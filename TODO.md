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

99. [sim] selsim's conflict cache holds different code than the
   board's after ordinary code runs (item 97, d0995914a): every case
   left in item 95's grids g1-g9 and 20 of 24 in item 97's e-grids
   are blocks right after the harness's C code, where the two cache
   footprints differ both ways (g3: the board's first visit to a set
   pays where selsim's set is full; seven sets pay again on a third
   visit).  Also a PM pair right after another pair (e12, e13): the
   board's first pair fills only its own set two units on, selsim
   another (a key change for it broke g9's runs, 21 -> 189).  Grids
   and scripts in items 95 and 97's scratch notes.  Measure which
   instructions enter the cache and under which key (the fetch
   address the conflict is charged to), and the replacement; make
   selsim match, rerun all their grids (none worse), A/B the corpus.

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

92. [sim] Bit FIFO SF view, insn_fuzz after f98d69a4e (SFDAG_SHARE
   group): seeds 1798048695 b49 (a regression of 217e28007: the wait
   of a Type 15 store after a conditional store holds in VISA code
   only), 1798048699 b130, 1798048722 b3, 1798048749 b111,
   1798048753 b73 and 1798048763 b3 (older: an access or jump under
   SF after two pointer changes close together, or in ISA code
   after BITEXT from pointer 0); also 1798049112 b11 (SIMD, `IF NOT
   SF R13 = DM(I0, M0)`: I0 board 68 selsim 6c, the same before item
   98).  Board grids by ISA/VISA, every
   condition, regression tests, corpus A/B.

# New items (other)

