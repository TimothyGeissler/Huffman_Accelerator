import os
import cocotb
from env import AesBench

KEY_A = 0x000102030405060708090a0b0c0d0e0f
KEY_B = 0xf0f1f2f3f4f5f6f7f8f9fafbfcfdfeff


@cocotb.test()
async def probe(dut):
    bench = await AesBench.create(dut, lanes=1, strict_schedule=False)
    await bench.accept_key(KEY_A)
    print(f"after KEY_A: edge={bench.edge} last_key_edge={bench.last_key_edge} "
          f"loaded={bench.prev.key_loaded}")
    bench.request_key(KEY_B)          # held through the reset, like expand_early
    for _ in range(20):
        await bench.pump(1)
    print(f"before reset: edge={bench.edge} key_ready={bench.prev.key_ready} "
          f"loaded={bench.prev.key_loaded}")
    await bench.pump(1, rst=1)
    await bench.pump(1, rst=0)
    # now walk until the held KEY_B is accepted, logging readys/loaded
    before_k = bench.last_key_edge
    for _ in range(120):
        await bench.pump(1)
        s = bench.prev
        mark = ""
        if bench.last_key_edge != before_k:
            mark = "  <== KEY_B ACCEPTED"
        print(f"e{s.edge} kv={s.key_valid} kr={s.key_ready} ld={s.key_loaded} "
              f"ctl={int(dut.dbg_ctl_state.value)}{mark}")
        if bench.last_key_edge != before_k:
            break
    print("last_key_edge =", bench.last_key_edge, "before_k =", before_k)
