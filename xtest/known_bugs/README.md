# Reproducers for open selache bugs

A case here is a program selache gets wrong that is not yet fixed.  It
cannot live in `cases/`, which the sweep runs and expects to pass, so it
sits here with what is known about it.  Nothing builds this directory;
run a case by hand.

Each entry records the attribution so it does not have to be re-derived.
`xtest/pass_bisect.sh` narrows a wrong answer to an AST pass and
`xtest/ir_bisect.sh` to an IR pass; both drive the board a case at a
time and take the board lock.

## selsim: a loop of one L2 load at four passes, between runs

A loop holding an L2 load now ends as on the board at every EMUCLK
stamp for bodies of 1 to 5, the load at every place, 1 to 6 passes
(xtest/simcal_mb.py sets 38, 46, 48, 49, 50).  One raw variant is not:
set 38 l2l_l1_first_u0_n4 (64 runs of reloading I2, five NOPs and the
loop) is 3 to 11 cycles slower on the board over the 64 runs, one
EMUCLK tick being 8; n1 and n2 are within a tick.  What the four-pass
exit leaves for the next run's load is not established.

A probe of 2026-10-19 (a loop of one load of one L2 word, M5, stamped
alone and run twice back to back) shows more: alone, 1 to 6 passes take
39, 40, 42, 44, 62 and 64 cycles on the board, selsim 42 at four
passes; twice in a row 76, 82, 86, 102, 124 and 130, selsim 76, 80, 82,
84, 124 and 128.  So a second loop pays for reads the first left under
way, most at four passes, and selsim, which lets a read of the word
just read go at once (set 2), charges little of it.  set 107's ol_ld_l2
is the same at 3 and 4 passes.

## selsim: PM-bus accesses and the instruction fetch

selsim models the instruction-conflict cache (ConflictCache: 48-bit
fetch units, the one five instructions after the PM access): in line,
in hardware loops and in long jump loops it is within 3 % of the board
(xtest/simcal_mb.py sets 2, 27, 28, 29).  A jump loop of one to four PM
reads is not: on the board one or two reads a pass miss every pass,
four about 2.5 a pass, eight and more one a pass (set 28 cc_pm*_1 to
_8), where selsim, the cache warm, charges almost none: 4 to 9 % under.
With an EMUCLK stamp at the top of each pass the same loops miss nothing
(set 30), so it depends on what lies next to the jump.

A loop of one PM load or store run once costs two cycles a run more on
the board, in any block, at most placements; run 2 or 3 times it costs
nothing anywhere (sets 55, 56).  Measured again 2026-10-19 with the
functions made global to read their addresses: in sets 55 and 57 it is
fast exactly where the access's short-word address is a multiple of 4,
64 placements of 64, and in set 56 11 of 12 (a load at 1 mod 4 fast).
A selsim rule charging 2 cycles elsewhere matched sets 54 to 57 but not
set 37, where the same shape is slow at 0 mod 4 (o1_pm1_dw0_alone,
nf_pm_b1) and fast at 2 (nf_pm), nor the nested loops of set 50; over
the corpus it moved 44 cases closer to the board and 16 further, so it
is not in selsim.  What the code around the loop adds is not
established.  DM stores to the
code's block or to L2 in such a loop cost two cycles at every pass count
and placement (set 56), as selsim charges.  cctest_csmith_9a21e5c7
(-1.2 %) is this: its func_1 runs such a loop of one PM store once, 14
times a call (set 37 nf_pm, 35 cycles a run slower on the board; nf_dm,
the same over the DM bus, exact).

What the earlier code contributes (cctest_csmith_2defe9c6, 13 runs of
such a loop, `PM(I8,M14)=R1` at 0x120975, board ticks run twice): the
loop is fast only when an earlier PM access left an entry in its cache
set, and never from its own earlier runs.  Moving only func_1, whose
three PM accesses come earlier in the window, gives 4547 ticks at
shifts of 0 or 14 mod 16 short words (0, 14, 16, 32, 48, 96) and 4551
at 2 to 12, 24, 44 and 52: the set follows short-word address bits 3:0,
and the upper bits are not compared on this path.  Flushing the cache
before the window changes nothing; MODE2.CADIS, or either side's PM
access moved to DM, makes every placement 4551.  selsim keys the cache by `pc / 3`.  Not
established: whether the hit supplies an instruction or only finds the
set occupied, and the key the loop's own miss writes.

The Programming Reference (Instruction Alignment Buffer) describes the
VISA fetch: 48 bits per fetch at addresses stepping by 3 short words,
into a 5-short-word buffer through two 48-bit delay registers, the
fetch engine stalling while the buffer cannot take 48 more bits; a PM
data access at M1 meets the fetch at F1, and the conflict cache is
written at D2.  On the board (xtest/simcal_mb.py):

- every PM data access with the cache off or flushed costs one cycle,
  whatever came before it or follows (sets 58, 59, 62): the access
  always meets a fetch;
- a PM read a few instructions before a jump back misses every pass,
  the fetch it meets being past the jump and flushed, never cached
  (set 60; set 61 with a delayed jump moves it; set 63, 60 drawn
  loops: 12 miss).  Which read does depends on the code from the jump
  target to the read, not only on what follows it;
- the F1 address (FADDR, set 67) steps by 3 from the jump target and
  runs 18 to 27 short words ahead of the instruction reading it; the
  fetch engine stops when the buffer is full and starts again only when
  it can take more than one unit.  A model of that fits set 67 within
  45 short words over 60 readings, not yet exactly;
- block conflicts (DM data in the code's block) cost a cycle in line
  whatever the fetch (set 64) and add to a DAG wait (set 65), as selsim
  charges; set 66 (cctest_csmith_808d599f's hot loop) is exact.

selsim now has a fetch engine fitted to FADDR (sets 67 and 68: 367 of
456 readings exact, the rest one unit early or late): F1 starts 7 units
past a branch target and stops 14 short words ahead of the instruction
four on.  Outside hardware loops the conflict cache is keyed by F1's
address the cycle after the access, which brings set 28's jump loops of
8 to 64 PM reads within a tick of the board (they were 3 % fast); in a
hardware loop the sequencer refetches the body from the top each pass,
which the engine does not follow, so there the unit five instructions
on stands for it (set 101: a PM read in a loop of 8 costs nothing a
pass, as selsim charges).  Still off: jump loops of two to four reads
(set 28, 7 % fast), the loops of one PM access run once (sets 55 to 57;
nested, sets 50 and 51 nn_pm_* and ni_pm_*), and the FADDR readings a
unit out, which a cycle-exact pipeline would have to place.

Two cases selcc's PASS removals moved show the jump loop's miss in
compiled code (2026-10-31, builds in ~/s7n on the VM).  In
cctest_llvm_bench_mcgill_queens two PM stores, the second three
instructions before `CJUMP find (DB)`, miss each call on the board
once the `R4 = PASS R4` between is gone, and a NOP anywhere from the
second store to the CJUMP costs nothing there; selsim keeps the units
cached.  In cctest_csmith_5daf02be's loop of `R0 = PM(I12, M13); R0 = R0
+ R10; PM(I12, M13) = R0; JUMP back` one access misses every pass at one
placement and none a short word later, selsim hitting at both.  A rule
caching a missed unit only once the decoder reaches it, never past a
taken branch, made sets 28, 60, 61, 63 and 115 to 124 worse (set 120: 4
variants off to 81), so it is not in selsim.

The same placement error shows in long straight copies through two
index registers stepping in turn, `R0 = PM(1, I12)` every other
instruction (selcc's copy of an initializer past offset_chains' reach).
In cctest_csmith_3434b062 a NOP put anywhere in such a chain of func_8
costs 1728 cycles on the board and 1592 to 1752 in selsim by where it
falls; selsim is 320 cycles slow on the case.  The nested first-pass
rule of c9c52a5d, exact on sets 50, 51, 106 and 110, took from it
(and from cctest_csmith_954bf30d and _811ee517) a charge that had been
missing and had hidden this one: their errors grew from 184, 32 and 8
to 320, 192 and 40.  The chain on its own is exact in selsim (set 111:
16 PM reads all hit back to back, 48 and 96 all miss, at 8
placements), so the error is in what the cache holds between calls:
padding the case's chain by 4 NOPs moves selsim from +320 to +1160 and
the board by 5152.  Neither a cache that ignores the upper address bits
nor one that skips the conflict while the fetch engine waits fits sets
2 and 28.

cctest_gcc_dgt_pr100499_1 (-1.35 %, a cycle a pass of a 27765-pass
loop) is a PM write fused with a product, `R0 = R13 * R4 (SSI), PM
(I12,M13) = R0`, three instructions before the loop's `IF EQ JUMP out;
JUMP back`: made a DM write, the board runs it exactly as selsim does.
Sets 116 and 117 (2026-10-20): a PM read or write misses the cache
every pass on the board when an unconditional jump back follows it 1 or
2 instructions on (tj_d1, tj_d2), or 3 on with a conditional jump that
waits for its flags between (k1_xj); 3 or more plain instructions on it
does not, and before a taken conditional jump back it never does.
selsim's key for it is past the jump and cached, so it hits.  Set 120
(every sequence of up to three of a NOP, an AND, a conditional jump not
taken and a product between a PM write and the jump back; the set built
with its functions global, simcal_mb120g.log, to read the addresses):
only none, M, AA and NA miss; selsim's key lies 9 to 17 short words
past the jump in every variant, misses and hits alike, so the board's
fetch does not run on past an unconditional jump as selsim's engine
does (the branch target buffer, on in the harness, sends it to the
target).  A and M have the same addresses and the same key, and A hits
where M misses, so the miss turns on timing, not on placement alone.
Which fetch the access meets is not established.  A rule charging a
miss to every PM access right before an unconditional jump (tried
2026-10-20) makes cctest_llvm_2020_01_06_coverage_004 exact (its
`PM (I12,M13) = R0; JUMP` loop, -53512 to 0) and 29 cases closer, but
cctest_csmith_d31ee96d, whose 54-instruction loop ends in the same pair
after two PM reads, goes from -40 to +3752, and 95a80f5f and f69328e8
grow by 976 and 600: there the board hits.  So the pair alone does not
decide the miss, and the rule is not in selsim.  It moves with
placement: one instruction added near the top of d31ee96d's loop
(`I3 = R14` beside `I12 = R14`) turns its -40 into +3008, the board
then missing every pass.  The writes before the jump that miss sit at
short-word addresses 0x1214cf, 0x120a84 and 0x120252 (3, 0 and 2 mod
4), the one that hits at 0x1214cd (1 mod 4); mod 3 does not part them
either.

csmith 503a3984's one-instruction loop of two PM stores unrolled
(selcc's unroll_inner with PM bodies allowed, 2026-11-14) is `I8 = R0;
PM(I8, M14) = R3; PM(I8, M14) = R3; R0 = R0 + R1` in a DO loop of one
pass, run 13 times: 29888 cycles on the board, 29872 in selsim, where
the loop kept is exact.  Set 217 times that body and its kin, 256 runs
each: 1 to 3 PM stores or two PM loads through an I8 set just before,
I8 set four NOPs earlier, two DM stores, a PM store beside a DM one; to
blocks 0 to 2 and L2; in a DO loop of 1 or 2 passes or in line; at 3
places.  selsim agrees with the board on all but these: one PM store to
block 1 in a DO loop of one pass, 2 cycles a run more on the board at
every place (pu_pm1_b1_do1, not with 2 passes or in line); one PM store
to block 1 in line at one place and two in a loop of one pass at
another, a cycle a run more (pu_pm1_b1_line_p2, pu_pm2_b1_do1_p0); and
PM loads from L2 (below).  The case's stores go to the stack in block
0, which set 217 has exact at every place, so its cycle a run comes
from the code around the loop, as with the loops of one PM access run
once above.  cctest_perf_adec_mix7 compiles to the same assembly with
PM bodies allowed at 070cb8cc, within a tick of the board (238808
cycles against 238800).

The top byte of ASTAT (the CACC bits COMP shifts in) reads differently
on the board and in selsim (set 119: 0x08 against 0x0C after the same
code); no case reads it.

## selsim: code fetched from L2, the order of 16- and 48-bit instructions

selsim charges each instruction fetched from L2 by its length (the L1
instruction cache is off; L2_FETCH_16THS and L2_REFILL, fitted to
xtest/simcal_mb.py sets 1 to 3).  That brought cctest_csmith_793f6e63
from 37 % to under 1 % and cctest_fnptr_from_l2 from 49 % to 12 %.  What
is left goes with how the lengths alternate: 16-bit NOPs and 48-bit
instructions in pairs run 12 % faster on the board than charged when the
48-bit ones start an 8-byte word (set 2 cl2_j_nop_imm48), 9 % slower when
they start 6 bytes in (set 3 cl2_j_imm48_nop).  An extra charge for a
48-bit instruction that crosses an 8-byte boundary fits the data worse,
so the rule is not established.  On the board the same assembly shifted
by 1, 2 or 4 NOPs ran cctest_csmith_793f6e63 in 875207, 872708 and 876137
ticks, 0.4 % apart.  Measured again 2026-10-06 the same variant
ran 17976 cycles where its 2026-09-27 log has 13416 (set 2
cl2_j_nop_imm48): the cost moves with where the build puts the code.
Set 31 (64 instructions in a jump loop in L2, the loop's top shifted by
0 to 7 NOPs): a pass costs about 605 cycles for NOPs, 540 for 32-bit and
410 for 48-bit instructions, a few percent apart by shift, which selsim
matches; NOP and 48-bit pairs cost 450 to 596 by shift, 32-bit and NOP
pairs 611 to 619, where selsim charges 496 and 572.  The pairs' cost
repeats every 8 parcels of shift, not every 48-bit fetch unit.  Set 40
(EMUCLK stamps through code in L2): the code runs in bursts, a gap of
18 to 23 cycles, about an L2 read, before an instruction that reaches
into a 64-bit word at parcel 0x0, 0x8 or 0xC of a 16-parcel stretch and
none into 0x4.  So the cost is the L2 words fetched and how they come in,
not each instruction's length; the fetch's grouping is not established.
Set 31 measured again 2026-10-19 with each loop's address read off
(functions made global): a NOP and 48-bit pair costs 14 cycles where the
48-bit instruction starts a 64-bit word, about 17 where it starts one
or three parcels in, 18.5 two in, whichever of the two comes first; in
bodies of one kind a NOP costs 9.5 cycles, a 32-bit instruction 8.6 and
a 48-bit one 6.4, whatever the shift.  A cost per length and starting
offset fitted to all 56 loops still leaves 14 cycles a pass, so the
cost is neither per word, per 48-bit unit nor per instruction alone.
libsel's float conversions run from L2 (format.c's conv_float): set
5's c0/c1_snp_a, snprintf of a double as %a, is 5368 cycles slower in
selsim over 256 calls, where every other variant of set 5 is within a
tick; cctest_gcc_struct_ret_1 is 5952 fast.  cctest_printf_float
(2026-10-26), its format code in L2 as built 2026-10-25: 349945040
cycles on the board, 349407024 with the code after the exponent
printer moved by its two new instructions, and 349407280, 350041248
and 350173224 with the old code moved by 1, 2 and 3 NOPs instead;
selsim within 300 cycles of 349955800 for all five.

## selsim: a cycle or two off between printed characters

printf("a = %u\n") through libsel's own sink, and through stamping sinks
in L1 block 1 as libsel has its code, now times exactly as on the board,
character by character.  With the sink in block 0 and putchar behind it
(probe pf_sink2, 2026-10-19) matches too, since a missed PM read's cycle
adds to the DAG wait it falls on (simcal_mb.py set 112).  A printing
case is timed against UART0's polls 72 cycles apart, so such a cycle
shifts which poll sees a character sent; cctest_llvm_matrixTranspose
(424 fast) prints doubles, whose conversion runs from L2 (see the L2
code entry); cctest_llvm_2020_01_06_coverage_009 is exact.

Found on the way, each now in selsim: an access through I6 first after
a return whose RFRAME is in the slot waits for I6 inside a block
conflict, not after it; an MR read waits for R0, the register its
unused Ry field names (simcal_mb.py set 99), and so does a 64-bit
operation of one operand (set 102); a TRUNC or FIX result is late for
the next compute as a float result is (set 100), and a producer's own
block conflict gives a late result its time.  RFRAME in a return's slot
leaves I6 a cycle sooner than elsewhere, which block 0 code spends on
RFRAME's own conflicting read, and I7 modified first after a return
waits as a read of it does; TIMER0's count moves on the 8-cycle grid, so
selsim's window is a whole number of ticks as the board's is (4328 of
4903 corpus cases exact).

2026-10-27, simcal_mb.py sets 134 and 135: a character written to an idle
UART0 starts on SCLK0's grid, the first edge at least 6 cycles after the
write, and UART0_STAT shows it sent 14 cycles after its last bit; selsim
started it at the write and showed it 18 cycles on.  Both sets now match
to the cycle (448 reads), and of the seven corpus cases the change moved
six came closer to the board, four exact.

2026-11-15, simcal_mb.py sets 242, 243 and 250: system MMR writes land
40 cycles apart, five SCLK0 cycles, not 41, and a read after a write
waits out its 59th cycle, not its 58th.  The cycle a write too many was
xtest_timer_init's six writes before the timer's first read: the read
came out a grid step late at five phases of eight, so a case printing
while "start" was still going out met UART0's polls a step off and
selsim saw THRE a poll (72 cycles) early in one phase of nine.  Over
7002 corpus cases 47 move, each by that poll, 45 closer (39 from -72 to
exact); lacc_c89_union_float_assign (-16 to +56) and llvm
2003_10_12_GlobalVarInitializers (-8 to +64) now show the error of
their own code past the poll.  Still open (set 249): a character
written within about 80 cycles of enabling UART0 goes out on the board
as if written then; selsim starts it at the write.

## selsim: FIR0 soft lengths and long loads

selsim's FIR0 model matches the board within 3 % on 90 % of 218 measured
polling shapes (1 to 2048 taps, windows 0 to 1023, ratios 1 to 8, L1 and
L2, chains).  Two shapes are not.  A soft length that is not a multiple
of 1024 taps finishes later on the board, mostly in the coefficient
phase: 1008 cycles at 1025 taps, 2608 at 1100, 3328 at 1536; 2048 taps
matches to the cycle.  Loads also cost 208 more cycles every 256 words
past 216 words; selsim charges that as measured.  The cause of neither
is established.

## selsim: the conflict cache after a taken jump

Frame reuse (2026-10-24) moved frame objects to new offsets and left
the code otherwise as it was.  Four cases then ran 32 to 112 cycles
slower on the board, while selsim's count did not move:
cctest_csmith_408867f9 (selsim now 104 under the board),
cctest_csmith_4582e9cb (48), cctest_csmith_c241eea5 (120) and
cctest_csmith_d31ee96d (120); their @sim_err were raised to match, as
approved.  Plain stack accesses are not it: loads and stores through the
stack at word offsets 0 to 7, alone, in pairs, after a store and beside
a compute, code in block 0 or 1, match selsim to the cycle (simcal_mb.py
set 121).

cctest_csmith_95a80f5f shows what is (2026-10-25): leaving out one
unused frame word ran func_1 963 cycles longer on the board, selsim's
count unchanged.  Moving its whole frame by 1 to 4 words, or the whole
function by 2 or 6 short words, changes nothing on the board; the new
offsets made four instructions shorter, which moved the code after them
in func_1's hot loop.  With MODE2.CADIS set in func_1 both builds take
376075 cycles; the conflict cache saves 1308 of them in the old layout
and 345 in the new one, where selsim's saves 2303 in both.  The loop
writes PM twice before a taken jump; the fetches those writes put off
fall in the jump's refill, and selsim's cache, keyed by the fetch
address, holds both.  Set 124 rebuilds the shape: with the jump target
moved 0 to 5 short words, the board loses one cycle a pass at some
places and not others, and which depends on whether one or two writes
come before the jump, on their block and on the code's; selsim loses
none.  Which fetch the board's cache misses there is not established.

A jump loop that ends on a PM store right before its jump back misses
every pass (2026-11-13): cctest_gcc_loop_15's copy loop, built with its
store through I12, took 20 cycles over selsim, one a pass, with 1 to 8
NOPs more in the body, with 1 to 6 dead NOPs after the jump and with the
function moved by 0 to 15 words alike.  early_scratch_index leaves an
access a jump follows on DM where its set-up came above a copy: 80
cycles slower on the board in that loop, and exact in selsim.

## selsim: an I register set first in a loop and used last

cctest_gcc_pr91137's inner loop sets I4 first in a body of three, loads
through I0 and stores through I4 last; the board takes a cycle a run of
the loop more than selsim, whatever its count (2026-10-25, about 5100
cycles over the case).  simcal_mb.py set 126 rebuilds it: the cycle
comes with a load through I0 or I8, or a load at an offset, between the
two, code in block 0; not with a compute or NOPs there, nor in line in a
jump loop.  With code in block 1 a load that conflicts with the fetch
there takes it, and a MODIFY of I0 between costs it in block 0 but not
in block 1.  So it is a first pass's, or the loop's exit's, and depends
on the DAG operation between; starting the store's wait a place later
after a DAG operation fits only some of the variants.  Not established.

Sets 127 and 128 (2026-10-26) narrow it.  The cycle is the I0 load
just before the DO: with I0 loaded once, before the jump loop, or with
two NOPs or more between its load and the DO, set 126's shape matches
selsim to the cycle in both blocks, and so do I0 loads inside the body
that make its use wait 0 to 4 cycles with I4 written before the wait
and used after (set 128, all but c1_w2, which selsim has a cycle slow).
With the load just before the DO the board takes the cycle with code
in block 0 at no NOP or one, in block 1 at none; a NOP or a DAG
operation after the loop leaves it, as does a load through I4 last
instead of the store.  selsim's I0 wait there is two cycles (one in
block 1 after one NOP), and a wait for a DAG register written before
the DO adds nothing later in its pass (set 24), which these shapes do
not bear out once I4 is written before the wait and used after it.

## selsim: two loads from one block in short loops

A DM and a PM load from one L1 block take a second cycle.  On the
board that cycle falls as a conflict with the fetch does: on a loop's
first pass it costs one more at times 4 and 5, and as the last
instruction of the last pass it ends with the loop's exit.  selsim
charged it in place on every pass, a cycle a run off for two of them
in cctest_perf_far_exit's unrolled kernel (simcal_mb.py sets 129 to
132).  Since 2026-10-27 it times them as conflicts, which matches set
133 (one or two at each place of NOP bodies of 3 to 6, 1 to 4 passes)
but for bodies of 3 with them at places 0 and 1 (selsim a cycle a run
slow), bodies of 4 at places 2 and 3 (a cycle fast), and loops of one
pass whose instructions also wait for a product or a DAG register (set
129 fx_mve_1, set 130 k4_dd_1, set 132 kp_base_1 and kp_adj_1, a cycle
fast).  A loop of one such instruction keeps the cycle every pass (set
105).  Not established.

## selsim: an L2 load beside a compute that waits for a product

simcal_mb.py set 137 (2026-10-28): in a loop of two instructions, a DM
load from L2 in an instruction whose compute reads a product made by
the instruction before (`R0 = R0 + R1, R4 = DM(I2, M6)` after
`R1 = R5 * R6`) takes a cycle a pass more on the board than the same
loop with the product elsewhere: 13 cycles against 12, 14 against 13
with a PM load of the same word beside it.  A PM load alone from L2 does
not.  selsim charges the compute's wait, but in such a loop every other
pass waits out its word and takes the cycle inside that wait, about half
a cycle a pass; on the board the wait seems to put off the next load's
request as well, which selsim takes from the instruction's pipeline
stage.  Charging the wait after the word's arrival leaves selsim at 12.
Not established.  cctest_loop_count_past_16_bits' kernel is this shape.

## selsim: a product's reader in a short loop ending on the code's block

simcal_mb.py set 207 (2026-11-13): a body of 3 or 4 whose last
instruction stores to the code's block through I3, with a multiply and
the add that reads it earlier in the body (sw_m3, sw_m4, sw_m4b), runs a
cycle a run of the loop faster on the board than in selsim, at 1, 2 and
8 passes.  With a load waiting for its I4 in their place, or NOPs, the
two agree (sw_l*, sw_p*).  Not established.

## selsim: PM loads from L2 in line

simcal_mb.py set 222 (2026-11-14): loads from L2 in line through an I8
set five NOPs before cost the board what the same loads over the DM bus
cost, 256 runs each: 1 to 4 loads of successive words take 1352, 1418,
1485 and 1552 ticks, of one word the same, over the DM bus 1351, 1415,
1479 and 1543.  selsim charges each PM load its 22 cycles in turn (1415,
2119, 2824 and 3528 ticks; one word 1415 to 2439), from the rule that a
PM request goes out a stage before the load executes (set 136: a loop of
one PM load from L2 takes 22 cycles a pass, of a DM load 6).  Two PM
loads one or two NOPs apart overlap on the board as well (1418, 1451),
three NOPs apart they do not (2120, selsim 2248); a DM load after a PM
one costs a cycle a run less than selsim has (1415 against 1448).  Set
217's pu_ld2_l2 is the same pair (board 1354 to 2766 by place and loop,
selsim 2055 to 4168).  A rule that fits set 136's loops, these and the
three-NOP gap is not established.

## selsim: a branch's wait for its flags on a loop's first pass

simcal_mb.py sets 213 and 221 (2026-11-14): a conditional jump at place
1 to 5 of a hardware loop's body whose flags the instruction before
sets costs the first pass what a DAG wait of five there does
(first_pass_extra: 2, 3, 4, 5 and 1 cycles at places 1 to 5, none
later), taken or not, once a run of the loop whatever its passes; selsim
charges the wait alone.  Set 211 shows it too: a delayed conditional
jump to itself at places 3 to 5 of a DO loop's body.  Holding the
flag wait with the DAG and compute waits in that rule makes the three
sets exact, and of the older sets moves only 142 to 145 and 167, 112
variants, each from 1 to 10 cycles a run short to exact (polybench lu's
loops and set 167's jumps after their flags' setter early in a loop).
Over 550 corpus cases built at 070cb8cc (every tenth core and csmith
case, every fifth tsvc, every twentieth gcc, all llvm-bench) it moves
16, against their board counts: 13 closer (cctest_gcc_dgt_crc_4 and
_crc8_data8_xorOustideFor -1528 to 0, cctest_vla_loop_lifetime -600 to
0, polybench lu -96 to 0, ludcmp -288 to +48, tsvc s114 -8304 to
-7304), cctest_perf_far_exit 0 to +8 and tsvc s255 +32 to +40, at their
@sim_err of 8 and 40, and cctest_llvm_bench_misc_lowercase from -8 to
-72 against 16.  far_exit's change is 2 cycles, a jump at place 1 of a
200-pass loop's body, which carry the count across a tick.  lowercase's own change is +3 cycles (a
1000-pass loop testing `R0 = PASS R0` at place 2, set 221's
fj_*_s2_j2 shape) and +1 in malloc; the rest is a putchar poll fewer:
the program waits on UART0 about 74000 cycles a character, and the
cycles move the end of a wait across a 72-cycle poll, every later
character's wait with it.  The board has the old count of polls, so
selsim's UART wait or another 4 cycles before it are off; which is not
established, and the rule is not in selsim (branch todo-sim-firstpass).

## selsim: an unconditional jump to the next instruction before a conditional jump

simcal_mb.py set 224 (2026-11-14): `JUMP x; x: IF LT JUMP z` or `IF GE
JUMP y` at x, in a 256-pass jump loop, costs the board a cycle a pass
more than selsim (tj_u_s0_b0_nt and _tk, both places).  The same with
one instruction jumped over, with NOPs or a constant load between the
target and the conditional jump, or with the first jump conditional is
exact, as is every variant of set 223.  selcc emits no jump to the next
instruction (thread_jumps removes it).  Not established.
