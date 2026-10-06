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
accesses; set 3 branches, loops, compute-to-use and more L2 code fetch; set 4 how
unconditional and not-taken branches interact; set 5 C loops (calls,
int and char loads and stores to L1 and L2), timed from C; set 6 how a
system MMR read overlaps what follows it ("jn": 4 copies a pass); set 7
an access through I4 right after I4 = Rn, fused with a compute or not,
in hardware loops and in line; set 8 where in a loop body a DAG
write, a product or their uses fall; set 9 a stall at each place in
a loop body, and NOPs before or after the loop; set 10 the same at
every place in bodies of 3, 6 and 10 instructions; set 11 a two-apart
DAG use, bodies of 12, and a write or product just before the DO; set
12 the same in bodies of 2 to 5; set 13 the shapes real loops take;
set 14 which waits the first-pass charge takes; set 15 a first-pass
wait in a nested loop; set 16 csmith's crc32_gentab loop.
The board's output for each is simcal_mb<set>.log.

usage: simcal_mb.py 1|2|3|4|5|6|7|8|9|10|11|12|13|14|15|16 <case.c>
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


def set3():
    # "raw" bodies are C string fragments; {L} makes labels unique.
    def q(text):
        return '"' + text + ' "'

    def loop(body, n=256):
        return q(f"R2 = {n}; {{L}}t:") + " " + body + " " + q("R2 = R2 - 1; IF NE JUMP {L}t;")

    v("mmr_b2b", B0, "none", "")
    v("br_empty", B0, "raw", loop(""))
    for name, text in (("br_cond_set0", "{L}t: NOP; NOP; R2 = R2 - 1; IF NE JUMP {L}t;"),
                       ("br_cond_set1", "{L}t: NOP; R2 = R2 - 1; NOP; IF NE JUMP {L}t;"),
                       ("br_cond_set2", "{L}t: R2 = R2 - 1; NOP; NOP; IF NE JUMP {L}t;"),
                       ("br_cond_set5", "{L}t: R2 = R2 - 1; NOP; NOP; NOP; NOP; NOP; IF NE JUMP {L}t;"),
                       ("br_cond_db_set0", "{L}t: NOP; R2 = R2 - 1; IF NE JUMP {L}t (DB); NOP; NOP;"),
                       ("br_cond_db_set3", "{L}t: R2 = R2 - 1; NOP; NOP; NOP; IF NE JUMP {L}t (DB); NOP; NOP;"),
                       ("br_cond_nottaken", "{L}t: R2 = R2 - 1; IF EQ JUMP {L}o; NOP; IF NE JUMP {L}t; {L}o: NOP;"),
                       ("br_uncond", "{L}t: R2 = R2 - 1; IF EQ JUMP {L}o; NOP; JUMP {L}t; {L}o: NOP;"),
                       ("br_uncond_db", "{L}t: R2 = R2 - 1; IF EQ JUMP {L}o; NOP; JUMP {L}t (DB); NOP; NOP; {L}o: NOP;")):
        v(name, B0, "raw", q("R2 = 256; " + text))
    for k in (1, 2, 3, 4, 5, 8):
        v(f"lp_len{k}", B0, "raw", q("LCNTR = 256, DO {L}e UNTIL LCE; " + N * (k - 1) + "{L}e: NOP;"))
    for k in (1, 2, 4, 8):
        v(f"lp_exit_len{k}", B0, "raw", loop(q("LCNTR = 2, DO {L}e UNTIL LCE; " + N * (k - 1) + "{L}e: NOP;"), 64))
    for name, body in (("imul_use", "R3 = R1 * R4 (SSI); R0 = R3 + R1;"),
                       ("imul_indep", "R3 = R1 * R4 (SSI); R0 = R4 + R1;"),
                       ("imul_gap_use", "R3 = R1 * R4 (SSI); NOP; R0 = R3 + R1;"),
                       ("imul_mul", "R3 = R1 * R4 (SSI); R0 = R3 * R1 (SSI);"),
                       ("imul_store", "R3 = R1 * R4 (SSI); DM(I0, M5) = R3;"),
                       ("imul_ustat", "R3 = R1 * R4 (SSI); USTAT1 = R3;"),
                       ("imul_move", "R3 = R1 * R4 (SSI); R0 = R3;"),
                       ("fmul_fadd", "F3 = F1 * F4; F0 = F3 + F1;"),
                       ("fmul_iadd", "F3 = F1 * F4; R0 = R3 + R1;"),
                       ("fadd_fadd", "F3 = F1 + F4; F0 = F3 + F1;"),
                       ("fadd_iadd", "F3 = F1 + F4; R0 = R3 + R1;"),
                       ("fadd_ustat", "F3 = F1 + F4; USTAT1 = R3;"),
                       ("iadd_ustat", "R3 = R1 + R4; USTAT1 = R3;"),
                       ("iadd_iadd", "R3 = R1 + R4; R0 = R3 + R1;"),
                       ("comp_ifadd", "COMP(R1, R4); IF EQ R0 = R1 + R4;"),
                       ("ifadd_use", "COMP(R1, R4); IF NE R3 = R1 + R4; R0 = R3 + R1;"),
                       ("shift_use", "R3 = LSHIFT R1 BY 2; R0 = R3 + R1;"),
                       ("astat_read", "R3 = ASTAT; R0 = R1 + R4;"),
                       ("mode1_read", "R3 = MODE1; R0 = R1 + R4;")):
        v(f"c0_j_{name}", B0, "j", body)
    for k in (1, 2, 3, 4, 6):
        v(f"cl2_j_nop{k}_imm48", L2, "j", N * k + "R0 = 0x12345678;")
    v("cl2_j_imm48_nop", L2, "j", "R0 = 0x12345678; NOP;")
    v("cl2_j_imm32_nop", L2, "j", "R1 = 0x7; NOP;")
    v("cl2_j_nop_x4", L2, "j", "NOP; NOP; NOP; NOP;")
    v("cl2_raw_nop256", L2, "raw", loop('X64("NOP; NOP; NOP; NOP; ")', 4))
    v("cl2_raw_imm48_256", L2, "raw", loop('X64("R0 = 0x12345678; R0 = 0x12345678; R0 = 0x12345678; R0 = 0x12345678; ")', 4))


def set4():
    def q(text):
        return '"' + text + ' "'

    N5 = N * 5
    for name, text in (
            ("b_base", "{L}t: R2 = R2 - 1; " + N5 + "IF NE JUMP {L}t;"),
            ("b_jump_first", "{L}t: JUMP {L}a; {L}a: R2 = R2 - 1; " + N5 + "IF NE JUMP {L}t;"),
            ("b_jump_mid", "{L}t: R2 = R2 - 1; " + N5 + "JUMP {L}a; {L}a: IF NE JUMP {L}t;"),
            ("b_jump_mid3", "{L}t: R2 = R2 - 1; NOP; NOP; JUMP {L}a; {L}a: NOP; NOP; NOP; IF NE JUMP {L}t;"),
            ("b_jump_db_mid", "{L}t: R2 = R2 - 1; NOP; NOP; JUMP {L}a (DB); NOP; NOP; {L}a: NOP; IF NE JUMP {L}t;"),
            ("b_jump_x2", "{L}t: R2 = R2 - 1; NOP; JUMP {L}a; {L}a: JUMP {L}b; {L}b: NOP; NOP; NOP; IF NE JUMP {L}t;"),
            ("b_nt0_last", "{L}t: R2 = R2 - 1; " + N5 + "IF EQ JUMP {L}o; IF NE JUMP {L}t; {L}o: NOP;"),
            ("b_nt5_last", "{L}t: R2 = R2 - 1; IF EQ JUMP {L}o; " + N5 + "IF NE JUMP {L}t; {L}o: NOP;"),
            ("b_nt0_nt", "{L}t: R2 = R2 - 1; IF EQ JUMP {L}o; " + N5 + "IF EQ JUMP {L}o; " + N5 + "IF NE JUMP {L}t; {L}o: NOP;"),
            ("b_ntk0_jump", "{L}t: R2 = R2 - 1; IF EQ JUMP {L}o; JUMP {L}a; {L}a: " + N5 + "IF NE JUMP {L}t; {L}o: NOP;"),
            ("b_ntk0_n1_jump", "{L}t: R2 = R2 - 1; IF EQ JUMP {L}o; NOP; JUMP {L}a; {L}a: " + N5 + "IF NE JUMP {L}t; {L}o: NOP;"),
            ("b_ntk0_n3_jump", "{L}t: R2 = R2 - 1; IF EQ JUMP {L}o; NOP; NOP; NOP; JUMP {L}a; {L}a: " + N5 + "IF NE JUMP {L}t; {L}o: NOP;"),
            ("b_ntk0_n6_jump", "{L}t: R2 = R2 - 1; IF EQ JUMP {L}o; " + N5 + "NOP; JUMP {L}a; {L}a: " + N5 + "IF NE JUMP {L}t; {L}o: NOP;"),
            ("b_ntk5_jump", "{L}t: R2 = R2 - 1; " + N5 + "IF EQ JUMP {L}o; JUMP {L}a; {L}a: " + N5 + "IF NE JUMP {L}t; {L}o: NOP;"),
            ("b_ntk5_n3_jump", "{L}t: R2 = R2 - 1; " + N5 + "IF EQ JUMP {L}o; NOP; NOP; NOP; JUMP {L}a; {L}a: " + N5 + "IF NE JUMP {L}t; {L}o: NOP;"),
            ("b_ntk0_jump_db", "{L}t: R2 = R2 - 1; IF EQ JUMP {L}o; JUMP {L}a (DB); NOP; NOP; {L}a: " + N5 + "IF NE JUMP {L}t; {L}o: NOP;"),
            ("b_ntk0_n3_jump_db", "{L}t: R2 = R2 - 1; IF EQ JUMP {L}o; NOP; NOP; NOP; JUMP {L}a (DB); NOP; NOP; {L}a: " + N5 + "IF NE JUMP {L}t; {L}o: NOP;"),
            ("b_cmpnt_k0_taken", "{L}t: R2 = R2 - 1; " + N5 + "COMP(R2, R4); IF LT JUMP {L}o; IF NE JUMP {L}t; {L}o: NOP;"),
            ("b_cond_after_jump_k0", "{L}t: " + N5 + "R2 = R2 - 1; JUMP {L}a; {L}a: IF NE JUMP {L}t;"),
            ("b_loop_nt", "{L}t: R2 = R2 - 1; LCNTR = 1, DO {L}e UNTIL LCE; {L}e: NOP; " + N5 + "IF NE JUMP {L}t;"),
    ):
        v(name, B0, "raw", q("R2 = 256; " + text))


def set6():
    for k in (0, 1, 2, 3, 4, 6, 8, 16, 32, 64, 80):
        v(f"mmr_nop{k}", B0, "jn", "R0 = DM(M5, I1); " + N * k)
    for k in (0, 4, 16):
        v(f"mmr_use_nop{k}", B0, "jn", "R0 = DM(M5, I1); R3 = R0 + R1; " + N * k)
        v(f"mmr_rd_b1_nop{k}", B0, "jn", "R0 = DM(M5, I1); R3 = DM(I0, M5); " + N * k)
        v(f"mmr_rd_l2_nop{k}", B0, "jn", "R0 = DM(M5, I1); R3 = DM(I2, M5); " + N * k)
    v("mmr_wr_b1_nop4", B0, "jn", "R0 = DM(M5, I1); DM(I0, M5) = R1; " + N * 4)
    v("mmr_jump_nop4", B0, "raw", '"R2 = 64; {L}t: R0 = DM(M5, I1); JUMP {L}a; {L}a: NOP; NOP; NOP; NOP; R2 = R2 - 1; NOP; NOP; NOP; NOP; NOP; IF NE JUMP {L}t;"')
    v("nommr_jump_nop4", B0, "raw", '"R2 = 64; {L}t: R0 = R1; JUMP {L}a; {L}a: NOP; NOP; NOP; NOP; R2 = R2 - 1; NOP; NOP; NOP; NOP; NOP; IF NE JUMP {L}t;"')


def set7():
    # An access through I4 right after I4 = Rn, in a hardware loop of n
    # passes run 256 times: how much of what it costs falls on the loop's
    # runs, and which instruction carries it.
    def q(text):
        return '"' + text + ' "'

    bodies = (("fused", ["I4 = R3;", "R0 = R0 * R4 (SSI), R1 = DM(I4, M5);", "R0 = R0 + R1;"]),
              ("split", ["I4 = R3;", "R0 = R0 * R4 (SSI);", "R1 = DM(I4, M5);", "R0 = R0 + R1;"]),
              ("gap", ["I4 = R3;", "NOP;", "R0 = R0 * R4 (SSI), R1 = DM(I4, M5);", "R0 = R0 + R1;"]),
              ("load", ["I4 = R3;", "R1 = DM(I4, M5);", "R0 = R0 + R1;"]),
              ("alu", ["I4 = R3;", "R0 = R0 + R4, R1 = DM(I4, M5);", "R0 = R0 + R1;"]),
              ("fused_nouse", ["I4 = R3;", "R0 = R0 * R4 (SSI), R1 = DM(I4, M5);", "NOP;"]))
    for name, ins in bodies:
        for n in (1, 2, 4, 16):
            inner = q(f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(ins[:-1]) + " {L}e: " + ins[-1])
            v(f"dw_{name}_n{n}", B0, "raw", q("R2 = 256; {L}t:") + " " + inner + " " + q("R2 = R2 - 1; IF NE JUMP {L}t;"))
        v(f"dw_{name}_line", B0, "j", " ".join(ins))


def set8():
    # What a loop run costs as its body places a DAG write and its use, or
    # a product and its use, against the loop's ends: 4 passes, 256 runs.
    def q(text):
        return '"' + text + ' "'

    bodies = (
        ("nops", ["NOP;", "NOP;", "NOP;"]),
        ("i4_first_far", ["I4 = R3;", "NOP;", "NOP;", "NOP;", "NOP;", "R1 = DM(I4, M5);"]),
        ("i4_second", ["NOP;", "I4 = R3;", "R1 = DM(I4, M5);", "NOP;"]),
        ("i4_outside", ["NOP;", "R1 = DM(I4, M5);", "R0 = R0 + R1;"]),
        ("i4_last", ["R1 = DM(I4, M5);", "NOP;", "I4 = R3;"]),
        ("mul_use_last", ["NOP;", "R0 = R0 * R4 (SSI);", "R0 = R0 + R1;"]),
        ("mul_use_mid", ["R0 = R0 * R4 (SSI);", "R0 = R0 + R1;", "NOP;"]),
        ("mul_use_first", ["R0 = R0 + R1;", "NOP;", "R0 = R0 * R4 (SSI);"]),
        ("mul_nouse", ["R0 = R0 * R4 (SSI);", "NOP;", "R0 = R0 + R1;"]),
        ("fused_add_last", ["I4 = R3;", "R0 = R0 * R4 (SSI), R1 = DM(I4, M5);", "R0 = R0 + R1;"]),
        ("fused_add_r3", ["I4 = R3;", "R0 = R0 * R4 (SSI), R1 = DM(I4, M5);", "R0 = R0 + R1;", "R2 = R2 + R4;"]),
        ("orig_fused", ["R1 = R4 AND R5;", "R1 = LSHIFT R1 BY R4;", "R1 = R3 + R1;", "I4 = R1;",
                        "R0 = R0 * R4 (SSI), R1 = DM(I4, M5);", "R0 = R0 + R1;", "R2 = R2 + R4;"]),
        ("orig_split", ["R1 = R4 AND R5;", "R1 = LSHIFT R1 BY R4;", "R1 = R3 + R1;", "I4 = R1;",
                        "R0 = R0 * R4 (SSI);", "R1 = DM(I4, M5);", "R0 = R0 + R1;", "R2 = R2 + R4;"]),
        ("orig_old", ["R1 = R4 AND R5;", "R1 = LSHIFT R1 BY R4;", "R1 = R3 + R1;", "R0 = R0 * R4 (SSI);",
                      "I4 = R1;", "R1 = DM(I4, M5);", "R0 = R0 + R1;", "R2 = R2 + R4;"]),
    )
    for name, ins in bodies:
        for n in (1, 4):
            inner = q(f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(ins[:-1]) + " {L}e: " + ins[-1])
            # R5 counts the runs: R2 is the bodies' to change.
            v(f"lr_{name}_n{n}", B0, "raw", q("R5 = 256; I4 = R3; {L}t:") + " " + inner + " " + q("R5 = R5 - 1; IF NE JUMP {L}t;"))


def set9():
    # A stall's place in a 6-instruction loop body, and NOPs before the
    # loop or after it: 1 and 3 passes, 256 runs.
    def q(text):
        return '"' + text + ' "'

    MUL, USE, DW, RD = "R0 = R0 * R4 (SSI);", "R0 = R0 + R1;", "I4 = R3;", "R1 = DM(I4, M5);"

    def body(at):
        ins = ["NOP;"] * 6
        for k, t in at.items():
            ins[k] = t
        return ins

    def lp(name, ins, pre=0, post=0):
        for n in (1, 3):
            inner = q(f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(ins[:-1]) + " {L}e: " + ins[-1])
            v(f"ps_{name}_n{n}", B0, "raw", q("R5 = 256; I4 = R3; {L}t: " + "NOP; " * pre) + " " + inner + " " + q("NOP; " * post + "R5 = R5 - 1; IF NE JUMP {L}t;"))

    lp("none", body({}))
    for u in range(1, 6):
        lp(f"mul_u{u}", body({u - 1: MUL, u: USE}))
        lp(f"dw_u{u}", body({u - 1: DW, u: RD}))
    for u in range(2, 6):
        lp(f"dw1_u{u}", body({u - 2: DW, u: RD}))
    lp("mul_wrap", body({5: MUL, 0: USE}))
    lp("dw_wrap", body({5: DW, 0: RD}))
    for k in (2, 4):
        lp(f"mul_u2_pre{k}", body({1: MUL, 2: USE}), pre=k)
        lp(f"mul_u2_post{k}", body({1: MUL, 2: USE}), post=k)
        lp(f"dw_u2_pre{k}", body({1: DW, 2: RD}), pre=k)
        lp(f"dw_u2_post{k}", body({1: DW, 2: RD}), post=k)


def set10():
    # Set 9's stalls at every place in loop bodies of 3, 6 and 10
    # instructions: 2 passes, 256 runs.
    def q(text):
        return '"' + text + ' "'

    MUL, USE, DW, RD = "R0 = R0 * R4 (SSI);", "R0 = R0 + R1;", "I4 = R3;", "R1 = DM(I4, M5);"
    for length in (3, 6, 10):
        for kind, (a, b) in (("dw", (DW, RD)), ("mul", (MUL, USE))):
            for u in range(1, length):
                ins = ["NOP;"] * length
                ins[u - 1], ins[u] = a, b
                inner = q("LCNTR = 2, DO {L}e UNTIL LCE; " + " ".join(ins[:-1]) + " {L}e: " + ins[-1])
                v(f"pl_{kind}_l{length}_u{u}", B0, "raw", q("R5 = 256; I4 = R3; {L}t:") + " " + inner + " " + q("R5 = R5 - 1; IF NE JUMP {L}t;"))
        ins = " ".join(["NOP;"] * (length - 1))
        v(f"pl_none_l{length}", B0, "raw", q("R5 = 256; I4 = R3; {L}t:") + " " + q("LCNTR = 2, DO {L}e UNTIL LCE; " + ins + " {L}e: NOP;") + " " + q("R5 = R5 - 1; IF NE JUMP {L}t;"))


def set11():
    # Set 10 checked: a DAG write with two instructions before its use,
    # bodies of 12, and a write just before the DO: 2 passes, 256 runs.
    def q(text):
        return '"' + text + ' "'

    MUL, USE, DW, RD = "R0 = R0 * R4 (SSI);", "R0 = R0 + R1;", "I4 = R3;", "R1 = DM(I4, M5);"

    def lp(name, ins, pre=""):
        inner = q("LCNTR = 2, DO {L}e UNTIL LCE; " + " ".join(ins[:-1]) + " {L}e: " + ins[-1])
        v(f"ck_{name}", B0, "raw", q("R5 = 256; I4 = R3; {L}t: " + pre) + " " + inner + " " + q("R5 = R5 - 1; IF NE JUMP {L}t;"))

    def body(length, at):
        ins = ["NOP;"] * length
        for k, t in at.items():
            ins[k] = t
        return ins

    for u in range(3, 8):
        lp(f"dw2_l10_u{u}", body(10, {u - 3: DW, u: RD}))
    for u in range(1, 8):
        lp(f"dw_l12_u{u}", body(12, {u - 1: DW, u: RD}))
        lp(f"mul_l12_u{u}", body(12, {u - 1: MUL, u: USE}))
    for u in range(0, 4):
        lp(f"dwpre_l10_u{u}", body(10, {u: RD}), pre=DW)
        lp(f"mulpre_l10_u{u}", body(10, {u: USE}), pre=MUL)
    lp("none_l12", body(12, {}))


def set12():
    # Short loop bodies, 2 to 5 instructions: each place of a DAG stall
    # and a product stall, and a product made last and used first; 1 and
    # 3 passes, 256 runs.
    def q(text):
        return '"' + text + ' "'

    MUL, USE, DW, RD = "R0 = R0 * R4 (SSI);", "R0 = R0 + R1;", "I4 = R3;", "R1 = DM(I4, M5);"

    def lp(name, ins):
        for n in (1, 3):
            inner = q(f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(ins[:-1]) + " {L}e: " + ins[-1])
            v(f"sh_{name}_n{n}", B0, "raw", q("R5 = 256; I4 = R3; {L}t:") + " " + inner + " " + q("R5 = R5 - 1; IF NE JUMP {L}t;"))

    for length in (2, 3, 4, 5):
        lp(f"none_l{length}", ["NOP;"] * length)
        for u in range(1, length):
            for kind, (a, b) in (("dw", (DW, RD)), ("mul", (MUL, USE))):
                ins = ["NOP;"] * length
                ins[u - 1], ins[u] = a, b
                lp(f"{kind}_l{length}_u{u}", ins)
        ins = ["NOP;"] * length
        ins[0], ins[-1] = USE, MUL
        lp(f"mulwrap_l{length}", ins)


def set13():
    # Set 10's first-pass waits in the shapes real loops take: a count
    # from a register, a DAG wait at the first place on a write before the
    # DO, float results, a jump in the body; 2 passes, 256 runs.
    def q(text):
        return '"' + text + ' "'

    DW, RD = "I4 = R3;", "R1 = DM(I4, M5);"
    FMUL, FUSE = "F2 = F0 * F1;", "F2 = F4 - F2;"
    FSUB, FMUSE = "F2 = F4 - F2;", "F1 = F1 * F2;"

    def lp(name, ins, pre="", count="LCNTR = 2,"):
        inner = q(pre + f" {count} DO {{L}}e UNTIL LCE; " + " ".join(ins[:-1]) + " {L}e: " + ins[-1])
        v(f"rl_{name}", B0, "raw", q("R5 = 256; I4 = R3; {L}t: R2 = 2;") + " " + inner + " " + q("R5 = R5 - 1; IF NE JUMP {L}t;"))

    def body(at, length=8):
        ins = ["NOP;"] * length
        for k, t in at.items():
            ins[k] = t
        return ins

    for u in range(1, 6):
        lp(f"regcount_dw_u{u}", body({u - 1: DW, u: RD}), count="LCNTR = R2,")
        lp(f"pre0_dw_u{u}", body({0: "R1 = PM(I8, M14);", u - 1: DW, u: RD} if u > 1 else {0: "R1 = PM(I8, M14);", 1: "NOP;"}), pre="I8 = R3;")
        lp(f"fmul_u{u}", body({u - 1: FMUL, u: FUSE}))
        lp(f"fsub_u{u}", body({u - 1: FSUB, u: FMUSE}))
        lp(f"jump_dw_u{u}", body({u - 1: DW, u: RD, 6: "IF EQ JUMP {L}s;", 8: "{L}s: NOP;"}, length=10))
    lp("pre0_only", body({0: "R1 = PM(I8, M14);"}), pre="I8 = R3;")


def set14():
    # Which waits the first-pass charge takes: a store through I4 after
    # I4 = Rn, an ALU result and a conditional one used next, and two
    # corpus loops as compiled; 2 passes, 256 runs.
    def q(text):
        return '"' + text + ' "'

    def lp(name, ins, count="LCNTR = 2,"):
        inner = q(f"{count} DO {{L}}e UNTIL LCE; " + " ".join(ins[:-1]) + " {L}e: " + ins[-1])
        v(f"wk_{name}", B0, "raw", q("R5 = 256; I4 = R3; {L}t: R2 = 2;") + " " + inner + " " + q("R5 = R5 - 1; IF NE JUMP {L}t;"))

    def body(at, length=8):
        ins = ["NOP;"] * length
        for k, t in at.items():
            ins[k] = t
        return ins

    for u in range(1, 6):
        lp(f"store_u{u}", body({u - 1: "I4 = R3;", u: "DM(I4, M5) = R1;"}))
        lp(f"alu_u{u}", body({u - 1: "R1 = R1 + R4;", u: "R0 = PASS R1;"}))
        lp(f"cond_u{u}", body({0: "COMP(R4, R4);", u - 1: "IF EQ R1 = PASS R4;", u: "R0 = PASS R1;"} if u > 1 else
                              {0: "IF EQ R1 = PASS R4;", 1: "R0 = PASS R1;"}))
    lp("csmith_store", ["R4 = 0x7a832397;", "R3 = 0x40cc74bf;", "R0 = R1 + R4;", "I4 = R3;",
                        "DM(0x0, I4) = R4;", "R1 = PASS R0, DM(0x1, I4) = R3;"])
    lp("csmith_cond", ["R3 = LSHIFT R1 BY R4;", "R0 = R3 XOR R4;", "R1 = R1 AND R4;", "IF NE R3 = PASS R0;",
                       "R1 = PASS R3;"])


def set15():
    # A first-pass wait in an inner hardware loop entered again on every
    # pass of an outer one, against the same loop entered from a jump
    # loop; the corpus store loop as compiled.  256 runs.
    def q(text):
        return '"' + text + ' "'

    def body(at, length=8):
        ins = ["NOP;"] * length
        for k, t in at.items():
            ins[k] = t
        return ins

    def inner(ins, n=2):
        return f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(ins[:-1]) + " {L}e: " + ins[-1]

    for u in (1, 4, 5):
        ins = body({u - 1: "I4 = R3;", u: "R1 = DM(I4, M5);"})
        v(f"ns_jump_u{u}", B0, "raw", q("R5 = 256; I4 = R3; {L}t: " + inner(ins)) + " " + q("R5 = R5 - 1; IF NE JUMP {L}t;"))
        v(f"ns_nested_u{u}", B0, "raw", q("I4 = R3; LCNTR = 256, DO {L}o UNTIL LCE; " + inner(ins) + " {L}o: NOP;"))
    for u in (4, 5):
        ins = body({u - 1: "R1 = R1 + R4;", u: "R0 = R0 * R1 (SSI);", u + 1: "R0 = R0 + R1;"})
        v(f"ns_mul_jump_u{u}", B0, "raw", q("R5 = 256; {L}t: " + inner(ins)) + " " + q("R5 = R5 - 1; IF NE JUMP {L}t;"))
        v(f"ns_mul_nested_u{u}", B0, "raw", q("LCNTR = 256, DO {L}o UNTIL LCE; " + inner(ins) + " {L}o: NOP;"))
    store = ["R4 = 0x7a832397;", "R2 = 0x40cc74bf;", "R0 = PASS R1;", "I4 = R1;", "DM(0x0, I4) = R4;",
             "R1 = PASS R0, DM(0x1, I4) = R2;"]
    v("ns_store_jump", B0, "raw", q("R5 = 256; {L}t: R1 = R3; " + inner(store)) + " " + q("R5 = R5 - 1; IF NE JUMP {L}t;"))


def set16():
    # csmith's crc32_gentab as compiled: a conditional PASS whose result
    # is used next, in a loop of 8 passes run once per pass of an outer
    # one; then one thing changed at a time.  256 runs.
    def q(text):
        return '"' + text + ' "'

    A, B, C = "R3 = LSHIFT R1 BY -1;", "R4 = R3 XOR R5;", "R1 = R1 AND R2;"
    D, E = "IF NE R3 = PASS R4;", "R1 = PASS R3;"
    pre = "R5 = 0xEDB88320; R2 = 1; R0 = 0;"

    def gt(name, ins, n=8, mask="R2 = 1;"):
        inner = f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(ins[:-1]) + " {L}e: " + ins[-1]
        v(f"gt_{name}", B0, "raw", q(pre + " " + mask + " LCNTR = 256, DO {L}o UNTIL LCE; R1 = PASS R0; " + inner +
                                     " {L}o: R0 = R0 + R2, DM(I4, M5) = R1;"))

    for n in (1, 2, 4, 8, 16):
        gt(f"n{n}", [A, B, C, D, E], n)
    v("gt_jump_outer", B0, "raw", q(pre + " R1 = 256; I8 = R1; {L}t: R1 = PASS R0; LCNTR = 8, DO {L}e UNTIL LCE; " +
                                    " ".join([A, B, C, D]) + " {L}e: " + E +
                                    " R0 = R0 + R2, DM(I4, M5) = R1; R1 = I8; R1 = R1 - R2; I8 = R1; IF NE JUMP {L}t;"))
    gt("uncond", [A, B, C, "R3 = PASS R4;", E])
    gt("never", [A, B, C, D, E], mask="R2 = 0;")
    gt("cond_first", [C, A, B, D, E])
    gt("no_use", [A, B, C, D, "R1 = PASS R4;"])
    gt("nop_use", [A, B, C, D, "NOP;", E])
    gt("cond_nop", [A, B, C, "NOP;", D, E])
    gt("nop_cond", [A, B, "NOP;", C, D, E])


def write_set5(path):
    """C-level loops timed by TIMER0 reads in C."""
    B0, B1 = "seg_l1_block0_swco", "seg_l1_block1_swco"
    out = ["/* @expect 0x55 */", "", "#include <stdio.h>", "",
           "#define TMR (*(volatile unsigned *)0x31018064)", "",
           "static int arr1[64];", "static int arrl2[256];", "static char carr1[64];", "static char carrl2[256];",
           "volatile int sink;", ""]
    for sec, tag in ((B0, "b0"), (B1, "b1")):
        out += [f'#pragma section("{sec}")', f"int leaf_{tag}(int x)", "{", '   asm volatile("NOP;");', "   return x + 1;", "}", ""]
    V = []
    def v(name, sec, body):
        V.append(name)
        out.extend([f'#pragma section("{sec}")', f"unsigned {name}(void)", "{", "   int acc = 0;",
                    "   unsigned t0 = TMR;", "   asm volatile(\"NOP;\" : : : \"memory\");", "   " + body, "   asm volatile(\"NOP;\" : : : \"memory\");", "   unsigned t1 = TMR;", "   sink = acc;", "   return t1 - t0;", "}", ""])
    for sec, tag in ((B0, "c0"), (B1, "c1")):
        v(f"{tag}_loop", sec, "for (int i = 0; i < 256; i++) { acc += i; asm volatile(\"NOP;\"); }")
        v(f"{tag}_call_b0", sec, "for (int i = 0; i < 256; i++) acc += leaf_b0(i);")
        v(f"{tag}_call_b1", sec, "for (int i = 0; i < 256; i++) acc += leaf_b1(i);")
        v(f"{tag}_ld_l1", sec, "for (int i = 0; i < 64; i++) acc += arr1[i];")
        v(f"{tag}_st_l1", sec, "for (int i = 0; i < 64; i++) arr1[i] = i;")
        v(f"{tag}_ld_l2", sec, "for (int i = 0; i < 256; i++) acc += arrl2[i];")
        v(f"{tag}_st_l2", sec, "for (int i = 0; i < 256; i++) arrl2[i] = i;")
        v(f"{tag}_cld_l1", sec, "for (int i = 0; i < 64; i++) acc += carr1[i];")
        v(f"{tag}_cst_l1", sec, "for (int i = 0; i < 64; i++) carr1[i] = (char)i;")
        v(f"{tag}_cld_l2", sec, "for (int i = 0; i < 256; i++) acc += carrl2[i];")
        v(f"{tag}_cst_l2", sec, "for (int i = 0; i < 256; i++) carrl2[i] = (char)i;")
        v(f"{tag}_ifelse", sec, "for (int i = 0; i < 256; i++) { if (i & 1) acc += i; else acc -= 3 * i; asm volatile(\"NOP;\"); }")
        v(f"{tag}_while", sec, "int i = 1000; while (i > 3) { i -= (i & 7) + 1; acc++; asm volatile(\"NOP;\"); }")
    out += ["int test_main(void)", "{"]
    for name in V:
        out.append(f'   printf("mb {name} %u\\r\\n", {name}());')
    out += ["   return 0x55;", "}", ""]
    open(path, "w").write("\n".join(out))


if len(sys.argv) != 3 or sys.argv[1] not in ("1", "2", "3", "4", "5", "6", "7", "8", "9", "10", "11", "12", "13", "14", "15", "16"):
    print(__doc__.strip().splitlines()[-1], file=sys.stderr)
    sys.exit(2)
if sys.argv[1] == "5":
    write_set5(sys.argv[2])
    sys.exit(0)
{"1": set1, "2": set2, "3": set3, "4": set4, "6": set6, "7": set7, "8": set8, "9": set9, "10": set10, "11": set11, "12": set12, "13": set13, "14": set14, "15": set15, "16": set16}[sys.argv[1]]()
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
    elif style == "jn":
        core = f'"R2 = 16;" "%0 = DM(M5, I1);" "t{name}: " X4("{body} ") "R2 = R2 - 1;" "IF NE JUMP t{name};" "%1 = DM(M5, I1);"'
    elif style == "raw":
        core = '"%0 = DM(M5, I1);" ' + body.replace("{L}", name + "_") + ' "%1 = DM(M5, I1);"'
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
                : "r0", "r1", "r2", "r3", "r4", "r5", "r8", "r9", "r10", "r11", "r12", "r13", "r15", "memory");''',
            "   return t1 - t0;", "}", ""]
out += ["int test_main(void)", "{", "   int buf0[16];",
        "   for (int k = 0; k < 16; k++) { buf0[k] = k; buf1[k] = k; buf2[k] = k; }",
        "   for (int k = 0; k < 1024; k++) bufl2[k] = k;",
        "   ptrs[0] = buf1; ptrs[1] = bufl2; ptrs[2] = buf0; ptrs[3] = buf2;",
        '   printf("cmmr sysctl %x l1c %x btb %x\\r\\n", *(volatile unsigned *)0x30024, '
        '*(volatile unsigned *)0x3E000, *(volatile unsigned *)0x31400);']
for name, *_ in V:
    out.append(f'   printf("mb {name} %u\\r\\n", {name}(ptrs));')
out += ["   return 0x55;", "}", ""]
open(sys.argv[2], "w").write("\n".join(out))
