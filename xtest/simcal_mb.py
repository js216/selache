#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# simcal_mb.py --- micro-benchmark cases for selsim's timing model
# Copyright (c) 2026 Jakob Kastelic

"""Write an xtest case that times short instruction sequences on the board.

Each variant is a function in a chosen code section (c0: L1 block 0, c1:
block 1, cl2: L2).  It reads TIMER0, runs 16 passes of 64 copies of a
body, reads TIMER0 again and prints `mb <variant> <SCLK0 ticks>`.  "j"
variants loop with a conditional jump, so their bodies are VISA
compressed; "h" variants use a hardware loop, whose bodies selas makes
48-bit.  Data: I0 block 1, I2 L2, I3 block 0 (stack), I4 block 2.

Set 1 covers fetch width, same-block conflicts, L2 access and DAG
write-to-use; set 2 the L2 read and write timing, L2 code fetch and PM
accesses.  The board's output for each is simcal_mb<set>.log.

usage: simcal_mb.py 1|2 <case.c>
"""

import sys
B0, B1, L2 = "seg_l1_block0_swco", "seg_l1_block1_swco", "seg_l2_swco"
V = []


def v(name, sec, style, body):
    V.append((name, sec, style, body))


N = "NOP; "
A = "R1 = R1 + R1; "


def set1():
    v("mmr_b2b", B0, "none", "")
    v("j_empty", B0, "j", "")
    for sec, tag in ((B0, "c0"), (B1, "c1"), (L2, "cl2")):
        v(f"{tag}_j_nop", sec, "j", "NOP;")
        v(f"{tag}_j_add", sec, "j", "R0 = R0 + R1;")
        v(f"{tag}_j_imm48", sec, "j", "R0 = 0x12345678;")
        v(f"{tag}_h_nop", sec, "h", "NOP;")
        for d, ireg in (("b0", "I3"), ("b1", "I0"), ("b2", "I4")):
            v(f"{tag}_j_rd_{d}", sec, "j", f"R0 = DM({ireg}, M5);")
            v(f"{tag}_j_rd_{d}_imm48", sec, "j", f"R0 = DM({ireg}, M5); R1 = 0x12345678;")
            v(f"{tag}_j_wr_{d}", sec, "j", f"DM({ireg}, M5) = R0;")
            v(f"{tag}_j_wr_{d}_imm48", sec, "j", f"DM({ireg}, M5) = R0; R1 = 0x12345678;")
            v(f"{tag}_h_rd_{d}", sec, "h", f"R0 = DM({ireg}, M5);")
            v(f"{tag}_h_wr_{d}", sec, "h", f"DM({ireg}, M5) = R0;")
    for body, name in (("R0 = DM(I2, M5);", "rd_l2"), ("R0 = DM(I2, M5); R1 = R0 + R1;", "rd_l2_use"),
                       ("R0 = DM(I2, M5); " + N * 7, "rd_l2_nop7"), ("R0 = DM(I2, M5); " + N * 15, "rd_l2_nop15"),
                       ("DM(I2, M5) = R0;", "wr_l2"), ("DM(I2, M5) = R0; " + N * 7, "wr_l2_nop7"),
                       ("DM(I2, M5) = R0; " + N * 15, "wr_l2_nop15"),
                       ("R0 = DM(I2, M5); R1 = DM(I2, M5);", "rd_l2_x2")):
        v(f"c0_j_{name}", B0, "j", body)
    for k in range(6):
        v(f"c0_j_xfer_i_{k}", B0, "j", "I0 = R3; " + N * k + "R0 = DM(I0, M5);")
    v("c0_j_xfer_r_base", B0, "j", "R1 = R3; R0 = DM(I0, M5);")
    for k in (0, 1, 2, 3, 4, 5):
        v(f"c0_j_load_i_{k}", B0, "j", "I0 = DM(M5, I5); " + N * k + "R0 = DM(I0, M5);")
    v("c0_j_load_r_base", B0, "j", "R1 = DM(M5, I5); R0 = DM(I0, M5);")
    for k in (0, 1, 2, 3, 4):
        v(f"c0_j_mod_i_{k}", B0, "j", "I0 = MODIFY(I0, 0); " + N * k + "R0 = DM(I0, M5);")
        v(f"c0_j_xfer_m_{k}", B0, "j", "M0 = R4; " + N * k + "R0 = DM(I0, M0);")
    v("c0_j_postmod", B0, "j", "R0 = DM(I0, M5); R1 = DM(I0, M5);")
    v("c0_j_ireg_read", B0, "j", "R1 = I0; R0 = DM(I0, M5);")


def set2():
    v("mmr_b2b", B0, "none", "")
    v("c0_j_rd_l2", B0, "j", "R0 = DM(I2, M5);")
    for k in (1, 2, 3, 4, 5, 6, 8, 10, 12, 16, 24):
        v(f"c0_j_rd_l2_nop{k}", B0, "j", "R0 = DM(I2, M5); " + N * k)
    for k in (3, 7):
        v(f"c0_j_rd_l2_alu{k}", B0, "j", "R0 = DM(I2, M5); " + A * k)
        v(f"c0_j_rd_l2_imm{k}", B0, "j", "R0 = DM(I2, M5); " + "R1 = 0x12345678; " * k)
    for k in (0, 1, 3, 7):
        v(f"c0_j_rd_l2seq_nop{k}", B0, "j", "R0 = DM(I2, M6); " + N * k)
    for k in (0, 1, 2, 4, 8):
        v(f"c0_j_rd_l2_use{k}", B0, "j", "R0 = DM(I2, M5); " + N * k + "R1 = R0 + R1;")
    v("c0_j_rd_l2_rd_b1", B0, "j", "R0 = DM(I2, M5); R1 = DM(I0, M5);")
    v("c0_j_rd_l2_wr_b1", B0, "j", "R0 = DM(I2, M5); DM(I0, M5) = R1;")
    v("c0_j_rd_l2_rd_l2_nop6", B0, "j", "R0 = DM(I2, M5); R1 = DM(I2, M5); " + N * 6)
    for k in (1, 2, 3):
        v(f"c0_j_wr_l2_nop{k}", B0, "j", "DM(I2, M5) = R0; " + N * k)
    v("c0_j_wr_l2_rd_l2", B0, "j", "DM(I2, M5) = R0; R1 = DM(I2, M5);")
    v("c0_j_wr_l2_rd_l2_nop6", B0, "j", "DM(I2, M5) = R0; R1 = DM(I2, M5); " + N * 6)
    v("c0_h_rd_l2", B0, "h", "R0 = DM(I2, M5);")
    v("c0_h_rd_l2_nop7", B0, "h", "R0 = DM(I2, M5); " + N * 7)
    v("c0_h_wr_l2", B0, "h", "DM(I2, M5) = R0;")
    v("cl2_j_empty", L2, "j", "")
    v("cl2_j_nop", L2, "j", "NOP;")
    v("cl2_j_imm32", L2, "j", "R1 = 0x7;")
    v("cl2_j_imm48", L2, "j", "R0 = 0x12345678;")
    v("cl2_j_nop_imm48", L2, "j", "NOP; R0 = 0x12345678;")
    v("cl2_j_nop2_imm48", L2, "j", "NOP; NOP; R0 = 0x12345678;")
    v("cl2_j_imm32_x2", L2, "j", "R1 = 0x7; R1 = 0x7;")
    v("cl2_h_nop", L2, "h", "NOP;")
    v("cl2_j_rd_l2", L2, "j", "R0 = DM(I2, M5);")
    v("cl2_j_rd_l2_nop7", L2, "j", "R0 = DM(I2, M5); " + N * 7)
    v("cl2_j_wr_l2", L2, "j", "DM(I2, M5) = R0;")
    v("c0_j_xfer_b_0", B0, "j", "B0 = R3; R0 = DM(I0, M5);")
    v("c0_j_xfer_l_0", B0, "j", "L0 = R4; R0 = DM(I0, M5);")
    v("c0_j_rd_b0_nop1", B0, "j", "R0 = DM(I3, M5); NOP;")
    v("c0_j_pm_rd_b1", B0, "j", "R0 = PM(I8, M13);")
    v("c0_j_pm_rd_b0", B0, "j", "R0 = PM(I9, M13);")
    v("c0_j_dual_b1_b2", B0, "j", "R0 = R0 + R1, R4 = DM(I0, M5), R3 = PM(I10, M13);")
    v("c0_j_dual_b1_b1", B0, "j", "R0 = R0 + R1, R4 = DM(I0, M5), R3 = PM(I8, M13);")


if len(sys.argv) != 3 or sys.argv[1] not in ("1", "2"):
    print(__doc__.strip().splitlines()[-1], file=sys.stderr)
    sys.exit(2)
(set1 if sys.argv[1] == "1" else set2)()
out = ["/* @expect 0x55 */", "", "#include <stdio.h>", "",
       "#define X4(s) s s s s", "#define X16(s) X4(X4(s))", "#define X64(s) X16(X4(s))", "",
       "static int buf1[16];", "static int bufl2[1024];", "",
       '#pragma section("seg_l1_block2_bss")', "static int buf2[16];", "",
       "static int *ptrs[8];", ""]
for name, sec, style, body in V:
    if style == "none":
        core = '"%0 = DM(M5, I1);" "%1 = DM(M5, I1);"'
    elif style == "j":
        core = f'"R2 = 16;" "%0 = DM(M5, I1);" "t{name}: " X64("{body} ") "R2 = R2 - 1;" "IF NE JUMP t{name};" "%1 = DM(M5, I1);"'
    else:
        core = f'"%0 = DM(M5, I1);" "LCNTR = 16, DO e{name} UNTIL LCE;" X64("{body} ") "e{name}: NOP;" "%1 = DM(M5, I1);"'
    out += [f'#pragma section("{sec}")', f"static unsigned {name}(int **p)", "{", "   unsigned t0, t1;",
            f'''   asm volatile("R8 = I0; R9 = I1; R10 = I2; R11 = I3; R12 = I4; R13 = I5; R15 = M0;"
                "I5 = %2; I1 = 0x31018064; I0 = DM(0, I5); I2 = DM(1, I5); I3 = DM(2, I5); I4 = DM(3, I5); DM(4, I5) = I8; DM(5, I5) = I9; DM(6, I5) = I10; I8 = I0; I9 = I3; I10 = I4;"
                "R0 = 0; R1 = 1; R3 = I0; R4 = 0; M0 = R4;"
                {core}
                "I8 = DM(4, I5); I9 = DM(5, I5); I10 = DM(6, I5); L0 = 0; I0 = R8; I1 = R9; I2 = R10; I3 = R11; I4 = R12; I5 = R13; M0 = R15;"
                : "=r"(t0), "=r"(t1)
                : "r"(p)
                : "r0", "r1", "r2", "r3", "r4", "r8", "r9", "r10", "r11", "r12", "r13", "r15", "memory");''',
            "   return t1 - t0;", "}", ""]
out += ["int test_main(void)", "{", "   int buf0[16];",
        "   for (int k = 0; k < 16; k++) { buf0[k] = k; buf1[k] = k; buf2[k] = k; }",
        "   for (int k = 0; k < 1024; k++) bufl2[k] = k;",
        "   ptrs[0] = buf1; ptrs[1] = bufl2; ptrs[2] = buf0; ptrs[3] = buf2;"]
for name, *_ in V:
    out.append(f'   printf("mb {name} %u\\r\\n", {name}(ptrs));')
out += ["   return 0x55;", "}", ""]
open(sys.argv[2], "w").write("\n".join(out))
