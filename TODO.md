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

# New items (other)

