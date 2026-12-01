"""Scratch: replicate B2 first ~200 edges with probing."""
import os
import cocotb

from env import AesBench, MASK128

LANES = int(os.environ.get("AES_LANES", "1"))
KEY_A = 0x000102030405060708090a0b0c0d0e0f


@cocotb.test()
async def probe2(dut):
    bench = await AesBench.create(dut, lanes=LANES, strict_schedule=True,
                                  sink_ready=True)
    await bench.accept_key(KEY_A)
    bench.d_in_valid = 1
    bench.d_in_mask = (1 << LANES) - 1
    ov_seen = 0
    for i in range(2):
        bench.d_in_blocks = sum(((i * 7919 + j * 131 + 0x2A) & MASK128)
                                << (128 * j) for j in range(LANES))
        before = bench.last_data_edge
        while bench.last_data_edge == before:
            await bench.pump(1)
            p = bench.prev
            if p.out_valid:
                ov_seen += 1
            if p.edge % 20 == 0 or (p.in_valid and p.in_ready):
                print(f"edge {p.edge}: ir={p.in_ready} ov={p.out_valid} "
                      f"or={p.out_ready} ld={bench.last_data_edge}")
    print(f"last_data_edge={bench.last_data_edge} ov_seen={ov_seen}")
    print("errors:", bench.errors[:4])
    raise RuntimeError("probe2 complete")
