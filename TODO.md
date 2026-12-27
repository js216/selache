110. [github] PR #18 by Leomayoral (branch pr/selload-sw-code-aliases,
   opened 2026-12-27): selload picks the instruction word width from
   sh_addralign before looking at the code address ranges.  The reference
   linker gives both short-word and 48-bit code an alignment of 1, so
   short-word code in L1 (from 0x00180000) and L2 (from 0x00b80000) is
   taken as 48-bit code and the boot stream comes out in the wrong byte
   order.  The PR tries the known L1 and L2 code ranges first and uses
   the alignment only outside them, and selload -f also accepts output
   format names in upper case; with unit tests.  Check it on main first
   and on the board with a short-word program in L1 and in L2.  Derive
   the address ranges, and any format names to accept, from the
   Programming Reference or the board.
   Class guard: every selload and seld decision on the word width of a
   section must come from one place that the address map defines.
   Credit as in items 9/10: Fixes #18; Leomayoral as commit author if
   his code is used, else Co-authored-by.

111. [github] PR #20 by Leomayoral (branch pr/seld-entry-data-alias,
   opened 2026-12-27): a C data symbol whose name differs from the
   entry symbol only by the name-variant suffix installs an alias for
   the entry name.  That alias satisfies the link's ENTRY before the
   archives are searched, so seld never pulls in the startup object.
   Also, an entry that resolves only through an alias needs the
   definition's real spelling for section GC and e_entry.  The PR
   resolves the entry before it installs the aliases, accepts an alias
   match only for a symbol in an executable section, and passes the
   resolved spelling to liveness and layout; with two CLI tests.  Check
   it on main first.  Class guard: sweep every other lookup that runs
   before the aliases are complete or that matches a code reference to
   a data symbol through an alias.  Credit as in items 9/10: Fixes #20;
   Leomayoral as commit author if his code is used, else Co-authored-by.

112. [github] PR #17 by Leomayoral (branch pr/xtest-sort-archive, opened
   2026-12-26): xtest/Makefile builds its source lists with
   $(wildcard ...), which follows the locale's collation order, so the
   members of the xtest libsel archive come out in a different order under a
   UTF-8 locale than under LC_ALL=C (five pairs such as
   lib_fft_window/lib_fft_window_apply).  The PR wraps LIBSEL_SUBS,
   LIBSEL_C_SRCS and LIBSEL_S_SRCS in $(sort ...).  Check it on main
   first.  Class guard: sweep every Makefile and script in the repo for
   lists that depend on the locale or on file system order, and add a
   check that builds the libraries under two locales and compares the
   bytes.  Credit as in items 9/10: Fixes #17; Leomayoral as commit
   author if his code is used, else Co-authored-by.

113. [github] PR #19 by Leomayoral (branch pr/selcc-preinclude, opened
   2026-12-27): adds a repeatable -include FILE to selcc, which reads
   the headers before each C translation unit, in command-line order.
   The search starts in the working directory, then the -I directories
   and the built-in headers; quoted includes inside a preincluded
   header search relative to that header.  Preincluded headers join
   dependency tracking, and Make dependency files quote special
   characters (-MT stays verbatim).  It also lists preinclude in selcc
   -features and documents -include in README.md; with CLI tests.
   Check it on main first: the search order, dependency output and
   error locations against the C standard and GCC's documented -include
   behaviour.  Make sure the dependency-file quoting fix also covers
   ordinary includes.  Credit as in items 9/10: Fixes #19; Leomayoral as
   commit author if his code is used, else Co-authored-by.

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

107. [sim] A taken branch between a PM access and its postponed
   fetch's lookup: the board pays the conflict miss in the branch's
   refill, selsim five instructions after the access, at the target
   code.  insn_fuzz seed 1675500589 block 95 (ISA): `IF AV R11 =
   PM(M9, I8)` (any PM access, its condition false too; the seed's
   is an exclusive one, `%RAW 404905b60000`), `I13 = L`, `IF SV JUMP
   (M9, I13), ELSE R4 = DM(I0, M0)` to the next instruction (`JUMP
   (M9, I13)` and `IF SV JUMP (M9, I13)` alike), `R10 = FIX F9 BY
   R9`, `BITDEP R8 BY R5` (pointer 12 to 44), three computes, `I13
   = L2`, `IF SF JUMP (M9, I13), ELSE F2 = -F14, DM(I0, M1) = R3`.
   By EMUCLK the board has paid the miss before BITDEP, selsim after
   it (the same total); so the second branch is five cycles after
   BITDEP on the board, which sees the old pointer, does not jump and
   stores R3 (I0 0x5C, buf[25]), and six in selsim, which jumps (I0
   0x64, buf[27]).  With the access a DM one, a NOP, or no jump
   between, the two agree.  Grids t3-t8 in the triage-2 scratch
   notes.

108. [sim] A taken branch right after an exclusive access (Type 3d,
   in L1) costs five cycles more on the board, its condition true or
   false, DM or PM; selsim charges none.  Seed 1675500589 block 95's
   group as in item 107: `IF AV R11 = PM(M9, I8) (EX)` or `IF AV R11
   = DM(M1, I0) (EX)`, `I13 = L`, `IF SV JUMP (M9, I13), ELSE ...`
   (taken), `R10 = FIX F9 BY R9`: by EMUCLK 16 cycles on the board
   to BITDEP, 11 with the plain DM access or a NOP there, 12 with the
   plain PM one; selsim 11 for all.  With the jump made a NOP the
   exclusive access costs as the plain one on both.  Measure the
   distance to the branch and VISA code.

109. [sim] Item 98's broadcast load window: a write of an MR register
   from a data register (`MR0B = R9`, `MR1F = R9`) reads like a
   compute on the board, as a move out of the data registers in
   selsim.  insn_fuzz seed 1675500986 block 3 (VISA): BIT SET MODE1
   0xC00000, NOP, `R9 = R1 XOR R2, S9 = PM(I9, M9)`, `MR0B = R9`:
   the board writes the XOR (0x14CEA0FE), selsim the loaded word
   (`over_move_out`).  Grid: right after a load through I9, and at
   once or after one NOP after `S9 = DM(I1, M1)`, MR0B and MR1F take
   the compute's R9 on the board, as `R10 = PASS R9` does there; then
   the loaded word; selsim the loaded word for I9 at once and for I1
   after the NOP; `USTAT1 = R9`, `PX1 = R9` and `R10 = R9` agree.
   With MR1F, MR2F follows the value written.  Grids u1 and u2 in the
   triage-2 scratch notes.

# New items (other)

