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

101. [sim] Item 99 (fcb8ba1a0) left three conflict cache cases where
   selsim and the board differ.  Grid s7 rows 45 and 126: a PM pair
   whose set two units on holds one entry from an earlier pair with
   different keys; the board treats that set as full, selsim as
   having a free way (s7 now 4 mismatches, 3 before item 99).  Grid
   e10: 31 cases, 30 before (total error 284 -> 229 cycles).  A pair
   run a second time from the startup state, its two keys differing
   and one in set 2, 6 or 7 (grid c3): the board pays one miss,
   selsim none.  Grids and scripts in item 99's scratch notes, e10
   from item 97's.  Measure each on the board, make selsim match,
   rerun every grid of items 95, 97 and 99 (none worse), A/B the
   corpus.

# New items (other)

