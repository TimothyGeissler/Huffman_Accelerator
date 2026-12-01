"""Scratch: replicate B1 with pin probing."""
import os
import cocotb
from cocotb.triggers import Timer

from env import AesBench

LANES = int(os.environ.get("AES_LANES", "1"))


@cocotb.test()
async def probe(dut):
    key = 0x00112233445566778899AABBCCDDEEFF
    bench = await AesBench.create(dut, lanes=LANES, strict_schedule=True)
    bench.d_key_valid = 1
    bench.d_key_data = key
    bench.d_in_valid = 1
    bench.d_in_mask = (1 << LANES) - 1
    bench.d_in_blocks = sum(((i * 7919 + 0x11) & ((1 << 128) - 1))
                            << (128 * i) for i in range(LANES))
    while bench.last_key_edge is None:
        await bench.pump(1)
    K = bench.last_key_edge
    bench.d_key_valid = 0
    print(f"key transferred at K={K}")
    for n in range(120):
        await bench.pump(1)
        p = bench.prev
        try:
            kr_ = int(dut.dbg_kround.value)
            ks = int(dut.dbg_ctl_state.value)
        except Exception:
            kr_, ks = -1, -1
        if n % 5 == 0 or (p.in_valid and p.in_ready):
            print(f"edge {p.edge}: kl={p.key_loaded} iv={p.in_valid} "
                  f"ir={p.in_ready} ivm={p.in_mask} ov={p.out_valid} "
                  f"dbg={ks} kround={kr_} last_data={bench.last_data_edge}")
    print("errors:", bench.errors[:4])
    raise RuntimeError("probe complete")
