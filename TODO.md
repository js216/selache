78. [correctness] Our objects through the reference linker, the one
   direction of the interop fuzz still open.  xtest/obj_fuzz.py
   (26ecf7e3c, afef37496) runs forever without the reference tools;
   it and a scratch driver beside them found what ec9db8534 to
   6c59ca574 fixed.  Their objects and archives pass our readers,
   selsyms, seldump, selar and seld, with the right answer in
   selsim; obj_fuzz's images pass on the board.  The reference
   linker refuses our objects outright for want of its own attributes
   section, and with one added in scratch still fails to resolve
   symbols from archives of ours in most cases, by member order.
   Whether our tools are to write that section is a decision for the
   user (its content would come from the reference tools' output).

# New items (from fuzzing)

100. [sim] insn_fuzz seed 1798049117 block 73 (ISA; item 98's
   OVER_SHARE group): R3 and R10 differ after `PM(I8, M8) =
   0xDB4F9383`, then BIT SET MODE1, NOP and `R3 = R9 + CI - 1, S3 =
   DM(I1, M0)` beside a broadcast load, `S10 = R3` and `R10 = R3 *
   R8 (SSI)`.  The cycles between EMUCLK reads agree, but selsim
   charges the PM store's cost on `R9 = PASS R3` two instructions on,
   the board before the load: the read then gets the compute's R3 on
   the board and the loaded word in selsim.  Without the PM store, or
   with a NOP for it, it passes.  Grids g8-g10 in item 98's scratch
   notes.  Perhaps item 99's cache footprint; find where the board
   pays the store and move selsim's wait there.

101. [sim] Conflict cache leftovers after f2b274370, which matched
   cctest_tinycc_115_bound_setjmp and cctest_csmith_9e6f5cea to the
   board.  Grid s7 rows 45 and 126 (4 off): the pair's set two units
   on holds one entry in selsim, the board shares as if full; the
   same pair forms alone match (item 101's grids c14-c16), and
   cutting PM accesses from any earlier block makes the board pay
   too.  Grid e10 (31 off, 224 cycles): f1 R0 n24 and n32, a jump
   loop of 24 or 32 PM reads after FLUSH CACHE, 16 and 22 cycles
   slow from item 99's virtual entries; grid e10p (by passes): the
   board needs no misses after pass 2 for n of 20 or more, selsim
   one pass later.  Without virtual entries n24 and n32 are exact,
   but n12 +13, n16 -28 and n50 to n64 -16 cycles: there the board
   pays 1 to 3 misses a pass (n8 to n16) or runs out of entries (n50
   on), which selsim lacks.  Grid c17 NP and TP: one pass of a loop
   of three or four from FLUSH CACHE leaves its set full for a pair,
   two runs of it do not.  Grids c20, c21, c23: a call of two cold
   one-store loops pays one cycle less than the board (one in-flight
   miss lost).  cctest_tsvc_vpvtv 16 cycles slow: a loop of three PM
   accesses, the third's set empty, pays its dup miss three on; the
   same loop alone from FLUSH CACHE matches (grid c29).  Grids and
   scripts in item 101's scratch notes.

104. [sim] A PM access near item 98's broadcast load window moves it
   on the board, not in selsim: item 100's case, but for PM loads
   and for PM accesses after the load too.  Each passes with the PM
   access made the same DM access, or a NOP.  Reduced: PM store
   before the group as in item 100: seed 384230209 block 32, seed
   1575886377 block 75, seed 1575886384 block 66; a PM load before:
   seed 1480163721 block 105 (`USTAT2 = PM(I9, M8)`, BIT SET MODE1
   0xC00000, NOP, `R2 = R0 * R7 (SSFR), R13 = R11 + R12, R1 = R11 -
   R12, S2 = DM(I1, M0)`, `R6 = R2`, `R6 = LSHIFT R2 BY -7`: the
   board shifts the product, selsim the loaded word), 1480163757
   block 24, 1575886387 block 42, 1575886399 block 47; a PM store
   after the load: seed 1480163733 block 65 (BIT SET, NOP, `F5 = F1
   COPYSIGN F2, S5 = DM(I1, M1) (LW)`, `PM(I8, M8) = R5`, `R10 =
   LSHIFT R5 BY -1`: the board shifts the loaded word, selsim
   COPYSIGN's), 1575886412 block 129.  Unreduced, passing with their
   PM accesses as DM ones: seeds 161905735 b114, 161905737 b4,
   161905749 b126, 161905751 b86, 161905753 b9, 161905755 b112,
   161905769 b81, 161905778 b93, 161905795 b116, 161905801 b15,
   161905813 b36, 161905820 b8, 161905824 b140, 161905829 b49,
   161905836 b108, 161905851 b120, 161905864 b21, 161905870 b90,
   161905917 b135, 161905929 b74, 161905948 b73, 161905961 b137;
   and 161905859 b55, 161905937 b137 and 161905948 b5, whose PM
   access is a raw word (an exclusive half-word load, Type 3d, or
   `PM(n, I8)`, Type 4b) and which pass with it as a NOP.  Start
   from item 100's finding and check these after it.

# New items (other)

