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
wait in a nested loop; set 16 csmith's crc32_gentab loop; set 17 a
compute's result made a DAG register and used at once; set 18 a store
loop whose base comes from a frame-pointer MODIFY; set 19 the
instruction-conflict cache; set 20 stores to the code's block after a wait; set
21 stores to it in loops of a few passes; set 22 the same on a loop's
first pass, place by place; set 23 EMUCLK timelines of a first pass; set 24 those crossed with a
store to the code's block last; set 25 short loops with a product,
shifted; set 26 a store last in loops of 1 to 5; set 27 loops of one
instruction entered once or in a row; set 28 the instruction-conflict
cache; set 29 which fetch a PM access puts off; set 30 the cache near a
branch, pass by pass; set 31 code in L2 against where it falls; set 32
RFRAME's DAG timing; set 33 an L2 load after an L2 store; set 34 a
product at each place of a short loop; set 35 products in short loops
of several passes; set 36 a shift reading a conditional result; set 37
cctest_csmith_9a21e5c7's nested store loop; set 38 loads from L2 in short
loops; set 39 a system MMR read against what follows it; set 40
code in L2 timed instruction by instruction; set 41 a product's wait at each
place of short loops; set 42 float waits and the wrap; set 43 an ALU
result multiplied k later; set 44 late results made last in a loop; set 45
conditional computes in tiny loops; set 46 what a short L2 loop leaves
behind; set 47 stores to L2 in line; set 81 float computes conditional
on the flags of the one before, as an IEEE divide has them; set 82 which
setters and which followers make set 81's wait; set 83 a failed
condition against a late operand, and the other one-operand operations;
set 84 the values one-operand operations give, whatever their Ry field;
set 85 set 82's wait against which registers the two write and read;
set 86 the same wait after a product or a conditional result in R0;
set 87 cctest_divmod_signs's sign fix-up, with its conditions each way.
The logs of sets 81 to 83 and 85 to 87 come from builds by a selas that
wrote a one-operand compute's Ry field as 0 (dbff615e); built by a later
selas, which writes Rx there, those computes wait for nothing they do not
read; set 88 the end of libsel's double divide refinement, piece by
piece; set 89 libsel putchar's poll of UART0_STAT, piece by piece; set 90 when
UART0 reports a character written from idle sent; set 91 a taken
conditional jump after a system MMR read, timed pass by pass; set 92 the
same with NOPs, a DAG write, a delayed or an unconditional jump about it;
set 93 TIMER0 against UART0 reads, alone, in pairs and in loops; set
94 characters written back to back as putchar does, each write stamped;
set 95 a TIMER0 read k NOPs after a write to TIMER0 or to UART0; set 96
what follows a write to UART0_THR: NOPs, an L1 load, a DAG use; set 97
putchar's way out of its poll: a taken jump on the AND of the status;
set 98 putchar's write of THR through an I4 set just before, against a
load or store in block 1 the same way; set 99 two MR reads in a row, by
destination; set 100 what reads a TRUNC or FIX result next, and a TRUNC
whose load conflicts with the fetch; set 101 a PM read in a hardware
loop, the conflict cache on and off; set 102 a 64-bit FLOAT after a
compute into R0, the register its unused Ry field names; set 103 a
multiply whose operands come from fixed-point computes one or two
instructions before; set 104 a late result made last in a counter loop
and read right after it; set 105 a dual move in one block at each place
of loops of 1 to 4, and first in a loop of 2 that waits for its last;
set 106 set 51's nesting with a DM or PM store or load in the code's
block or block 1, 1 to 3 inner passes; set 107 a loop of one DM load or
store in the code's block, block 1 or L2, 1 to 4 passes; set 108 a dual
move first in a loop of 3, as cctest_perf_dag_reuse's: what follows it,
in one block or two, 2 to 128 passes; set 109 the same loop, 128
passes, its DAG registers written 0 to 3 NOPs before the DO, or long
before; set 110 set 106's nesting with the outer loop run 1 or 2 times;
set 111 selcc's long initializer copy, a PM read every sixth
instruction, moved by 0 to 7 NOPs, 16 to 96 of them; set 112 a missed
PM read's cycle against a DAG wait of the instruction it falls on, in
line, past a jump and in a loop; set 113 a shift or field extract by
an immediate as a setter of the flags, before a conditional compute or
jump, and made conditional itself; set 114 a product or an ALU result
read by an ALU operation whose flags a conditional jump tests next, NOPs
between, taken or not; set 115 a PM write alone or in an instruction
with a product or an ALU operation, in a jump loop, after a PM read or
not, the conflict cache on and off; set 116 a PM or DM access 1 to 4
instructions before a loop's end, which is a conditional jump out and a
jump back or one conditional jump back; set 117 a PM write d = 1 to 5
instructions before the taken jump that ends a pass, for four endings;
set 118 which units' operations a condition waits for: an ALU,
multiplier or shifter operation, fixed or float, right before a jump or
a conditional compute testing ALU, multiplier or shifter flags; set 119
the values and SV and SZ of LSHIFT, ASHIFT and ROT over operands and
shifts left and right, past 32 too; set 120 a PM write followed by every
sequence of up to three of a NOP, an ALU operation, a conditional jump
not taken and a product before a jump back, against a DM write; set 121
loads and stores through the stack at word offsets 0 to 7, alone, in
pairs and beside a compute, code in block 0 or 1; set 122 byte and short
loads and stores, alone, after their I register is set and back to back;
set 123 MODE1's PEYEN and broadcast bits set and cleared, and broadcast
loads through I9 in a SIMD region; set 124 cctest_csmith_95a80f5f's
loop: two PM writes before a taken jump, its target moved 0 to 5 short
words; set 125 cctest_perf_fixed_counts's pipelined dot: a product read
across the wrap of a two-instruction hardware loop, the count an
immediate or a register; set 126 cctest_gcc_pr91137's inner loop: I4
set first in a body of three and used last, 1 to 70 passes; set 127
the same with a NOP or a DAG operation before the DO or after the
loop, a load last, or a second DAG access between, and with I0 loaded
once or followed by 2 to 4 NOPs; set 128 I0 loaded in the body so that
its use waits 0 to 4 cycles, I4 written before the wait and used after;
set 129 cctest_perf_far_exit's loop unrolled by modulo variable expansion;
set 130 its kernel alone, with its load pairs, fewer or none; set 131
that kernel with NOPs before the DO or after the loop; set 132 its two
load pairs moved apart, together, rotated, or one to two blocks; set
133 one or two load pairs to one block at each place of NOP bodies; set
134 the first read of UART0_STAT that sees a character sent, to the cycle;
set 135 the same for two characters written back to back; set 136
loads from L2 in short loops, a DM and a PM load of one word; set 137
such loads beside a NOP, a product or a sum; set 138 an L2 load right
after a store through the I4 just written, against the system clock;
set 139 a PM store right before a DM store through an I4 just written;
set 140 an L2 load of another word k instructions after a byte or word
store to L2, or two byte stores, against the system clock; set 141 the
same after short stores, four byte and short stores, or two bytes three
apart; set 142 polybench lu's init_array loops, an outer loop that tests
its count around an inner one; set 143 the same with lu's own inner
body, in L1 or L2; set 144 that outer loop around an inner loop of one
L2 access; set 145 lu's inner body taken apart; set 146 two L2 stores
back to back last in a loop body; set 147 those in bodies of 2 to 4,
pass by pass; set 148 the same with runs far apart and a load after; set
149 what follows such a pair in the body or after the loop; set 150
libsel's exp_out digit loop, code in L2 or block 0; set 151 code in L2
waiting on a DAG write, a product or an L1 load, then 0 to 8 NOPs; set
152 hardware loops of 2 to 32 instructions in L2, NOPs alone or behind
an L2 or L1 load; set 153 set 150's loop moved by 0 to 7 NOPs; set 160
the SYSCLK phase of L2 reads first in a loop, run by run; set 161 two L2
loads 0 to 6 NOPs apart, in line and first in a loop; set 162 L2 loads
first in long bodies; set 163 polybench heat_3d's inner loop taken
apart; set 164 that loop's end; set 165 an L2 load after one to four L2
stores; set 166 an L2 load at a pass's top after stores to the code's
block; set 167 a conditional jump right after its flags' setter early in
a loop, in L1 and L2 code; set 168 heat_3d's address reloads, a load of
an address from the stack or block 1 then I4 written from it and a load
through it, NOPs between; set 169 heat_3d's spill of a double with what
follows each L2 load varied; set 170 polybench 2mm's nest: an L2 load at
an outer loop's top after an inner loop that reads L2 at its top and
ends on an L2 store; set 171 one or two L2 loads at places of a loop's
first five, bodies of 2 to 10, 1, 2 or 9 passes; set 172 set 48's stamp
loops with one or two L2 loads in the first five, bodies of 5 to 8; set
173 stamp loops ending on two L2 stores, one or none, with L2 reads in
the first five of the words stored or of others; set 174 those reads
through an I4 the body writes just before; set 175 stamp loops of 2 to 6
ending on two L2 stores back to back; set 176 an L2 load and the
instructions up to its first use, and heat_3d's spill of a double
through the frame; set 177 that load and a store after it, of the loaded
register or another, to L1 or L2; set 178 a short-word, byte or word
store to the stack, k NOPs and a one-pass loop of one PM store; set 179
those with the code moved by 0 to 7 NOPs; set 180 byte stores to the
stack, k NOPs and a word load from the word they reach or another; set
181 code run once against loads from its own block, by word and place;
set 182 set 179's k = 0 with the code moved by 0 to 23 NOPs; set 183
the same with the store to block 1 or none; set 184 hardware loops of 1
to 16 loads from the code's own block against loops of NOPs; set 185
those loads alone, beside a PM load from block 1, and the PM load alone;
set 154 EMUCLK around 1 to 24 16-, 32- or 48-bit instructions in L2 at
four places;
set 155 code in L2, every sequence of one to three 16-, 32- and 48-bit
instructions in line, at four places;
set 156 hardware and jump loops of 1 to 12 NOPs in L2, their tops at four
places;
set 157 a late result read next or not, code in L2 or block 0;
set 158 libsel's unsigned-to-decimal digit loop in L2, 1 to 33 passes,
at four places;
set 159 a conditional jump over one instruction, taken or not, code in
L2 at four places;
set 190 set 183's loop with no store, its body, passes and the store's
block varied, at 16 places;
set 191 set 190's loop with NOPs more after it, a DM store in it, and
its PM store to block 1 or PM load at 32 places;
set 192 set 191's loop of a PM store to block 1 with NOPs after it or
before its DO, the conflict cache off, or in a hardware loop, at 32
places;
set 193 set 192's loop with the conflict cache flushed before the runs
or in each, at 32 places;
set 194 set 193's loop run 8 times, each run stamped by EMUCLK, the
conflict cache flushed before or not, at 16 places;
set 195 set 194's loop after a flush and one PM store 0 to 4
instructions before its top;
set 196 set 195's loop after 40 PM stores in a row, near its top or
not;
set 197 set 195's loop after one PM store far before it, its conflict
at 16 places;
set 198 set 197 with a two-pass loop of the store in place of the lone
one;
set 199 set 198 near its good place with 32-bit or 48-bit instructions
between the loops;
set 200 set 198 near its good place, at 6 places;
set 201 set 198's good place with 16 to 4096 NOPs more between the
loops;
set 202 set 198 with a one-pass loop of the store in place of the
two-pass one;
set 203 set 197's lone PM store against two of them 16 parcels apart;
set 204 set 197's lone PM store 40 to 87 parcels before the timed one,
at 3 places;
set 205 set 194's loop of 1 to 8 passes after a flush or after every
set is filled;
set 206 a byte or word store last in a body of 3 to 5 through an I4 the
body sets first, to the code's block or another;
set 207 a wait in a body of 3 to 5 ending on a store to the code's block:
the store's own, a load's or a product's reader's;
set 208 byte and short accesses at an offset from an I register, alone,
in a row, and through an I4 set just before;
set 209 a byte, short or word store of a value made 1 or 2 instructions
before it, and a byte load read by the next instruction;
set 210 counted loops whose conditional jump back tests flags set just
before, and a delayed conditional jump to itself whose slots make the
pass, in line; set 211 those jumps in a DO loop; set 212 what follows
a taken delayed jump waiting on its slots; set 213 a delayed
conditional jump not taken in a DO loop; set 214 a product or a sum a
taken delayed jump's slot makes, read at the target or not; set 215 a
product in slot 2 against what the target holds; set 216 pairs of
computes in the slots, against the same before a plain jump; set 217
PM-bus stores and loads through an I8 set just before, back to back,
in a DO loop of 1 or 2 or in line; set 218 set 216's product in slot 2
by where it goes; set 219 that product against the instruction after
the slots, which does not run; set 220 a product into R0 or R3 and the
compute after it, in line; set 221 a conditional jump at each place
of a DO loop's first five, against its flags' setter; set 222 loads
from L2 in line over the PM bus and the DM bus; set 223 a taken
conditional jump forward over 0 to 6 instructions, and a 64-bit equality
test branched on directly or by way of the 0 or 1 it made; set 224 a
conditional jump at the target of a taken one, testing the flags set
before it; set 225 a jump loop ending on such a conditional jump not
taken and an unconditional jump back; set 226 words loaded from the
stack and compared at once before a conditional jump; set 227 a
conditional compute that does not run between a compare and the
conditional jump that tests it; set 228 branches
made conditional instructions: a 64-bit compare's low words compared
under EQ, a conditional transfer read next, a 0 or 1 made without a
branch, a conditional add before a jump, each run or not; set 229 loads
and stores under the condition of the compare before them, run or not,
through an I4 set under it, set before or set unconditionally; set 230
a conditional transfer or add whose condition a conditional COMPU just
before sets or would set, run or not, its register stored or read;
set 231 a 64-bit or 32-bit float compare, then a conditional jump over a
constant load against a conditional transfer or add 0 to 3 instructions
after it; set 232 libsel's 64-bit digit loop test as a jump past the low
words' compare and as that compare under EQ; set 233
cctest_gcc_dgt_crc_4's bit loop, branched or made conditional; set 234
conditional shifts after the AND that sets their condition, one or two;
set 235 which pairs of a conditional shift and the next instruction
wait; set 236 a float add under a compare's condition read by a float
add next; set 237 set 228's diamonds branched and conditional in L2 code
against block 0; set 238 loads and stores through I3 under a compare's
condition, run or not, one or two; set 239 the same through each
block, L2 and the PM bus, after a conditional I4 write, and followed by a
second access or a conditional compute; set 240 conditional DAG and M
register writes, a conditional post-modify access and the use of its I
register further apart, L2 accesses and a PM load at more places; set
241 conditional L2 accesses, the condition set 1 to 5 instructions before,
and conditional PM accesses at 4 places; set 242 the time from a
character written to UART0 from idle to TEMT, against the idle gap
before the write; set 243 a read of UART0_STAT or TIMER0 j NOPs after a
write to UART0_THR made at each phase of SCLK0; set 244 a DO loop
entered from a jump loop, a jump taken in its body from each place to
each later one; set 245 that loop with a jump early in it after NOPs,
conditional or delayed; set 246 loads from L2 over the PM bus in DO
loops by place and spacing, in a jump loop and in line; set 247 a load
of L2 k NOPs after a DO loop whose body loads at place p; set 248 two PM
loads from L2 k NOPs apart, in a DO loop, in line and in a jump loop;
set 249 a character written k NOPs after UART0 is enabled again, against
one written from idle; set 250 1 to 8 system MMR writes, then a TIMER0
read, at each phase of SCLK0; set 251 sets 221 and 245 with the code in
L2; set 252 cctest_gcc_20020406_1's DM and PM loads from L2 after their
I registers' writes, and a PM load g NOPs after a DM or a PM load; set
253 set 247's loop with a PM access, a store or a block conflict at
place p; set 254 a DM then a PM load from L2 k NOPs apart in DO and jump
loops; set 255 a PM load from L2 after a DM load and a store or a block
1 access, and a dual DM and PM load; set 256 a PM or DM load from L2
after a DM load and 1 to 8 stores to L2; set 257 a PM load from L2 d
NOPs after a jump taken or not; set 258 a dual DM and PM load from L2 0
to 4 NOPs after its DM or PM index's write; set 259 a PM load after a DM
load from L2 by the PM word's address; set 260 a PM load from L2 in a DO
loop after a DM load and n stores; set 261
cctest_llvm_bench_polybench_nussinov's inner loop, piece by piece; set
262 sets 247, 254, 257 and 261 with the conflict cache disabled; set 263
sets 222 and 248 with the conflict cache disabled; set 264 two PM loads
from L2 0 to 2 NOPs apart in line and in a jump loop, the conflict cache
on or off; set 265 that pair's time run by run in a jump loop; set 266
the pair in line with NOPs before the closing timer read; set 267 the
pair in line after a DM store, a DM load, an L2 load or none; set 268
the pair after a jump taken or not, and PM loads apart after a store;
set 269 the pair after a PM store or load, an MMR read or an L2 load;
set 270 a PM load from L2 in a DO loop after each kind of access; set
271 two PM loads g NOPs apart in a DO loop after a store; set 272 a dual
DM and PM load in a DO loop after a store; set 273 cctest_tsvc_s4116's
inner loop, with and without its DM half and its gather; set 274 that
loop without its DM half, with what follows the gather varied; set 275
an L2 load through an I register just written, and dual moves before a
PM load; set 276 that load k instructions after the write, and against
what the register held before; set 277 that load farther from the write,
or I1 moved by the DAG; set 278 two loads through one I register, written
before each or walking; set 279 that load
at aligned and unaligned byte addresses; set 280
cctest_llvm_sumarraymalloc's one-instruction PM load loop; set 281
cctest_gcc_dg_loop_unswitch_4's inner loop, and stores to L2 before a PM
load; set 282 that loop's L2 load and store through a pointer it loads;
set 283 set 280's loop against DM loads, longer bodies and the cache off;
set 284 loads and stores where the part has no memory, and the aliases;
set 285 more of them, and two in a row; set 286 one load across the
address spaces; set 287 code in L2 with the IPORT prefetch buffer on; set 288 set 154 at
16 places; set 289 code in L2 stamped instruction by instruction, each
length and mixed, at 16 places; set 290 the same right after a jump, and
32-bit runs with an L1 or L2 load every 2 or 4 stamps; set 291 set 290's
jumps over 48 NOPs, out of reach of the fetches before the jump; set 292
that jump after 0 to 11 stamped 32-bit instructions, at 8 places; set
293 stamps around each of a dozen kinds of instruction in L2 code, at 4
places; set 294 set 283's one-instruction loops of an L2 load timed by
EMUCLK over 4, 16 and 64 passes; set 295 three-instruction SIMD DO
loops between MODE1 writes, data in block 3, as pair_passes makes them
of cctest_perf_dag_reuse's loops; set 296 set 105's dual move first in
loops of 1 to 4, SIMD or not; set 297 set 295's dual-load loop with
each of its other instructions changed; set 298 that loop k NOPs after
the MODE1 write that turns SIMD on, or after one that changes nothing;
set 299 what follows a loop: a MODE1 write 0 to 3 NOPs after it; set
300 set 295's loops at 16 places; set 301 stamps right after those loops,
one an instruction; set 302 UART0's transmit DMA timed from its start
to IRQDONE and TEMT; set 303 W2B and B2W across the address spaces, and
set 286's load at more places; set 304 a decode stall of known length in
code in L2, and runs of one instruction length turning into another; set 305 FADDR
stored beside the stamps of set 289's code, or alone; set 306 a load
from L2 data in code in L2, at each place after stamps, and FADDR a few
instructions after each stamp; set 307 stamps with 16-bit NOPs before,
after or around them, at 6 places; set 308 stamps in groups of 12 or 16
bytes of each instruction length, at 8 places; set 309 stamps between
48-bit instructions of two kinds, a 16-bit NOP among them or none;
sets 310 to 313 dif_g's jammed inner loop, stamped, an instruction at a
time made a NOP, and its PM accesses alone; set 314 one PM load at each
place of DO loops of 6, 8 and 11, 1 to 3 passes; set 315 set 314's
shape turned into set 313's a step at a time; set 316 compare_loops'
loops 87 and 63; set 317 matrixTranspose's loop with each of its five
PM accesses kept or not; set 318 a last-place PM store behind stalls of
other kinds; set 319 set 314's loop run twice, moved by 0 to 15 NOPs;
sets 320 to 323 PM misses close together in one pass, the fetch in
step with the loop's top or not; sets 324 to 326 dif_g's jammed outer
loop, its strides, and run 1 to 4 times by a jump; sets 327 to 329
one-pass loops run again from a jump, spaced 40 to 256 short words;
set 330 FADDR right after a PM load in a loop, round by round; set 331
matrixTranspose's loop run with counts 1 to 4 in turn; sets 332 and 333
cctest_perf_oct_sections's setup loop and cctest_tsvc_s1281's loop,
their data in block 3 or block 1; set 334 s1281's loop with each dual
load's two addresses 0x100 to 0x2EE0 apart; sets 335 and 336 the
one-operand 64-bit computes after a compute into R0 or R1; set 337 a
loop of eight PM reads called, then PM reads in line in L1 or L2 code,
then called again; set 338 that loop, then two PM reads after 0 to 15
NOPs; set 339 sets 67 and 68 with EMUCLK for FADDR; set 340 FADDR after
0 to 23 instructions of one length past a jump; set 341 loops from an
empty conflict cache, a stamp a pass; set 342 a loop, a copy of it 0 to
50 NOPs on, and the loop again; sets 343 and 344 three one-pass loops
with the two spacings set apart, PM loads or FADDR stores; sets 345 and
346 two one-pass loops 38 to 133 short words apart, the same two ways;
set 347 set 345 with FLUSH CACHE before the jump back; set 348 a loop
of 30 with PM loads through its body, from an empty cache; set 349
cctest_perf_oct_sections's filter loop, in SIMD or not; set 402 a
load from the voids of the system space, region by region, two of them
k NOPs apart, and the private space's voids against the code's block;
set 403 C functions in L2 at each parcel of a line, called from block 0;
set 404 DO loops in L2 with their top at each parcel of a line; set
405 the values of LSHIFT and ASHIFT by counts of every class, past
+-128, +-256 and to +-2^31;
set 406 set 404's loops with a taken jump forward inside.
The board's output for each is simcal_mb<set>.log.

usage: simcal_mb.py 1|2|3|4|5|6|7|8|9|10|11|12|13|14|15|16|17|18|19|20|21|22|23|24|25|26|27|28|29|30|31|32|33|34|35|36|37|38|39|40|41|42|43|44|45|46|47|...|139|140|141|142|...|167|168|169|170|171|172|173|174|175|176|177|178|179|180|181|182|183|184|185|154|155|156|157|158|159|190|191|192|193|194|195|196|197|198|199|200|201|202|203|204|205|206|207|208|209|210|211|212|213|214|215|216|217|218|219|220|221|222|223|224|225|226|227|228|229|230|231|232|233|234|235|236|237|238|239|240|241|242|243|244|245|246|247|248|249|250|251|252|253|254|255|256|257|258|259|260|261|262|263|264|265|266|267|268|269|270|271|272|273|274|275|276|277|278|279|280|281|282|283|284|285|286|287|288|289|290|291|292|293|294|295|296|297|298|299|300|301|302|303|304|305|306|307|308|309|310|311|312|313|314|315|316|317|318|319|320|321|322|323|324|325|326|327|328|329|330|331|332|333|334|335|336|337|338|339|340|341|342|343|344|345|346|347|348|349|366|367|368|369|370|371|372|373|374|375|376|377|378|379|380|381|382|383|384|385 <case.c>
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
    lp("csmith_store", ["R4 = 0x7a832397;", "R2 = 0x40cc74bf;", "R0 = R1 + R4;", "I4 = R3;",
                        "DM(0x0, I4) = R4;", "R1 = PASS R0, DM(0x1, I4) = R2;"])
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


def set17():
    # A compute's result made a DAG register and used at once, as
    # csmith's address arithmetic compiles; then one thing changed at a
    # time.  In line, 64 copies a pass.
    for name, body in (
            ("and_dw_rd", "R5 = R3 AND R3; I4 = R5; R1 = DM(I4, M5);"),
            ("and_dw_rd_fused", "R5 = R3 AND R3; I4 = R5; R0 = R1 AND R4, R1 = DM(I4, M5);"),
            ("and_dw_wr", "R5 = R3 AND R3; I4 = R5; DM(I4, M5) = R1;"),
            ("and_dw_rd_off", "R5 = R3 AND R3; I4 = R5; R1 = DM(1, I4);"),
            ("and_nop_dw_rd", "R5 = R3 AND R3; NOP; I4 = R5; R1 = DM(I4, M5);"),
            ("and_dw_nop_rd", "R5 = R3 AND R3; I4 = R5; NOP; R1 = DM(I4, M5);"),
            ("other_dw_rd", "R5 = R3 AND R3; I4 = R3; R1 = DM(I4, M5);"),
            ("nop_dw_rd", "NOP; I4 = R3; R1 = DM(I4, M5);"),
            ("and_dw", "R5 = R3 AND R3; I4 = R5; NOP;"),
            ("and_nop_nop", "R5 = R3 AND R3; NOP; NOP;"),
            ("wr_rd_same", "R0 = R0 + R4; DM(0, I0) = R0; R1 = DM(0, I0);"),
            ("wr_rd_other", "R0 = R0 + R4; DM(0, I0) = R0; R1 = DM(1, I0);"),
            ("wr_nop_rd_same", "R0 = R0 + R4; DM(0, I0) = R0; NOP; R1 = DM(0, I0);")):
        v(f"dc_{name}", B0, "j", body)


def set18():
    # csmith's two-pass store loop whose base comes from a frame-pointer
    # MODIFY, as func_5 of cctest_csmith_8fbc59c1 compiles it; then one
    # thing changed at a time: the base, the loop body, what follows the
    # loop, the outer count kept in I8 or in R2, the loop unrolled.  256 runs.
    def q(text):
        return '"' + text + ' "'

    I6M = "I6 = MODIFY(I6, -0x22)(NW); R1 = I6; I6 = MODIFY(I6, 0x22)(NW);"
    body = ["R4 = 0x7A832397;", "R3 = 0x40CC74BF;", "R0 = R1 + R5;", "I4 = R1;", "DM(0x0, I4) = R4;",
            "R1 = PASS R0, DM(0x1, I4) = R3;"]

    def loop(ins):
        return "R5 = 8; LCNTR = 2, DO {L}e UNTIL LCE; " + " ".join(ins[:-1]) + " {L}e: " + ins[-1]

    def i8(name, text):
        v(f"sb_{name}", B0, "raw", q("R2 = I3; R5 = 256; I8 = R5; {L}t: " + text +
                                     " R5 = I8; R5 = R5 - 1; I8 = R5; IF NE JUMP {L}t;"))

    def r2(name, text):
        v(f"sb_{name}", B0, "raw", q("R2 = 256; {L}t: " + text + " R2 = R2 - 1; IF NE JUMP {L}t;"))

    i8("i6_mod", I6M + " " + loop(body) + " R1 = 0x4;")
    i8("i3_read", "NOP; R1 = I3; NOP; " + loop(body) + " R1 = 0x4;")
    i8("pass", I6M + " " + loop(body[:2] + ["R0 = PASS R1;"] + body[3:]) + " R1 = 0x4;")
    i8("no_after", I6M + " " + loop(body))
    i8("nop_after", I6M + " " + loop(body) + " NOP;")
    r2("r2", I6M + " " + loop(body) + " R1 = 0x4;")
    r2("r2_no_after", I6M + " " + loop(body))
    r2("r2_unrolled", I6M + " R5 = 8; " + " ".join(body + body) + " R1 = 0x4;")
    i8("unrolled", I6M + " R5 = 8; " + " ".join(body + body) + " R1 = 0x4;")
    passbody = body[:2] + ["R0 = PASS R1;"] + body[3:]
    r2("r2_pass", I6M + " " + loop(passbody))
    r2("r2_pass_no_r5", I6M + " " + loop(passbody).replace("R5 = 8; ", ""))
    r2("r2_pass_nop_r5", I6M + " " + loop(passbody).replace("R5 = 8; ", "NOP; "))
    r2("r2_pass_r5_nop", I6M + " " + loop(passbody).replace("R5 = 8; ", "R5 = 8; NOP; "))
    r2("r2_pass_r2const", I6M + " " + loop(passbody).replace("R5 = 8; ", "").replace("R3", "R5"))
    r2("r2_set15", "R1 = R3; " + loop(passbody).replace("R5 = 8; ", "").replace("R3", "R5"))
    i8("empty", "NOP;")
    r2("r2_empty", "NOP;")


def set19():
    # The instruction-conflict cache (Programming Reference, Instruction-
    # Conflict Cache Control): N stores in line to the block the code runs
    # from, 16 passes of a jump loop; against no conflict, with the cache
    # disabled (MODE2.CADIS) and flushed each pass.
    def q(text):
        return '"' + text + ' "'

    def rep(name, ins, n, pre="", post=""):
        v(f"cc_{name}", B0, "raw", q(pre + " R2 = 16; {L}t: " + " ".join([ins] * n) +
                                     " R2 = R2 - 1; IF NE JUMP {L}t; " + post))

    WR0, WR1, RD0 = "DM(I3, M5) = R0;", "DM(I0, M5) = R0;", "R1 = DM(I3, M5);"
    WR0L = "R1 = R1 + R4, DM(I3, M5) = R0;"
    for n in (8, 16, 24, 32, 40, 48, 64):
        rep(f"wr0_{n}", WR0, n)
        rep(f"wr1_{n}", WR1, n)
    for n in (16, 64):
        rep(f"rd0_{n}", RD0, n)
        rep(f"wr0l_{n}", WR0L, n)
        rep(f"cadis_wr0_{n}", WR0, n, "BIT SET MODE2 0x10; NOP;", "BIT CLR MODE2 0x10; NOP;")
    for n in (1, 2, 3, 4, 6, 8, 16, 64):
        for tag, ins in (("wr0", WR0), ("wr1", WR1)):
            body = " ".join([ins] * (n - 1)) + " {L}e: " + ins if n > 1 else "{L}e: " + ins
            v(f"cc_do_{tag}_{n}", B0, "raw", q("LCNTR = 16, DO {L}e UNTIL LCE; " + body + " NOP;"))
    for n in (2, 6):
        for k in range(n):
            for tag, ins in (("wr0", WR0), ("wr1", WR1)):
                body = ["NOP;"] * n
                body[k] = ins
                v(f"cc_at_{tag}_{n}_{k}", B0, "raw", q("LCNTR = 256, DO {L}e UNTIL LCE; " + " ".join(body[:-1]) +
                                                       " {L}e: " + body[-1] + " NOP;"))
    for tag, pre, ins in (("i3_m5", "", "DM(I3, M5) = R0;"), ("i3_imm", "", "DM(0x0, I3) = R0;"),
                          ("i4fp_m5", "I6 = MODIFY(I6, -0x22)(NW); R1 = I6; I6 = MODIFY(I6, 0x22)(NW); I4 = R1;",
                           "DM(I4, M5) = R0;"),
                          ("i4fp_imm", "I6 = MODIFY(I6, -0x22)(NW); R1 = I6; I6 = MODIFY(I6, 0x22)(NW); I4 = R1;",
                           "DM(0x0, I4) = R0;"),
                          ("i4b1_imm", "I4 = I0;", "DM(0x0, I4) = R0;")):
        v(f"cc_form_{tag}", B0, "raw", q(pre + " NOP; NOP; NOP; NOP; NOP; LCNTR = 256, DO {L}e UNTIL LCE; " + ins +
                                         " NOP; {L}e: NOP; NOP;"))
    v("cc_flush_each_wr0_16", B0, "raw", q("R2 = 16; {L}t: FLUSH CACHE; NOP; " + " ".join([WR0] * 16) +
                                           " R2 = R2 - 1; IF NE JUMP {L}t;"))
    v("cc_flush_each_wr1_16", B0, "raw", q("R2 = 16; {L}t: FLUSH CACHE; NOP; " + " ".join([WR1] * 16) +
                                           " R2 = R2 - 1; IF NE JUMP {L}t;"))


def set20():
    # Stores to the block the code runs from right after a wait: a DAG
    # register written and used next, a product used next, or no wait;
    # then k stores to block 0 (or block 1).  A hardware loop of 256 passes.
    def q(text):
        return '"' + text + ' "'

    WR0, WR1 = "DM(I3, M5) = R0;", "DM(I0, M5) = R0;"
    waits = (("dag", ["I4 = R3;", "R1 = DM(I4, M5);"]),
             ("mul", ["R0 = R0 * R4 (SSI);", "R5 = R0 + R1;"]),
             ("none", ["NOP;", "NOP;"]))
    for wname, wait in waits:
        for k in range(0, 9):
            for tag, ins in (("b0", WR0), ("b1", WR1)):
                if k == 0 and tag == "b1":
                    continue
                body = wait + [ins] * k + ["NOP;", "NOP;"]
                v(f"st_{wname}_{tag}_{k}", B0, "raw", q("LCNTR = 256, DO {L}e UNTIL LCE; " + " ".join(body[:-1]) +
                                                        " {L}e: " + body[-1] + " NOP;"))
    # The store is the instruction that waits for its DAG register.
    for tag, base in (("b0", "R5 = I3;"), ("b1", "R5 = I0;")):
        for name, body in (("own", ["I4 = R5;", "DM(0x0, I4) = R0;", "NOP;", "NOP;"]),
                           ("own_next", ["I4 = R5;", "DM(0x0, I4) = R0;", "DM(0x1, I4) = R0;", "NOP;", "NOP;"]),
                           ("own_far", ["I4 = R5;", "NOP;", "NOP;", "NOP;", "NOP;", "DM(0x0, I4) = R0;", "NOP;", "NOP;"]),
                           ("set18", ["R4 = 0x7A832397;", "R3 = 0x40CC74BF;", "R0 = PASS R1;", "I4 = R1;",
                                      "DM(0x0, I4) = R4;", "R1 = PASS R0, DM(0x1, I4) = R3;"])):
            pre = base + (" R1 = R5;" if name == "set18" else "")
            v(f"st_{name}_{tag}", B0, "raw", q(pre + " LCNTR = 256, DO {L}e UNTIL LCE; " + " ".join(body[:-1]) +
                                               " {L}e: " + body[-1] + " NOP; R3 = I0;"))


def set21():
    # Stores to the code's block (b0) or another (b1) in a loop of n
    # passes entered afresh from a jump loop of 256 runs: which conflicts
    # the board charges.
    def q(text):
        return '"' + text + ' "'

    bodies = (("set18", ["R4 = 0x7A832397;", "R3 = 0x40CC74BF;", "R0 = PASS R1;", "I4 = R1;", "DM(0x0, I4) = R4;",
                         "R1 = PASS R0, DM(0x1, I4) = R3;"]),
              ("plain", ["DM(I4, M5) = R0;", "NOP;", "NOP;", "NOP;"]),
              ("last", ["NOP;", "NOP;", "NOP;", "DM(I4, M5) = R0;"]),
              ("two", ["NOP;", "DM(I4, M5) = R0;", "DM(I4, M5) = R0;", "NOP;"]))
    for name, body in bodies:
        for n in (1, 2, 3, 4, 8):
            for tag, base in (("b0", "R5 = I3;"), ("b1", "R5 = I0;")):
                v(f"np_{name}_{n}_{tag}", B0, "raw",
                  q(base + " R2 = 256; {L}t: R1 = R5; I4 = R5; NOP; NOP; NOP; NOP; LCNTR = " + str(n) +
                    ", DO {L}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " + body[-1] +
                    " R2 = R2 - 1; IF NE JUMP {L}t; R3 = I0;"))


def set22():
    # One pass of an 8-instruction loop entered afresh 256 times: a
    # store that waits for its DAG register, or two stores in a row, at
    # each place, to the code's block (b0) or another (b1).
    def q(text):
        return '"' + text + ' "'

    def lp(name, body, base):
        v(f"fp_{name}", B0, "raw", q(base + " R2 = 256; {L}t: I4 = R5; NOP; NOP; NOP; NOP; LCNTR = 1, DO {L}e UNTIL LCE; " +
                                     " ".join(body[:-1]) + " {L}e: " + body[-1] + " R2 = R2 - 1; IF NE JUMP {L}t;"))

    for tag, base in (("b0", "R5 = I3;"), ("b1", "R5 = I0;")):
        for u in range(1, 7):
            body = ["NOP;"] * 8
            body[u - 1], body[u] = "I4 = R5;", "DM(0x0, I4) = R0;"
            lp(f"wait_u{u}_{tag}", body, base)
            body = ["NOP;"] * 8
            body[u - 1], body[u] = "I4 = R5;", "R0 = DM(0x0, I4);"
            lp(f"rwait_u{u}_{tag}", body, base)
        for p in range(0, 7):
            body = ["NOP;"] * 8
            body[p], body[p + 1] = "DM(I4, M5) = R0;", "DM(I4, M5) = R0;"
            lp(f"two_p{p}_{tag}", body, base)
            body = ["NOP;"] * 8
            body[p] = "DM(I4, M5) = R0;"
            lp(f"one_p{p}_{tag}", body, base)


def set23():
    # Where the cycles go on a loop's first pass: every free place of the
    # body stamps EMUCLK into buf1 (block 1), so the board's own timeline
    # prints beside selsim's.  One pass of 10 (or 2 passes of 5), the loop
    # entered once; a DAG wait, a store to the code's block, or a store
    # that waits for its DAG register at each place.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"

    def lp(name, body, n=1):
        v(f"ft_{name}", B0, "trace", q(T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " +
                                        body[-1] + " " + T))

    lp("plain", [T] * 10)
    lp("plain2", [T] * 5, 2)
    for k in range(1, 8):
        body = [T] * 10
        body[k - 1], body[k] = "I4 = R3;", "R1 = DM(I4, M5);"
        lp(f"dag_k{k}", body)
        body = [T] * 10
        body[k] = "DM(I3, M5) = R0;"
        lp(f"b0_p{k}", body)
        body = [T] * 10
        body[k - 1], body[k] = "I4 = I3;", "DM(I4, M5) = R0;"
        lp(f"dagb0_k{k}", body)
    for p in range(0, 9):
        body = [T] * 10
        body[p], body[p + 1] = "DM(I3, M5) = R0;", "DM(I3, M5) = R0;"
        lp(f"two_p{p}", body)
    body = [T] * 10
    body[9] = "DM(I3, M5) = R0;"
    lp("b0_p9", body)
    for k in (1, 2, 3, 4):
        for j in (1, 2, 3):
            if k + j > 9:
                continue
            body = [T] * 10
            body[k - 1], body[k], body[k + j] = "I4 = R3;", "R1 = DM(I4, M5);", "DM(I3, M5) = R0;"
            lp(f"dag_k{k}_b0_j{j}", body)
    for k in (1, 2, 3):
        for j in (2, 3):
            body = [T] * 10
            body[k - 1], body[k], body[k + j - 1], body[k + j] = "I4 = R3;", "R1 = DM(I4, M5);", "I4 = R3;", "R1 = DM(I4, M5);"
            lp(f"dag_k{k}_dag_j{j}", body)
    for k in (1, 2, 3, 4, 5):
        body = [T] * 10
        body[k - 1], body[k] = "R1 = R1 * R4 (SSI);", "R0 = R1 + R4;"
        lp(f"mul_k{k}", body)
    for k in (1, 2, 3):
        body = [T] * 5
        body[k - 1], body[k] = "I4 = R3;", "R1 = DM(I4, M5);"
        lp(f"dag2_k{k}", body, 2)
        body = [T] * 5
        body[k] = "DM(I3, M5) = R0;"
        lp(f"b02_p{k}", body, 2)
    for k in (1, 2, 3, 4, 5):
        for tag, last in (("b0", "DM(I3, M5) = R0;"), ("b1", "DM(I2, M5) = R0;")):
            for n, ln in ((1, 10), (2, 6)):
                body = [T] * ln
                body[k - 1], body[k], body[-1] = "I4 = R3;", "R1 = DM(I4, M5);", last
                lp(f"dag_k{k}_last{tag}_n{n}", body, n)
    s18 = ["R4 = 0x7A832397;", "R5 = 0x40CC74BF;", "R2 = PASS R1;", "I4 = R1;", "DM(0x0, I4) = R4;",
           "R1 = PASS R2, DM(0x1, I4) = R5;"]
    for tag, base in (("b0", "R1 = I3;"), ("b1", "R1 = I2;")):
        for n in (1, 2):
            v(f"ft_s18_{tag}_n{n}", B0, "trace", q(base + " " + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " +
                                                   " ".join(s18[:-1]) + " {L}e: " + s18[-1] + " " + T))
            for vname, body in (("one", s18[:5] + ["R1 = PASS R2;"]),
                                ("post", s18[:4] + ["DM(I4, M5) = R4;", s18[5]]),
                                ("ii", s18[:3] + ["I4 = I3;" if tag == "b0" else "I4 = I2;"] + s18[4:]),
                                ("one_post", s18[:4] + ["DM(I4, M5) = R4;", "R1 = PASS R2;"]),
                                ("nop4", s18[:4] + ["NOP;"] + s18[4:])):
                v(f"ft_s18{vname}_{tag}_n{n}", B0, "trace", q(base + " " + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " +
                                                              " ".join(body[:-1]) + " {L}e: " + body[-1] + " " + T))
            st = [s18[0], T, s18[1], T, s18[2], T, s18[3], s18[4], T, s18[5]]
            v(f"ft_s18t_{tag}_n{n}", B0, "trace", q(base + " " + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " +
                                                    " ".join(st[:-1]) + " {L}e: " + st[-1] + " " + T))


def set24():
    # set 23's timelines crossed: a wait (DAG register, product, store to
    # the code's block) at each place of a 10-instruction body, the last
    # instruction a store to the code's block or not, 1 and 2 passes.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    waits = {"dag": ("I4 = R3;", "R1 = DM(I4, M5);"), "mul": ("R1 = R1 * R4 (SSI);", "R5 = R1 + R4;"),
             "b0": (None, "DM(I3, M5) = R0;")}
    for wname, (pre, use) in waits.items():
        for k in range(1, 7):
            for last in ("lt", "l0"):
                for n in (1, 2):
                    body = [T] * 10
                    if pre:
                        body[k - 1] = pre
                    body[k] = use
                    if last == "l0":
                        body[9] = "DM(I3, M5) = R0;"
                    v(f"x_{wname}{k}_{last}_n{n}", B0, "trace", q(T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " +
                                                                  " ".join(body[:-1]) + " {L}e: " + body[-1] + " " + T))
    for ln in (2, 3, 4, 5, 6, 7, 8, 9, 10):
        for n in (1, 2, 3):
            for tag, last in (("lt", T), ("l0", "DM(I3, M5) = R0;")):
                body = [T] * (ln - 1) + [last]
                v(f"x_len{ln}_{tag}_n{n}", B0, "trace", q(T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " +
                                                          " ".join(body[:-1]) + " {L}e: " + body[-1] + " " + T))
    for at in (0, 1, 2):
        for u in (2, 3, 4, 5, 6, 0):
            if u and u <= at + 1:
                continue
            body = [T] * 10
            body[at] = "R1 = DM(I4, M5);"
            if u:
                body[u - 1], body[u] = "I4 = R3;", "R1 = DM(I4, M5);"
            v(f"x_pre{at}_u{u}", B0, "trace", q("I4 = R3; " + T + " LCNTR = 1, DO {L}e UNTIL LCE; " +
                                                 " ".join(body[:-1]) + " {L}e: " + body[-1] + " " + T))
    for last in ("lt", "l0"):
        for n in (1, 2):
            body = [T] * 10
            if last == "l0":
                body[9] = "DM(I3, M5) = R0;"
            v(f"x_none_{last}_n{n}", B0, "trace", q(T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(body[:-1]) +
                                                    " {L}e: " + body[-1] + " " + T))


def set25():
    # The short loops with a product that run a cycle a run slower on the
    # board than charged (sets 8, 10, 12) and their neighbours that do
    # not, each shifted by 0 to 3 NOPs before the DO; 256 runs.
    def q(text):
        return '"' + text + ' "'

    MUL, USE = "R0 = R0 * R4 (SSI);", "R0 = R0 + R1;"
    bodies = (("l2_u1", [MUL, USE]), ("l2_wrap", [USE, MUL]), ("l3_u1", [MUL, USE, "NOP;"]),
              ("l3_u2", ["NOP;", MUL, USE]), ("l3_wrap", [USE, "NOP;", MUL]), ("l3_nouse", [MUL, "NOP;", USE]),
              ("l4_u1", [MUL, USE, "NOP;", "NOP;"]), ("l4_wrap", [USE, "NOP;", "NOP;", MUL]),
              ("l3_alu", ["R0 = R0 + R4;", USE, "NOP;"]))
    for name, ins in bodies:
        for pad in range(4):
            for n in (1, 3):
                inner = q("NOP; " * pad + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(ins[:-1]) + " {L}e: " + ins[-1])
                v(f"ma_{name}_p{pad}_n{n}", B0, "raw", q("R5 = 256; I4 = R3; {L}t:") + " " + inner + " " +
                  q("NOP; " * (3 - pad) + "R5 = R5 - 1; IF NE JUMP {L}t;"))


def set26():
    # A store to the code's block (b0) or another (b1) last in a loop of 1
    # to 5 instructions, its DAG register written just before the DO or
    # not, 1 or 2 passes; 256 runs.
    def q(text):
        return '"' + text + ' "'

    for ln in (1, 2, 3, 4, 5):
        for pre in ("dw", "no"):
            for tag, base in (("b0", "I3"), ("b1", "I2")):
                for n in (1, 2):
                    body = ["NOP;"] * (ln - 1) + ["DM(I4, M6) = R0;"]
                    before = f"I4 = {base};" if pre == "dw" else f"NOP; NOP; NOP; NOP; NOP; I4 = {base}; NOP; NOP; NOP; NOP; NOP;"
                    if pre == "dw":
                        before = "NOP; NOP; NOP; NOP; NOP; NOP; NOP; NOP; NOP; NOP; " + before
                    inner = (before + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " + body[-1])
                    v(f"ls_l{ln}_{pre}_{tag}_n{n}", B0, "raw", q("R5 = 256; {L}t: " + inner + " R5 = R5 - 1; IF NE JUMP {L}t;"))


def set27():
    # Loops of one instruction timed with EMUCLK stamps around each: entered
    # once, or three in a row, counts 1 to 4, against loops of two.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for n in (1, 2, 4):
        for ln in (1, 2):
            body = ["NOP;"] * (ln - 1) + ["R1 = R1 + R4;"]
            one = f"LCNTR = {n}, DO {{L}}e{{k}} UNTIL LCE; " + " ".join(body[:-1]) + " {L}e{k}: " + body[-1]
            v(f"o1_l{ln}_n{n}", B0, "trace", q(T + " " + one.replace("{k}", "a") + " " + T))
            v(f"o3_l{ln}_n{n}", B0, "trace", q(T + " " + " ".join(one.replace("{k}", k) + " " + T for k in "abc")))
    # As cctest_csmith_3eee406e's func_7 compiles: a loop of one store to
    # the frame, its base from a frame-pointer MODIFY, 1 to 6 passes.
    for n in (1, 2, 3, 4, 5, 6):
        for tag, pre in (("fp", "I6 = MODIFY(I6, -0x46)(NW); R0 = I6; I6 = MODIFY(I6, 0x46)(NW); I0 = R0;"),
                         ("b1", "R0 = I2; NOP; NOP; I0 = R0;")):
            v(f"of_{tag}_n{n}", B0, "raw", q("R5 = 256; I9 = I0; {L}t: " + pre +
                                             f" LCNTR = {n}, DO {{L}}e UNTIL LCE; {{L}}e: DM(I0, M6) = R1; R2 = 0x0; " +
                                             "R5 = R5 - 1; IF NE JUMP {L}t; I0 = I9;"))
    # As csmith's func_16 compiles: a loop of one store, nested or not,
    # its DAG register written just before the DO; PM or DM, block 0 or 1.
    for bus, st in (("pm", "PM(I8, M14) = R3;"), ("dm", "DM(I4, M5) = R3;")):
        ireg = "I8" if bus == "pm" else "I4"
        for tag, base in (("b0", "I3"), ("b1", "I0")):
            for n in (1, 3):
                v(f"on_{bus}_{tag}_n{n}", B0, "raw", q(f"R0 = {base}; R1 = 0; R5 = 64; {{L}}t: LCNTR = 4, DO {{L}}o UNTIL LCE; {ireg} = R0; " +
                                                      f"LCNTR = {n}, DO {{L}}e UNTIL LCE; {{L}}e: {st} {{L}}o: R0 = R0 + R1; " +
                                                      "R5 = R5 - 1; IF NE JUMP {L}t;"))
                v(f"os_{bus}_{tag}_n{n}", B0, "raw", q(f"R0 = {base}; R5 = 256; {{L}}t: {ireg} = R0; " +
                                                      f"LCNTR = {n}, DO {{L}}e UNTIL LCE; {{L}}e: {st} R0 = 0x0; R0 = {base}; " +
                                                      "R5 = R5 - 1; IF NE JUMP {L}t;"))
    for name, ins in (("alu", "R1 = R1 + R4;"), ("st", "DM(I2, M6) = R0;"), ("st0", "DM(I2, M5) = R0;"),
                      ("ld", "R1 = DM(I2, M6);")):
        for n in (1, 2):
            v(f"o1_{name}_n{n}", B0, "trace", q(T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; {{L}}e: {ins} " + T))
            v(f"oj_{name}_n{n}", B0, "raw", q("R5 = 256; {L}t: NOP; NOP; NOP; NOP; NOP; " +
                                              f"LCNTR = {n}, DO {{L}}e UNTIL LCE; {{L}}e: {ins} R5 = R5 - 1; IF NE JUMP {{L}}t;"))
            v(f"ojn_{name}_n{n}", B0, "raw", q("R5 = 256; {L}t: NOP; NOP; NOP; NOP; NOP; " +
                                               f"LCNTR = {n}, DO {{L}}e UNTIL LCE; {{L}}e: {ins} NOP; NOP; R5 = R5 - 1; IF NE JUMP {{L}}t;"))


def set28():
    # The instruction-conflict cache: N PM reads in line, 16 passes of a
    # jump loop, from block 1 and from the code's block 0; with the cache
    # disabled (MODE2.CADIS) and with N NOPs (no PM access) to compare.
    def q(text):
        return '"' + text + ' "'

    for n in (1, 2, 4, 8, 12, 16, 20, 24, 28, 32, 40, 48, 64):
        for tag, ins in (("pm1", "R0 = PM(I8, M13);"), ("pm0", "R0 = PM(I9, M13);"), ("nop", "NOP;")):
            v(f"cc_{tag}_{n}", B0, "raw", q("R2 = 16; {L}t: " + " ".join([ins] * n) + " R2 = R2 - 1; IF NE JUMP {L}t;"))
    for n in (8, 32):
        v(f"cc_cadis_pm1_{n}", B0, "raw", q("BIT SET MODE2 0x10; NOP; R2 = 16; {L}t: " + " ".join(["R0 = PM(I8, M13);"] * n) +
                                            " R2 = R2 - 1; IF NE JUMP {L}t; BIT CLR MODE2 0x10; NOP;"))


def set29():
    # Which fetch a PM access puts off: PM reads (and dual moves) in
    # straight code between EMUCLK stamps, timed on a second call, so a
    # read whose postponed fetch the conflict cache holds costs nothing.
    def q(text):
        return '"' + text + ' "'

    T, PM, DU = "DM(I0, M6) = EMUCLK;", "R0 = PM(I8, M13);", "R0 = R0 + R1, R4 = DM(I2, M5), R3 = PM(I8, M13);"
    v("pc_alt", B0, "trace", q(" ".join([T, PM] * 8 + [T])))
    v("pc_run8", B0, "trace", q(" ".join([T] + [PM] * 8 + [T] * 8)))
    v("pc_run2", B0, "trace", q(" ".join([T] + [PM] * 2 + [T] * 8)))
    v("pc_sp4", B0, "trace", q(" ".join(([T, PM, T, T, T] * 3) + [T] * 4)))
    v("pc_dual_alt", B0, "trace", q(" ".join([T, DU] * 8 + [T])))
    v("pc_nop_alt", B0, "trace", q(" ".join([T, "NOP;"] * 8 + [T])))
    # The same on the first call, the cache cold for this code.
    v("pc_cold_alt", B0, "trace1", q(" ".join([T, PM] * 8 + [T])))
    v("pc_cold_run8", B0, "trace1", q(" ".join([T] + [PM] * 8 + [T] * 8)))
    v("pc_cold_nop", B0, "trace1", q(" ".join([T, "NOP;"] * 8 + [T])))


def set30():
    # The conflict cache near a branch: a stamp at the top of each pass of
    # a jump loop (or a hardware loop) of N PM reads, 8 passes, against N
    # NOPs.
    def q(text):
        return '"' + text + ' "'

    T, PM = "DM(I0, M6) = EMUCLK;", "R0 = PM(I8, M13);"
    for n in (1, 2, 4, 8):
        for tag, ins in (("pm", PM), ("nop", "NOP;")):
            v(f"pj_{tag}{n}", B0, "trace", q("R2 = 8; {L}t: " + T + " " + " ".join([ins] * n) +
                                             " R2 = R2 - 1; IF NE JUMP {L}t; " + T))
            v(f"ph_{tag}{n}", B0, "trace", q("LCNTR = 8, DO {L}e UNTIL LCE; " + T + " " + " ".join([ins] * (n - 1) + ["NOP;"]) +
                                             (" " + ins if n else "") + " {L}e: NOP; " + T))


def set31():
    # Code fetched from L2 against where it falls: 64 instructions of a
    # body in a jump loop of 16 passes, the loop's top shifted by 0 to 7
    # NOPs (16-bit) ahead of it.
    def q(text):
        return '"' + text + ' "'

    I48, I32 = "R0 = 0x12345678;", "R1 = 0x7;"
    bodies = (("nop", ["NOP;"]), ("i48", [I48]), ("i32", [I32]), ("nop_i48", ["NOP;", I48]),
              ("i48_nop", [I48, "NOP;"]), ("i32_nop", [I32, "NOP;"]), ("nop_i32", ["NOP;", I32]))
    for name, unit in bodies:
        copies = 64 // len(unit)
        for pad in range(8):
            v(f"l2a_{name}_p{pad}", L2, "raw", q("NOP; " * pad + "R2 = 16; {L}t: " + " ".join(unit * copies) +
                                                 " R2 = R2 - 1; IF NE JUMP {L}t;"))


def set32():
    # RFRAME's DAG timing: a frame made by hand (the old I6 stored at I7,
    # I6 = I7), then RFRAME and an I7 MODIFY d instructions apart, either
    # way round, or an I6 read after it; 256 runs of a jump loop.
    def q(text):
        return '"' + text + ' "'

    make = "DM(0x0, I7) = I6; I6 = I7; NOP; NOP; NOP; NOP; NOP; NOP;"
    for d in range(5):
        gap = " NOP;" * d
        v(f"rf_mod_after_d{d}", B0, "raw", q("R5 = 256; {L}t: " + make + " RFRAME;" + gap + " I7 = MODIFY(I7, 0)(NW);" +
                                              " NOP; NOP; NOP; NOP; NOP; NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))
        v(f"rf_mod_before_d{d}", B0, "raw", q("R5 = 256; {L}t: " + make + " I7 = MODIFY(I7, 0)(NW);" + gap + " RFRAME;" +
                                               " NOP; NOP; NOP; NOP; NOP; NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))
        v(f"rf_i6_after_d{d}", B0, "raw", q("R5 = 256; {L}t: " + make + " RFRAME;" + gap + " R1 = DM(M5, I6);" +
                                             " NOP; NOP; NOP; NOP; NOP; NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))
    v("rf_plain", B0, "raw", q("R5 = 256; {L}t: " + make + " RFRAME; NOP; NOP; NOP; NOP; NOP; NOP; NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))


def set33():
    # An L2 load k instructions after an L2 store, to the same word or the
    # next one; 64 runs of a jump loop with a NOP tail long enough that
    # each run starts with L2 idle.
    def q(text):
        return '"' + text + ' "'

    for k in (0, 2, 4, 6, 8, 10, 12, 14, 16, 18, 20, 24, 30):
        for tag, ld in (("same", "R1 = DM(0x0, I2);"), ("next", "R1 = DM(0x1, I2);")):
            v(f"wr_{tag}_k{k}", B0, "raw", q("R5 = 64; {L}t: DM(0x0, I2) = R0;" + " NOP;" * k + " " + ld +
                                             " R0 = R1;" + " NOP;" * 40 + " R5 = R5 - 1; IF NE JUMP {L}t;"))
    v("wr_none", B0, "raw", q("R5 = 64; {L}t: NOP; R1 = DM(0x0, I2); R0 = R1;" + " NOP;" * 40 +
                              " R5 = R5 - 1; IF NE JUMP {L}t;"))


def set34():
    # A product at each place of a one-pass loop of 2 to 6, used by the
    # next instruction or by none; integer and float.  256 runs.
    def q(text):
        return '"' + text + ' "'

    kinds = {"i": ("R0 = R0 * R4 (SSI);", "R0 = R0 + R1;"), "f": ("F0 = F0 * F4;", "F0 = F0 + F1;")}
    for kind, (mul, use) in kinds.items():
        for ln in range(2, 7):
            for p in range(ln):
                for u in (0, 1):
                    if u and p == ln - 1:
                        continue
                    body = ["NOP;"] * ln
                    body[p] = mul
                    if u:
                        body[p + 1] = use
                    v(f"pm_{kind}_l{ln}_p{p}_u{u}", B0, "raw",
                      q("R5 = 256; {L}t: LCNTR = 1, DO {L}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " + body[-1] +
                        " R5 = R5 - 1; IF NE JUMP {L}t;"))


def set35():
    # Products in short loops of several passes: a product made last and
    # used first, and chains of products each used next, as
    # cctest_perf_group_cost's helper compiles; 1 to 3 passes, 256 runs.
    def q(text):
        return '"' + text + ' "'

    bodies = {}
    for ln in (2, 3, 4, 5):
        bodies[f"wrap_l{ln}"] = ["F0 = F0 + F1;"] + ["NOP;"] * (ln - 2) + ["F0 = F0 * F4;"]
        for c in range(2, ln + 1):
            bodies[f"chain{c}_l{ln}"] = (["F1 = F0 * F4;"] + ["F1 = F1 * F4;"] * (c - 1) + ["NOP;"] * (ln - c))
    bodies["refine"] = ["F1 = F3 * F0;", "F1 = F1 * F0;", "F1 = F4 - F1;", "F0 = F0 * F1;"]
    for name, body in bodies.items():
        for n in (1, 2, 3):
            v(f"pc_{name}_n{n}", B0, "raw",
              q("R0 = 0x3F400000; R3 = 0x3F000000; R4 = 0x3FC00000; R5 = 256; {L}t: F0 = PASS F4; " +
                f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " + body[-1] +
                " R5 = R5 - 1; IF NE JUMP {L}t;"))


def set36():
    # A shift reading a conditional result whose condition the
    # instruction before set, against an add reading it: the condition
    # true or false, in line (64 copies, 16 passes) or across a hardware
    # loop's wrap (256 passes).
    def q(text):
        return '"' + text + ' "'

    for cond, tag in (("EQ", "t"), ("NE", "f")):
        pre = "R1 = 5; R4 = 5; R2 = 1;"
        for rname, reader in (("sh", "R0 = LSHIFT R3 BY R2;"), ("add", "R0 = R3 + R2;"), ("nop", "R0 = R2 + R2;")):
            body = f"COMP(R1, R4); IF {cond} R3 = PASS R1; {reader}"
            v(f"cs_{rname}_{tag}_line", B0, "raw", q(pre + " R5 = 16; {L}t: " + " ".join([body] * 64) +
                                                   " R5 = R5 - 1; IF NE JUMP {L}t;"))
            v(f"cs_{rname}_{tag}_wrap", B0, "raw", q(pre + " LCNTR = 256, DO {L}e UNTIL LCE; " + reader +
                                                   " NOP; NOP; NOP; COMP(R1, R4); {L}e: IF " + cond + " R3 = PASS R1; NOP;"))
    # vsnprintf's: a conditional result read by the flag setter of the
    # next conditional, whose result a shift (or an add) reads.
    pre = "R1 = 5; R4 = 5; R3 = 6;"
    seqs = {"vsn_sh": "COMP(R1, R4); IF EQ R0 = PASS R1; R0 = R3 OR R0; IF NE R2 = PASS R1; R0 = LSHIFT R2 BY R4;",
            "vsn_add": "COMP(R1, R4); IF EQ R0 = PASS R1; R0 = R3 OR R0; IF NE R2 = PASS R1; R0 = R2 + R4;",
            "vsn_uncond_sh": "COMP(R1, R4); R0 = PASS R1; R0 = R3 OR R0; IF NE R2 = PASS R1; R0 = LSHIFT R2 BY R4;",
            "vsn_nop_sh": "COMP(R1, R4); IF EQ R0 = PASS R1; R0 = R3 OR R0; IF NE R2 = PASS R1; NOP;",
            "vsn_nop_or": "COMP(R1, R4); IF EQ R0 = PASS R1; NOP; IF NE R2 = PASS R1; R0 = LSHIFT R2 BY R4;"}
    for name, body in seqs.items():
        v(f"cs_{name}", B0, "raw", q(pre + " R5 = 16; {L}t: " + " ".join([body] * 32) + " R5 = R5 - 1; IF NE JUMP {L}t;"))


def set37():
    # cctest_csmith_9a21e5c7's func_1 as compiled: a jump loop of 7
    # passes around a 2-pass loop whose body loads I8 and runs a loop of
    # one PM store to the frame; then the store over the DM bus, and the
    # outer loop's last instruction moved.  64 runs.
    def q(text):
        return '"' + text + ' "'

    def shape(store, tail):
        return ("R0 = 0x0; {L}a: R1 = 0x7; COMP(R0, R1); IF GE JUMP {L}x; R5 = 0x2; R4 = -0x9; "
                "I6 = MODIFY(I6, -0x140)(NW); R3 = I6; I6 = MODIFY(I6, 0x140)(NW); R1 = 0x3; R1 = LSHIFT R0 BY R1; "
                "R1 = R3 + R1; R3 = 0x4; LCNTR = R5, DO {L}o UNTIL LCE; I8 = R1; LCNTR = 0x1, DO {L}i UNTIL LCE; "
                "{L}i: " + store + " {L}o: " + tail + " R1 = 0x1; R0 = R0 + R1; R0 = PASS R0; JUMP {L}a; {L}x: ")

    for name, store, tail in (("pm", "PM(I8, M14) = R4;", "R1 = R1 + R3;"), ("dm", "DM(I4, M6) = R4;", "R1 = R1 + R3;"),
                              ("pm_b1", "PM(I8, M14) = R4;", "R1 = R1 + R3;")):
        pre = "R2 = 64; I9 = I0;" if name == "pm_b1" else "R2 = 64;"
        text = shape(store, tail)
        if name == "dm":
            text = text.replace("I8 = R1;", "I4 = R1;")
        if name == "pm_b1":
            text = text.replace("I6 = MODIFY(I6, -0x140)(NW); R3 = I6; I6 = MODIFY(I6, 0x140)(NW);", "NOP; R3 = I9; NOP;")
        v(f"nf_{name}", B0, "raw", q(pre + " {L}t: " + text + " R2 = R2 - 1; IF NE JUMP {L}t;"))
    # From set 27's on_dm_b1 (exact) towards o1_dm1_dw1_nest (3 slow), one
    # change at a time.  128 runs of the outer loop.
    def nest(name, outer, ldi, st, tail, base="R0 = I0; R1 = 0;"):
        v(f"wk_{name}", B0, "raw", q(base + " R5 = 128; {L}t: LCNTR = " + str(outer) + ", DO {L}o UNTIL LCE; " + ldi +
                                     " LCNTR = 0x1, DO {L}i UNTIL LCE; {L}i: " + st + " {L}o: " + tail +
                                     " R5 = R5 - 1; IF NE JUMP {L}t;"))
    nest("a", 4, "I4 = R0;", "DM(I4, M5) = R3;", "R0 = R0 + R1;")
    nest("a_i0", 4, "I4 = I0;", "DM(I4, M5) = R3;", "R0 = R0 + R1;")
    nest("a_out2", 2, "I4 = R0;", "DM(I4, M5) = R3;", "R0 = R0 + R1;")
    nest("a_nop", 4, "I4 = R0;", "DM(I4, M5) = R3;", "NOP;")
    nest("a_i8", 4, "I8 = R0;", "PM(I8, M14) = R3;", "R0 = R0 + R1;")
    nest("a_m6", 4, "I4 = R0;", "DM(I4, M6) = R3;", "R0 = R0 + R1;")
    nest("b", 2, "I8 = I0;", "PM(I8, M14) = R4;", "NOP;")
    # The inner loop of one instruction alone: its body, the bus and block
    # its store goes to, its DAG register loaded just before the DO or not,
    # nested in a 2-pass loop or not.  256 runs.
    bodies = {"nop": ("NOP;", "I3"), "dm0": ("DM(I4, M6) = R4;", "I3"), "dm1": ("DM(I4, M6) = R4;", "I0"),
              "pm0": ("PM(I8, M14) = R4;", "I3"), "pm1": ("PM(I8, M14) = R4;", "I0")}
    for name, (st, base) in bodies.items():
        ireg = "I4" if name.startswith("dm") else "I8"
        for dw in (0, 1):
            load = f"{ireg} = {base};" if dw else f"{ireg} = {base}; NOP; NOP; NOP; NOP; NOP;"
            inner = load + " LCNTR = 0x1, DO {L}i UNTIL LCE; {L}i: " + st
            v(f"o1_{name}_dw{dw}_alone", B0, "raw", q("R5 = 256; {L}t: " + inner + " NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))
            v(f"o1_{name}_dw{dw}_nest", B0, "raw", q("R5 = 128; {L}t: LCNTR = 2, DO {L}o UNTIL LCE; " + inner +
                                                     " {L}o: NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))


def set38():
    # Loads from L2 in short loops: bodies of 1 to 5, the load first or
    # last, its value used next or not, 1, 2 or 4 passes, against the same
    # loads in line; I2 points into L2.  64 runs, I2 reloaded each.
    def q(text):
        return '"' + text + ' "'

    LD, USE = "R1 = DM(I2, M6);", "R0 = R0 + R1;"
    for ln in (1, 2, 3, 5):
        for at in ("first", "last"):
            if ln == 1 and at == "last":
                continue
            for use in (0, 1):
                if use and (ln == 1 or at == "last"):
                    continue
                body = ["NOP;"] * ln
                k = 0 if at == "first" else ln - 1
                body[k] = LD
                if use:
                    body[k + 1] = USE
                for n in (1, 2, 4):
                    v(f"l2l_l{ln}_{at}_u{use}_n{n}", B0, "raw",
                      q("R5 = 64; R4 = I2; {L}t: I2 = R4; NOP; NOP; NOP; NOP; NOP; LCNTR = " + str(n) +
                        ", DO {L}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " + body[-1] +
                        " NOP; R5 = R5 - 1; IF NE JUMP {L}t; I2 = R4;"))
                    if ln == 5 and use == 0 and at == "first":
                        for pl in range(1, 4):
                            tb = ["DM(I0, M6) = EMUCLK;"] * 5
                            tb[pl] = LD
                            v(f"l2t_p{pl}_n{n}", B0, "trace",
                              q("R4 = I2; DM(I0, M6) = EMUCLK; LCNTR = " + str(n) + ", DO {L}e UNTIL LCE; " +
                                " ".join(tb[:-1]) + " {L}e: " + tb[-1] + " DM(I0, M6) = EMUCLK; I2 = R4;"))
                    if ln == 5 and use == 0:
                        tb = ["DM(I0, M6) = EMUCLK;"] * 5
                        tb[k] = LD
                        v(f"l2t_{at}_n{n}", B0, "trace",
                          q("R4 = I2; DM(I0, M6) = EMUCLK; LCNTR = " + str(n) + ", DO {L}e UNTIL LCE; " + " ".join(tb[:-1]) +
                            " {L}e: " + tb[-1] + " DM(I0, M6) = EMUCLK; I2 = R4;"))
                    v(f"l2l_l{ln}_{at}_u{use}_line{n}", B0, "raw",
                      q("R5 = 64; R4 = I2; {L}t: I2 = R4; NOP; NOP; NOP; NOP; NOP; NOP; " + " ".join(body * n) +
                        " NOP; R5 = R5 - 1; IF NE JUMP {L}t; I2 = R4;"))


def set39():
    # A system MMR read (TIMER0's count) timed by EMUCLK stamps: the NOPs
    # after it before the next stamp, a second read right after, and its
    # value used next.  The stamps go to buf1 (block 1).
    def q(text):
        return '"' + text + ' "'

    T, RD = "DM(I0, M6) = EMUCLK;", "R0 = DM(M5, I1);"
    for k in (0, 1, 2, 3, 4, 5, 6, 8):
        v(f"mm_nop{k}", B0, "trace", q(T + " " + T + " " + RD + " NOP;" * k + " " + T + " " + T))
    v("mm_b2b", B0, "trace", q(T + " " + RD + " R1 = DM(M5, I1); " + T + " " + T))
    for k in (0, 2, 4, 8, 12, 16, 24):
        v(f"mm_l2_{k}", B0, "trace", q(T + " " + RD + " NOP;" * k + " R1 = DM(I2, M5); " + T + " " + T))
    v("mm_l2_alone", B0, "trace", q(T + " NOP; R1 = DM(I2, M5); " + T + " " + T))
    for k in (0, 1, 2, 3, 4, 5, 6, 8, 12):
        v(f"mm_rr{k}", B0, "trace", q(T + " " + RD + " NOP;" * k + " R1 = DM(M5, I1); " + T + " " + T))
    v("mm_use", B0, "trace", q(T + " " + RD + " R1 = R0 + R0; " + T + " " + T))
    v("mm_use4", B0, "trace", q(T + " " + RD + " NOP; NOP; NOP; R1 = R0 + R0; " + T + " " + T))
    v("mm_dm", B0, "trace", q(T + " " + RD + " R1 = DM(I3, M5); " + T + " " + T))


def set40():
    # Code fetched from L2, timed instruction by instruction: EMUCLK
    # stamps around runs of k NOPs (16-bit), 32-bit or 48-bit
    # instructions, the start shifted by 0 to 3 NOPs.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    kinds = {"n": "NOP;", "i32": "R1 = 0x7;", "i48": "R0 = 0x12345678;"}
    for pad in range(4):
        v(f"lt_t_p{pad}", L2, "trace", q("NOP; " * pad + " ".join([T] * 12)))
        for name, ins in kinds.items():
            v(f"lt_{name}_p{pad}", L2, "trace", q("NOP; " * pad + " ".join(([T] + [ins] * 2) * 6 + [T])))


def set41():
    # A product's one-cycle wait at each place p of a loop of L, the
    # product made at p - 1 (p = 0: just before the DO), with a second
    # wait right after it or not; 1 and 2 passes, 256 runs.
    def q(text):
        return '"' + text + ' "'

    MUL, USE, USE2 = "R0 = R0 * R4 (SSI);", "R1 = R0 + R4;", "R2 = R1 * R4 (SSI);"
    for ln in range(1, 7):
        for p in range(0, ln):
            for chain in (0, 1):
                if chain and p + 1 >= ln:
                    continue
                body = ["NOP;"] * ln
                pre = MUL if p == 0 else "NOP;"
                if p > 0:
                    body[p - 1] = MUL
                body[p] = USE if not chain else "R1 = R0 * R4 (SSI);"
                if chain:
                    body[p + 1] = "R3 = R1 + R4;"
                for n in (1, 2):
                    v(f"pw_l{ln}_p{p}_c{chain}_n{n}", B0, "raw",
                      q("R5 = 256; {L}t: NOP; NOP; NOP; NOP; " + pre + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " +
                        " ".join(body[:-1]) + " {L}e: " + body[-1] + " R5 = R5 - 1; IF NE JUMP {L}t;"))


def set42():
    # Set 41 with float operations (a float product and a float add), and
    # the wrap: a product made last in the body and used first, its first
    # use fed by a product, a float add or nothing just before the DO;
    # integer and float; 1 to 3 passes, 256 runs.
    def q(text):
        return '"' + text + ' "'

    MUL, USE = "F0 = F0 * F4;", "F1 = F0 + F4;"
    for ln in range(1, 5):
        for p in range(0, ln):
            body = ["NOP;"] * ln
            pre = MUL if p == 0 else "NOP;"
            if p > 0:
                body[p - 1] = MUL
            body[p] = USE
            for n in (1, 2):
                v(f"fw_l{ln}_p{p}_n{n}", B0, "raw",
                  q("R5 = 256; {L}t: NOP; NOP; NOP; NOP; " + pre + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " +
                    " ".join(body[:-1]) + " {L}e: " + body[-1] + " R5 = R5 - 1; IF NE JUMP {L}t;"))
    kinds = {"i": ("R0 = R0 * R4 (SSI);", "R0 = R0 + R4;", "R0 = PASS R4;"),
             "f": ("F0 = F0 * F4;", "F0 = F0 + F4;", "F0 = PASS F4;")}
    for kind, (mul, use, alu) in kinds.items():
        for ln in (2, 3, 4, 5):
            body = [use] + ["NOP;"] * (ln - 2) + [mul]
            for prename, pre in (("none", "NOP;"), ("mul", mul), ("alu", alu)):
                for n in (1, 2, 3):
                    v(f"ww_{kind}_l{ln}_{prename}_n{n}", B0, "raw",
                      q("R5 = 256; {L}t: NOP; NOP; NOP; NOP; " + pre + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " +
                        " ".join(body[:-1]) + " {L}e: " + body[-1] + " R5 = R5 - 1; IF NE JUMP {L}t;"))


def set43():
    # An ALU result multiplied k instructions later, in line (64 copies,
    # 16 passes): integer and float, against the product's other operand.
    def q(text):
        return '"' + text + ' "'

    for kind, alu, mul, other in (("i", "R0 = R0 + R4;", "R0 = R0 * R4 (SSI);", "R0 = R4 * R4 (SSI);"),
                                  ("f", "F0 = F0 + F4;", "F0 = F0 * F4;", "F0 = F4 * F4;")):
        for k in range(5):
            for tag, m in (("dep", mul), ("indep", other)):
                v(f"am_{kind}_{tag}_k{k}", B0, "j", alu + " NOP;" * k + " " + m)


def set44():
    # The wrap: a late result made last in a body of 3 (a product, a float
    # add, a conditional add after its compare; a plain add is not late)
    # and the first instruction reading it or another register; 1 and 2
    # passes, 256 runs.
    def q(text):
        return '"' + text + ' "'

    makers = {"imul": ("R0 = R0 * R4 (SSI);", "NOP;"), "fadd": ("F0 = F0 + F4;", "NOP;"),
              "cond": ("IF EQ R0 = R0 + R4;", "COMP(R4, R4);"), "iadd": ("R0 = R0 + R4;", "NOP;")}
    for name, (make, before) in makers.items():
        for rd, first in (("dep", "R1 = R0 + R4;"), ("indep", "R1 = R2 + R4;")):
            body = [first, before, make]
            if rd == "dep":
                for ln in (1, 2, 4, 5, 6):
                    lb = ([first] if ln > 1 else []) + ["NOP;"] * max(0, ln - 3) + ([before] if ln > 2 else []) + [make]
                    if ln == 1:
                        lb = [make.replace("R0 = R0", "R0 = R0").replace("F0 = F0", "F0 = F0")]
                    for n in (1, 2):
                        v(f"wr_{name}_l{ln}_n{n}", B0, "raw",
                          q("R5 = 256; {L}t: NOP; NOP; NOP; NOP; NOP; LCNTR = " + str(n) + ", DO {L}e UNTIL LCE; " +
                            " ".join(lb[:-1]) + " {L}e: " + lb[-1] + " R5 = R5 - 1; IF NE JUMP {L}t;"))
            for n in (1, 2):
                v(f"wr_{name}_{rd}_n{n}", B0, "raw",
                  q("R5 = 256; {L}t: NOP; NOP; NOP; NOP; NOP; LCNTR = " + str(n) + ", DO {L}e UNTIL LCE; " +
                    " ".join(body[:-1]) + " {L}e: " + body[-1] + " R5 = R5 - 1; IF NE JUMP {L}t;"))


def set45():
    # A conditional compute in a loop of 1 to 3, the flags set long before
    # (true or false), first or last in the body; 1 to 4 passes, 256 runs.
    def q(text):
        return '"' + text + ' "'

    for cond, tag in (("EQ", "t"), ("NE", "f")):
        ins = f"IF {cond} R0 = R0 + R4;"
        for ln in (1, 2, 3):
            for at in ("first", "last"):
                if ln == 1 and at == "last":
                    continue
                body = ["NOP;"] * ln
                body[0 if at == "first" else ln - 1] = ins
                for n in (1, 2, 4):
                    v(f"cl_{tag}_l{ln}_{at}_n{n}", B0, "raw",
                      q("R5 = 256; {L}t: COMP(R4, R4); NOP; NOP; NOP; NOP; LCNTR = " + str(n) + ", DO {L}e UNTIL LCE; " +
                        " ".join(body[:-1]) + " {L}e: " + body[-1] + " R5 = R5 - 1; IF NE JUMP {L}t;"))


def set46():
    # A loop of one L2 load (or a NOP and the load), then k NOPs before the
    # next run begins: whether what the loop leaves behind holds up the
    # next run's load.  64 runs.
    def q(text):
        return '"' + text + ' "'

    LD = "R1 = DM(I2, M6);"
    T = "DM(I0, M6) = EMUCLK;"
    for name, body in (("ld_t", [LD, T]), ("t_ld", [T, LD]), ("ld_t_t", [LD, T, T]), ("t_t_ld", [T, T, LD])):
        for n in (1, 2, 3):
            v(f"st_{name}_n{n}", B0, "trace", q("R4 = I2; " + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " +
                                                 " ".join(body[:-1]) + " {L}e: " + body[-1] + " " + T + " I2 = R4;"))
    for name, body in (("l1", [LD]), ("l2", [LD, "NOP;"])):
        for k in (0, 5, 10, 20, 30, 40):
            for n in (1, 2):
                v(f"sp_{name}_k{k}_n{n}", B0, "raw",
                  q("R5 = 64; R4 = I2; {L}t: I2 = R4; NOP; NOP; NOP; NOP; NOP; LCNTR = " + str(n) +
                    ", DO {L}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " + body[-1] + " NOP;" * (k + 1) +
                    " R5 = R5 - 1; IF NE JUMP {L}t; I2 = R4;"))


def set47():
    # Stores to L2 in line, timed by EMUCLK stamps after them: 1 to 8 to
    # successive words, to one word, with a NOP between; and starting at
    # an odd word.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for k in (9, 10, 11, 12, 13, 14, 16, 24, 32, 48, 64):
        v(f"sw_long_k{k}", B0, "trace", q(T + " " + " ".join(["DM(I2, M5) = R1;"] * k) + " " + T + " " + T))
    for k in range(1, 9):
        for tag, st, pre in (("seq", "DM(I2, M6) = R1;", ""), ("same", "DM(I2, M5) = R1;", ""),
                             ("odd", "DM(I2, M6) = R1;", "R4 = I2; I2 = MODIFY(I2, 1)(NW); NOP; NOP; NOP; NOP;"),
                             ("gap", "DM(I2, M6) = R1; NOP;", "")):
            post = " I2 = R4;" if tag == "odd" else ""
            v(f"sw_{tag}_k{k}", B0, "trace", q(pre + " " + T + " " + " ".join([st] * k) + " " + T + " " + T + post))


def set48():
    # Loops of 1 to 5 EMUCLK stamps, one of them replaced by an L2 load at
    # each place in turn or none, 1 to 3 passes: what the load costs at
    # the loop's exit against the stamps alone.
    def q(text):
        return '"' + text + ' "'

    LD = "R1 = DM(I2, M6);"
    T = "DM(I0, M6) = EMUCLK;"
    for ln in range(1, 6):
        for at in range(-1, ln):
            body = [T] * ln
            if at >= 0:
                body[at] = LD
            for n in (1, 2, 3):
                v(f"xl_l{ln}_p{'n' if at < 0 else at}_n{n}", B0, "trace",
                  q("R4 = I2; " + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " +
                    body[-1] + " " + T + " I2 = R4;"))


def set49():
    # Set 48's loops of 2 to 4 with an L2 load, 1 to 4 passes, after no
    # NOP or one: the NOP moves the load's request by a cycle against the
    # SYSCLK edges its data come on.
    def q(text):
        return '"' + text + ' "'

    LD = "R1 = DM(I2, M6);"
    T = "DM(I0, M6) = EMUCLK;"
    for ln in range(2, 5):
        for at in range(ln):
            body = [T] * ln
            body[at] = LD
            for pad in (0, 1):
                for n in (1, 2, 3, 4):
                    v(f"xp_l{ln}_p{at}_s{pad}_n{n}", B0, "trace",
                      q("R4 = I2; " + T + " NOP;" * pad + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " +
                        " ".join(body[:-1]) + " {L}e: " + body[-1] + " " + T + " I2 = R4;"))


def set50():
    # A loop of one L2 load, 1 to 6 passes, timed by EMUCLK stamps.  And a
    # loop of one store nested in a loop of m passes, as set 27's on_*: the
    # store's DAG register written just before the inner DO or four NOPs
    # earlier, the inner loop's end right before the outer's or a NOP
    # apart; 64 runs.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for n in range(1, 7):
        v(f"l1t_n{n}", B0, "trace", q("R4 = I2; " + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; {{L}}e: R1 = DM(I2, M6); " +
                                      T + " I2 = R4;"))
    for bus, st, ireg in (("pm", "PM(I8, M14) = R3;", "I8"), ("dm", "DM(I4, M5) = R3;", "I4")):
        for tag, base in (("b0", "I3"), ("b1", "I0")):
            if bus == "pm" and tag == "b1":
                continue
            for m in (1, 2, 3, 4):
                for early in (0, 1):
                    for gap in (0, 1):
                        set_i = f"{ireg} = R0; NOP; NOP; NOP; NOP; " if early else f"{ireg} = R0; "
                        v(f"nn_{bus}_{tag}_m{m}_e{early}_g{gap}", B0, "raw",
                          q(f"R0 = {base}; R1 = 0; R5 = 64; {{L}}t: LCNTR = {m}, DO {{L}}o UNTIL LCE; " + set_i +
                            f"LCNTR = 1, DO {{L}}e UNTIL LCE; {{L}}e: {st} " + ("NOP; " if gap else "") +
                            "{L}o: R0 = R0 + R1; R5 = R5 - 1; IF NE JUMP {L}t;"))


def set51():
    # Set 50's nesting with the inner loop varied: 1 to 3 instructions, its
    # first a load or a store over the PM or DM bus through the DAG
    # register written just before the inner DO (or four NOPs earlier),
    # 1 or 2 inner passes, in a 3-pass loop; block 1, 64 runs.
    def q(text):
        return '"' + text + ' "'

    ops = {("pm", "ld"): ("R4 = PM(I8, M14);", "I8"), ("pm", "st"): ("PM(I8, M14) = R3;", "I8"),
           ("dm", "ld"): ("R4 = DM(I4, M5);", "I4"), ("dm", "st"): ("DM(I4, M5) = R3;", "I4")}
    for (bus, op), (ins, ireg) in ops.items():
        for ln in (1, 2, 3):
            for n in (1, 2):
                for early in (0, 1):
                    body = [ins] + ["R13 = R13 + R4;"] * (ln - 1)
                    set_i = f"{ireg} = R0; NOP; NOP; NOP; NOP; " if early else f"{ireg} = R0; "
                    v(f"ni_{bus}_{op}_l{ln}_n{n}_e{early}", B0, "raw",
                      q("R0 = I0; R1 = 0; R5 = 64; {L}t: LCNTR = 3, DO {L}o UNTIL LCE; " + set_i +
                        f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " + body[-1] +
                        " {L}o: R0 = R0 + R1; R5 = R5 - 1; IF NE JUMP {L}t;"))


def set52():
    # cctest_vla_typedef_2d's second loop nest as selcc compiles it: a jump
    # loop of 3 around a 4-pass loop that sets I9 and runs a 2-pass loop of
    # a PM load and an add; the data in block 0 (the code's) or block 1, I9
    # set just before the inner DO or four NOPs earlier; 64 runs.
    def q(text):
        return '"' + text + ' "'

    for tag, base in (("b0", "I3"), ("b1", "I0")):
        for early in (0, 1):
            set_i = "I9 = R3; NOP; NOP; NOP; NOP; " if early else "I9 = R3; "
            v(f"vn_{tag}_e{early}", B0, "raw",
              q(f"R0 = 8; R13 = 0; R5 = 64; {{L}}t: R2 = 0; {{L}}i: R1 = 3; COMP(R2, R1); IF GE JUMP {{L}}x; R4 = 4; R3 = {base}; " +
                "LCNTR = R4, DO {L}o UNTIL LCE; " + set_i + "LCNTR = 2, DO {L}e UNTIL LCE; R4 = PM(I9, M14); " +
                "{L}e: R13 = R13 + R4; {L}o: R3 = R3 + R0; R1 = 1; R2 = R2 + R1; R2 = PASS R2; JUMP {L}i; " +
                "{L}x: R5 = R5 - 1; IF NE JUMP {L}t;"))


def set53():
    # cctest_csmith_2fee2095's hottest nest as selcc compiles it: a jump
    # loop of 2 around a 1-pass loop that sets the DAG register and runs a
    # 4-pass loop of one store into the frame (block 0, the code's); the
    # register set just before the inner DO or four NOPs earlier; 64 runs.
    def q(text):
        return '"' + text + ' "'

    for early in (0, 1):
        set_i = "I4 = R1; NOP; NOP; NOP; NOP; " if early else "I4 = R1; "
        v(f"cs_e{early}", B0, "raw",
          q("R2 = 64; {L}t: R0 = 0; {L}j: R1 = 2; COMP(R0, R1); IF GE JUMP {L}x; R5 = 1; R3 = 0x10; R1 = 0x10; "
            "R4 = R3 + R1; I6 = MODIFY(I6, -0x46)(NW); R3 = I6; I6 = MODIFY(I6, 0x46)(NW); R1 = 0x4; "
            "R1 = LSHIFT R0 BY R1; R1 = R3 + R1; R3 = 0x10; LCNTR = R5, DO {L}o UNTIL LCE; " + set_i +
            "LCNTR = 0x4, DO {L}e UNTIL LCE; {L}e: DM(I4, M6) = R4; {L}o: R1 = R1 + R3; R1 = 0x1; R0 = R0 + R1; "
            "R0 = PASS R0; JUMP {L}j; {L}x: R2 = R2 - 1; IF NE JUMP {L}t;"))


def set54():
    # Set 37's loop of one instruction, its address moved by 0 to 7 NOP
    # parcels run once before it: a DM or PM store to block 1 or a NOP,
    # the DAG register loaded five NOPs before the DO or just before it;
    # 256 runs.
    def q(text):
        return '"' + text + ' "'

    for name, ins in (("dm", "DM(I4, M6) = R4;"), ("pm", "PM(I8, M14) = R4;"), ("nop", "NOP;")):
        ireg = "I4" if name == "dm" else "I8"
        for dw in (0, 1):
            load = f"{ireg} = I0;" if dw else f"{ireg} = I0; NOP; NOP; NOP; NOP; NOP;"
            for k in range(8):
                v(f"ad_{name}_dw{dw}_k{k}", B0, "raw",
                  q("NOP; " * k + "R5 = 256; {L}t: " + load + " LCNTR = 0x1, DO {L}i UNTIL LCE; {L}i: " + ins +
                    " NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))


def set55():
    # Set 54's loop of one PM store to block 1, the DAG register loaded just
    # before the DO, moved by 0 to 31 NOP parcels; 1 or 3 passes; 256 runs.
    def q(text):
        return '"' + text + ' "'

    for n in (1, 3):
        for k in range(32):
            v(f"pa_n{n}_k{k}", B0, "raw",
              q("NOP; " * k + f"R5 = 256; {{L}}t: I8 = I0; LCNTR = {n}, DO {{L}}i UNTIL LCE; {{L}}i: PM(I8, M14) = R4;" +
                " NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))


def set56():
    # A loop of one instruction that uses the PM bus or stores to the
    # code's block or to L2, 1 to 3 passes, moved by NOP parcels run once
    # before it; 256 runs.
    def q(text):
        return '"' + text + ' "'

    for name, ins, ld in (("pmst", "PM(I8, M14) = R4;", "I8 = I0;"), ("pmld", "R4 = PM(I8, M14);", "I8 = I0;"),
                          ("dm0", "DM(I4, M6) = R4;", "I4 = I3;"), ("dml2", "DM(I4, M6) = R4;", "I4 = I2;")):
        for n in (1, 2, 3):
            for k in (0, 1, 4, 5, 8, 12):
                v(f"oc_{name}_n{n}_k{k}", B0, "raw",
                  q("NOP; " * k + f"R5 = 256; {{L}}t: {ld} LCNTR = {n}, DO {{L}}i UNTIL LCE; {{L}}i: {ins}" +
                    " NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))


def set57():
    # Set 55 with the PM store replaced by a PM load: one pass, moved by 0
    # to 31 NOP parcels; 256 runs.
    def q(text):
        return '"' + text + ' "'

    for k in range(32):
        v(f"pl_k{k}", B0, "raw",
          q("NOP; " * k + "R5 = 256; {L}t: I8 = I0; LCNTR = 1, DO {L}i UNTIL LCE; {L}i: R4 = PM(I8, M14);" +
            " NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))


def set58():
    # The fetch engine probed with the conflict cache disabled (MODE2.CADIS):
    # a PM read then costs a cycle exactly when F1 fetches in its M1 cycle.
    # k fillers of 16, 32 or 48 bits after a stamp, then the PM read or a
    # 32-bit instruction in its place, four NOPs and stamps.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    fill = {16: "R2 = R2 - 1;", 32: "R2 = 5;", 48: "R2 = 0x12345678;"}
    for bits, f in fill.items():
        for k in range(9):
            for tag, ins in (("pm", "R1 = PM(I8, M13);"), ("no", "R1 = 7;")):
                v(f"fe_{bits}_k{k}_{tag}", B0, "trace",
                  q("I8 = I0; BIT SET MODE2 0x10; NOP; NOP; " + T + " " + f * k + " " + ins +
                    " NOP; NOP; NOP; NOP; " + T + " " + T + " BIT CLR MODE2 0x10; NOP;"))


def set59():
    # The fetch engine probed through a flushed conflict cache: the first
    # PM read after FLUSH CACHE misses only if F1 fetches in its M1 cycle.
    # After the read, m instructions of 16, 32 or 48 bits, then stamps;
    # against the same with a 32-bit instruction in the read's place.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    fill = {16: "R2 = R2 - 1;", 32: "R2 = 5;", 48: "R2 = 0x12345678;"}
    for bits, f in fill.items():
        for m in range(7):
            for tag, ins in (("pm", "R1 = PM(I8, M13);"), ("no", "R1 = 7;")):
                v(f"ff_{bits}_m{m}_{tag}", B0, "trace",
                  q("I8 = I0; FLUSH CACHE; NOP; NOP; NOP; NOP; " + T + " " + ins + " " + f * m + " " + T + " " + T))


def set60():
    # How far ahead F1 fetches: a jump loop of a PM read, k fillers of 16 or
    # 48 bits and the jump back, against the same with a 32-bit instruction
    # in the read's place; 256 passes.  A read whose conflicting fetch lies
    # past the jump misses every pass.
    def q(text):
        return '"' + text + ' "'

    fill = {16: "R2 = R2 - 1;", 48: "R2 = 0x12345678;"}
    for bits, f in fill.items():
        for k in range(11):
            for tag, ins in (("pm", "R1 = PM(I8, M13);"), ("no", "R1 = 7;")):
                v(f"fl_{bits}_k{k}_{tag}", B0, "raw",
                  q("I8 = I0; R5 = 256; {L}t: " + ins + " " + f * k + " R5 = R5 - 1; IF NE JUMP {L}t;"))


def set61():
    # Set 60 with a delayed jump back (two NOP slots): its two following
    # fetches are its slots, executed, where the plain jump's are dropped.
    def q(text):
        return '"' + text + ' "'

    fill = {16: "R2 = R2 - 1;", 48: "R2 = 0x12345678;"}
    for bits, f in fill.items():
        for k in range(5):
            for tag, ins in (("pm", "R1 = PM(I8, M13);"), ("no", "R1 = 7;")):
                v(f"fd_{bits}_k{k}_{tag}", B0, "raw",
                  q("I8 = I0; R5 = 256; {L}t: " + ins + " " + f * k + " R5 = R5 - 1; IF NE JUMP {L}t (DB); NOP; NOP;"))


def set62():
    # Steady-state fetch: with the conflict cache disabled, a PM read after
    # 40 + j instructions of one length (16, 32 or 48 bits), j = 0 to 5;
    # against the same with a 32-bit instruction in its place.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    fill = {16: "R2 = R2 - 1;", 32: "R2 = 5;", 48: "R2 = 0x12345678;"}
    for bits, f in fill.items():
        for j in range(6):
            for tag, ins in (("pm", "R1 = PM(I8, M13);"), ("no", "R1 = 7;")):
                v(f"fs_{bits}_j{j}_{tag}", B0, "trace",
                  q("I8 = I0; BIT SET MODE2 0x10; NOP; NOP; " + T + " " + f * (40 + j) + " " + ins + " " + f * 6 +
                    " " + T + " " + T + " BIT CLR MODE2 0x10; NOP;"))


def set63():
    # Jump loops of 2 to 7 fillers of 16, 32 or 48 bits (a fixed pseudo-random
    # draw), a PM read at a drawn place, the jump back plain or delayed;
    # against the same with a 32-bit instruction in the read's place; 256
    # passes.  Fits the fetch front end.
    import random
    def q(text):
        return '"' + text + ' "'

    fill = ["R2 = R2 - 1;", "R2 = 5;", "R2 = 0x12345678;"]
    rnd = random.Random(63)
    for i in range(60):
        body = [rnd.choice(fill) for _ in range(rnd.randint(2, 7))]
        at = rnd.randint(0, len(body))
        tail = " R5 = R5 - 1; IF NE JUMP {L}t (DB); NOP; NOP;" if i % 2 else " R5 = R5 - 1; IF NE JUMP {L}t;"
        for tag, ins in (("pm", "R1 = PM(I8, M13);"), ("no", "R1 = 7;")):
            b = body[:at] + [ins] + body[at:]
            v(f"rj_{i}_{tag}", B0, "raw", q("I8 = I0; R5 = 256; {L}t: " + " ".join(b) + tail))


def set64():
    # Block arbitration against fetch: a 16-bit DM read from block 0 (the
    # code's) after 40 + j instructions of one length, j = 0 to 5, against a
    # 16-bit compute in its place.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    fill = {16: "R2 = R2 - 1;", 32: "R2 = 5;", 48: "R2 = 0x12345678;"}
    for bits, f in fill.items():
        for j in range(6):
            for tag, ins in (("dm", "R1 = DM(I4, M5);"), ("no", "R1 = R1 + R1;")):
                v(f"fb_{bits}_j{j}_{tag}", B0, "trace",
                  q("I4 = I3; NOP; NOP; NOP; NOP; " + T + " " + f * (40 + j) + " " + ins + " " + f * 6 + " " + T + " " + T))


def set65():
    # A DM load or store to block 0 (the code's) or block 2 whose DAG
    # register was written k = 0 to 4 instructions before: does the block
    # conflict add to the DAG wait or hide in it.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for blk, base in (("b0", "R3 = I3;"), ("b2", "R3 = I10;")):
        for k in range(5):
            for op, ins in (("ld", "R1 = DM(I4, M5);"), ("st", "DM(I4, M5) = R1;")):
                v(f"ov_{op}_{blk}_k{k}", B0, "trace",
                  q(base + " NOP; NOP; NOP; NOP; " + T + " I4 = R3; " + "R2 = R2 - 1; " * k + ins +
                    " NOP; NOP; NOP; NOP; " + T + " " + T))


def set66():
    # cctest_csmith_808d599f's hottest code as selcc compiles it: a loop of
    # four stores into the frame (block 0, the code's) through I0 written
    # just before the DO, the frame arithmetic and a load after it; 64 runs.
    def q(text):
        return '"' + text + ' "'

    body = ("R1 = -0x729f5986; I6 = MODIFY(I6, -0x3f)(NW); R0 = I6; I6 = MODIFY(I6, 0x3f)(NW); I0 = R0; "
            "LCNTR = 0x4, DO {L}e UNTIL LCE; {L}e: DM(I0, M6) = R1; I6 = MODIFY(I6, -0x3b)(NW); R1 = I6; "
            "I6 = MODIFY(I6, 0x3b)(NW); R0 = 0x8; R13 = R1 + R0; R5 = -0x4; R3 = R13 AND R5; I4 = R3; "
            "R0 = DM(I4, M5); R4 = 0x3;")
    v("hc_808d", B0, "raw", q("I9 = I0; R2 = 64; {L}t: " + body + " R2 = R2 - 1; IF NE JUMP {L}t; I0 = I9;"))
    v("hc_808d_n1", B0, "raw", q("I9 = I0; R2 = 64; {L}t: " + body.replace("LCNTR = 0x4", "LCNTR = 0x1") +
                                 " R2 = R2 - 1; IF NE JUMP {L}t; I0 = I9;"))
    v("hc_808d_b1", B0, "raw", q("I9 = I0; R2 = 64; {L}t: " + body.replace("I0 = R0;", "I0 = I9;") +
                                 " R2 = R2 - 1; IF NE JUMP {L}t; I0 = I9;"))


def set67():
    # F1 against the instruction reading it: after a jump to the first probe,
    # six stores of FADDR k = 0 to 3 fillers of 16, 32 or 48 bits apart, the
    # code moved by 0 to 2 NOP parcels; raw values printed.
    def q(text):
        return '"' + text + ' "'

    P = "DM(I0, M6) = FADDR;"
    fill = {16: "R2 = R2 - 1;", 32: "R2 = 5;", 48: "R2 = 0x12345678;"}
    for bits, f in fill.items():
        for k in range(4):
            for pad in range(3):
                v(f"fa_{bits}_k{k}_p{pad}", B0, "vals",
                  q("NOP; " * pad + "JUMP {L}s; NOP; NOP; NOP; {L}s: " + " ".join([P] + ([f] * k + [P]) * 5)))


def set68():
    # F1 against the instruction reading it, in 40 drawn sequences: after a
    # jump to the first probe, six FADDR stores 1 to 5 fillers of 16, 32 or
    # 48 bits apart (a fixed pseudo-random draw); raw values printed.
    import random
    def q(text):
        return '"' + text + ' "'

    P = "DM(I0, M6) = FADDR;"
    fill = ["R2 = R2 - 1;", "R2 = 5;", "R2 = 0x12345678;"]
    rnd = random.Random(68)
    for i in range(40):
        parts = [P]
        for _ in range(5):
            parts += [rnd.choice(fill) for _ in range(rnd.randint(1, 5))] + [P]
        v(f"fr_{i}", B0, "vals", q("JUMP {L}s; NOP; NOP; NOP; {L}s: " + " ".join(parts)))


def set69():
    # A load of an L2 word k = 0 to 40 NOPs after a store to it, or to the
    # next word, timed by EMUCLK stamps: when a read may follow a write.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for tag, ld in (("same", "R1 = DM(0, I2);"), ("next", "R1 = DM(1, I2);")):
        for k in (0, 2, 4, 6, 8, 10, 12, 14, 16, 18, 20, 22, 24, 26, 28, 30, 34, 40):
            v(f"raw_{tag}_k{k}", B0, "trace", q(T + " DM(0, I2) = R4; " + "NOP; " * k + ld + " " + T + " " + T))


def set70():
    # set 5's c0_cst_l2 loop as selcc compiles it (a byte store to L2 by a
    # load, merge and store of its word), 1 to 8 passes, timed by stamps;
    # with the load or the store moved to an L1 word.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    body = ("R1 = LSHIFT R0 BY R12; R3 = R10 + R0; R1 = ASHIFT R1 BY R11; R4 = R3 AND R8; R1 = LSHIFT R1 BY R12; "
            "R6 = LSHIFT R4 BY R8; R1 = ASHIFT R1 BY R11; R5 = R3 AND R9; I4 = R5; R3 = LSHIFT R13 BY R6; "
            "R3 = NOT R3, R4 = DM(I4, M5); R1 = R1 AND R13; R3 = R4 AND R3; R1 = LSHIFT R1 BY R6; R1 = R3 OR R1; "
            "R0 = R0 + R7; {L}e: R0 = PASS R0, DM(I4, M5) = R1;")
    pre = "R0 = 0; R13 = 0xFF; R12 = 0x18; R11 = -0x18; R10 = I2; R9 = -0x4; R8 = 0x3; R7 = 0x1;"
    l1 = "R10 = I3;"
    for tag, setup, b in (("l2", pre, body), ("ld_l1", pre, body.replace("R4 = DM(I4, M5)", "R4 = DM(I9, M13)")),
                          ("st_l1", pre, body.replace("DM(I4, M5) = R1", "DM(I9, M13) = R1"))):
        for n in (1, 2, 4, 8):
            v(f"cs_{tag}_n{n}", B0, "trace", q(setup + " NOP; NOP; NOP; NOP; " + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " + b +
                                              " " + T + " " + T))
    # the same with stamps before and after the load and before the store
    tb = (body.replace("R3 = NOT R3, R4 = DM(I4, M5);", T + " R3 = NOT R3, R4 = DM(I4, M5); " + T)
              .replace("R0 = R0 + R7; {L}e:", "R0 = R0 + R7; " + T + " {L}e:"))
    for n in (1, 2, 4):
        v(f"cs_t_n{n}", B0, "trace", q(pre + " NOP; NOP; NOP; NOP; " + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " + tb +
                                       " " + T + " " + T))
    # two passes in line, no loop
    line = tb.replace("{L}e: ", "")
    v("cs_t_line2", B0, "trace", q(pre + " NOP; NOP; NOP; NOP; " + T + " " + line + " " + line + " " + T + " " + T))


def set71():
    # An L2 load of the word just stored whose DAG register is written j
    # NOPs before it, k NOPs after the store: how the write wait and the
    # DAG wait combine.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for k in (0, 4, 8, 12, 16, 20):
        for j in (0, 1, 2, 3, 4):
            v(f"rd_k{k}_j{j}", B0, "trace", q("R5 = I2; NOP; NOP; NOP; NOP; " + T + " DM(0, I2) = R4; " + "NOP; " * k +
                                                "I4 = R5; " + "NOP; " * j + "R1 = DM(I4, M5); " + T + " " + T))


def set72():
    # An L2 load of word 1 (rw_) or word 0 (rs_), k NOPs, a store to word
    # 0, j NOPs, a load of word 0: whether the earlier read holds the write
    # back, and whether it matters that it read the same word.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for k in (0, 2, 4, 6, 8, 10):
        for j in (0, 4, 8):
            v(f"rw_k{k}_j{j}", B0, "trace", q("NOP; NOP; NOP; NOP; " + T + " R2 = DM(1, I2); " + "NOP; " * k + "DM(0, I2) = R4; " +
                                                "NOP; " * j + "R1 = DM(0, I2); " + T + " " + T))
            v(f"rs_k{k}_j{j}", B0, "trace", q("NOP; NOP; NOP; NOP; " + T + " R2 = DM(0, I2); " + "NOP; " * k + "DM(0, I2) = R4; " +
                                                "NOP; " * j + "R1 = DM(0, I2); " + T + " " + T))


def set73():
    # From set 72's exact rs_k6_j8 towards set 70's cs_t_line2 (2 cycles
    # slower on the board than selsim), one change at a time and together:
    # I4/M5 addressing, a compute with the store, a compute with the loads,
    # I4 written just before each load.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    N6, N8 = "NOP; " * 6, "NOP; " * 8
    forms = {
        "base": ("R2 = DM(0, I2);", "DM(0, I2) = R4;", "R1 = DM(0, I2);", ""),
        "dag": ("R2 = DM(I4, M5);", "DM(I4, M5) = R4;", "R1 = DM(I4, M5);", "I4 = I2;"),
        "cst": ("R2 = DM(I4, M5);", "R0 = PASS R0, DM(I4, M5) = R4;", "R1 = DM(I4, M5);", "I4 = I2;"),
        "cld": ("R3 = NOT R3, R2 = DM(I4, M5);", "DM(I4, M5) = R4;", "R3 = NOT R3, R1 = DM(I4, M5);", "I4 = I2;"),
        "both": ("R3 = NOT R3, R2 = DM(I4, M5);", "R0 = PASS R0, DM(I4, M5) = R4;", "R3 = NOT R3, R1 = DM(I4, M5);",
                 "I4 = I2;"),
    }
    for name, (ld1, st, ld2, setup) in forms.items():
        for wr in (0, 1):
            pre1 = "I4 = R5; " if wr else ""
            body = (setup + " R5 = I2; NOP; NOP; NOP; NOP; " + T + " " + pre1 + ld1 + " " + N6 + st + " " + N8 + pre1 +
                    ld2 + " " + T + " " + T)
            v(f"sx_{name}_w{wr}", B0, "trace", q(body))


def set74():
    # Bisect set 70's two passes in line: each instruction of the body that
    # neither accesses memory nor forms the address replaced by a NOP in
    # turn (both passes).
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ins = ["R1 = LSHIFT R0 BY R12;", "R3 = R10 + R0;", "R1 = ASHIFT R1 BY R11;", "R4 = R3 AND R8;",
           "R1 = LSHIFT R1 BY R12;", "R6 = LSHIFT R4 BY R8;", "R1 = ASHIFT R1 BY R11;", "R5 = R3 AND R9;", "I4 = R5;",
           "R3 = LSHIFT R13 BY R6;", "R3 = NOT R3, R4 = DM(I4, M5);", "R1 = R1 AND R13;", "R3 = R4 AND R3;",
           "R1 = LSHIFT R1 BY R6;", "R1 = R3 OR R1;", "R0 = R0 + R7;", "R0 = PASS R0, DM(I4, M5) = R1;"]
    pre = "R0 = 0; R13 = 0xFF; R12 = 0x18; R11 = -0x18; R10 = I2; R9 = -0x4; R8 = 0x3; R7 = 0x1;"
    # R3 = R10 + R0 and R5 = R3 AND R9 form the address: never dropped
    for drop in [None] + [i for i, x in enumerate(ins) if "DM(" not in x and i not in (1, 7, 8)]:
        b = [("NOP;" if i == drop else x) for i, x in enumerate(ins)]
        v(f"bx_{'none' if drop is None else drop}", B0, "trace",
          q(pre + " NOP; NOP; NOP; NOP; " + T + " " + " ".join(b) + " " + " ".join(b) + " " + T + " " + T))


def set75():
    # The address chain of set 70's loop: a compute forms the address, a
    # move puts it in I4, an instruction later the L2 load of the word
    # stored eight instructions before; d NOPs between compute and move.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for d in (0, 1, 2):
        for first in (0, 1):
            chain = "R5 = R3 AND R9; " + "NOP; " * d + "I4 = R5; R6 = R6 + R6; R1 = DM(I4, M5);"
            pre = "R3 = I2; R9 = -0x4; NOP; NOP; NOP; NOP; " + T
            head = (" " + chain) if first else " I4 = I2; NOP; NOP; R2 = DM(I4, M5);"
            body = pre + head + " " + "NOP; " * 6 + "DM(I4, M5) = R4; " + "NOP; " * 8 + chain + " " + T + " " + T
            v(f"ac_d{d}_f{first}", B0, "trace", q(body))


def set76():
    # An L2 load whose value is merged into the word stored back (as set
    # 70's byte store does), then a load of that word: the store's data
    # depends on the read; k instructions between the merge and the store.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for dep in (0, 1):
        for k in (0, 2, 4):
            merge = "R1 = R2 OR R1;" if dep else "R1 = R3 OR R1;"
            body = ("I4 = I2; NOP; NOP; NOP; NOP; " + T + " R2 = DM(I4, M5); NOP; NOP; " + merge + " " + "NOP; " * k +
                    "DM(I4, M5) = R1; " + "NOP; " * 8 + "R1 = DM(I4, M5); " + T + " " + T)
            v(f"dp_d{dep}_k{k}", B0, "trace", q(body))


def set77():
    # Set 76's dp_d0_k0 with the instruction between the L2 load and the
    # store varied: the compute writing the stored register, a NOP, a
    # compute of other registers, at 2 or 3 instructions after the load.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for tag, mid in (("or_r1", "R1 = R3 OR R1;"), ("nop", "NOP;"), ("r6", "R6 = R6 + R6;"), ("r1imm", "R1 = 5;")):
        for at in (0, 1, 2):
            pre = "NOP; " * at
            post = "NOP; " * (2 - at)
            body = ("I4 = I2; NOP; NOP; NOP; NOP; " + T + " R2 = DM(I4, M5); " + pre + mid + " " + post +
                    "DM(I4, M5) = R1; " + "NOP; " * 8 + "R1 = DM(I4, M5); " + T + " " + T)
            v(f"mi_{tag}_a{at}", B0, "trace", q(body))


def set78():
    # Set 77's mi_nop_a0 with the stored register and the second load's
    # destination crossed: R1 or R4 stored, loaded into R1 or R2.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for st in ("R1", "R4"):
        for dst in ("R1", "R2"):
            for gap in (3, 6):
                body = ("I4 = I2; NOP; NOP; NOP; NOP; " + T + " R2 = DM(I4, M5); " + "NOP; " * gap +
                        f"DM(I4, M5) = {st}; " + "NOP; " * 8 + f"{dst} = DM(I4, M5); " + T + " " + T)
                v(f"rg_{st}_{dst}_g{gap}", B0, "trace", q(body))


def set79():
    # An L2 load, g = 0 to 9 NOPs, a store to the same word, 8 NOPs, a load
    # of it: how long the earlier read holds the write back.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for g in range(10):
        v(f"wg_g{g}", B0, "trace", q("I4 = I2; NOP; NOP; NOP; NOP; " + T + " R2 = DM(I4, M5); " + "NOP; " * g +
                                      "DM(I4, M5) = R4; " + "NOP; " * 8 + "R1 = DM(I4, M5); " + T + " " + T))


def set80():
    # Set 48's stamp loops in bodies of 6, 8 and 12 with the L2 load at each
    # place, 2 passes: how far before the end a read still costs the exit.
    def q(text):
        return '"' + text + ' "'

    LD = "R1 = DM(I2, M6);"
    T = "DM(I0, M6) = EMUCLK;"
    for ln in (6, 8, 12):
        for at in range(ln):
            body = [T] * ln
            body[at] = LD
            v(f"xe_l{ln}_p{at}", B0, "trace", q("R4 = I2; " + T + " LCNTR = 2, DO {L}e UNTIL LCE; " + " ".join(body[:-1]) +
                                                " {L}e: " + body[-1] + " " + T + " I2 = R4;"))


def set81():
    # A conditional float compute right after the RECIPS, subtract or
    # compare whose flags it tests, IF NE and IF EQ, against the
    # same unconditional and a NOP; then the whole scaled divide, as is
    # and with its conditionals made NOPs.
    init = "R3 = 0x40400000; R5 = 0x3F800000; R4 = 0x3E800000; "
    pairs = {"rc": "F1 = RECIPS F3;", "sub": "F0 = F5 - F4;", "cmp": "COMP(F4, F4);"}
    for tag, setter in pairs.items():
        v(f"cf_{tag}_nop", B0, "j", init + setter + " NOP;")
        for name, use in (("mul", "F3 = F3 * F4;"), ("rcp", "F1 = RECIPS F3;"), ("pass", "R1 = PASS R4;")):
            v(f"cf_{tag}_{name}_u", B0, "j", init + setter + " " + use)
            v(f"cf_{tag}_{name}_ne", B0, "j", init + setter + " IF NE " + use)
            v(f"cf_{tag}_{name}_eq", B0, "j", init + setter + " IF EQ " + use)
    div = ("F1 = RECIPS F3; IF EQ F3 = F3 * F4; IF EQ F5 = F5 * F4; IF EQ F1 = RECIPS F3; R4 = 0x40000000; "
           "F0 = F3 * F1; F0 = F4 - F0; F1 = F1 * F0; F0 = F3 * F1; F0 = F4 - F0; F1 = F1 * F0; F4 = F5 * F1; "
           "F0 = F3 * F4; F3 = RECIPS F3; F0 = F5 - F0; IF EQ R1 = PASS R4; F3 = F5 * F3; F0 = F0 * F1; "
           "F3 = F3 + F3; F4 = F4 + F0; COMP(F4, F4); IF NE R4 = PASS R3;")
    v("cf_div", B0, "j", init + div)
    plain = div
    for c in ("IF EQ F3 = F3 * F4;", "IF EQ F5 = F5 * F4;", "IF EQ F1 = RECIPS F3;", "IF EQ R1 = PASS R4;",
              "IF NE R4 = PASS R3;"):
        plain = plain.replace(c, "NOP;")
    v("cf_div_nops", B0, "j", init + plain)


def set82():
    # Set 81's wait taken apart: setters (float and fixed-point ALU,
    # multiply), followers (float ALU, fixed-point ALU, conditional or
    # not), a NOP between or not; 4 copies a pass.
    init = "R3 = 0x40400000; R5 = 0x3F800000; R4 = 0x3E800000; "
    setters = {"fsub": "F0 = F5 - F4;", "fadd": "F0 = F5 + F4;", "fsub1": "F1 = F5 - F4;", "isub": "R0 = R5 - R4;",
               "fmul": "F0 = F5 * F4;", "frcp": "F0 = RECIPS F5;", "fpass": "F0 = PASS F5;", "fcmp": "COMP(F5, F4);",
               "fabs": "F0 = ABS F5;", "imm": "R0 = 5;"}
    followers = {"rcp": "F1 = RECIPS F3;", "fadd": "F1 = F3 + F4;", "fpass": "F1 = PASS F3;", "ipass": "R1 = PASS R4;",
                 "iadd": "R1 = R3 + R4;", "cipass": "IF NE R1 = PASS R4;", "cfadd": "IF NE F1 = F3 + F4;",
                 "cfpass": "IF NE F1 = PASS F3;", "rsq": "F1 = RSQRTS F3;", "fix": "R1 = FIX F3;"}
    for st, s in setters.items():
        for fo, f in followers.items():
            v(f"cg_{st}_{fo}", B0, "jn", init + s + " " + f)
        v(f"cg_{st}_nop_rcp", B0, "jn", init + s + " NOP; F1 = RECIPS F3;")
        v(f"cg_{st}_nop_cipass", B0, "jn", init + s + " NOP; IF NE R1 = PASS R4;")
    v("cg_none_rcp", B0, "jn", init + "NOP; F1 = RECIPS F3;")


def set83():
    # After a float result in R0 (or none): conditional computes reading
    # it for real, true and false; one-operand operations not yet tried;
    # COMP, whose Rn field is 0 too.  4 copies a pass.
    init = "R3 = 0x40400000; R5 = 0x3F800000; R4 = 0x3E800000; "
    setters = {"f0": "F0 = F5 - F4;", "f1": "F1 = F5 - F4;", "nop": "NOP;"}
    followers = {"cadd_ne": "IF NE F1 = F0 + F4;", "cadd_eq": "IF EQ F1 = F0 + F4;", "add": "F1 = F0 + F4;",
                 "cmul_ne": "IF NE F1 = F0 * F4;", "cmul_eq": "IF EQ F1 = F0 * F4;", "mul": "F1 = F0 * F4;",
                 "crcp0_ne": "IF NE F1 = RECIPS F0;", "crcp0_eq": "IF EQ F1 = RECIPS F0;",
                 "comp": "COMP(F3, F4);", "icomp": "COMP(R3, R4);", "fneg": "F1 = -F3;", "fabs": "F1 = ABS F3;",
                 "float": "F1 = FLOAT R4;", "logb": "R1 = LOGB F3;", "mant": "R1 = MANT F3;", "rnd": "F1 = RND F3;",
                 "trunc": "R1 = TRUNC F3;", "ineg": "R1 = -R4;", "iabs": "R1 = ABS R4;", "inot": "R1 = NOT R4;",
                 "iinc": "R1 = R4 + 1;", "cineg_eq": "IF EQ R1 = -R4;", "cfneg_eq": "IF EQ F1 = -F3;",
                 "crsq_eq": "IF EQ F1 = RSQRTS F3;"}
    for st, s in setters.items():
        for fo, f in followers.items():
            v(f"ch_{st}_{fo}", B0, "jn", init + s + " " + f)


def set84():
    # Each one-operand ALU operation on fixed inputs, its result stored to
    # buf1 and printed: built with Ry 0 and with Ry = Rx, the values must
    # not differ.
    def q(text):
        return '"' + text + ' "'

    pre = "R3 = 0x40400000; R4 = 0xBE800000; R5 = 7; "
    ops = [["R1 = PASS R5;", "R1 = -R5;", "R1 = R5 + CI;", "R1 = R5 + CI - 1;", "R1 = R5 + 1;", "R1 = R5 - 1;",
            "R1 = ABS R4;", "R1 = NOT R5;", "F1 = PASS F3;", "F1 = -F3;", "F1 = RND F3;", "R1 = MANT F3;"],
           ["F1 = ABS F4;", "R1 = LOGB F3;", "F1 = RECIPS F3;", "F1 = RSQRTS F3;", "R1 = FIX F3;", "F1 = FLOAT R5;",
            "R1 = TRUNC F3;", "COMP(R3, R4); IF NE F1 = RECIPS F3;", "COMP(R3, R4); IF NE R1 = PASS R5;",
            "COMP(R3, R4); IF NE F1 = FIX F3;"]]
    for k, group in enumerate(ops):
        body = " ".join(f"R1 = 0; {o} DM({j}, I0) = R1;" for j, o in enumerate(group))
        v(f"rv_{k}", B0, "vals", q(pre + body))


def set85():
    # A float subtract into each register, then RECIPS, PASS or an add
    # into and from each: which pairing waits.  4 copies a pass.
    init = "R3 = 0x40400000; R5 = 0x3F800000; R4 = 0x3E800000; "
    regs = (0, 1, 3, 4, 5)
    for d in regs:
        v(f"ck_s{d}_nop", B0, "jn", init + f"F{d} = F5 - F4; NOP;")
        for n in regs:
            src = 5 if n == 3 else 3
            v(f"ck_s{d}_rcp{n}", B0, "jn", init + f"F{d} = F5 - F4; F{n} = RECIPS F{src};")
            v(f"ck_s{d}_pass{n}", B0, "jn", init + f"F{d} = F5 - F4; F{n} = PASS F{src};")
            v(f"ck_s{d}_add{n}", B0, "jn", init + f"F{d} = F5 - F4; F{n} = F{src} + F{src};")


def set86():
    # Set 82's followers after a fixed-point product in R0, a conditional
    # result in R0 whose condition the instruction before set (true and
    # false), and a float product for reference.  4 copies a pass.
    init = "R3 = 0x40400000; R5 = 0x3F800000; R4 = 0x3E800000; "
    setters = {"imul": "R0 = R3 * R4 (SSI);", "fmul": "F0 = F5 * F4;", "cpass_t": "COMP(R3, R4); IF NE R0 = PASS R5;",
               "cpass_f": "COMP(R3, R4); IF EQ R0 = PASS R5;", "cfadd_t": "COMP(R3, R4); IF NE F0 = F5 + F4;",
               "pass": "COMP(R3, R4); R0 = PASS R5;"}
    followers = {"nop": "NOP;", "ineg": "R1 = -R5;", "rcp": "F1 = RECIPS F3;", "cipass": "IF NE R1 = PASS R4;",
                 "cipass_f": "IF EQ R1 = PASS R4;", "iadd": "R1 = R3 + R4;", "rd0": "R1 = R0 + R4;"}
    for st, s in setters.items():
        for fo, f in followers.items():
            v(f"cm_{st}_{fo}", B0, "jn", init + s + " " + f)


def set87():
    # cctest_divmod_signs's `r1=pass r13; comp(r0,r13); if lt r1=pass r11;
    # r1=pass r1; if ne r0=pass r3; r3=-r9` (r13, r11, r9 as R4, R5, R4),
    # the last as a negate, an add or a NOP, LT and NE each true or false.
    for lt, r0, r4 in (("lt", 1, 5), ("ge", 9, 5)):
        for ne, r5 in (("ne", 7), ("eq", 0)):
            pre = f"R0 = {r0}; R4 = {r4}; R5 = {r5}; R3 = 3; "
            for tag, last in (("neg", "R3 = -R4;"), ("add", "R3 = R4 + R4;"), ("nop", "NOP;")):
                v(f"dv_{lt}_{ne}_{tag}", B0, "jn", pre + "R1 = PASS R4; COMP(R0, R4); IF LT R1 = PASS R5; R1 = PASS R1; "
                  "IF NE R0 = PASS R3; " + last)


def set88():
    # From `IF NE R4 = PASS R3` after COMP to the 64-bit product after it,
    # in ___ddiv (R8, R9 and R15 as R1, R0 and R2), then with a part made
    # NOPs.
    init = "R3 = 0x40400000; R4 = 0x3E800000; R6 = 0; R7 = 0x3FF00000; "
    parts = ["COMP (F4,F4);", "IF NE R4 = PASS R3;", "F5:4 = CVT F4;", "R3 = PASS R5;", "R2 = PASS R4;", "R1 = 0x0;",
             "R0 = 0x40000000;", "R6 = PASS R4;", "R7 = PASS R3;", "R4 = PASS R0;", "R5 = PASS R1;",
             "F5:4 = F5:4 * F7:6;", "R6 = PASS R4;", "R7 = PASS R5;", "R4 = PASS R1;"]
    v("dd_all", B0, "hx", init + " ".join(parts))
    for k in range(len(parts)):
        v(f"dd_no{k}", B0, "hx", init + " ".join(p if j != k else "NOP;" for j, p in enumerate(parts)))
    uncond = list(parts)
    uncond[1] = "R4 = PASS R3;"
    v("dd_uncond", B0, "hx", init + " ".join(uncond))
    # The conditional pass then a 64-bit compute reading what it writes:
    # condition false or true, set just before or two before, and against
    # an unconditional pass and a 32-bit reader.
    for cond in ("NE", "EQ"):
        for gap in ("", "NOP; "):
            for rd, reader in (("cvt", "F5:4 = CVT F4;"), ("add", "R5 = R4 + R4;")):
                v(f"dc_{cond.lower()}_{'g1' if gap else 'g0'}_{rd}", B0, "hx",
                  init + f"COMP (F4,F4); {gap}IF {cond} R4 = PASS R3; {reader} NOP; NOP; NOP; NOP; NOP; NOP;")
    for gap in ("", "NOP; "):
        for rd, reader in (("cvt", "F5:4 = CVT F4;"), ("add", "R5 = R4 + R4;")):
            v(f"dc_un_{'g1' if gap else 'g0'}_{rd}", B0, "hx",
              init + f"COMP (F4,F4); {gap}R4 = PASS R3; {reader} NOP; NOP; NOP; NOP; NOP; NOP;")


def write_set5(path):
    """C-level loops timed by TIMER0 reads in C."""
    B0, B1 = "seg_l1_block0_swco", "seg_l1_block1_swco"
    out = ["/* @expect 0x55 */", "", "#include <stdio.h>", "",
           "#define TMR (*(volatile unsigned *)0x31018064)", "",
           "static int arr1[64];", '#pragma section("seg_l2_bss")', "static int arrl2[256];", "static char carr1[64];",
           '#pragma section("seg_l2_bss")', "static char carrl2[256];",
           "volatile int sink;", "static char sbuf[64];", "void uart_putc(char c);", ""]
    # seg_swco is where libsel's division routines go: L1 block 2.
    B2 = "seg_swco"
    for sec, tag in ((B0, "b0"), (B1, "b1"), (B2, "b2")):
        out += [f'#pragma section("{sec}")', f"int leaf_{tag}(int x)", "{", '   asm volatile("NOP;");', "   return x + 1;", "}", ""]
    out += [f'#pragma section("{B2}")', "int mid_b2(int x)", "{", "   return leaf_b2(x) + 1;", "}", ""]
    # The same with tails of 0 to 4 NOPs after the inner call, so the
    # frame is used 0 to 4 instructions later after its RFRAME.
    for k in range(5):
        out += [f'#pragma section("{B2}")', f"int mid{k}_b2(int x)", "{", "   int r = leaf_b2(x);",
                f'   asm volatile("{"NOP; " * k}");' if k else "", "   return r;", "}", ""]
    V = []
    def v(name, sec, body, pre=""):
        V.append(name)
        out.extend([f'#pragma section("{sec}")', f"unsigned {name}(void)", "{", "   int acc = 0;", "   " + pre,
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
        v(f"{tag}_call_b2", sec, "for (int i = 0; i < 256; i++) acc += leaf_b2(i);")
        v(f"{tag}_nest_b2", sec, "for (int i = 0; i < 256; i++) acc += mid_b2(i);")
        for k in range(5):
            v(f"{tag}_nest{k}_b2", sec, f"for (int i = 0; i < 256; i++) acc += mid{k}_b2(i);")
        v(f"{tag}_udiv64", sec, "for (int i = 0; i < 256; i++) acc += (int)((1000000000000ULL + (unsigned long long)i) / (unsigned long long)(i + 7));")
        v(f"{tag}_mod32", sec, "for (int i = 0; i < 256; i++) acc += (i * 7919) % (i + 3);")
        # N characters to UART0 from idle (TEMT, bit 7 of UART0_STAT).
        idle = "while ((*(volatile unsigned *)0x31003008 & 0x80U) == 0U) { }"
        for n in (1, 2, 3, 4, 5, 8, 12, 20):
            v(f"{tag}_uart{n}", sec, f"for (int i = 0; i < {n}; i++) uart_putc('.');", idle)
        # libsel's formatter, as cctest_printf_c99 spends its time in it.
        for name, fmt, arg in (("d", "%d", "i * 7919"), ("lld", "%lld", "0x123456789ABCLL * i"),
                               ("x", "%#010x", "i * 7919"), ("s", "%24s", '"Selache tests"'),
                               ("a", "%.8a", "(double)i * 1.37")):
            v(f"{tag}_snp_{name}", sec, f'for (int i = 0; i < 32; i++) acc += snprintf(sbuf, sizeof sbuf, "{fmt}", {arg});')
    out += ["int test_main(void)", "{"]
    for name in V:
        out.append(f'   printf("mb {name} %u\\r\\n", {name}());')
    out += ["   return 0x55;", "}", ""]
    open(path, "w").write("\n".join(out))


def write_set397(path):
    """Calls across L1 and L2: a caller in L1 block 0 or L2 calls a leaf in
    block 0 or L2 256 times, the leaf's body 0 or 6 NOPs, timed by TIMER0
    reads in C (cctest_gcc_dg_long_branch calls from L2 into L1)."""
    B0, CL2 = "seg_l1_block0_swco", "seg_l2_swco"
    out = ["/* @expect 0x55 */", "", "#include <stdio.h>", "",
           "#define TMR (*(volatile unsigned *)0x31018064)", "", "volatile int sink;", ""]
    for sec, tag in ((B0, "b0"), (CL2, "l2")):
        for k in (0, 6):
            out += [f'#pragma section("{sec}")', f"int leaf{k}_{tag}(int x)", "{",
                    f'   asm volatile("{"NOP; " * k}");' if k else "", "   return x + 1;", "}", ""]
    V = []
    for sec, tag in ((B0, "c0"), (CL2, "cl2")):
        for leaf in ("b0", "l2"):
            for k in (0, 6):
                name = f"{tag}_call{k}_{leaf}"
                V.append(name)
                out += [f'#pragma section("{sec}")', f"unsigned {name}(void)", "{", "   int acc = 0;",
                        "   unsigned t0 = TMR;", '   asm volatile("NOP;" : : : "memory");',
                        f"   for (int i = 0; i < 256; i++) acc += leaf{k}_{leaf}(i);",
                        '   asm volatile("NOP;" : : : "memory");', "   unsigned t1 = TMR;", "   sink = acc;",
                        "   return t1 - t0;", "}", ""]
    out += ["int test_main(void)", "{"]
    for name in V:
        out.append(f'   printf("mb {name} %u\\r\\n", {name}());')
    out += ["   return 0x55;", "}", ""]
    open(path, "w").write("\n".join(out))


def write_set403(path):
    """C functions in L2, each at all 32 parcel offsets of a 64-byte
    line: straight computes, struct field loads and stores, a DO loop, a
    jump loop, two calls to a leaf in block 0 or in L2 (inlined or not),
    one call to the block 0 leaf, a field poll and one load; each copy
    called 64 times from block 0, timed by TIMER0 in C.  Before each copy
    an L2 function of NOPs, never run, puts it at its parcel: PADS holds
    the counts that did with the selcc of 2026-12-30 (each kind's first
    pad, then the rest), the L2 code starting on a line (item 188)."""
    B0, CL2 = "seg_l1_block0_swco", "seg_l2_swco"
    kinds = (
        ("alu", 3, 23, "int x = a * 3 + 1; x ^= x >> 3; x += a << 2; x = x * 5 - a; x ^= x >> 7; x += 0x1234;"
                       " x = x - (x >> 2); x ^= a * 7; x += x << 1; x ^= x >> 5; x = x * 9 + 3; x -= a; return x;"),
        ("ld", 23, 14, "p->a += a; p->b = p->a ^ p->c; p->d = p->b + p->e; p->f = p->d - p->g;"
                       " p->h = p->f + p->a; p->c = p->h ^ a; return p->b + p->d + p->h;"),
        ("hw", 14, 6, "int s = 0; for (int i = 0; i < 16; i++) s += p->arr[i] * a; return s;"),
        ("jl", 6, 3, "int i = 0; while (i < 15 && p->arr[i] != a) i++; return i;"),
        ("cl1", 3, 8, "return leaf_b0(a) + leaf_b0(p->a);"),
        ("cl2", 8, 7, "return leaf_l2(a) + leaf_l2(p->a);"),
        ("nil", 7, 14, "return a + p->a;"),
        ("cb", 14, 3, "return leaf_b0(a);"),
        ("cl2n", 3, 8, "return leaf_l2n(a) + leaf_l2n(p->a);"),
        ("poll", 8, 28, "if (p->a & 1) { p->b++; if (p->c > a) p->d = a; } else p->e--;"
                        " if (p->f) p->g += p->h; if (p->reg[0] & 2) p->h ^= a; return p->b;"))
    out = ["/* @expect 0x55 */", "", "#include <stdio.h>", "",
           "#define TMR (*(volatile unsigned *)0x31018064)", "",
           "struct S { int a, b, c, d, e, f, g, h; int arr[16]; volatile int *reg; };",
           "struct S s0;", "volatile int reg0;", "volatile int sink;", "",
           f'#pragma section("{B0}")', "int leaf_b0(int x) { return x + 1; }", "",
           f'#pragma section("{CL2}")', "int leaf_l2(int x) { return x + 1; }", "",
           f'#pragma section("{CL2}")', "__attribute__((noinline)) int leaf_l2n(int x) { return x + 1; }", ""]
    names = []
    for kind, first, rest, body in kinds:
        for i in range(32):
            n = f"{kind}_{i}"
            names.append(n)
            nops = "NOP; " * (first if i == 0 else rest)
            out += [f'#pragma section("{CL2}")', f'void pad_{n}(void) {{ asm volatile("{nops}"); }}', "",
                    f'#pragma section("{CL2}")', f"int f_{n}(struct S *p, int a) {{ {body} }}", ""]
    for n in names:
        out += [f'#pragma section("{B0}")', f"unsigned t_{n}(void)", "{", "   int acc = 0;",
                "   unsigned t0 = TMR;", '   asm volatile("NOP;" : : : "memory");',
                f"   for (int i = 0; i < 64; i++) acc += f_{n}(&s0, i);",
                '   asm volatile("NOP;" : : : "memory");', "   unsigned t1 = TMR;", "   sink = acc;",
                "   return t1 - t0;", "}", ""]
    out += ["int test_main(void)", "{", "   s0.reg = &reg0;", "   for (int k = 0; k < 16; k++) s0.arr[k] = 100 + k;"]
    for n in names:
        out.append(f'   printf("mb {n} %u\\r\\n", t_{n}());')
    out += ["   return 0x55;", "}", ""]
    open(path, "w").write("\n".join(out))


def write_set404(path):
    """A DO loop of four 3-parcel instructions in an L2 function, its top
    at each of the 32 parcels of a 64-byte line, for four bodies:
    immediate loads, multiplies waiting on the loads before them, the
    same multiplies on a register no load writes, and loads between
    immediate loads; each copy called 64 times with 9 passes and 64
    times with 36 from block 0, timed by TIMER0 in C.  Before each copy
    an L2 function of NOPs, never run, puts it at its parcel (each
    kind's first pad, then the rest), as in set 403 (item 188)."""
    B0, CL2 = "seg_l1_block0_swco", "seg_l2_swco"
    kinds = (
        ("imm", 25, 10, "R2 = 0x12345678; R2 = 0x12345678; R2 = 0x12345678; R2 = 0x12345678", '"r2"'),
        ("mul", 10, 6, "R1 = R8 * R12 (SSI); R0 = R0 + R4, R8 = DM(I0,M6); R4 = R8 * R12 (SSI);"
                       " R0 = R0 + R1, R8 = DM(I0,M6)", '"r0", "r1", "r4", "r8", "r12"'),
        ("mulf", 6, 2, "R1 = R9 * R12 (SSI); R0 = R0 + R4, R8 = DM(I0,M6); R4 = R9 * R12 (SSI);"
                       " R0 = R0 + R1, R8 = DM(I0,M6)", '"r0", "r1", "r4", "r8", "r9", "r12"'),
        ("ldi", 2, 10, "R2 = 0x12345678; R0 = R0 + R4, R8 = DM(I0,M6); R2 = 0x12345678;"
                       " R0 = R0 + R1, R8 = DM(I0,M6)", '"r0", "r2", "r8"'))
    out = ["/* @expect 0x55 */", "", "#include <stdio.h>", "",
           "#define TMR (*(volatile unsigned *)0x31018064)", "", "int buf[256];", ""]
    names = []
    for kind, first, rest, body, clob in kinds:
        for i in range(32):
            n = f"{kind}_{i}"
            names.append(n)
            ins = [x.strip() for x in body.split(";")]
            loop = "; ".join(ins[:-1]) + f"; .Le_{n}: " + ins[-1] + ";"
            nops = "NOP; " * (first if i == 0 else rest)
            out += [f'#pragma section("{CL2}")', f'void pad_{n}(void) {{ asm volatile("{nops}"); }}', "",
                    f'#pragma section("{CL2}")', f"void f_{n}(int c)", "{",
                    f'   asm volatile("R13 = I0; I0 = %1; LCNTR = %0, DO .Le_{n} UNTIL LCE; {loop} I0 = R13;"'
                    f' : : "d"(c), "d"(buf) : {clob}, "r13", "memory");', "}", ""]
    for n in names:
        for c in (9, 36):
            out += [f'#pragma section("{B0}")', f"unsigned t{c}_{n}(void)", "{", "   unsigned t0 = TMR;",
                    '   asm volatile("NOP;" : : : "memory");', f"   for (int i = 0; i < 64; i++) f_{n}({c});",
                    '   asm volatile("NOP;" : : : "memory");', "   unsigned t1 = TMR;", "   return t1 - t0;", "}", ""]
    out += ["int test_main(void)", "{"]
    for n in names:
        out.append(f'   {{ unsigned a = t9_{n}(), b = t36_{n}(); printf("mb {n} %u %u\\r\\n", a, b); }}')
    out += ["   return 0x55;", "}", ""]
    open(path, "w").write("\n".join(out))


def write_set406(path):
    """Set 404's loop with a taken jump forward inside: a instructions, a
    jump over s, b after its target (three digits of each kind's name),
    the top at each of the 32 parcels of a 64-byte line; called as in
    set 404, the pads as there (item 188)."""
    B0, CL2 = "seg_l1_block0_swco", "seg_l2_swco"
    kinds = (("j112", 25, 6), ("j132", 6, 32), ("j222", 32, 32), ("j124", 32, 29),
             ("j321", 29, 32), ("j162", 32, 23), ("j023", 23, 3), ("j121", 3, 6))
    imm = "R2 = 0x12345678; "
    out = ["/* @expect 0x55 */", "", "#include <stdio.h>", "",
           "#define TMR (*(volatile unsigned *)0x31018064)", "", "int buf[256];", ""]
    names = []
    for kind, first, rest in kinds:
        a, sk, b = (int(c) for c in kind[1:])
        for i in range(32):
            n = f"{kind}_{i}"
            names.append(n)
            body = imm * a + f"IF EQ JUMP .Lj_{n}; " + imm * sk + f".Lj_{n}: " + imm * b
            ins = [x.strip() for x in body.split(";") if x.strip()]
            loop = "; ".join(ins[:-1]) + f"; .Le_{n}: " + ins[-1] + ";"
            nops = "NOP; " * (first if i == 0 else rest)
            out += [f'#pragma section("{CL2}")', f'void pad_{n}(void) {{ asm volatile("{nops}"); }}', "",
                    f'#pragma section("{CL2}")', f"void f_{n}(int c)", "{",
                    f'   asm volatile("R13 = I0; I0 = %1; COMP(R2, R2); LCNTR = %0, DO .Le_{n} UNTIL LCE; {loop} I0 = R13;"'
                    f' : : "d"(c), "d"(buf) : "r2", "r13", "cc", "memory");', "}", ""]
    for n in names:
        for c in (9, 36):
            out += [f'#pragma section("{B0}")', f"unsigned t{c}_{n}(void)", "{", "   unsigned t0 = TMR;",
                    '   asm volatile("NOP;" : : : "memory");', f"   for (int i = 0; i < 64; i++) f_{n}({c});",
                    '   asm volatile("NOP;" : : : "memory");', "   unsigned t1 = TMR;", "   return t1 - t0;", "}", ""]
    out += ["int test_main(void)", "{"]
    for n in names:
        out.append(f'   {{ unsigned a = t9_{n}(), b = t36_{n}(); printf("mb {n} %u %u\\r\\n", a, b); }}')
    out += ["   return 0x55;", "}", ""]
    open(path, "w").write("\n".join(out))


def set89():
    # putchar's poll: I4 = R3, a system MMR read through it, AND, a branch
    # out not taken and the jump back; built up a piece at a time, and with
    # the read a register move; 64 passes counted down in R2.
    def q(text):
        return '"' + text + ' "'

    rd = "I4 = R3; R0 = DM(I4, M5);"
    bodies = {"none": "", "ld": "R0 = DM(M5, I1);", "i4ld": rd, "i4ld_and": rd + " R0 = R0 AND R1;",
              "i4ld_and_br": rd + " R0 = R0 AND R1; IF NE JUMP {L}x;",
              "full": rd + " R0 = R0 AND R1; IF NE JUMP {L}x; JUMP {L}a; {L}a:",
              "mv_and_br": "I4 = R3; R0 = R1; R0 = R0 AND R1; IF NE JUMP {L}x;",
              "mv_full": "I4 = R3; R0 = R1; R0 = R0 AND R1; IF NE JUMP {L}x; JUMP {L}a; {L}a:"}
    for name, body in bodies.items():
        v(f"pl_{name}", B0, "raw", q("I9 = I4; R3 = I1; R1 = 0; R2 = 64; {L}t: " + body +
                                     " R2 = R2 - 1; IF NE JUMP {L}t; {L}x: I4 = I9;"))


def set90():
    # From idle (TEMT), k NOPs, a character written to UART0_THR, j NOPs,
    # then a poll of UART0_STAT until TEMT (or THRE after a second
    # character); EMUCLK stamped at the write and at the poll's end.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    poll = "{L}%s: R0 = DM(I4, M5); R0 = R0 AND R5; IF EQ JUMP {L}%s;"
    pre = "I4 = 0x31003008; R5 = 0x80; R1 = 0x2E; " + poll % ("a", "a") + " "
    for k in range(0, 96, 4):
        v(f"ue_k{k}", B0, "trace", q(pre + "NOP; " * k + T + " DM(0x31003024) = R1; " + poll % ("b", "b") +
                                     " " + T + " " + T))
    for j in range(0, 96, 4):
        v(f"ue_j{j}", B0, "trace", q(pre + T + " DM(0x31003024) = R1; " + "NOP; " * j + poll % ("b", "b") +
                                     " " + T + " " + T))
    # Every poll stamped, into an 8-word ring at buf1, the count at buf1[8].
    ring = "B0 = I0; L0 = 8; R2 = 0; "
    stamp = "{L}b: DM(I0, M6) = EMUCLK; R2 = R2 + 1; R0 = DM(I4, M5); R0 = R0 AND R5; IF EQ JUMP {L}b;"
    for j in (0, 24, 48, 60, 84):
        v(f"ur_j{j}", B0, "vals", q(pre + ring + T + " DM(0x31003024) = R1; " + "NOP; " * j + stamp + " " + T +
                                     " I3 = R3; DM(8, I3) = R2; L0 = 0;"))
    for j in range(0, 96, 8):
        v(f"uh_j{j}", B0, "trace", q(pre + T + " DM(0x31003024) = R1; DM(0x31003024) = R1; R5 = 0x20; " +
                                     "NOP; " * j + poll % ("b", "b") + " " + T + " " + T))


def set91():
    # Loops of 20 passes, each pass stamped into an 8-word ring at buf1: a
    # system MMR read (UART0_STAT) or an L1 load, then the count's
    # decrement and a taken jump back on its flags, the three in each
    # order and with a NOP between.
    def q(text):
        return '"' + text + ' "'

    S = "{L}t: DM(I0, M6) = EMUCLK; "
    J = " IF NE JUMP {L}t;"
    mm, l1, dec = "R0 = DM(I4, M5);", "R0 = DM(I3, M5);", "R2 = R2 - 1;"
    bodies = {"mm_dec": mm + " " + dec, "dec_mm": dec + " " + mm, "dec_mm_nop": dec + " " + mm + " NOP;",
              "mm_nop_dec": mm + " NOP; " + dec, "mm_dec_nop": mm + " " + dec + " NOP;",
              "l1_dec": l1 + " " + dec, "dec_l1": dec + " " + l1, "dec": dec, "dec_nop": dec + " NOP;",
              "mm_and_dec": mm + " R0 = R0 AND R5; " + dec}
    for name, body in bodies.items():
        v(f"bt_{name}", B0, "vals", q("I4 = 0x31003008; R5 = 0x80; R2 = 20; B0 = I0; L0 = 8; " + S + body + J +
                                       " L0 = 0;"))


def set92():
    # Set 91's loops, pass by pass: k NOPs after the read or between the
    # decrement and it, I4 written k before it, the jump back delayed, or
    # unconditional after a conditional jump out not taken.
    def q(text):
        return '"' + text + ' "'

    S = "{L}t: DM(I0, M6) = EMUCLK; "
    J = " IF NE JUMP {L}t;"
    mm, dec = "R0 = DM(I4, M5);", "R2 = R2 - 1;"
    bodies = {}
    for k in range(11):
        bodies[f"mm_n{k}_dec"] = mm + " NOP;" * k + " " + dec + J
    for k in range(7):
        bodies[f"dec_n{k}_mm"] = dec + " NOP;" * k + " " + mm + J
    for k in range(6):
        bodies[f"i4_n{k}_mm_dec"] = "I4 = R3;" + " NOP;" * k + " " + mm + " " + dec + J
    bodies["mm_dec_db"] = mm + " " + dec + " IF NE JUMP {L}t (DB); NOP; NOP;"
    bodies["mm_dec_out"] = mm + " " + dec + " IF EQ JUMP {L}x; JUMP {L}t; {L}x:"
    bodies["mm_and_out"] = mm + " R0 = R0 AND R5; IF NE JUMP {L}x; " + dec + " IF EQ JUMP {L}x; JUMP {L}t; {L}x:"
    bodies["n_dec"] = dec + J
    bodies["n_dec_out"] = dec + " IF EQ JUMP {L}x; JUMP {L}t; {L}x:"
    for name, body in bodies.items():
        v(f"bq_{name}", B0, "vals", q("I4 = 0x31003008; R3 = I4; R5 = 0x80; R2 = 20; B0 = I0; L0 = 8; " + S + body +
                                       " L0 = 0;"))


def set93():
    # A read of TIMER0's count or of UART0_STAT: in set 92's loops with k
    # NOPs after it, and two back to back, pass by pass.
    def q(text):
        return '"' + text + ' "'

    S = "{L}t: DM(I0, M6) = EMUCLK; "
    J = " IF NE JUMP {L}t;"
    dec = "R2 = R2 - 1;"
    for tag, rd in (("tm", "R0 = DM(M5, I1);"), ("ua", "R0 = DM(I4, M5);")):
        for k in (0, 4, 6, 7, 8, 12, 16):
            v(f"pp_{tag}_n{k}", B0, "vals", q("I4 = 0x31003008; R2 = 20; B0 = I0; L0 = 8; " + S + rd + " NOP;" * k +
                                               " " + dec + J + " L0 = 0;"))
        v(f"pp_{tag}_b2b", B0, "vals", q("I4 = 0x31003008; R2 = 20; B0 = I0; L0 = 8; " + S + rd + " " + rd + " " +
                                          dec + J + " L0 = 0;"))
    v("pp_tm_ua", B0, "vals", q("I4 = 0x31003008; R2 = 20; B0 = I0; L0 = 8; " + S + "R0 = DM(M5, I1); R0 = DM(I4, M5); " +
                                dec + J + " L0 = 0;"))


def set94():
    # From idle, 8 characters, each written once THRE is set, as putchar
    # polls; EMUCLK stamped after each write into buf1[0..7].  Then the
    # same with k NOPs before each poll.
    def q(text):
        return '"' + text + ' "'

    poll = "{L}%s: R0 = DM(I4, M5); R0 = R0 AND R5; IF EQ JUMP {L}%s;"
    idle = "I4 = 0x31003008; R5 = 0x80; R1 = 0x2E; " + poll % ("a", "a") + " R5 = 0x20; R2 = 8; "
    # 200 characters, the last 8 writes stamped in a ring at buf1[0..7],
    # the first write's stamp at buf1[8].
    v("us_200", B0, "vals", q(idle.replace("R2 = 8;", "R2 = 200; B0 = I0; L0 = 8;") + poll % ("f", "f") +
                              " DM(0x31003024) = R1; R6 = EMUCLK; I3 = R3; DM(8, I3) = R6; R2 = R2 - 1; {L}c: " +
                              poll % ("b", "b") + " DM(0x31003024) = R1; DM(I0, M6) = EMUCLK; R2 = R2 - 1;"
                              " IF NE JUMP {L}c; L0 = 0;"))
    for k in (0, 8, 16, 24, 32, 40, 48, 56, 64):
        v(f"us_k{k}", B0, "vals", q(idle + "{L}c: " + "NOP; " * k + poll % ("b", "b") +
                                    " DM(0x31003024) = R1; DM(I0, M6) = EMUCLK; R2 = R2 - 1; IF NE JUMP {L}c;"))


def set95():
    # From idle (UART0 TEMT), EMUCLK stamped, a write to TIMER0_TMR0_DLY
    # (its value, 0) or to UART0_THR, k NOPs, a read of TIMER0's count,
    # stamped again; and xtest_timer_init's six writes before the read.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    idle = "I4 = 0x31003008; R5 = 0x80; R1 = 0x2E; R4 = 0; {L}a: R0 = DM(I4, M5); R0 = R0 AND R5; IF EQ JUMP {L}a; "
    rd = " R0 = DM(M5, I1); "
    for k in range(0, 88, 8):
        v(f"wt_k{k}", B0, "trace", q(idle + T + " DM(0x31018070) = R4;" + " NOP;" * k + rd + T + " " + T))
        v(f"wu_k{k}", B0, "trace", q(idle + T + " DM(0x31003024) = R1;" + " NOP;" * k + rd + T + " " + T))
        v(f"nw_k{k}", B0, "trace", q(idle + T + " NOP;" + " NOP;" * k + rd + T + " " + T))
    v("w2t", B0, "trace", q(idle + T + " DM(0x31018070) = R4; DM(0x31018070) = R4;" + rd + T + " " + T))
    v("w6t", B0, "trace", q(idle + "R6 = 0x80C; R7 = 0xFFFFFFFF; R8 = 0x80000000; R9 = 1; " + T +
                            " DM(0x3101800C) = R9; DM(0x31018060) = R6; DM(0x31018068) = R7; DM(0x3101806C) = R8;"
                            " DM(0x31018070) = R4; DM(0x31018008) = R9;" + rd + T + " " + T))


def set96():
    # From idle (UART0 TEMT), EMUCLK stamped, a write to UART0_THR as
    # putchar makes it, then what follows it in putchar or a NOP or an L1
    # load, stamped again.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    idle = "I4 = 0x31003008; R5 = 0x80; R1 = 0x2E; {L}a: R0 = DM(I4, M5); R0 = R0 AND R5; IF EQ JUMP {L}a; I4 = 0x31003024; "
    wr = " R0 = PASS R5, DM(I4, M5) = R1;"
    tails = {"none": "", "nop": " NOP;", "nop4": " NOP; NOP; NOP; NOP;", "ld": " R2 = DM(I3, M5);",
             "ld_nop": " R2 = DM(I3, M5); NOP;", "ldi": " I12 = DM(M5, I3);", "ldi_nop4": " I12 = DM(M5, I3); NOP; NOP; NOP; NOP;",
             "st": " DM(I3, M5) = R2;", "nop_ld": " NOP; R2 = DM(I3, M5);"}
    for name, tail in tails.items():
        v(f"tw_{name}", B0, "trace", q(idle + T + wr + tail + " " + T + " " + T))
        v(f"nw_{name}", B0, "trace", q(idle + T + " R0 = PASS R5;" + tail + " " + T + " " + T))


def set97():
    # EMUCLK stamped, UART0_STAT read (THRE set: idle) or a register moved,
    # ANDed with THRE, and a jump on it taken or not, k NOPs between,
    # stamped again.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    pre = "I4 = 0x31003008; R1 = 0x20; R5 = 0x20; {L}a: R0 = DM(I4, M5); R0 = R0 AND R1; IF EQ JUMP {L}a; NOP; NOP; NOP; NOP; "
    for src, ld in (("mm", "R0 = DM(I4, M5);"), ("rg", "R0 = PASS R5;")):
        for cond, name in (("NE", "tk"), ("EQ", "nt")):
            for k in (0, 1, 2, 4):
                v(f"xj_{src}_{name}_k{k}", B0, "trace", q(pre + T + " " + ld + " NOP;" * k + " R0 = R0 AND R1; IF " + cond +
                                                       " JUMP {L}x; NOP; {L}x: " + T + " " + T))


def set98():
    # From idle (UART0 TEMT), EMUCLK stamped, I4 = R0 and k NOPs, then a
    # store through I4 to UART0_THR or to block 1, or a load from block
    # 1, stamped again.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    idle = "I4 = 0x31003008; R5 = 0x80; R1 = 0x2E; {L}a: R0 = DM(I4, M5); R0 = R0 AND R5; IF EQ JUMP {L}a; NOP; NOP; NOP; NOP; "
    for tag, addr, op in (("thr", "R0 = 0x31003024;", "R0 = PASS R5, DM(I4, M5) = R1;"),
                          ("st1", "R0 = I0;", "R0 = PASS R5, DM(I4, M5) = R1;"),
                          ("ld1", "R0 = I0;", "R2 = DM(I4, M5);")):
        for k in range(6):
            v(f"iw_{tag}_k{k}", B0, "trace", q(idle + addr + " " + T + " I4 = R0;" + " NOP;" * k + " " + op + " " + T + " " + T))



def set99():
    # MR register reads into data registers: an MRF product, then two
    # reads (or one read and a PASS), destinations of either order.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for a, b in (("R0", "R4"), ("R1", "R4"), ("R4", "R0"), ("R0", "R1"), ("R2", "R5"), ("R5", "R2"), ("R0", "R2")):
        v(f"mr_{a}{b}", B0, "trace", q(T + f" MRF = R2 * R5 (UUI); {a} = MR1F; {b} = MR0F; " + T + " " + T))
        v(f"mr_{a}{b}_pass", B0, "trace", q(T + f" MRF = R2 * R5 (UUI); {a} = MR1F; {b} = PASS R3; " + T + " " + T))


def set100():
    # A TRUNC or FIX result read by the next instruction: computes, a move
    # to a DAG register, a store; and TRUNC with a load from block 0 (the
    # code's, I3) or block 1 (I0) before an add of its result.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for tag, next_ in (("pass", "R2 = PASS R1;"), ("add", "R2 = R1 + R3;"), ("shift", "R2 = LSHIFT R1 BY 2;"),
                       ("mul", "R2 = R1 * R3 (SSI);"), ("dag", "I4 = R1;"), ("store", "DM(I3, M5) = R1;"),
                       ("other", "R2 = PASS R3;")):
        v(f"fx_trunc_{tag}", B0, "trace", q(T + " R1 = TRUNC F1; " + next_ + " " + T + " " + T))
    v("fx_fix_pass", B0, "trace", q(T + " R1 = FIX F1; R2 = PASS R1; " + T + " " + T))
    for blk, ireg in (("b0", "I3"), ("b1", "I0")):
        for tag, next_ in (("use", "R2 = R2 + R1;"), ("other", "R2 = R2 + R5;")):
            v(f"fx_ld{blk}_{tag}", B0, "trace", q(T + f" R1 = TRUNC F1, R2 = DM({ireg}, M5); " + next_ + " " + T + " " + T))


def set101():
    # A PM read in a hardware loop of 8 passes against `R0 = 7` in its
    # place, with the conflict cache on and off (MODE2.CADIS).
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for tag, ins in (("pm", "R0 = PM(I8, M13);"), ("no", "R0 = 7;")):
        v(f"dl_{tag}", B0, "trace", q(T + " LCNTR = 8, DO {L}e UNTIL LCE; " + ins + " NOP; NOP; NOP; NOP; NOP; NOP; {L}e: NOP; " + T + " " + T))
        v(f"dl_cadis_{tag}", B0, "trace", q("BIT SET MODE2 0x10; NOP; " + T + " LCNTR = 8, DO {L}e UNTIL LCE; " + ins +
                                             " NOP; NOP; NOP; NOP; NOP; NOP; {L}e: NOP; " + T + " " + T + " BIT CLR MODE2 0x10; NOP;"))



def set102():
    # A 64-bit FLOAT one to three instructions after a compute into R0,
    # after one into R1 or R3, or two or three after one into its own
    # source; a 32-bit FLOAT the same.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for tag, pre in (("r0", "R0 = R1 + R2;"), ("r0_2", "R0 = R1 + R2; NOP;"), ("r0_3", "R0 = R1 + R2; NOP; NOP;"),
                     ("r1", "R1 = R1 + R2;"), ("r3", "R3 = R1 + R2;"), ("r0sh", "R0 = ASHIFT R1 BY -31;"),
                     ("src2", "R2 = R1 + R2; NOP;"), ("src3", "R2 = R1 + R2; NOP; NOP;"), ("none", "NOP;")):
        v(f"dfl_{tag}", B0, "trace", q(T + f" {pre} F5:4 = FLOAT R2; " + T + " " + T))
    v("sfl_r0", B0, "trace", q(T + " R0 = R1 + R2; F5 = FLOAT R2; " + T + " " + T))


def set103():
    # A multiply whose operands come from computes one or two
    # instructions before it: fixed-point ALU, shifter, product or float
    # results, accumulating or not, one operand alone, or the same
    # register twice.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for tag, seq in (("a2_a1", "R5 = R6 + R8; R3 = R3 + R8; R5 = R5 * R3 (SSI);"),
                     ("d11", "R5 = R6 + R8, R3 = R6 - R8; R5 = R5 * R3 (SSI);"),
                     ("d22", "R5 = R6 + R8, R3 = R6 - R8; NOP; R5 = R5 * R3 (SSI);"),
                     ("s2_a1", "R5 = LSHIFT R6 BY 2; R3 = R3 + R8; R5 = R5 * R3 (SSI);"),
                     ("a2_s1", "R5 = R6 + R8; R3 = LSHIFT R3 BY 2; R5 = R5 * R3 (SSI);"),
                     ("m2_a1", "R5 = R6 * R8 (SSI); R3 = R3 + R8; R5 = R5 * R3 (SSI);"),
                     ("f2_a1", "F5 = F6 + F8; R3 = R3 + R8; R5 = R5 * R3 (SSI);"),
                     ("a2_a1_fmul", "R5 = R6 + R8; R3 = R3 + R8; F5 = F5 * F3;"),
                     ("a2_a1_mrf", "R5 = R6 + R8; R3 = R3 + R8; MRF = MRF + R5 * R3 (SSF);"),
                     ("a1_sq", "R5 = R6 + R8; R3 = R3 + R8; R5 = R3 * R3 (SSI);"),
                     ("a2_x", "R5 = R6 + R8; NOP; R5 = R5 * R3 (SSI);"),
                     ("x_a1", "R3 = R3 + R8; R5 = R6 * R3 (SSI);"),
                     ("l1_a1", "R5 = DM(I3, M5); R3 = R3 + R8; R5 = R5 * R3 (SSI);"),
                     ("a3_a1", "R5 = R6 + R8; NOP; R3 = R3 + R8; R5 = R5 * R3 (SSI);"),
                     ("a2_a1_add", "R5 = R6 + R8; R3 = R3 + R8; R5 = R5 + R3;")):
        v(f"mf_{tag}", B0, "trace", q(T + " " + seq + " " + T + " " + T))


def set104():
    # A late result made by the last instruction of a counter loop of 1,
    # 2 or 4 instructions run 1 to 3 times, read by the instruction after
    # the loop or not; an integer product and a move to a DAG register.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for blen in (1, 2, 4):
        for cnt in (1, 2, 3):
            for tag, last, after in (("use", "F8 = F8 + F12;", "F8 = F9 + F8;"), ("other", "F8 = F8 + F12;", "F5 = F9 + F3;")):
                loop = f"LCNTR = {cnt}, DO {{L}}e UNTIL LCE; " + "NOP; " * (blen - 1) + "{L}e: " + last
                v(f"le_b{blen}c{cnt}_{tag}", B0, "trace", q(T + " " + loop + " " + after + " " + T + " " + T))
    for tag, last, after in (("imul", "R8 = R8 * R12 (SSI);", "R8 = R9 + R8;"), ("dag", "F8 = F8 + F12;", "M0 = R8;")):
        v(f"le_b4c2_{tag}", B0, "trace", q(T + " LCNTR = 2, DO {L}e UNTIL LCE; NOP; NOP; NOP; {L}e: " + last + " " + after + " " + T + " " + T))


def set105():
    # A dual move with both halves in block 2 (d_*s) or in blocks 2 and 1
    # (d_*d) at each place of a counter loop of 1 to 4 instructions run 2
    # or 8 times; and first in a loop of 2 whose second instruction is a
    # product the first adds next pass (dw_*R1) or not (dw_*R2).
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    pm = {"s": "PM(I10, M13)", "d": "PM(I8, M13)"}
    for blen in range(1, 5):
        for place in range(blen):
            for blk in ("s", "d"):
                for cnt in (2, 8):
                    body = ["NOP;"] * blen
                    body[place] = f"R4 = DM(I4, M5), R3 = {pm[blk]};"
                    loop = f"LCNTR = {cnt}, DO {{L}}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " + body[-1]
                    v(f"d_b{blen}p{place}{blk}c{cnt}", B0, "trace", q(T + " " + loop + " NOP; " + T + " " + T))
    for blk in ("s", "d"):
        for dep in ("R1", "R2"):
            for cnt in (2, 8):
                loop = f"LCNTR = {cnt}, DO {{L}}e UNTIL LCE; R13 = R13 + {dep}, R4 = DM(I4, M5), R3 = {pm[blk]}; {{L}}e: R1 = R4 * R3 (SSI);"
                v(f"dw_{blk}{dep}c{cnt}", B0, "trace", q(T + " " + loop + " NOP; " + T + " " + T))


def set106():
    # Set 51's nesting, a loop of one access through the DAG register
    # written just before the inner DO (or four NOPs earlier) in a 3-pass
    # loop, with 1 to 3 inner passes and the data in the code's block 0
    # (I3, the stack) or in block 1 (I0); 64 runs.
    def q(text):
        return '"' + text + ' "'

    ops = {("pm", "st"): ("PM(I8, M14) = R3;", "I8"), ("dm", "st"): ("DM(I4, M6) = R3;", "I4"),
           ("dm", "ld"): ("R4 = DM(I4, M6);", "I4")}
    for (bus, op), (ins, ireg) in ops.items():
        for blk, base in (("b0", "I3"), ("b1", "I0")):
            for n in (1, 2, 3):
                for early in (0, 1):
                    set_i = f"{ireg} = R0; NOP; NOP; NOP; NOP; " if early else f"{ireg} = R0; "
                    v(f"nb_{bus}_{op}_{blk}_n{n}_e{early}", B0, "raw",
                      q(f"R0 = {base}; R1 = 0; R5 = 64; {{L}}t: LCNTR = 3, DO {{L}}o UNTIL LCE; " + set_i +
                        f"LCNTR = {n}, DO {{L}}e UNTIL LCE; {{L}}e: {ins} {{L}}o: R0 = R0 + R1; R5 = R5 - 1; IF NE JUMP {{L}}t;"))


def set107():
    # A loop of one DM load or store, 1 to 4 passes, its data in the
    # code's block 0 (I3), block 1 (I0) or L2 (I2), its index not walking;
    # 256 runs of a jump loop, and once between EMUCLK stamps.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for op, ins in (("ld", "R1 = DM({i}, M5);"), ("st", "DM({i}, M5) = R1;")):
        for blk, ireg in (("b0", "I3"), ("b1", "I0"), ("l2", "I2")):
            for n in (1, 2, 3, 4):
                one = ins.format(i=ireg)
                v(f"ol_{op}_{blk}_n{n}", B0, "raw", q("R5 = 256; {L}t: NOP; NOP; NOP; NOP; NOP; " +
                                                    f"LCNTR = {n}, DO {{L}}e UNTIL LCE; {{L}}e: {one} R5 = R5 - 1; IF NE JUMP {{L}}t;"))
                if blk != "b1":
                    v(f"ot_{op}_{blk}_n{n}", B0, "trace", q(T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; {{L}}e: {one} " + T + " " + T))


def set108():
    # A dual move first in a loop of three (cctest_perf_dag_reuse: a load
    # from each of two arrays, their XOR, a store of it over the PM bus),
    # both halves in block 2 (s) or in blocks 2 and 1 (d); the rest of the
    # body that, with the store to block 0 (xp, xd over the DM bus) or to
    # block 2 (xq, xe), NOPs, or the XOR alone; 2, 8, 32 and 128 passes,
    # between EMUCLK stamps.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    pm = {"s": "PM(I10, M13)", "d": "PM(I8, M13)"}
    rest = {"xp": "R1 = R3 XOR R1; PM(I9, M13) = R1;", "nn": "NOP; NOP;", "xd": "R1 = R3 XOR R1; DM(I3, M5) = R1;",
            "xn": "R1 = R3 XOR R1; NOP;", "xq": "R1 = R3 XOR R1; PM(I10, M13) = R1;", "xe": "R1 = R3 XOR R1; DM(I4, M5) = R1;"}
    for blk in ("s", "d"):
        for tag, tail in rest.items():
            for cnt in (2, 8, 32, 128):
                body = f"R1 = DM(I4, M5), R3 = {pm[blk]}; " + tail
                parts = [x.strip() + ";" for x in body.split(";") if x.strip()]
                loop = f"LCNTR = {cnt}, DO {{L}}e UNTIL LCE; " + " ".join(parts[:-1]) + " {L}e: " + parts[-1]
                v(f"dr_{blk}_{tag}_c{cnt}", B0, "trace", q(T + " " + loop + " NOP; " + T + " " + T))


def set109():
    # Set 108's dr_s_xq loop, 128 passes in block 2, its three DAG
    # registers written right before the DO, 1 to 3 NOPs earlier, or six
    # instructions earlier, between EMUCLK stamps.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    loop = ("LCNTR = 128, DO {L}e UNTIL LCE; R1 = DM(I4, M5), R3 = PM(I10, M13); R1 = R3 XOR R1; "
            "{L}e: PM(I11, M13) = R1;")
    pre = "R4 = I4; R2 = 0x4; R3 = R4 + R2; R2 = 0x8; R1 = R4 + R2;"
    for tag, setup in (("far", "I10 = R3; I4 = R4; I11 = R1; NOP; NOP; NOP; NOP; NOP; " + T),
                       ("n0", T + " I10 = R3; I4 = R4; I11 = R1;"), ("n1", T + " I10 = R3; I4 = R4; I11 = R1; NOP;"),
                       ("n2", T + " I10 = R3; I4 = R4; I11 = R1; NOP; NOP;"),
                       ("n3", T + " I10 = R3; I4 = R4; I11 = R1; NOP; NOP; NOP;")):
        v(f"dn_{tag}", B0, "trace", q(pre + " " + setup + " " + loop + " " + T + " " + T))


def set110():
    # Set 106's nesting (a loop of one store through the DAG register
    # written just before the inner DO, or four NOPs earlier) with the
    # outer loop run once or twice, as csmith code has it with LCNTR = R4;
    # 1 to 3 inner passes; 64 runs.
    def q(text):
        return '"' + text + ' "'

    ops = {"pm": ("PM(I8, M14) = R3;", "I8"), "dm": ("DM(I4, M6) = R3;", "I4")}
    for bus, (ins, ireg) in ops.items():
        for blk, base in (("b0", "I3"), ("b1", "I0")):
            for m in (1, 2):
                for n in (1, 3):
                    for early in (0, 1):
                        set_i = f"{ireg} = R0; NOP; NOP; NOP; NOP; " if early else f"{ireg} = R0; "
                        v(f"no_{bus}_{blk}_m{m}_n{n}_e{early}", B0, "raw",
                          q(f"R0 = {base}; R1 = 0; R4 = {m}; R5 = 64; {{L}}t: LCNTR = R4, DO {{L}}o UNTIL LCE; " + set_i +
                            f"LCNTR = {n}, DO {{L}}e UNTIL LCE; {{L}}e: {ins} {{L}}o: R0 = R0 + R1; R5 = R5 - 1; IF NE JUMP {{L}}t;"))


def set111():
    # The copy selcc makes of an initializer past offset_chains' reach
    # (cctest_csmith_3434b062's func_8): two index registers stepping in
    # turn through block 1, a PM read and a DM read each fed by the add
    # before, stores to block 0.  16 periods of six moved by 0 to 7 NOPs
    # run before the first stamp, and 48 or 96 periods, more PM reads than
    # the conflict cache has entries; the same with the PM read made a DM
    # one.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for bus in ("pm", "dm"):
        rd = "R0 = PM(1, I12);" if bus == "pm" else "R0 = DM(1, I5);"
        to = "I12 = R0;" if bus == "pm" else "I5 = R0;"
        body = []
        for k in range(96):
            body += [rd, f"R0 = R1 + R4, DM({k % 8}, I3) = R0;", to, "R1 = DM(1, I4);",
                     f"R1 = R0 + R4, DM({8 + k % 8}, I3) = R1;", "I4 = R1;"]
        for sh, periods in [(sh, 16) for sh in range(8)] + [(0, 48), (0, 96), (3, 96)]:
            chain = " ".join(body[:6 * periods])
            setup = "R1 = I0; R4 = 8; R1 = R1 + R4; R4 = 1; R0 = R1 + R4; " + ("I12 = R0; " if bus == "pm" else "R13 = I5; I5 = R0; ") + "I4 = R1; " + "NOP; " * 5
            tail = "" if bus == "pm" else " I5 = R13;"
            name = f"cc_{bus}_s{sh}" if periods == 16 else f"cc_{bus}_s{sh}_p{periods}"
            v(name, B0, "trace", q("NOP; " * sh + setup + T + " " + chain + " " + T + " " + T + tail))


def set112():
    # A PM read with the conflict cache off (MODE2.CADIS) or on, its
    # postponed fetch looked up at the fifth instruction after it, a DM
    # read through I4 written 1 to 3 instructions before (or long
    # before, g9); in line, and with the first instruction after the PM
    # read a jump to the next, or the jump after a NOP or a DM read.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    on, off = "BIT SET MODE2 0x10; NOP; NOP; NOP; NOP; NOP; ", " BIT CLR MODE2 0x10; NOP;"
    for cadis in (0, 1):
        for gap in (1, 2, 3, 9):
            after = ["NOP;"] * 4 + ["R3 = DM(I4, M5);"]
            if gap < 9:
                after[4 - gap] = "I4 = R1;"
            for tag in ("line", "jump", "jnop", "jdm"):
                body = list(after)
                if tag != "line":
                    body[0] = "JUMP {L}j; {L}j:"
                first = {"jnop": "NOP;", "jdm": "R2 = DM(I0, M5);"}.get(tag, "R2 = PM(I8, M13);")
                text = ("R1 = I3; I4 = I3; " + (on if cadis else "") + T + f" {first} " + " ".join(body) +
                        " " + T + " " + T + (off if cadis else ""))
                v(f"pw_{tag}_c{cadis}_g{gap}", B0, "trace", q(text))


def set113():
    # LSHIFT or FEXT by an immediate (the immediate-shift instruction) or
    # LSHIFT by a register, or an ALU result, setting the flags a
    # conditional compute (taken or not) or jump tests next, or a NOP
    # later; and the same shifts made conditional on flags set just
    # before.  The result read next (rd), not at all (no), or two later.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    shapes = {
        "is_c_rd": "R3 = LSHIFT R3 BY -1; IF NOT SZ R4 = R4 - R4; R0 = R0 + R4;",
        "is_c_no": "R3 = LSHIFT R3 BY -1; IF NOT SZ R4 = R4 - R4; R0 = R0 + R5;",
        "is_n_c_rd": "R3 = LSHIFT R3 BY -1; NOP; IF NOT SZ R4 = R4 - R4; R0 = R0 + R4;",
        "is_c_n_rd": "R3 = LSHIFT R3 BY -1; IF NOT SZ R4 = R4 - R4; NOP; R0 = R0 + R4;",
        "rs_c_rd": "R3 = LSHIFT R3 BY R5; IF NOT SZ R4 = R4 - R4; R0 = R0 + R4;",
        "rs_c_no": "R3 = LSHIFT R3 BY R5; IF NOT SZ R4 = R4 - R4; R0 = R0 + R5;",
        "fx_c_rd": "R3 = FEXT R3 BY 0:8; IF NOT SZ R4 = R4 - R4; R0 = R0 + R4;",
        "al_c_rd": "R3 = R3 - R5; IF NE R4 = R4 - R4; R0 = R0 + R4;",
        "al_c_no": "R3 = R3 - R5; IF NE R4 = R4 - R4; R0 = R0 + R5;",
        "al_cis_rd": "R3 = R3 - R5; IF NE R4 = LSHIFT R4 BY 1; R0 = R0 + R4;",
        "al_cis_no": "R3 = R3 - R5; IF NE R4 = LSHIFT R4 BY 1; R0 = R0 + R5;",
        "al_cisf_rd": "R3 = R3 - R5; IF EQ R4 = LSHIFT R4 BY 1; R0 = R0 + R4;",
        "al_crs_rd": "R3 = R3 - R5; IF NE R4 = LSHIFT R4 BY R5; R0 = R0 + R4;",
        "al_crsf_rd": "R3 = R3 - R5; IF EQ R4 = LSHIFT R4 BY R5; R0 = R0 + R4;",
        "is_cis_rd": "R3 = LSHIFT R3 BY -1; IF NOT SZ R4 = LSHIFT R4 BY 1; R0 = R0 + R4;",
        "is_cisf_rd": "R3 = LSHIFT R3 BY -1; IF SZ R4 = LSHIFT R4 BY 1; R0 = R0 + R4;",
        "is_cis_sh": "R3 = LSHIFT R3 BY -1; IF NOT SZ R4 = LSHIFT R4 BY 1; R0 = LSHIFT R4 BY 1;",
        "is_br": "R3 = LSHIFT R3 BY -1; IF SZ JUMP {L}x; NOP; {L}x: NOP;",
        "is_nbr": "R3 = LSHIFT R3 BY -1; IF NOT SZ JUMP {L}x; NOP; {L}x: NOP;",
        "is_n4_br": "R3 = LSHIFT R3 BY -1; NOP; NOP; NOP; NOP; IF SZ JUMP {L}x; NOP; {L}x: NOP;",
        "rs_br": "R3 = LSHIFT R3 BY R5; IF SZ JUMP {L}x; NOP; {L}x: NOP;",
        "rs_nbr": "R3 = LSHIFT R3 BY R5; IF NOT SZ JUMP {L}x; NOP; {L}x: NOP;",
        "al_br": "R3 = R3 - R5; IF EQ JUMP {L}x; NOP; {L}x: NOP;",
    }
    for tag, body in shapes.items():
        v(f"sf_{tag}", B0, "trace", q("R3 = 2; R5 = 1; R4 = 3; R0 = 0; NOP; NOP; NOP; NOP; " + T + " " + body + " " + T + " " + T))


def set114():
    # cctest_gcc_dgt_pr100499_1's loop end: R0 = R3 * R4 (SSI), then
    # R0 = R0 AND R5, then IF EQ JUMP and a JUMP back, the product made an
    # ALU result instead, NOPs after the producer or the AND, the jump
    # taken (R5 = 0) or not, and the AND followed by a compute instead.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    br = "IF EQ JUMP {L}a; JUMP {L}b; {L}a: NOP; {L}b: NOP;"
    for prod, ptag in (("R0 = R3 * R4 (SSI);", "m"), ("R0 = R3 + R4;", "a")):
        for gap, gtag in (("", ""), ("NOP;", "n")):
            for gap2, g2tag in (("", ""), ("NOP;", "n")):
                for r5, ttag in (("R5 = 0xFFFF;", "nt"), ("R5 = 0;", "tk")):
                    name = f"pb_{ptag}{gtag}_and{g2tag}_{ttag}"
                    body = f"{prod} {gap} R0 = R0 AND R5; {gap2} {br}"
                    v(name, B0, "trace", q(f"R3 = 7; R4 = 3; {r5} NOP; NOP; NOP; NOP; " + T + " " + body + " " + T + " " + T))
        v(f"pb_{ptag}_and_add", B0, "trace", q(f"R3 = 7; R4 = 3; R5 = 0xFFFF; NOP; NOP; NOP; NOP; {T} {prod} R0 = R0 AND R5; R1 = R1 + R1; {T} {T}"))


def set115():
    # cctest_gcc_dgt_pr100499_1 ends its loop with
    # `R0 = R13 * R4 (SSI), PM (I12,M13) = R0`, which costs the board a
    # cycle a pass a DM write would not.  A 64-pass jump loop of eight
    # instructions: a PM write alone, with a product, or with an ALU
    # operation, or a DM write with a product; to the code's block (I9,
    # block 0) or block 2 (I10); a PM read three before or not; the
    # conflict cache on (MODE2.CADIS clear) or off.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    on, off = "BIT SET MODE2 0x10; NOP; NOP; NOP; NOP; NOP; ", " BIT CLR MODE2 0x10; NOP;"
    for ireg, btag in (("I9", "b0"), ("I10", "b2")):
        stores = {
            "pw": f"PM({ireg}, M13) = R1; R2 = R3 * R4 (SSI);",
            "mpw": f"R2 = R3 * R4 (SSI), PM({ireg}, M13) = R1; NOP;",
            "apw": f"R2 = R3 + R4, PM({ireg}, M13) = R1; NOP;",
            "mdw": "R2 = R3 * R4 (SSI), DM(I3, M5) = R1; NOP;",
        }
        for tag, st in stores.items():
            for rd, rtag in ((f"R1 = PM({ireg}, M13);", "r"), ("NOP;", "n")):
                for cadis in (0, 1):
                    body = f"{rd} NOP; NOP; {st} R0 = R0 + R1; R5 = R5 - 1; IF NE JUMP {{L}}t;"
                    text = ("R3 = 7; R4 = 3; R1 = 5; R0 = 0; R5 = 64; " + (on if cadis else "") + T + " {L}t: " + body + " " + T + " " + T + (off if cadis else ""))
                    v(f"pq_{btag}_{tag}_{rtag}_c{cadis}", B0, "trace", q(text))


def set116():
    # cctest_gcc_dgt_pr100499_1's loop ends `R0 = R13 * R4 (SSI),
    # PM (I12,M13) = R0; R0 = R0 AND R15; IF EQ JUMP out; JUMP top`.
    # A 64-pass loop whose PM write (or read, or the same over the DM bus)
    # comes k = 1 to 4 instructions before the conditional jump, the loop
    # ending in that exit and a jump back, or in one IF NE JUMP back.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    accesses = {"pw": "PM(I10, M13) = R1", "pr": "R1 = PM(I10, M13)", "dw": "DM(I3, M5) = R1"}
    for atag, acc in accesses.items():
        for k in (1, 2, 3, 4):
            filler = ["NOP;"] * (k - 1)
            for end, etag in (("R0 = R5 AND R5; IF EQ JUMP {L}x; JUMP {L}t; {L}x: NOP;", "xj"), ("R0 = R5 AND R5; IF NE JUMP {L}t;", "nj")):
                pre = "R5 = R5 - 1; NOP; NOP; NOP;"
                core = f"R2 = R3 * R4 (SSI), {acc};"
                # k counts instructions from the access to the jump: the
                # AND is the last of them.
                body = f"{pre} {core} {' '.join(filler)} {end}"
                text = "R3 = 7; R4 = 3; R1 = 5; R0 = 0; R5 = 64; NOP; " + T + " {L}t: " + body + " " + T + " " + T
                v(f"pe_{atag}_k{k}_{etag}", B0, "trace", q(text))


def set117():
    # Which loop endings make a PM access before them miss the conflict
    # cache every pass (set 116: `IF EQ JUMP out; JUMP back` 3 after the
    # access does, `IF NE JUMP back` 2 after does not).  The counter is
    # decremented at the top; the taken jump comes d = 1 to 5 instructions
    # after the PM write: a conditional jump back (cj), the same delayed
    # (cjdb, two NOPs in its slots after it), a jump back right after a
    # conditional jump out not taken (xj), or a jump back with the
    # conditional jump out at the top of the pass (tj); the PM write made
    # a plain product, or a NOP.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for acc, atag in (("R2 = R3 * R4 (SSI), PM(I10, M13) = R1;", "pm"), ("R2 = R3 * R4 (SSI);", "mul"), ("NOP;", "nop")):
     for d in (1, 2, 3, 4, 5):
         endings = {
             "cj": (["NOP;"] * (d - 1), "IF NE JUMP {L}t;"),
             "cjdb": (["NOP;"] * (d - 1), "IF NE JUMP {L}t (DB); NOP; NOP;"),
         }
         if d >= 2:
             endings["xj"] = (["NOP;"] * (d - 2) + ["IF EQ JUMP {L}x;"], "JUMP {L}t;")
         endings["tj"] = (["NOP;"] * (d - 1), "JUMP {L}t;")
         for etag, (fill, jump) in endings.items():
             top = "R5 = R5 - 1; IF EQ JUMP {L}x; NOP; NOP;" if etag == "tj" else "R5 = R5 - 1; NOP; NOP; NOP;"
             body = f"{top} {acc} {' '.join(fill)} {jump} {{L}}x: NOP;"
             text = "R3 = 7; R4 = 3; R1 = 5; R0 = 0; R5 = 64; NOP; " + T + " {L}t: " + body + " " + T + " " + T
             v(f"pd_{atag}_{etag}_d{d}", B0, "trace", q(text))


def set118():
    # set 117: a product before `IF NE JUMP` costs the board nothing more
    # than a NOP does.  Each setter right before a conditional jump (not
    # taken) or a conditional compute whose result is read next, testing
    # an ALU flag (EQ, LT), a multiplier flag (MV, MS) or a shifter flag
    # (SZ, SV); against a NOP in its place.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    setters = {
        "nop": "NOP;",
        "alu": "R0 = R1 + R2;",
        "mul": "R0 = R1 * R2 (SSI);",
        "sh": "R0 = LSHIFT R1 BY 1;",
        "falu": "F0 = F1 + F2;",
        "fmul": "F0 = F1 * F2;",
    }
    # Each condition false with R1 = 1, R2 = 2: no zero, no overflow,
    # positive, a nonzero shift.
    conds = {"eq": "EQ", "lt": "LT", "mv": "MV", "ms": "MS", "sz": "SZ", "sv": "SV"}
    for stag, st in setters.items():
        for ctag, c in conds.items():
            v(f"pf_{stag}_{ctag}_j", B0, "trace", q(f"R1 = 1; R2 = 2; R4 = 3; NOP; NOP; NOP; NOP; NOP; {T} {st} IF {c} JUMP {{L}}a; NOP; {{L}}a: NOP; {T} {T}"))
            v(f"pf_{stag}_{ctag}_c", B0, "trace", q(f"R1 = 1; R2 = 2; R4 = 3; NOP; NOP; NOP; NOP; NOP; {T} {st} IF {c} R4 = R4 + R4; R5 = R4 + R4; {T} {T}"))


def set119():
    # ASTAT's SV and SZ (bits 11 and 12, of `R3 = ASTATX`) and the value
    # of each shift, by register, after a zero result has cleared them.
    def q(text):
        return '"' + text + ' "'

    vals = (0, 1, 2, 0x40000000, 0x80000000, 0xFFFFFFFF, 0x7FFFFFFF)
    shifts = (0, 1, 2, -1, -2, 31, 32, 33, -31, -32, -33)
    for op in ("LSHIFT", "ASHIFT", "ROT"):
        for x in vals:
            for n in shifts:
                tag = f"{x:x}_{'m' if n < 0 else ''}{abs(n)}"
                v(f"sh_{op.lower()}_{tag}", B0, "vals", q(f"R1 = {x:#x}; R2 = {n}; R0 = R0 - R0; R0 = {op} R1 BY R2; R3 = ASTATX; DM(I0, M6) = R3; DM(I0, M6) = R0;"))


def set405():
    # Set 119 past 33: whether the shifter takes the whole Ry or only
    # its low byte as the count, for every class of count (item 219).
    def q(text):
        return '"' + text + ' "'

    vals = (1, 0x87654321, 0x40000000, 0x7FFFFFFF)
    shifts = (0, 1, 31, 32, 33, 63, 64, 127, 128, 129, 255, 256, 257, 0x10001, 0x7FFFFFFF,
              -1, -31, -32, -33, -64, -127, -128, -129, -255, -256, -257, -0x10001,
              -0x7FFFFFFF, -0x80000000, 0x17F, 0x180, 0xE0)
    for op in ("LSHIFT", "ASHIFT"):
        for x in vals:
            for n in shifts:
                tag = f"{x:x}_{'m' if n < 0 else ''}{abs(n):x}"
                v(f"sc_{op.lower()}_{tag}", B0, "vals", q(f"R1 = {x:#x}; R2 = {n & 0xFFFFFFFF:#x}; R0 = {op} R1 BY R2; DM(I0, M6) = R0;"))


def set120():
    # Sets 116 and 117: a PM access one or two instructions before an
    # unconditional jump back misses the conflict cache every pass, unless
    # a conditional jump not taken comes between, and then again when that
    # one waits for its flags.  Every sequence of 0 to 3 of N (NOP), A
    # (`R0 = R5 AND R5`), C (`IF EQ JUMP` out, not taken) and M (a product)
    # between the access and the jump back; the access a PM write or,
    # against it, a DM write.
    import itertools

    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    parts = {"N": "NOP;", "A": "R0 = R5 AND R5;", "C": "IF EQ JUMP {L}x;", "M": "R2 = R3 * R4 (SSI);"}
    for acc, atag in (("PM(I10, M13) = R1;", "p"), ("DM(I3, M5) = R1;", "d")):
        for k in range(4):
            for seq in itertools.product("NACM", repeat=k):
                mid = " ".join(parts[c] for c in seq)
                body = f"R5 = R5 - 1; IF EQ JUMP {{L}}x; NOP; NOP; {acc} {mid} JUMP {{L}}t; {{L}}x: NOP;"
                text = "R3 = 7; R4 = 3; R1 = 5; R0 = 0; R5 = 64; NOP; " + T + " {L}t: " + body + " " + T + " " + T
                v(f"pj_{atag}_{''.join(seq) or 'x'}", B0, "trace", q(text))

def set121():
    # Frame reuse moved stack objects and four csmith cases ran 32 to 112
    # cycles slower on the board, selsim not.  Accesses through I3 (the
    # stack, block 0) at word offsets 0 to 7, alone, after one at offset
    # 0, after a store there, and beside a compute; code in block 0 or 1.
    for sec, tag in ((B0, "c0"), (B1, "c1")):
        for k in range(8):
            v(f"so_{tag}_rd{k}", sec, "j", f"R0 = DM({k}, I3);")
            v(f"so_{tag}_wr{k}", sec, "j", f"DM({k}, I3) = R0;")
            v(f"so_{tag}_rr{k}", sec, "j", f"R0 = DM(0, I3); R1 = DM({k}, I3);")
            v(f"so_{tag}_wrr{k}", sec, "j", f"DM(0, I3) = R0; R1 = DM({k}, I3);")
            v(f"so_{tag}_ww{k}", sec, "j", f"DM(0, I3) = R0; DM({k}, I3) = R1;")
            v(f"so_{tag}_crd{k}", sec, "j", f"R5 = R5 + R1, R0 = DM({k}, I3);")


def set122():
    # Sub-word moves: with them on, 33 corpus cases ran 16 to 88 cycles
    # longer on the board than in selsim, most of them printing.  Byte and
    # short loads and stores through I4 and I3 (the stack, block 0) and I0
    # (block 1), post-modify and at an offset, alone, right after their I
    # register is set, after a word store and back to back; code in
    # block 0 or 1.
    for sec, tag in ((B0, "c0"), (B1, "c1")):
        for w in ("BW", "BWSE", "SW", "SWSE"):
            wt = w.lower()
            for ireg, d in (("I3", "b0"), ("I0", "b1")):
                v(f"sw_{tag}_{wt}_rd_{d}", sec, "j", f"R0 = DM({ireg}, M5) ({w});")
                v(f"sw_{tag}_{wt}_rdo_{d}", sec, "j", f"R0 = DM(1, {ireg}) ({w});")
                v(f"sw_{tag}_{wt}_rr_{d}", sec, "j", f"R0 = DM({ireg}, M5) ({w}); R1 = DM(1, {ireg}) ({w});")
                v(f"sw_{tag}_{wt}_use_{d}", sec, "j", f"R0 = DM({ireg}, M5) ({w}); R1 = R0 + R1;")
                if not w.endswith("SE"):
                    v(f"sw_{tag}_{wt}_wr_{d}", sec, "j", f"DM({ireg}, M5) = R0 ({w});")
                    v(f"sw_{tag}_{wt}_wro_{d}", sec, "j", f"DM(1, {ireg}) = R0 ({w});")
                    v(f"sw_{tag}_{wt}_wrr_{d}", sec, "j", f"DM({ireg}, M5) = R0 ({w}); R1 = DM({ireg}, M5) ({w});")
                    v(f"sw_{tag}_{wt}_wwr_{d}", sec, "j", f"DM({ireg}, M5) = R0; R1 = DM({ireg}, M5) ({w});")
            v(f"sw_{tag}_{wt}_set_i4", sec, "j", f"I4 = R3; R0 = DM(I4, M5) ({w});")
            v(f"sw_{tag}_{wt}_set_i4_n1", sec, "j", f"I4 = R3; NOP; R0 = DM(I4, M5) ({w});")


def set123():
    # Broadcast loads: cctest_perf_broadcast_loads ran 10 cycles a SIMD
    # region longer on the board than in selsim.  A region's switch on
    # and off with PEYEN alone, with BDCST9 too and BDCST9 alone, empty,
    # with a PM load through I9 (the stack) in it, and a NOP or a move
    # of an S register in the slot after the switch; code in block 0 or
    # 1.  After a switch of PEYEN the board runs that slot in either
    # mode, and selas takes only what does the same in both there: the
    # move of an S register, and a compute (or the loop's count) right
    # after BIT CLR, are timed after BDCST9 alone.
    for sec, tag in ((B0, "c0"), (B1, "c1")):
        for bits, bt in (("0x200000", "y"), ("0x600000", "yb"), ("0x400000", "b")):
            on, off = f"BIT SET MODE1 {bits}; ", f"BIT CLR MODE1 {bits}; "
            v(f"bc_{tag}_{bt}_empty", sec, "j", on + N + off + N)
            peyen = bt != "b"
            if not peyen:
                v(f"bc_{tag}_{bt}_s", sec, "j", on + "S9 = R0; " + off + N + "R0 = S9;")
            v(f"bc_{tag}_{bt}_ld", sec, "j", on + N + "R0 = PM(I9, M13); " + off + N)
            v(f"bc_{tag}_{bt}_ld2", sec, "j", on + N + "R0 = PM(I9, M13); R1 = R0 + R1; " + off + N)
            v(f"bc_{tag}_{bt}_cld", sec, "j", on + N + "R1 = R0 + R1, R0 = PM(I9, M13); " + off + N)
            # A second set, or clear, that changes nothing.
            v(f"bc_{tag}_{bt}_set2", sec, "j", on + N + on + N + off + N)
            v(f"bc_{tag}_{bt}_clr2", sec, "j", on + N + off + N + off + N)
            if not peyen:
                v(f"bc_{tag}_{bt}_nonop", sec, "j", on + off)
            v(f"bc_{tag}_{bt}_n3", sec, "j", on + N + N + N + off + N + N + N)
            # Writes in a row, a NOP or a compute after each run.
            v(f"bc_{tag}_{bt}_pair_n", sec, "j", on + off + N)
            if not peyen:
                v(f"bc_{tag}_{bt}_pair_a", sec, "j", on + off + A)
            v(f"bc_{tag}_{bt}_three_n", sec, "j", on + on + off + N)
            v(f"bc_{tag}_{bt}_four_n", sec, "j", on + off + on + off + N)
        # One switch with BDCST9 among PEYEN-only ones: which edge waits.
        v(f"bc_{tag}_set_b_clr_y", sec, "j", "BIT SET MODE1 0x600000; NOP; BIT CLR MODE1 0x200000; NOP; BIT CLR MODE1 0x400000; NOP;")
        v(f"bc_{tag}_set_y_clr_b", sec, "j", "BIT SET MODE1 0x400000; NOP; BIT SET MODE1 0x200000; NOP; BIT CLR MODE1 0x600000; NOP;")
        v(f"bc_{tag}_other_bit", sec, "j", "BIT SET MODE1 0x2000; NOP; BIT CLR MODE1 0x2000; NOP;")


def set124():
    # cctest_csmith_95a80f5f: one word moved among func_1's frame objects
    # shortened two instructions, which moved a jump target in its hot
    # loop 3 short words back, and the board took 963 cycles more, all of
    # them the conflict cache's (MODE2.CADIS set: the same cycles either
    # way); selsim took the same.  The loop's shape: two PM writes, the
    # second beside a DM write, before a taken jump; at the target stack
    # loads and stores.  k dead NOPs after the jump move the target; the
    # PM writes go to the stack (the code's block 0) or block 1.
    for sec, tag in ((B0, "c0"), (B1, "c1")):
        for dst, dt in (("R4", "s"), ("R3", "b1")):
            for k in range(6):
                for shape, body in (
                        ("two", "PM(I12, M13) = R0; I12 = {d}; DM(I4, M5) = R12, PM(I12, M13) = R11; JUMP {L}a; "),
                        ("one", "PM(I12, M13) = R0; I12 = {d}; DM(I4, M5) = R12; JUMP {L}a; "),
                        ("nojump", "PM(I12, M13) = R0; I12 = {d}; DM(I4, M5) = R12, PM(I12, M13) = R11; "),
                ):
                    if shape == "nojump" and k:
                        continue
                    text = ("R2 = 256; R4 = I3; {L}t: R0 = DM(1, I3); I12 = {d}; R0 = R0 + R1; "
                            + body + N * k + "{L}a: R0 = DM(2, I3); DM(3, I3) = R0; R0 = DM(4, I3); "
                            "DM(5, I3) = R0; R0 = DM(6, I3); DM(7, I3) = R0; R2 = R2 - 1; IF NE JUMP {L}t;")
                    v(f"pj_{tag}_{dt}_{shape}_k{k}", sec, "raw", '"' + text.replace("{d}", dst) + '"')


def set125():
    # cctest_perf_fixed_counts: selsim 5 cycles a call over the board.
    # dot8's kernel: an add of last pass's product, then the next product
    # beside a DM and a PM load; prologue and epilogue around it.  Counts
    # 6 and 62 as an immediate and from R5.
    pro = "R4 = DM(I0, M6), R3 = PM(I8, M14); F1 = F4 * F3, R4 = DM(I0, M6), R3 = PM(I8, M14); "
    epi = "F1 = F4 * F3, R4 = DM(I0, M6), R3 = PM(I8, M14); F0 = F0 + F1; F1 = F4 * F3; F0 = F0 + F1; "
    for sec, tag in ((B0, "c0"), (B1, "c1")):
        for n in (6, 62):
            for cnt, ct in ((f"LCNTR = {n}, DO {{L}}e UNTIL LCE; ", "imm"), (f"R5 = {n}; LCNTR = R5, DO {{L}}e UNTIL LCE; ", "reg")):
                kern = cnt + "F0 = F0 + F1; {L}e: F1 = F4 * F3, R4 = DM(I0, M6), R3 = PM(I8, M14); "
                text = "R2 = 64; {L}t: I0 = DM(0, I5); I8 = DM(0, I5); " + pro + kern + epi + "R2 = R2 - 1; IF NE JUMP {L}t;"
                v(f"fc_{tag}_{ct}_{n}", sec, "raw", '"' + text + '"')
                v(f"fc_{tag}_{ct}_{n}_k", sec, "raw", '"' + "R2 = 64; {L}t: I0 = DM(0, I5); I8 = DM(0, I5); " + cnt
                  + "F0 = F0 + F1; {L}e: F1 = F4 * F3, R4 = DM(I0, M6), R3 = PM(I8, M14); R2 = R2 - 1; IF NE JUMP {L}t;" + '"')
        # The kernel's parts: the moves beside the product one by one,
        # and an add that does not read the product.
        for last, lt in (("F1 = F4 * F3;", "none"), ("F1 = F4 * F3, R4 = DM(I0, M6);", "dm"),
                         ("F1 = F4 * F3, R3 = PM(I8, M14);", "pm"), ("F1 = F4 * F3, R4 = DM(I0, M6), R3 = PM(I8, M14);", "dual")):
            for first, ft in (("F0 = F0 + F1;", "use"), ("F0 = F0 + F2;", "free")):
                v(f"fk_{tag}_{lt}_{ft}", sec, "raw", '"' + "R2 = 64; {L}t: I0 = DM(0, I5); I8 = DM(0, I5); LCNTR = 62, DO {L}e UNTIL LCE; "
                  + first + " {L}e: " + last + " R2 = R2 - 1; IF NE JUMP {L}t;" + '"')


def set126():
    # cctest_gcc_pr91137: selsim about a cycle a run of its inner loop
    # under the board.  The loop: I4 = R5 first (pr91137's R6), a load through I0 with
    # M0, the store through I4 last; the same with a NOP for I4 = R5, and
    # with a NOP for the store.  Inner counts 1 to 4 and 70.
    for sec, tag in ((B0, "c0"), (B1, "c1")):
        for n in (1, 2, 3, 4, 70):
            pre = "R2 = 32; R5 = I4; M0 = 1; {L}t: I0 = DM(0, I5); "
            for body, bt in (("I4 = R5; R4 = DM(I0, M0); {L}e: DM(I4, M5) = R4;", "set"),
                             ("NOP; R4 = DM(I0, M0); {L}e: DM(I4, M5) = R4;", "nop"),
                             ("I4 = R5; R4 = DM(I0, M0); {L}e: NOP;", "nouse")):
                v(f"ip_{tag}_{bt}_{n}", sec, "raw", '"' + pre + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + body
                  + " R2 = R2 - 1; IF NE JUMP {L}t;" + '"')
        # What lies between the write of I4 and the store: a load through
        # I0 post-modified by M0 or M6, PM through I8 by M14, at an offset
        # from I0, a compute, or a MODIFY of I0.
        for mid, mt in (("R4 = DM(I0, M0);", "ldm0"), ("R4 = DM(I0, M6);", "ldm6"), ("R4 = PM(I8, M14);", "ld8"),
                        ("R4 = DM(1, I0);", "ldoff"), ("R1 = R1 + R1;", "alu"), ("MODIFY(I0, M0);", "mod")):
            for n in (1, 2, 70):
                v(f"im_{tag}_{mt}_{n}", sec, "raw", '"' + pre + "I8 = I0; " + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; I4 = R5; "
                  + mid + " {L}e: DM(I4, M5) = R4; R2 = R2 - 1; IF NE JUMP {L}t;" + '"')
        # The same three in line, 64 copies a pass of a jump loop.
        for mid, mt in (("R4 = DM(I0, M6);", "ldm6"), ("MODIFY(I0, M6);", "mod"), ("R1 = R1 + R1;", "alu"), ("NOP;", "nop")):
            v(f"il_{tag}_{mt}", sec, "j", "I4 = R3; " + mid + " DM(I4, M5) = R4;")
        # I4 = R5 first, g NOPs, the store through I4, a NOPs after it.
        for g in range(3):
            for a in range(3):
                for n in (1, 2, 70):
                    body = ["I4 = R5;"] + ["NOP;"] * g + ["DM(I4, M5) = R4;"] + ["NOP;"] * a
                    text = (pre + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " + body[-1]
                            + " R2 = R2 - 1; IF NE JUMP {L}t;")
                    v(f"iq_{tag}_g{g}_a{a}_{n}", sec, "raw", '"' + text + '"')


def set127():
    # Set 126's extra cycle a run of the loop (I4 = R5 first, a DAG
    # access, the store through I4 last): at the loop's entry or its
    # exit.  A NOP or a DAG operation just before the DO or just after
    # the loop; the last access a load; a second DAG access between.
    for sec, tag in ((B0, "c0"), (B1, "c1")):
        for n in (1, 2, 70):
            pre = "R2 = 32; R5 = I4; M0 = 1; {L}t: I0 = DM(0, I5); "
            body = "I4 = R5; R4 = DM(I0, M0); {L}e: DM(I4, M5) = R4;"
            for ext, et in (("", "base"), ("NOP; ", "prenop"), ("MODIFY(I2, M5); ", "predag")):
                v(f"ie_{tag}_{et}_{n}", sec, "raw", '"' + pre + ext + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + body
                  + " R2 = R2 - 1; IF NE JUMP {L}t;" + '"')
            for ext, et in (("NOP; ", "postnop"), ("MODIFY(I2, M5); ", "postdag")):
                v(f"ie_{tag}_{et}_{n}", sec, "raw", '"' + pre + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + body
                  + " " + ext + "R2 = R2 - 1; IF NE JUMP {L}t;" + '"')
            for b, bt in (("I4 = R5; R4 = DM(I0, M0); {L}e: R1 = DM(I4, M5);", "lastld"),
                          ("I4 = R5; R4 = DM(I0, M0); R3 = DM(I0, M0); {L}e: DM(I4, M5) = R4;", "two")):
                v(f"ie_{tag}_{bt}_{n}", sec, "raw", '"' + pre + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + b
                  + " R2 = R2 - 1; IF NE JUMP {L}t;" + '"')
            # I0 loaded once, before the jump loop, not each run.
            pre1 = "R2 = 32; R5 = I4; M0 = 1; I0 = DM(0, I5); {L}t: "
            for k in range(4):
                v(f"ie_{tag}_once{k}_{n}", sec, "raw", '"' + pre1 + "NOP; " * k + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + body
                  + " R2 = R2 - 1; IF NE JUMP {L}t;" + '"')
            # I0 reloaded each run, then 2 or 3 NOPs before the DO.
            for k in (2, 3, 4):
                v(f"ie_{tag}_pre{k}_{n}", sec, "raw", '"' + pre + "NOP; " * k + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + body
                  + " R2 = R2 - 1; IF NE JUMP {L}t;" + '"')


def set128():
    # Set 127's rule: an I register written before an access that waits
    # for a DAG register load and used after it.  The load of I0 in the
    # body at distances that make the wait 0 to 4 cycles, I4 written before
    # or after it, the use of I4 one or two instructions after the wait.
    pre = "R2 = 32; R5 = I4; M0 = 1; {L}t: "
    bodies = (
        ("w0", "I0 = DM(0, I5); NOP; NOP; NOP; NOP; I4 = R5; R4 = DM(I0, M0); {L}e: DM(I4, M5) = R4;"),
        ("w1", "I0 = DM(0, I5); NOP; NOP; I4 = R5; R4 = DM(I0, M0); {L}e: DM(I4, M5) = R4;"),
        ("w2", "I0 = DM(0, I5); NOP; I4 = R5; R4 = DM(I0, M0); {L}e: DM(I4, M5) = R4;"),
        ("w3", "I0 = DM(0, I5); I4 = R5; R4 = DM(I0, M0); {L}e: DM(I4, M5) = R4;"),
        ("w4", "I4 = R5; I0 = DM(0, I5); R4 = DM(I0, M0); {L}e: DM(I4, M5) = R4;"),
        ("w3n", "I0 = DM(0, I5); I4 = R5; R4 = DM(I0, M0); NOP; {L}e: DM(I4, M5) = R4;"),
        ("w3x", "I0 = DM(0, I5); I4 = R5; R4 = DM(I0, M0); {L}e: R3 = R4 + R4;"),
    )
    for sec, tag in ((B0, "c0"), (B1, "c1")):
        for n in (1, 2, 8):
            for bt, b in bodies:
                v(f"iw_{tag}_{bt}_{n}", sec, "raw", '"' + pre + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + b
                  + " R2 = R2 - 1; IF NE JUMP {L}t;" + '"')


def set129():
    # cctest_perf_far_exit's inner loop as modulo variable expansion
    # unrolls it, entered 32 times: two I registers written, two loads
    # and a product before the DO, a kernel of two products and two
    # sums with a load pair each, three instructions after; both loads
    # in block 2.  Against it the loop as one pass a kernel, and the
    # unrolled one without its products, its epilogue or its prologue.
    ld = "R5 = DM(I0, M6), R1 = PM(I8, M14)"
    pre = "R2 = 32; R3 = I4; M0 = R3; {L}t: I0 = M0; I8 = M0; "
    tail = " R2 = R2 - 1; IF NE JUMP {L}t;"
    for n in (1, 7, 127):
        shapes = (
            ("mve", f"{ld}; R4 = R5 * R1 (SSI), {ld}; LCNTR = {n}, DO {{L}}e UNTIL LCE; R3 = R5 * R1 (SSI); "
             f"R0 = R0 + R4, {ld}; R4 = R5 * R1 (SSI); {{L}}e: R0 = R0 + R3, {ld}; "
             "R3 = R5 * R1 (SSI); R0 = R0 + R4; R0 = R0 + R3;"),
            ("one", f"{ld}; R3 = R5 * R1 (SSI); LCNTR = {2 * n + 1}, DO {{L}}e UNTIL LCE; R0 = R0 + R3, {ld}; "
             "{L}e: R3 = R5 * R1 (SSI); R0 = R0 + R3;"),
            ("nomul", f"{ld}; R4 = PASS R5, {ld}; LCNTR = {n}, DO {{L}}e UNTIL LCE; R3 = PASS R5; "
             f"R0 = R0 + R4, {ld}; R4 = PASS R5; {{L}}e: R0 = R0 + R3, {ld}; "
             "R3 = PASS R5; R0 = R0 + R4; R0 = R0 + R3;"),
            ("noepi", f"{ld}; R4 = R5 * R1 (SSI), {ld}; LCNTR = {n}, DO {{L}}e UNTIL LCE; R3 = R5 * R1 (SSI); "
             f"R0 = R0 + R4, {ld}; R4 = R5 * R1 (SSI); {{L}}e: R0 = R0 + R3, {ld};"),
            ("nopro", f"LCNTR = {n}, DO {{L}}e UNTIL LCE; R3 = R5 * R1 (SSI); "
             f"R0 = R0 + R4, {ld}; R4 = R5 * R1 (SSI); {{L}}e: R0 = R0 + R3, {ld}; "
             "R3 = R5 * R1 (SSI); R0 = R0 + R4; R0 = R0 + R3;"),
        )
        for st, body in shapes:
            v(f"fx_{st}_{n}", B0, "raw", '"' + pre + body + tail + '"')

def set130():
    # Set 129's extra cycle a run: its kernel of four alone, entered 32
    # times, 1 to 8 passes.  Load pairs (to one block) at its second and
    # last places, at one of them, single loads there, or none.
    ld = "R5 = DM(I0, M6), R1 = PM(I8, M14)"
    sl = "R5 = DM(I0, M6)"
    pre = "R2 = 32; R3 = I4; M0 = R3; {L}t: I0 = M0; I8 = M0; "
    tail = " R2 = R2 - 1; IF NE JUMP {L}t;"
    kernels = (
        ("dd", f"R3 = R5 * R1 (SSI); R0 = R0 + R4, {ld}; R4 = R5 * R1 (SSI); {{L}}e: R0 = R0 + R3, {ld};"),
        ("d1", f"R3 = R5 * R1 (SSI); R0 = R0 + R4, {ld}; R4 = R5 * R1 (SSI); {{L}}e: R0 = R0 + R3;"),
        ("d3", f"R3 = R5 * R1 (SSI); R0 = R0 + R4; R4 = R5 * R1 (SSI); {{L}}e: R0 = R0 + R3, {ld};"),
        ("ss", f"R3 = R5 * R1 (SSI); R0 = R0 + R4, {sl}; R4 = R5 * R1 (SSI); {{L}}e: R0 = R0 + R3, {sl};"),
        ("nn", "R3 = R5 * R1 (SSI); R0 = R0 + R4; R4 = R5 * R1 (SSI); {L}e: R0 = R0 + R3;"),
        ("da", f"R3 = R5 + R1; R0 = R0 + R4, {ld}; R4 = R5 + R1; {{L}}e: R0 = R0 + R3, {ld};"),
    )
    for n in (1, 2, 3, 4, 8):
        for kt, k in kernels:
            v(f"k4_{kt}_{n}", B0, "raw", '"' + pre + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + k + tail + '"')

def set131():
    # Set 130's cycle (two load pairs to one block in a kernel of four):
    # the I registers written 0 to 4 NOPs before the DO, or once before
    # the jump loop; a NOP after the loop.
    ld = "R5 = DM(I0, M6), R1 = PM(I8, M14)"
    k = f"R3 = R5 * R1 (SSI); R0 = R0 + R4, {ld}; R4 = R5 * R1 (SSI); {{L}}e: R0 = R0 + R3, {ld};"
    k1 = "R3 = R5 * R1 (SSI); R0 = R0 + R4, " + ld + "; R4 = R5 * R1 (SSI); {L}e: R0 = R0 + R3;"
    tail = " R2 = R2 - 1; IF NE JUMP {L}t;"
    for n in (2, 8):
        for kt, kk in (("dd", k), ("d1", k1)):
            for w in range(5):
                v(f"kw_{kt}_n{w}_{n}", B0, "raw", '"R2 = 32; R3 = I4; M0 = R3; {L}t: I0 = M0; I8 = M0; ' + "NOP; " * w
                  + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + kk + tail + '"')
            v(f"kw_{kt}_once_{n}", B0, "raw", '"R2 = 32; R3 = I4; M0 = R3; I0 = M0; I8 = M0; NOP; NOP; NOP; NOP; {L}t: '
              + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + kk + tail + '"')
            v(f"kw_{kt}_post_{n}", B0, "raw", '"R2 = 32; R3 = I4; M0 = R3; {L}t: I0 = M0; I8 = M0; '
              + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + kk + " NOP;" + tail + '"')

def set132():
    # Set 130's two load pairs to one block: which place's wait the
    # second pass leaves out.  The pairs a NOP further apart, adjacent,
    # first and third, and one of them to two blocks (I9 on block 1).
    ld = "R5 = DM(I0, M6), R1 = PM(I8, M14)"
    lx = "R5 = DM(I0, M6), R1 = PM(I9, M14)"
    pre = "R2 = 32; R3 = I4; M0 = R3; R3 = I0; M1 = R3; {L}t: I0 = M0; I8 = M0; I9 = M1; NOP; NOP; NOP; NOP; "
    tail = " R2 = R2 - 1; IF NE JUMP {L}t;"
    kernels = (
        ("base", f"R3 = R5 * R1 (SSI); R0 = R0 + R4, {ld}; R4 = R5 * R1 (SSI); {{L}}e: R0 = R0 + R3, {ld};"),
        ("gap", f"R3 = R5 * R1 (SSI); R0 = R0 + R4, {ld}; NOP; R4 = R5 * R1 (SSI); NOP; {{L}}e: R0 = R0 + R3, {ld};"),
        ("adj", f"R3 = R5 * R1 (SSI); R4 = R5 * R1 (SSI); R0 = R0 + R4, {ld}; {{L}}e: R0 = R0 + R3, {ld};"),
        ("rot", f"R0 = R0 + R4, {ld}; R3 = R5 * R1 (SSI); R0 = R0 + R3, {ld}; {{L}}e: R4 = R5 * R1 (SSI);"),
        ("x1", f"R3 = R5 * R1 (SSI); R0 = R0 + R4, {lx}; R4 = R5 * R1 (SSI); {{L}}e: R0 = R0 + R3, {ld};"),
        ("x3", f"R3 = R5 * R1 (SSI); R0 = R0 + R4, {ld}; R4 = R5 * R1 (SSI); {{L}}e: R0 = R0 + R3, {lx};"),
        ("xx", f"R3 = R5 * R1 (SSI); R0 = R0 + R4, {lx}; R4 = R5 * R1 (SSI); {{L}}e: R0 = R0 + R3, {lx};"),
    )
    for n in (1, 2, 3, 8):
        for kt, k in kernels:
            v(f"kp_{kt}_{n}", B0, "raw", '"' + pre + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + k + tail + '"')

def set133():
    # Set 132's waits with nothing else in the loop: bodies of 3 to 6,
    # NOPs but for a load pair to one block at each place of one or two,
    # 1, 2 and 4 passes, entered 32 times.
    ld = "R5 = DM(I0, M6), R1 = PM(I8, M14);"
    pre = "R2 = 32; R3 = I4; M0 = R3; {L}t: I0 = M0; I8 = M0; NOP; NOP; NOP; NOP; "
    tail = " R2 = R2 - 1; IF NE JUMP {L}t;"
    for size in (3, 4, 5, 6):
        places = [(a,) for a in range(size)] + [(a, b) for a in range(size) for b in range(a + 1, size)]
        for at in places:
            body = [ld if k in at else "NOP;" for k in range(size)]
            body[-1] = "{L}e: " + body[-1]
            for n in (1, 2, 4):
                name = f"kq{size}_" + "".join(str(a) for a in at) + f"_{n}"
                v(name, B0, "raw", '"' + pre + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(body) + tail + '"')

def set134():
    # From idle (UART0 TEMT), j NOPs, one character written to UART0_THR,
    # a loop of 74220 NOPs and k more, then one read of UART0_STAT, kept
    # in buf1[0]: the read that first sees the character sent, to the
    # cycle, for each phase of the write against the 8-cycle SCLK0 grid.
    def q(text):
        return '"' + text + ' "'

    idle = "I4 = 0x31003008; R5 = 0x80; R1 = 0x2E; {L}a: R0 = DM(I4, M5); R0 = R0 AND R5; IF EQ JUMP {L}a; "
    for j in range(8):
        for k in range(14, 42):
            v(f"us_j{j}_k{k}", B0, "vals", q(idle + "NOP; " * j + "DM(0x31003024) = R1; R6 = 74220; "
                                             "LCNTR = R6, DO {L}d UNTIL LCE; {L}d: NOP;" + " NOP;" * k
                                             + " R0 = DM(I4, M5); I3 = R3; DM(0, I3) = R0;"))


def set135():
    # Set 134 with two characters written back to back from idle: the
    # first read of UART0_STAT that sees THRE (the first out of the
    # holding register's way) and the first that sees TEMT (both sent),
    # k cycles round 74220 and 148460 after the writes, j NOPs first.
    def q(text):
        return '"' + text + ' "'

    idle = "I4 = 0x31003008; R5 = 0x80; R1 = 0x2E; {L}a: R0 = DM(I4, M5); R0 = R0 AND R5; IF EQ JUMP {L}a; "
    for j in (0, 3):
        for n, tag in ((74220, "t"), (148460, "e")):
            for k in range(0, 48):
                v(f"ud_{tag}_j{j}_k{k}", B0, "vals", q(idle + "NOP; " * j + "DM(0x31003024) = R1; DM(0x31003024) = R1;"
                                                       f" R6 = {n}; LCNTR = R6, DO {{L}}d UNTIL LCE; {{L}}d: NOP;"
                                                       + " NOP;" * k + " R0 = DM(I4, M5); I3 = R3; DM(0, I3) = R0;"))

def set136():
    # Loads from L2 walking it, in loops of 1 to 4 instructions run 16
    # and 64 times: a DM and a PM load of the same word in one
    # instruction (cctest_loop_count_past_16_bits' kernel), a DM load
    # alone and a PM load alone, the rest NOPs.
    ld = {"same": "R4 = DM(I2, M6), R3 = PM(I10, M14);",
          "dm": "R4 = DM(I2, M6);",
          "pm": "R3 = PM(I10, M14);"}
    for kind, op in ld.items():
        off = "R7 = I2; I10 = R7; "
        for size in range(1, 5):
            for n in (16, 64):
                body = [op] + ["NOP;"] * (size - 1)
                body[-1] = "{L}e: " + body[-1]
                v(f"l2_{kind}_b{size}_{n}", B0, "raw", '"R7 = I2; R1 = R7; ' + off + "NOP; NOP; NOP; NOP; "
                  + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(body) + ' I2 = R1;"')

def set137():
    # Set 136's DM and PM load of one L2 word in a loop of two, the second
    # instruction a NOP, a product of other registers, a product of the
    # two loaded words (cctest_loop_count_past_16_bits' kernel), or their
    # sum; the first adding into R0 from R1 or not; and the same for a DM
    # load alone, a PM load alone, and a DM load from L2 with a PM one
    # from L1.
    loads = {"s": "R4 = DM(I2, M6), R3 = PM(I10, M14)", "d": "R4 = DM(I2, M6)", "m": "R3 = PM(I10, M14)",
             "x": "R4 = DM(I2, M6), R3 = PM(I8, M14)"}
    seconds = {"nop": "NOP;", "mulx": "R1 = R5 * R6 (SSI);", "mul": "R1 = R4 * R3 (SSI);", "add": "R1 = R4 + R3;"}
    for lt, ld in loads.items():
        for first, ft in ((ld + ";", "p"), ("R0 = R0 + R1, " + ld + ";", "a")):
            for st, second in seconds.items():
                for n in (16, 64):
                    v(f"l2s_{lt}{ft}_{st}_{n}", B0, "raw", '"R7 = I2; R1 = R7; I10 = R7; R0 = 0; NOP; NOP; NOP; NOP; '
                      + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; {first} {{L}}e: {second}" + ' I2 = R1;"')


def set138():
    # An L2 load through I4 right after a store through it to another
    # word, I4 written from a register just before (k NOPs between) or
    # long before, that register loaded from block 1 just before or not,
    # as dhrystone's Proc0 does; the load's data used once.  A tail of 40
    # to 43 NOPs moves the load against the system clock.  64 runs.
    def q(text):
        return '"' + text + ' "'

    srcs = {"reg": "I4 = R3;", "ld": "R3 = DM(0x0, I0); I4 = R3;", "far": "NOP;"}
    for sn, src in srcs.items():
        for st, store in (("st", " DM(0x3, I4) = R1;"), ("nost", "")):
            for k in (0, 1, 2):
                for tail in (40, 41, 42, 43):
                    v(f"wrd_{sn}_{st}_k{k}_t{tail}", B0, "raw", q("R3 = I2; DM(0x0, I0) = R3; I4 = R3; R5 = 64; {L}t: " + src
                      + " NOP;" * k + store + " R0 = DM(I4, M5); R2 = R0;" + " NOP;" * tail
                      + " R5 = R5 - 1; IF NE JUMP {L}t;"))



def set139():
    # A PM store through I12 and right after it a DM store through I4,
    # I4 written from a register just before or long before, a NOP
    # between the stores or not, the two words in one block or in two,
    # and a load from the stack after them or not, as llvm-bench stanford
    # towers' Push ends.  A tail of 40 to 43 NOPs moves them against the
    # system clock.  64 runs.
    def q(text):
        return '"' + text + ' "'

    for bn, dst in (("same", "R3 = 16; R3 = R7 + R3;"), ("other", "R3 = I4;")):
        for sn, src in (("reg", "I4 = R3;"), ("far", "NOP;")):
            for gn, gap in (("adj", ""), ("nop", " NOP;")):
                for ln, load in (("ld", " R0 = DM(0x0, I3);"), ("nold", "")):
                    for tail in (40, 41, 42, 43):
                        v(f"pmdm_{bn}_{sn}_{gn}_{ln}_t{tail}", B0, "raw",
                          q("R7 = I0; R8 = 8; R8 = R7 + R8; I12 = R8; " + dst + " I4 = R3; R5 = 64; {L}t: " + src
                            + " PM(I12, M13) = R1;" + gap + " DM(I4, M5) = R2;" + load + " NOP;" * tail
                            + " R5 = R5 - 1; IF NE JUMP {L}t;"))


def set140():
    # An L2 load of another word 0 to 24 NOPs after a word or a byte
    # store to L2, or two byte stores; the load's data used once.  A tail
    # of 40 or 41 NOPs moves the pair against the system clock.  64 runs.
    def q(text):
        return '"' + text + ' "'

    stores = {"w": "DM(0x0, I4) = R1;", "b": "DM(0x0, I4) = R1 (BW);", "bb": "DM(0x0, I4) = R1 (BW); DM(0x1, I4) = R1 (BW);"}
    for sn, store in stores.items():
        for k in range(25):
            for tail in (40, 41) if sn == "b" else (40,):
                v(f"sub_{sn}_k{k}_t{tail}", B0, "raw", q("R3 = I2; I4 = R3; R5 = 64; {L}t: " + store
                  + " NOP;" * k + " R0 = DM(0x8, I4); R2 = R0;" + " NOP;" * tail
                  + " R5 = R5 - 1; IF NE JUMP {L}t;"))


def set141():
    # The same against more byte and short stores: two shorts to one word,
    # then two bytes to the next, as a struct of an int, an int, two
    # shorts and two chars is filled; two bytes to one word three
    # instructions apart; a load of another word 0 to 30 NOPs on.
    def q(text):
        return '"' + text + ' "'

    stores = {"ssbb": "DM(0x8, I4) = R1 (SW); DM(0xA, I4) = R1 (SW); DM(0xC, I4) = R1 (BW); DM(0xD, I4) = R1 (BW);",
              "ss": "DM(0x8, I4) = R1 (SW); DM(0xA, I4) = R1 (SW);",
              "b3b": "DM(0x0, I4) = R1 (BW); NOP; NOP; DM(0x1, I4) = R1 (BW);"}
    for sn, store in stores.items():
        for k in range(0, 31, 1 if sn == "ssbb" else 2):
            v(f"sub4_{sn}_k{k}", B0, "raw", q("R3 = I2; I4 = R3; R5 = 64; {L}t: " + store
              + " NOP;" * k + " R0 = DM(0x10, I4); R2 = R0;" + " NOP;" * 40
              + " R5 = R5 - 1; IF NE JUMP {L}t;"))


def set142():
    # polybench lu's init_array: an outer hardware loop whose body tests
    # its count, jumps past an inner loop when it is not positive, and
    # runs an inner loop of a double multiply-add or a fixed-point one, a
    # NOP at each place of the outer body before the inner DO or none.
    # The outer and inner counts are both 4 or both 16; four runs.
    def q(text):
        return '"' + text + ' "'

    heads = ["R0 = 0x0;", "R1 = PASS R0;", "R0 = PASS R15;", "COMP (R1,R15);", "IF GE JUMP {L}s;",
             "R3 = PASS R12;", "R8 = R13 + R12;"]
    bodies = {"dp": "F5:4 = F5:4 * F11:10; R10 = PASS R4; F5:4 = F5:4 + F11:10; I4 = R3; {L}i: DM (0x0,I4)=R4;",
              "fx": "R5 = R4 * R11 (SSI); R10 = PASS R4; R5 = R5 + R10; I4 = R3; {L}i: DM (0x0,I4)=R4;"}
    for bn, body in bodies.items():
        for n in (4, 16):
            for at in [None] + list(range(len(heads) + 1)):
                head = list(heads)
                if at is not None:
                    head.insert(at, "NOP;")
                tag = "none" if at is None else f"n{at}"
                v(f"lu_{bn}_c{n}_{tag}", B0, "raw",
                  q(f"R15 = {n}; R12 = I0; R13 = 0; R9 = 0; R4 = 0; R5 = 0; R10 = 0; R11 = 0; R2 = 4; {{L}}t: "
                    + "LCNTR = R15, DO {L}e UNTIL LCE; " + " ".join(head) + " LCNTR = R0, DO {L}i UNTIL LCE; " + body
                    + " {L}s: R0 = 0x50; R12 = R12 + R13; R0 = 0x50; {L}e: R9 = R9 + R0;"
                    + " R2 = R2 - 1; IF NE JUMP {L}t;"))


def set143():
    # Set 142's loops with polybench lu's own inner body: three pairs of
    # words loaded through I4, each I4 written just before, a double
    # multiply and add, a pair stored; the words in L1 block 1 or in L2.
    # A NOP at each place of the outer body before the inner DO or none;
    # counts 16, four runs.
    def q(text):
        return '"' + text + ' "'

    heads = ["R0 = 0x0;", "R1 = PASS R0;", "R0 = PASS R15;", "COMP (R1,R15);", "IF GE JUMP {L}s;",
             "R3 = PASS R12;", "R8 = R13 + R12;"]
    body = ("I4=R3; R1=DM (0x0,I4); R0=DM (0x1,I4); I4=R9; R4=DM (0x0,I4); R5=DM (0x1,I4); I4=R8; "
            "R10=DM (0x0,I4); R11=DM (0x1,I4); F5:4 = F5:4 * F11:10; R10 = PASS R4; R11 = PASS R5; R4 = PASS R1; "
            "R5 = PASS R0; F5:4 = F5:4 + F11:10; R0 = PASS R3; R3 = R3 + R13; R8 = R8 + R13; I4=R0; "
            "DM (0x0,I4)=R4; {L}i: DM (0x1,I4)=R5;")
    for mn, base in (("l1", "I0"), ("l2", "I2")):
        for at in [None] + list(range(len(heads) + 1)):
            head = list(heads)
            if at is not None:
                head.insert(at, "NOP;")
            tag = "none" if at is None else f"n{at}"
            v(f"lub_{mn}_{tag}", B0, "raw",
              q(f"R15 = 16; R12 = {base}; R9 = {base}; R13 = 0; R2 = 4; {{L}}t: "
                + "LCNTR = R15, DO {L}e UNTIL LCE; " + " ".join(head) + " LCNTR = R0, DO {L}i UNTIL LCE; " + body
                + " {L}s: R0 = 0x50; R12 = R12 + R13; R0 = 0x0; {L}e: R9 = R9 + R0;"
                + " R2 = R2 - 1; IF NE JUMP {L}t;"))


def set144():
    # What set 143 misses in L2: an outer loop of 16 whose body tests its
    # count and jumps on it (or does not), then runs an inner loop of 16
    # whose body is a NOP and a store or a load in L1 block 1 or L2, the
    # access last or first; a NOP at the top of the outer body or not.
    # Four runs.
    def q(text):
        return '"' + text + ' "'

    heads = {"cj": "R0 = 0x0; R1 = PASS R0; R0 = PASS R15; COMP (R1,R15); IF GE JUMP {L}s;",
             "nj": "R0 = 0x0; R1 = PASS R0; R0 = PASS R15; COMP (R1,R15); NOP;",
             "cjn": "NOP; R0 = 0x0; R1 = PASS R0; R0 = PASS R15; COMP (R1,R15); IF GE JUMP {L}s;"}
    bodies = {"stl": "NOP; {L}i: DM (0x0,I4)=R4;", "stf": "DM (0x0,I4)=R4; {L}i: NOP;",
              "ldl": "NOP; {L}i: R4 = DM (0x0,I4);", "ldf": "R4 = DM (0x0,I4); {L}i: NOP;",
              "nop": "NOP; {L}i: NOP;"}
    for hn, head in heads.items():
        for bn, body in bodies.items():
            for mn, base in (("l1", "I0"), ("l2", "I2")):
                if bn == "nop" and mn == "l2":
                    continue
                v(f"lux_{hn}_{bn}_{mn}", B0, "raw",
                  q(f"R15 = 16; R4 = 0; R2 = 4; I4 = {base}; {{L}}t: "
                    + "LCNTR = R15, DO {L}e UNTIL LCE; " + head + " R3 = PASS R12; R8 = R13 + R12;"
                    + " LCNTR = R0, DO {L}i UNTIL LCE; " + body
                    + " {L}s: R0 = 0x50; R12 = R12 + R13; R0 = 0x0; {L}e: R9 = R9 + R0;"
                    + " R2 = R2 - 1; IF NE JUMP {L}t;"))


def set145():
    # Set 143's L2 loop taken apart (lus_*): its inner body whole, its
    # double multiply and add made NOPs, its loads or its stores made
    # NOPs, or its loads alone; the outer test with a NOP before it or
    # not; four runs.  Then the body lus_nold leaves (lun_*): a double
    # multiply and add and a pair of words stored to L2 through I4 written
    # just before, each piece taken out or changed (the stores of other
    # registers, the multiply or the add left out, one store, the words in
    # L1), the inner count 1, 2 or 16; four runs.
    def q(text):
        return '"' + text + ' "'

    ld = "I4=R3; R1=DM (0x0,I4); R0=DM (0x1,I4); I4=R9; R4=DM (0x0,I4); R5=DM (0x1,I4); I4=R8; R10=DM (0x0,I4); R11=DM (0x1,I4); "
    ldn = "I4=R3; NOP; NOP; I4=R9; NOP; NOP; I4=R8; NOP; NOP; "
    mid = "F5:4 = F5:4 * F11:10; R10 = PASS R4; R11 = PASS R5; R4 = PASS R1; R5 = PASS R0; F5:4 = F5:4 + F11:10; "
    midn = "NOP; R10 = PASS R4; R11 = PASS R5; R4 = PASS R1; R5 = PASS R0; NOP; "
    tail = "R0 = PASS R3; R3 = R3 + R13; R8 = R8 + R13; I4=R0; "
    st = "DM (0x0,I4)=R4; {L}i: DM (0x1,I4)=R5;"
    stn = "NOP; {L}i: NOP;"
    bodies = {"all": ld + mid + tail + st, "nodp": ld + midn + tail + st, "nold": ldn + mid + tail + st,
              "nost": ld + mid + tail + stn, "ldonly": ld + midn + tail + stn}
    for bn, body in bodies.items():
        for hn, pre in (("none", ""), ("n0", "NOP; ")):
            v(f"lus_{bn}_{hn}", B0, "raw",
              q("R15 = 16; R12 = I2; R9 = I2; R13 = 0; R2 = 4; {L}t: LCNTR = R15, DO {L}e UNTIL LCE; " + pre
                + "R0 = 0x0; R1 = PASS R0; R0 = PASS R15; COMP (R1,R15); IF GE JUMP {L}s; R3 = PASS R12; R8 = R13 + R12;"
                + " LCNTR = R0, DO {L}i UNTIL LCE; " + body
                + " {L}s: R0 = 0x50; R12 = R12 + R13; R0 = 0x0; {L}e: R9 = R9 + R0;"
                + " R2 = R2 - 1; IF NE JUMP {L}t;"))

    pre = "I4=R3; NOP; NOP; I4=R9; NOP; NOP; I4=R8; NOP; NOP; "
    mul, add = "F5:4 = F5:4 * F11:10; ", "F5:4 = F5:4 + F11:10; "
    mid = "R10 = PASS R4; R11 = PASS R5; R4 = PASS R1; R5 = PASS R0; "
    tail = "R0 = PASS R3; R3 = R3 + R13; R8 = R8 + R13; I4=R0; "
    st = "DM (0x0,I4)=R4; {L}i: DM (0x1,I4)=R5;"
    bodies = {"base": pre + mul + mid + add + tail + st,
              "other": pre + mul + mid + add + tail + "DM (0x0,I4)=R10; {L}i: DM (0x1,I4)=R11;",
              "nomul": pre + "NOP; " + mid + add + tail + st,
              "noadd": pre + mul + mid + "NOP; " + tail + st,
              "one": pre + mul + mid + add + tail + "NOP; {L}i: DM (0x1,I4)=R5;"}
    for bn, body in bodies.items():
        for mn, base in (("l2", "I2"), ("l1", "I0")):
            for n in (1, 2, 16):
                v(f"lun_{bn}_{mn}_c{n}", B0, "raw",
                  q(f"R15 = 16; R12 = {base}; R9 = {base}; R13 = 0; R2 = 4; {{L}}t: LCNTR = R15, DO {{L}}e UNTIL LCE; "
                    + "R0 = 0x0; R1 = PASS R0; R0 = PASS R15; COMP (R1,R15); IF GE JUMP {L}s; R3 = PASS R12; R8 = R13 + R12;"
                    + f" LCNTR = {n}, DO {{L}}i UNTIL LCE; " + body
                    + " {L}s: R0 = 0x50; R12 = R12 + R13; R0 = 0x0; {L}e: R9 = R9 + R0;"
                    + " R2 = R2 - 1; IF NE JUMP {L}t;"))


def set146():
    # Two stores to L2 back to back last in a loop body after 0 to 6 NOPs,
    # 1, 2 or 4 passes, against one store last in a body of one or two
    # (set 26's case, l2pair_* and l2one_*); and the pair as selcc writes
    # it (l2f_*): the second store with an add beside it or not, I4 set
    # from a register right before the first or long before, after 1 or 3
    # NOPs.  256 runs.
    def q(text):
        return '"' + text + ' "'

    for k in range(7):
        for n in (1, 2, 4):
            v(f"l2pair_k{k}_n{n}", B0, "raw", q("R5 = 256; I4 = I2; {L}t: NOP; NOP; NOP; NOP; NOP; "
              + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + "NOP; " * k + "DM (0x0,I4)=R0; {L}e: DM (0x1,I4)=R1;"
              + " R5 = R5 - 1; IF NE JUMP {L}t;"))
    for k in (0, 1):
        for n in (1, 2, 4):
            v(f"l2one_k{k}_n{n}", B0, "raw", q("R5 = 256; I4 = I2; {L}t: NOP; NOP; NOP; NOP; NOP; "
              + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + "NOP; " * k + "{L}e: DM (0x1,I4)=R1;"
              + " R5 = R5 - 1; IF NE JUMP {L}t;"))

    for fn_, second in (("plain", "DM (0x1,I4)=R1;"), ("add", "R0 = R0 + R2 , DM (0x1,I4)=R1;")):
        for dn, dw in (("dw", "I4=R3; "), ("no", "NOP; ")):
            for k in (1, 3):
                for n in (1, 2, 4):
                    v(f"l2f_{fn_}_{dn}_k{k}_n{n}", B0, "raw", q("R5 = 256; R3 = I2; I4 = I2; R2 = 0; {L}t: NOP; NOP; NOP; NOP; NOP; "
                      + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + "NOP; " * k + dw + "DM (0x0,I4)=R0; {L}e: " + second
                      + " R5 = R5 - 1; IF NE JUMP {L}t;"))


def set147():
    # Set 146's short bodies pass by pass: two stores to L2 last in a body
    # of 2, 3 or 4, or a store and a NOP in a body of 2 either way round,
    # 1 to 6 passes.  256 runs.
    def q(text):
        return '"' + text + ' "'

    bodies = {"p2": "DM (0x0,I4)=R0; {L}e: DM (0x1,I4)=R1;", "p3": "NOP; DM (0x0,I4)=R0; {L}e: DM (0x1,I4)=R1;",
              "p4": "NOP; NOP; DM (0x0,I4)=R0; {L}e: DM (0x1,I4)=R1;",
              "sn": "DM (0x0,I4)=R0; {L}e: NOP;", "ns": "NOP; {L}e: DM (0x1,I4)=R1;"}
    for bn, body in bodies.items():
        for n in range(1, 7):
            v(f"l2b_{bn}_n{n}", B0, "raw", q("R5 = 256; I4 = I2; {L}t: NOP; NOP; NOP; NOP; NOP; "
              + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + body + " R5 = R5 - 1; IF NE JUMP {L}t;"))


def set148():
    # Set 147's bodies of two L2 stores in 2 or 3 instructions, 1 to 6
    # passes, the runs 40 NOPs apart instead of 5, and with a load of the
    # last stored word right after the loop.  256 runs.
    def q(text):
        return '"' + text + ' "'

    bodies = {"p2": "DM (0x0,I4)=R0; {L}e: DM (0x1,I4)=R1;", "p3": "NOP; DM (0x0,I4)=R0; {L}e: DM (0x1,I4)=R1;"}
    for bn, body in bodies.items():
        for n in range(1, 7):
            v(f"l2g_{bn}_n{n}", B0, "raw", q("R5 = 256; I4 = I2; {L}t: " + "NOP; " * 40
              + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + body + " R5 = R5 - 1; IF NE JUMP {L}t;"))
            v(f"l2r_{bn}_n{n}", B0, "raw", q("R5 = 256; I4 = I2; {L}t: " + "NOP; " * 40
              + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + body + " R2 = DM (0x1,I4); R5 = R5 - 1; IF NE JUMP {L}t;"))


def set149():
    # Two stores to L2 back to back in a loop body of 3 to 6, then right
    # after the loop nothing, a load or a store in L1 (after a NOP or not)
    # or a load from L2 (l2t_*); 0 to 3 NOPs after the pair before the
    # body's end (l2m_*); or 1, 2 or 8 stores to the stack or to block 1
    # after it, the last ending the body (l2s_*); 1 or 4 passes.  256 runs.
    def q(text):
        return '"' + text + ' "'

    tails = {"none": "", "ld": "R2 = DM (0x0,I3);", "nld": "NOP; R2 = DM (0x0,I3);", "st": "DM (0x0,I3) = R2;",
             "nst": "NOP; DM (0x0,I3) = R2;", "ld2": "R2 = DM (0x8,I2);"}
    for tn, tail in tails.items():
        for k in (1, 2):
            for n in (1, 4):
                v(f"l2t_{tn}_k{k}_n{n}", B0, "raw", q("R5 = 256; I4 = I2; {L}t: NOP; NOP; NOP; NOP; NOP; "
                  + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + "NOP; " * k + "DM (0x0,I4)=R0; {L}e: DM (0x1,I4)=R1; " + tail
                  + " NOP; NOP; NOP; NOP; NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))

    for k in (1, 3):
        for m in range(4):
            for n in (1, 4):
                tail = "NOP; " * m
                body = "NOP; " * k + "DM (0x0,I4)=R0; DM (0x1,I4)=R1; " + tail
                body = body.rstrip()
                last = body.rfind(" ") if " " in body else 0
                body = body[:body.rfind(";", 0, len(body) - 1) + 1] + " {L}e:" + body[body.rfind(";", 0, len(body) - 1) + 1:]
                v(f"l2m_k{k}_m{m}_n{n}", B0, "raw", q("R5 = 256; I4 = I2; {L}t: NOP; NOP; NOP; NOP; NOP; "
                  + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + body + " NOP; NOP; NOP; NOP; NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))

    for bn, base in (("b0", "I3"), ("b1", "I0")):
        for j in (1, 2, 8):
            for n in (1, 4):
                stores = [f"DM (0x{k:x},{base}) = R2;" for k in range(j)]
                body = "NOP; DM (0x0,I4)=R0; DM (0x1,I4)=R1; " + " ".join(stores[:-1]) + " {L}e: " + stores[-1]
                v(f"l2s_{bn}_j{j}_n{n}", B0, "raw", q("R5 = 256; I4 = I2; R2 = 0; {L}t: NOP; NOP; NOP; NOP; NOP; "
                  + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + body + " NOP; NOP; NOP; NOP; NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))


def set150():
    # libsel's exp_out digit loop: a byte load from L2 the counter
    # addresses, a word load and store of a count in L2, the byte stored
    # last through the I4 the count addresses; code in L2 or block 0, 0
    # to 2 NOPs at the top, 16 passes, 64 runs.
    def q(text):
        return '"' + text + ' "'

    for sec, tag in ((L2, "cl2"), (B0, "c0")):
        for k in range(3):
            v(f"eo_{tag}_k{k}", sec, "raw", q("R5 = I2; I0 = I2; I0 = MODIFY(I0, 0x40)(NW); R4 = 1;"
              + " LCNTR = 64, DO {L}o UNTIL LCE; R0 = 32; LCNTR = 16, DO {L}i UNTIL LCE;" + " NOP;" * k
              + " R0 = R0 - R4; R1 = R5 + R0; I4 = R1; R2 = DM(0x0, I4) (BWSE); R3 = DM(0x0, I0);"
              + " R1 = R3 + R4; R1 = R5 + R3, DM(0x0, I0) = R1; I4 = R1; R0 = PASS R0;"
              + " {L}i: DM(0x10, I4) = R2 (BW); {L}o: NOP; I0 = R8;"))


def set151():
    # Code in L2: a DAG write used at once, a product used at once, an L1
    # load used at once, or nothing, then 0 to 8 NOPs; jump loops (16-bit
    # NOPs) and hardware loops (48-bit): how much of the fetch the wait
    # covers.
    waits = {"none": "", "dag": "I4 = R3; R0 = DM(0x0, I4);", "mul": "R5 = R1 * R4 (SSI); R0 = R5 + R1;",
             "ld": "R0 = DM(I0, M5); R1 = R0 + R1;"}
    for wn, w in waits.items():
        for k in range(9):
            for style in ("j", "h"):
                v(f"ov_{wn}_{style}_k{k}", L2, style, w + N * k)


def set152():
    # Code in L2: hardware loops of 2 to 32 instructions, NOPs alone, with
    # an L2 load first, or an L1 load first, 64 passes, 16 runs: what an
    # instruction costs in a short loop against a long one.
    def q(text):
        return '"' + text + ' "'

    for n in (2, 3, 4, 6, 8, 12, 16, 24, 32):
        for fn, first in (("nop", "NOP;"), ("l2", "R0 = DM(I2, M5);"), ("l1", "R0 = DM(I0, M5);")):
            v(f"sl_{fn}_n{n}", L2, "raw", q("LCNTR = 16, DO {L}o UNTIL LCE; LCNTR = 64, DO {L}i UNTIL LCE; " + first
              + " NOP;" * (n - 2) + " {L}i: NOP; {L}o: NOP;"))


def set153():
    # Set 150's loop in L2 with 0 to 2 NOPs at its top, moved by 0 to 7
    # NOPs run once before it: how much of a NOP's cost is where the loop
    # falls.
    def q(text):
        return '"' + text + ' "'

    for pad in range(8):
        for k in range(3):
            v(f"eoa_k{k}_p{pad}", L2, "raw", q("NOP; " * pad + "R5 = I2; I0 = I2; I0 = MODIFY(I0, 0x40)(NW); R4 = 1;"
              + " LCNTR = 64, DO {L}o UNTIL LCE; R0 = 32; LCNTR = 16, DO {L}i UNTIL LCE;" + " NOP;" * k
              + " R0 = R0 - R4; R1 = R5 + R0; I4 = R1; R2 = DM(0x0, I4) (BWSE); R3 = DM(0x0, I0);"
              + " R1 = R3 + R4; R1 = R5 + R3, DM(0x0, I0) = R1; I4 = R1; R0 = PASS R0;"
              + " {L}i: DM(0x10, I4) = R2 (BW); {L}o: NOP; I0 = R8;"))


def set160():
    # The SYSCLK phase an L2 read keeps from run to run: 12 runs of a loop
    # of one pass whose body starts with one L2 load, or two of successive
    # words g = 0 to 6 NOPs apart, padded to 12, then 30 + k NOPs (k = 0
    # to 3, the run's period swept a cycle at a time); EMUCLK stamped at
    # each run's start.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for g in [None] + list(range(7)):
        for k in range(4):
            loads = ["R0 = DM (0x8,I4);"] + ([] if g is None else ["NOP;"] * g + ["R1 = DM (0x9,I4);", "R2 = R1;"])
            body = loads + ["NOP;"] * (12 - len(loads))
            tag = "one" if g is None else f"g{g}"
            v(f"ph_{tag}_k{k}", B0, "trace", q("R5 = 12; I4 = I2; {L}t: " + T + " LCNTR = 1, DO {L}e UNTIL LCE; "
              + " ".join(body[:-1]) + " {L}e: " + body[-1] + " NOP;" * (30 + k) + " R5 = R5 - 1; IF NE JUMP {L}t; " + T))


def set161():
    # Two loads of successive L2 words, g = 0 to 6 NOPs apart, in line
    # (L2 idle before each run) or first in a loop body of 12, 1 or 2
    # passes; the second load's data used right after it or not.  64 runs.
    def q(text):
        return '"' + text + ' "'

    for g in range(7):
        for un, use in (("use", " R2 = R1;"), ("nouse", " NOP;")):
            pair = "R0 = DM (0x8,I4);" + " NOP;" * g + " R1 = DM (0x9,I4);" + use
            v(f"rr_line_g{g}_{un}", B0, "raw", q("R5 = 64; I4 = I2; {L}t: " + pair + " NOP;" * 40 + " R5 = R5 - 1; IF NE JUMP {L}t;"))
            for n in (1, 2):
                body = pair.split(";")[:-1]
                body = [b.strip() + ";" for b in body] + ["NOP;"] * (12 - len(body))
                v(f"rr_loop_g{g}_{un}_n{n}", B0, "raw", q("R5 = 64; I4 = I2; {L}t: NOP; NOP; NOP; NOP; NOP; "
                  + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " + body[-1]
                  + " NOP;" * 30 + " R5 = R5 - 1; IF NE JUMP {L}t;"))


def set162():
    # Loads from L2 first in a loop body of 6, 12 or 24 NOPs: one load, two
    # loads of successive words back to back, or two a NOP apart, by an
    # offset from I4 or post-modifying I2; 1 or 2 passes.  64 runs.
    def q(text):
        return '"' + text + ' "'

    loads = {"one": ["R0 = DM (0x8,I4);"], "two": ["R0 = DM (0x8,I4);", "R1 = DM (0x9,I4);"],
             "gap": ["R0 = DM (0x8,I4);", "NOP;", "R1 = DM (0x9,I4);"], "pm": ["R0 = DM (I2,M6);", "R1 = DM (I2,M6);"]}
    for ln in (6, 12, 24):
        for name, ld in loads.items():
            for n in (1, 2):
                body = ld + ["NOP;"] * (ln - len(ld))
                v(f"l2e_l{ln}_{name}_n{n}", B0, "raw", q("R5 = 64; I4 = I2; R3 = I2; {L}t: NOP; NOP; NOP; NOP; NOP; "
                  + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " + body[-1]
                  + " NOP; NOP; NOP; NOP; NOP; I2 = R3; R5 = R5 - 1; IF NE JUMP {L}t;"))


def set163():
    # Set 164's loop taken apart: two loads from L2 at place 0 or after 2
    # or 5 NOPs, the 24-instruction body ending with two stores to L2 (back
    # to back), one, or none, and the eight stack stores or NOPs in their
    # place; 1, 2 or 4 passes.  64 runs.
    def q(text):
        return '"' + text + ' "'

    stack = [f"DM (0x{k:x},I3) = R2;" for k in range(8)]
    for at in (0, 2, 5):
        for pn, pair in (("pair", "DM (0x0,I4)=R0; DM (0x1,I4)=R1; "), ("one", "NOP; DM (0x1,I4)=R1; "), ("none", "NOP; NOP; ")):
            for sn, tail in (("stk", stack), ("nop", ["NOP;"] * 8)):
                for n in (1, 2, 4):
                    body = ("NOP; " * at + "R0 = DM (0x8,I4); R1 = DM (0x9,I4); " + "NOP; " * (10 - at) + pair
                            + " ".join(tail[:-1]) + " {L}e: " + tail[-1])
                    v(f"h3x_p{at}_{pn}_{sn}_n{n}", B0, "raw", q("R5 = 64; I4 = I2; R2 = 0; {L}t: NOP; NOP; NOP; NOP; NOP; "
                      + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + body + " NOP; NOP; NOP; NOP; NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))


def set164():
    # polybench heat_3d's inner loop end: a pass of 24 instructions with
    # two words loaded from L2 early, then two stores to L2 back to back
    # and eight stores to the stack, the last ending the body, or a NOP
    # between the two L2 stores; 1 to 6 passes.  64 runs.
    def q(text):
        return '"' + text + ' "'

    stack = " ".join(f"DM (0x{k:x},I3) = R2;" for k in range(8))
    for pn, pair in (("pair", "DM (0x0,I4)=R0; DM (0x1,I4)=R1; "), ("split", "DM (0x0,I4)=R0; NOP; DM (0x1,I4)=R1; ")):
        for ln, load in (("ld", "R0 = DM (0x8,I4); R1 = DM (0x9,I4); "), ("nold", "NOP; NOP; ")):
            for n in range(1, 7):
                body = load + "NOP; " * 10 + pair + stack.rsplit(" DM", 1)[0] + " {L}e: DM" + stack.rsplit(" DM", 1)[1]
                v(f"h3_{pn}_{ln}_n{n}", B0, "raw", q("R5 = 64; I4 = I2; R2 = 0; {L}t: NOP; NOP; NOP; NOP; NOP; "
                  + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + body + " NOP; NOP; NOP; NOP; NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))


def set165():
    # Set 33 with more than one store: one, two back to back or two a NOP
    # apart to L2, then k NOPs and a load of another L2 word; 64 runs, each
    # starting with L2 idle.
    def q(text):
        return '"' + text + ' "'

    stores = {"one": "DM(0x0, I2) = R0;", "pair": "DM(0x0, I2) = R0; DM(0x1, I2) = R0;",
              "split": "DM(0x0, I2) = R0; NOP; DM(0x1, I2) = R0;", "four": "DM(0x0, I2) = R0; DM(0x1, I2) = R0; DM(0x2, I2) = R0; DM(0x3, I2) = R0;"}
    for sn, st in stores.items():
        for k in range(0, 20, 2):
            v(f"wl_{sn}_k{k}", B0, "raw", q("R5 = 64; {L}t: " + st + " NOP;" * k + " R1 = DM(0x8, I2); R0 = R1;"
                                           + " NOP;" * 40 + " R5 = R5 - 1; IF NE JUMP {L}t;"))


def set166():
    # An L2 load first in a loop body of 12 whose last j = 1, 2 or 8
    # instructions are stores to the stack (the code's block), to block 1
    # or NOPs, the load at place 0 or 1; 1, 2 or 4 passes.  64 runs.
    def q(text):
        return '"' + text + ' "'

    for bn, base in (("b0", "I3"), ("b1", "I0"), ("nop", None)):
        for j in (1, 2, 8):
            for at in (0, 1):
                for n in (1, 2, 4):
                    tail = ["NOP;"] * j if base is None else [f"DM (0x{k:x},{base}) = R2;" for k in range(j)]
                    head = ["NOP;"] * at + ["R0 = DM (0x8,I4);"]
                    body = head + ["NOP;"] * (12 - len(head) - j) + tail
                    v(f"lw_{bn}_j{j}_p{at}_n{n}", B0, "raw", q("R5 = 64; I4 = I2; R2 = 0; {L}t: NOP; NOP; NOP; NOP; NOP; "
                      + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " + body[-1]
                      + " NOP;" * 30 + " R5 = R5 - 1; IF NE JUMP {L}t;"))


def set167():
    # A conditional jump right after the ALU operation that sets its
    # flags (or a NOP after it) at place 1 to 7 of a ten-instruction loop
    # body, jumping to the next instruction or not, the loop 4 passes in a
    # jump loop; code in L1 block 0 or in L2.  16 runs.
    def q(text):
        return '"' + text + ' "'

    for sec, sn in ((B0, "c0"), (L2, "cl2")):
        for at in range(1, 8):
            for w in (0, 1):
                for tk, r in (("t", "R4 = 0;"), ("n", "R4 = 1;")):
                    body = ["NOP;"] * 10
                    if at - 1 - w < 0:
                        continue
                    body[at - 1 - w] = "R1 = R4 AND R4;"
                    body[at] = "IF EQ JUMP {L}j{k};"
                    text = " ".join(b.replace("{k}", str(i)) + (f" {{L}}j{i}:" if b.startswith("IF") else "")
                                    for i, b in enumerate(body))
                    v(f"fw_{sn}_p{at}_w{w}_{tk}", sec, "raw", q(r + " R5 = 16; {L}t: LCNTR = 4, DO {L}e UNTIL LCE; "
                      + text.replace(" NOP; {L}j", " NOP; {L}j") + " {L}e: NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))


def set168():
    # heat_3d's address reload: a load of an address from the stack (the
    # code's block 0) or from block 1, g NOPs, I4 written from it, h NOPs
    # and a load through I4 from L1 block 1 or L2; eight copies a pass of
    # a hardware loop of 16.
    def q(text):
        return '"' + text + ' "'

    for an, (pre, ld) in (("b0", ("R3 = I2; DM(0x0, I3) = R3; R3 = I0; DM(0x1, I3) = R3; ", "R0 = DM({o}, I3);")),
                          ("b1", ("R3 = I2; DM(0x20, I0) = R3; R3 = I0; DM(0x21, I0) = R3; ", "R0 = DM({p}, I0);"))):
        for tn, o, p_ in (("l2", "0x0", "0x20"), ("l1", "0x1", "0x21")):
            for g in range(3):
                for h in range(3):
                    one = ld.format(o=o, p=p_) + " NOP;" * g + " I4 = R0;" + " NOP;" * h
                    body = " ".join(one + f" R1 = DM({4 * j:#x}, I4);" for j in range(8))
                    v(f"ar_{an}_{tn}_g{g}_h{h}", B0, "raw", q(pre + "LCNTR = 16, DO {L}e UNTIL LCE; " + body + " {L}e: NOP;"))


def set169():
    # Set 176's heat_3d spill with what follows each L2 load varied: a
    # store to the stack (the code's block), to block 1, a NOP or a sum,
    # after the first load and after the second; eight copies a pass of a
    # hardware loop of 16.
    def q(text):
        return '"' + text + ' "'

    after = {"s0": "DM(0x2, I3) = R0;", "s1": "DM(0x2, I0) = R0;", "n": "NOP;", "c": "R1 = R0 + R1;"}
    for xn, x in after.items():
        for yn, y in (("s0", "DM(0x3, I3) = R0;"), ("s1", "DM(0x3, I0) = R0;")):
            one = "R0 = DM(0x0, I3); I4 = R0; R0 = DM({a}, I4); " + x + " R0 = DM({b}, I4); " + y
            body = " ".join(one.format(a=f"{8 * j:#x}", b=f"{8 * j + 1:#x}") for j in range(8))
            v(f"sp_{xn}_{yn}", B0, "raw", q("R3 = I2; DM(0x0, I3) = R3; LCNTR = 16, DO {L}e UNTIL LCE; " + body + " {L}e: NOP;"))
    # The same with both stores to the stack: the words in L1 block 1, or
    # the address loaded from block 1.
    for vn, pre, ld in (("l1", "R3 = I0; DM(0x0, I3) = R3; ", "R0 = DM(0x0, I3);"),
                        ("a1", "R3 = I2; DM(0x30, I0) = R3; ", "R0 = DM(0x30, I0);")):
        one = ld + " I4 = R0; R0 = DM({a}, I4); DM(0x2, I3) = R0; R0 = DM({b}, I4); DM(0x3, I3) = R0;"
        body = " ".join(one.format(a=f"{8 * j:#x}", b=f"{8 * j + 1:#x}") for j in range(8))
        v(f"sp_{vn}_s0_s0", B0, "raw", q(pre + "LCNTR = 16, DO {L}e UNTIL LCE; " + body + " {L}e: NOP;"))
    # The address from block 1, I4 written from it, then one instruction
    # before the L2 load through I4: a NOP, a sum, a store or a load
    # through I0 (DAG1, block 1), a store through I5 with an offset (DAG1,
    # I5 not moved) or a PM store through I8 (DAG2).
    mids = {"nop": "NOP;", "sum": "R2 = R2 + R3;", "st0": "DM(I0, M5) = R2;", "ld0": "R2 = DM(I0, M5);",
            "st5": "DM(0x7, I5) = R2;", "pm8": "PM(I8, M13) = R2;"}
    for mn, mid in mids.items():
        one = "R0 = DM(0x30, I0); I4 = R0; " + mid + " R1 = DM({a}, I4); R1 = DM({b}, I4);"
        body = " ".join(one.format(a=f"{8 * j:#x}", b=f"{8 * j + 1:#x}") for j in range(8))
        v(f"spm_{mn}", B0, "raw", q("R3 = I2; DM(0x30, I0) = R3; LCNTR = 16, DO {L}e UNTIL LCE; " + body + " {L}e: NOP;"))
    # sp_s0_s0 taken apart, three accesses to the stack kept: one of the
    # two L2 loads from block 1 instead (through I5), I4 written from R3,
    # not from the load, and the first access a store.
    parts = {"b": "R0 = DM(0x0, I3); I4 = R0; R0 = DM({a}, I4); DM(0x2, I3) = R0; R1 = DM(0x1, I0); DM(0x3, I3) = R0;",
             "c": "R0 = DM(0x0, I3); I4 = R0; R1 = DM(0x1, I0); DM(0x2, I3) = R0; R0 = DM({b}, I4); DM(0x3, I3) = R0;",
             "d": "DM(0x4, I3) = R2; I4 = R3; R0 = DM({a}, I4); DM(0x2, I3) = R0; R0 = DM({b}, I4); DM(0x3, I3) = R0;",
             "e": "R0 = DM(0x0, I3); I4 = R3; R0 = DM({a}, I4); DM(0x2, I3) = R0; R0 = DM({b}, I4); DM(0x3, I3) = R0;"}
    for pn, one in parts.items():
        body = " ".join(one.format(a=f"{8 * j:#x}", b=f"{8 * j + 1:#x}") for j in range(8))
        v(f"spx_{pn}", B0, "raw", q("R3 = I2; DM(0x0, I3) = R3; LCNTR = 16, DO {L}e UNTIL LCE; " + body + " {L}e: NOP;"))
    # Copies of six: L2 loads at places 2 and 4 (I4 fixed), and a store
    # to the stack (the code's block) or to block 1 at each of places 0,
    # 1, 3 and 5, every combination.
    for mask in range(16):
        one = [None, None, "R0 = DM({a}, I4);", None, "R1 = DM({b}, I4);", None]
        for bit, at in enumerate((0, 1, 3, 5)):
            one[at] = f"DM({0x8 + at:#x}, I3) = R2;" if mask >> bit & 1 else f"DM({0x8 + at:#x}, I0) = R2;"
        body = " ".join(" ".join(one).format(a=f"{8 * j:#x}", b=f"{8 * j + 1:#x}") for j in range(8))
        v(f"spc_{mask:04b}", B0, "raw", q("R3 = I2; I4 = R3; LCNTR = 16, DO {L}e UNTIL LCE; " + body + " {L}e: NOP;"))
    # The same with I4 written from R3 at place 1, each store's register
    # R2 or the one the load before it loaded.
    for mask in range(8):
        for rn in ("r2", "ld"):
            for wn in ("iw", "st1"):
                one = [None, "I4 = R3;" if wn == "iw" else "DM(0x9, I0) = R2;", "R0 = DM({a}, I4);", None, "R1 = DM({b}, I4);", None]
                for bit, at in enumerate((0, 3, 5)):
                    r = "R2" if rn == "r2" else {0: "R2", 3: "R0", 5: "R1"}[at]
                    one[at] = f"DM({0x8 + at:#x}, I3) = {r};" if mask >> bit & 1 else f"DM({0x8 + at:#x}, I0) = {r};"
                body = " ".join(" ".join(one).format(a=f"{8 * j:#x}", b=f"{8 * j + 1:#x}") for j in range(8))
                v(f"spd_{wn}_{rn}_{mask:03b}", B0, "raw", q("R3 = I2; I4 = R3; LCNTR = 16, DO {L}e UNTIL LCE; " + body + " {L}e: NOP;"))
    # sp_s0_s0 stamped: an EMUCLK stamp to block 1 after one piece of each
    # copy, two passes of eight copies.
    pieces = ["R0 = DM(0x0, I3);", "I4 = R0;", "R0 = DM({a}, I4);", "DM(0x2, I3) = R0;", "R0 = DM({b}, I4);", "DM(0x3, I3) = R0;"]
    for at in range(6):
        one = list(pieces)
        one.insert(at + 1, "DM(I0, M6) = EMUCLK;")
        body = " ".join(" ".join(one).format(a=f"{8 * j:#x}", b=f"{8 * j + 1:#x}") for j in range(8))
        v(f"spt_{at}", B0, "trace", q("R3 = I2; DM(0x0, I3) = R3; DM(I0, M6) = EMUCLK; LCNTR = 2, DO {L}e UNTIL LCE; " + body + " {L}e: NOP;"))


def set170():
    # polybench 2mm's nest: an outer loop of 32 passes whose top, after
    # k NOPs, sets I4 and loads two words through it (L2 or block 1),
    # then runs an inner loop of 9 passes that reads L2 or block 1 at its
    # top and ends on a store to L2 or block 1 or a NOP, its body 4 or 10
    # long; 0 or 3 NOPs follow the inner loop.
    def q(text):
        return '"' + text + ' "'

    lasts = {"l2st": "DM(I2, M6) = R5;", "l1st": "DM(I0, M5) = R5;", "nop": "NOP;"}
    itops = {"l2": "R1 = DM(I2, M6); R0 = DM(I2, M6);", "l1": "R1 = DM(I0, M5); R0 = DM(I0, M5);"}
    otops = {"l2": "R3 = I2; R2 = 0x200; R3 = R3 + R2;", "l1": "R3 = I0;"}
    for on, otop in otops.items():
        for itn, itop in itops.items():
            for ln, last in lasts.items():
                for pad in (0, 6):
                    for t in (0, 3):
                        for k in range(5):
                            v(f"nx_o{on}_i{itn}_{ln}_p{pad}_t{t}_k{k}", B0, "raw",
                              q(otop + " R2 = 8; LCNTR = 32, DO {L}o UNTIL LCE;" + " NOP;" * k
                                + " I4 = R3; R4 = DM(0x0, I4); R5 = DM(0x1, I4); R4 = R4 + R5; LCNTR = 9, DO {L}i UNTIL LCE; "
                                + itop + " R0 = R0 + R1;" + " NOP;" * pad + " {L}i: " + last
                                + " R3 = R3 + R2;" + " NOP;" * t + " {L}o: NOP;"))


def set171():
    # A loop of NOPs with one or two L2 loads at chosen places of its first
    # five, bodies of 2 to 10, 1, 2 or 9 passes, run 64 times from a jump
    # loop: what the loads the exit runs again cost against the places
    # they take.
    def q(text):
        return '"' + text + ' "'

    LD = "R1 = DM(I2, M6);"
    for ln in (2, 3, 4, 5, 6, 7, 8, 10):
        pats = [(a,) for a in range(min(5, ln))] + [(a, b) for a in range(5) for b in range(a + 1, 5) if b < ln]
        for pat in pats:
            for n in (1, 2, 9):
                body = ["NOP;"] * ln
                for a in pat:
                    body[a] = LD
                v(f"xr_l{ln}_p{''.join(map(str, pat))}_n{n}", B0, "raw",
                  q("R4 = I2; R5 = 64; {L}t: " + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: "
                    + body[-1] + " I2 = R4; R5 = R5 - 1; IF NE JUMP {L}t;"))


def set172():
    # Set 48's stamp loops with two L2 loads at places of the first five,
    # or one, bodies of 5 to 8, 2 passes: where the exit's wait for the
    # loads it runs again falls.
    def q(text):
        return '"' + text + ' "'

    LD = "R1 = DM(I2, M6);"
    T = "DM(I0, M6) = EMUCLK;"
    for ln in (5, 6, 7, 8):
        for pat in [(a,) for a in range(5)] + [(a, b) for a in range(5) for b in range(a + 1, 5)]:
            body = [T] * ln
            for a in pat:
                body[a] = LD
            v(f"xs_l{ln}_p{''.join(map(str, pat))}", B0, "trace", q("R4 = I2; " + T + " LCNTR = 2, DO {L}e UNTIL LCE; "
                                                                    + " ".join(body[:-1]) + " {L}e: " + body[-1] + " " + T + " I2 = R4;"))


def set173():
    # Stamp loops of 6 or 8 that end on two L2 stores, one or none, with
    # no L2 read, one at place 0, or two at places 0 and 1 or 1 and 2,
    # of the words stored (through I4) or of others (I2), 2 passes:
    # what the exit charges a pair of stores and the reads it runs again.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ends = {"pp": ["DM(0x0, I4) = R1;", "DM(0x1, I4) = R1;"], "p1": ["DM(0x1, I4) = R1;"], "pn": []}
    for ln in (6, 8):
        for en, end in ends.items():
            for pn, places in (("n", ()), ("0", (0,)), ("01", (0, 1)), ("12", (1, 2))):
                for tn, ld in (("same", ["R2 = DM(0x0, I4);", "R2 = DM(0x1, I4);"]), ("other", ["R2 = DM(I2, M6);", "R2 = DM(I2, M6);"])):
                    if not places and tn == "other":
                        continue
                    body = [T] * ln
                    for k, a in enumerate(places):
                        body[a] = ld[k]
                    body[ln - len(end):] = end
                    v(f"xp_l{ln}_{en}_r{pn}_{tn}", B0, "trace", q("R4 = I2; R3 = I2; R5 = 0x100; R3 = R3 + R5; I4 = R3; " + T
                      + " LCNTR = 2, DO {L}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " + body[-1] + " " + T + " I2 = R4;"))


def set174():
    # Set 173's stamp loops of 6 and 8 with one or two L2 reads through
    # I4, which the body writes from a data register 1, 2 or 3 places
    # before the first read, or not at all; and as 2mm's inner loop has
    # it, I4 written, two reads, I4 written again and a third read.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    R = ["R2 = DM(0x0, I4);", "R1 = DM(0x1, I4);"]
    for ln in (6, 8):
        for nr in (1, 2):
            for gap in (0, 1, 2, 3):
                body = [T] * ln
                at = 0 if gap == 0 else gap
                if gap:
                    body[0] = "I4 = R3;"
                for k in range(nr):
                    body[at + k] = R[k]
                v(f"xd_l{ln}_r{nr}_g{gap}", B0, "trace", q("R4 = I2; R3 = I2; R5 = 0x100; R3 = R3 + R5; I4 = R3; " + T
                  + " LCNTR = 2, DO {L}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " + body[-1] + " " + T + " I2 = R4;"))
        body = [T] * ln
        body[:5] = ["I4 = R3;", "R1 = DM(0x0, I4);", "R0 = DM(0x1, I4);", "I4 = R5;", "R2 = DM(0x0, I4);"]
        v(f"xd_l{ln}_r3_mm", B0, "trace", q("R4 = I2; R3 = I2; R5 = 0x100; R3 = R3 + R5; R5 = R3 + R5; I4 = R3; " + T
          + " LCNTR = 2, DO {L}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " + body[-1] + " " + T + " I2 = R4;"))


def set175():
    # Stamp loops of 2 to 6 ending on two L2 stores back to back, with no
    # L2 read in the first five or one at place 0, 1 to 3 passes: which
    # loops the exit charges for the pair.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for ln in (2, 3, 4, 5, 6):
        for rn in ("n", "0"):
            if rn == "0" and ln < 3:
                continue
            for n in (1, 2, 3):
                body = [T] * ln
                if rn == "0":
                    body[0] = "R2 = DM(I2, M6);"
                body[ln - 2:] = ["DM(0x0, I4) = R1;", "DM(0x1, I4) = R1;"]
                v(f"xq_l{ln}_r{rn}_n{n}", B0, "trace", q("R4 = I2; R3 = I2; R5 = 0x100; R3 = R3 + R5; I4 = R3; " + T
                  + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " + body[-1] + " " + T + " I2 = R4;"))


def set176():
    # An L2 load and what follows it, eight copies a pass of a hardware
    # loop of 16, each copy on words of its own: k NOPs and then a store
    # of the loaded register to the stack, a sum that reads it or one that
    # does not; and polybench heat_3d's spill of a double, a frame load of
    # the address, I4 written from it, two L2 loads each stored to the
    # frame, with a NOP at each place or none.
    def q(text):
        return '"' + text + ' "'

    pre = "R3 = I2; DM(0x0, I3) = R3; "
    for un, use in (("st", "DM(0x1, I3) = R0;"), ("rd", "R1 = R0 + R1;"), ("in", "R1 = R4 + R1;")):
        for k in range(5):
            body = " ".join(f"R0 = DM({4 * j:#x}, I2); " + "NOP; " * k + use for j in range(8))
            v(f"lu_{un}_k{k}", B0, "raw", q(pre + "LCNTR = 16, DO {L}e UNTIL LCE; " + body + " {L}e: NOP;"))
    chain = ["R0 = DM(0x0, I3);", "I4 = R0;", "R0 = DM({a}, I4);", "DM(0x2, I3) = R0;", "R0 = DM({b}, I4);", "DM(0x3, I3) = R0;"]
    for at in [None] + list(range(len(chain))):
        one = list(chain)
        if at is not None:
            one.insert(at + 1, "NOP;")
        body = " ".join(" ".join(one).format(a=f"{8 * j:#x}", b=f"{8 * j + 1:#x}") for j in range(8))
        v(f"lh_{'n' if at is None else at}", B0, "raw", q(pre + "LCNTR = 16, DO {L}e UNTIL LCE; " + body + " {L}e: NOP;"))


def set177():
    # Set 176's L2 load, k NOPs and a store, eight copies a pass of a
    # hardware loop of 16: the store of the loaded register or of another,
    # to the stack (block 0), block 1 or L2, or a load from the stack in
    # its place.
    def q(text):
        return '"' + text + ' "'

    pre = "R3 = I2; DM(0x0, I3) = R3; "
    for sn, st in (("s0", "DM(0x1, I3) = {r};"), ("s1", "DM(0x1, I0) = {r};"), ("sl", "DM(0x3F0, I2) = {r};"), ("l0", "R2 = DM(0x1, I3);")):
        for rn in ("R0", "R5"):
            if sn == "l0" and rn == "R5":
                continue
            for k in range(4):
                body = " ".join(f"R0 = DM({4 * j:#x}, I2); " + "NOP; " * k + st.format(r=rn) for j in range(8))
                v(f"lx_{sn}_{rn.lower()}_k{k}", B0, "raw", q(pre + "LCNTR = 16, DO {L}e UNTIL LCE; " + body + " {L}e: NOP;"))


def set178():
    # csmith 811ee517's func_1 piece: a short-word store to the stack (the
    # code's block), k NOPs, and a one-pass loop of one PM store to the
    # stack through I10 (M13, so that the 64 runs store to one word); a
    # byte or a word store in its place.  64 runs.
    def q(text):
        return '"' + text + ' "'

    for wn, w in (("sw", " (SW)"), ("bw", " (BW)"), ("w", "")):
        for k in range(9):
            v(f"ps_{wn}_k{k}", B0, "raw", q("R3 = I3; I4 = R3; R2 = 8; R2 = R3 + R2; I10 = R2; R1 = 7; R5 = 64; {L}t: "
              + f"DM(0x0, I4) = R0{w}; " + "NOP; " * k + "LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; "
              + "R0 = 0x8; NOP; NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))


def set179():
    # Set 178's short-word and word stores with k = 0, 1 and 4, the code
    # moved by 0 to 7 NOPs before the timed loop: whether the cycles set
    # 178 finds at some k follow the code's place.  64 runs.
    def q(text):
        return '"' + text + ' "'

    for wn, w in (("sw", " (SW)"), ("w", "")):
        for k in (0, 1, 4):
            for pad in range(8):
                v(f"pa_{wn}_k{k}_p{pad}", B0, "raw", q("R3 = I3; I4 = R3; R2 = 8; R2 = R3 + R2; I10 = R2; R1 = 7; R5 = 64; " + "NOP; " * pad + "{L}t: "
                  + f"DM(0x0, I4) = R0{w}; " + "NOP; " * k + "LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; "
                  + "R0 = 0x8; NOP; NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))



def set180():
    # csmith 6b969d84's test_main piece: eight byte stores through I4 to
    # bytes 2 to 9 of the stack (block 0), k NOPs, and a word load from
    # the stack at word w of I3, the word the stores reach or another.
    # 64 runs.
    def q(text):
        return '"' + text + ' "'

    # R1 holds 1, the step from one byte to the next.
    stores = " ".join("R2 = R2 + R1; I4 = R2; DM(0x0, I4) = R0 (BW);" for _ in range(8))
    for w in (0, 1, 2, 3, 5, 8):
        for k in (0, 1, 4, 8):
            v(f"bl_w{w}_k{k}", B0, "raw", q("R3 = I3; R0 = 0x5A; R5 = 64; {L}t: R2 = R3 + R1; " + stores + " " + "NOP; " * k
              + f"R4 = DM({w:#x}, I3); R5 = R5 - 1; IF NE JUMP {{L}}t;"))



def set181():
    # Code run once against loads from its own block: 32 loads from stack
    # word w (block 0, the code's), straight-line and run once so that no
    # instruction is in the conflict cache yet, each followed by a NOP or
    # not; and the code moved by 0 to 3 NOPs before it.
    def q(text):
        return '"' + text + ' "'

    for w in range(8):
        for gap in (0, 1):
            for pad in (0, 1, 2, 3):
                v(f"ob_w{w}_g{gap}_p{pad}", B0, "raw", q("NOP; " * pad + "".join(f"R4 = DM({w:#x}, I3); " + "NOP; " * gap for _ in range(32))))



def set182():
    # Set 179's short-word and word stores with k = 0, the code moved by
    # 0 to 23 NOPs: whether the cycles set 179 finds at some places repeat
    # with the instruction-conflict cache's 16 sets.  64 runs.
    def q(text):
        return '"' + text + ' "'

    for wn, w in (("sw", " (SW)"), ("w", "")):
        for pad in range(24):
            v(f"pb_{wn}_p{pad}", B0, "raw", q("R3 = I3; I4 = R3; R2 = 8; R2 = R3 + R2; I10 = R2; R1 = 7; R5 = 64; " + "NOP; " * pad + "{L}t: "
              + f"DM(0x0, I4) = R0{w}; " + "LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; "
              + "R0 = 0x8; NOP; NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))



def set183():
    # Set 182's loop with its word store to block 1 (through I0) in place
    # of the stack, and with no store: whether the store to the code's
    # block is what makes the 2 cycles a run.  64 runs.
    def q(text):
        return '"' + text + ' "'

    for sn, st in (("b1", "DM(0x0, I0) = R0; "), ("none", "")):
        for pad in range(24):
            v(f"pc_{sn}_p{pad}", B0, "raw", q("R3 = I3; R2 = 8; R2 = R3 + R2; I10 = R2; R1 = 7; R5 = 64; " + "NOP; " * pad + "{L}t: "
              + st + "LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; "
              + "R0 = 0x8; NOP; NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))



def set184():
    # A hardware loop of k instructions, each a load from the code's own
    # block (the stack, block 0), against the same loop of NOPs: up to
    # which length the board pays no block conflict, as dsp/chain_asm.s's
    # two-instruction tap loop does not (TODO Simulation 20).  64 passes.
    def q(text):
        return '"' + text + ' "'

    for k in (1, 2, 3, 4, 5, 6, 8, 12, 16):
        for bn, ins in (("ld", "R0 = DM(I3, M5); "), ("nop", "NOP; ")):
            v(f"hk_{bn}_k{k}", B0, "raw", q("LCNTR = 64, DO {L}e UNTIL LCE; " + ins * (k - 1) + "{L}e: " + ins))



def set185():
    # Hardware loops of k loads from the code's own block (the stack,
    # block 0), alone or beside a PM load from block 1 (through I8) in
    # the same instruction, and the PM load alone: whether a fetch the
    # conflict cache supplies leaves the block free for the DM access, as
    # in dsp/chain_asm.s's tap loop (TODO Simulation 20).  64 passes.
    def q(text):
        return '"' + text + ' "'

    for k in (2, 4, 16):
        for bn, ins in (("dm", "R0 = DM(I3, M5); "), ("dmpm", "R0 = DM(I3, M5), R4 = PM(I8, M14); "),
                        ("pm", "R4 = PM(I8, M14); "), ("nop", "NOP; ")):
            v(f"cf_{bn}_k{k}", B0, "raw", q("LCNTR = 64, DO {L}e UNTIL LCE; " + ins * (k - 1) + "{L}e: " + ins))


def set154():
    # Code in L2, timed by EMUCLK stamps around 1 to 24 NOPs, 32-bit or
    # 48-bit instructions in line, the start moved by 0 to 3 NOPs: what
    # each instruction of a run adds.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ins = {"n": "NOP;", "s": "R1 = 0x7;", "w": "R0 = 0x12345678;"}
    for kn, k in ins.items():
        for pad in range(4):
            for n in range(1, 25):
                v(f"di_{kn}_p{pad}_n{n}", L2, "trace1", q("NOP; " * pad + T + " " + (k + " ") * n + T))


def set155():
    # Code in L2, in line: every sequence of one to three instructions of
    # 16, 32 and 48 bits (NOP, R1 = 7, R0 = 0x12345678) 64 times over in
    # a jump loop, moved by 0 to 3 NOPs run once before it.
    def q(text):
        return '"' + text + ' "'

    ins = {"n": "NOP;", "s": "R1 = 0x7;", "w": "R0 = 0x12345678;"}
    pats = [a for a in "nsw"] + [a + b for a in "nsw" for b in "nsw"] + [a + b + c for a in "nsw" for b in "nsw" for c in "nsw"]
    for pat in pats:
        body = " ".join(ins[c] for c in pat)
        for pad in range(4):
            v(f"ss_{pat}_p{pad}", L2, "raw", q("NOP; " * pad + "R2 = 16; {L}t:") + ' X64("' + body + ' ") '
              + q("R2 = R2 - 1; IF NE JUMP {L}t;"))


def set156():
    # Code in L2: hardware loops of 1 to 12 NOPs (48-bit there), 64
    # passes, 16 runs, and jump loops of 1 to 12 16-bit NOPs, 256 passes,
    # each moved by 0 to 3 NOPs run once before it: what a loop's wrap
    # and a taken jump cost by the length of the body and where its top
    # falls.
    def q(text):
        return '"' + text + ' "'

    for n in range(1, 13):
        for pad in range(4):
            v(f"hw_n{n}_p{pad}", L2, "raw", q("NOP; " * pad + "LCNTR = 16, DO {L}o UNTIL LCE; LCNTR = 64, DO {L}i UNTIL LCE;"
              + " NOP;" * (n - 1) + " {L}i: NOP; {L}o: NOP;"))
            v(f"jl_n{n}_p{pad}", L2, "raw", q("NOP; " * pad + "R2 = 256; {L}t:" + " NOP;" * n + " R2 = R2 - 1; IF NE JUMP {L}t;"))


def set157():
    # A TRUNC result read by the next instruction or not, code in L2 or
    # block 0, 64 copies in a jump loop: whether the wait for the late
    # result is covered by the fetch of the instruction that reads it.
    for sec, tag in ((L2, "cl2"), (B0, "c0")):
        for name, body in (("dep", "R1 = TRUNC F8; R3 = R3 + R1;"), ("ind", "R1 = TRUNC F8; R3 = R3 + R5;"),
                           ("dep_n", "R1 = TRUNC F8; R3 = R3 + R1; NOP;"), ("ind_n", "R1 = TRUNC F8; R3 = R3 + R5; NOP;"),
                           ("mdep", "R1 = R5 * R8 (SSI); R3 = R3 + R1;"), ("mind", "R1 = R5 * R8 (SSI); R3 = R3 + R5;")):
            v(f"lr_{tag}_{name}", sec, "j", body)


def set158():
    # libsel's unsigned-to-decimal digit loop as selcc lays it out, code
    # in L2: a test and exit, a product, shifts and a byte store, then a
    # jump back; 1, 2, 9 or 33 passes, entered 16 times, its top moved by
    # 0 to 3 NOPs.
    def q(text):
        return '"' + text + ' "'

    for passes in (1, 2, 9, 33):
        for pad in range(4):
            v(f"ud_n{passes}_p{pad}", L2, "rx", q("NOP; " * pad + "R2 = 0; R14 = 1; R6 = 24; R5 = -24; R7 = 0x30; R4 = I0;"
              + " LCNTR = 16, DO {L}o UNTIL LCE; R3 = 0x7fffffff;" + f" R15 = {passes - 1};"
              + " {L}t: COMP(R15, R2); IF LT JUMP {L}x; R0 = -0x33333333; MRF = R3 * R0 (UUI); R1 = MR1F;"
              + " R0 = -0x3; R0 = LSHIFT R1 BY R0; R1 = 0xa; R1 = R0 * R1 (SSI); R1 = R3 - R1; R1 = R7 + R1;"
              + " R1 = LSHIFT R1 BY R6; R3 = ASHIFT R1 BY R5; R1 = R4 + R15; I4 = R1; DM(0, I4) = R3 (BW);"
              + " R3 = PASS R0; R15 = R15 - R14; R15 = PASS R15; JUMP {L}t; {L}x: NOP; {L}o: NOP;"))


def set159():
    # Code in L2: a conditional jump over one 16-, 32- or 48-bit
    # instruction, taken or not, 8 in a pass of a 32-pass jump loop,
    # moved by 0 to 3 NOPs run once before it.
    def q(text):
        return '"' + text + ' "'

    ins = {"n": "NOP;", "s": "R3 = 0x7;", "w": "R3 = 0x12345678;"}
    for pad in range(4):
        for kind, cond in (("t", "NE"), ("n", "EQ")):
            for kn, k in ins.items():
                body = "".join(f"COMP(R1, R0); IF {cond} JUMP {{L}}k{i}; {k} {{L}}k{i}: R1 = R1 + R0; " for i in range(8))
                v(f"fs_{kind}_{kn}_p{pad}", L2, "raw", q("NOP; " * pad + "R2 = 32; {L}t: " + body + "R2 = R2 - 1; IF NE JUMP {L}t;"))


def set190():
    # Set 183's loop with no store, varied: the one-pass loop's PM store
    # to block 0 or block 1, a NOP, a PM load or two passes in its place;
    # the store in line with no loop; a body of two with the store first
    # or last; the code moved by 0 to 15 NOPs.  64 runs.
    def q(text):
        return '"' + text + ' "'

    kinds = {"pm": ("R2 = R3 + R2;", "LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; "),
             "pmb1": ("R2 = I0; R2 = R2 + R0;", "LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; "),
             "nop": ("R2 = R3 + R2;", "LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: NOP; "),
             "pml": ("R2 = R3 + R2;", "LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: R4 = PM(I10, M13); "),
             "pm2": ("R2 = R3 + R2;", "LCNTR = 0x2, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; "),
             "inl": ("R2 = R3 + R2;", "R4 = 0x12345678; PM(I10, M13) = R1; "),
             "bl": ("R2 = R3 + R2;", "LCNTR = 0x1, DO {L}e UNTIL LCE; NOP; {L}e: PM(I10, M13) = R1; "),
             "bf": ("R2 = R3 + R2;", "LCNTR = 0x1, DO {L}e UNTIL LCE; PM(I10, M13) = R1; {L}e: NOP; ")}
    for kn, (base, loop) in kinds.items():
        for pad in range(16):
            v(f"lp_{kn}_p{pad}", B0, "raw", q("R3 = I3; R2 = 8; " + base + " I10 = R2; R1 = 7; R5 = 64; " + "NOP; " * pad + "{L}t: "
              + loop + "R0 = 0x8; NOP; NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))


def set191():
    # Set 190's one-pass loop of a PM store to block 0 with k = 0 to 4
    # NOPs more after the loop; a DM store to block 1 in its place; the
    # PM store to block 1 and a PM load from block 0 at 32 places.  64
    # runs.
    def q(text):
        return '"' + text + ' "'

    def lp(name, base, body, k, pad):
        v(name, B0, "raw", q("R3 = I3; R2 = 8; " + base + " I10 = R2; R1 = 7; R5 = 64; " + "NOP; " * pad + "{L}t: "
          + "LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: " + body + " R0 = 0x8; NOP; NOP; " + "NOP; " * k + "R5 = R5 - 1; IF NE JUMP {L}t;"))

    for k in range(5):
        for pad in range(16):
            lp(f"lq_pm_k{k}_p{pad}", "R2 = R3 + R2;", "PM(I10, M13) = R1;", k, pad)
    for pad in range(16):
        lp(f"lq_dm_k0_p{pad}", "R2 = R3 + R2;", "DM(I0, M5) = R1;", 0, pad)
    for pad in range(32):
        lp(f"lq_pmb1_k0_p{pad}", "R2 = I0; R2 = R2 + R0;", "PM(I10, M13) = R1;", 0, pad)
    for pad in range(32):
        lp(f"lq_pml_k0_p{pad}", "R2 = R3 + R2;", "R4 = PM(I10, M13);", 0, pad)


def set192():
    # Set 191's one-pass loop of a PM store to block 1, at 32 places:
    # with k = 0 to 4 NOPs after it, with j = 1 or 2 NOPs between the
    # jump's target and the DO, with the instruction-conflict cache
    # disabled, and with a hardware loop of 64 for the jump loop.  64 runs.
    def q(text):
        return '"' + text + ' "'

    def lp(name, pre, post, k, j, pad):
        v(name, B0, "raw", q("R3 = I3; R2 = I0; R2 = R2 + R0; I10 = R2; R1 = 7; R5 = 64; " + pre + "NOP; " * pad + "{L}t: " + "NOP; " * j
          + "LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; R0 = 0x8; NOP; NOP; " + "NOP; " * k
          + "R5 = R5 - 1; IF NE JUMP {L}t;" + post))

    for pad in range(32):
        for k in range(5):
            lp(f"lr_k{k}_p{pad}", "", "", k, 0, pad)
        for j in (1, 2):
            lp(f"lr_j{j}_p{pad}", "", "", 0, j, pad)
        lp(f"lr_cd_p{pad}", "BIT SET MODE2 0x10; NOP; ", " BIT CLR MODE2 0x10; NOP;", 0, 0, pad)
        v(f"lr_hw_p{pad}", B0, "raw", q("R3 = I3; R2 = I0; R2 = R2 + R0; I10 = R2; R1 = 7; " + "NOP; " * pad
          + "LCNTR = 64, DO {L}o UNTIL LCE; LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; R0 = 0x8; NOP; NOP; {L}o: NOP;"))


def set193():
    # Set 192's loop (k = 0) with the instruction-conflict cache flushed
    # once before the runs, or at the top of every run, at 32 places.  64
    # runs.
    def q(text):
        return '"' + text + ' "'

    for pad in range(32):
        for fn, pre, top in (("f1", "FLUSH CACHE; NOP; ", ""), ("fr", "", "FLUSH CACHE; NOP; "), ("no", "", "")):
            v(f"lf_{fn}_p{pad}", B0, "raw", q("R3 = I3; R2 = I0; R2 = R2 + R0; I10 = R2; R1 = 7; R5 = 64; " + pre + "NOP; " * pad + "{L}t: " + top
              + "LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; R0 = 0x8; NOP; NOP; R5 = R5 - 1; IF NE JUMP {L}t;"))


def set194():
    # Set 193's loop, 8 runs, each stamped by EMUCLK at its top: the cost
    # of each run, with the instruction-conflict cache as it was or
    # flushed before, at 16 places.
    def q(text):
        return '"' + text + ' "'

    for pad in range(16):
        for fn, pre in (("no", ""), ("f1", "FLUSH CACHE; NOP; ")):
            v(f"le_{fn}_p{pad}", B0, "trace1", q("R3 = I3; R2 = I0; R4 = 0x80; R2 = R2 + R4; I10 = R2; R1 = 7; R5 = 8; " + pre + "NOP; " * pad
              + "{L}t: DM(I0, M6) = EMUCLK; LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; R0 = 0x8; NOP; NOP; R5 = R5 - 1;"
              + " IF NE JUMP {L}t; DM(I0, M6) = EMUCLK;"))


def set195():
    # Set 194's loop after a flush of the instruction-conflict cache and
    # one PM store m = 0 to 4 instructions before the loop's top, or none:
    # which fetch, cached by that store's conflict, the loop's PM store
    # finds.  4 places.
    def q(text):
        return '"' + text + ' "'

    for pad in range(4):
        for m in (None, 0, 1, 2, 3, 4):
            prime = "" if m is None else "PM(I10, M13) = R1; " + "NOP; " * m
            v(f"lm_{'x' if m is None else m}_p{pad}", B0, "trace1", q("R3 = I3; R2 = I0; R4 = 0x80; R2 = R2 + R4; I10 = R2; R1 = 7; R5 = 8; FLUSH CACHE; NOP; NOP; "
              + "NOP; " * pad + prime
              + "{L}t: DM(I0, M6) = EMUCLK; LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; R0 = 0x8; NOP; NOP; R5 = R5 - 1;"
              + " IF NE JUMP {L}t; DM(I0, M6) = EMUCLK;"))


def set196():
    # Set 195's loop after a flush and 40 PM stores in a row, right before
    # the loop's top or 32 NOPs before it, or after the flush alone: whether
    # any valid entry in a set saves the loop's PM store the 2 cycles.  4
    # places.
    def q(text):
        return '"' + text + ' "'

    for pad in range(4):
        for pn, prime in (("x", ""), ("near", "PM(I10, M13) = R1; " * 40), ("far", "PM(I10, M13) = R1; " * 40 + "NOP; " * 32)):
            v(f"ln_{pn}_p{pad}", B0, "trace1", q("R3 = I3; R2 = I0; R4 = 0x80; R2 = R2 + R4; I10 = R2; R1 = 7; R5 = 8; FLUSH CACHE; NOP; NOP; "
              + "NOP; " * pad + prime
              + "{L}t: DM(I0, M6) = EMUCLK; LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; R0 = 0x8; NOP; NOP; R5 = R5 - 1;"
              + " IF NE JUMP {L}t; DM(I0, M6) = EMUCLK;"))


def set197():
    # Set 195's loop after a flush and one PM store far before it, whose
    # conflict caches a NOP at one of 16 places, the loop fixed: which set
    # of the instruction-conflict cache the loop's PM store looks in.  2
    # places of the loop.
    def q(text):
        return '"' + text + ' "'

    for pad in range(2):
        for s in range(16):
            v(f"lo_p{pad}_s{s}", B0, "trace1", q("R3 = I3; R2 = I0; R4 = 0x80; R2 = R2 + R4; I10 = R2; R1 = 7; R5 = 8; FLUSH CACHE; NOP; NOP; "
              + "NOP; " * pad + "NOP; " * s + "PM(I10, M13) = R1; " + "NOP; " * 5 + "NOP; " * (15 - s) + "NOP; " * 32
              + "{L}t: DM(I0, M6) = EMUCLK; LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; R0 = 0x8; NOP; NOP; R5 = R5 - 1;"
              + " IF NE JUMP {L}t; DM(I0, M6) = EMUCLK;"))


def set198():
    # Set 197 with a two-pass loop of the same PM store far before the
    # loop, in place of the lone store, at 16 places against it.  2 places
    # of the loop.
    def q(text):
        return '"' + text + ' "'

    for pad in range(2):
        for s in range(16):
            v(f"lw_p{pad}_s{s}", B0, "trace1", q("R3 = I3; R2 = I0; R4 = 0x80; R2 = R2 + R4; I10 = R2; R1 = 7; R5 = 8; FLUSH CACHE; NOP; NOP; "
              + "NOP; " * pad + "NOP; " * s + "LCNTR = 0x2, DO {L}w UNTIL LCE; {L}w: PM(I10, M13) = R1; " + "NOP; " * (15 - s) + "NOP; " * 32
              + "{L}t: DM(I0, M6) = EMUCLK; LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; R0 = 0x8; NOP; NOP; R5 = R5 - 1;"
              + " IF NE JUMP {L}t; DM(I0, M6) = EMUCLK;"))


def set199():
    # Set 198 near its one good place (s = 7), the 32 parcels between the
    # two loops 32 NOPs, 16 32-bit or 10 48-bit instructions and 2 NOPs:
    # whether the place is a distance in code or in instructions.  2
    # places of the loop.
    def q(text):
        return '"' + text + ' "'

    gaps = {"n": "NOP; " * 32, "s": "R4 = 0x7; " * 16, "w": "R4 = 0x12345678; " * 10 + "NOP; NOP; "}
    for pad in range(2):
        for gn, gap in gaps.items():
            for s in range(5, 10):
                v(f"lg_{gn}_p{pad}_s{s}", B0, "trace1", q("R3 = I3; R2 = I0; R4 = 0x80; R2 = R2 + R4; I10 = R2; R1 = 7; R5 = 8; FLUSH CACHE; NOP; NOP; "
                  + "NOP; " * pad + "NOP; " * s + "LCNTR = 0x2, DO {L}w UNTIL LCE; {L}w: PM(I10, M13) = R1; " + "NOP; " * (15 - s) + gap
                  + "{L}t: DM(I0, M6) = EMUCLK; LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; R0 = 0x8; NOP; NOP; R5 = R5 - 1;"
                  + " IF NE JUMP {L}t; DM(I0, M6) = EMUCLK;"))


def set200():
    # Set 198 near its good place (s = 5 to 9), at 6 places of the pair.
    def q(text):
        return '"' + text + ' "'

    for pad in range(6):
        for s in range(5, 10):
            v(f"lh_p{pad}_s{s}", B0, "trace1", q("R3 = I3; R2 = I0; R4 = 0x80; R2 = R2 + R4; I10 = R2; R1 = 7; R5 = 8; FLUSH CACHE; NOP; NOP; "
              + "NOP; " * pad + "NOP; " * s + "LCNTR = 0x2, DO {L}w UNTIL LCE; {L}w: PM(I10, M13) = R1; " + "NOP; " * (15 - s) + "NOP; " * 32
              + "{L}t: DM(I0, M6) = EMUCLK; LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; R0 = 0x8; NOP; NOP; R5 = R5 - 1;"
              + " IF NE JUMP {L}t; DM(I0, M6) = EMUCLK;"))


def set201():
    # Set 198's good place (s = 7) with 16 to 4096 NOPs more between the
    # two loops: which address bits the instruction-conflict cache
    # compares.  2 places.
    def q(text):
        return '"' + text + ' "'

    for pad in range(2):
        for g in (0, 16, 32, 64, 128, 256, 512, 1024, 2048, 4096):
            v(f"lb_p{pad}_g{g}", B0, "trace1", q("R3 = I3; R2 = I0; R4 = 0x80; R2 = R2 + R4; I10 = R2; R1 = 7; R5 = 8; FLUSH CACHE; NOP; NOP; "
              + "NOP; " * pad + "NOP; " * 7 + "LCNTR = 0x2, DO {L}w UNTIL LCE; {L}w: PM(I10, M13) = R1; " + "NOP; " * (8 + 32 + g)
              + "{L}t: DM(I0, M6) = EMUCLK; LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; R0 = 0x8; NOP; NOP; R5 = R5 - 1;"
              + " IF NE JUMP {L}t; DM(I0, M6) = EMUCLK;"))


def set202():
    # Set 198 with a one-pass loop of the store, like the timed one, for
    # the two-pass one, at 16 places against it.  2 places.
    def q(text):
        return '"' + text + ' "'

    for pad in range(2):
        for s in range(16):
            v(f"l1_p{pad}_s{s}", B0, "trace1", q("R3 = I3; R2 = I0; R4 = 0x80; R2 = R2 + R4; I10 = R2; R1 = 7; R5 = 8; FLUSH CACHE; NOP; NOP; "
              + "NOP; " * pad + "NOP; " * s + "LCNTR = 0x1, DO {L}w UNTIL LCE; {L}w: PM(I10, M13) = R1; " + "NOP; " * (15 - s) + "NOP; " * 32
              + "{L}t: DM(I0, M6) = EMUCLK; LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; R0 = 0x8; NOP; NOP; R5 = R5 - 1;"
              + " IF NE JUMP {L}t; DM(I0, M6) = EMUCLK;"))


def set203():
    # Set 197's lone PM store against the same store twice, 16 parcels
    # apart (one set, both ways), at 16 places against the loop.  2 places.
    def q(text):
        return '"' + text + ' "'

    pm = "PM(I10, M13) = R1; " + "NOP; " * 13
    for pad in range(2):
        for n in (1, 2):
            for s in range(16):
                v(f"l2_n{n}_p{pad}_s{s}", B0, "trace1", q("R3 = I3; R2 = I0; R4 = 0x80; R2 = R2 + R4; I10 = R2; R1 = 7; R5 = 8; FLUSH CACHE; NOP; NOP; "
                  + "NOP; " * pad + "NOP; " * s + pm * n + "NOP; " * (16 * (2 - n)) + "NOP; " * (15 - s) + "NOP; " * 32
                  + "{L}t: DM(I0, M6) = EMUCLK; LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; R0 = 0x8; NOP; NOP; R5 = R5 - 1;"
                  + " IF NE JUMP {L}t; DM(I0, M6) = EMUCLK;"))


def set204():
    # Set 197's lone PM store at d = 40 to 87 parcels before the timed
    # loop's store, at 3 places.
    def q(text):
        return '"' + text + ' "'

    for pad in range(3):
        for d in range(40, 88):
            v(f"ld_p{pad}_d{d}", B0, "trace1", q("R3 = I3; R2 = I0; R4 = 0x80; R2 = R2 + R4; I10 = R2; R1 = 7; R5 = 8; FLUSH CACHE; NOP; NOP; "
              + "NOP; " * pad + "PM(I10, M13) = R1; " + "NOP; " * (d - 8)
              + "{L}t: DM(I0, M6) = EMUCLK; LCNTR = 0x1, DO {L}e UNTIL LCE; {L}e: PM(I10, M13) = R1; R0 = 0x8; NOP; NOP; R5 = R5 - 1;"
              + " IF NE JUMP {L}t; DM(I0, M6) = EMUCLK;"))


def set205():
    # Set 194's loop with 1, 2, 3 or 8 passes, after a flush of the
    # instruction-conflict cache or after 40 PM stores that fill every
    # set, 8 runs each stamped: what a lone loop's passes and its exit pay.
    # 4 places.
    def q(text):
        return '"' + text + ' "'

    for pad in range(4):
        for pn, prime in (("f", ""), ("a", "PM(I10, M13) = R1; " * 40 + "NOP; " * 32)):
            for n in (1, 2, 3, 8):
                v(f"lc_{pn}_n{n}_p{pad}", B0, "trace1", q("R3 = I3; R2 = I0; R4 = 0x80; R2 = R2 + R4; I10 = R2; R1 = 7; R5 = 8; FLUSH CACHE; NOP; NOP; "
                  + prime + "NOP; " * pad
                  + f"{{L}}t: DM(I0, M6) = EMUCLK; LCNTR = {n}, DO {{L}}e UNTIL LCE; {{L}}e: PM(I10, M13) = R1; R0 = 0x8; NOP; NOP; R5 = R5 - 1;"
                  + " IF NE JUMP {L}t; DM(I0, M6) = EMUCLK;"))


def set206():
    # A store through an I4 the body sets first, last in a body of 3 to 5:
    # a byte or a word, to the code's block or another, the places between
    # computes or NOPs, 1, 2 or 8 passes; 256 runs.
    def q(text):
        return '"' + text + ' "'

    def run(name, pre, body, n):
        inner = f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " + body[-1]
        v(f"{name}_n{n}", B0, "raw", q(pre + " R2 = 256; {L}t: " + inner + " R2 = R2 - 1; IF NE JUMP {L}t;"))

    for blk, base in (("b0", "I3"), ("b1", "I0")):
        pre = f"R3 = {base};"
        for kind, store in (("bw", "DM(0, I4) = R4 (BW);"), ("w", "DM(0, I4) = R4;")):
            for n in (1, 2, 8):
                run(f"sl_c3_{kind}_{blk}", pre, ["I4 = R3;", "R1 = PASS R3;", store], n)
                run(f"sl_c4_{kind}_{blk}", pre, ["I4 = R3;", "R1 = PASS R3;", "R3 = R1 + R0;", store], n)
                run(f"sl_c5_{kind}_{blk}", pre, ["I4 = R3;", "R1 = PASS R3;", "R3 = R1 + R0;", "R3 = PASS R3;", store], n)
                run(f"sl_n4_{kind}_{blk}", pre, ["I4 = R3;", "NOP;", "NOP;", store], n)
                run(f"sl_n5_{kind}_{blk}", pre, ["I4 = R3;", "NOP;", "NOP;", "NOP;", store], n)
                run(f"sl_s4_{kind}_{blk}", pre, ["R1 = PASS R3;", "I4 = R3;", "R3 = R1 + R0;", store], n)
                run(f"sl_m5_{kind}_{blk}", pre, ["R1 = PASS R3;", "I4 = R1;", "R3 = R1 + R0;", "R3 = PASS R3;", store], n)


def set207():
    # A wait in a body of 3 to 5 that ends on a store to the code's block:
    # the store's own for an I4 set 1 to 3 places before it, a load's for
    # its I4 or a product's reader's earlier in the body, the store then
    # through I3; the waiting store not last; and a load from the code's
    # block last in its place.  1, 2 or 8 passes; 256 runs.
    def q(text):
        return '"' + text + ' "'

    def run(name, body, n):
        inner = f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " + body[-1]
        v(f"{name}_n{n}", B0, "raw", q("R3 = I3; R5 = I0; R2 = 256; {L}t: " + inner + " R2 = R2 - 1; IF NE JUMP {L}t;"))

    own, plain = "DM(0, I4) = R4;", "DM(I3, M5) = R4;"
    bodies = (("sw_o3_d1", ["NOP;", "I4 = R3;", own]),
              ("sw_o4_d1", ["NOP;", "NOP;", "I4 = R3;", own]),
              ("sw_o4_d2", ["NOP;", "I4 = R3;", "NOP;", own]),
              ("sw_o5_d1", ["NOP;", "NOP;", "NOP;", "I4 = R3;", own]),
              ("sw_o5_d2", ["NOP;", "NOP;", "I4 = R3;", "NOP;", own]),
              ("sw_o5_d3", ["NOP;", "I4 = R3;", "NOP;", "NOP;", own]),
              ("sw_l3", ["I4 = R5;", "R1 = DM(I4, M5);", plain]),
              ("sw_l4", ["I4 = R5;", "R1 = DM(I4, M5);", "NOP;", plain]),
              ("sw_l4b", ["NOP;", "I4 = R5;", "R1 = DM(I4, M5);", plain]),
              ("sw_l5", ["I4 = R5;", "R1 = DM(I4, M5);", "NOP;", "NOP;", plain]),
              ("sw_m3", ["R1 = R1 * R4 (SSI);", "R0 = R1 + R4;", plain]),
              ("sw_m4", ["R1 = R1 * R4 (SSI);", "R0 = R1 + R4;", "NOP;", plain]),
              ("sw_m4b", ["NOP;", "R1 = R1 * R4 (SSI);", "R0 = R1 + R4;", plain]),
              ("sw_p3", ["NOP;", "NOP;", plain]),
              ("sw_p4", ["NOP;", "NOP;", "NOP;", plain]),
              ("sw_i4", ["I4 = R3;", "NOP;", own, "NOP;"]),
              ("sw_i3", ["I4 = R3;", own, "NOP;"]),
              ("sw_r3", ["NOP;", "I4 = R3;", "R1 = DM(0, I4);"]),
              ("sw_r4", ["NOP;", "I4 = R3;", "NOP;", "R1 = DM(0, I4);"]),
              ("sw_r5", ["NOP;", "NOP;", "I4 = R3;", "NOP;", "R1 = DM(0, I4);"]))
    for name, body in bodies:
        for n in (1, 2, 8):
            run(name, body, n)


def set208():
    # Byte and short loads and stores at an offset from an I register, to
    # the code's block or another: alone, two in a row, and through an I4
    # set just before, in jump loops and hardware loops.
    for blk, reg in (("b1", "I0"), ("b0", "I3")):
        bodies = (("bw0", f"R1 = DM(0, {reg}) (BW); "),
                  ("bw1", f"R1 = DM(1, {reg}) (BW); "),
                  ("bw5", f"R1 = DM(5, {reg}) (BW); "),
                  ("bwse3", f"R1 = DM(3, {reg}) (BWSE); "),
                  ("sw0", f"R1 = DM(0, {reg}) (SW); "),
                  ("sw2", f"R1 = DM(2, {reg}) (SW); "),
                  ("w1", f"R1 = DM(1, {reg}); "),
                  ("bw12", f"R1 = DM(1, {reg}) (BW); R5 = DM(2, {reg}) (BW); "),
                  ("bw1234", f"R1 = DM(1, {reg}) (BW); R5 = DM(2, {reg}) (BW); R1 = DM(3, {reg}) (BW); R5 = DM(4, {reg}) (BW); "),
                  ("bw1_n_2", f"R1 = DM(1, {reg}) (BW); NOP; R5 = DM(2, {reg}) (BW); "),
                  ("st0", f"DM(0, {reg}) = R4 (BW); "),
                  ("st1", f"DM(1, {reg}) = R4 (BW); "),
                  ("st12", f"DM(1, {reg}) = R4 (BW); DM(2, {reg}) = R4 (BW); "),
                  ("sst2", f"DM(2, {reg}) = R4 (SW); "),
                  ("set_bw0", f"R3 = {reg}; I4 = R3; R1 = DM(0, I4) (BW); "),
                  ("set_bw1", f"R3 = {reg}; I4 = R3; R1 = DM(1, I4) (BW); "),
                  ("set_bw12", f"R3 = {reg}; I4 = R3; R1 = DM(1, I4) (BW); R5 = DM(2, I4) (BW); "),
                  ("set_w1", f"R3 = {reg}; I4 = R3; R1 = DM(1, I4); "),
                  ("set_st1", f"R3 = {reg}; I4 = R3; DM(1, I4) = R4 (BW); "))
        for name, body in bodies:
            v(f"so_{name}_{blk}_j", B0, "j", body)
            v(f"so_{name}_{blk}_h", B0, "h", body)


def set209():
    # A byte, short or word store of a value a shift, an add or a copy
    # makes 1 or 2 instructions before it, and such stores to one word a
    # compute apart; a byte load read by the next instruction.  To the
    # code's block or another, in jump loops.
    for blk, reg in (("b1", "I0"), ("b0", "I3")):
        stores = (("bw", f"DM(1, {reg}) = R0 (BW); "), ("sw", f"DM(2, {reg}) = R0 (SW); "), ("w", f"DM(1, {reg}) = R0; "))
        makers = (("sh", "R0 = LSHIFT R1 BY R4; "), ("add", "R0 = R1 + R4; "), ("pass", "R0 = PASS R1; "))
        bodies = []
        for sn, store in stores:
            for mn, make in makers:
                bodies.append((f"{mn}_{sn}", make + store))
                bodies.append((f"{mn}_n_{sn}", make + "NOP; " + store))
        sh = "R0 = LSHIFT R1 BY R4; "
        bodies += (("sh3_bw", sh + f"DM(1, {reg}) = R0 (BW); " + sh + f"DM(2, {reg}) = R0 (BW); " + sh + f"DM(3, {reg}) = R0 (BW); "),
                   ("n3_bw", f"NOP; DM(1, {reg}) = R4 (BW); NOP; DM(2, {reg}) = R4 (BW); NOP; DM(3, {reg}) = R4 (BW); "),
                   ("ld_use", f"R5 = DM(1, {reg}) (BW); R0 = R5 + R4; "),
                   ("ld_n_use", f"R5 = DM(1, {reg}) (BW); NOP; R0 = R5 + R4; "),
                   ("ld_fdep", f"R5 = DM(1, {reg}) (BW); R0 = R0 OR FDEP R5 BY 8:24; "),
                   ("ld_pass_fdep", f"R5 = DM(1, {reg}) (BW); R0 = PASS R0; R0 = R0 OR FDEP R5 BY 8:24; "))
        for name, body in bodies:
            v(f"sv_{name}_{blk}_j", B0, "j", body)


def cj_loops():
    # Counted loops of n passes whose conditional jump back tests flags the
    # instruction before sets: a COMP, a COMPU, a subtract, IF EQ COMPU
    # after a COMP, a NOP between, LT or NE, delayed or not; and a delayed
    # conditional jump to itself whose two slots make the pass: ALU
    # operations, a load, a store to the code's block or another, the
    # setter first or last.
    sj = "R1 = R1 + R5; COMP (R1, R4); {L}s: IF LT JUMP {L}s (DB); "
    return (("cmp", "{L}a: R1 = R1 + R5; COMP (R1, R4); IF LT JUMP {L}a;"),
            ("cmpu", "{L}a: R1 = R1 + R5; COMPU (R1, R4); IF LT JUMP {L}a;"),
            ("cmp_ne", "{L}a: R1 = R1 + R5; COMP (R1, R4); IF NE JUMP {L}a;"),
            ("sub_ne", "{L}a: R1 = R1 + R5; R0 = R1 - R4; IF NE JUMP {L}a;"),
            ("cmp_n", "{L}a: R1 = R1 + R5; COMP (R1, R4); NOP; IF LT JUMP {L}a;"),
            ("cmp_eqcu", "R0 = R3; {L}a: R1 = R1 + R5; COMP (R1, R4); IF EQ COMPU (R0, R3); IF LT JUMP {L}a;"),
            ("cmp_db", "{L}a: R1 = R1 + R5; COMP (R1, R4); IF LT JUMP {L}a (DB); NOP; NOP;"),
            ("sub_ne_db", "{L}a: R1 = R1 + R5; R0 = R1 - R4; IF NE JUMP {L}a (DB); NOP; NOP;"),
            ("sj", sj + "R1 = R1 + R5; COMP (R1, R4);"),
            ("sj_ne", "R1 = R1 + R5; COMP (R1, R4); {L}s: IF NE JUMP {L}s (DB); R1 = R1 + R5; COMP (R1, R4);"),
            ("sj_sub_ne", "R1 = R1 + R5; R0 = R1 - R4; {L}s: IF NE JUMP {L}s (DB); R1 = R1 + R5; R0 = R1 - R4;"),
            ("sj_first", sj + "COMP (R1, R4); R1 = R1 + R5;"),
            ("sj_mv", sj + "R1 = R1 + R5, M0 = R0; COMP (R1, R4);"),
            ("sj_ld1", sj + "R1 = R1 + R5, R0 = DM(I0, M5); COMP (R1, R4);"),
            ("sj_ld0", sj + "R1 = R1 + R5, R0 = DM(I3, M5); COMP (R1, R4);"),
            ("sj_st1", sj + "R1 = R1 + R5, DM(I0, M5) = R0; COMP (R1, R4);"),
            ("sj_st0", sj + "R1 = R1 + R5, DM(I3, M5) = R0; COMP (R1, R4);"),
            ("sj_eqcu", "R0 = R3; R1 = R1 + R5; COMP (R1, R4); IF EQ COMPU (R0, R3); {L}s: IF LT JUMP {L}s (DB); R1 = R1 + R5; COMP (R1, R4);"))


def set210():
    # cj_loops in line, 1 to 8 passes, at 4 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    for name, loop in cj_loops():
        for n in (1, 2, 3, 8):
            for pad in range(4):
                v(f"cj_{name}_n{n}_p{pad}", B0, "raw", q(f"R5 = 1; R4 = {n}; R2 = 256; {{L}}t: R1 = 0; " + "NOP; " * pad + loop
                                                        + " R2 = R2 - 1; IF NE JUMP {L}t;"))


def set211():
    # cj_loops' jumps to themselves in a DO loop of 2, 1 to 8 passes, at 4
    # places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    for name, loop in cj_loops():
        if name.startswith("sj"):
            for n in (1, 2, 3, 8):
                for pad in range(4):
                    v(f"cj_{name}_do_n{n}_p{pad}", B0, "raw", q(f"R5 = 1; R4 = {n}; R2 = 256; {{L}}t: LCNTR = 2, DO {{L}}e UNTIL LCE; R1 = 0; "
                                                               + "NOP; " * pad + loop + " NOP; NOP; {L}e: NOP; R2 = R2 - 1; IF NE JUMP {L}t;"))


def set212():
    # What follows a taken delayed jump waiting on its slots: a delayed
    # conditional jump to itself whose flags slot 1 or slot 2 sets, its
    # count loaded from block 2; a jump back k instructions past its target
    # testing flags slot 2 sets; a load at the target through an I4 slot 2
    # writes, a product slot 2 makes read there; an unconditional delayed
    # jump whose target tests its slots' flags.  1 to 8 passes, 4 places;
    # 256 runs.
    def q(text):
        return '"' + text + ' "'

    ld = "I4 = R0; NOP; NOP; NOP; NOP; R1 = DM(I4, M6); COMP (R1, R4), R1 = DM(I4, M6); {L}s: IF LT JUMP {L}s (DB); "
    inc = "R1 = R1 + R5; COMP (R1, R4); "
    loops = [("sjl_c1", ld + "COMP (R1, R4), R1 = DM(I4, M6); NOP;"),
             ("sjl_c2", ld + "NOP; COMP (R1, R4), R1 = DM(I4, M6);"),
             ("sjl_c1m", ld + "COMP (R1, R4), R1 = DM(I4, M6); M0 = R0;")]
    for k in (1, 2, 3, 5):
        loops.append((f"bk{k}", inc + "{L}a: " + "NOP; " * k + "IF LT JUMP {L}a (DB); " + inc))
    for k in (0, 1, 2, 4):
        loops.append((f"dag{k}", "I4 = R3; " + inc + "{L}a: " + "NOP; " * k + "R0 = DM(I4, M5); IF LT JUMP {L}a (DB); R1 = R1 + R5; COMP (R1, R4), I4 = R3;"))
        loops.append((f"mul{k}", inc + "{L}a: " + "NOP; " * k + "R0 = R0 + R5; COMP (R1, R4); IF LT JUMP {L}a (DB); R1 = R1 + R5; R0 = R1 * R5 (SSI);"))
    loops.append(("ujc", "{L}a: JUMP {L}b (DB); " + inc + "NOP; {L}b: IF LT JUMP {L}a;"))
    loops.append(("ujc_n", "{L}a: JUMP {L}b (DB); " + inc + "NOP; {L}b: NOP; IF LT JUMP {L}a;"))
    for name, loop in loops:
        for n in (1, 2, 8):
            for pad in range(4):
                v(f"dw_{name}_n{n}_p{pad}", B0, "raw", q(f"R0 = I4; R5 = 1; R4 = {n}; R2 = 256; {{L}}t: R1 = 0; " + "NOP; " * pad + loop
                                                        + " R2 = R2 - 1; IF NE JUMP {L}t; I4 = R0;"))


def set213():
    # A delayed conditional jump not taken in a DO loop of 1, 2 or 4: to
    # itself or forward, its slots computes or NOPs, against a plain
    # conditional jump and against NOPs in its place, at 6 places; 256
    # runs.
    def q(text):
        return '"' + text + ' "'

    inc = "R1 = R1 + R5; COMP (R1, R4); "
    bodies = (("sj", inc + "{L}s: IF LT JUMP {L}s (DB); " + inc),
              ("fw", inc + "IF LT JUMP {L}x (DB); " + inc),
              ("fwn", inc + "IF LT JUMP {L}x (DB); NOP; NOP;"),
              ("nd", inc + "IF LT JUMP {L}x; " + inc),
              ("nop", inc + "NOP; " + inc))
    for name, body in bodies:
        for c in (1, 2, 4):
            for pad in range(6):
                v(f"nt_{name}_c{c}_p{pad}", B0, "raw", q(f"R5 = 1; R4 = 1; R2 = 256; {{L}}t: LCNTR = {c}, DO {{L}}e UNTIL LCE; R1 = 0; "
                                                        + "NOP; " * pad + body + " NOP; NOP; {L}e: NOP; R2 = R2 - 1; IF NE JUMP {L}t; {L}x: NOP;"))


def set214():
    # A product or a sum a taken delayed jump's slot makes, read at the
    # target k instructions on or not read; the product's operand from
    # slot 1 or not, the product in slot 1; the same before a plain jump;
    # a delayed conditional jump to itself whose slot 2 multiplies.  1 to 8
    # passes, 2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    inc = "R1 = R1 + R5; COMP (R1, R4); "
    tail = "COMP (R1, R4); IF LT JUMP {L}a (DB); "
    loops = []
    for k in (0, 1, 2, 4):
        top = inc + "{L}a: " + "NOP; " * k
        loops += [(f"ma{k}", top + "R0 = R0 + R5; " + tail + "R1 = R1 + R5; R0 = R1 * R5 (SSI);"),
                  (f"mb{k}", top + "NOP; " + tail + "R1 = R1 + R5; R0 = R1 * R5 (SSI);"),
                  (f"mc{k}", top + "R0 = R0 + R5; " + tail + "R1 = R1 + R5; R0 = R5 * R5 (SSI);"),
                  (f"md{k}", top + "R0 = R0 + R5; " + tail + "R0 = R5 * R5 (SSI); R1 = R1 + R5;"),
                  (f"me{k}", top + "R0 = R0 + R5; " + tail + "R1 = R1 + R5; R0 = R1 + R5;"),
                  (f"mf{k}", top + "R0 = R0 + R5; R1 = R1 + R5; R0 = R1 * R5 (SSI); COMP (R1, R4); IF LT JUMP {L}a;")]
    ld = "I4 = R0; NOP; NOP; NOP; NOP; R1 = DM(I4, M6); COMP (R1, R4), R1 = DM(I4, M6); {L}s: IF LT JUMP {L}s (DB); "
    loops += [("msj", ld + "COMP (R1, R4), R1 = DM(I4, M6); R3 = R5 * R5 (SSI);"),
              ("msj1", ld + "COMP (R1, R4), R1 = DM(I4, M6); R3 = R3 + R5;")]
    for name, loop in loops:
        for n in (1, 2, 8):
            for pad in range(2):
                v(f"dm_{name}_n{n}_p{pad}", B0, "raw", q(f"R0 = I4; R5 = 1; R4 = {n}; R2 = 256; {{L}}t: R1 = 0; " + "NOP; " * pad + loop
                                                        + " R2 = R2 - 1; IF NE JUMP {L}t; I4 = R0;"))


def set215():
    # A product in slot 2 of a taken delayed jump, its count loaded from
    # block 2: the target k NOPs and the jump, its flags from slot 1; a
    # COMP just before the jump or a NOP before it; an ALU operation or a
    # float product in the slot instead.  1 to 8 passes, 2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    pre = "I4 = R0; NOP; NOP; NOP; NOP; R1 = DM(I4, M6); COMP (R1, R4), R1 = DM(I4, M6); "
    loops = []
    for k in (0, 1, 2, 4):
        top = pre + "{L}a: " + "NOP; " * k
        loops += [(f"xa{k}", top + "IF LT JUMP {L}a (DB); COMP (R1, R4), R1 = DM(I4, M6); R3 = R5 * R5 (SSI);"),
                  (f"xb{k}", top + "COMP (R1, R4); IF LT JUMP {L}a (DB); R1 = DM(I4, M6); R3 = R5 * R5 (SSI);"),
                  (f"xc{k}", top + "COMP (R1, R4); NOP; IF LT JUMP {L}a (DB); R1 = DM(I4, M6); R3 = R5 * R5 (SSI);"),
                  (f"xd{k}", top + "COMP (R1, R4); IF LT JUMP {L}a (DB); R1 = DM(I4, M6); R3 = R5 + R5;"),
                  (f"xe{k}", top + "COMP (R1, R4); IF LT JUMP {L}a (DB); R1 = DM(I4, M6); F3 = F5 * F5;")]
    for name, loop in loops:
        for n in (1, 2, 8):
            for pad in range(2):
                v(f"dx_{name}_n{n}_p{pad}", B0, "raw", q(f"R0 = I4; R5 = 1; R4 = {n}; R2 = 256; {{L}}t: R1 = 0; " + "NOP; " * pad + loop
                                                        + " R2 = R2 - 1; IF NE JUMP {L}t; I4 = R0;"))


def set216():
    # Pairs of computes in a taken delayed jump's slots, the pass counted
    # at the target: an ALU operation, a shift, a product, a float product
    # or a multiply-accumulate, or a NOP, in either slot; the same pairs
    # before a plain jump.  The target k NOPs; 1 to 8 passes, 2 places;
    # 256 runs.
    def q(text):
        return '"' + text + ' "'

    pairs = (("an", "R3 = R3 + R5; NOP;"), ("nm", "NOP; R0 = R5 * R5 (SSI);"), ("am", "R3 = R3 + R5; R0 = R5 * R5 (SSI);"),
             ("amd", "R3 = R3 + R5; R0 = R3 * R5 (SSI);"), ("mm", "R3 = R5 * R5 (SSI); R0 = R5 * R5 (SSI);"),
             ("sm", "R3 = LSHIFT R5 BY 1; R0 = R5 * R5 (SSI);"), ("af", "R3 = R3 + R5; F0 = F5 * F5;"),
             ("amr", "R3 = R3 + R5; MRF = MRF + R5 * R5 (SSI);"), ("ma", "R0 = R5 * R5 (SSI); R3 = R3 + R5;"))
    for name, pair in pairs:
        for k in (0, 2):
            top = "{L}a: R1 = R1 + R5; " + "NOP; " * k
            for kind, loop in (("db", top + "COMP (R1, R4); IF LT JUMP {L}a (DB); " + pair),
                               ("j", top + pair + " COMP (R1, R4); IF LT JUMP {L}a;")):
                for n in (1, 2, 8):
                    for pad in range(2):
                        v(f"ds_{name}_{kind}{k}_n{n}_p{pad}", B0, "raw", q(f"R5 = 1; R4 = {n}; R2 = 256; {{L}}t: R1 = 0; " + "NOP; " * pad + loop
                                                                         + " R2 = R2 - 1; IF NE JUMP {L}t;"))


def set217():
    # PM-bus stores and loads through an I8 set just before, back to back
    # as an unrolled one-instruction loop leaves them (csmith 503a3984's
    # `I8 = R0; PM(I8, M14) = R3; PM(I8, M14) = R3; R0 = R0 + R1`), 1 to 3
    # of them, I8 set long before, against DM stores and a PM store beside
    # a DM one; to blocks 0 to 2 and L2; in a DO loop of 1 or 2 or in
    # line, at 3 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    st, ld = "PM(I8, M14) = R5;", "R5 = PM(I8, M14);"
    bodies = (("pm1", ["I8 = R3;", st, "R0 = R0 + R1;"]),
              ("pm2", ["I8 = R3;", st, st, "R0 = R0 + R1;"]),
              ("pm3", ["I8 = R3;", st, st, st, "R0 = R0 + R1;"]),
              ("pm2n", ["I8 = R3;", "NOP;", "NOP;", "NOP;", "NOP;", st, st, "R0 = R0 + R1;"]),
              ("ld2", ["I8 = R3;", ld, ld, "R0 = R0 + R1;"]),
              ("dm2", ["I4 = R3;", "DM(I4, M6) = R5;", "DM(I4, M6) = R5;", "R0 = R0 + R1;"]),
              ("pmdm", ["I8 = R3;", st, "DM(I0, M5) = R5;", "R0 = R0 + R1;"]))
    for blk, reg in (("b1", "I0"), ("b0", "I3"), ("b2", "I4"), ("l2", "I2")):
        for name, body in bodies:
            for mode in ("do1", "do2", "line"):
                if mode == "line":
                    inner = " ".join(body)
                else:
                    inner = f"LCNTR = {mode[2]}, DO {{L}}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " + body[-1]
                for pad in range(3):
                    v(f"pu_{name}_{blk}_{mode}_p{pad}", B0, "raw", q(f"R3 = {reg}; R2 = 256; {{L}}t: " + "NOP; " * pad + inner
                                                                    + " R2 = R2 - 1; IF NE JUMP {L}t;"))


def set218():
    # Set 216's product in slot 2 by where it goes: R0, R3 or MRF, fixed or
    # float, an ALU result or a load into R0 against it, R3 read at the
    # target or not.  The target k NOPs; 1 to 8 passes, 2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    slots = (("d0", "", "NOP; R0 = R5 * R5 (SSI);"), ("d3", "", "NOP; R3 = R5 * R5 (SSI);"),
             ("d3r", "R3 = R3 + R5; ", "NOP; R3 = R5 * R5 (SSI);"), ("d0a", "", "NOP; R0 = R5 + R5;"),
             ("d0f", "", "NOP; F0 = F5 * F5;"), ("d3f", "", "NOP; F3 = F5 * F5;"),
             ("d0l", "", "NOP; R0 = DM(I0, M5);"), ("mr", "", "NOP; MRF = R5 * R5 (SSI);"))
    for name, use, pair in slots:
        for k in (0, 2):
            loop = "{L}a: R1 = R1 + R5; " + use + "NOP; " * k + "COMP (R1, R4); IF LT JUMP {L}a (DB); " + pair
            for n in (1, 2, 8):
                for pad in range(2):
                    v(f"dd_{name}_k{k}_n{n}_p{pad}", B0, "raw", q(f"R5 = 1; R4 = {n}; R2 = 256; {{L}}t: R1 = 0; " + "NOP; " * pad + loop
                                                                 + " R2 = R2 - 1; IF NE JUMP {L}t;"))


def set219():
    # Set 218's product in slot 2 against the instruction that follows the
    # slots and is not run: a NOP, two-operand computes reading the
    # product's register or not, one-operand ones, a product, an ALU
    # result in slot 2 instead, and the product two places before it.  1
    # to 8 passes, 2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    after = (("nop", "NOP;"), ("add", "R3 = R3 + R5;"), ("add0", "R3 = R0 + R5;"), ("dec", "R3 = R3 - 1;"),
             ("pass", "R3 = PASS R3;"), ("abs", "R3 = ABS R3;"), ("mul", "R3 = R5 * R5 (SSI);"), ("fadd", "F3 = F3 + F5;"),
             ("nop_dec", "NOP; R3 = R3 - 1;"))
    slots = (("m0", "NOP; R0 = R5 * R5 (SSI);"), ("m3", "NOP; R3 = R5 * R5 (SSI);"), ("a0", "NOP; R0 = R5 + R5;"))
    for sn, pair in slots:
        for an, x in after:
            loop = "{L}a: R1 = R1 + R5; COMP (R1, R4); IF LT JUMP {L}a (DB); " + pair + " " + x
            for n in (1, 2, 8):
                for pad in range(2):
                    v(f"da_{sn}_{an}_n{n}_p{pad}", B0, "raw", q(f"R5 = 1; R4 = {n}; R2 = 256; {{L}}t: R1 = 0; " + "NOP; " * pad + loop
                                                               + " R2 = R2 - 1; IF NE JUMP {L}t;"))


def set220():
    # A product into R0 or R3 and the compute after it in line, reading the
    # product's register or not, in jump loops and hardware loops.
    bodies = (("m0_add", "R0 = R1 * R1 (SSI); R3 = R3 + R1; "), ("m0_add0", "R0 = R1 * R1 (SSI); R3 = R0 + R1; "),
              ("m0_mul", "R0 = R1 * R1 (SSI); R3 = R1 * R1 (SSI); "), ("m0_nop", "R0 = R1 * R1 (SSI); NOP; "),
              ("m3_add", "R3 = R1 * R1 (SSI); R5 = R5 + R1; "), ("m3_add3", "R3 = R1 * R1 (SSI); R5 = R3 + R1; "),
              ("m3_mul", "R3 = R1 * R1 (SSI); R5 = R1 * R1 (SSI); "), ("f0_add", "F0 = F1 * F1; R3 = R3 + R1; "),
              ("m0_n_add", "R0 = R1 * R1 (SSI); NOP; R3 = R3 + R1; "))
    for name, body in bodies:
        v(f"pl_{name}_j", B0, "j", body)
        v(f"pl_{name}_h", B0, "h", body)


def set221():
    # A conditional jump at place jp of a DO loop's body testing a COMP at
    # place sp (-1: before the DO), not taken or taken over one NOP; 1 or 2
    # passes, 2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    for kind, cmp, jump in (("nt", "COMP (R5, R1);", "IF LT JUMP {L}x; NOP;"), ("tk", "COMP (R1, R5);", "IF LT JUMP {L}y; NOP; {L}y:")):
        for sp in range(-1, 3):
            for jp in range(max(0, sp + 1), 6):
                pre = cmp + " " if sp < 0 else ""
                body = "NOP; " * max(sp, 0) + ("" if sp < 0 else cmp + " ") + "NOP; " * (jp - max(sp, 0) - (0 if sp < 0 else 1))
                for c in (1, 2):
                    for pad in range(2):
                        v(f"fj_{kind}_s{sp + 1}_j{jp}_c{c}_p{pad}", B0, "raw", q(f"R5 = 1; R2 = 256; {{L}}t: R1 = 0; " + "NOP; " * pad + pre
                                                                               + f"LCNTR = {c}, DO {{L}}e UNTIL LCE; " + body + jump
                                                                               + " NOP; NOP; {L}e: NOP; R2 = R2 - 1; IF NE JUMP {L}t; {L}x: NOP;"))


def set222():
    # Loads from L2 in line, their I register set five NOPs before: 1 to 4
    # over the PM bus to successive words or one, the same over the DM
    # bus, a PM and a DM load in either order, two PM loads 1 to 3 NOPs
    # apart, and the last one's value read next; 2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    pm, pm0, dm = "R5 = PM(I8, M14); ", "R5 = PM(I8, M13); ", "R5 = DM(I4, M6); "
    bodies = []
    for k in (1, 2, 3, 4):
        bodies += [(f"pm{k}", pm * k), (f"pms{k}", pm0 * k), (f"dm{k}", dm * k)]
    bodies += [("pmdm", pm + dm), ("dmpm", dm + pm), ("pm_n1", pm + "NOP; " + pm), ("pm_n2", pm + "NOP; NOP; " + pm),
               ("pm_n3", pm + "NOP; NOP; NOP; " + pm), ("pm2_use", pm * 2 + "R0 = R5 + R1; "), ("pm1_use", pm + "R0 = R5 + R1; ")]
    for name, body in bodies:
        for pad in range(2):
            v(f"lp_{name}_p{pad}", B0, "raw", q("R3 = I2; R2 = 256; {L}t: " + "NOP; " * pad + "I8 = R3; I4 = R3; NOP; NOP; NOP; NOP; NOP; "
                                                + body + "R0 = R0 + R1; R2 = R2 - 1; IF NE JUMP {L}t;"))



def set223():
    # A taken conditional jump forward over k = 0 to 6 instructions: NOPs,
    # or a conditional jump that would not be taken first; and the 64-bit
    # equality test of cctest_csmith_0f29d501 branched on directly or by
    # way of the 0 or 1 it made, the words equal or not.  2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    for k in range(7):
        for fill, body in (("nop", "NOP; " * k), ("cj", ("IF LT JUMP {L}z; " + "NOP; " * (k - 1)) if k else "")):
            if fill == "cj" and k == 0:
                continue
            for pad in range(2):
                v(f"jf{k}_{fill}_p{pad}", B0, "raw", q("R4 = 0; R1 = 0; R2 = 256; {L}t: " + "NOP; " * pad + "COMPU (R4, R1); IF EQ JUMP {L}x; "
                                                        + body + "{L}x: R2 = R2 - 1; IF NE JUMP {L}t; JUMP {L}e; {L}z: NOP; {L}e: NOP;"))
    old = ("COMPU (R9, R8); IF NE JUMP {L}a; COMPU (R11, R10); {L}a: IF EQ JUMP {L}b; R0 = PASS R0; JUMP {L}c; {L}b: R0 = PASS R1; "
           "{L}c: R0 = PASS R0; IF EQ JUMP {L}d; R0 = R12; JUMP {L}f; {L}d: R0 = R13; {L}f: ")
    new = ("COMPU (R9, R8); IF NE JUMP {L}a; COMPU (R11, R10); {L}a: IF EQ JUMP {L}b; R0 = PASS R0; IF EQ JUMP {L}d; "
           "{L}b: R0 = R12; JUMP {L}f; {L}d: R0 = R13; {L}f: ")
    for eq in (0, 1):
        for name, seq in (("old", old), ("new", new)):
            for pad in range(2):
                v(f"q64_{name}_eq{eq}_p{pad}", B0, "raw", q(f"R8 = 0; R9 = 0; R10 = 0; R11 = {1 - eq}; R1 = 1; R12 = 7; R13 = 8; R2 = 256; {{L}}t: "
                                                            + "NOP; " * pad + "R0 = 0; " + seq + "R2 = R2 - 1; IF NE JUMP {L}t;"))


def set224():
    # A conditional jump at the target of a taken one, testing flags set
    # before that jump, taken or not: R0 > R4 so NE and GE hold, LT fails.
    # The first jump conditional or not, over one instruction or none, and
    # NOPs or a constant load, which leaves the flags, between the target
    # and the second jump.  2
    # places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    for first in ("IF NE JUMP", "JUMP"):
        for skip in ("", "COMPU (R3, R5); "):
            for between in ("", "NOP; ", "NOP; NOP; ", "R1 = 0x12345678; "):
                for second, tag in (("IF LT JUMP {L}z; ", "nt"), ("IF GE JUMP {L}y; ", "tk"), ("", "none")):
                    for pad in range(2):
                        name = f"tj_{'c' if first.startswith('IF') else 'u'}_s{len(skip) > 0:d}_b{['', 'NOP; ', 'NOP; NOP; ', 'R1 = 0x12345678; '].index(between)}_{tag}_p{pad}"
                        v(name, B0, "raw", q("R0 = 5; R4 = 0; R2 = 256; {L}t: " + "NOP; " * pad + "COMP (R0, R4); " + first + " {L}x; " + skip
                                             + "{L}x: " + between + second + "{L}y: R2 = R2 - 1; IF NE JUMP {L}t; JUMP {L}e; {L}z: NOP; {L}e: NOP;"))


def set225():
    # A jump loop whose back edge is an unconditional jump right after a
    # conditional jump not taken at a taken one's target, testing flags
    # set before it (a 64-bit loop test branched on directly), against the
    # same with NOPs before the jump back, the second jump taken to the
    # jump back, and the test made a 0 or 1 and tested again.  The count
    # tested at the top; 2 places, 256 runs.
    def q(text):
        return '"' + text + ' "'

    head = "R0 = 5; R4 = 0; R2 = 256; {L}t: R2 = R2 - 1; IF EQ JUMP {L}e; NOP; NOP; NOP; NOP; NOP; "
    tails = {
        "nt_j": "COMP (R0, R4); IF NE JUMP {L}x; COMPU (R3, R5); {L}x: IF LT JUMP {L}e; JUMP {L}t; ",
        "nt_n1_j": "COMP (R0, R4); IF NE JUMP {L}x; COMPU (R3, R5); {L}x: IF LT JUMP {L}e; NOP; JUMP {L}t; ",
        "nt_n2_j": "COMP (R0, R4); IF NE JUMP {L}x; COMPU (R3, R5); {L}x: IF LT JUMP {L}e; NOP; NOP; JUMP {L}t; ",
        "tk": "COMP (R0, R4); IF NE JUMP {L}x; COMPU (R3, R5); {L}x: IF GE JUMP {L}t; ",
        "inl_nt_j": "COMP (R4, R4); IF NE JUMP {L}x; COMPU (R0, R4); {L}x: IF LT JUMP {L}e; JUMP {L}t; ",
        "bool": "R1 = 1; R8 = 0; COMP (R0, R4); IF NE JUMP {L}x; COMPU (R3, R5); {L}x: IF LT JUMP {L}a; R8 = PASS R8; JUMP {L}b; "
                "{L}a: R8 = PASS R1; {L}b: R8 = PASS R8; IF EQ JUMP {L}t; ",
    }
    for name, tail in tails.items():
        for pad in range(2):
            v(f"lb_{name}_p{pad}", B0, "raw", q(head + "NOP; " * pad + tail + "{L}e: NOP;"))


def set226():
    # Words loaded from the stack and compared at once, the compare's
    # flags read by a conditional jump next, taken or not: the compare 0
    # to 3 instructions after the loads, NOPs or constant loads between,
    # as cctest_llvm_2005_05_12_Int64ToFP's loop test; 2 places, 256 runs.
    def q(text):
        return '"' + text + ' "'

    for k in range(4):
        for fill, f in (("n", "NOP; "), ("c", "R1 = 0x0; ")):
            if fill == "c" and k == 0:
                continue
            for cond, tag in (("NE", "tk"), ("EQ", "nt")):
                for pad in range(2):
                    v(f"lc{k}{fill}_{tag}_p{pad}", B0, "raw", q("R5 = 7; DM(0, I3) = R5; DM(1, I3) = R5; R2 = 256; {L}t: " + "NOP; " * pad
                                                              + "R4 = DM(0, I3); R3 = DM(1, I3); R0 = 9; " + f * k + "COMPU (R3, R0); IF " + cond
                                                              + " JUMP {L}x; NOP; {L}x: R2 = R2 - 1; IF NE JUMP {L}t;"))


def set227():
    # A conditional compute that does not run between the compare a
    # conditional jump back tests and the jump: IF EQ COMPU g = 0 to 3
    # instructions after the compare and k = 0 to 2 before the jump, a NOP
    # in its place, its condition from the shifter set just before or
    # long before, a product or a PASS in its place, and a move under the
    # condition, its register read by the next compute or not, the
    # condition set just before or not, alone or beside a compute; n = 1
    # or 4 passes, 2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    loops = []
    for g in range(4):
        for k in range(3):
            loops.append((f"eq_g{g}_k{k}", "R0 = R3; {L}a: R1 = R1 + R5; COMP (R1, R4); " + "NOP; " * g + "IF EQ COMPU (R0, R3); " + "NOP; " * k + "IF LT JUMP {L}a;"))
            loops.append((f"nop_g{g}_k{k}", "R0 = R3; {L}a: R1 = R1 + R5; COMP (R1, R4); " + "NOP; " * g + "NOP; " + "NOP; " * k + "IF LT JUMP {L}a;"))
    loops += [("sz_late", "R0 = R3; {L}a: R1 = R1 + R5; COMP (R1, R4); R7 = LSHIFT R5 BY 0; IF SZ COMPU (R0, R3); IF LT JUMP {L}a;"),
              ("sz_late_nop", "R0 = R3; {L}a: R1 = R1 + R5; COMP (R1, R4); R7 = LSHIFT R5 BY 0; NOP; IF LT JUMP {L}a;"),
              ("sz_early", "R7 = LSHIFT R5 BY 0; R0 = R3; {L}a: R1 = R1 + R5; COMP (R1, R4); IF SZ COMPU (R0, R3); IF LT JUMP {L}a;"),
              ("eq_mul", "R8 = 3; R9 = 5; {L}a: R1 = R1 + R5; COMP (R1, R4); IF EQ R8 = R8 * R9 (SSI); IF LT JUMP {L}a;"),
              ("eq_pass", "R9 = 5; {L}a: R1 = R1 + R5; COMP (R1, R4); IF EQ R8 = PASS R9; IF LT JUMP {L}a;"),
              ("eq_add", "R9 = 5; {L}a: R1 = R1 + R5; COMP (R1, R4); IF EQ R8 = R8 + R9; IF LT JUMP {L}a;"),
              ("eq_move", "R9 = 5; {L}a: R1 = R1 + R5; COMP (R1, R4); IF EQ R8 = R9; IF LT JUMP {L}a;"),
              ("tr_late", "R9 = 5; {L}a: R1 = R1 + R5; COMP (R1, R4); IF EQ R8 = R9; R10 = R8 * R5 (SSI); NOP; IF LT JUMP {L}a;"),
              ("tr_late_nop", "R9 = 5; {L}a: R1 = R1 + R5; COMP (R1, R4); NOP; R10 = R8 * R5 (SSI); NOP; IF LT JUMP {L}a;"),
              ("tr_late_other", "R9 = 5; {L}a: R1 = R1 + R5; COMP (R1, R4); IF EQ R8 = R9; R10 = R11 * R5 (SSI); NOP; IF LT JUMP {L}a;"),
              ("tr_late_alu", "R9 = 5; {L}a: R1 = R1 + R5; COMP (R1, R4); IF EQ R8 = R9; R10 = R8 + R5; NOP; NOP; NOP; NOP; NOP; COMP (R1, R4); IF LT JUMP {L}a;"),
              ("tr_late_alu_nop", "R9 = 5; {L}a: R1 = R1 + R5; COMP (R1, R4); NOP; R10 = R8 + R5; NOP; NOP; NOP; NOP; NOP; COMP (R1, R4); IF LT JUMP {L}a;"),
              ("tr_early", "R9 = 5; {L}a: R1 = R1 + R5; COMP (R1, R4); NOP; IF EQ R8 = R9; R10 = R8 * R5 (SSI); IF LT JUMP {L}a;"),
              ("tr_early_nop", "R9 = 5; {L}a: R1 = R1 + R5; COMP (R1, R4); NOP; NOP; R10 = R8 * R5 (SSI); IF LT JUMP {L}a;"),
              ("trc_late", "R9 = 5; {L}a: R1 = R1 + R5; COMP (R1, R4); IF EQ R11 = R11 * R5 (SSI), R8 = R9; R10 = R8 * R5 (SSI); NOP; IF LT JUMP {L}a;"),
              ("trc_late_cu", "R9 = 5; R0 = R3; {L}a: R1 = R1 + R5; COMP (R1, R4); IF EQ COMPU (R0, R3), R8 = R9; NOP; NOP; IF LT JUMP {L}a;"),
              ("tr_late_alu_other", "R9 = 5; {L}a: R1 = R1 + R5; COMP (R1, R4); IF EQ R8 = R9; R10 = R11 + R5; NOP; NOP; NOP; NOP; NOP; COMP (R1, R4); IF LT JUMP {L}a;"),
              ("tr_early_alu", "R9 = 5; {L}a: R1 = R1 + R5; COMP (R1, R4); NOP; IF EQ R8 = R9; R10 = R8 + R5; NOP; NOP; NOP; NOP; NOP; COMP (R1, R4); IF LT JUMP {L}a;"),
              ("tr_early_alu_nop", "R9 = 5; {L}a: R1 = R1 + R5; COMP (R1, R4); NOP; NOP; R10 = R8 + R5; NOP; NOP; NOP; NOP; NOP; COMP (R1, R4); IF LT JUMP {L}a;"),
              ("tr_late_alu2", "R9 = 5; {L}a: R1 = R1 + R5; COMP (R1, R4); IF EQ R8 = R9; NOP; R10 = R8 + R5; NOP; NOP; NOP; NOP; COMP (R1, R4); IF LT JUMP {L}a;"),
              ("tr_late_shift", "R9 = 5; {L}a: R1 = R1 + R5; COMP (R1, R4); IF EQ R8 = R9; R10 = LSHIFT R8 BY 1; NOP; IF LT JUMP {L}a;"),
              ("tr_late_shift_nop", "R9 = 5; {L}a: R1 = R1 + R5; COMP (R1, R4); NOP; R10 = LSHIFT R8 BY 1; NOP; IF LT JUMP {L}a;"),
              ("trl_late_cu", "R9 = 5; R0 = R3; {L}a: R1 = R1 + R5; COMP (R1, R4); IF EQ COMPU (R0, R3), R9 = DM(I3, M5); NOP; NOP; IF LT JUMP {L}a;"),
              ("cu_then_tr", "R9 = 5; R0 = R3; {L}a: R1 = R1 + R5; COMP (R1, R4); NOP; NOP; IF EQ COMPU (R0, R3); IF LT R8 = R9; R10 = R8 + R5; NOP; NOP; NOP; NOP; NOP; COMP (R1, R4); IF LT JUMP {L}a;"),
              ("nop_then_tr", "R9 = 5; R0 = R3; {L}a: R1 = R1 + R5; COMP (R1, R4); NOP; NOP; NOP; IF LT R8 = R9; R10 = R8 + R5; NOP; NOP; NOP; NOP; NOP; COMP (R1, R4); IF LT JUMP {L}a;"),
              ("tr_run_mul", "R9 = 5; {L}a: R1 = R1 + R5; COMP (R1, R4); IF LT R8 = R9; R10 = R8 * R5 (SSI); NOP; IF LT JUMP {L}a;"),
              ("tr_run_alu", "R9 = 5; {L}a: R1 = R1 + R5; COMP (R1, R4); IF LT R8 = R9; R10 = R8 + R5; NOP; NOP; NOP; NOP; NOP; COMP (R1, R4); IF LT JUMP {L}a;"),
              ("nt_eq", "R0 = R3; {L}a: R1 = R1 + R5; COMP (R1, R4); IF EQ COMPU (R0, R3); IF GE JUMP {L}x; NOP; {L}x: COMP (R1, R4); IF LT JUMP {L}a;"),
              ("nt_eq_nop", "R0 = R3; {L}a: R1 = R1 + R5; COMP (R1, R4); NOP; IF GE JUMP {L}x; NOP; {L}x: COMP (R1, R4); IF LT JUMP {L}a;"),
              ("nt_eq_eq", "R0 = R3; {L}a: R1 = R1 + R5; COMP (R1, R4); IF EQ COMPU (R0, R3); IF EQ JUMP {L}x; NOP; {L}x: COMP (R1, R4); IF LT JUMP {L}a;"),
              ("nt_eq_eq_nop", "R0 = R3; {L}a: R1 = R1 + R5; COMP (R1, R4); NOP; IF EQ JUMP {L}x; NOP; {L}x: COMP (R1, R4); IF LT JUMP {L}a;"),
              ("nt_eq_ld", "R0 = R3; {L}a: R1 = R1 + R5; COMP (R1, R4); IF EQ COMPU (R0, R3); IF EQ JUMP {L}x; R9 = DM(I3, M5); {L}x: COMP (R1, R4); IF LT JUMP {L}a;"),
              ("nt_eq_ld_nop", "R0 = R3; {L}a: R1 = R1 + R5; COMP (R1, R4); NOP; IF EQ JUMP {L}x; R9 = DM(I3, M5); {L}x: COMP (R1, R4); IF LT JUMP {L}a;"),
              ("trl_late_cu_nop", "R9 = 5; R0 = R3; {L}a: R1 = R1 + R5; COMP (R1, R4); R9 = DM(I3, M5); NOP; NOP; IF LT JUMP {L}a;")]
    for name, loop in loops:
        for n in (1, 4):
            for pad in range(2):
                v(f"nr_{name}_n{n}_p{pad}", B0, "raw", q(f"R5 = 1; R4 = {n}; R3 = 7; R2 = 256; {{L}}t: R1 = 0; " + "NOP; " * pad + loop
                                                        + " R2 = R2 - 1; IF NE JUMP {L}t;"))


def set228():
    # A branch made conditional instructions: the high words' COMPU, then
    # the low words' under EQ, run or not, 0 to 2 NOPs before a jump on
    # their flags, taken or not, against the jump past it; a register
    # transfer under the condition right after the compare, run or not,
    # its value read next; a 0 or 1 made by a constant and a conditional
    # transfer and tested; a conditional add, run or not, its condition
    # set 0 to 3 instructions before, ahead of a jump on the compare's
    # flags.  2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    loop = "R2 = 256; {L}t: "
    end = "R2 = R2 - 1; IF NE JUMP {L}t;"
    for run, r1 in (("run", 0), ("skip", 1)):
        init = f"R4 = 0; R1 = {r1}; R5 = 5; R3 = 3; "
        for jc in ("GE", "LT"):
            for k in range(3):
                for pad in range(2):
                    v(f"cc_{run}_{jc.lower()}_n{k}_p{pad}", B0, "raw", q(init + loop + "NOP; " * pad + "COMPU (R4, R1); IF EQ COMPU (R5, R3); " + "NOP; " * k
                                                                        + f"IF {jc} JUMP {{L}}x; NOP; {{L}}x: " + end))
            for pad in range(2):
                v(f"cb_{run}_{jc.lower()}_p{pad}", B0, "raw", q(init + loop + "NOP; " * pad + "COMPU (R4, R1); IF NE JUMP {L}a; COMPU (R5, R3); {L}a: "
                                                               + f"IF {jc} JUMP {{L}}x; NOP; {{L}}x: " + end))
        for k in range(2):
            for use, tag in (("R3 = R0 + R5; ", "alu"), ("R3 = R0; ", "xfer"), ("R0 = PASS R0; IF NE JUMP {L}x; NOP; {L}x: ", "test")):
                for pad in range(2):
                    v(f"xf_{run}_{tag}_n{k}_p{pad}", B0, "raw", q(init + loop + "NOP; " * pad + "R0 = 0; COMP (R4, R1); IF EQ R0 = R5; " + "NOP; " * k + use + end))
        for pad in range(2):
            v(f"bool_{run}_p{pad}", B0, "raw", q(init + loop + "NOP; " * pad + "R3 = 1; R0 = 0; COMP (R4, R1); IF NE R0 = R3; R0 = PASS R0; IF NE JUMP {L}x; NOP; {L}x: " + end))
            v(f"boolb_{run}_p{pad}", B0, "raw", q(init + loop + "NOP; " * pad + "COMP (R4, R1); IF NE JUMP {L}a; R0 = 0; JUMP {L}b; {L}a: R0 = 1; {L}b: R0 = PASS R0; IF NE JUMP {L}x; NOP; {L}x: " + end))
            v(f"sel_{run}_p{pad}", B0, "raw", q(init + loop + "NOP; " * pad + "COMP (R4, R1); R0 = R5; IF NE R0 = R3; R3 = R0 XOR R4; R3 = 3; " + end))
        for k in range(4):
            for pad in range(2):
                v(f"ca_{run}_n{k}_p{pad}", B0, "raw", q(init + loop + "NOP; " * pad + "COMP (R4, R1); " + "NOP; " * k + "IF EQ R0 = R5 + R3; IF LT JUMP {L}x; NOP; {L}x: " + end))


def set229():
    # Loads and stores under the condition of the compare before them, run
    # or not: through I4 set under it too, or set before; a byte load; and
    # the same unconditional.  R3 holds the address of word 0 of buf0.
    # 2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    loop = "R2 = 256; {L}t: "
    end = "R2 = R2 - 1; IF NE JUMP {L}t;"
    for run, r1 in (("run", 0), ("skip", 1)):
        init = f"R4 = 0; R1 = {r1}; R5 = 5; R3 = I3; "
        bodies = {
            "i4c_ld": "COMP (R4, R1); IF EQ I4 = R3; IF EQ R0 = DM (0x1, I4); ",
            "i4c_ld_use": "COMP (R4, R1); IF EQ I4 = R3; IF EQ R0 = DM (0x1, I4); R5 = R0 + R4; ",
            "i4_ld": "I4 = R3; COMP (R4, R1); IF EQ R0 = DM (0x1, I4); ",
            "i4u_ld": "COMP (R4, R1); I4 = R3; R0 = DM (0x1, I4); ",
            "i4c_st": "COMP (R4, R1); IF EQ I4 = R3; IF EQ DM (0x2, I4) = R5; ",
            "ld6": "COMP (R4, R1); IF EQ R0 = DM (0x1, I3); R5 = R0 + R4; ",
            "st6": "COMP (R4, R1); IF EQ DM (0x2, I3) = R5; ",
            "ldbw": "COMP (R4, R1); IF EQ I4 = R3; IF EQ R0 = DM (0x1, I4) (BW); ",
            "i4c_n1_ld": "COMP (R4, R1); IF EQ I4 = R3; NOP; IF EQ R0 = DM (0x1, I4); ",
            "i4c_n3_ld": "COMP (R4, R1); IF EQ I4 = R3; NOP; NOP; NOP; IF EQ R0 = DM (0x1, I4); ",
        }
        for name, body in bodies.items():
            for pad in range(2):
                v(f"{name}_{run}_p{pad}", B0, "raw", q(init + loop + "NOP; " * pad + body + end))


def set230():
    # A conditional transfer or add whose condition a conditional COMPU
    # just before sets or would set, run or not, and the compare alone
    # before it: its register then stored, read by a compute, or not
    # read.  2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    loop = "R2 = 256; {L}t: "
    end = "R2 = R2 - 1; IF NE JUMP {L}t;"
    for hi, r1 in (("eq", 0), ("ne", 1)):
        for lo, r5 in (("lt", 3), ("ge", 7)):
            init = f"R4 = 0; R1 = {r1}; R5 = {r5}; R0 = 5; "
            for first, ftag in (("COMP (R4, R1); IF EQ COMPU (R5, R0); ", "cc"), ("COMP (R5, R0); ", "c1")):
                for op, otag in (("IF LT R3 = R4; ", "xf"), ("IF LT R3 = R4 + R0; ", "add")):
                    for use, utag in (("DM (0x2, I3) = R3; ", "st"), ("R4 = R3 + R0; R4 = 0; ", "alu"), ("", "none")):
                        for pad in range(2):
                            v(f"{ftag}_{hi}_{lo}_{otag}_{utag}_p{pad}", B0, "raw", q(init + loop + "NOP; " * pad + first + op + use + end))


def set231():
    # A 64-bit float compare, or a 32-bit one, then a conditional jump over
    # a constant load, against a conditional transfer or add 0 to 3
    # instructions after it, equal or not.  2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    loop = "R2 = 256; {L}t: "
    end = "R2 = R2 - 1; IF NE JUMP {L}t;"
    for eq, hi in (("eq", "0x0"), ("ne", "0x3FF00000")):
        init = f"R0 = 0; R1 = 0; R4 = 0; R5 = {hi}; "
        for cmp, ctag in (("COMP (F1:0, F5:4); ", "d"), ("COMP (F0, F5); ", "f")):
            for pad in range(2):
                v(f"{ctag}_{eq}_br_p{pad}", B0, "raw", q(init + loop + "NOP; " * pad + cmp + "R3 = 1; IF EQ JUMP {L}x; R3 = 0x6B; {L}x: R3 = R3 + R3; " + end))
                for k in range(4):
                    v(f"{ctag}_{eq}_xf{k}_p{pad}", B0, "raw", q(init + loop + "NOP; " * pad + cmp + "R3 = 0x6B; " + "NOP; " * k + "IF EQ R3 = R2; R3 = R3 + R3; " + end))
                    v(f"{ctag}_{eq}_add{k}_p{pad}", B0, "raw", q(init + loop + "NOP; " * pad + cmp + "R3 = 0x6B; " + "NOP; " * k + "IF EQ R3 = R3 + R2; R3 = R3 + R3; " + end))


def set232():
    # libsel's conv_int digit loop test: the high words loaded from the
    # stack and compared with 0, the low words compared under EQ, a jump
    # on NE taken, against the jump past the low compare; the words loaded
    # 0 to 3 instructions ahead or set as constants; the low word 0 or not.
    # 2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    loop = "R2 = 256; {L}t: "
    end = "R2 = R2 - 1; IF NE JUMP {L}t;"
    for lo, val in (("lo5", 5), ("lo0", 0)):
        init = f"R5 = {val}; DM (0x1, I3) = R5; R5 = 0; DM (0x2, I3) = R5; "
        for src, stag in (("R4 = DM (0x1, I3); R3 = DM (0x2, I3); ", "ld"), ("R4 = DM (0x1, I3); R3 = DM (0x2, I3); NOP; NOP; NOP; ", "ld3"),
                          (f"R4 = {val}; R3 = 0; ", "imm")):
            for test, ttag in (("COMP (R3, R0); IF EQ COMPU (R4, R1); ", "cc"), ("COMP (R3, R0); IF NE JUMP {L}a; COMPU (R4, R1); {L}a: ", "cb")):
                for pad in range(2):
                    v(f"{ttag}_{stag}_{lo}_p{pad}", B0, "raw", q(init + loop + "NOP; " * pad + src + "R1 = 0x0; R0 = 0x0; " + test
                                                              + "IF NE JUMP {L}x; NOP; {L}x: " + end))


def set233():
    # cctest_gcc_dgt_crc_4's bit loop, a DO loop of 8 inside a jump loop
    # of 32: the branch between a shift and a shift and XOR, against the
    # three conditional instructions if_convert makes of it, and the shift
    # made once with the XOR under the condition (the 16-bit mask a PASS);
    # the data bits alternate or not.  2 places.
    def q(text):
        return '"' + text + ' "'

    bodies = {
        "br": "R1 = PASS R0; R0 = R1 AND R5; IF EQ JUMP {L}b; R0 = LSHIFT R1 BY R4; R0 = R0 XOR R3; JUMP {L}e; {L}b: R0 = LSHIFT R1 BY R4; {L}e: NOP;",
        "cc": "R1 = PASS R0; R0 = R1 AND R5; IF EQ R0 = LSHIFT R1 BY R4; IF NE R0 = LSHIFT R1 BY R4; IF NE R0 = R0 XOR R3; {L}e: NOP;",
        "sh": "R1 = PASS R0; R0 = R1 AND R5; R0 = LSHIFT R1 BY R4; IF NE R0 = R0 XOR R3; {L}e: NOP;",
    }
    for data, val in (("alt", "0x5555"), ("odd", "0xFFFF"), ("even", "0x0")):
        for name, body in bodies.items():
            for pad in range(2):
                v(f"crc_{name}_{data}_p{pad}", B0, "raw", q("R5 = 0x1; R4 = -0x1; R3 = 0xA001; R2 = 32; {L}t: " + "NOP; " * pad
                                                            + f"R0 = {val}; R1 = 0x8; LCNTR = R1, DO {{L}}e UNTIL LCE; " + body + " R2 = R2 - 1; IF NE JUMP {L}t;"))


def set234():
    # Conditional shifts after the AND that sets their condition, run or
    # not, one or two under opposite conditions, a NOP between or not, the
    # result read by a conditional XOR next or by nothing; in a jump loop
    # and as the body of a DO loop of 8.  2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    bodies = {
        "eq_x": "R0 = R1 AND R5; IF EQ R0 = LSHIFT R1 BY R4; IF NE R0 = R0 XOR R3;",
        "ne_x": "R0 = R1 AND R5; IF NE R0 = LSHIFT R1 BY R4; IF NE R0 = R0 XOR R3;",
        "two_x": "R0 = R1 AND R5; IF EQ R0 = LSHIFT R1 BY R4; IF NE R0 = LSHIFT R1 BY R4; IF NE R0 = R0 XOR R3;",
        "two_n_x": "R0 = R1 AND R5; IF EQ R0 = LSHIFT R1 BY R4; NOP; IF NE R0 = LSHIFT R1 BY R4; IF NE R0 = R0 XOR R3;",
        "two": "R0 = R1 AND R5; IF EQ R0 = LSHIFT R1 BY R4; IF NE R0 = LSHIFT R1 BY R4;",
        "two_alu_x": "R0 = R1 AND R5; IF EQ R0 = PASS R1; IF NE R0 = R1 + R4; IF NE R0 = R0 XOR R3;",
        "one_x": "R0 = R1 AND R5; R0 = LSHIFT R1 BY R4; IF NE R0 = R0 XOR R3;",
    }
    for data, r1 in (("odd", "0x3"), ("even", "0x2")):
        for name, body in bodies.items():
            for pad in range(2):
                v(f"j_{name}_{data}_p{pad}", B0, "raw", q(f"R5 = 0x1; R4 = -0x1; R3 = 0xA001; R1 = {r1}; R2 = 256; {{L}}t: " + "NOP; " * pad + body + " R2 = R2 - 1; IF NE JUMP {L}t;"))
                v(f"d_{name}_{data}_p{pad}", B0, "raw", q(f"R5 = 0x1; R4 = -0x1; R3 = 0xA001; R1 = {r1}; R2 = 32; {{L}}t: " + "NOP; " * pad
                                                          + "R0 = 0x8; LCNTR = R0, DO {L}e UNTIL LCE; " + body + " {L}e: NOP; R2 = R2 - 1; IF NE JUMP {L}t;"))


def set235():
    # Which pairs make set 234's wait: a conditional shift after the AND
    # that sets its condition, then a shift, an ALU operation or a product,
    # conditional or not, to the same register or another; the other way
    # round; the condition set two before; shifts by an immediate; both
    # shifts unconditional; the second reading what the first writes.
    # 2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    bodies = {
        "cs_us": "R0 = R1 AND R5; IF EQ R0 = LSHIFT R1 BY R4; R3 = LSHIFT R1 BY R4;",
        "us_cs": "R0 = R1 AND R5; R3 = LSHIFT R1 BY R4; IF EQ R0 = LSHIFT R1 BY R4;",
        "n_cs_cs": "R0 = R1 AND R5; NOP; IF EQ R0 = LSHIFT R1 BY R4; IF NE R3 = LSHIFT R1 BY R4;",
        "cs_cs_r3": "R0 = R1 AND R5; IF EQ R0 = LSHIFT R1 BY R4; IF NE R3 = LSHIFT R1 BY R4;",
        "cs_ua": "R0 = R1 AND R5; IF EQ R0 = LSHIFT R1 BY R4; R3 = R1 + R5;",
        "ca_cs": "R0 = R1 AND R5; IF EQ R0 = R1 + R4; IF NE R3 = LSHIFT R1 BY R4;",
        "cs_cm": "R0 = R1 AND R5; IF EQ R0 = LSHIFT R1 BY R4; IF NE R3 = R1 * R4 (SSI);",
        "ci_ci": "R0 = R1 AND R5; IF EQ R0 = LSHIFT R1 BY 1; IF NE R3 = LSHIFT R1 BY 1;",
        "us_us": "R0 = R1 AND R5; R0 = LSHIFT R1 BY R4; R3 = LSHIFT R1 BY R4;",
        "cs_cs_cs": "R0 = R1 AND R5; IF EQ R0 = LSHIFT R1 BY R4; IF NE R3 = LSHIFT R1 BY R4; IF EQ R3 = LSHIFT R1 BY R4;",
        "cs_cs_raw": "R0 = R1 AND R5; IF EQ R0 = LSHIFT R1 BY R4; IF NE R3 = LSHIFT R0 BY R4;",
        "cs_us_raw": "R0 = R1 AND R5; IF EQ R0 = LSHIFT R1 BY R4; R3 = LSHIFT R0 BY R4;",
        "cs_ua_raw": "R0 = R1 AND R5; IF EQ R0 = LSHIFT R1 BY R4; R3 = R0 + R5;",
    }
    for data, r1 in (("odd", "0x3"), ("even", "0x2")):
        for name, body in bodies.items():
            for pad in range(2):
                v(f"{name}_{data}_p{pad}", B0, "raw", q(f"R5 = 0x1; R4 = -0x1; R1 = {r1}; R2 = 256; {{L}}t: " + "NOP; " * pad + body + " R2 = R2 - 1; IF NE JUMP {L}t;"))


def set236():
    # A float add under the condition of the compare before it, run or
    # not, its result read next by a float add or not, a constant load or
    # a NOP between, against the add unconditional.  2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    bodies = {
        "c_k_ca_fa": "COMP (R4, R1); R3 = 0x3F800000; IF LT F0 = F0 + F3; F3 = F0 + F5;",
        "c_ca_fa": "COMP (R4, R1); IF LT F0 = F0 + F3; F3 = F0 + F5;",
        "c_ca_n_fa": "COMP (R4, R1); IF LT F0 = F0 + F3; NOP; F3 = F0 + F5;",
        "c_ca": "COMP (R4, R1); IF LT F0 = F0 + F3; R3 = 0x3F800000;",
        "c_k_ua_fa": "COMP (R4, R1); R3 = 0x3F800000; F0 = F0 + F3; F3 = F0 + F5;",
        "c_ca_ia": "COMP (R4, R1); IF LT F0 = F0 + F3; R3 = R0 + R5;",
        "c_ci_fa": "COMP (R4, R1); IF LT R0 = R0 + R3; F3 = F0 + F5;",
    }
    for run, r1 in (("run", 1), ("skip", 0)):
        for name, body in bodies.items():
            for pad in range(2):
                v(f"{name}_{run}_p{pad}", B0, "raw", q(f"R4 = 0; R1 = {r1}; R0 = 0; R5 = 0x3F800000; R3 = R5; R2 = 256; {{L}}t: " + "NOP; " * pad
                                                       + body + " R0 = 0; R3 = R5; R2 = R2 - 1; IF NE JUMP {L}t;"))


def set237():
    # Set 228's 64-bit low-words compare and 0-or-1 diamonds and a choice
    # between two registers, branched and made conditional, code in L2
    # against block 0; the condition each way.  2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    bodies = {
        "cc": "COMPU (R4, R1); IF EQ COMPU (R5, R3); IF GE JUMP {L}x; NOP; {L}x: ",
        "cb": "COMPU (R4, R1); IF NE JUMP {L}a; COMPU (R5, R3); {L}a: IF GE JUMP {L}x; NOP; {L}x: ",
        "bool": "R3 = 1; R0 = 0; COMP (R4, R1); IF NE R0 = R3; R3 = 3; ",
        "boolb": "COMP (R4, R1); IF NE JUMP {L}a; R0 = 0; JUMP {L}b; {L}a: R0 = 1; {L}b: R3 = 3; ",
        "sel": "COMP (R4, R1); R0 = R5; IF NE R0 = R3; ",
        "selb": "COMP (R4, R1); IF NE JUMP {L}a; R0 = R5; JUMP {L}b; {L}a: R0 = R3; {L}b: ",
    }
    for sec, stag in ((L2, "l2"), (B0, "b0")):
        for run, r1 in (("eq", 0), ("ne", 1)):
            for name, body in bodies.items():
                for pad in range(2):
                    v(f"{stag}_{name}_{run}_p{pad}", sec, "raw", q(f"R4 = 0; R1 = {r1}; R5 = 5; R3 = 3; R2 = 256; {{L}}t: " + "NOP; " * pad + body
                                                                  + "R3 = 3; R2 = R2 - 1; IF NE JUMP {L}t;"))


def set238():
    # Loads and stores through I3 at an offset under the condition of the
    # compare 0 to 2 instructions before, run or not, one or two, the
    # loaded register read next or not; I3 not written in the loop.
    # 2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    bodies = {}
    for k in range(3):
        n = "NOP; " * k
        bodies[f"ld_n{k}"] = f"COMP (R4, R1); {n}IF EQ R0 = DM (0x1, I3); "
        bodies[f"ld_use_n{k}"] = f"COMP (R4, R1); {n}IF EQ R0 = DM (0x1, I3); R5 = R0 + R4; "
        bodies[f"st_n{k}"] = f"COMP (R4, R1); {n}IF EQ DM (0x2, I3) = R5; "
    bodies["ld_ld"] = "COMP (R4, R1); IF EQ R0 = DM (0x1, I3); IF NE R0 = DM (0x2, I3); "
    bodies["ld_ld_use"] = "COMP (R4, R1); IF EQ R0 = DM (0x1, I3); IF NE R0 = DM (0x2, I3); R5 = R0 + R4; "
    bodies["ld_st"] = "COMP (R4, R1); IF EQ R0 = DM (0x1, I3); IF NE DM (0x2, I3) = R5; "
    bodies["u_ld"] = "COMP (R4, R1); R0 = DM (0x1, I3); "
    for run, r1 in (("run", 0), ("skip", 1)):
        for name, body in bodies.items():
            for pad in range(2):
                v(f"{name}_{run}_p{pad}", B0, "raw", q(f"R4 = 0; R1 = {r1}; R5 = 5; R2 = 256; {{L}}t: " + "NOP; " * pad + body
                                                       + "R2 = R2 - 1; IF NE JUMP {L}t;"))


def set239():
    # Loads and stores under the condition of a compare, run or not: one
    # alone through each block, L2 and the PM bus, offset, pre- or
    # post-modify; after a conditional I4 write, the condition set 1 to 3
    # instructions before; and one followed by another access, conditional
    # or not, through the same I register or another, or by a conditional
    # compute.  2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    c = "COMP (R4, R1); "
    bodies = {
        "b0_off": c + "IF EQ R0 = DM (0x1, I3); ",
        "b1_off": c + "IF EQ R0 = DM (0x1, I0); ",
        "b2_off": c + "IF EQ R0 = DM (0x1, I4); ",
        "l2_off": c + "IF EQ R0 = DM (0x1, I2); ",
        "b0_pre": c + "IF EQ R0 = DM (M5, I3); ",
        "b0_post": c + "IF EQ R0 = DM (I3, M5); ",
        "b1_post": c + "IF EQ R0 = DM (I0, M5); ",
        "pm_b0": c + "IF EQ R0 = PM (I9, M13); ",
        "pm_b1": c + "IF EQ R0 = PM (I8, M13); ",
        "st_b1_off": c + "IF EQ DM (0x2, I0) = R5; ",
        "st_l2_off": c + "IF EQ DM (0x2, I2) = R5; ",
        "st_b0_post": c + "IF EQ DM (I3, M5) = R5; ",
        "st_pm_b1": c + "IF EQ PM (I8, M13) = R5; ",
        "i4c_uld": c + "IF EQ I4 = R3; R0 = DM (0x1, I4); ",
        "i4c_g1_ld": c + "NOP; IF EQ I4 = R3; IF EQ R0 = DM (0x1, I4); ",
        "i4c_g2_ld": c + "NOP; NOP; IF EQ I4 = R3; IF EQ R0 = DM (0x1, I4); ",
        "i4c_g2_uld": c + "NOP; NOP; IF EQ I4 = R3; R0 = DM (0x1, I4); ",
        "i4c_ld_i3": c + "IF EQ I4 = R3; IF EQ R0 = DM (0x1, I3); ",
        "ld_uld": c + "IF EQ R0 = DM (0x1, I3); R5 = DM (0x2, I3); ",
        "ld_uld_i0": c + "IF EQ R0 = DM (0x1, I3); R5 = DM (0x1, I0); ",
        "ld_ld_i0": c + "IF EQ R0 = DM (0x1, I3); IF NE R5 = DM (0x1, I0); ",
        "ld_ld_b1": c + "IF EQ R0 = DM (0x1, I0); IF NE R5 = DM (0x2, I0); ",
        "ld_n_ld": c + "IF EQ R0 = DM (0x1, I3); NOP; IF NE R5 = DM (0x2, I3); ",
        "g3_ld_ld": c + "NOP; NOP; NOP; IF EQ R0 = DM (0x1, I3); IF NE R5 = DM (0x2, I3); ",
        "ld_cc": c + "IF EQ R0 = DM (0x1, I3); IF NE R5 = R4 + R1; ",
        "cc_ld": c + "IF NE R5 = R4 + R1; IF EQ R0 = DM (0x1, I3); ",
        "st_st": c + "IF EQ DM (0x2, I3) = R5; IF NE DM (0x3, I3) = R5; ",
        "st_uld": c + "IF EQ DM (0x2, I3) = R5; R0 = DM (0x1, I3); ",
        "st_uld_i0": c + "IF EQ DM (0x2, I3) = R5; R0 = DM (0x1, I0); ",
        "st_ust": c + "IF EQ DM (0x2, I3) = R5; DM (0x3, I3) = R5; ",
        "post_uld": c + "IF EQ R0 = DM (I3, M5); R5 = DM (0x1, I3); ",
        "post_uld_i0": c + "IF EQ R0 = DM (I3, M5); R5 = DM (0x1, I0); ",
        "g2_post_uld": c + "NOP; NOP; IF EQ R0 = DM (I3, M5); R5 = DM (0x1, I3); ",
        "b1post_uld": c + "IF EQ R0 = DM (I0, M5); R5 = DM (0x1, I0); ",
    }
    for run, r1 in (("run", 0), ("skip", 1)):
        for name, body in bodies.items():
            for pad in range(2):
                v(f"{name}_{run}_p{pad}", B0, "raw", q(f"R4 = 0; R1 = {r1}; R5 = 5; R3 = I3; R2 = 256; {{L}}t: " + "NOP; " * pad
                                                       + body + "R2 = R2 - 1; IF NE JUMP {L}t;"))


def set240():
    # More of set 239: a DAG register loaded or an M register written
    # under the condition, the condition set 1 or 2 instructions before;
    # a conditional post-modify access in block 1, the condition set 1 to
    # 4 instructions before, its I register used 1 to 5 instructions
    # after, by a conditional access or a MODIFY; a store to L2 and a load
    # from it followed by NOPs; a PM load at 4 places.  2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    c = "COMP (R4, R1); "
    bodies = {
        "i4l_uld": c + "IF EQ I4 = DM (M5, I5); R0 = DM (0x1, I4); ",
        "u_i4l_uld": c + "I4 = DM (M5, I5); R0 = DM (0x1, I4); ",
        "i4l_g1_uld": c + "NOP; IF EQ I4 = DM (M5, I5); R0 = DM (0x1, I4); ",
        "m0c_uld": c + "IF EQ M0 = R4; R0 = DM (M0, I0); ",
        "m0c_g1_uld": c + "NOP; IF EQ M0 = R4; R0 = DM (M0, I0); ",
        "u_m0_uld": c + "M0 = R4; R0 = DM (M0, I0); ",
        "post_cld": c + "IF EQ R0 = DM (I0, M5); IF NE R5 = DM (0x1, I0); ",
        "post_mod": c + "IF EQ R0 = DM (I0, M5); MODIFY (I0, M5); ",
        "post_st_uld": c + "IF EQ DM (I0, M5) = R5; R0 = DM (0x1, I0); ",
        "upost_uld": c + "R0 = DM (I0, M5); R5 = DM (0x1, I0); ",
        "pre_uld": c + "IF EQ R0 = DM (M5, I0); R5 = DM (0x1, I0); ",
        "pmpost_uld": c + "IF EQ R0 = PM (I8, M13); R5 = PM (0x1, I8); ",
        "u_st_l2": c + "DM (0x2, I2) = R5; ",
        "st_l2_n3": c + "IF EQ DM (0x2, I2) = R5; NOP; NOP; NOP; ",
        "ld_l2_n3": c + "IF EQ R0 = DM (0x1, I2); NOP; NOP; NOP; ",
    }
    for k in range(4):
        bodies[f"post_g{k}_uld"] = c + "NOP; " * k + "IF EQ R0 = DM (I0, M5); R5 = DM (0x1, I0); "
    for k in (1, 2, 4):
        bodies[f"post_n{k}_uld"] = c + "IF EQ R0 = DM (I0, M5); " + "NOP; " * k + "R5 = DM (0x1, I0); "
    for run, r1 in (("run", 0), ("skip", 1)):
        for name, body in bodies.items():
            for pad in range(2):
                v(f"{name}_{run}_p{pad}", B0, "raw", q(f"R4 = 0; R1 = {r1}; R5 = 5; R3 = I3; R2 = 256; {{L}}t: " + "NOP; " * pad
                                                       + body + "R2 = R2 - 1; IF NE JUMP {L}t;"))
        for pad in range(4):
            v(f"pm_b1_{run}_q{pad}", B0, "raw", q(f"R4 = 0; R1 = {r1}; R5 = 5; R2 = 256; {{L}}t: " + "NOP; " * pad
                                                  + c + "IF EQ R0 = PM (I8, M13); R2 = R2 - 1; IF NE JUMP {L}t;"))


def set241():
    # Conditional accesses to L2, the condition set 1 to 5 instructions
    # before, against an unconditional load; PM loads and stores under the
    # condition at 4 places, the condition set 1 or 2 instructions before.
    # 2 places; 256 runs.
    def q(text):
        return '"' + text + ' "'

    c = "COMP (R4, R1); "
    bodies = {"u_ld_l2": c + "R0 = DM (0x1, I2); ", "st_l2_post": c + "IF EQ DM (I2, M5) = R5; "}
    for k in range(5):
        bodies[f"st_l2_g{k}"] = c + "NOP; " * k + "IF EQ DM (0x2, I2) = R5; "
        bodies[f"ld_l2_g{k}"] = c + "NOP; " * k + "IF EQ R0 = DM (0x1, I2); "
    pm = {"pm_ld": c + "IF EQ R0 = PM (I8, M13); ", "pm_st": c + "IF EQ PM (I8, M13) = R5; ",
          "pm_ld_g1": c + "NOP; IF EQ R0 = PM (I8, M13); "}
    for run, r1 in (("run", 0), ("skip", 1)):
        for name, body in bodies.items():
            for pad in range(2):
                v(f"{name}_{run}_p{pad}", B0, "raw", q(f"R4 = 0; R1 = {r1}; R5 = 5; R3 = I3; R2 = 256; {{L}}t: " + "NOP; " * pad
                                                       + body + "R2 = R2 - 1; IF NE JUMP {L}t;"))
        for name, body in pm.items():
            for pad in range(4):
                v(f"{name}_{run}_q{pad}", B0, "raw", q(f"R4 = 0; R1 = {r1}; R5 = 5; R3 = I3; R2 = 256; {{L}}t: " + "NOP; " * pad
                                                       + body + "R2 = R2 - 1; IF NE JUMP {L}t;"))


def set242():
    # From idle (UART0 TEMT), a gap of G cycles, one character written to
    # UART0_THR, k NOPs, then UART0_STAT polled until TEMT; EMUCLK stamped
    # at the idle poll's exit, before and after the write and at the
    # second poll's exit, into buf1[0..3].
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK; "
    idle = "I4 = 0x31003008; R5 = 0x80; R1 = 0x2E; {L}a: R0 = DM(I4, M5); R0 = R0 AND R5; IF EQ JUMP {L}a; "
    for g in (1, 9, 37, 101, 263, 500, 777, 1000, 1500, 2000, 2500, 3000, 3500, 3712, 4000, 4500, 5000,
              5500, 6000, 6500, 7000, 7423, 7424, 7500, 8000, 9000, 11000, 13000, 15000, 22272):
        for k in (0, 24, 48):
            v(f"ug_g{g}_k{k}", B0, "vals", q(idle + T + f"R6 = {g}; LCNTR = R6, DO {{L}}g UNTIL LCE; {{L}}g: NOP; " + T
                                             + "DM(0x31003024) = R1; " + T + "NOP; " * k
                                             + "{L}b: R0 = DM(I4, M5); R0 = R0 AND R5; IF EQ JUMP {L}b; " + T))


def set243():
    # From idle (UART0 TEMT), p NOPs, one character written to UART0_THR,
    # j NOPs, one read of UART0_STAT or of TIMER0's count, then UART0_STAT
    # polled until TEMT; EMUCLK stamped at the idle poll's exit, before and
    # after the write, after the read and at the poll's exit.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK; "
    idle = "I4 = 0x31003008; R5 = 0x80; R1 = 0x2E; {L}a: R0 = DM(I4, M5); R0 = R0 AND R5; IF EQ JUMP {L}a; "
    for tag, rd in (("ua", "R0 = DM(I4, M5); "), ("tm", "R0 = DM(M5, I1); ")):
        for p in range(8):
            for j in (0, 30, 45, 48, 50, 52, 54, 56, 58, 60, 64, 72):
                v(f"uw_{tag}_p{p}_j{j}", B0, "vals", q(idle + T + "NOP; " * p + T + "DM(0x31003024) = R1; " + T + "NOP; " * j
                                                       + rd + T + "{L}b: R0 = DM(I4, M5); R0 = R0 AND R5; IF EQ JUMP {L}b; " + T))


def set244():
    # A DO loop of 1, 2 or 8 passes entered 32 times from a jump loop, its
    # body 8 NOPs but for a jump from place a to place b (7 the loop's
    # end), taken every pass; the same with none; and jumps taken on the
    # last pass only or on all but the last.
    def q(text):
        return '"' + text + ' "'

    def body(a, b, jump):
        ins = ["NOP;"] * 8
        if a is not None:
            ins[a] = jump
            ins[b] = "{L}x: " + ins[b]
        ins[7] = ("{L}e: " if b != 7 else "{L}x: {L}e: ") + ins[7].replace("{L}x: ", "")
        return " ".join(ins)

    def loop(n, b, pre=""):
        return q("R2 = 32; {L}t: " + pre + f"R1 = {n}; LCNTR = R1, DO {{L}}e UNTIL LCE; " + b + " R2 = R2 - 1; IF NE JUMP {L}t;")

    for n in (1, 2, 8):
        v(f"dj_n{n}_none", B0, "raw", loop(n, body(None, None, "")))
        for a in range(7):
            for b in range(a + 1, 8):
                v(f"dj_n{n}_a{a}_b{b}", B0, "raw", loop(n, body(a, b, "JUMP {L}x;")))
    for n in (2, 8):
        for a, b in ((5, 7), (6, 7), (3, 7), (4, 6)):
            v(f"dj_n{n}_a{a}_b{b}_last", B0, "raw", loop(n, body(a, b, "IF EQ JUMP {L}x;").replace("NOP;", "R7 = R7 - 1;", 1)
                                                        if a > 0 else "", f"R7 = {n}; "))
            v(f"dj_n{n}_a{a}_b{b}_notlast", B0, "raw", loop(n, body(a, b, "IF NE JUMP {L}x;").replace("NOP;", "R7 = R7 - 1;", 1)
                                                           if a > 0 else "", f"R7 = {n}; "))


def set245():
    # Set 244's DO loop of 2 entered 32 times, a jump at place a < 4:
    # with 0, 4 or 8 NOPs before the DO; conditional on flags set well
    # before it, taken or not; delayed.
    def q(text):
        return '"' + text + ' "'

    def loop(b, pre="", setup=""):
        return q(setup + "R2 = 32; {L}t: " + pre + "R1 = 2; LCNTR = R1, DO {L}e UNTIL LCE; " + b
                 + " R2 = R2 - 1; IF NE JUMP {L}t;")

    def body(a, jump, b=6, slots=0):
        ins = ["NOP;"] * 8
        ins[a] = jump
        ins[b] = "{L}x: " + ins[b]
        ins[7] = "{L}e: " + ins[7]
        return " ".join(ins)

    for a in range(4):
        for pre in (0, 4, 8):
            v(f"fj_a{a}_pre{pre}", B0, "raw", loop(body(a, "JUMP {L}x;"), "NOP; " * pre))
        for tag, val in (("t", 1), ("n", 0)):
            v(f"fj_a{a}_c{tag}", B0, "raw", loop(body(a, "IF NE JUMP {L}x;"), "R7 = PASS R7; NOP; NOP; NOP; NOP; NOP; ", f"R7 = {val}; "))
        v(f"fj_a{a}_db", B0, "raw", loop(body(a, "JUMP {L}x (DB);"), ""))


def set246():
    # Loads from L2 over the PM bus (and the DM bus to compare) walking
    # it, 64 of them: in DO loops of one load at place p of a body of 1 to
    # 4, of two or four loads back to back, and of a load then k NOPs and
    # a second; in a jump loop of one load; in line, 2, 4, 6 and 8 back to
    # back.
    def q(text):
        return '"' + text + ' "'

    pre = "R7 = I2; R1 = R7; I10 = R7; NOP; NOP; NOP; NOP; "
    post = " I2 = R1;"
    for bus, ld in (("pm", "R3 = PM(I10, M14);"), ("dm", "R4 = DM(I2, M6);")):
        for size in (1, 2, 3, 4):
            for at in range(size):
                body = ["NOP;"] * size
                body[at] = ld
                body[-1] = "{L}e: " + body[-1]
                v(f"pl_{bus}_b{size}_a{at}", B0, "raw", q(pre + "LCNTR = 64, DO {L}e UNTIL LCE; " + " ".join(body) + post))
        for k in (2, 4):
            body = [ld] * k
            body[-1] = "{L}e: " + body[-1]
            v(f"pl_{bus}_x{k}", B0, "raw", q(pre + f"LCNTR = {64 // k}, DO {{L}}e UNTIL LCE; " + " ".join(body) + post))
        for k in range(5):
            body = [ld] + ["NOP;"] * k + [ld]
            body[-1] = "{L}e: " + body[-1]
            v(f"pl_{bus}_g{k}", B0, "raw", q(pre + "LCNTR = 32, DO {L}e UNTIL LCE; " + " ".join(body) + post))
        v(f"pl_{bus}_jl", B0, "raw", q(pre + "R2 = 64; {L}t: " + ld + " R2 = R2 - 1; IF NE JUMP {L}t;" + post))
        for k in (2, 4, 6, 8):
            v(f"pl_{bus}_line{k}", B0, "raw", q(pre + (ld + " ") * k + post))


def set247():
    # A DO loop of 2 passes entered 32 times from a jump loop, its body 8
    # NOPs but for a load from L2 at place p; after the loop k NOPs and a
    # load of another L2 word, its value read next.  The same with a PM
    # load from L2 and a DM load from block 1 in the body.
    def q(text):
        return '"' + text + ' "'

    lds = {"l2": "R4 = DM(I2, M5);", "pm": "R4 = PM(I10, M13);", "b1": "R4 = DM(I0, M5);"}
    for tag, ld in lds.items():
        for p in range(8):
            for k in (0, 2, 4, 8, 16):
                body = ["NOP;"] * 8
                body[p] = ld
                body[7] = "{L}e: " + body[7]
                v(f"le_{tag}_p{p}_k{k}", B0, "raw", q("R3 = I2; I10 = R3; R2 = 32; {L}t: R1 = 2; LCNTR = R1, DO {L}e UNTIL LCE; "
                                                     + " ".join(body) + " " + "NOP; " * k
                                                     + "R5 = DM(4, I2); R0 = R5 + R1; R2 = R2 - 1; IF NE JUMP {L}t;"))


def set248():
    # Two PM loads from L2, k NOPs apart, k 0 to 8: in a DO loop of 32
    # passes, in line once, and in a jump loop of 32 runs; and the same
    # over the DM bus in line.
    def q(text):
        return '"' + text + ' "'

    pre = "R3 = I2; R1 = R3; I10 = R3; NOP; NOP; NOP; NOP; "
    post = " I2 = R1;"
    pm, dm = "R4 = PM(I10, M14);", "R4 = DM(I2, M6);"
    for k in range(9):
        pair = pm + " NOP;" * k + " " + pm
        v(f"pg_do_k{k}", B0, "raw", q(pre + "LCNTR = 32, DO {L}e UNTIL LCE; " + pm + " NOP;" * k + " {L}e: " + pm + post))
        v(f"pg_line_k{k}", B0, "raw", q(pre + pair + post))
        v(f"pg_jl_k{k}", B0, "raw", q(pre + "R2 = 32; {L}t: " + pair + " R2 = R2 - 1; IF NE JUMP {L}t;" + post))
        v(f"pg_dm_k{k}", B0, "raw", q(pre + dm + " NOP;" * k + " " + dm + post))


def set249():
    # From idle (UART0 TEMT), UART0 disabled and enabled again as
    # uart_init does or not, k NOPs, one character written to UART0_THR
    # and UART0_STAT polled until TEMT; EMUCLK stamped at the idle poll's
    # exit, after the write and at the poll's exit.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK; "
    idle = "I4 = 0x31003008; R5 = 0x80; R1 = 0x2E; R4 = 0; R0 = 0x301; {L}a: R2 = DM(I4, M5); R2 = R2 AND R5; IF EQ JUMP {L}a; "
    for tag, re_en in (("en", "DM(0x31003004) = R4; DM(0x31003004) = R0; "), ("id", "")):
        for k in list(range(80)) + list(range(80, 400, 8)) * (tag == "en"):
            v(f"ue_{tag}_k{k}", B0, "vals", q(idle + T + re_en + "NOP; " * k + "DM(0x31003024) = R1; " + T
                                              + "{L}b: R2 = DM(I4, M5); R2 = R2 AND R5; IF EQ JUMP {L}b; " + T))


def set250():
    # A read of TIMER0's count, p NOPs, n writes of TIMER0_TMR0_DLY (its
    # value, 0) back to back or a NOP apart, and a read of the count
    # again; EMUCLK stamped after the first read, before the writes and
    # after the second read.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK; "
    for gap in ("", "NOP; "):
        for n in range(1, 9):
            for p in range(8):
                v(f"ww_g{len(gap) // 5}_n{n}_p{p}", B0, "vals", q("R4 = 0; R0 = DM(M5, I1); " + T + "NOP; " * p + T
                                                              + ("DM(0x31018070) = R4; " + gap) * n + "R0 = DM(M5, I1); " + T))


def set251():
    # Sets 221 and 245 with the code in L2.
    start = len(V)
    set221()
    set245()
    for k in range(start, len(V)):
        name, _, style, body = V[k]
        V[k] = ("l2" + name, L2, style, body)


def set252():
    # cctest_gcc_20020406_1's `I4 = R15; I12 = R12; R1 = DM(0x1, I4);
    # R0 = PM(0x1, I12); COMP (R1, R0);`, both words in L2: in a jump loop
    # of 32 runs and in line once, the I registers set 0 to 5 NOPs before
    # the loads, and the PM load alone.
    def q(text):
        return '"' + text + ' "'

    pre = "R3 = I2; R5 = 8; R5 = R3 + R5; "
    for k in range(6):
        for tag, ld in (("dp", "R1 = DM(0x1, I4); R0 = PM(0x1, I10); "), ("p", "R0 = PM(0x1, I10); ")):
            body = "I4 = R3; I10 = R5; " + "NOP; " * k + ld + "COMP (R1, R0); "
            v(f"gx_{tag}_k{k}_jl", B0, "raw", q(pre + "R2 = 32; {L}t: " + body + "R2 = R2 - 1; IF NE JUMP {L}t;"))
            v(f"gx_{tag}_k{k}_line", B0, "raw", q(pre + body))
    # A DM load from L2, g NOPs, a PM load of another L2 word and its
    # value read, in line once; and the PM load after a PM load.
    for first, ld in (("d", "R1 = DM(0x1, I4); "), ("p", "R1 = PM(0x3, I10); ")):
        for g in (0, 2, 4, 8, 12, 16, 20, 24, 32, 48, 64):
            v(f"gy_{first}_g{g}", B0, "raw", q(pre + "I4 = R3; I10 = R5; NOP; NOP; NOP; NOP; NOP; " + ld + "NOP; " * g
                                               + "R0 = PM(0x1, I10); R0 = R0 + R1; "))


def set253():
    # Set 247's DO loop of 2 entered 32 times, its body 8 NOPs but for one
    # access at place p: a PM load or store in block 1, a DM store to L2,
    # a DM load or store in the code's block 0 (the stack), a PM store to
    # L2; then k NOPs and the same access again after the loop.
    def q(text):
        return '"' + text + ' "'

    acc = {"pmld": "R4 = PM(I8, M13);", "pmst": "PM(I8, M13) = R4;", "stl2": "DM(I2, M5) = R4;",
           "ldb0": "R4 = DM(I3, M5);", "stb0": "DM(I3, M5) = R4;", "pstl2": "PM(I10, M13) = R4;"}
    for tag, a in acc.items():
        for p in range(8):
            for k in (0, 4):
                body = ["NOP;"] * 8
                body[p] = a
                body[7] = "{L}e: " + body[7]
                v(f"lr_{tag}_p{p}_k{k}", B0, "raw", q("R3 = I2; I10 = R3; R3 = I0; I8 = R3; R4 = 5; R2 = 32; {L}t: R1 = 2; "
                                                     "LCNTR = R1, DO {L}e UNTIL LCE; " + " ".join(body) + " " + "NOP; " * k
                                                     + a + " R2 = R2 - 1; IF NE JUMP {L}t;"))


def set254():
    # A DM load from L2, k NOPs and a PM load of another L2 word, both
    # walking, in a DO loop of 16 passes, the body padded to 8 or not; and
    # in a jump loop of 16 runs.
    def q(text):
        return '"' + text + ' "'

    pre = "R3 = I2; R1 = R3; R5 = 64; R5 = R3 + R5; I10 = R5; NOP; NOP; NOP; NOP; "
    for k in range(7):
        for pad in (False, True):
            body = ["R4 = DM(I2, M6);"] + ["NOP;"] * k + ["R0 = PM(I10, M14);"]
            if pad:
                body += ["NOP;"] * (9 - len(body))
            body[-1] = "{L}e: " + body[-1]
            v(f"dp_do_k{k}_{'p' if pad else 'n'}", B0, "raw", q(pre + "LCNTR = 16, DO {L}e UNTIL LCE; " + " ".join(body) + " I2 = R1;"))
        v(f"dp_jl_k{k}", B0, "raw", q(pre + "R2 = 16; {L}t: R4 = DM(I2, M6); " + "NOP; " * k
                                      + "R0 = PM(I10, M14); R2 = R2 - 1; IF NE JUMP {L}t; I2 = R1;"))


def set255():
    # A PM load from L2 in line once after a DM load from L2 and then, g
    # NOPs on, a DM store to L2, a DM store to block 1 or a DM load from
    # block 1; and a dual DM and PM load from two L2 words after a DM or a
    # PM load from L2.
    def q(text):
        return '"' + text + ' "'

    pre = "R3 = I2; R5 = 8; R5 = R3 + R5; I4 = R3; I10 = R5; R2 = 2; R2 = R3 + R2; I3 = R2; NOP; NOP; NOP; NOP; NOP; "
    mid = {"stl2": "DM(0x6, I4) = R1;", "stb1": "DM(0x6, I0) = R1;", "ldb1": "R2 = DM(0x6, I0);", "none": "NOP;"}
    for g in (0, 4):
        for tag, m in mid.items():
            v(f"gz_{tag}_g{g}", B0, "raw", q(pre + "R1 = DM(0x1, I4); " + "NOP; " * g + m + " " + "NOP; " * g
                                             + "R0 = PM(0x1, I10); R0 = R0 + R1;"))
        for first, ld in (("d", "R1 = DM(0x1, I4); "), ("p", "R1 = PM(0x3, I10); ")):
            v(f"gz_dual_{first}_g{g}", B0, "raw", q(pre + ld + "NOP; " * g + "R0 = DM(I3, M5), R2 = PM(I10, M13); "
                                                     "R0 = R0 + R2;"))


def set256():
    # A DM load from L2, n stores to L2 (other words), g NOPs and a PM or
    # a DM load of another L2 word, its value read; in line once.
    def q(text):
        return '"' + text + ' "'

    pre = "R3 = I2; R5 = 8; R5 = R3 + R5; I4 = R3; I10 = R5; NOP; NOP; NOP; NOP; NOP; "
    for bus, ld in (("pm", "R0 = PM(0x1, I10); "), ("dm", "R0 = DM(0x9, I4); ")):
        for n in (1, 2, 4, 8):
            for g in (0, 4, 12):
                st = "".join(f"DM({0x10 + k}, I4) = R1; " for k in range(n))
                v(f"sw_{bus}_n{n}_g{g}", B0, "raw", q(pre + "R1 = DM(0x1, I4); " + st + "NOP; " * g + ld + "R0 = R0 + R1;"))


def set257():
    # A DO loop of 16 passes: a DM load from L2, a compare, a conditional
    # jump over 4 NOPs taken or not (or no jump), d NOPs, a PM load of an
    # L2 word walking, NOPs; and the same in line once.
    def q(text):
        return '"' + text + ' "'

    pre = "R3 = I2; R1 = R3; R5 = 64; R5 = R3 + R5; I10 = R5; I4 = R3; R2 = 0; NOP; NOP; NOP; NOP; "
    for tag, j in (("tk", "R2 = 0; COMP (R0, R2); IF EQ JUMP {L}x; "), ("nt", "R2 = 1; COMP (R0, R2); IF EQ JUMP {L}x; "),
                   ("no", "R2 = 0; COMP (R0, R2); NOP; ")):
        for d in (0, 1, 2, 3, 4, 6):
            body = "R0 = DM(0x40, I4); " + j + "NOP; NOP; NOP; NOP; {L}x: " + "NOP; " * d + "R4 = PM(I10, M14); NOP; NOP; {L}e: NOP;"
            v(f"bj_{tag}_d{d}_do", B0, "raw", q(pre + "LCNTR = 16, DO {L}e UNTIL LCE; " + body + " I2 = R1;"))
            v(f"bj_{tag}_d{d}_line", B0, "raw", q(pre + body.replace("{L}e: ", "") + " I2 = R1;"))


def set258():
    # cctest_llvm_bench_polybench_nussinov's `I4 = R4; R0 = DM(I4, M5),
    # R1 = PM(I12, M13)` after a DM load from L2: the dual load's DM index
    # written 0 to 4 NOPs before it, or its PM index, or neither; and a PM
    # load alone after its index's write.
    def q(text):
        return '"' + text + ' "'

    pre = "R3 = I2; R5 = 8; R5 = R3 + R5; R2 = 2; R2 = R3 + R2; I4 = R3; I10 = R5; I3 = R2; NOP; NOP; NOP; NOP; NOP; "
    for k in range(5):
        for tag, w in (("dm", "I3 = R2; "), ("pm", "I10 = R5; "), ("none", "NOP; ")):
            v(f"dh_{tag}_k{k}", B0, "raw", q(pre + "R1 = DM(0x1, I4); " + w + "NOP; " * k
                                             + "R0 = DM(I3, M5), R4 = PM(I10, M13); R0 = R0 + R4;"))
        v(f"dh_pmonly_k{k}", B0, "raw", q(pre + "R1 = DM(0x1, I4); I10 = R5; " + "NOP; " * k + "R4 = PM(I10, M13); R0 = R4 + R1;"))


def set259():
    # A DM load from bufl2, g NOPs and a PM load from L2 at another
    # address: next to it, at L2's start and 128 KiB and 512 KiB on (words
    # only read); in line once.
    def q(text):
        return '"' + text + ' "'

    for tag, addr in (("near", None), ("b0", 0x20000008), ("b128k", 0x20020008), ("b512k", 0x20080008)):
        set10 = "R5 = 8; R5 = R3 + R5; I10 = R5; " if addr is None else f"I10 = 0x{addr:x}; "
        for g in (0, 4, 12):
            v(f"ba_{tag}_g{g}", B0, "raw", q("R3 = I2; I4 = R3; " + set10 + "NOP; NOP; NOP; NOP; NOP; R1 = DM(0x1, I4); "
                                             + "NOP; " * g + "R0 = PM(0x0, I10); R0 = R0 + R1;"))


def set260():
    # A DO loop of 16 passes: a DM load from L2, n stores to L2 or to
    # block 1, 8 NOPs and a PM load of an L2 word walking.
    def q(text):
        return '"' + text + ' "'

    pre = "R3 = I2; R1 = R3; R5 = 64; R5 = R3 + R5; I10 = R5; I4 = R3; R2 = 0; NOP; NOP; NOP; NOP; "
    for tag, st in (("l2", "DM(0x20, I4) = R0; "), ("b1", "DM(0x6, I0) = R0; ")):
        for n in (0, 1, 2, 4):
            body = "R0 = DM(0x40, I4); " + st * n + "NOP; " * 8 + "R4 = PM(I10, M14); NOP; NOP; {L}e: NOP;"
            v(f"sd_{tag}_n{n}", B0, "raw", q(pre + "LCNTR = 16, DO {L}e UNTIL LCE; " + body + " I2 = R1;"))


def set261():
    # cctest_llvm_bench_polybench_nussinov's inner loop in a DO loop of 16
    # passes: `R3 = DM(I4, M5); I4 = R4; R0 = DM(I4, M5), R1 = PM(I12,
    # M13); R0 = R1 + R0`, with or without the first load, the dual load
    # or its PM half alone, the index write or a NOP, the words in L2.
    def q(text):
        return '"' + text + ' "'

    pre = "R3 = I2; R1 = R3; R5 = 8; R5 = R3 + R5; R4 = 16; R4 = R3 + R4; I10 = R5; I4 = R3; NOP; NOP; NOP; NOP; "
    for first in ("ld", "nop"):
        for iw in ("iw", "nop"):
            for ld in ("dual", "pm"):
                body = (("R2 = DM(I4, M5); " if first == "ld" else "NOP; ") + ("I4 = R4; " if iw == "iw" else "NOP; ")
                        + ("R0 = DM(I4, M5), R2 = PM(I10, M13); " if ld == "dual" else "R2 = PM(I10, M13); ")
                        + "R0 = R2 + R0; NOP; NOP; NOP; {L}e: NOP;")
                v(f"nu_{first}_{iw}_{ld}", B0, "raw", q(pre + "LCNTR = 16, DO {L}e UNTIL LCE; " + body + " I2 = R1;"))


def set262():
    # Sets 247 (its PM loads), 254, 257 and 261 with the conflict cache
    # disabled (MODE2.CADIS) around each variant.
    start = len(V)
    set247()
    set254()
    set257()
    set261()
    keep = []
    for name, sec, style, body in V[start:]:
        if name.startswith("le_") and not name.startswith("le_pm"):
            continue
        keep.append(("cd" + name, sec, style, '"BIT SET MODE2 0x10; NOP; ' + body[1:-1] + ' BIT CLR MODE2 0x10; NOP; "'))
    V[start:] = keep


def set263():
    # Sets 222 and 248 with the conflict cache disabled (MODE2.CADIS)
    # around each variant.
    start = len(V)
    set222()
    set248()
    V[start:] = [("cd" + name, sec, style, '"BIT SET MODE2 0x10; NOP; ' + body[1:-1] + ' BIT CLR MODE2 0x10; NOP; "')
                 for name, sec, style, body in V[start:]]


def set264():
    # Two PM loads from L2, 0 to 2 NOPs apart, k NOPs after the I
    # registers' writes: in line once and in a jump loop of 16 runs, the
    # conflict cache on or off (MODE2.CADIS).
    def q(text):
        return '"' + text + ' "'

    pm = "R4 = PM(I10, M14);"
    for cd in ("on", "off"):
        on, off = ("", "") if cd == "on" else ("BIT SET MODE2 0x10; NOP; ", " BIT CLR MODE2 0x10; NOP;")
        for g in range(3):
            for k in (1, 5, 10):
                body = "I10 = R3; " + "NOP; " * k + pm + " NOP;" * g + " " + pm + " R0 = R4 + R1;"
                v(f"pp_{cd}_g{g}_k{k}_line", B0, "raw", q(on + "R3 = I2; " + body + off))
                v(f"pp_{cd}_g{g}_k{k}_jl", B0, "raw", q(on + "R3 = I2; R2 = 16; {L}t: " + body + " R2 = R2 - 1; IF NE JUMP {L}t;" + off))


def set265():
    # Set 264's PM pair 0 or 2 NOPs apart in a jump loop of 8 runs, the
    # conflict cache on or off, EMUCLK stamped at the top of each run into
    # buf1[0..7].
    def q(text):
        return '"' + text + ' "'

    pm = "R4 = PM(I10, M14);"
    for cd in ("on", "off"):
        on, off = ("", "") if cd == "on" else ("BIT SET MODE2 0x10; NOP; ", " BIT CLR MODE2 0x10; NOP;")
        for g in (0, 2):
            body = "DM(I0, M6) = EMUCLK; I10 = R3; NOP; " + pm + " NOP;" * g + " " + pm + " R0 = R4 + R1;"
            v(f"pr_{cd}_g{g}", B0, "vals", q(on + "R3 = I2; R2 = 8; {L}t: " + body + " R2 = R2 - 1; IF NE JUMP {L}t;"
                                             + " DM(I0, M6) = EMUCLK;" + off))


def set266():
    # Set 264's PM pair in line once, 0 or 2 NOPs apart, the cache on or
    # off, then k NOPs before the closing TIMER0 read; and a DM pair.
    def q(text):
        return '"' + text + ' "'

    for cd in ("on", "off"):
        on, off = ("", "") if cd == "on" else ("BIT SET MODE2 0x10; NOP; ", " BIT CLR MODE2 0x10; NOP;")
        for tag, ld in (("pm", "R4 = PM(I10, M14);"), ("dm", "R4 = DM(I4, M6);")):
            for g in (0, 2):
                for k in (0, 8, 32, 64):
                    v(f"pt_{cd}_{tag}_g{g}_k{k}", B0, "raw", q(on + "R3 = I2; I10 = R3; I4 = R3; NOP; NOP; NOP; NOP; NOP; " + ld
                                                             + " NOP;" * g + " " + ld + " R0 = R4 + R1;" + " NOP;" * k + off))


def set267():
    # Set 264's PM pair in line once, back to back, after one of: nothing,
    # an EMUCLK stamp to block 1, a store to block 1, a load from block 1,
    # a load from L2, R2 = 8; the cache on or off.
    def q(text):
        return '"' + text + ' "'

    pre = {"none": "NOP;", "stamp": "DM(I0, M5) = EMUCLK;", "stb1": "DM(I0, M5) = R1;", "ldb1": "R2 = DM(I0, M5);",
           "ldl2": "R2 = DM(0x40, I4);", "r2": "R2 = 8;"}
    pm = "R4 = PM(I10, M14);"
    for cd in ("on", "off"):
        on, off = ("", "") if cd == "on" else ("BIT SET MODE2 0x10; NOP; ", " BIT CLR MODE2 0x10; NOP;")
        for tag, x in pre.items():
            for k in (0, 6):
                v(f"pq_{cd}_{tag}_k{k}", B0, "raw", q(on + "R3 = I2; I10 = R3; I4 = R3; NOP; NOP; NOP; NOP; NOP; " + x + " NOP;" * k
                                                     + " " + pm + " " + pm + " R0 = R4 + R1;" + off))


def set268():
    # In line once, from the timer's read: a PM pair after a taken jump
    # (or a jump not taken, or none); and after a store to block 1, a PM
    # load, g NOPs and a second PM load, or a second store between them.
    def q(text):
        return '"' + text + ' "'

    pm, st = "R4 = PM(I10, M14); ", "DM(I0, M5) = R1; "
    pre = "R3 = I2; I10 = R3; NOP; NOP; NOP; NOP; NOP; "
    for tag, j in (("tk", "R2 = 0; COMP (R2, R2); IF EQ JUMP {L}x; NOP; NOP; {L}x: "), ("nt", "R2 = 0; COMP (R2, R2); IF NE JUMP {L}x; NOP; NOP; {L}x: "),
                   ("no", "R2 = 0; COMP (R2, R2); NOP; NOP; NOP; ")):
        v(f"pj_{tag}", B0, "raw", q(pre + j + pm + pm + "R0 = R4 + R1;"))
    for g in (0, 4, 12, 32):
        v(f"ps_g{g}", B0, "raw", q(pre + st + pm + "NOP; " * g + pm + "R0 = R4 + R1;"))
        v(f"pss_g{g}", B0, "raw", q(pre + st + pm + "NOP; " * g + st + pm + "R0 = R4 + R1;"))


def set269():
    # In line once: a store to block 1, then one of a PM store to block 1,
    # a PM store to L2, a PM load from block 1, an MMR read (TIMER0), a
    # DM load from L2, k NOPs and a PM pair from L2.
    def q(text):
        return '"' + text + ' "'

    pm = "R4 = PM(I10, M14); "
    mid = {"pstb1": "PM(I8, M13) = R1;", "pstl2": "PM(0x40, I10) = R1;", "pldb1": "R2 = PM(I8, M13);",
           "mmr": "R2 = DM(M5, I1);", "ldl2": "R2 = DM(0x40, I4);", "none": "NOP;"}
    for tag, m in mid.items():
        for k in (0, 6):
            v(f"pw_{tag}_k{k}", B0, "raw", q("R3 = I2; I10 = R3; I4 = R3; R2 = I0; I8 = R2; NOP; NOP; NOP; NOP; NOP; DM(I0, M5) = R1; "
                                             + m + " NOP;" * k + " " + pm + pm + "R0 = R4 + R1;"))


def set270():
    # A DO loop of 16 passes: X, 4 NOPs, a PM load of an L2 word walking,
    # 4 NOPs; X nothing, a store to or a load from block 1, a load from
    # L2, a PM load from or a PM store to block 1, or a load from L2 and
    # then a PM load from block 1 (cctest_gcc_dg_sms_10's order).
    def q(text):
        return '"' + text + ' "'

    xs = {"none": "NOP;", "stb1": "DM(I0, M5) = R1;", "ldb1": "R2 = DM(I0, M5);", "ldl2": "R2 = DM(0x40, I4);",
          "pldb1": "R2 = PM(I8, M13);", "pstb1": "PM(I8, M13) = R1;", "ldl2_pldb1": "R2 = DM(0x40, I4); R0 = PM(I8, M13);"}
    for tag, x in xs.items():
        body = x + " NOP; NOP; NOP; NOP; R4 = PM(I10, M14); NOP; NOP; NOP; {L}e: NOP;"
        v(f"px_{tag}", B0, "raw", q("R3 = I2; R1 = R3; R5 = 64; R5 = R3 + R5; I10 = R5; I4 = R3; R2 = I0; I8 = R2; NOP; NOP; NOP; NOP; "
                                    "LCNTR = 16, DO {L}e UNTIL LCE; " + body + " I2 = R1;"))


def set271():
    # A DO loop of 16 passes: a store to block 1, a PM load of an L2 word
    # walking, g NOPs, a second one, 4 NOPs.
    def q(text):
        return '"' + text + ' "'

    for g in (0, 1, 2, 3, 4, 6, 8, 12):
        body = "DM(I0, M5) = R1; R4 = PM(I10, M14); " + "NOP; " * g + "R0 = PM(I10, M14); NOP; NOP; NOP; {L}e: NOP;"
        v(f"pg2_g{g}", B0, "raw", q("R3 = I2; R1 = R3; R5 = 64; R5 = R3 + R5; I10 = R5; NOP; NOP; NOP; NOP; "
                                    "LCNTR = 16, DO {L}e UNTIL LCE; " + body + " I2 = R1;"))


def set272():
    # A DO loop of 16 passes after a store to block 1: a dual DM and PM
    # load, the PM word in L2 walking, the DM one in block 1 or in L2, or
    # the two loads one after the other, then 6 NOPs; the DM one first or
    # not at all.
    def q(text):
        return '"' + text + ' "'

    for dmw, dmi in (("b1", "I0"), ("l2", "I4")):
        for tag, ld in (("dual", f"R0 = DM({dmi}, M6), R2 = PM(I10, M14);"), ("seq", f"R0 = DM({dmi}, M6); R2 = PM(I10, M14);"),
                        ("pm", "R2 = PM(I10, M14);")):
            body = "DM(0x8, I0) = R1; " + ld + " NOP; NOP; NOP; NOP; NOP; {L}e: NOP;"
            v(f"pd_{dmw}_{tag}", B0, "raw", q("R3 = I2; R1 = R3; R5 = 64; R5 = R3 + R5; I10 = R5; R5 = 256; R5 = R3 + R5; I4 = R5; "
                                              "NOP; NOP; NOP; NOP; LCNTR = 16, DO {L}e UNTIL LCE; " + body + " I2 = R1;"))


def set273():
    # cctest_tsvc_s4116's inner loop, a DO loop of 16 passes: `R0 = DM(I4,
    # M6), R1 = PM(I10, M14); R1 = LSHIFT R1 BY R4; R1 = R3 + R1; I1 = R1;
    # R5 = DM(0x0, I1); F12 = F0 * F5; F9 = F9 + F12`, the PM words in L2
    # (the gather reads L2 words), the DM half's words in block 1 or L2;
    # and with the DM half or the gather left out.
    def q(text):
        return '"' + text + ' "'

    for dmw, setp in (("b1", "R2 = I0; R5 = 16; R2 = R2 + R5; I4 = R2; "), ("l2", "R2 = 512; R2 = R3 + R2; I4 = R2; ")):
        pre = ("R3 = I2; R1 = R3; R5 = 64; R5 = R3 + R5; I10 = R5; " + setp + "R4 = 0; R5 = 0; R2 = I1; DM(0x8, I0) = R2; "
               "NOP; NOP; NOP; NOP; ")
        for tag, first, gather in (("full", "R0 = DM(I4, M6), R1 = PM(I10, M14);", "R5 = DM(0x0, I1);"),
                                   ("nodm", "R1 = PM(I10, M14);", "R5 = DM(0x0, I1);"),
                                   ("nogather", "R0 = DM(I4, M6), R1 = PM(I10, M14);", "NOP;")):
            body = (first + " R1 = LSHIFT R1 BY R4; R1 = R3 + R1; I1 = R1; " + gather
                    + " F12 = F0 * F5; {L}e: F9 = F9 + F12;")
            v(f"sg_{dmw}_{tag}", B0, "raw", q(pre + "LCNTR = 16, DO {L}e UNTIL LCE; " + body + " R2 = DM(0x8, I0); I1 = R2; I2 = R1;"))


def set274():
    # cctest_tsvc_s4116's loop without its DM half, a DO loop of 16 passes:
    # `R1 = PM(I10, M14); R1 = LSHIFT R1 BY R4; R1 = R0 + R1; I1 = R1`, the
    # PM words in L2, then the gather `R5 = DM(0x0, I1)` and k NOPs, the
    # product `F12 = F0 * F5` (on the gather or not) and k NOPs, or the
    # product, the sum and k NOPs; the gather from block 1, or an L2 load
    # its address not from the PM load; and a DM load in place of the PM
    # load.
    def q(text):
        return '"' + text + ' "'

    def body(tail):
        return " ".join(tail[:-1] + ["{L}e: " + tail[-1]])

    ga, mul, mui, add = "R5 = DM(0x0, I1);", "F12 = F0 * F5;", "F12 = F0 * F6;", "F9 = F9 + F12;"
    vs = {}
    for k in range(7):
        vs[f"g_k{k}"] = ("pm", "l2", [ga] + ["NOP;"] * k)
    for k in range(5):
        vs[f"gm_k{k}"] = ("pm", "l2", [ga, mul] + ["NOP;"] * k)
    vs["gi_k0"] = ("pm", "l2", [ga, mui])
    vs["gi_k1"] = ("pm", "l2", [ga, mui, add])
    for k in range(4):
        vs[f"gma_k{k}"] = ("pm", "l2", [ga, mul, add] + ["NOP;"] * k)
    vs["g1_ma"] = ("pm", "b1", [ga, mul, add])
    vs["nd_ma"] = ("pm", "l2", ["R5 = DM(0x0, I4);", mul, add])
    vs["nd_k1"] = ("pm", "l2", ["R5 = DM(0x0, I4);", "NOP;"])
    vs["dm_gma"] = ("dm", "l2", [ga, mul, add])
    vs["dm_g_k1"] = ("dm", "l2", [ga, "NOP;"])
    for tag, (ld, gw, tail) in vs.items():
        first = "R1 = PM(I10, M14);" if ld == "pm" else "R1 = DM(I4, M6);"
        base = "R0 = R3; " if gw == "l2" else "R0 = I0; "
        pre = ("R3 = I2; R5 = 64; R5 = R3 + R5; I10 = R5; " + ("I4 = R5; " if ld == "dm" else "R2 = 512; R2 = R3 + R2; I4 = R2; ")
               + base + "R4 = 0; R5 = 0; R2 = I1; DM(0x8, I0) = R2; NOP; NOP; NOP; NOP; ")
        b = first + " R1 = LSHIFT R1 BY R4; R1 = R0 + R1; I1 = R1; " + body(tail)
        v(f"sh_{tag}", B0, "raw", q(pre + "LCNTR = 16, DO {L}e UNTIL LCE; " + b + " R2 = DM(0x8, I0); I1 = R2; I2 = R3;"))


def set275():
    # DO loops of 16 passes.  An L2 load walking through I4, or of one
    # word; through I1 written from `R1 = R1 + R2` just before (R2 1 or
    # 0), a NOP between either pair, or I1 written a pass before; a PM
    # and a DM load walking, in line or dual; set 274's g_k0 and g_k3,
    # and those with the gather of one word (`LSHIFT BY -32`).  Then a
    # dual move with its DM half in block 1 or L2 and its PM half in block
    # 2, or a PM load from block 2, 4 NOPs before a PM load from L2.
    def q(text):
        return '"' + text + ' "'

    def body(ins):
        return " ".join(ins[:-1] + ["{L}e: " + ins[-1]])

    ga = "R5 = DM(0x0, I1);"
    ch = ["R1 = PM(I10, M14);", "R1 = LSHIFT R1 BY R4;", "R1 = R0 + R1;", "I1 = R1;", ga]
    vs = {"wk": (1, 0, ["R5 = DM(I4, M6);", "NOP;", "NOP;", "NOP;"]),
          "wk0": (1, 0, ["R5 = DM(I4, M5);", "NOP;", "NOP;", "NOP;"]),
          "inc": (1, 0, ["R1 = R1 + R2;", "I1 = R1;", ga, "NOP;", "NOP;", "NOP;"]),
          "inc0": (0, 0, ["R1 = R1 + R2;", "I1 = R1;", ga, "NOP;", "NOP;", "NOP;"]),
          "inc_n1": (1, 0, ["R1 = R1 + R2;", "NOP;", "I1 = R1;", ga, "NOP;", "NOP;"]),
          "inc_n2": (1, 0, ["R1 = R1 + R2;", "I1 = R1;", "NOP;", ga, "NOP;", "NOP;"]),
          "old": (1, 0, ["I1 = R1;", ga, "R1 = R1 + R2;", "NOP;", "NOP;", "NOP;"]),
          "two": (1, 0, ["R1 = PM(I10, M14);", "R5 = DM(I4, M6);", "NOP;", "NOP;", "NOP;"]),
          "two_dual": (1, 0, ["R5 = DM(I4, M6), R1 = PM(I10, M14);", "NOP;", "NOP;", "NOP;", "NOP;"]),
          "ch_k0": (1, 0, ch),
          "ch_k3": (1, 0, ch + ["NOP;", "NOP;", "NOP;"]),
          "chs_k0": (1, -32, ch),
          "chs_k3": (1, -32, ch + ["NOP;", "NOP;", "NOP;"])}
    for tag, (inc, sh, ins) in vs.items():
        pre = (f"R3 = I2; R5 = 64; R5 = R3 + R5; I10 = R5; R2 = 512; R2 = R3 + R2; I4 = R2; R1 = R3; R0 = R3; R4 = {sh}; "
               f"R2 = I1; DM(0x8, I0) = R2; R2 = {inc}; NOP; NOP; NOP; NOP; ")
        v(f"ea_{tag}", B0, "raw", q(pre + "LCNTR = 16, DO {L}e UNTIL LCE; " + body(ins) + " R2 = DM(0x8, I0); I1 = R2;"))
    xs = {"none": "NOP;", "b1b2": "R0 = DM(I0, M5), R2 = PM(I8, M13);", "l2b2": "R0 = DM(I4, M5), R2 = PM(I8, M13);",
          "pb2": "R2 = PM(I8, M13);"}
    for tag, x in xs.items():
        b = x + " NOP; NOP; NOP; NOP; R4 = PM(I10, M14); NOP; NOP; NOP; {L}e: NOP;"
        v(f"eb_{tag}", B0, "raw", q("R3 = I2; R5 = 64; R5 = R3 + R5; I10 = R5; R2 = I4; I8 = R2; I4 = R3; NOP; NOP; NOP; NOP; "
                                    "LCNTR = 16, DO {L}e UNTIL LCE; " + b + " R2 = I8; I4 = R2;"))


def set276():
    # DO loops of 16 passes: an L2 load through I1 written from R1 k
    # instructions before, R1 stepping a word a pass; I1 written with a
    # block 1 address after the load, read through or not; and I1 written
    # with one L2 word every pass after a load from L2 walking.
    def q(text):
        return '"' + text + ' "'

    def body(ins):
        return " ".join(ins[:-1] + ["{L}e: " + ins[-1]])

    ga = "R5 = DM(0x0, I1);"
    vs = {f"k{k}": ["R1 = R1 + R2;", "I1 = R1;"] + ["NOP;"] * k + [ga] + ["NOP;"] * (5 - k) for k in range(5)}
    vs["alt"] = ["I1 = R1;", ga, "I1 = R4;", "NOP;", "NOP;", "NOP;"]
    vs["alt_rd"] = ["I1 = R1;", ga, "I1 = R4;", "R0 = DM(0x0, I1);", "NOP;", "NOP;"]
    vs["keep"] = ["R5 = DM(I4, M6);", "I1 = R1;", "R0 = DM(0x0, I1);", "NOP;", "NOP;", "NOP;"]
    vs["keep_k0"] = ["I1 = R1;", "R0 = DM(0x0, I1);", "NOP;", "NOP;", "NOP;", "NOP;"]
    for tag, ins in vs.items():
        step = "1" if tag[0] == "k" else "0"
        pre = (f"R3 = I2; R2 = 512; R2 = R3 + R2; I4 = R2; R1 = R3; R4 = I0; "
               f"R2 = I1; DM(0x8, I0) = R2; R2 = {step}; NOP; NOP; NOP; NOP; ")
        v(f"ei_{tag}", B0, "raw", q(pre + "LCNTR = 16, DO {L}e UNTIL LCE; " + body(ins) + " R2 = DM(0x8, I0); I1 = R2;"))


def set277():
    # Set 276's load through I1 written from R1 k instructions before, k
    # 5 to 16; I1 moved a word a pass by MODIFY or by the load's own post-
    # modify instead.
    def q(text):
        return '"' + text + ' "'

    def body(ins):
        return " ".join(ins[:-1] + ["{L}e: " + ins[-1]])

    ga = "R5 = DM(0x0, I1);"
    vs = {f"k{k}": ["R1 = R1 + R2;", "I1 = R1;"] + ["NOP;"] * k + [ga, "NOP;"] for k in (5, 6, 7, 8, 10, 12, 16)}
    vs["mod"] = ["MODIFY(I1, M6);", ga, "NOP;", "NOP;", "NOP;", "NOP;"]
    vs["post"] = ["R5 = DM(I1, M6);", "NOP;", "NOP;", "NOP;", "NOP;", "NOP;"]
    for tag, ins in vs.items():
        pre = "R3 = I2; R1 = R3; R2 = I1; DM(0x8, I0) = R2; I1 = R3; R2 = 1; NOP; NOP; NOP; NOP; NOP; NOP; NOP; NOP; "
        v(f"ek_{tag}", B0, "raw", q(pre + "LCNTR = 16, DO {L}e UNTIL LCE; " + body(ins) + " R2 = DM(0x8, I0); I1 = R2;"))


def set278():
    # DO loops of 16 passes: two loads through I1, I1 written with one L2
    # word before the first and another before the second; two loads
    # walking through I4 by their post-modify; a load through I1 written
    # with one L2 word, then a load through I4 walking.
    def q(text):
        return '"' + text + ' "'

    def body(ins):
        return " ".join(ins[:-1] + ["{L}e: " + ins[-1]])

    vs = {"two_inst": ["I1 = R1;", "R5 = DM(0x0, I1);", "I1 = R4;", "R0 = DM(0x0, I1);", "NOP;", "NOP;"],
          "one_inst": ["I1 = R1;", "R5 = DM(0x0, I1);", "I1 = R4;", "NOP;", "NOP;", "NOP;"],
          "unroll": ["R5 = DM(I4, M6);", "R0 = DM(I4, M6);", "NOP;", "NOP;", "NOP;", "NOP;"],
          "unroll1": ["R5 = DM(I4, M6);", "NOP;", "NOP;", "NOP;", "NOP;", "NOP;"]}
    for tag, ins in vs.items():
        pre = ("R3 = I2; R2 = 512; R2 = R3 + R2; I4 = R2; R1 = R3; R4 = 64; R4 = R3 + R4; "
               "R2 = I1; DM(0x8, I0) = R2; NOP; NOP; NOP; NOP; ")
        v(f"en_{tag}", B0, "raw", q(pre + "LCNTR = 16, DO {L}e UNTIL LCE; " + body(ins) + " R2 = DM(0x8, I0); I1 = R2;"))


def set279():
    # DO loops of 16 passes: a load from L2 through I1 written from R1
    # just before, R1 stepping 0 to 4 bytes a pass from a word's first
    # byte or from its second; the same load walking by post-modify from
    # the second byte.
    def q(text):
        return '"' + text + ' "'

    def body(ins):
        return " ".join(ins[:-1] + ["{L}e: " + ins[-1]])

    ga = "R5 = DM(0x0, I1);"
    for off in (0, 1):
        for step in (0, 1, 2, 4):
            ins = ["R1 = R1 + R2;", "I1 = R1;", ga, "NOP;", "NOP;", "NOP;"]
            pre = (f"R3 = I2; R1 = {off}; R1 = R3 + R1; R2 = I1; DM(0x8, I0) = R2; R2 = {step}; "
                   "NOP; NOP; NOP; NOP; ")
            v(f"eu_o{off}_s{step}", B0, "raw", q(pre + "LCNTR = 16, DO {L}e UNTIL LCE; " + body(ins) + " R2 = DM(0x8, I0); I1 = R2;"))
    for off in (0, 1):
        pre = f"R3 = I2; R1 = {off}; R1 = R3 + R1; R2 = I1; DM(0x8, I0) = R2; I1 = R1; NOP; NOP; NOP; NOP; NOP; NOP; "
        v(f"eu_post_o{off}", B0, "raw", q(pre + "LCNTR = 16, DO {L}e UNTIL LCE; " + body(["R5 = DM(I1, M6);", "NOP;", "NOP;", "NOP;", "NOP;", "NOP;"])
                                         + " R2 = DM(0x8, I0); I1 = R2;"))


def set280():
    # cctest_llvm_sumarraymalloc's loop, a DO loop of 16 passes of one
    # `R0 = R0 + R1, R1 = PM(I10, M14)`, the PM words in L2, after a store
    # to block 1, a PM load from block 2 or nothing since the timer's read,
    # with a PM load from L2 just before the DO or not; and the loop of a
    # plain PM load the same ways.
    def q(text):
        return '"' + text + ' "'

    pres = {"st": "DM(I0, M6) = R1;", "pl2": "R2 = PM(I8, M13);", "none": "NOP;"}
    for tag, x in pres.items():
        for pm in (0, 1):
            for bt, b in (("add", "R0 = R0 + R1, R1 = PM(I10, M14);"), ("pm", "R1 = PM(I10, M14);")):
                v(f"sa_{bt}_{tag}_p{pm}", B0, "raw", q("R3 = I2; R5 = 64; R5 = R3 + R5; R2 = I4; I8 = R2; NOP; NOP; NOP; NOP; I10 = R5; "
                                                       + x + " NOP; NOP; " + ("R1 = PM(I10, M14); " if pm else "NOP; ")
                                                       + "LCNTR = 16, DO {L}e UNTIL LCE; {L}e: " + b + " NOP;"))


def set281():
    # cctest_gcc_dg_loop_unswitch_4's inner loop, a DO loop of 16 passes:
    # `R3 = LSHIFT R1 BY R5, R0 = PM(0x0, I8); R0 = R0 + R3; I1 = R0;
    # DM(0x0, I1) = R4; R0 = DM(0x0, I2); R0 = R0 + R3; I3 = R0; R1 = R1 +
    # R2, DM(0x0, I3) = R4`, R5 2, all of it in L2, and with one thing left out
    # (a NOP in its place), or a DM load for the PM one; then set 270's DO loop with a store to L2, or
    # a store to L2 and a load from L2, 4 NOPs before its PM load.
    def q(text):
        return '"' + text + ' "'

    def body(ins):
        return " ".join(ins[:-1] + ["{L}e: " + ins[-1]])

    full = ["R3 = LSHIFT R1 BY R5, R0 = PM(0x0, I8);", "R0 = R0 + R3;", "I1 = R0;", "DM(0x0, I1) = R4;", "R0 = DM(0x0, I2);",
            "R0 = R0 + R3;", "I3 = R0;", "R1 = R1 + R2, DM(0x0, I3) = R4;"]
    pre = ("R3 = I2; R5 = 64; R5 = R3 + R5; I8 = R5; I4 = R5; R5 = 256; R5 = R3 + R5; DM(0x0, I4) = R5; R4 = 128; R4 = R3 + R4; "
           "I4 = R4; DM(0x0, I4) = R5; I2 = R4; R1 = 0; R2 = 1; R4 = 5; R5 = 2; R0 = I1; DM(0x8, I0) = R0; "
           "NOP; NOP; NOP; NOP; NOP; NOP; NOP; NOP; ")
    vs = {"full": full, "no_st1": full[:3] + ["NOP;"] + full[4:], "no_st3": full[:7] + ["R1 = R1 + R2;"], "no_pm": ["R3 = LSHIFT R1 BY R5, R0 = DM(0x0, I4);"] + full[1:]}
    for tag, ins in vs.items():
        v(f"uw_{tag}", B0, "raw", q(pre + "LCNTR = 16, DO {L}e UNTIL LCE; " + body(ins) + " R0 = DM(0x8, I0); I1 = R0;"))
    for tag, x in (("stl2", "DM(0x40, I4) = R1;"), ("stl2_ldl2", "DM(0x40, I4) = R1; R2 = DM(0x44, I4);"), ("ldl2", "R2 = DM(0x40, I4);")):
        b = x + " NOP; NOP; NOP; NOP; R4 = PM(I10, M14); NOP; NOP; NOP; {L}e: NOP;"
        v(f"ux_{tag}", B0, "raw", q("R3 = I2; R1 = R3; R5 = 64; R5 = R3 + R5; I10 = R5; I4 = R3; NOP; NOP; NOP; NOP; "
                                    "LCNTR = 16, DO {L}e UNTIL LCE; " + b + " I2 = R1;"))


def set282():
    # DO loops of 16 passes: an L2 load of a pointer, the pointer plus a
    # step made I1 and a store through I1 to L2 (set 281's half); the
    # store left out; the pointer from block 1; the address from a
    # register, not a load; the store walking by post-modify; and the store
    # before the load.
    def q(text):
        return '"' + text + ' "'

    def body(ins):
        return " ".join(ins[:-1] + ["{L}e: " + ins[-1]])

    tail = ["R3 = LSHIFT R1 BY R5;", "R1 = R1 + R2;", "NOP;", "NOP;"]
    vs = {"dep": ["R0 = DM(0x0, I2);", "R0 = R0 + R3;", "I1 = R0;", "DM(0x0, I1) = R4;"] + tail,
          "nost": ["R0 = DM(0x0, I2);", "R0 = R0 + R3;", "I1 = R0;", "NOP;"] + tail,
          "l1": ["R0 = DM(0x20, I0);", "R0 = R0 + R3;", "I1 = R0;", "DM(0x0, I1) = R4;"] + tail,
          "reg": ["R0 = DM(0x0, I2);", "R0 = R4 + R3;", "I1 = R0;", "DM(0x0, I1) = R4;"] + tail,
          "reg_nold": ["NOP;", "R0 = R4 + R3;", "I1 = R0;", "DM(0x0, I1) = R4;"] + tail,
          "walk": ["R0 = DM(0x0, I2);", "R0 = R0 + R3;", "NOP;", "DM(I1, M6) = R4;"] + tail,
          "st_ld": ["R0 = R4 + R3;", "I1 = R0;", "DM(0x0, I1) = R4;", "R0 = DM(0x0, I2);"] + tail}
    pre = ("R0 = I1; DM(0x8, I0) = R0; R3 = I2; R4 = 256; R4 = R3 + R4; R5 = 128; R5 = R3 + R5; I4 = R5; DM(0x0, I4) = R4; "
           "I2 = R5; DM(0x20, I0) = R4; I1 = R4; R1 = 0; R2 = 1; R5 = 2; R3 = 0; NOP; NOP; NOP; NOP; NOP; NOP; NOP; NOP; ")
    for tag, ins in vs.items():
        v(f"us_{tag}", B0, "raw", q(pre + "LCNTR = 16, DO {L}e UNTIL LCE; " + body(ins) + " R0 = DM(0x8, I0); I1 = R0;"))


def set283():
    # Set 280's loop after a store to block 1, 16 passes of one or of n
    # instructions: a PM load of an L2 word walking or of one word, the
    # conflict cache on or off; a DM load of an L2 word walking; and the
    # PM load with 1 or 2 NOPs after it.
    def q(text):
        return '"' + text + ' "'

    bodies = {"pm": ["R1 = PM(I10, M14);"], "pm_same": ["R1 = PM(I10, M13);"], "dm": ["R1 = DM(I4, M6);"],
              "add_dm": ["R0 = R0 + R1, R1 = DM(I4, M6);"], "pm_n1": ["R1 = PM(I10, M14);", "NOP;"],
              "pm_n2": ["R1 = PM(I10, M14);", "NOP;", "NOP;"], "dm_n1": ["R1 = DM(I4, M6);", "NOP;"]}
    for cad in (0, 1):
        for tag, b in bodies.items():
            if cad and tag not in ("pm", "pm_n1", "dm"):
                continue
            on, off = ("BIT SET MODE2 0x10; NOP; ", " BIT CLR MODE2 0x10; NOP;") if cad else ("", "")
            v(f"so_{tag}_c{cad}", B0, "raw", q(on + "R3 = I2; R5 = 64; R5 = R3 + R5; I10 = R5; R5 = 512; R5 = R3 + R5; I4 = R5; "
                                               "NOP; NOP; NOP; NOP; DM(I0, M6) = R1; NOP; NOP; NOP; "
                                               "LCNTR = 16, DO {L}e UNTIL LCE; " + " ".join(b[:-1] + ["{L}e: " + b[-1]])
                                               + " NOP; R5 = I2; I4 = R5;" + off))


def set284():
    # DO loops of 16 passes of an access and 4 NOPs: a load from normal
    # word 0x120DC3D0 (DMC0's window) or from byte 0x20200000 (past the
    # boot ROM), a store to byte 0x20200000, a load through the
    # normal-word L2 window and from L2, from L1 block 2's mirror and from
    # block 2; and two such loads in a row.
    def q(text):
        return '"' + text + ' "'

    xs = {"nw_dmc": ("0x120DC3D0", "R0 = DM(0x0, I4);"), "b_void": ("0x20200000", "R0 = DM(0x0, I4);"),
          "b_void_st": ("0x20200000", "DM(0x0, I4) = R1;"), "nw_l2": ("0x08000100", "R0 = DM(0x0, I4);"),
          "b_l2": ("0x20000400", "R0 = DM(0x0, I4);"), "b2_mir": ("0x00360010", "R0 = DM(0x0, I4);"),
          "b2": ("0x00300010", "R0 = DM(0x0, I4);"), "nw_dmc2": ("0x120DC3D0", "R0 = DM(0x0, I4); R2 = DM(0x1, I4);"),
          "b_void2": ("0x20200000", "R0 = DM(0x0, I4); R2 = DM(0x4, I4);")}
    for tag, (a, x) in xs.items():
        v(f"vo_{tag}", B0, "raw", q(f"R2 = I4; R3 = {a}; I4 = R3; NOP; NOP; NOP; NOP; NOP; NOP; "
                                    "LCNTR = 16, DO {L}e UNTIL LCE; " + x + " NOP; NOP; NOP; {L}e: NOP; I4 = R2;"))


def set285():
    # Set 284's loops: a load from normal word 0x00100000, 0x09000000 or
    # 0x18000000, or byte 0x00280000; a byte or short-word load and store
    # at byte 0x20200000; two loads from byte 0x20200000 with 0 to 3
    # NOPs between, from two words or one; and the same from DMC0's
    # window.
    def q(text):
        return '"' + text + ' "'

    xs = {"nw_100000": ("0x00100000", "R0 = DM(0x0, I4);"), "nw_9000000": ("0x09000000", "R0 = DM(0x0, I4);"),
          "nw_18000000": ("0x18000000", "R0 = DM(0x0, I4);"), "b_280000": ("0x00280000", "R0 = DM(0x0, I4);"),
          "bw_ld": ("0x20200000", "R0 = DM(0x0, I4) (BW);"), "sw_ld": ("0x20200000", "R0 = DM(0x0, I4) (SW);"),
          "bw_st": ("0x20200000", "DM(0x0, I4) = R1 (BW);"), "sw_st": ("0x20200000", "DM(0x0, I4) = R1 (SW);"),
          "b2_same": ("0x20200000", "R0 = DM(0x0, I4); R5 = DM(0x0, I4);")}
    for k in range(4):
        xs[f"b2_k{k}"] = ("0x20200000", "R0 = DM(0x0, I4); " + "NOP; " * k + "R5 = DM(0x4, I4);")
        xs[f"d2_k{k}"] = ("0x120DC3D0", "R0 = DM(0x0, I4); " + "NOP; " * k + "R5 = DM(0x1, I4);")
    for tag, (a, x) in xs.items():
        v(f"vp_{tag}", B0, "raw", q(f"R2 = I4; R3 = {a}; I4 = R3; NOP; NOP; NOP; NOP; NOP; NOP; "
                                    "LCNTR = 16, DO {L}e UNTIL LCE; " + x + " NOP; NOP; NOP; {L}e: NOP; I4 = R2;"))


def set286():
    # Set 284's loop of a load from where the part has no memory, across
    # the normal-word and byte address spaces.
    def q(text):
        return '"' + text + ' "'

    for a in (0x00200000, 0x00800000, 0x01000000, 0x02000000, 0x03000000, 0x03FFFFF0, 0x08046000, 0x08100000, 0x08800000,
              0x09800000, 0x09FFFFF0, 0x0A000000, 0x0B000000, 0x0C000000, 0x0E000000, 0x0FFFFFF0, 0x1C000000, 0x1FFFFFF0,
              0x002A0000, 0x002B0000, 0x20200000, 0x28000000, 0x2C000000, 0x40000000, 0x50000000, 0x80000000, 0xC0000000,
              0xF0000000):
        v(f"vm_{a:08x}", B0, "raw", q(f"R2 = I4; R3 = 0x{a:08X}; I4 = R3; NOP; NOP; NOP; NOP; NOP; NOP; "
                                      "LCNTR = 16, DO {L}e UNTIL LCE; R0 = DM(0x0, I4); NOP; NOP; NOP; {L}e: NOP; I4 = R2;"))


def set287():
    # Set 154's runs of 16-bit NOPs and set 156's hardware loops of NOPs,
    # code in L2, with SYSCTL's IPORT prefetch buffer enabled around them
    # (bit 13; the boot ROM leaves it off).
    def q(text):
        return '"' + text + ' "'

    on = "R0 = DM(0x30024); R0 = BSET R0 BY 13; DM(0x30024) = R0; NOP; NOP; NOP; NOP; "
    off = " R0 = DM(0x30024); R0 = BCLR R0 BY 13; DM(0x30024) = R0;"
    T = "DM(I0, M6) = EMUCLK;"
    for pad in range(4):
        for n in range(1, 17):
            v(f"pf_n_p{pad}_n{n}", L2, "trace1", q(on + "NOP; " * pad + T + " " + "NOP; " * n + T + off))
    for n in range(1, 7):
        for pad in range(2):
            v(f"pf_hw_n{n}_p{pad}", L2, "raw", q(on + "NOP; " * pad + "LCNTR = 16, DO {L}o UNTIL LCE; LCNTR = 64, DO {L}i UNTIL LCE;"
              + " NOP;" * (n - 1) + " {L}i: NOP; {L}o: NOP;" + off))


def set288():
    # Set 154 at 16 places: code in L2, EMUCLK stamps around 1 to 20
    # 16-bit NOPs, 32-bit or 48-bit instructions in line, the start moved
    # by 0 to 15 16-bit NOPs.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ins = {"n": "NOP;", "s": "R1 = 0x7;", "w": "R0 = 0x12345678;"}
    for kn, k in ins.items():
        for pad in range(16):
            for n in range(1, 21):
                v(f"dj_{kn}_p{pad}_n{n}", L2, "trace1", q("NOP; " * pad + T + " " + (k + " ") * n + T))


def set289():
    # Code in L2 stamped instruction by instruction: 39 EMUCLK stamps
    # alone, or with 1 to 3 16-bit NOPs, 32-bit or 48-bit instructions
    # between them, or two of different lengths, the start moved by 0 to
    # 15 16-bit NOPs.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ins = {"n": "NOP;", "s": "R1 = 0x7;", "w": "R0 = 0x12345678;"}
    pats = {"t": []}
    for kn in "nsw":
        for k in range(1, 4):
            pats[kn * k] = [ins[kn]] * k
    for a, b in ("nw", "wn", "sn", "ns", "sw", "ws"):
        pats[a + b] = [ins[a], ins[b]]
    for pn, between in pats.items():
        for pad in range(16):
            v(f"lq_{pn}_p{pad}", L2, "trace", q("NOP; " * pad + " ".join(([T] + between) * 38 + [T])))


def set290():
    # Set 289's stamps right after a jump to them, the place moved by 0 to
    # 15 16-bit NOPs before the jump; and 32-bit instructions between
    # stamps with a load from block 0 or L2 after every 2nd or 4th stamp.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ins = {"n": "NOP;", "s": "R1 = 0x7;", "w": "R0 = 0x12345678;"}
    pats = {"t": []}
    for kn in "nsw":
        for k in range(1, 4):
            pats[kn * k] = [ins[kn]] * k
    for a, b in ("nw", "wn", "sn", "ns", "sw", "ws"):
        pats[a + b] = [ins[a], ins[b]]
    for pn, between in pats.items():
        for pad in range(16):
            v(f"lj_{pn}_p{pad}", L2, "trace1", q("NOP; " * pad + T + " JUMP {L}j; NOP; NOP; NOP; {L}j: "
                                                 + " ".join(([T] + between) * 37 + [T])))
    for ld, mem in (("R2 = DM(I2, M5);", "l2"), ("R2 = DM(I3, M5);", "b0")):
        for every in (2, 4):
            for pad in range(16):
                body = []
                for k in range(38):
                    body += [T, ins["s"]]
                    if k % every == every - 1:
                        body.append(ld)
                v(f"ld_{mem}_e{every}_p{pad}", L2, "trace1", q("NOP; " * pad + " ".join(body + [T])))


def set291():
    # Set 290's stamps after a jump over 48 NOPs, so that no fetch made
    # before the jump reaches them.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ins = {"n": "NOP;", "s": "R1 = 0x7;", "w": "R0 = 0x12345678;"}
    pats = {"t": []}
    for kn in "nsw":
        for k in range(1, 4):
            pats[kn * k] = [ins[kn]] * k
    for a, b in ("nw", "wn", "sn", "ns", "sw", "ws"):
        pats[a + b] = [ins[a], ins[b]]
    for pn, between in pats.items():
        for pad in range(16):
            v(f"lk_{pn}_p{pad}", L2, "trace1", q("NOP; " * pad + T + " JUMP {L}j; " + "NOP; " * 48 + "{L}j: "
                                                 + " ".join(([T] + between) * 37 + [T])))


def set292():
    # A jump over 48 NOPs after 0 to 11 pairs of a stamp and a 32-bit
    # instruction, so that it falls at each point of the fetches' rounds,
    # and stamps after it; the place moved by 0 to 7 16-bit NOPs.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    S = "R1 = 0x7;"
    for k in range(12):
        for pad in range(8):
            v(f"lm_k{k}_p{pad}", L2, "trace1", q("NOP; " * pad + " ".join([T, S] * k + [T]) + " JUMP {L}j; " + "NOP; " * 48
                                                 + "{L}j: " + " ".join([T, S] * (37 - k) + [T])))


def set293():
    # Stamps around each of a dozen kinds of instruction, in L2 code: does
    # a fetched instruction cost by its length or by its kind?
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    kinds = {"nop": "NOP;", "add": "R0 = R0 + R1;", "fadd": "F0 = F0 + F1;", "mov": "R0 = R1;",
             "pass": "R0 = PASS R1;", "imm32": "R1 = 0x7;", "imm48": "R0 = 0x12345678;",
             "ldb0": "R2 = DM(I3, M5);", "addld": "R0 = R0 + R1, R2 = DM(I3, M5);",
             "mul": "R0 = R1 * R4 (SSI);", "ireg": "I8 = I3;", "modi": "MODIFY(I3, M5);"}
    for kn, k in kinds.items():
        for pad in range(4):
            v(f"lt_{kn}_p{pad}", L2, "trace1", q("NOP; " * pad + " ".join([T, k] * 38 + [T])))


def set294():
    # Set 283's DO loops of an L2 load after a store to block 1 (or after
    # nothing since the timer's read), timed by EMUCLK stamps just before
    # the DO and after the loop, over 4, 16 and 64 passes; the conflict
    # cache on or off.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    bodies = {"pm": ["R1 = PM(I10, M14);"], "pm_same": ["R1 = PM(I10, M13);"], "dm": ["R1 = DM(I4, M6);"],
              "dm_same": ["R1 = DM(I4, M5);"], "add_pm": ["R0 = R0 + R1, R1 = PM(I10, M14);"],
              "pm_n1": ["R1 = PM(I10, M14);", "NOP;"], "dm_n1": ["R1 = DM(I4, M6);", "NOP;"],
              "pm_n2": ["R1 = PM(I10, M14);", "NOP;", "NOP;"], "dm_n2": ["R1 = DM(I4, M6);", "NOP;", "NOP;"]}
    for cad in (0, 1):
        for pre, x in (("st", "DM(I0, M6) = R1;"), ("none", "NOP;")):
            for tag, b in bodies.items():
                for n in (4, 16, 64):
                    on, off = ("BIT SET MODE2 0x10; NOP; ", " BIT CLR MODE2 0x10; NOP;") if cad else ("", "")
                    v(f"sq_{tag}_{pre}_c{cad}_n{n}", B0, "trace1",
                      q(on + "R3 = I2; R5 = 64; R5 = R3 + R5; I10 = R5; R5 = 512; R5 = R3 + R5; I4 = R5; "
                        "NOP; NOP; NOP; NOP; " + x + " NOP; NOP; NOP; " + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; "
                        + " ".join(b[:-1] + ["{L}e: " + b[-1]]) + " " + T + " NOP; R5 = I2; I4 = R5;" + off))


def set295():
    # Three-instruction DO loops of 1 to 64 passes as pair_passes makes of
    # cctest_perf_dag_reuse's loops, data in block 3 (p[7]), SIMD between
    # BIT SET and BIT CLR MODE1 0x200000 with M 2, or the same loop
    # without SIMD with M 1: a load, an add and a PM store; a dual load,
    # a subtract and a store.  EMUCLK stamps before the MODE1 write and
    # after the NOP that follows its clear.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    save = "R5 = M1; R4 = M8; R2 = M9; I4 = R2; "
    back = " M1 = R5; M8 = R4; R2 = I4; M9 = R2;"
    for simd in (0, 1):
        m = 2 if simd else 1
        on, off = ("BIT SET MODE1 0x200000; ", " BIT CLR MODE1 0x200000; NOP;") if simd else ("", " NOP;")
        for n in (1, 2, 4, 16, 64):
            a = (save + "R1 = DM(7, I5); R0 = 0x100; R0 = R1 + R0; R2 = 3; R3 = " + str(m) + "; M0 = R3; I3 = R1; M8 = R3; "
                 "I8 = R0; NOP; NOP; NOP; NOP; " + T + " " + on + "S2 = R2; LCNTR = " + str(n) + ", DO {L}e UNTIL LCE; "
                 "R3 = DM(I3, M0); R3 = R3 + R2; {L}e: PM(I8, M8) = R3;" + off + " " + T + back)
            v(f"sd_add_s{simd}_n{n}", B0, "trace1", q(a))
            b = (save + "R1 = DM(7, I5); I2 = R1; R0 = 0x100; R0 = R1 + R0; I10 = R0; R0 = 0x200; R0 = R1 + R0; R3 = "
                 + str(m) + "; M1 = R3; M9 = R3; NOP; NOP; NOP; NOP; " + T + " " + on + "I3 = R0; LCNTR = " + str(n)
                 + ", DO {L}e UNTIL LCE; R1 = DM(I2, M1), R0 = PM(I10, M9); R0 = R1 - R0; {L}e: DM(I3, M1) = R0;"
                 + off + " " + T + back)
            v(f"sd_sub_s{simd}_n{n}", B0, "trace1", q(b))


def set296():
    # Set 105's dual move first in a counter loop of 1 to 4 instructions,
    # both halves in block 2 (s) or in blocks 2 and 1 (d), 1, 2 and 8
    # passes, with SIMD on (MODE1 0x200000 set four NOPs before the first
    # stamp, cleared after the second) or off.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    pm = {"s": "PM(I10, M13)", "d": "PM(I8, M13)"}
    for simd in (0, 1):
        on, off = ("BIT SET MODE1 0x200000; NOP; NOP; NOP; NOP; ", " BIT CLR MODE1 0x200000; NOP;") if simd else ("", "")
        for blen in range(1, 5):
            for blk in ("s", "d"):
                for cnt in (1, 2, 8):
                    body = ["NOP;"] * blen
                    body[0] = f"R4 = DM(I4, M5), R3 = {pm[blk]};"
                    loop = f"LCNTR = {cnt}, DO {{L}}e UNTIL LCE; " + " ".join(body[:-1]) + " {L}e: " + body[-1]
                    v(f"dq_s{simd}_b{blen}{blk}c{cnt}", B0, "trace1", q(on + T + " " + loop + " NOP; " + T + off))


def set297():
    # Set 295's sd_sub loop with one thing changed at a time: a NOP for
    # the subtract or for the store, the store to block 1, the loads not
    # walking (M 0); SIMD or not, 1, 2, 4 and 16 passes.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    save = "R5 = M1; R4 = M8; R2 = M9; I4 = R2; "
    back = " M1 = R5; M8 = R4; R2 = I4; M9 = R2;"
    shapes = {"base": ("R0 = R1 - R0;", "DM(I3, M1) = R0;", ""), "nsub": ("NOP;", "DM(I3, M1) = R0;", ""),
              "nst": ("R0 = R1 - R0;", "NOP;", ""), "stb1": ("R0 = R1 - R0;", "DM(I3, M1) = R0;", "b1"),
              "still": ("R0 = R1 - R0;", "DM(I3, M1) = R0;", "m0")}
    for simd in (0, 1):
        m = 2 if simd else 1
        on, off = ("BIT SET MODE1 0x200000; ", " BIT CLR MODE1 0x200000; NOP;") if simd else ("", " NOP;")
        for tag, (mid, last, how) in shapes.items():
            dst = "R0 = 0x200; R0 = R1 + R0; " if how != "b1" else "R0 = I0; R2 = 0x20; R0 = R0 + R2; "
            step = "R3 = 0; M9 = R3; R3 = " + str(m) + "; M1 = R3;" if how == "m0" else "R3 = " + str(m) + "; M1 = R3; M9 = R3;"
            for n in (1, 2, 4, 16):
                b = (save + "R1 = DM(7, I5); I2 = R1; R0 = 0x100; R0 = R1 + R0; I10 = R0; " + dst + step
                     + " NOP; NOP; NOP; NOP; " + T + " " + on + "I3 = R0; LCNTR = " + str(n)
                     + ", DO {L}e UNTIL LCE; R1 = DM(I2, M1), R0 = PM(I10, M9); " + mid + " {L}e: " + last
                     + off + " " + T + back)
                v(f"se_{tag}_s{simd}_n{n}", B0, "trace1", q(b))


def set298():
    # Set 295's SIMD sd_sub loop, 2 and 8 passes, its DO 0 to 5 NOPs after
    # BIT SET MODE1 0x200000; and the same loop without SIMD after BIT CLR
    # MODE1 0x200000, a MODE1 write that changes nothing.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    save = "R5 = M1; R4 = M8; R2 = M9; I4 = R2; "
    back = " M1 = R5; M8 = R4; R2 = I4; M9 = R2;"
    for simd in (0, 1):
        m = 2 if simd else 1
        wr = "BIT SET MODE1 0x200000; " if simd else "BIT CLR MODE1 0x200000; "
        for k in range(6):
            for n in (2, 8):
                b = (save + "R1 = DM(7, I5); I2 = R1; R0 = 0x100; R0 = R1 + R0; I10 = R0; R0 = 0x200; R0 = R1 + R0; R3 = "
                     + str(m) + "; M1 = R3; M9 = R3; I3 = R0; NOP; NOP; NOP; NOP; " + T + " " + wr + "NOP; " * k
                     + "LCNTR = " + str(n) + ", DO {L}e UNTIL LCE; R1 = DM(I2, M1), R0 = PM(I10, M9); R0 = R1 - R0; "
                     "{L}e: DM(I3, M1) = R0; BIT CLR MODE1 0x200000; NOP; " + T + back)
                v(f"sf_s{simd}_k{k}_n{n}", B0, "trace1", q(b))


def set299():
    # Set 295's sd_sub and sd_add loops and set 296's dual move and two
    # NOPs, 8 passes, SIMD or not, then BIT CLR MODE1 0x200000 0 to 3 NOPs
    # after the loop, or no MODE1 write (k = 9).
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    save = "R5 = M1; R4 = M8; R2 = M9; I4 = R2; "
    back = " M1 = R5; M8 = R4; R2 = I4; M9 = R2;"
    for simd in (0, 1):
        m = 2 if simd else 1
        on = "BIT SET MODE1 0x200000; " if simd else ""
        bodies = {"sub": "R1 = DM(I2, M1), R0 = PM(I10, M9); R0 = R1 - R0; {L}e: DM(I3, M1) = R0;",
                  "add": "R3 = DM(I2, M1); R3 = R3 + R2; {L}e: PM(I10, M9) = R3;",
                  "nop": "R1 = DM(I2, M1), R0 = PM(I10, M9); NOP; {L}e: NOP;"}
        for tag, body in bodies.items():
            for k in (9, 0, 1, 2, 3):
                after = (" NOP;" * k + " BIT CLR MODE1 0x200000;") if k != 9 else ""
                if simd and k == 9:
                    continue
                b = (save + "R1 = DM(7, I5); I2 = R1; R0 = 0x100; R0 = R1 + R0; I10 = R0; R0 = 0x200; R0 = R1 + R0; R3 = "
                     + str(m) + "; M1 = R3; M9 = R3; I3 = R0; R2 = 3; NOP; NOP; NOP; NOP; " + T + " " + on
                     + "S2 = R2; LCNTR = 8, DO {L}e UNTIL LCE; " + body + after + " NOP; " + T
                     + (" BIT CLR MODE1 0x200000;" if simd and k == 9 else "") + back)
                v(f"sg_{tag}_s{simd}_k{k}", B0, "trace1", q(b))


def set300():
    # Set 295's sd_sub and sd_add loops, 8 passes, SIMD or not, moved by 0
    # to 15 16-bit NOPs before them.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    save = "R5 = M1; R4 = M8; R2 = M9; I4 = R2; "
    back = " M1 = R5; M8 = R4; R2 = I4; M9 = R2;"
    for simd in (0, 1):
        m = 2 if simd else 1
        on, off = ("BIT SET MODE1 0x200000; ", " BIT CLR MODE1 0x200000; NOP;") if simd else ("", " NOP;")
        bodies = {"sub": "R1 = DM(I2, M1), R0 = PM(I10, M9); R0 = R1 - R0; {L}e: DM(I3, M1) = R0;",
                  "add": "R3 = DM(I2, M1); R3 = R3 + R2; {L}e: PM(I10, M9) = R3;"}
        for tag, body in bodies.items():
            for pad in range(16):
                b = (save + "R1 = DM(7, I5); I2 = R1; R0 = 0x100; R0 = R1 + R0; I10 = R0; R0 = 0x200; R0 = R1 + R0; R3 = "
                     + str(m) + "; M1 = R3; M9 = R3; I3 = R0; R2 = 3; " + "NOP; " * pad + "NOP; NOP; NOP; NOP; " + T + " "
                     + on + "S2 = R2; LCNTR = 8, DO {L}e UNTIL LCE; " + body + off + " " + T + back)
                v(f"sh_{tag}_s{simd}_p{pad}", B0, "trace1", q(b))


def set301():
    # Set 295's sd_sub and sd_add loops and set 296's dual move and two
    # NOPs, 8 passes, SIMD or not, then six stamps in a row, or BIT CLR
    # MODE1 0x200000 (b) or a NOP (n) and five.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    save = "R5 = M1; R4 = M8; R2 = M9; I4 = R2; "
    back = " M1 = R5; M8 = R4; R2 = I4; M9 = R2;"
    for simd in (0, 1):
        m = 2 if simd else 1
        on = "BIT SET MODE1 0x200000; " if simd else ""
        bodies = {"sub": "R1 = DM(I2, M1), R0 = PM(I10, M9); R0 = R1 - R0; {L}e: DM(I3, M1) = R0;",
                  "add": "R3 = DM(I2, M1); R3 = R3 + R2; {L}e: PM(I10, M9) = R3;",
                  "nop": "R1 = DM(I2, M1), R0 = PM(I10, M9); NOP; {L}e: NOP;"}
        for tag, body in bodies.items():
            for first in ("t", "b", "n"):
                lead = {"t": T, "b": "BIT CLR MODE1 0x200000;", "n": "NOP;"}[first]
                tail = " BIT CLR MODE1 0x200000;" if simd and first != "b" else ""
                b = (save + "R1 = DM(7, I5); I2 = R1; R0 = 0x100; R0 = R1 + R0; I10 = R0; R0 = 0x200; R0 = R1 + R0; R3 = "
                     + str(m) + "; M1 = R3; M9 = R3; I3 = R0; R2 = 3; NOP; NOP; NOP; NOP; " + T + " " + on
                     + "S2 = R2; LCNTR = 8, DO {L}e UNTIL LCE; " + body + " " + lead + " " + " ".join([T] * 5) + tail + back)
                v(f"si_{tag}_s{simd}_{first}", B0, "trace1", q(b))


def set302():
    # DMA20 sending 1 to 8 bytes of CR LF through UART0 (FLOW 0, INT at
    # XCNT, SYNC or not), stamps at the ETBEI write that starts it and once
    # DMA_STAT shows IRQDONE, the polls between counted in R4, the first
    # poll 0 to 56 NOPs late without SYNC; and the same polling UART0_STAT
    # for TEMT after it.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for sync in (0, 1):
        for n in (1, 2, 4, 8):
            cfg = 0x100001 | (4 if sync else 0)
            for pad in (range(0, 64, 8) if not sync else (0,)):
              v(f"ud_s{sync}_n{n}" + (f"_d{pad}" if pad else ""), B0, "trace1", q(
                "R2 = DM(1, I5); R3 = 0xA0D0A0D; DM(0, I2) = R3; DM(1, I2) = R3; "
                "I4 = 0x31026080; DM(1, I4) = R2; R3 = " + str(n) + "; DM(3, I4) = R3; R3 = 1; DM(4, I4) = R3; "
                f"R3 = 0x{cfg:X}; DM(2, I4) = R3; I4 = 0x310260B0; R1 = 1; R4 = 0; NOP; NOP; NOP; NOP; " + T
                + " R3 = 2; DM(0x31003018) = R3; " + "NOP; " * pad + "{L}w: R4 = R4 + R1; R0 = DM(I4, M5); R0 = R0 AND R1; IF EQ JUMP {L}w; "
                + T + " R1 = 0x80; {L}t: R0 = DM(0x31003008); R0 = R0 AND R1; IF EQ JUMP {L}t; " + T
                + " DM(I0, M6) = R4; R3 = 2; DM(0x3100301C) = R3; R3 = 1; DM(I4, M5) = R3; R3 = 0; DM(0x31026088) = R3;"))


def set303():
    # W2B and B2W (Type 7d) on I4 and B4, into another register, beside a
    # compute; W2B of normal-word addresses and B2W of byte ones across
    # the spaces and at the ends of each range, ILADI masked and its IRPTL
    # bit stored after the value; then set 286's loop of a load from
    # where the part has no memory, at more places.
    def q(text):
        return '"' + text + ' "'

    for x in (0x00090000, 0x00800000):
        for name, op in (("ib", "I4 = B2W(I4);"), ("iw", "I4 = W2B(I4);"), ("bb", "B4 = B2W(B4);"), ("bw", "B4 = W2B(B4);"),
                         ("i2", "I2 = W2B(I4);"), ("c", "R1 = R1 + R1, I4 = W2B(I4);")):
            v(f"ac_{name}_{x:08x}", B0, "vals", q(f"R5 = B4; R3 = 0x{x:08X}; B4 = R3; I2 = R3; NOP; NOP; NOP; NOP; {op} "
                                                 "NOP; NOP; NOP; NOP; R0 = I4; DM(I0, M6) = R0; R0 = B4; DM(I0, M6) = R0; "
                                                 "R0 = I2; DM(I0, M6) = R0; DM(I0, M6) = R1; B4 = R5;"))
    nw = (0x00000000, 0x00010000, 0x00030000, 0x0003FFFF, 0x00040000, 0x00048000, 0x0004FFFF, 0x00060000, 0x0007FFFF,
          0x00080000, 0x0008FFFF, 0x000B0000, 0x000C0000, 0x000E0000, 0x000FFFFF, 0x00100000, 0x00200000, 0x0023FFFF,
          0x003FFFFF, 0x00400000, 0x00800000, 0x00980000, 0x00FFFFFF, 0x01000000, 0x01800000, 0x01FFFFFF, 0x02000000,
          0x03FFFFFF, 0x04000000, 0x07FFFFFF, 0x08000000, 0x09000000, 0x0A000000, 0x0C000000, 0x0FFFFFFF, 0x10000000,
          0x14000000, 0x17FFFFFF, 0x18000000, 0x1FFFFFFF)
    by = (0x00000000, 0x00100000, 0x001FFFFC, 0x00200000, 0x0023FFFC, 0x00280000, 0x003FFFFC, 0x00400000, 0x01000000,
          0x10000000, 0x1FFFFFFC, 0x20000000, 0x20000001, 0x20000004, 0x28000000, 0x3FFFFFFC, 0x40000000, 0x43FFFFFC,
          0x44000000, 0x4FFFFFFC, 0x50000000, 0x57FFFFFC, 0x58000000, 0x60000000, 0x6FFFFFFC, 0x70000000, 0x80000000,
          0x9FFFFFFC, 0xA0000000, 0xBFFFFFFC, 0xC0000000, 0xDFFFFFFC, 0xE0000000, 0xFFFFFFFC)
    for name, xs, op in (("w2b", nw, "W2B"), ("b2w", by, "B2W")):
        for x in xs:
            v(f"{name}_{x:08x}", B0, "vals", q(f"R5 = IMASK; BIT CLR IMASK 0x100; NOP; NOP; R3 = 0x{x:08X}; I4 = R3; NOP; NOP; NOP; NOP; "
                                               f"I4 = {op}(I4); NOP; NOP; NOP; NOP; NOP; NOP; R0 = I4; DM(I0, M6) = R0; "
                                               "R0 = IRPTL; R4 = 0x100; R0 = R0 AND R4; DM(I0, M6) = R0; BIT CLR IRPTL 0x100; NOP; NOP; IMASK = R5;"))
    for a in (0x00040000, 0x00100000, 0x00180000, 0x00400000, 0x09000000, 0x0C000000, 0x0E000000, 0x00200000, 0x00210000,
              0x22000000, 0x24000000, 0x26000000, 0x81000000, 0xA0000000):
        v(f"vm_{a:08x}", B0, "raw", q(f"R2 = I4; R3 = 0x{a:08X}; I4 = R3; NOP; NOP; NOP; NOP; NOP; NOP; "
                                      "LCNTR = 16, DO {L}e UNTIL LCE; R0 = DM(0x0, I4); NOP; NOP; NOP; {L}e: NOP; I4 = R2;"))

def set304():
    # Code in L2 stamped as in set 289, a decode stall of known length in
    # it: m pairs of a DAG register loaded from L1 and used at once (4
    # cycles each), against the same pairs not using it, after 12 stamps
    # of 16-bit, 32-bit or 48-bit code; and 16 stamps of one length
    # turning into 23 of another.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ctx = {"t": [], "nn": ["NOP;", "NOP;"], "w": ["R0 = 0x12345678;"]}
    for cn, between in ctx.items():
        for m in (1, 3, 6):
            for dep in (0, 1):
                x = ("I4 = DM(0, I5); R0 = DM(0, I4);" if dep else "I4 = DM(0, I5); R0 = DM(0, I3);") * m
                for pad in range(3):
                    v(f"ds_{cn}_m{m}_d{dep}_p{pad}", L2, "trace",
                      q("NOP; " * pad + " ".join(([T] + between) * 12 + [x] + ([T] + between) * 26 + [T])))
    runs = {"nn": ["NOP;", "NOP;"], "t": [], "ww": ["R0 = 0x12345678;", "R0 = 0x12345678;"]}
    for a, b in (("nn", "ww"), ("ww", "nn"), ("t", "ww"), ("ww", "t")):
        for pad in range(4):
            v(f"tr_{a}_{b}_p{pad}", L2, "trace", q("NOP; " * pad + " ".join(([T] + runs[a]) * 16 + ([T] + runs[b]) * 22 + [T])))


def set305():
    # Code in L2 as in set 289, FADDR stored after each EMUCLK stamp, or
    # alone after each instruction group: where the fetch engine is when
    # each instruction runs.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    F = "DM(I0, M6) = FADDR;"
    ins = {"n": "NOP;", "s": "R1 = 0x7;", "w": "R0 = 0x12345678;"}
    pats = {"t": [], "n": ["NOP;"], "nn": ["NOP;", "NOP;"], "s": [ins["s"]], "w": [ins["w"]], "ww": [ins["w"]] * 2}
    for pn, between in pats.items():
        for pad in range(3):
            v(f"fa_{pn}_p{pad}", L2, "vals40", q("NOP; " * pad + " ".join(([T, F] + between) * 19 + [T, F])))
            v(f"fo_{pn}_p{pad}", L2, "vals40", q("NOP; " * pad + " ".join(([F] + between) * 39 + [F])))


def set306():
    # Code in L2: a load from L2 data (or from block 0, against it) used
    # at once, after 12 stamps of 16-bit, 32-bit or 48-bit code and 0 to 5
    # NOPs, to see whether the port is busy between fetch arrivals; and
    # FADDR stored one or two NOPs after each stamp.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    F = "DM(I0, M6) = FADDR;"
    ctx = {"t": [], "nn": ["NOP;", "NOP;"], "w": ["R0 = 0x12345678;"]}
    for cn, between in ctx.items():
        for k in range(6):
            for src, x in (("l2", "R4 = DM(0, I2); R5 = R4;"), ("l1", "R4 = DM(0, I3); R5 = R4;")):
                v(f"dl_{cn}_k{k}_{src}", L2, "trace",
                  q(" ".join(([T] + between) * 12 + ["NOP;"] * k + [x] + ([T] + between) * 26 + [T])))
    for pn, body in (("nf", ["NOP;", F]), ("nnf", ["NOP;", "NOP;", F]), ("wf", ["R0 = 0x12345678;", F])):
        for pad in range(3):
            v(f"fb_{pn}_p{pad}", L2, "vals40", q("NOP; " * pad + " ".join(([T] + body) * 20)))


def set307():
    # Set 289's stamps with one or two 16-bit NOPs, the NOPs before, after
    # or around the stamp, at 6 places.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    N = "NOP;"
    pats = {"tn": [T, N], "nt": [N, T], "tnn": [T, N, N], "ntn": [N, T, N], "nnt": [N, N, T]}
    for pn, group in pats.items():
        for pad in range(6):
            v(f"ng_{pn}_p{pad}", L2, "trace", q("NOP; " * pad + " ".join(group * 39 + [T])))


def set308():
    # Set 289's stamps in groups of 12 or 16 bytes of 16-bit, 32-bit and
    # 48-bit instructions, at 8 places.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    N, S, W = "NOP;", "R1 = 0x7;", "R0 = 0x12345678;"
    pats = {"ss": [T, S, S], "wn": [T, W, N], "nnnn": [T] + [N] * 4,
            "sss": [T, S, S, S], "ww": [T, W, W], "n6": [T] + [N] * 6}
    for pn, group in pats.items():
        for pad in range(8):
            v(f"wg_{pn}_p{pad}", L2, "trace", q("NOP; " * pad + " ".join(group * 38 + [T])))


def set309():
    # Set 289's stamps between 48-bit instructions, an immediate load or
    # a compute with a load from block 0, one 16-bit NOP among them or
    # none, at 4 places.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    N, W, X = "NOP;", "R0 = 0x12345678;", "R5 = R5 + R1, R4 = DM(I3, M5);"
    pats = {"x": [T, X], "xx": [T, X, X], "w": [T, W], "wwn": [T, W, W, N], "wnw": [T, W, N, W], "nww": [T, N, W, W],
            "wwwn": [T, W, W, W, N], "xxn": [T, X, X, N]}
    for pn, group in pats.items():
        for pad in range(4):
            v(f"lw_{pn}_p{pad}", L2, "trace", q("NOP; " * pad + " ".join(group * 38 + [T])))


def set310():
    # cctest_perf_afft_dif_g's jammed inner loop (64 passes, SIMD or not),
    # run twice from the stamp before its MODE1 write, after FLUSH CACHE
    # or not, with all four PM accesses or one of them left out: what its
    # first run costs with the conflict cache cold.  Data in blocks 2 (DM)
    # and 3 (PM), every modifier 0.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    save = "DM(0, I3) = R8; DM(1, I3) = R9; DM(2, I3) = R10; DM(3, I3) = R12; DM(4, I3) = R13; "
    back = " R8 = DM(0, I3); R9 = DM(1, I3); R10 = DM(2, I3); R12 = DM(3, I3); R13 = DM(4, I3);"
    ptr = ("R1 = DM(7, I5); I8 = R1; R0 = 0x40; R0 = R1 + R0; I9 = R0; R0 = I4; R1 = 0x20; R0 = R0 + R1; I2 = R0; "
           "R4 = 3; R5 = 5; R8 = 0; R9 = 0; R10 = 0; R12 = 0; R13 = 0; R0 = 0; R1 = 0; ")
    full = {"ld1": ("R12 = DM(I2, M5), R10 = PM(I8, M13);", "R12 = DM(I2, M5);"),
            "ld2": ("F1 = F8 - F12, R13 = PM(I9, M13);", "F1 = F8 - F12;"),
            "st1": ("F0 = F8 - F12, PM(I8, M13) = R10;", "F0 = F8 - F12;"),
            "st2": ("{L}e: PM(I9, M13) = R1;", "{L}e: NOP;")}
    for simd in (1, 0):
        on, off = ("BIT SET MODE1 0x200000;", "BIT CLR MODE1 0x200000;") if simd else ("NOP;", "NOP;")
        for flush in (1, 0):
            for drop in ("none", "ld1", "ld2", "st1", "st2"):
                ins = {k: (b if k == drop else a) for k, (a, b) in full.items()}
                loop = ("S5 = R1; " + on + " S4 = R0; LCNTR = 0x40, DO {L}e UNTIL LCE; R8 = DM(I4, M5); " + ins["ld1"] + " "
                        + ins["ld2"] + " F0 = F10 - F13; F8 = F1 * F5, F9 = F8 + F12; F12 = F0 * F4; "
                        "F1 = F1 * F4, F10 = F10 + F13; F13 = F0 * F5, DM(I4, M5) = R9; " + ins["st1"] + " "
                        "F1 = F1 + F13, DM(I2, M5) = R0; " + ins["st2"] + " " + off + " NOP; ")
                b = (save + ptr + ("FLUSH CACHE; NOP; NOP; NOP; " if flush else "") + T + " " + loop + T + " "
                     + loop.replace("{L}e", "{L}f") + T + back)
                v(f"jl_s{simd}_f{flush}_{drop}", B0, "trace1", q(b))


def set311():
    # Set 310's loop with a stamp before its MODE1 write, one before the
    # DO, one right after the loop and one after the MODE1 write that
    # ends it: 1, 2, 3 or 64 passes, SIMD or not, the closing PM store
    # kept or left out.  Where its runs' cycles fall: entry, body, exit.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    save = "DM(0, I3) = R8; DM(1, I3) = R9; DM(2, I3) = R10; DM(3, I3) = R12; DM(4, I3) = R13; "
    back = " R8 = DM(0, I3); R9 = DM(1, I3); R10 = DM(2, I3); R12 = DM(3, I3); R13 = DM(4, I3);"
    ptr = ("R1 = DM(7, I5); I8 = R1; R0 = 0x40; R0 = R1 + R0; I9 = R0; R0 = I4; R1 = 0x20; R0 = R0 + R1; I2 = R0; "
           "R4 = 3; R5 = 5; R8 = 0; R9 = 0; R10 = 0; R12 = 0; R13 = 0; R0 = 0; R1 = 0; ")
    for simd in (1, 0):
        on, off = ("BIT SET MODE1 0x200000;", "BIT CLR MODE1 0x200000;") if simd else ("NOP;", "NOP;")
        for st in (1, 0):
            last = "{L}e: PM(I9, M13) = R1;" if st else "{L}e: NOP;"
            for n in (1, 2, 3, 64):
                b = (save + ptr + T + " S5 = R1; " + on + " S4 = R0; " + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; R8 = DM(I4, M5); "
                     "R12 = DM(I2, M5), R10 = PM(I8, M13); F1 = F8 - F12, R13 = PM(I9, M13); F0 = F10 - F13; "
                     "F8 = F1 * F5, F9 = F8 + F12; F12 = F0 * F4; F1 = F1 * F4, F10 = F10 + F13; F13 = F0 * F5, DM(I4, M5) = R9; "
                     "F0 = F8 - F12, PM(I8, M13) = R10; F1 = F1 + F13, DM(I2, M5) = R0; " + last + " " + T + " " + off
                     + " NOP; " + T + " " + T + back)
                v(f"je_s{simd}_p{st}_n{n}", B0, "trace1", q(b))


def set312():
    # Set 311's loop, 2 passes, the closing PM store left out, each of its
    # instructions in turn a NOP, or all of them: which one the board's two
    # cycles a run more than selsim's belong to.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    save = "DM(0, I3) = R8; DM(1, I3) = R9; DM(2, I3) = R10; DM(3, I3) = R12; DM(4, I3) = R13; "
    back = " R8 = DM(0, I3); R9 = DM(1, I3); R10 = DM(2, I3); R12 = DM(3, I3); R13 = DM(4, I3);"
    ptr = ("R1 = DM(7, I5); I8 = R1; R0 = 0x40; R0 = R1 + R0; I9 = R0; R0 = I4; R1 = 0x20; R0 = R0 + R1; I2 = R0; "
           "R4 = 3; R5 = 5; R8 = 0; R9 = 0; R10 = 0; R12 = 0; R13 = 0; R0 = 0; R1 = 0; ")
    body = ["R8 = DM(I4, M5);", "R12 = DM(I2, M5), R10 = PM(I8, M13);", "F1 = F8 - F12, R13 = PM(I9, M13);", "F0 = F10 - F13;",
            "F8 = F1 * F5, F9 = F8 + F12;", "F12 = F0 * F4;", "F1 = F1 * F4, F10 = F10 + F13;", "F13 = F0 * F5, DM(I4, M5) = R9;",
            "F0 = F8 - F12, PM(I8, M13) = R10;", "F1 = F1 + F13, DM(I2, M5) = R0;", "NOP;"]
    for k in [None, "all"] + list(range(10)):
        b2 = ["NOP;" if k == "all" or k == j else x for j, x in enumerate(body)]
        b2[-1] = "{L}e: " + b2[-1]
        b = (save + ptr + T + " S5 = R1; NOP; S4 = R0; " + T + " LCNTR = 2, DO {L}e UNTIL LCE; " + " ".join(b2) + " " + T
             + " NOP; NOP; " + T + " " + T + back)
        v(f"jn_{'base' if k is None else k}", B0, "trace1", q(b))


def set313():
    # Loops of 11 instructions, 1 or 2 passes, NOPs but for set 312's PM
    # accesses alone or together: a PM load at place 1 or 2 or both, the
    # dual DM and PM load at 1, it and the compute with a PM load at 2,
    # with the DM load at 0, the PM store at 8 alone and with them.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    save = "DM(0, I3) = R8; DM(1, I3) = R9; DM(2, I3) = R10; DM(3, I3) = R12; DM(4, I3) = R13; "
    back = " R8 = DM(0, I3); R9 = DM(1, I3); R10 = DM(2, I3); R12 = DM(3, I3); R13 = DM(4, I3);"
    ptr = ("R1 = DM(7, I5); I8 = R1; R0 = 0x40; R0 = R1 + R0; I9 = R0; R0 = I4; R1 = 0x20; R0 = R0 + R1; I2 = R0; "
           "R4 = 3; R5 = 5; R8 = 0; R9 = 0; R10 = 0; R12 = 0; R13 = 0; R0 = 0; R1 = 0; ")
    P1, P2 = "R10 = PM(I8, M13);", "R13 = PM(I9, M13);"
    D1, C2 = "R12 = DM(I2, M5), R10 = PM(I8, M13);", "F1 = F8 - F12, R13 = PM(I9, M13);"
    D0, S8 = "R8 = DM(I4, M5);", "F0 = F8 - F12, PM(I8, M13) = R10;"
    shapes = {"p1": {1: P1}, "p2": {2: P2}, "p12": {1: P1, 2: P2}, "d1": {1: D1}, "d1c2": {1: D1, 2: C2},
              "d0d1c2": {0: D0, 1: D1, 2: C2}, "s8": {8: S8}, "d0d1c2s8": {0: D0, 1: D1, 2: C2, 8: S8}}
    for tag, ins in shapes.items():
        for n in (1, 2):
            b2 = [ins.get(j, "NOP;") for j in range(11)]
            b2[-1] = "{L}e: " + b2[-1]
            b = (save + ptr + T + " S5 = R1; NOP; S4 = R0; " + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(b2) + " "
                 + T + " NOP; NOP; " + T + " " + T + back)
            v(f"jq_{tag}_n{n}", B0, "trace1", q(b))


def set314():
    # DO loops of L = 6, 8 or 11 instructions, NOPs but for one PM load at
    # place k, 1, 2 or 3 passes, timed from a stamp before the DO to one
    # right after the loop and on to one two instructions later: which
    # fetch a PM access in a hardware loop puts off, pass by pass.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ptr = "R1 = DM(7, I5); I8 = R1; "
    for ln in (6, 8, 11):
        for k in range(ln):
            for n in (1, 2, 3):
                b2 = ["R0 = PM(I8, M13);" if j == k else "NOP;" for j in range(ln)]
                b2[-1] = "{L}e: " + b2[-1]
                b = (ptr + "NOP; NOP; NOP; NOP; " + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(b2) + " " + T
                     + " NOP; NOP; " + T + " " + T)
                v(f"jk_l{ln}_k{k}_n{n}", B0, "trace1", q(b))


def set315():
    # A PM load at place 1 of a loop of 11, 2 passes: set 314's shape
    # (into R0, 4 NOPs before the stamp) turned into set 313's (into R10,
    # S5/S4 written before the DO, R8 to R13 kept in the stack array) a
    # step at a time, each 0 to 3 NOPs further on.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    save = "DM(0, I3) = R8; DM(1, I3) = R9; DM(2, I3) = R10; DM(3, I3) = R12; DM(4, I3) = R13; "
    back = " R8 = DM(0, I3); R9 = DM(1, I3); R10 = DM(2, I3); R12 = DM(3, I3); R13 = DM(4, I3);"
    ptr = "R1 = DM(7, I5); I8 = R1; "
    steps = {"a": ("R0", "", "NOP; NOP; NOP; NOP; ", ""), "b": ("R10", save, "NOP; NOP; NOP; NOP; ", back),
             "c": ("R0", "", "S5 = R1; NOP; S4 = R0; ", ""), "d": ("R10", save, "S5 = R1; NOP; S4 = R0; ", back)}
    for tag, (rd, sv, pre, bk) in steps.items():
        for pad in range(4):
            b2 = [f"{rd} = PM(I8, M13);" if j == 1 else "NOP;" for j in range(11)]
            b2[-1] = "{L}e: " + b2[-1]
            b = ("NOP; " * pad + sv + ptr + pre + T + " LCNTR = 2, DO {L}e UNTIL LCE; " + " ".join(b2) + " " + T
                 + " NOP; NOP; " + T + " " + T + bk)
            v(f"jm_{tag}_p{pad}", B0, "trace1", q(b))


def set316():
    # cctest_perf_compare_loops's loops 87 (6 instructions, the PM load at
    # place 1, conditional computes) and 63 (7, the PM load first) with
    # their data in block 3, 1, 2 or 8 passes, the count an immediate or
    # in a register, each also with its conditional computes made NOPs,
    # timed from a stamp before the DO to one right after the loop and on.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ptr = "R1 = DM(7, I5); I10 = R1; R4 = 3; R5 = 5; R7 = 7; R0 = 1; F4 = FLOAT R4; F5 = FLOAT R5; F7 = FLOAT R7; "
    l87 = ["IF LT R6 = PASS R5;", "COMP (F7, F7), R0 = PM(I10, M14);", "IF NE R6 = PASS R5;", "F7 = F0 * F4;", "R5 = PASS R6;",
           "R6 = PASS R7;"]
    l63 = ["R0 = PM(I10, M14);", "F7 = F0 * F4;", "R6 = PASS R7;", "COMP (F5, F7);", "IF LT R6 = PASS R5;", "COMP (F7, F7);",
           "IF NE R6 = PASS R5;"]
    plain = {"IF LT R6 = PASS R5;": "NOP;", "IF NE R6 = PASS R5;": "NOP;"}
    for tag, body in (("l87", l87), ("l63", l63)):
        for cn in (0, 1):
            b2 = [plain.get(x, x) if cn else x for x in body]
            b2[-1] = "{L}e: " + b2[-1]
            for reg in (0, 1):
                for n in (1, 2, 8):
                    count = f"R2 = {n}; LCNTR = R2, DO {{L}}e UNTIL LCE;" if reg else f"R2 = {n}; LCNTR = {n}, DO {{L}}e UNTIL LCE;"
                    b = (ptr + "NOP; NOP; NOP; NOP; " + T + " " + count + " " + " ".join(b2) + " " + T
                         + " COMP (F5, F7); IF LT R6 = PASS R5; " + T + " " + T)
                    v(f"jc_{tag}_c{cn}_r{reg}_n{n}", B0, "trace1", q(b))


def set317():
    # cctest_llvm_matrixTranspose's inner loop: two dual loads, two PM
    # stores, a DM store and a PM store, all in block 3, each of its five
    # PM accesses kept or made DM-only (a NOP for a PM store), 1, 2 and 4
    # passes: what a run costs with more than one PM access in its body.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ptr = ("R1 = DM(7, I5); I2 = R1; R0 = 0x40; R0 = R1 + R0; I3 = R0; R0 = 0x80; R0 = R1 + R0; I4 = R0; "
           "R0 = 0x100; R0 = R1 + R0; I8 = R0; R0 = 0x140; R0 = R1 + R0; I9 = R0; R0 = 0x180; R0 = R1 + R0; I10 = R0; ")
    pm = [("R3 = DM(I2, M6), R4 = PM(I8, M14);", "R3 = DM(I2, M6);"),
          ("R0 = DM(I3, M6), R1 = PM(I9, M14);", "R0 = DM(I3, M6);"),
          ("PM(I9, M14) = R4;", "NOP;"), ("PM(I10, M14) = R3;", "NOP;"), ("PM(I8, M14) = R0;", "NOP;")]
    for mask in range(32):
        body = [pm[j][0] if mask >> j & 1 else pm[j][1] for j in range(5)]
        body.insert(4, "DM(I4, M6) = R1;")
        body[-1] = "{L}e: " + body[-1]
        for n in (1, 2, 4):
            b = (ptr + "NOP; NOP; NOP; NOP; " + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(body) + " " + T
                 + " NOP; NOP; " + T + " " + T)
            v(f"jt_m{mask:02d}_n{n}", B0, "trace1", q(b))


def set318():
    # Set 317's PM store in the last place, 1 to 3 passes, behind stalls
    # of other kinds early in the body: a dual load with its PM half in
    # the DM half's block (3) or in block 2, at place 0, 1 or both, or
    # one or two I4 writes each used by the next load.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ptr = ("R1 = DM(7, I5); I2 = R1; R0 = 0x40; R0 = R1 + R0; I3 = R0; R0 = 0x180; R0 = R1 + R0; I10 = R0; "
           "R0 = 0x100; R0 = R1 + R0; I8 = R0; R0 = 0x140; R0 = R1 + R0; I9 = R0; ")
    far = "R1 = DM(3, I5); I8 = R1; R0 = 4; R0 = R1 + R0; I9 = R0; "
    a, b = "R3 = DM(I2, M6), R4 = PM(I8, M14);", "R0 = DM(I3, M6), R1 = PM(I9, M14);"
    dag = ["I4 = R5;", "R3 = DM(I4, M5);"]
    kinds = {"none": ("", ["NOP;"] * 4), "as": ("", [a, "NOP;", "NOP;", "NOP;"]), "bs": ("", ["NOP;", b, "NOP;", "NOP;"]),
             "abs": ("", [a, b, "NOP;", "NOP;"]), "ad": (far, [a, "NOP;", "NOP;", "NOP;"]),
             "bd": (far, ["NOP;", b, "NOP;", "NOP;"]), "abd": (far, [a, b, "NOP;", "NOP;"]),
             "g1": ("", dag + ["NOP;", "NOP;"]), "g2": ("", dag + dag)}
    for tag, (pre, head) in kinds.items():
        for f in (0, 1):
            body = head + ["NOP;", "PM(I10, M14) = R0;" if f else "NOP;"]
            body[-1] = "{L}e: " + body[-1]
            for n in (1, 2, 3):
                bb = (ptr + pre + "R5 = I4; NOP; NOP; NOP; NOP; " + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(body)
                      + " " + T + " NOP; NOP; " + T + " " + T)
                v(f"js_{tag}_f{f}_n{n}", B0, "trace1", q(bb))


def set319():
    # Set 314's loop of 11 with the PM load at place 1, run twice in a row,
    # 1 to 3 passes, moved by 0 to 15 NOPs: the second run shows what the
    # first left in the conflict cache, the moves what the placement does.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ptr = "R1 = DM(7, I5); I8 = R1; "
    for pad in range(16):
        for n in (1, 2, 3):
            def run(lab):
                b2 = ["R0 = PM(I8, M13);" if j == 1 else "NOP;" for j in range(11)]
                b2[-1] = "{L}" + lab + ": " + b2[-1]
                return f"LCNTR = {n}, DO {{L}}{lab} UNTIL LCE; " + " ".join(b2) + " " + T + " NOP; NOP; " + T + " "
            b = "NOP; " * pad + ptr + "NOP; NOP; NOP; NOP; " + T + " " + run("e") + run("f") + T
            v(f"jr_p{pad}_n{n}", B0, "trace1", q(b))


def set320():
    # Loops of 11 NOPs but for PM loads at one place k, at k and k + 1, or
    # at k and k + 2, 1 or 2 passes: what two PM misses close together
    # cost a single pass (set 313's p12 and d1c2).
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ptr = "R1 = DM(7, I5); I8 = R1; R0 = 0x40; R0 = R1 + R0; I9 = R0; "
    shapes = [(f"s{k}", (k,)) for k in range(11)] + [(f"a{k}", (k, k + 1)) for k in range(10)] + [(f"g{k}", (k, k + 2)) for k in range(9)]
    for tag, ks in shapes:
        for n in (1, 2):
            b2 = [("R0 = PM(I8, M13);" if j == ks[0] else "R4 = PM(I9, M13);") if j in ks else "NOP;" for j in range(11)]
            b2[-1] = "{L}e: " + b2[-1]
            b = (ptr + "NOP; NOP; NOP; NOP; " + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(b2) + " " + T
                 + " NOP; NOP; " + T + " " + T)
            v(f"jp_{tag}_n{n}", B0, "trace1", q(b))


def set321():
    # Set 313's loop with PM loads at places 1 and 2, 1 or 2 passes, its
    # differences from set 320's one at a time: loads into R10 and R13 or
    # R0 and R4, R8 to R13 kept in the stack array or not, S5 and S4
    # written before the DO or NOPs, moved by 0 to 2 NOPs.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    save = "DM(0, I3) = R8; DM(1, I3) = R9; DM(2, I3) = R10; DM(3, I3) = R12; DM(4, I3) = R13; "
    back = " R8 = DM(0, I3); R9 = DM(1, I3); R10 = DM(2, I3); R12 = DM(3, I3); R13 = DM(4, I3);"
    ptr = "R1 = DM(7, I5); I8 = R1; R0 = 0x40; R0 = R1 + R0; I9 = R0; R0 = 0; R1 = 0; "
    for regs in ("R10 R13", "R0 R4"):
        ra, rb = regs.split()
        for sv in (0, 1):
            for sp in (0, 1):
                pre = "S5 = R1; NOP; S4 = R0; " if sp else "NOP; NOP; NOP; "
                for pad in range(3):
                    for n in (1, 2):
                        b2 = ["NOP;"] * 11
                        b2[1], b2[2] = f"{ra} = PM(I8, M13);", f"{rb} = PM(I9, M13);"
                        b2[-1] = "{L}e: " + b2[-1]
                        b = ("NOP; " * pad + (save if sv else "") + ptr + T + " " + pre + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; "
                             + " ".join(b2) + " " + T + " NOP; NOP; " + T + " " + T + (back if sv else ""))
                        v(f"ju_{ra.lower()}_v{sv}_s{sp}_p{pad}_n{n}", B0, "trace1", q(b))


def set322():
    # Set 321's loop (R0 and R4, nothing kept, NOPs for S5 and S4), the
    # fetch out of step with the top (no NOP before) or in step (one), PM
    # loads at place 1 and at 1 to 4 places on, or at 1 to 3 and 1 to 4,
    # 1 to 3 passes: what PM misses close together cost when each
    # instruction spans two fetch units.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ptr = "R1 = DM(7, I5); I8 = R1; R0 = 0x40; R0 = R1 + R0; I9 = R0; R0 = 0; R1 = 0; "
    shapes = {"1": (1,), "12": (1, 2), "13": (1, 3), "14": (1, 4), "15": (1, 5), "123": (1, 2, 3), "1234": (1, 2, 3, 4)}
    for pad in (0, 1):
        for tag, ks in shapes.items():
            for n in (1, 2, 3):
                b2 = [("R0 = PM(I8, M13);" if j % 2 else "R4 = PM(I9, M13);") if j in ks else "NOP;" for j in range(11)]
                b2[-1] = "{L}e: " + b2[-1]
                b = ("NOP; " * pad + ptr + T + " NOP; NOP; NOP; " + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(b2) + " " + T
                     + " NOP; NOP; " + T + " " + T)
                v(f"jw_p{pad}_{tag}_n{n}", B0, "trace1", q(b))


def set323():
    # Set 322's loop with one PM load at each place of a body of 8, 11 or
    # 14 instructions, one pass, the fetch out of step with the top or in
    # step: which places a miss costs more at when each instruction spans
    # two fetch units.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ptr = "R1 = DM(7, I5); I8 = R1; R0 = 0x40; R0 = R1 + R0; I9 = R0; R0 = 0; R1 = 0; "
    for pad in (0, 1):
        for ln in (8, 11, 14):
            for k in range(ln):
                b2 = ["R0 = PM(I8, M13);" if j == k else "NOP;" for j in range(ln)]
                b2[-1] = "{L}e: " + b2[-1]
                b = ("NOP; " * pad + ptr + T + " NOP; NOP; NOP; " + T + " LCNTR = 1, DO {L}e UNTIL LCE; " + " ".join(b2) + " " + T
                     + " NOP; NOP; " + T + " " + T)
                v(f"jx_p{pad}_l{ln}_k{k}", B0, "trace1", q(b))


def set324():
    # cctest_perf_afft_dif_g's jammed outer loop as perf-jam builds it,
    # around its 64-pass SIMD butterfly: the DM side in block 2 (buf2),
    # the PM side in block 3 (buf3), strides 0, I0 renamed I4 (I0 holds
    # the stamps), 1, 2 or 4 outer passes, a NOP at one place of the outer
    # body or none; timed from a stamp before the outer DO to one after.
    # R6 to R15 and I1 kept in the stack array.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    keep = ("DM(0, I3) = R8; DM(1, I3) = R9; DM(2, I3) = R10; DM(3, I3) = R11; DM(4, I3) = R12; DM(5, I3) = R13; "
            "DM(6, I3) = R6; DM(7, I3) = R7; DM(8, I3) = R14; R0 = I1; DM(9, I3) = R0; DM(12, I3) = R15; ")
    back = (" R8 = DM(0, I3); R9 = DM(1, I3); R10 = DM(2, I3); R11 = DM(3, I3); R12 = DM(4, I3); R13 = DM(5, I3); "
            "R6 = DM(6, I3); R7 = DM(7, I3); R14 = DM(8, I3); R0 = DM(9, I3); I1 = R0; R15 = DM(12, I3);")
    ptr = ("R2 = DM(3, I5); R15 = DM(7, I5); I2 = R2; R0 = 0x200; R0 = R15 + R0; I10 = R0; DM(10, I3) = R2; DM(11, I3) = R15; "
           "R0 = 0x20; R7 = R2 + R0; R0 = 0x100; R3 = R15 + R0; R11 = 0; R6 = PASS R11; R14 = 0; ")
    outer = ["R5 = DM(I2, M6), R4 = PM(I10, M14);", "R0 = 0x4;", "R0 = R14 * R0 (SSI);", "R1 = DM(10, I3);", "R12 = R1 + R0;",
             "R1 = DM(11, I3);", "R10 = R1 + R0;", "R1 = R7 + R0;", "R9 = R1 + R11;", "R0 = R3 + R0;",
             "R8 = R0 + R6, R1 = DM(I2, M6), R0 = PM(I10, M14);", "I4 = R12;", "I8 = R10;", "I1 = R9;", "I9 = R8;", "S5 = R1;",
             "BIT SET MODE1 0x200000;", "S4 = R0;"]
    inner = ("LCNTR = 0x40, DO {L}i UNTIL LCE; R8 = DM(I4, M5); R12 = DM(I1, M5), R10 = PM(I8, M13); "
             "F1 = F8 - F12, R13 = PM(I9, M13); F0 = F10 - F13; F8 = F1 * F5, F9 = F8 + F12; F12 = F0 * F4; "
             "F1 = F1 * F4, F10 = F10 + F13; F13 = F0 * F5, DM(I4, M5) = R9; F0 = F8 - F12, PM(I8, M13) = R10; "
             "F1 = F1 + F13, DM(I1, M5) = R0; {L}i: PM(I9, M13) = R1; ")
    tail = "BIT CLR MODE1 0x200000; NOP; R0 = 0x2; R14 = R14 + R0; {L}o: R14 = PASS R14;"
    for at in [None] + list(range(len(outer) + 1)):
        body = outer[:at] + ["NOP;"] + outer[at:] if at is not None else outer
        for n in (1, 2, 4):
            b = (keep + ptr + f"R0 = {n}; NOP; NOP; NOP; NOP; " + T + " LCNTR = R0, DO {L}o UNTIL LCE; " + " ".join(body) + " "
                 + inner + tail + " " + T + " NOP; NOP; " + T + " " + T + back)
            v(f"jj_{'x' if at is None else at}_n{n}", B0, "trace1", q(b))


def set325():
    # Set 324 with the strides dif_g runs with: the inner loop's stores
    # post-modified by M0, M1, M8 and M9 = 16 (M1, M8 and M9 kept in the
    # stack array), the DM side in a block 2 array of 512 words (p[8]).
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    keep = ("DM(0, I3) = R8; DM(1, I3) = R9; DM(2, I3) = R10; DM(3, I3) = R11; DM(4, I3) = R12; DM(5, I3) = R13; "
            "DM(6, I3) = R6; DM(7, I3) = R7; DM(8, I3) = R14; R0 = I1; DM(9, I3) = R0; DM(12, I3) = R15; "
            "R0 = M1; DM(13, I3) = R0; R0 = M8; DM(14, I3) = R0; R0 = M9; DM(15, I3) = R0; ")
    back = (" R8 = DM(0, I3); R9 = DM(1, I3); R10 = DM(2, I3); R11 = DM(3, I3); R12 = DM(4, I3); R13 = DM(5, I3); "
            "R6 = DM(6, I3); R7 = DM(7, I3); R14 = DM(8, I3); R0 = DM(9, I3); I1 = R0; R15 = DM(12, I3); "
            "R0 = DM(13, I3); M1 = R0; R0 = DM(14, I3); M8 = R0; R0 = DM(15, I3); M9 = R0;")
    ptr = ("R2 = DM(8, I5); R15 = DM(7, I5); R0 = 0x600; R0 = R2 + R0; I2 = R0; R0 = 0x800; R0 = R15 + R0; I10 = R0; "
           "DM(10, I3) = R2; R0 = 0x20; R0 = R15 + R0; DM(11, I3) = R0; R7 = R2 + R0; R7 = R7 - R15; R3 = PASS R15; "
           "R11 = 0; R6 = PASS R11; R14 = 0; R4 = 0x10; M0 = R4; M8 = R4; M1 = R4; M9 = R4; ")
    outer = ["R5 = DM(I2, M6), R4 = PM(I10, M14);", "R0 = 0x4;", "R0 = R14 * R0 (SSI);", "R1 = DM(10, I3);", "R12 = R1 + R0;",
             "R1 = DM(11, I3);", "R10 = R1 + R0;", "R1 = R7 + R0;", "R9 = R1 + R11;", "R0 = R3 + R0;",
             "R8 = R0 + R6, R1 = DM(I2, M6), R0 = PM(I10, M14);", "I4 = R12;", "I8 = R10;", "I1 = R9;", "I9 = R8;", "S5 = R1;",
             "BIT SET MODE1 0x200000;", "S4 = R0;"]
    inner = ("LCNTR = 0x40, DO {L}i UNTIL LCE; R8 = DM(I4, M5); R12 = DM(I1, M5), R10 = PM(I8, M13); "
             "F1 = F8 - F12, R13 = PM(I9, M13); F0 = F10 - F13; F8 = F1 * F5, F9 = F8 + F12; F12 = F0 * F4; "
             "F1 = F1 * F4, F10 = F10 + F13; F13 = F0 * F5, DM(I4, M0) = R9; F0 = F8 - F12, PM(I8, M8) = R10; "
             "F1 = F1 + F13, DM(I1, M1) = R0; {L}i: PM(I9, M9) = R1; ")
    tail = "BIT CLR MODE1 0x200000; NOP; R0 = 0x2; R14 = R14 + R0; {L}o: R14 = PASS R14;"
    for at in [None] + list(range(len(outer) + 1)):
        body = outer[:at] + ["NOP;"] + outer[at:] if at is not None else outer
        for n in (1, 2, 4):
            b = (keep + ptr + f"R0 = {n}; NOP; NOP; NOP; NOP; " + T + " LCNTR = R0, DO {L}o UNTIL LCE; " + " ".join(body) + " "
                 + inner + tail + " " + T + " NOP; NOP; " + T + " " + T + back)
            v(f"jg_{'x' if at is None else at}_n{n}", B0, "trace1", q(b))


def set326():
    # Set 325's outer loop, 1 or 4 passes, run 1, 2 or 4 times by a JUMP
    # loop as dif_g's overlap test runs it, I2, I10, R14 and the M
    # registers set again before each run: what later runs pay with the
    # conflict cache warm from earlier ones; a NOP at outer places 0, 4,
    # 9 or 17, or none.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    keep = ("DM(0, I3) = R8; DM(1, I3) = R9; DM(2, I3) = R10; DM(3, I3) = R11; DM(4, I3) = R12; DM(5, I3) = R13; "
            "DM(6, I3) = R6; DM(7, I3) = R7; DM(8, I3) = R14; R0 = I1; DM(9, I3) = R0; DM(12, I3) = R15; "
            "R0 = M1; DM(13, I3) = R0; R0 = M8; DM(14, I3) = R0; R0 = M9; DM(15, I3) = R0; ")
    back = (" R8 = DM(0, I3); R9 = DM(1, I3); R10 = DM(2, I3); R11 = DM(3, I3); R12 = DM(4, I3); R13 = DM(5, I3); "
            "R6 = DM(6, I3); R7 = DM(7, I3); R14 = DM(8, I3); R0 = DM(9, I3); I1 = R0; R15 = DM(12, I3); "
            "R0 = DM(13, I3); M1 = R0; R0 = DM(14, I3); M8 = R0; R0 = DM(15, I3); M9 = R0;")
    ptr = ("R2 = DM(8, I5); R15 = DM(7, I5); DM(10, I3) = R2; R0 = 0x20; R0 = R15 + R0; DM(11, I3) = R0; R7 = R2 + R0; "
           "R7 = R7 - R15; R3 = PASS R15; R11 = 0; R6 = PASS R11; ")
    run = ("R1 = DM(10, I3); R0 = 0x600; R0 = R1 + R0; I2 = R0; R0 = 0x800; R0 = R3 + R0; I10 = R0; R14 = 0; R4 = 0x10; "
           "M0 = R4; M8 = R4; M1 = R4; M9 = R4; ")
    outer = ["R5 = DM(I2, M6), R4 = PM(I10, M14);", "R0 = 0x4;", "R0 = R14 * R0 (SSI);", "R1 = DM(10, I3);", "R12 = R1 + R0;",
             "R1 = DM(11, I3);", "R10 = R1 + R0;", "R1 = R7 + R0;", "R9 = R1 + R11;", "R0 = R3 + R0;",
             "R8 = R0 + R6, R1 = DM(I2, M6), R0 = PM(I10, M14);", "I4 = R12;", "I8 = R10;", "I1 = R9;", "I9 = R8;", "S5 = R1;",
             "BIT SET MODE1 0x200000;", "S4 = R0;"]
    inner = ("LCNTR = 0x40, DO {L}i UNTIL LCE; R8 = DM(I4, M5); R12 = DM(I1, M5), R10 = PM(I8, M13); "
             "F1 = F8 - F12, R13 = PM(I9, M13); F0 = F10 - F13; F8 = F1 * F5, F9 = F8 + F12; F12 = F0 * F4; "
             "F1 = F1 * F4, F10 = F10 + F13; F13 = F0 * F5, DM(I4, M0) = R9; F0 = F8 - F12, PM(I8, M8) = R10; "
             "F1 = F1 + F13, DM(I1, M1) = R0; {L}i: PM(I9, M9) = R1; ")
    tail = "BIT CLR MODE1 0x200000; NOP; R0 = 0x2; R14 = R14 + R0; {L}o: R14 = PASS R14;"
    for at in (None, 0, 4, 9, 17):
        body = outer[:at] + ["NOP;"] + outer[at:] if at is not None else outer
        for n in (1, 4):
            for runs in (1, 2, 4):
                b = (keep + ptr + f"R2 = {runs}; NOP; NOP; NOP; NOP; " + T + " {L}t: " + run + f"R0 = {n}; LCNTR = R0, DO {{L}}o UNTIL LCE; "
                     + " ".join(body) + " " + inner + tail + " R2 = R2 - 1; IF NE JUMP {L}t; " + T + " NOP; NOP; " + T + " " + T + back)
                v(f"jh_{'x' if at is None else at}_n{n}_r{runs}", B0, "trace1", q(b))


def set327():
    # Two or three one-pass DO loops of 11, each with a PM load at place 1,
    # spaced 40 to 256 short words apart by 16-bit NOPs between them, run
    # 1 or 8 times by a JUMP loop: whether their misses' entries share a
    # set of the conflict cache (a third one in a set of two ways evicts,
    # and every round misses again) or not.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ptr = "R1 = DM(7, I5); I8 = R1; "
    for k in (2, 3):
        for sp in (40, 48, 56, 64, 96, 128, 136, 256):
            for runs in (1, 8):
                def lp(j):
                    b2 = ["R0 = PM(I8, M13);" if i == 1 else "NOP;" for i in range(11)]
                    b2[-1] = "{L}" + "abc"[j] + ": " + b2[-1]
                    return "LCNTR = 1, DO {L}" + "abc"[j] + " UNTIL LCE; " + " ".join(b2) + " "
                pad = "NOP; " * (sp - 36)
                body = pad.join(lp(j) for j in range(k))
                b = (ptr + f"R2 = {runs}; NOP; NOP; NOP; NOP; " + T + " {L}t: " + body + "R2 = R2 - 1; IF NE JUMP {L}t; " + T
                     + " NOP; NOP; " + T + " " + T)
                v(f"jy_k{k}_s{sp}_r{runs}", B0, "trace1", q(b))


def set328():
    # Set 327's three loops, 4 rounds, a stamp after each loop: which of
    # them pays the board's miss a round at spacings of 64 and 128 short
    # words that selsim does not, against 40 and 48.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ptr = "R1 = DM(7, I5); I8 = R1; "
    for sp in (40, 48, 64, 128):
        def lp(j):
            b2 = ["R0 = PM(I8, M13);" if i == 1 else "NOP;" for i in range(11)]
            b2[-1] = "{L}" + "abc"[j] + ": " + b2[-1]
            return "LCNTR = 1, DO {L}" + "abc"[j] + " UNTIL LCE; " + " ".join(b2) + " " + T + " "
        pad = "NOP; " * (sp - 38)
        body = pad.join(lp(j) for j in range(3))
        b = ptr + "R2 = 4; NOP; NOP; NOP; NOP; " + T + " {L}t: " + body + "R2 = R2 - 1; IF NE JUMP {L}t; NOP; NOP; " + T + " " + T
        v(f"jz_s{sp}", B0, "trace1", q(b))


def set329():
    # Set 328's first loop alone in the JUMP loop, 4 rounds, 0 to 5 16-bit
    # NOPs between the jump's target and its DO and 0 to 5 between it and
    # the jump: whether a loop entered from a jump keeps its miss's entry
    # from round to round with nothing else in the cache's way.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ptr = "R1 = DM(7, I5); I8 = R1; "
    for pa in range(6):
        for pb in range(6):
            b2 = ["R0 = PM(I8, M13);" if i == 1 else "NOP;" for i in range(11)]
            b2[-1] = "{L}a: " + b2[-1]
            b = (ptr + "R2 = 4; NOP; NOP; NOP; NOP; " + T + " {L}t: " + "NOP; " * pa + "LCNTR = 1, DO {L}a UNTIL LCE; " + " ".join(b2) + " "
                 + T + " " + "NOP; " * pb + "R2 = R2 - 1; IF NE JUMP {L}t; NOP; NOP; " + T + " " + T)
            v(f"jv_a{pa}_b{pb}", B0, "trace1", q(b))


def set330():
    # Set 329's loop (no NOPs before the jump) with FADDR stored right
    # after its PM load, or after a NOP in its place, each of 4 rounds;
    # raw values printed: where the fetch is when the PM access meets it,
    # round 1 against the rounds entered from the jump.
    def q(text):
        return '"' + text + ' "'

    ptr = "R1 = DM(7, I5); I8 = R1; "
    for pm in (1, 0):
        for pa in range(6):
            b2 = ["NOP;", "R0 = PM(I8, M13);" if pm else "NOP;", "DM(I0, M6) = FADDR;"] + ["NOP;"] * 8
            b2[-1] = "{L}a: " + b2[-1]
            b = (ptr + "R2 = 4; NOP; NOP; NOP; NOP; {L}t: " + "NOP; " * pa + "LCNTR = 1, DO {L}a UNTIL LCE; " + " ".join(b2) + " "
                 + "R2 = R2 - 1; IF NE JUMP {L}t;")
            v(f"jf_m{pm}_a{pa}", B0, "vals", q(b))


def set331():
    # cctest_llvm_matrixTranspose's inner loop (set 317's with all five PM
    # accesses) run again from a jump with counts 1, 2, 3 and 4 in turn,
    # as the transpose's triangle runs it, a stamp after each run, moved by
    # 0 to 2 16-bit NOPs: what a run of two passes costs after one of one.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ptr = ("R1 = DM(7, I5); I2 = R1; R0 = 0x40; R0 = R1 + R0; I3 = R0; R0 = 0x80; R0 = R1 + R0; I4 = R0; "
           "R0 = 0x100; R0 = R1 + R0; I8 = R0; R0 = 0x140; R0 = R1 + R0; I9 = R0; R0 = 0x180; R0 = R1 + R0; I10 = R0; ")
    body = ["R3 = DM(I2, M6), R4 = PM(I8, M14);", "R0 = DM(I3, M6), R1 = PM(I9, M14);", "PM(I9, M14) = R4;",
            "PM(I10, M14) = R3;", "DM(I4, M6) = R1;", "{L}e: PM(I8, M14) = R0;"]
    for pad in range(3):
        b = (ptr + "R2 = 1; R5 = 4; NOP; NOP; NOP; NOP; " + T + " " + "NOP; " * pad + "{L}t: LCNTR = R2, DO {L}e UNTIL LCE; "
             + " ".join(body) + " " + T + " R2 = R2 + 1; COMP (R2, R5); IF LE JUMP {L}t; NOP; NOP; " + T + " " + T)
        v(f"jt3_p{pad}", B0, "trace1", q(b))


def set332():
    # cctest_perf_oct_sections's loop of 16 (five PM accesses), 1 to 4
    # passes, its I0, I1 and I5 renamed I2 to I4 (I11 kept in R3, M8 in
    # R2); and cctest_tsvc_s1281's loop of 10 (two dual loads from one
    # block), 8 or 1000 passes, run 4 times from a jump with its pointers
    # set again each time, a stamp after each run; data in block 3, moved
    # by 0 to 2 16-bit NOPs.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    oct_ptr = ("R1 = DM(7, I5); R3 = I11; R2 = M8; R0 = 1; M8 = R0; M0 = R0; R0 = 0x100; R0 = R1 + R0; I8 = R0; "
               "R0 = 0x140; R0 = R1 + R0; I9 = R0; R0 = 0x180; R0 = R1 + R0; I10 = R0; R0 = 0x40; R0 = R1 + R0; I3 = R0; "
               "R0 = 0x80; R0 = R1 + R0; I4 = R0; R0 = 0x1C0; R0 = R1 + R0; I2 = R1; I11 = R0; ")
    oct_body = ["R0 = DM(I2, M5);", "PM(I8, M8) = R0;", "R0 = DM(I2, M6);", "DM(I3, M0) = R0;", "R0 = PM(I9, M13);", "F0 = -F0;",
                "DM(I4, M0) = R0;", "R0 = PM(I9, M14);", "F0 = -F0;", "PM(I10, M8) = R0;", "R0 = DM(I4, M5);", "F0 = -F0;",
                "PM(I11, M8) = R0;", "R0 = DM(I4, M6);", "F0 = -F0;", "{L}e: DM(I4, M0) = R0;"]
    for pad in range(3):
        for n in (1, 2, 3, 4):
            b = (oct_ptr + "NOP; NOP; NOP; NOP; " + T + " " + "NOP; " * pad + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(oct_body)
                 + " " + T + " NOP; NOP; " + T + " " + T + " I11 = R3; M8 = R2;")
            v(f"jo_p{pad}_n{n}", B0, "trace1", q(b))
    s_body = ["R4 = DM(I2, M5), R0 = PM(I8, M14);", "F0 = F4 * F0, R3 = DM(I3, M5), R1 = PM(I9, M14);", "F3 = F3 * F1;",
              "F0 = F0 + F3, R1 = DM(I4, M6);", "R4 = 0x0;", "R5 = 0x3FF00000;", "F0 = F0 + F1;", "F4 = CVT F5:4;", "F1 = F0 - F4;",
              "{L}e: DM(I3, M6) = R1;"]
    s_ptr = ("R1 = DM(7, I5); R0 = 0x40; R0 = R1 + R0; R3 = R0; R0 = 0x80; R0 = R1 + R0; R4 = R0; R0 = 0x100; R0 = R1 + R0; "
             "R5 = R0; R0 = 0x140; R0 = R1 + R0; I2 = R1; I3 = R3; I4 = R4; I8 = R5; I9 = R0; ")
    for pad in range(3):
        for n in (8, 1000):
            b = ("R2 = 4; " + "NOP; NOP; NOP; NOP; " + T + " {L}t: " + "NOP; " * pad + s_ptr
                 + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(s_body) + " " + T
                 + " R2 = R2 - 1; IF NE JUMP {L}t; NOP; NOP; " + T + " " + T)
            v(f"js1_p{pad}_n{n}", B0, "trace1", q(b))


def set333():
    # Set 332's tsvc_s1281 loop with its data in a block 1 array of 512
    # words (p[8]), as the case has it, 8 or 1000 passes, run 4 times
    # from a jump, moved by 0 to 2 16-bit NOPs.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    s_body = ["R4 = DM(I2, M5), R0 = PM(I8, M14);", "F0 = F4 * F0, R3 = DM(I3, M5), R1 = PM(I9, M14);", "F3 = F3 * F1;",
              "F0 = F0 + F3, R1 = DM(I4, M6);", "R4 = 0x0;", "R5 = 0x3FF00000;", "F0 = F0 + F1;", "F4 = CVT F5:4;", "F1 = F0 - F4;",
              "{L}e: DM(I3, M6) = R1;"]
    s_ptr = ("R1 = DM(8, I5); R0 = 0x200; R0 = R1 + R0; R3 = R0; R0 = 0x400; R0 = R1 + R0; R4 = R0; R0 = 0x600; R0 = R1 + R0; "
             "R5 = R0; R0 = 0x700; R0 = R1 + R0; I2 = R1; I3 = R3; I4 = R4; I8 = R5; I9 = R0; ")
    for pad in range(3):
        for n in (8, 1000):
            b = ("R2 = 4; " + "NOP; NOP; NOP; NOP; " + T + " {L}t: " + "NOP; " * pad + s_ptr
                 + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(s_body) + " " + T
                 + " R2 = R2 - 1; IF NE JUMP {L}t; NOP; NOP; " + T + " " + T)
            v(f"js2_p{pad}_n{n}", B0, "trace1", q(b))


def set334():
    # Set 333's tsvc_s1281 loop, its five pointers in one block 1 array
    # of 5120 words (p[8]): the case's layout (DM b and PM c 1000 words
    # apart, DM a and PM d 3000), set 332's (64 words), and either dual
    # load's DM to PM distance alone swept, the other pair's 64 words;
    # and the PM halves in block 3 (x3); 8 or 200 passes, run twice from
    # a jump: whether two loads from one block wait by where in the block
    # they are.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    s_body = ["R4 = DM(I2, M5), R0 = PM(I8, M14);", "F0 = F4 * F0, R3 = DM(I3, M5), R1 = PM(I9, M14);", "F3 = F3 * F1;",
              "F0 = F0 + F3, R1 = DM(I4, M6);", "R4 = 0x0;", "R5 = 0x3FF00000;", "F0 = F0 + F1;", "F4 = CVT F5:4;", "F1 = F0 - F4;",
              "{L}e: DM(I3, M6) = R1;"]
    D = [0x100, 0x104, 0x108, 0x110, 0x120, 0x140, 0x180, 0x200, 0x400, 0x600, 0x800, 0xFA0, 0x1000, 0x2EE0]
    # byte offsets of I2, I8 (the first dual load), I3, I9 (the second) and I4
    lay = {"case": (0xFA0, 0x1F40, 0, 0x2EE0, 0x3E80), "s332": (0, 0x100, 0x40, 0x140, 0x80)}
    for d in D:
        lay[f"a{d:x}"] = (0, d, 0x4000, 0x4100, 0x4800)
        lay[f"b{d:x}"] = (0, 0x100, 0x800, 0x800 + d, 0x4800)
    lay["x3"] = lay["s332"]
    for key, offs in lay.items():
        ptr = "R1 = DM(8, I5); " + "".join(f"R0 = 0x{o:X}; R0 = R1 + R0; {r} = R0; " for r, o in zip(("I2", "I8", "I3", "I9", "I4"), offs))
        if key == "x3":
            # the PM halves in block 3 (p[7]): no load waits for another
            ptr += "R1 = DM(7, I5); I8 = R1; R0 = 0x100; R0 = R1 + R0; I9 = R0; "
        for n in (8, 200):
            b = ("R2 = 2; " + "NOP; NOP; NOP; NOP; " + T + " {L}t: " + ptr
                 + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(s_body) + " " + T
                 + " R2 = R2 - 1; IF NE JUMP {L}t; NOP; NOP; " + T + " " + T)
            v(f"jd_{key}_n{n}", B0, "trace1", q(b))


def set335():
    # A one-operand 64-bit compute whose unused Ry field names R0 (every
    # encoding of these has Ry 0) right after a compute into R0, into R1
    # or a NOP, in a hardware loop of 8 or 200 passes run twice from a
    # jump: which of them wait for R0 as set 102's FLOAT does
    # (cctest_tsvc_s1281's F4 = CVT F5:4 after F0 = F0 + F1).
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ops = {"cvts": "F4 = CVT F5:4;", "cvtd": "F5:4 = CVT F6;", "fix": "R4 = FIX F5:4;", "trunc": "R4 = TRUNC F5:4;",
           "float": "F5:4 = FLOAT R6;"}
    before = {"r0": "F0 = F0 + F1;", "r1": "F1 = F1 + F2;", "nop": "NOP;"}
    for ok, op in ops.items():
        for bk, b4 in before.items():
            for n in (8, 200):
                b = ("R0 = 0; R1 = 0; R2 = 0; R4 = 0; R5 = 0x3FF00000; R6 = 0; R3 = 2; NOP; NOP; NOP; NOP; " + T + " {L}t: "
                     + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + b4 + " " + op + " NOP; NOP; NOP; NOP; {L}e: NOP; " + T
                     + " R3 = R3 - 1; IF NE JUMP {L}t; NOP; NOP; " + T + " " + T)
                v(f"jc_{ok}_{bk}_n{n}", B0, "trace1", q(b))


def set336():
    # Set 335 for the one-operand 64-bit computes of a pair into a pair
    # (PASS, NEG, ABS): whether the wait for R0 goes by a 32-bit source
    # (FLOAT, CVT to double wait, FIX, TRUNC, CVT to single do not) or by
    # a 64-bit result.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ops = {"pass": "F5:4 = PASS F7:6;", "neg": "F5:4 = -F7:6;", "abs": "F5:4 = ABS F7:6;"}
    before = {"r0": "F0 = F0 + F1;", "r1": "F1 = F1 + F2;", "nop": "NOP;"}
    for ok, op in ops.items():
        for bk, b4 in before.items():
            for n in (8, 200):
                b = ("R0 = 0; R1 = 0; R2 = 0; R6 = 0; R7 = 0x3FF00000; R3 = 2; NOP; NOP; NOP; NOP; " + T + " {L}t: "
                     + f"LCNTR = {n}, DO {{L}}e UNTIL LCE; " + b4 + " " + op + " NOP; NOP; NOP; NOP; {L}e: NOP; " + T
                     + " R3 = R3 - 1; IF NE JUMP {L}t; NOP; NOP; " + T + " " + T)
                v(f"jc_{ok}_{bk}_n{n}", B0, "trace1", q(b))


def set337():
    # Set 30's ph_pm8 (a hardware loop of 10 with eight PM reads, 8
    # passes) called, then 16 or 32 PM reads in line in L1 code (block 1)
    # or in L2 code, or nothing, then called again and stamped: whether
    # PM reads by code in L2 enter the conflict cache, and how many
    # entries of the loop's a set holds (on todo-4 its first pass keys
    # from the call, so three sets hold two of the loop's).
    def q(text):
        return '"' + text + ' "'

    T, PM = "DM(I0, M6) = EMUCLK;", "R0 = PM(I8, M13);"
    body = q("LCNTR = 8, DO {L}e UNTIL LCE; " + T + " " + " ".join([PM] * 7 + ["NOP;"]) + " " + PM + " {L}e: NOP; " + T)
    for inter in ("none", "b1_16", "b1_32", "l2_16", "l2_32"):
        v(f"pi_{inter}", B0, "tri:" + inter, body)


def set338():
    # Set 337's loop called, then two PM reads in line in block 1 code
    # 16 short words apart (keys in one set), after 0 to 15 16-bit NOPs,
    # then the loop called again and stamped: which of the loop's
    # entries, first pass and later, live in each set.
    def q(text):
        return '"' + text + ' "'

    T, PM = "DM(I0, M6) = EMUCLK;", "R0 = PM(I8, M13);"
    body = q("LCNTR = 8, DO {L}e UNTIL LCE; " + T + " " + " ".join([PM] * 7 + ["NOP;"]) + " " + PM + " {L}e: NOP; " + T)
    for k in range(16):
        v(f"pk_{k}", B0, f"tri:k{k}", body)


def set339():
    # Sets 67 and 68 with every FADDR store an EMUCLK store: the board's
    # cycle of each of the six readers, for fitting the fetch path to the
    # FADDR those sets read without selsim's timing.
    import random
    def q(text):
        return '"' + text + ' "'

    P = "DM(I0, M6) = EMUCLK;"
    fill = {16: "R2 = R2 - 1;", 32: "R2 = 5;", 48: "R2 = 0x12345678;"}
    for bits, f in fill.items():
        for k in range(4):
            for pad in range(3):
                v(f"ta_{bits}_k{k}_p{pad}", B0, "vals",
                  q("NOP; " * pad + "JUMP {L}s; NOP; NOP; NOP; {L}s: " + " ".join([P] + ([f] * k + [P]) * 5)))
    fl = list(fill.values())
    rnd = random.Random(68)
    for i in range(40):
        parts = [P]
        for _ in range(5):
            parts += [rnd.choice(fl) for _ in range(rnd.randint(1, 5))] + [P]
        v(f"tr_{i}", B0, "vals", q("JUMP {L}s; NOP; NOP; NOP; {L}s: " + " ".join(parts)))


def set340():
    # F1 along an undisturbed stream: after a jump, m = 0 to 23 fillers of
    # 16, 32 or 48 bits, then one FADDR store (and one EMUCLK store, for
    # its cycle), the code moved by 0 or 1 NOP parcels.
    def q(text):
        return '"' + text + ' "'

    fill = {16: "R2 = R2 - 1;", 32: "R2 = 5;", 48: "R2 = 0x12345678;"}
    for bits, f in fill.items():
        for m in range(24):
            for pad in range(2):
                v(f"fs_{bits}_m{m}_p{pad}", B0, "vals",
                  q("NOP; " * pad + "JUMP {L}s; NOP; NOP; NOP; {L}s: DM(I0, M6) = EMUCLK; " + " ".join([f] * m) + " DM(I0, M6) = FADDR; DM(I0, M6) = EMUCLK;"))


def set341():
    # Set 337's loop (eight PM reads in a hardware loop of 10, 8 passes,
    # a stamp a pass) right after FLUSH CACHE, the code moved by 0 to 5
    # 16-bit NOPs, and with 0 or 4 NOPs between the flush and the DO:
    # what each pass pays from an empty conflict cache, so which passes
    # use keys of their own.  And set 319's loop of 11 with one PM load
    # at place 1, 3 passes, the same way.
    def q(text):
        return '"' + text + ' "'

    T, PM = "DM(I0, M6) = EMUCLK;", "R0 = PM(I8, M13);"
    for pad in range(6):
        for gap in (0, 4):
            pre = "NOP; " * pad + "FLUSH CACHE; NOP; " + "NOP; " * gap
            v(f"pf_p{pad}_g{gap}", B0, "trace1",
              q(pre + "LCNTR = 8, DO {L}e UNTIL LCE; " + T + " " + " ".join([PM] * 7 + ["NOP;"]) + " " + PM + " {L}e: NOP; " + T))
            b2 = [T] + ["R0 = PM(I8, M13);" if j == 1 else "NOP;" for j in range(1, 11)]
            b2[-1] = "{L}e: " + b2[-1]
            v(f"pg_p{pad}_g{gap}", B0, "trace1", q(pre + "LCNTR = 4, DO {L}e UNTIL LCE; " + " ".join(b2) + " " + T))


def set342():
    # Set 337's loop A run from a jump, then f = 0 to 50 16-bit NOPs and a
    # copy B of it (its stamp a 32-bit load of a constant), then A again
    # from the same jump, stamped: B's conflict cache keys are A's moved
    # by the distance between them, so the passes A pays again show which
    # sets A's entries are in, and how many each holds.
    def q(text):
        return '"' + text + ' "'

    T, PM = "DM(I0, M6) = EMUCLK;", "R0 = PM(I8, M13);"
    def loop(lab, first):
        return f"LCNTR = 8, DO {{L}}{lab} UNTIL LCE; " + first + " " + " ".join([PM] * 7 + ["NOP;"]) + " " + PM + " {L}" + lab + ": NOP; "
    for f in range(51):
        b = ("R2 = 2; JUMP {L}t; NOP; NOP; NOP; {L}t: " + loop("e", T) + T + " R2 = R2 - 1; IF EQ JUMP {L}d; " + "NOP; " * f
             + loop("g", "R5 = 5;") + "JUMP {L}t; {L}d: " + T)
        v(f"pw_{f}", B0, "trace1", q(b))


def set343():
    # Set 328's three one-pass loops with the two spacings set apart, each
    # 40, 48, 64, 96 or 128 short words, 4 rounds, a stamp after each
    # loop: which pair of the three shares a set when the first loop pays
    # a miss a round (set 328 at 64 and 128).
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ptr = "R1 = DM(7, I5); I8 = R1; "
    def lp(j):
        b2 = ["R0 = PM(I8, M13);" if i == 1 else "NOP;" for i in range(11)]
        b2[-1] = "{L}" + "abc"[j] + ": " + b2[-1]
        return "LCNTR = 1, DO {L}" + "abc"[j] + " UNTIL LCE; " + " ".join(b2) + " " + T + " "
    for s1 in (40, 48, 64, 96, 128):
        for s2 in (40, 48, 64, 96, 128):
            body = lp(0) + "NOP; " * (s1 - 38) + lp(1) + "NOP; " * (s2 - 38) + lp(2)
            b = ptr + "R2 = 4; NOP; NOP; NOP; NOP; " + T + " {L}t: " + body + "R2 = R2 - 1; IF NE JUMP {L}t; NOP; NOP; " + T + " " + T
            v(f"jx_{s1}_{s2}", B0, "trace1", q(b))


def set344():
    # Set 343 with each loop's PM load a store of FADDR: the fetch address
    # the board has at that place of each loop in each of the 4 rounds,
    # for the keys set 343's misses go by; raw values printed (FADDR and
    # the stamp after each loop in turn).
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    def lp(j):
        b2 = ["DM(I0, M6) = FADDR;" if i == 1 else "NOP;" for i in range(11)]
        b2[-1] = "{L}" + "abc"[j] + ": " + b2[-1]
        return "LCNTR = 1, DO {L}" + "abc"[j] + " UNTIL LCE; " + " ".join(b2) + " " + T + " "
    for s1 in (40, 48, 64, 96, 128):
        for s2 in (40, 48, 64, 96, 128):
            body = lp(0) + "NOP; " * (s1 - 38) + lp(1) + "NOP; " * (s2 - 38) + lp(2)
            b = "R1 = DM(7, I5); I8 = R1; R2 = 4; NOP; NOP; NOP; NOP; " + T + " {L}t: " + body + "R2 = R2 - 1; IF NE JUMP {L}t; NOP; NOP; " + T + " " + T
            v(f"jf_{s1}_{s2}", B0, "vals40", q(b))


def set345():
    # Set 343's first two one-pass loops d = 38 to 133 short words apart,
    # 3 rounds, a stamp after each: at which distances the first loop,
    # whose key after the jump back is one it has not used, hits in round
    # 2 on what the second left (set 343: at 48, 64, 96 and 128, not 40).
    # Set 346: the PM loads stores of FADDR, raw values printed.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    def lp(j, ins):
        b2 = [ins if i == 1 else "NOP;" for i in range(11)]
        b2[-1] = "{L}" + "ab"[j] + ": " + b2[-1]
        return "LCNTR = 1, DO {L}" + "ab"[j] + " UNTIL LCE; " + " ".join(b2) + " " + T + " "
    for d in range(38, 134):
        for tag, ins, style in ((("jd", "R0 = PM(I8, M13);", "trace1"),) if sys.argv[1] == "345" else (("jdx", "DM(I0, M6) = FADDR;", "vals"),)):
            body = lp(0, ins) + "NOP; " * (d - 38) + lp(1, ins)
            b = "R1 = DM(7, I5); I8 = R1; R2 = 3; NOP; NOP; NOP; NOP; " + T + " {L}t: " + body + "R2 = R2 - 1; IF NE JUMP {L}t; NOP; NOP; " + T + " " + T
            v(f"{tag}_{d}", B0, style, q(b))


def set347():
    # Set 345 at four distances with FLUSH CACHE before the jump back, or
    # a NOP in its place, and with the loops' PM loads or 32-bit loads of
    # a constant in their place: whether the first loop's round 2 is free
    # for a hit on what round 1 cached or for want of a conflict.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    def lp(j, ins):
        b2 = [ins if i == 1 else "NOP;" for i in range(11)]
        b2[-1] = "{L}" + "ab"[j] + ": " + b2[-1]
        return "LCNTR = 1, DO {L}" + "ab"[j] + " UNTIL LCE; " + " ".join(b2) + " " + T + " "
    for d in (41, 44, 60, 80):
        for it, ins in (("pm", "R0 = PM(I8, M13);"), ("k", "R0 = 5;")):
            for ft, fl in (("fl", "FLUSH CACHE;"), ("no", "NOP;")):
                body = lp(0, ins) + "NOP; " * (d - 38) + lp(1, ins)
                b = ("R1 = DM(7, I5); I8 = R1; R2 = 4; NOP; NOP; NOP; NOP; " + T + " {L}t: " + body + fl + " NOP; NOP; NOP; NOP; NOP; NOP; "
                     + T + " R2 = R2 - 1; IF NE JUMP {L}t; NOP; NOP; " + T + " " + T)
                v(f"jq_{d}_{it}_{ft}", B0, "trace1", q(b))


def set348():
    # A long loop from an empty conflict cache: 30 48-bit loads of a
    # constant with a stamp at place 0 and PM loads at places 3, 10, 17,
    # 24 and 28 (all, or one of them alone), 4 passes, moved by 0 to 2
    # 16-bit NOPs: which of the loads far from the loop's end pay again in
    # the second pass (cctest_perf_power_x's loop of 37, two cycles over
    # on todo-4 with all of them keyed anew).
    def q(text):
        return '"' + text + ' "'

    T, PM, K = "DM(I0, M6) = EMUCLK;", "R0 = PM(I8, M13);", "R1 = 0x12345678;"
    places = (3, 10, 17, 24, 28)
    for tag, at in [("all", places)] + [(f"p{k}", (k,)) for k in places] + [("none", ())]:
        for pad in range(3):
            b2 = [T] + [PM if j in at else K for j in range(1, 30)]
            b2[-1] = "{L}e: " + b2[-1]
            v(f"pl_{tag}_p{pad}", B0, "trace1",
              q("NOP; " * pad + "FLUSH CACHE; NOP; LCNTR = 4, DO {L}e UNTIL LCE; " + " ".join(b2) + " " + T))


def set349():
    # cctest_perf_oct_sections's filter loop (22 instructions, DM loads
    # beside float computes, no PM access) as the case runs it, in SIMD
    # or not, 1, 2, 3 or 8 passes, a stamp before the mode is set and one
    # after it is cleared, moved by 0 to 2 16-bit NOPs: the cycle a call
    # selsim has over the board's 2403.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    keep = "DM(0, I3) = R8; DM(1, I3) = R9; DM(2, I3) = R10; DM(3, I3) = R11; DM(4, I3) = R12; DM(5, I3) = R13; DM(8, I3) = R14; "
    back = " R8 = DM(0, I3); R9 = DM(1, I3); R10 = DM(2, I3); R11 = DM(3, I3); R12 = DM(4, I3); R13 = DM(5, I3); R14 = DM(8, I3);"
    ptr = "R2 = DM(8, I5); I2 = R2; R0 = 0x100; R0 = R2 + R0; I4 = R0; R0 = 2; M0 = R0; "
    body = ["R0 = DM(0, I4);", "R4 = DM(I2, M0);", "F0 = F0 * F4;", "F5 = F0 + F14, R1 = DM(2, I4);", "F14 = F1 * F5;",
            "F14 = F13 + F14, R1 = DM(4, I4);", "F1 = F1 * F5;", "F13 = F1 - F0, R4 = DM(6, I4);", "F0 = F5 * F4;",
            "F5 = F0 + F12, R1 = DM(8, I4);", "F12 = F1 * F5;", "F12 = F11 + F12, R1 = DM(0xA, I4);", "F11 = F1 * F5;",
            "F11 = F11 - F0, R4 = DM(0xC, I4);", "F0 = F5 * F4;", "F4 = F0 + F10, R1 = DM(0xE, I4);", "F1 = F1 * F4;",
            "F10 = F9 + F1, R1 = DM(0x10, I4);", "F9 = F1 * F4;", "F9 = F9 - F0;", "F0 = F4 * F4;", "{L}e: F8 = F8 + F0;"]
    for simd in (1, 0):
        on, off = ("BIT SET MODE1 0x200000;", "BIT CLR MODE1 0x200000;") if simd else ("NOP;", "NOP;")
        for n in (1, 2, 3, 8):
            for pad in range(3):
                b = (keep + ptr + f"R3 = {n}; NOP; NOP; NOP; NOP; " + "NOP; " * pad + T + " " + on + " R1 = R3; I1 = I1; R0 = PASS R3; "
                     + "LCNTR = R0, DO {L}e UNTIL LCE; " + " ".join(body) + " " + off + " NOP; R0 = R1; " + T + " NOP; NOP; " + T + " " + T + back)
                v(f"jo_s{simd}_n{n}_p{pad}", B0, "trace1", q(b))


def set366():
    # cctest_loop_count_past_16_bits's dot loop: `R0 = R0 + R1, R4 =
    # DM(I3, M6), R3 = PM(I10, M14); R1 = R4 * R3 (SSI)`, both loads from
    # one L2 word (case), or from two (diff), the DM half or the PM half
    # alone, the multiply a NOP, or the data in block 3; 8, 64 or 256
    # passes: the cycle a pass the board takes beyond selsim's 13 (case:
    # board 14.0 a pass over 140000).
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    l2 = "I3 = I2; I10 = I2; "
    l2d = "I3 = I2; R0 = I2; R1 = 0x400; R0 = R0 + R1; I10 = R0; "
    l1 = "R0 = DM(7, I5); I3 = R0; I10 = R0; "
    bodies = {"case": (l2, "R0 = R0 + R1, R4 = DM(I3, M6), R3 = PM(I10, M14);", "R1 = R4 * R3 (SSI);"),
              "diff": (l2d, "R0 = R0 + R1, R4 = DM(I3, M6), R3 = PM(I10, M14);", "R1 = R4 * R3 (SSI);"),
              "dm": (l2, "R0 = R0 + R1, R4 = DM(I3, M6);", "R1 = R4 * R3 (SSI);"),
              "pm": (l2, "R0 = R0 + R1, R3 = PM(I10, M14);", "R1 = R4 * R3 (SSI);"),
              "nop": (l2, "R0 = R0 + R1, R4 = DM(I3, M6), R3 = PM(I10, M14);", "NOP;"),
              "l1": (l1, "R0 = R0 + R1, R4 = DM(I3, M6), R3 = PM(I10, M14);", "R1 = R4 * R3 (SSI);")}
    for tag, (ptr, a, b) in bodies.items():
        for n in (8, 64, 256):
            body = ptr + "R0 = 0; R1 = 0; NOP; NOP; NOP; NOP; " + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " + a + " {L}e: " + b + " " + T
            v(f"jl_{tag}_n{n}", B0, "trace1", q(body + " NOP; NOP; " + T + " " + T))


def set367():
    # Set 366's `dm` loop, `R0 = R0 + R1, R4 = DM(I3, M6)` from L2, with
    # the second instruction each kind of use of the load or none: a
    # fixed-point multiply, an ALU add, a shift, a float multiply and add
    # of R4; the same reading other registers; a store of R4; and the use
    # one or two instructions on; 64 or 256 passes.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    load = "R0 = R0 + R1, R4 = DM(I3, M6);"
    uses = {"imul": ["R1 = R4 * R3 (SSI);"], "imul_o": ["R1 = R5 * R3 (SSI);"], "add": ["R1 = R4 + R3;"], "add_o": ["R1 = R5 + R3;"],
            "shf": ["R1 = LSHIFT R4 BY 2;"], "fmul": ["F1 = F4 * F3;"], "fadd": ["F1 = F4 + F3;"], "st": ["DM(I4, M6) = R4;"],
            "imul_g1": ["NOP;", "R1 = R4 * R3 (SSI);"], "imul_g2": ["NOP;", "NOP;", "R1 = R4 * R3 (SSI);"], "nop_g1": ["NOP;", "NOP;"]}
    for tag, rest in uses.items():
        for n in (64, 256):
            body = ("I3 = I2; R0 = I2; R1 = 0x800; R0 = R0 + R1; I4 = R0; R0 = 0; R1 = 0; R3 = 3; R5 = 5; NOP; NOP; NOP; NOP; " + T
                    + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " + load + " " + " ".join(rest[:-1]) + " {L}e: " + rest[-1] + " " + T)
            v(f"jm_{tag}_n{n}", B0, "trace1", q(body + " NOP; NOP; " + T + " " + T))


def set368():
    # An L2 load (`R4 = DM(I3, M6)`) first in a DO loop of 2 to 6, the rest
    # NOPs but one operation at place 1 to 5: a fixed-point multiply or
    # an ALU add, of the loaded R4 or of R5, or a float add of F5; 64 or
    # 256 passes: where an operation behind an L2 load costs the board a
    # cycle or a round that selsim does not charge (set 367).
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ops = {"mu": "R1 = R4 * R3 (SSI);", "mo": "R1 = R5 * R3 (SSI);", "au": "R1 = R4 + R3;", "ao": "R1 = R5 + R3;", "fo": "F1 = F5 + F3;"}
    for size in range(2, 7):
        for at in range(1, size):
            for tag, op in ops.items():
                for n in (64, 256):
                    b = ["R4 = DM(I3, M6);"] + [op if j == at else "NOP;" for j in range(1, size)]
                    b[-1] = "{L}e: " + b[-1]
                    body = ("I3 = I2; R3 = 3; R5 = 5; NOP; NOP; NOP; NOP; " + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(b) + " " + T)
                    v(f"jp_s{size}_a{at}_{tag}_n{n}", B0, "trace1", q(body + " NOP; NOP; " + T + " " + T))


def set369():
    # An L2 load with an add beside it, `R0 = R0 + Rx, R4 = DM(I3, M6)`,
    # first in a DO loop, the add reading R1 or R5, and a multiply (or a
    # float add, or an ALU add) writing R1 one, two or three places
    # behind; the same with the data in block 3; 64 or 256 passes: whether
    # set 367's cycle is the add's wait for the product holding back the
    # L2 request.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    ops = {"mul": "R1 = R5 * R3 (SSI);", "fadd": "F1 = F5 + F3;", "add": "R1 = R5 + R3;"}
    for mem, ptr in (("l2", "I3 = I2; "), ("l1", "R0 = DM(7, I5); I3 = R0; ")):
        for reads in ("r1", "r5"):
            for tag, op in ops.items():
                for at in (1, 2, 3):
                    for n in (64, 256):
                        b = [f"R0 = R0 + {reads.upper()}, R4 = DM(I3, M6);"] + ["NOP;"] * (at - 1) + [op]
                        b[-1] = "{L}e: " + b[-1]
                        body = (ptr + "R0 = 0; R1 = 0; R3 = 3; R5 = 5; NOP; NOP; NOP; NOP; " + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; "
                                + " ".join(b) + " " + T)
                        v(f"jq_{mem}_{reads}_{tag}_a{at}_n{n}", B0, "trace1", q(body + " NOP; NOP; " + T + " " + T))


def set370():
    # cctest_llvm_bench_stanford_intmm's inner product as selcc inlines it
    # into Intmm: a jump loop of 17, `*result = *result + a[row][i] *
    # b[i][column]` over 40 i, the matrices and the result in block 1
    # (p[8]); its `PM(I12, M13) = R4` store of the sum, that store over
    # the DM bus instead, or none; run once or 4 times, moved by 0 to 2
    # 16-bit NOPs (0 to 15 for 4 runs with a store): the cycle an
    # iteration the board takes beyond selsim's.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    keep = ("DM(0, I3) = R8; DM(1, I3) = R9; DM(2, I3) = R10; DM(3, I3) = R11; DM(4, I3) = R12; DM(5, I3) = R13; DM(6, I3) = R6; "
            "DM(7, I3) = R7; DM(8, I3) = R14; R0 = I12; DM(9, I3) = R0; R0 = M13; DM(10, I3) = R0; ")
    back = (" R0 = DM(10, I3); M13 = R0; R0 = DM(9, I3); I12 = R0; R8 = DM(0, I3); R9 = DM(1, I3); R10 = DM(2, I3); R11 = DM(3, I3); "
            "R12 = DM(4, I3); R13 = DM(5, I3); R6 = DM(6, I3); R7 = DM(7, I3); R14 = DM(8, I3);")
    setup = ("R1 = DM(8, I5); R11 = R1; R0 = 0x10; R0 = R1 + R0; R7 = R0; R0 = 0x1A50; R0 = R1 + R0; R10 = R0; R12 = 0x8; "
             "R13 = 2; R14 = 0xA4; R9 = 1; R8 = 0x28; R0 = 0; M13 = R0; ")
    stores = {"pm": ("I12 = R11;", "R3 = R3 + R9, PM(I12, M13) = R4;"),
              "dm": ("I2 = R11;", "R3 = R3 + R9, DM(I2, M5) = R4;"),
              "none": ("NOP;", "R3 = R3 + R9;")}
    for tag, (ptr, st) in stores.items():
        for runs in (1, 4):
            for pad in (range(16) if runs == 4 and tag != "none" else range(3)):
                body = ["COMP(R3, R8);", "IF GT JUMP {L}x;", "I4 = R11;", "R4 = LSHIFT R3 BY R13, R6 = DM(I4, M5);", "R4 = R7 + R4;",
                        "I4 = R4;", "R4 = R3 * R14 (SSI), R5 = DM(I4, M5);", "R4 = R10 + R4;", "R4 = R4 + R12;", "I4 = R4;", ptr,
                        "R4 = DM(I4, M5);", "R4 = R5 * R4 (SSI);", "R4 = R6 + R4;", st, "R3 = PASS R3;", "JUMP {L}t;"]
                b = (keep + setup + f"R2 = {runs}; NOP; NOP; NOP; NOP; " + "NOP; " * pad + T + " {L}r: R3 = 1; {L}t: " + " ".join(body)
                     + " {L}x: R2 = R2 - 1; IF NE JUMP {L}r; " + T + " NOP; NOP; " + T + " " + T + back)
                v(f"ji_{tag}_r{runs}_p{pad}", B0, "trace1", q(b))


def set371():
    # Set 370's jump loop with its PM store, run once, a store of FADDR
    # through I2 into buf1[30] after the PM store or a NOP there, moved by
    # 0 to 15 16-bit NOPs; raw values printed: the run's stamps and the
    # last iteration's FADDR, where the fetch is at the store, against the
    # loop's jump, at
    # the places the board pays the store's conflict cache miss every
    # iteration (set 370: 1 and 3) and at the others.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    setup = ("R1 = DM(8, I5); R11 = R1; R0 = 0x10; R0 = R1 + R0; R7 = R0; R0 = 0x1A50; R0 = R1 + R0; R10 = R0; R12 = 0x8; "
             "R13 = 2; R14 = 0xA4; R9 = 1; R8 = 0x28; R0 = 0; M13 = R0; ")
    keep = ("DM(0, I3) = R8; DM(1, I3) = R9; DM(2, I3) = R10; DM(3, I3) = R11; DM(4, I3) = R12; DM(5, I3) = R13; DM(6, I3) = R6; "
            "DM(7, I3) = R7; DM(8, I3) = R14; R0 = I12; DM(9, I3) = R0; R0 = M13; DM(10, I3) = R0; ")
    back = (" R0 = DM(10, I3); M13 = R0; R0 = DM(9, I3); I12 = R0; R8 = DM(0, I3); R9 = DM(1, I3); R10 = DM(2, I3); R11 = DM(3, I3); "
            "R12 = DM(4, I3); R13 = DM(5, I3); R6 = DM(6, I3); R7 = DM(7, I3); R14 = DM(8, I3);")
    for after in ("fa", "nop"):
        for pad in range(16):
            body = ["COMP(R3, R8);", "IF GT JUMP {L}x;", "I4 = R11;", "R4 = LSHIFT R3 BY R13, R6 = DM(I4, M5);", "R4 = R7 + R4;",
                    "I4 = R4;", "R4 = R3 * R14 (SSI), R5 = DM(I4, M5);", "R4 = R10 + R4;", "R4 = R4 + R12;", "I4 = R4;", "I12 = R11;",
                    "R4 = DM(I4, M5);", "R4 = R5 * R4 (SSI);", "R4 = R6 + R4;", "R3 = R3 + R9, PM(I12, M13) = R4;",
                    "DM(I2, M5) = FADDR;" if after == "fa" else "NOP;", "JUMP {L}t;"]
            b = (keep + setup + "R0 = 30; R0 = R0 + R3; R0 = I0; R1 = 120; R0 = R0 + R1; I2 = R0; NOP; NOP; NOP; NOP; " + "NOP; " * pad
                 + T + " R3 = 1; {L}t: " + " ".join(body) + " {L}x: " + T + " NOP; NOP; " + T + " " + T + back)
            v(f"jk_{after}_p{pad}", B0, "vals40", q(b))


def set372():
    # A jump loop of L = 8, 12 or 17 instructions, NOPs but a PM store of
    # R4 to block 1 at place k (2, or 3 before the jump) and a store of
    # FADDR to buf1[30] right after it, 40 iterations, moved by 0 to 15
    # 16-bit NOPs; raw values printed: which placements pay the store's
    # conflict cache miss every iteration (set 371: by the cache set of
    # the fetch, which the board's branch prediction has at the loop's
    # top), and the fetch's address.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for size in (8, 12, 17):
        for k in (2, size - 4):
            for pad in range(16):
                body = ["COMP(R3, R8);", "IF GT JUMP {L}x;"] + ["NOP;"] * (size - 3)
                body[k] = "R3 = R3 + R9, PM(I12, M13) = R4;"
                body[k + 1] = "DM(I2, M5) = FADDR;"
                if k != 2:
                    body[2] = "R3 = R3 + R9;"
                    body[k] = "PM(I12, M13) = R4;"
                b = ("R0 = I12; DM(9, I3) = R0; R0 = M13; DM(10, I3) = R0; R0 = DM(8, I5); I12 = R0; R0 = 0; M13 = R0; R9 = 1; R8 = 40; "
                     "R0 = I0; R1 = 120; R0 = R0 + R1; I2 = R0; NOP; NOP; NOP; NOP; " + "NOP; " * pad + T + " R3 = 1; {L}t: "
                     + " ".join(body) + " JUMP {L}t; {L}x: " + T + " NOP; NOP; " + T + " " + T
                     + " R0 = DM(10, I3); M13 = R0; R0 = DM(9, I3); I12 = R0;")
                v(f"jy_s{size}_k{k}_p{pad}", B0, "vals40", q(b))


def set373():
    # Set 370's PM-store loop, 4 runs, at 16 places, with one of its
    # stalls taken out by an instruction of the same length: a DAG wait
    # (I2 written for I4, the load through the old I4), a multiply's wait
    # (the multiply an add): which of them the store's miss every iteration
    # at some places (set 370: places 1 and 3) needs.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    keep = ("DM(0, I3) = R8; DM(1, I3) = R9; DM(2, I3) = R10; DM(3, I3) = R11; DM(4, I3) = R12; DM(5, I3) = R13; DM(6, I3) = R6; "
            "DM(7, I3) = R7; DM(8, I3) = R14; R0 = I12; DM(9, I3) = R0; R0 = M13; DM(10, I3) = R0; ")
    back = (" R0 = DM(10, I3); M13 = R0; R0 = DM(9, I3); I12 = R0; R8 = DM(0, I3); R9 = DM(1, I3); R10 = DM(2, I3); R11 = DM(3, I3); "
            "R12 = DM(4, I3); R13 = DM(5, I3); R6 = DM(6, I3); R7 = DM(7, I3); R14 = DM(8, I3);")
    setup = ("R1 = DM(8, I5); R11 = R1; R0 = 0x10; R0 = R1 + R0; R7 = R0; R0 = 0x1A50; R0 = R1 + R0; R10 = R0; R12 = 0x8; "
             "R13 = 2; R14 = 0xA4; R9 = 1; R8 = 0x28; R0 = 0; M13 = R0; I4 = R11; ")
    base = ["COMP(R3, R8);", "IF GT JUMP {L}x;", "I4 = R11;", "R4 = LSHIFT R3 BY R13, R6 = DM(I4, M5);", "R4 = R7 + R4;",
            "I4 = R4;", "R4 = R3 * R14 (SSI), R5 = DM(I4, M5);", "R4 = R10 + R4;", "R4 = R4 + R12;", "I4 = R4;", "I12 = R11;",
            "R4 = DM(I4, M5);", "R4 = R5 * R4 (SSI);", "R4 = R6 + R4;", "R3 = R3 + R9, PM(I12, M13) = R4;", "R3 = PASS R3;", "JUMP {L}t;"]
    cuts = {"base": {}, "dag1": {2: "I2 = R11;"}, "dag2": {5: "I2 = R4;"}, "dag3": {9: "I2 = R4;"},
            "mul1": {6: "R4 = R3 + R14, R5 = DM(I4, M5);"}, "mul2": {12: "R4 = R5 + R4;"}}
    for tag, cut in cuts.items():
        for pad in range(16):
            body = [cut.get(j, ins) for j, ins in enumerate(base)]
            b = (keep + setup + "R2 = 4; NOP; NOP; NOP; NOP; " + "NOP; " * pad + T + " {L}r: R3 = 1; {L}t: " + " ".join(body)
                 + " {L}x: R2 = R2 - 1; IF NE JUMP {L}r; " + T + " NOP; NOP; " + T + " " + T + back)
            v(f"jx_{tag}_p{pad}", B0, "trace1", q(b))


def set374():
    # A load of the L2 word just written by byte or short stores, 0 to 24
    # NOPs after them: one to four byte stores to it, a short store, a word
    # store; the load a short (SWSE) or a word; and cctest_gcc_pr41395_1's
    # foo, four byte stores to bytes 0 and 1 of one word, two `I4 =`
    # writes among them, then the short load of byte 0.  A tail of 40 NOPs,
    # 64 runs.
    def q(text):
        return '"' + text + ' "'

    stores = {"b1": "DM(0x0, I4) = R1 (BW);", "b2": "DM(0x0, I4) = R1 (BW); DM(0x1, I4) = R1 (BW);",
              "b4": "DM(0x0, I4) = R1 (BW); DM(0x1, I4) = R1 (BW); DM(0x0, I4) = R1 (BW); DM(0x1, I4) = R1 (BW);",
              "s1": "DM(0x0, I4) = R1 (SW);", "w1": "DM(0x0, I4) = R1;",
              "foo": "I4 = R3; DM(0x0, I4) = R1 (BW); DM(0x1, I4) = R1 (BW); I4 = R3; DM(0x0, I4) = R1 (BW); DM(0x1, I4) = R1 (BW); I4 = R3;"}
    loads = {"sw": "R0 = DM(0x0, I4) (SWSE);", "w": "R0 = DM(0x0, I4);"}
    for sn, store in stores.items():
        for ln, load in loads.items():
            if sn == "foo" and ln == "w":
                continue
            for k in (0, 1, 2, 4, 8, 12, 16, 24):
                v(f"sbl_{sn}_{ln}_k{k}", B0, "raw", q("R3 = I2; I4 = R3; R1 = 0; R5 = 64; {L}t: " + store
                  + " NOP;" * k + " " + load + " R2 = R0;" + " NOP;" * 40 + " R5 = R5 - 1; IF NE JUMP {L}t;"))


def set375():
    # Byte and short stores to L2 with no load after them (set 374: a byte
    # store to L2 holds the core 4 cycles, two in line 10, four 22, where
    # selsim charges none): 1 to 8 stores in line, to bytes of one word,
    # to one byte again, to the first byte of successive words, or shorts;
    # two stores 0 to 8 NOPs apart; a byte store to L1 for comparison.  A
    # tail of 40 NOPs, 64 runs.
    def q(text):
        return '"' + text + ' "'

    kinds = {"bw": lambda j: f"DM({j % 4}, I4) = R1 (BW);", "bs": lambda j: "DM(0x0, I4) = R1 (BW);",
             "bn": lambda j: f"DM({4 * j}, I4) = R1 (BW);", "sw": lambda j: f"DM({2 * (j % 2)}, I4) = R1 (SW);",
             "sn": lambda j: f"DM({4 * j}, I4) = R1 (SW);", "ww": lambda j: f"DM({4 * j}, I4) = R1;"}
    for kn, st in kinds.items():
        for n in range(1, 9):
            body = " ".join(st(j) for j in range(n))
            v(f"sbs_{kn}_n{n}", B0, "raw", q("R3 = I2; I4 = R3; R1 = 0; R5 = 64; {L}t: " + body + " NOP;" * 40
              + " R5 = R5 - 1; IF NE JUMP {L}t;"))
    for g in range(9):
        for kn in ("bw", "bn"):
            st = kinds[kn]
            v(f"sbg_{kn}_g{g}", B0, "raw", q("R3 = I2; I4 = R3; R1 = 0; R5 = 64; {L}t: " + st(0) + " NOP;" * g + " " + st(1)
              + " NOP;" * 40 + " R5 = R5 - 1; IF NE JUMP {L}t;"))
    for n in (1, 2, 4):
        v(f"sbs_l1_n{n}", B0, "raw", q("R3 = I0; I4 = R3; R1 = 0; R5 = 64; {L}t: " + " ".join(f"DM({j}, I4) = R1 (BW);" for j in range(n))
          + " NOP;" * 40 + " R5 = R5 - 1; IF NE JUMP {L}t;"))


def set376():
    # A load of an L2 word after byte stores to it (set 374: 4 cycles more
    # after one byte or short store, 10 after two, 16 after four, at any
    # gap of 0 to 24, where selsim charges nothing; set 375: the stores
    # alone cost nothing): the gap 0 to 120 NOPs; a word store, a byte
    # store or a load of another L2 word, or a word store to the same word,
    # between; 1 to 4 byte stores to distinct bytes or to one byte; the
    # load's own word or the next word.  64 runs, a tail of 40 NOPs.
    def q(text):
        return '"' + text + ' "'

    def run(name, body):
        v(name, B0, "raw", q("R3 = I2; I4 = R3; R1 = 0; R5 = 64; {L}t: " + body + " NOP;" * 40 + " R5 = R5 - 1; IF NE JUMP {L}t;"))

    ld = " R0 = DM(0x0, I4); R2 = R0;"
    for g in (0, 30, 60, 120):
        run(f"smb_b1_g{g}", "DM(0x0, I4) = R1 (BW);" + " NOP;" * g + ld)
        run(f"smb_w1_g{g}", "DM(0x0, I4) = R1;" + " NOP;" * g + ld)
    mids = {"wst": " DM(0x8, I4) = R1;", "bst": " DM(0x8, I4) = R1 (BW);", "ld": " R4 = DM(0x8, I4);", "same": " DM(0x0, I4) = R1;"}
    for mn, mid in mids.items():
        run(f"smb_mid_{mn}", "DM(0x0, I4) = R1 (BW);" + " NOP;" * 4 + mid + " NOP;" * 4 + ld)
        run(f"smb_midw_{mn}", "DM(0x0, I4) = R1;" + " NOP;" * 4 + mid + " NOP;" * 4 + ld)
    for n in range(1, 5):
        run(f"smb_dist_n{n}", " ".join(f"DM({j}, I4) = R1 (BW);" for j in range(n)) + " NOP;" * 8 + ld)
        run(f"smb_one_n{n}", " ".join("DM(0x0, I4) = R1 (BW);" for j in range(n)) + " NOP;" * 8 + ld)
    run("smb_next", "DM(0x0, I4) = R1 (BW);" + " NOP;" * 8 + " R0 = DM(0x4, I4); R2 = R0;")
    for n in (1, 2, 4):
        for g in range(0, 41):
            if n > 1 and g % 2:
                continue
            run(f"smg_n{n}_g{g}", " ".join(f"DM({j}, I4) = R1 (BW);" for j in range(n)) + " NOP;" * g + ld)
            if n == 1:
                run(f"smg_w_g{g}", "DM(0x0, I4) = R1;" + " NOP;" * g + ld)
    run("smb_none", " NOP;" * 9 + ld)


def set377():
    # cctest_gcc_pr93434's zeroing loop, 16 passes of `R4 = PASS R9; F5:4
    # = FLOAT R4; R3 = PASS R6; I4 = R6; DM(0, I4) = R4; R4 = PASS R9,
    # DM(1, I4) = R5; F5:4 = FLOAT R4; R3 = R3 + R8; R6 = R6 + R7; I4 = R3;
    # DM(0, I4) = R4; DM(1, I4) = R5` into L1 (selsim 28 cycles a pass, the
    # case 1.1 a pass under the board); with the FLOATs a PASS, the `I4 =`
    # writes earlier, or both; 4, 16 and 64 passes; into block 1 (buf1c) or
    # the stack below I7, as the case's frame.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    base = ["R4 = PASS R9;", "F5:4 = FLOAT R4;", "R3 = PASS R6;", "I4 = R6;", "DM(0x0, I4) = R4;", "R4 = PASS R9, DM(0x1, I4) = R5;",
            "F5:4 = FLOAT R4;", "R3 = R3 + R8;", "R6 = R6 + R7;", "I4 = R3;", "DM(0x0, I4) = R4;", "DM(0x1, I4) = R5;"]
    nofl = [x.replace("F5:4 = FLOAT R4;", "R5 = PASS R4;") for x in base]
    early = ["R4 = PASS R9;", "I4 = R6;", "F5:4 = FLOAT R4;", "R3 = PASS R6;", "DM(0x0, I4) = R4;", "R4 = PASS R9, DM(0x1, I4) = R5;",
             "F5:4 = FLOAT R4;", "R3 = R3 + R8;", "I4 = R3;", "R6 = R6 + R7;", "DM(0x0, I4) = R4;", "DM(0x1, I4) = R5;"]
    both = [x.replace("F5:4 = FLOAT R4;", "R5 = PASS R4;") for x in early]
    single = [x if "FLOAT" not in x else "F4 = FLOAT R4;" for x in base]
    for where, ptr in (("", "R0 = DM(8, I5); R1 = 64;"), ("st_", "R0 = I7; R1 = -1200;")):
        for tag, body in (("case", base), ("nofl", nofl), ("early", early), ("both", both), ("sgl", single)):
            for n in (4, 16, 64):
                b = list(body)
                b[-1] = "{L}e: " + b[-1]
                v(f"jz_{where}{tag}_n{n}", B0, "trace1", q(ptr + " R6 = R0 + R1; R7 = 16; R8 = 12; R9 = 0; NOP; NOP; NOP; NOP; " + T
                                                         + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(b) + " " + T + " NOP; NOP; " + T + " " + T))


def set378():
    # Set 370's PM-store jump loop, 4 runs of 40 iterations, at 16 places,
    # with the conflict cache on or disabled (MODE2 CADIS), and its body as
    # a DO loop of 40 passes (the jump and the compare gone): whether the
    # cycle an iteration the board pays at some places (sets 370, 371, 373)
    # is a miss of the conflict cache, and whether it needs the jump.  Set
    # 383: the jump loop with the cache on alone, at 48 places, for the
    # period of the places that miss.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    keep = ("DM(0, I3) = R8; DM(1, I3) = R9; DM(2, I3) = R10; DM(3, I3) = R11; DM(4, I3) = R12; DM(5, I3) = R13; DM(6, I3) = R6; "
            "DM(7, I3) = R7; DM(8, I3) = R14; R0 = I12; DM(9, I3) = R0; R0 = M13; DM(10, I3) = R0; ")
    back = (" R0 = DM(10, I3); M13 = R0; R0 = DM(9, I3); I12 = R0; R8 = DM(0, I3); R9 = DM(1, I3); R10 = DM(2, I3); R11 = DM(3, I3); "
            "R12 = DM(4, I3); R13 = DM(5, I3); R6 = DM(6, I3); R7 = DM(7, I3); R14 = DM(8, I3);")
    setup = ("R1 = DM(8, I5); R11 = R1; R0 = 0x10; R0 = R1 + R0; R7 = R0; R0 = 0x1A50; R0 = R1 + R0; R10 = R0; R12 = 0x8; "
             "R13 = 2; R14 = 0xA4; R9 = 1; R8 = 0x28; R0 = 0; M13 = R0; ")
    mid = ["I4 = R11;", "R4 = LSHIFT R3 BY R13, R6 = DM(I4, M5);", "R4 = R7 + R4;", "I4 = R4;", "R4 = R3 * R14 (SSI), R5 = DM(I4, M5);",
           "R4 = R10 + R4;", "R4 = R4 + R12;", "I4 = R4;", "I12 = R11;", "R4 = DM(I4, M5);", "R4 = R5 * R4 (SSI);", "R4 = R6 + R4;",
           "R3 = R3 + R9, PM(I12, M13) = R4;", "R3 = PASS R3;"]
    if sys.argv[1] == "385":
        # Set 384's loop at place 0 first in a program (each variant is run
        # as a program of its own; only the first loop shows it): before it
        # nothing, FLUSH CACHE, or k PM reads, in line (k fetches apart) or
        # one read k times in a DO loop (one key).
        body = ["COMP(R3, R8);", "IF GT JUMP {L}x;"] + mid + ["JUMP {L}t;"]
        loop = " {L}r: R3 = 1; {L}t: " + " ".join(body) + " {L}x: R2 = R2 - 1; IF NE JUMP {L}r; "
        pres = {"none": "", "flush": "FLUSH CACHE; NOP; NOP; NOP; NOP; "}
        for k in (1, 2, 3, 4, 8, 16, 48):
            pres[f"line{k}"] = "R1 = DM(8, I5); I12 = R1; " + "R0 = PM(I12, M13); NOP; " * k + setup
            pres[f"do{k}"] = "R1 = DM(8, I5); I12 = R1; " + f"LCNTR = {k}, DO {{L}}d UNTIL LCE; R0 = PM(I12, M13); {{L}}d: NOP; " + setup
        for pn, pre in pres.items():
            b = keep + setup + "NOP; NOP; R2 = 4; " + pre + "NOP; NOP; NOP; NOP; " + T + loop + T + " NOP; NOP; " + T + " " + T + " NOP; NOP;" + back
            v(f"jw5_{pn}", B0, "trace1", q(b))
        return
    if sys.argv[1] == "384":
        # The loop at set 383's places 0 and 2, which miss every iteration
        # first in a program, run as they are, after the same loop run once
        # unstamped, or after 48 PM reads in line three times over.
        warm = {"none": "", "self": "SELF", "pm": "R1 = DM(8, I5); I12 = R1; " + ("R0 = PM(I12, M13); NOP; " * 48) * 3}
        body = ["COMP(R3, R8);", "IF GT JUMP {L}x;"] + mid + ["JUMP {L}t;"]
        loop = " {L}r: R3 = 1; {L}t: " + " ".join(body) + " {L}x: R2 = R2 - 1; IF NE JUMP {L}r; "
        for pad in (0, 2):
            for wn, w in warm.items():
                pre = (loop.replace("{L}r", "{L}wr").replace("{L}t", "{L}wt").replace("{L}x", "{L}wx") + " R2 = 4; ") if w == "SELF" else w
                if wn == "pm":
                    pre = pre + setup
                b = (keep + setup + "NOP; NOP; R2 = 4; " + (pre if wn == "self" else "") + "NOP; NOP; NOP; NOP; " + "NOP; " * pad
                     + (pre if wn == "pm" else "") + T + loop + T + " NOP; NOP; " + T + " " + T + " NOP; NOP;" + back)
                v(f"jw4_p{pad}_{wn}", B0, "trace1", q(b))
        return
    if sys.argv[1] == "383":
        for pad in range(48):
            body = ["COMP(R3, R8);", "IF GT JUMP {L}x;"] + mid + ["JUMP {L}t;"]
            b = (keep + setup + "NOP; NOP; R2 = 4; NOP; NOP; NOP; NOP; " + "NOP; " * pad + T + " {L}r: R3 = 1; {L}t: " + " ".join(body)
                 + " {L}x: R2 = R2 - 1; IF NE JUMP {L}r; " + T + " NOP; NOP; " + T + " " + T + " NOP; NOP;" + back)
            v(f"jw3_p{pad}", B0, "trace1", q(b))
        return
    for cadis in (False, True):
        on, off = ("BIT SET MODE2 0x10; NOP; ", " BIT CLR MODE2 0x10; NOP;") if cadis else ("NOP; NOP; ", " NOP; NOP;")
        for pad in range(16):
            body = ["COMP(R3, R8);", "IF GT JUMP {L}x;"] + mid + ["JUMP {L}t;"]
            b = (keep + setup + on + "R2 = 4; NOP; NOP; NOP; NOP; " + "NOP; " * pad + T + " {L}r: R3 = 1; {L}t: " + " ".join(body)
                 + " {L}x: R2 = R2 - 1; IF NE JUMP {L}r; " + T + " NOP; NOP; " + T + " " + T + off + back)
            v(f"jw2_{'dis' if cadis else 'on'}_p{pad}", B0, "trace1", q(b))
            dob = list(mid)
            dob[-1] = "{L}e: " + dob[-1]
            b = (keep + setup + on + "R2 = 4; NOP; NOP; NOP; NOP; " + "NOP; " * pad + T + " {L}r: R3 = 1; LCNTR = 40, DO {L}e UNTIL LCE; "
                 + " ".join(dob) + " R2 = R2 - 1; IF NE JUMP {L}r; " + T + " NOP; NOP; " + T + " " + T + off + back)
            v(f"jw2_do{'dis' if cadis else 'on'}_p{pad}", B0, "trace1", q(b))


def set379():
    # Runs of byte stores to L2, one a byte, 1 to 32 in line, then a load
    # of the first, the middle or the last word they wrote, 0, 16 or 48
    # NOPs on; and the same stores in a DO loop of one (set 376: up to
    # four in line, each lands 6 after the one before).  64 runs, a tail of
    # 60 NOPs.
    def q(text):
        return '"' + text + ' "'

    def run(name, body):
        v(name, B0, "raw", q("R3 = I2; I4 = R3; R1 = 0; R5 = 64; {L}t: " + body + " NOP;" * 60 + " R5 = R5 - 1; IF NE JUMP {L}t;"))

    for n in (1, 4, 8, 16, 32):
        st = " ".join(f"DM({j}, I4) = R1 (BW);" for j in range(n))
        for which, w in (("first", 0), ("mid", (n // 2) // 4 * 4), ("last", (n - 1) // 4 * 4)):
            if n == 1 and which != "first":
                continue
            for g in (0, 16, 48):
                run(f"brun_n{n}_{which}_g{g}", st + " NOP;" * g + f" R0 = DM({w}, I4); R2 = R0;")
        run(f"brun_n{n}_none", st + " R0 = DM(0x100, I4); R2 = R0;")
    for n in (4, 16, 32):
        run(f"bdo_n{n}_first", f"R3 = I2; I1 = R3; LCNTR = {n}, DO {{L}}e UNTIL LCE; {{L}}e: DM(I1, 1) = R1 (BW); R0 = DM(0, I4); R2 = R0;")
        run(f"bdo_n{n}_last", f"R3 = I2; I1 = R3; LCNTR = {n}, DO {{L}}e UNTIL LCE; {{L}}e: DM(I1, 1) = R1 (BW); R0 = DM({(n - 1) // 4 * 4}, I4); R2 = R0;")


def set380():
    # A load of part of an L2 word just written by one byte or short store
    # (set 374: a load covering the written byte waits 4 cycles more than
    # after a word store; cctest_gcc_dg_tree_ssa_ldist_strlen_1 reads byte
    # 0 after a store to byte 1 and does not): the store to byte 0, 1 or 3
    # or a short to bytes 0-1 or 2-3; the load a byte at each of 0 to 3, a
    # short at 0 or 2, or the word; 8 NOPs between.  64 runs, a tail of 40.
    def q(text):
        return '"' + text + ' "'

    def run(name, body):
        v(name, B0, "raw", q("R3 = I2; I4 = R3; R1 = 0; R5 = 64; {L}t: " + body + " NOP;" * 40 + " R5 = R5 - 1; IF NE JUMP {L}t;"))

    stores = {"b0": "DM(0x0, I4) = R1 (BW);", "b1": "DM(0x1, I4) = R1 (BW);", "b3": "DM(0x3, I4) = R1 (BW);",
              "s0": "DM(0x0, I4) = R1 (SW);", "s2": "DM(0x2, I4) = R1 (SW);", "w": "DM(0x0, I4) = R1;"}
    loads = {"lb0": "R0 = DM(0x0, I4) (BW);", "lb1": "R0 = DM(0x1, I4) (BW);", "lb2": "R0 = DM(0x2, I4) (BW);", "lb3": "R0 = DM(0x3, I4) (BW);",
             "ls0": "R0 = DM(0x0, I4) (SW);", "ls2": "R0 = DM(0x2, I4) (SW);", "lw": "R0 = DM(0x0, I4);"}
    for sn, st in stores.items():
        for ln, ld in loads.items():
            run(f"bpart_{sn}_{ln}", st + " NOP;" * 8 + " " + ld + " R2 = R0;")


def set381():
    # A 64-bit compute reading the result of the instruction before, that
    # instruction a compute beside a store, a load or nothing, its access
    # in the code's block 0 (the stack below I7) or in block 1 (set 377:
    # `R4 = PASS R9, DM(1, I4) = R5; F5:4 = FLOAT R4`, a store into the
    # code's block, costs what it does in block 1; cctest_llvm_bench_
    # polybench_mvt's `R5 = PASS R10, R4 = DM(-0xD, I6); COMP(F5:4, F7:6)`
    # with a load into the pair's other half, ldp).  The consumer a FLOAT,
    # a COMP or an add of the pair.
    # In a DO loop of 16 or 64 passes, 4 NOPs after.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    prods = {"st": "R4 = PASS R9, DM(0x1, I4) = R1;", "ld": "R4 = PASS R9, R1 = DM(0x1, I4);", "none": "R4 = PASS R9;",
             "ldp": "R4 = PASS R9, R5 = DM(0x1, I4);"}
    cons = {"float": "F5:4 = FLOAT R4;", "comp": "COMP(F5:4, F7:6);", "add": "F3:2 = F5:4 + F7:6;"}
    for where, ptr in (("b0", "R0 = I7; R1 = -1200;"), ("b1", "R0 = DM(8, I5); R1 = 64;")):
        for pn, pr in prods.items():
            for cn, co in cons.items():
                prod = pr if cn == "float" else pr.replace("R4 = PASS R9", "R5 = PASS R9").replace("R5 = DM", "R4 = DM")
                for n in (16, 64):
                    body = (ptr + " R0 = R0 + R1; I4 = R0; R9 = 0x3FF00000; R6 = 0; R7 = 0x3FF00000; R1 = 0; NOP; NOP; NOP; NOP; " + T
                            + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; NOP; " + prod + " " + co + " NOP; NOP; NOP; {L}e: NOP; " + T)
                    v(f"dpc_{where}_{pn}_{cn}_n{n}", B0, "trace1", q(body + " NOP; NOP; " + T + " " + T))


def set394():
    # Code fetched from L2 against its length and where it falls: two
    # EMUCLK stamps around N copies of one instruction (16-, 32- or 48-bit),
    # N 1 to 16, the start shifted by 0 to 7 NOPs (16-bit).  How a run's
    # cost grows with N, place by place, tells a fetch per instruction from
    # one per block of code, and the block's size.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    kinds = {"n": "NOP;", "i32": "R1 = 0x7;", "i48": "R0 = 0x12345678;"}
    for name, ins in kinds.items():
        for n in (1, 2, 3, 4, 6, 8, 12, 16):
            for pad in range(8):
                v(f"lr_{name}_n{n}_p{pad}", L2, "trace", q("NOP; " * pad + T + " " + " ".join([ins] * n) + " " + T))


def set395():
    # Set 394 on: 16-bit instructions that are not NOPs (a NOP may hold the
    # fetch back), and longer runs, N up to 48, of each length.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    kinds = {"c16": "R2 = R2 - 1;", "n": "NOP;", "i32": "R1 = 0x7;", "i48": "R0 = 0x12345678;"}
    for name, ins in kinds.items():
        for n in (1, 2, 4, 8, 16, 24, 32, 48):
            for pad in range(4):
                v(f"lq_{name}_n{n}_p{pad}", L2, "trace", q("NOP; " * pad + T + " " + " ".join([ins] * n) + " " + T))


def set396():
    # Code in L2: two EMUCLK stamps around a jump over 0 to 131072 16-bit
    # NOPs (0 to 256 KB), the start moved by 0 or 1 NOP: whether a jump
    # within L2 costs by how far it goes (cctest_gcc_dg_long_branch's
    # jumps go 222 KB).
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    for gap in (0, 8, 32, 128, 512, 2048, 8192, 32768, 65536, 131072):
        for pad in range(1 if gap > 32768 else 2):
            v(f"lj_g{gap}_p{pad}", L2, "trace", q("NOP; " * pad + T + " JUMP {L}t;" + " NOP;" * gap + " {L}t: " + T))


def set398():
    # Code in L2 with SYSCTL's IPORT prefetch buffer on, from a known
    # state: a jump over 64 NOPs (so the buffer holds nothing past it) to a
    # label moved by 0 to 15 parcels, then 20 of an EMUCLK stamp and a
    # 16-bit NOP: when each fetch arrives, pass by pass, by where the run
    # starts.
    def q(text):
        return '"' + text + ' "'

    on = "R0 = DM(0x30024); R0 = BSET R0 BY 13; DM(0x30024) = R0; NOP; NOP; NOP; NOP; "
    off = " R0 = DM(0x30024); R0 = BCLR R0 BY 13; DM(0x30024) = R0;"
    T = "DM(I0, M6) = EMUCLK;"
    for pad in range(16):
        v(f"pj_p{pad}", L2, "trace", q(on + "JUMP {L}t;" + " NOP;" * 64 + " NOP;" * pad + " {L}t: " + (T + " NOP; ") * 20 + T + off))



def set399():
    # Code in L2 with SYSCTL's IPORT prefetch buffer on: a jump loop of 64
    # passes, n 16-bit NOPs and the count's decrement before the jump back,
    # its top moved by 0 to 31 parcels (after a jump over 64 NOPs, as set
    # 398): what a jump back to a target costs by where the target falls
    # in the buffer's lines and how far the pass runs straight on.
    def q(text):
        return '"' + text + ' "'

    on = "R0 = DM(0x30024); R0 = BSET R0 BY 13; DM(0x30024) = R0; NOP; NOP; NOP; NOP; "
    off = " R0 = DM(0x30024); R0 = BCLR R0 BY 13; DM(0x30024) = R0;"
    for n in (0, 1, 2, 3, 4, 6, 8, 12, 16, 24, 32):
        for pad in range(32):
            v(f"jl_n{n}_p{pad}", L2, "raw", q(on + "JUMP {L}t;" + " NOP;" * 64 + " NOP;" * pad + " {L}t: R2 = 64; {L}o:" + " NOP;" * n
                                              + " R2 = R2 - 1; IF NE JUMP {L}o;" + off))

def set400():
    # Set 399's jump loops with other bodies: 48-bit and 32-bit loads of
    # an immediate, a product used at once, an L2 read, and a delayed jump
    # back; the top moved by 0 to 31 parcels: whether the cost of a unit
    # that straddles a line goes with parcels or with instructions, and
    # whether a slower pass or a delayed jump hides it.
    def q(text):
        return '"' + text + ' "'

    on = "R0 = DM(0x30024); R0 = BSET R0 BY 13; DM(0x30024) = R0; NOP; NOP; NOP; NOP; "
    off = " R0 = DM(0x30024); R0 = BCLR R0 BY 13; DM(0x30024) = R0;"
    back = " R2 = R2 - 1; IF NE JUMP {L}o;"
    kinds = {"w2": ("R0 = 0x12345678; " * 2, back), "w4": ("R0 = 0x12345678; " * 4, back),
             "w8": ("R0 = 0x12345678; " * 8, back), "d4": ("R1 = 0x7; " * 4, back), "d8": ("R1 = 0x7; " * 8, back),
             "x4": ("R1 = R4 * R4 (SSI); R3 = R1 + R1; " * 4, back), "l8": ("R0 = DM(I2, M5);" + " NOP;" * 8, back),
             "db4": ("NOP; " * 4, " R2 = R2 - 1; IF NE JUMP {L}o (DB); NOP; NOP;"),
             "db12": ("NOP; " * 12, " R2 = R2 - 1; IF NE JUMP {L}o (DB); NOP; NOP;")}
    for name, (body, end) in kinds.items():
        for pad in range(32):
            v(f"jk_{name}_p{pad}", L2, "raw", q(on + "JUMP {L}t;" + " NOP;" * 64 + " NOP;" * pad + " {L}t: R2 = 64; {L}o: " + body.strip()
                                                + end + off))

def set401():
    # Set 398 with other code between the stamps: a 32-bit or a 48-bit
    # immediate load after each EMUCLK stamp (4 or 5 parcels a pair), or
    # a stamp alone (2), from a jump target moved by 0 to 31 parcels: where
    # straight 32- and 48-bit code pays for the IPORT buffer's lines.
    def q(text):
        return '"' + text + ' "'

    on = "R0 = DM(0x30024); R0 = BSET R0 BY 13; DM(0x30024) = R0; NOP; NOP; NOP; NOP; "
    off = " R0 = DM(0x30024); R0 = BCLR R0 BY 13; DM(0x30024) = R0;"
    T = "DM(I0, M6) = EMUCLK;"
    for name, ins in (("d", " R1 = 0x7;"), ("w", " R1 = 0x12345678;"), ("s", "")):
        for pad in range(32):
            v(f"ps_{name}_p{pad}", L2, "trace", q(on + "JUMP {L}t;" + " NOP;" * 64 + " NOP;" * pad + " {L}t: " + (T + ins + " ") * 20 + T + off))


def set402():
    # Set 286's loop of a load from where the part has no memory: at the
    # start, middle and end of each region of the system space's voids,
    # and of each 4 KB page of the MMR window that costs other than its
    # region; two such loads 0 to 8 NOPs apart; and, with the code in L1
    # block 0, 1 or 3, loads from the voids of the private space in each
    # of its views.
    def q(text):
        return '"' + text + ' "'

    def loop(a, x):
        return q(f"R2 = I4; R3 = 0x{a:08X}; I4 = R3; NOP; NOP; NOP; NOP; NOP; NOP; "
                 "LCNTR = 16, DO {L}e UNTIL LCE; " + x + " NOP; NOP; NOP; {L}e: NOP; I4 = R2;")

    regions = ((0x20118000, 0x24000000), (0x24000000, 0x24000500), (0x24000500, 0x24002000), (0x24002000, 0x28000000),
               (0x28000000, 0x28240000), (0x28400000, 0x30000000), (0x30000000, 0x30100000), (0x30100000, 0x30200000),
               (0x30201000, 0x30300000), (0x30300000, 0x30400000), (0x30404000, 0x30500000), (0x30500000, 0x30FFE000),
               (0x31200000, 0x40000000), (0x40000000, 0x50000000), (0x50000000, 0x60000000), (0xC0000000, 0x100000000),
               (0x30001000, 0x30002000), (0x30050000, 0x30051000), (0x3005D000, 0x30063000), (0x30078000, 0x3007C000),
               (0x300C2000, 0x300C3000), (0x30101000, 0x30102000), (0x30104000, 0x30105000), (0x30105000, 0x30106000),
               (0x30403000, 0x30404000), (0x31006000, 0x31007000), (0x31007000, 0x31008000), (0x31015000, 0x31016000),
               (0x31028000, 0x31029000), (0x31091000, 0x31092000), (0x31092000, 0x31093000), (0x310B1000, 0x310B2000),
               (0x310D1000, 0x310D2000), (0x310DF000, 0x310E0000), (0x31100000, 0x31101000), (0x31108000, 0x31109000),
               (0x3110F000, 0x31110000))
    for lo, hi in regions:
        for a in (lo, (lo + (hi - lo) // 2) & ~3, hi - 4):
            v(f"vv_{a:08x}", B0, "raw", loop(a, "R0 = DM(0x0, I4);"))
    v("vv_3110b004", B0, "raw", loop(0x3110B004, "R0 = DM(0x0, I4);"))
    for a in (0x20200000, 0x24000000, 0x24000800, 0x28000000, 0x29000000, 0x30000000, 0x30100000, 0x30300000,
              0x31200000, 0x40000000):
        for k in (0, 1, 2, 3, 4, 6, 8):
            v(f"vw_{a:08x}_k{k}", B0, "raw", loop(a, "R0 = DM(0x0, I4); " + "NOP; " * k + "R5 = DM(0x4, I4);"))
    for sec, tag in ((B0, "c0"), (B1, "c1"), ("seg_l1_block3_swco", "c3")):
        # 0x00270000 (vb_*_00270000 in the log) is past block 0's 192 KB,
        # where a load gives no value a program can know: selsim stops.
        for a in (0x002C0100, 0x00200000, 0x00280000, 0x002A0000, 0x003A0000, 0x00080000, 0x000A0000,
                  0x000C8000, 0x000F0000, 0x00100000, 0x00140000, 0x00190000, 0x001D0000, 0x00040000):
            v(f"vb_{tag}_{a:08x}", sec, "raw", loop(a, "R0 = DM(0x0, I4);"))


def set393():
    # cctest_tsvc_s1115's inner loop as selcc 798451985 pairs it, a DM load
    # beside a PM store, two instructions a pass where it was three: selsim
    # charges the pair about a cycle a pass more than the board.  A DO loop
    # of 16 passes (buf2 has 16 words), 32 times; I0 the DM walk loaded, I2 the other DM walk,
    # I8 the PM walk loaded, I9 the PM walk stored, each set again before
    # every run of the loop from R3 (buf1, block 1) or I4 (buf2, block 2).
    # Blocks: all in block 1, or the store in block 2, or the store 32
    # words past the loads in block 1 (buf1 has 64).  R0-R5 only: the rest hold what
    # the harness puts back.
    def q(text):
        return '"' + text + ' "'

    def run(name, pre, body):
        v(name, B0, "raw", q("R5 = 32; {L}o: I0 = R3; I2 = R3; I8 = R3; " + pre + " LCNTR = 16, DO {L}e UNTIL LCE; " + body + " R5 = R5 - 1; IF NE JUMP {L}o;"))

    A = "F0 = F0 + F2, R1 = DM(I0, M6), R4 = PM(I8, M14);"
    same, b2, far = "I9 = R3;", "I9 = I4;", "R0 = 32; R0 = R3 + R0; I9 = R0;"
    st = "F2 = F1 * F4, R1 = DM(I2, M6), PM(I9, M14) = R0;"
    run("st_same", same, A + " {L}e: " + st)
    run("st_b2", b2, A + " {L}e: " + st)
    run("st_far", far, A + " {L}e: " + st)
    run("main3", same, "F0 = F0 + F2, R2 = DM(I2, M6), R4 = PM(I8, M14); F2 = F1 * F4, PM(I9, M14) = R0; {L}e: R1 = DM(I0, M6);")
    run("ldld", same, A + " {L}e: F2 = F1 * F4, R1 = DM(I2, M6), R0 = PM(I9, M14);")
    run("st_nocomp", same, "R1 = DM(I0, M6), R4 = PM(I8, M14); {L}e: R2 = DM(I2, M6), PM(I9, M14) = R0;")
    run("st_only", same, "R1 = DM(I0, M6), R4 = PM(I8, M14); {L}e: PM(I9, M14) = R0;")
    run("empty", same, "NOP; {L}e: NOP;")
    # st_b2 against nd_st_b2: there the DM and PM loads read one word.  Each
    # walk its own 16 words of buf1 here (0, 16, 32; the store 48 or buf2),
    # the add reading the product or not.  On the board (2026-11-30)
    # sx_b2_dep costs a cycle a pass more than sx_b2_nodep, in selsim the
    # same: the product and the load both write F2 here, selsim takes the
    # load's value and charges no wait for the product, the board waits for
    # it.  selcc never writes one register twice in an instruction; st_b2's
    # gap against the board is that, not the store's block.  selas now
    # refuses such an instruction (item 43), so the paired load goes to
    # R1, which the next instruction loads again: the logs before that
    # are of the R2 load.
    def run2(name, store_at, body):
        v(name, B0, "raw", q("R5 = 32; {L}o: I0 = R3; R0 = 64; R0 = R3 + R0; I8 = R0; R0 = 128; R0 = R3 + R0; I2 = R0; " + store_at +
                             " LCNTR = 16, DO {L}e UNTIL LCE; " + body + " R5 = R5 - 1; IF NE JUMP {L}o;"))

    for sn, sat in (("b1", "R0 = 192; R0 = R3 + R0; I9 = R0;"), ("b2", "I9 = I4;")):
        for dn, add in (("dep", "F0 = F0 + F2"), ("nodep", "F0 = F0 + F0")):
            run2(f"sx_{sn}_{dn}", sat, add + ", R1 = DM(I0, M6), R4 = PM(I8, M14); {L}e: " + st)
            run2(f"sx_{sn}_{dn}_pmrd", sat, add + ", R1 = DM(I0, M6), R4 = PM(I8, M14); {L}e: F2 = F1 * F4, R1 = DM(I2, M6), R0 = PM(I9, M14);")
    # s1115 itself: aa, cc and bb 36 x 36 in buf1c (block 1), aa walked by
    # I0 and stored by I9 a word a pass, bb by I2, cc down a column by I8
    # (M8 = 36, its old value kept in buf0); 35 passes, 16 times.
    def s15(name, body, m8):
        v(name, B0, "raw", q("R0 = M8; DM(15, I3) = R0; R0 = " + str(m8) + "; M8 = R0; R5 = 16; R3 = DM(8, I5); {L}o: "
                             "I0 = R3; I9 = R3; R0 = 1296; R0 = R3 + R0; I8 = R0; R0 = 2592; R0 = R3 + R0; I2 = R0; "
                             "LCNTR = 35, DO {L}e UNTIL LCE; " + body + " R5 = R5 - 1; IF NE JUMP {L}o; R0 = DM(15, I3); M8 = R0; R3 = I0;"))

    two = "F0 = F0 + F2, R1 = DM(I0, M6), R4 = PM(I8, M8); {L}e: F2 = F1 * F4, R1 = DM(I2, M6), PM(I9, M14) = R0;"
    three = "F0 = F0 + F2, R2 = DM(I2, M6), R4 = PM(I8, M8); F2 = F1 * F4, PM(I9, M14) = R0; {L}e: R1 = DM(I0, M6);"
    s15("s15_two", two, 36)
    s15("s15_three", three, 36)
    s15("s15_two_m1", two, 1)
    s15("s15_three_m1", three, 1)
    # The whole nest as selcc builds it, an outer DO loop of 36 round the
    # inner one of 35, once: on the board the paired kernel costs a cycle
    # an outer pass more than main's three instructions, in selsim a cycle
    # an inner pass.  Registers as in the case but F8 -> F2, F12 -> F14,
    # R9's shift by 2 an immediate, I1 -> I2 (I1 holds the timer).
    def nest(name, kernel, cc=5184, bb=10368, m8=36):
        v(name, B0, "rx", q(f"R0 = M8; DM(11, I3) = R0; R5 = DM(8, I5); R6 = {cc}; R6 = R5 + R6; R3 = {bb}; R3 = R5 + R3; "
                            f"R0 = 0; R15 = 1; R7 = 0x90; R1 = {m8}; M8 = R1; LCNTR = 36, DO {{L}}x UNTIL LCE; "
                            "R1 = LSHIFT R0 BY 2; R1 = R1 + R6; I0 = R5; I9 = R5; I8 = R1; I2 = R3; "
                            "R1 = DM(I0, M6), R4 = PM(I8, M8); F2 = F1 * F4, R14 = DM(I2, M6); LCNTR = 35, DO {L}e UNTIL LCE; "
                            + kernel + " F2 = F2 + F14; R0 = R0 + R15, PM(I9, M14) = R2; R5 = R5 + R7; {L}x: R3 = R3 + R7; "
                            "R0 = DM(11, I3); M8 = R0;"))

    nest("nest_two", "F2 = F2 + F14, R1 = DM(I0, M6), R4 = PM(I8, M8); {L}e: F2 = F1 * F4, R14 = DM(I2, M6), PM(I9, M14) = R2;")
    nest("nest_three", "R1 = DM(I0, M6); F2 = F2 + F14, R14 = DM(I2, M6), R4 = PM(I8, M8); {L}e: F2 = F1 * F4, PM(I9, M14) = R2;")
    nest("nest_two_b", "F2 = F2 + F14, R1 = DM(I0, M6), R4 = PM(I8, M8); {L}e: F2 = F1 * F4, R14 = DM(I2, M6), PM(I9, M14) = R2;")
    two = "F2 = F2 + F14, R1 = DM(I0, M6), R4 = PM(I8, M8); {L}e: F2 = F1 * F4, R14 = DM(I2, M6), PM(I9, M14) = R2;"
    for cc, bb in ((1296, 2592), (5184, 15552), (10368, 5184), (5188, 10372), (5192, 10368)):
        nest(f"nest_two_c{cc}_b{bb}", two, cc, bb)
    nest("nest_two_m1", two, m8=1)
    # Which part of the nest: the outer loop a jump loop (its count in
    # buf0), the store after the inner loop gone, or both.
    def nest2(name, kernel, outer_do=True, tail_store=True):
        top = "LCNTR = 36, DO {L}x UNTIL LCE; " if outer_do else "R1 = 36; DM(10, I3) = R1; {L}y: "
        tail = ("R0 = R0 + R15, PM(I9, M14) = R2; " if tail_store else "R0 = R0 + R15; ")
        end = ("R5 = R5 + R7; {L}x: R3 = R3 + R7; " if outer_do else
               "R5 = R5 + R7; R3 = R3 + R7; R1 = DM(10, I3); R1 = R1 - 1; DM(10, I3) = R1; IF NE JUMP {L}y; ")
        v(name, B0, "rx", q("R0 = M8; DM(11, I3) = R0; R5 = DM(8, I5); R6 = 5184; R6 = R5 + R6; R3 = 10368; R3 = R5 + R3; "
                            "R0 = 0; R15 = 1; R7 = 0x90; R1 = 36; M8 = R1; R1 = I12; DM(9, I3) = R1; I12 = I4; " + top +
                            "R1 = LSHIFT R0 BY 2; R1 = R1 + R6; I0 = R5; I9 = R5; I8 = R1; I2 = R3; "
                            "R1 = DM(I0, M6), R4 = PM(I8, M8); F2 = F1 * F4, R14 = DM(I2, M6); LCNTR = 35, DO {L}e UNTIL LCE; "
                            + kernel + " F2 = F2 + F14; " + tail + end + "R0 = DM(11, I3); M8 = R0; R0 = DM(9, I3); I12 = R0;"))

    three = "R1 = DM(I0, M6); F2 = F2 + F14, R14 = DM(I2, M6), R4 = PM(I8, M8); {L}e: F2 = F1 * F4, PM(I9, M14) = R2;"
    for kn, k in (("two", two), ("three", three)):
        nest2(f"nj_{kn}", k, outer_do=False)
        nest2(f"nns_{kn}", k, tail_store=False)
        nest2(f"njns_{kn}", k, outer_do=False, tail_store=False)
    # What the pair waits on: the add reads F14, loaded beside the store
    # the instruction before, and F2, its product.  Each taken away, the
    # store made a PM read, or the load and the store split.  F3 is R3,
    # the bb walk's base: the adds without a dependence write F14.
    ks = {
        "nodep_ld": "F2 = F2 + F2, R1 = DM(I0, M6), R4 = PM(I8, M8); {L}e: F2 = F1 * F4, R14 = DM(I2, M6), PM(I9, M14) = R2;",
        "nodep_mul": "F14 = F14 + F14, R1 = DM(I0, M6), R4 = PM(I8, M8); {L}e: F2 = F1 * F4, R14 = DM(I2, M6), PM(I9, M14) = R2;",
        "nodep": "F14 = F1 + F4, R1 = DM(I0, M6), R4 = PM(I8, M8); {L}e: F2 = F1 * F4, R14 = DM(I2, M6), PM(I9, M14) = R2;",
        "pmrd": "F2 = F2 + F14, R1 = DM(I0, M6), R4 = PM(I8, M8); {L}e: F2 = F1 * F4, R14 = DM(I2, M6), R0 = PM(I9, M14);",
        "dmst": "F2 = F2 + F14, R1 = DM(I0, M6), R4 = PM(I8, M8); {L}e: F2 = F1 * F4, DM(I2, M6) = R2, R14 = PM(I9, M14);",
        "noalu": "F2 = F2 + F14, R1 = DM(I0, M6), R4 = PM(I8, M8); {L}e: R14 = DM(I2, M6), PM(I9, M14) = R2;",
        "noalu_nodep": "F2 = F2 + F2, R1 = DM(I0, M6), R4 = PM(I8, M8); {L}e: R14 = DM(I2, M6), PM(I9, M14) = R2;",
        "dmonly": "F2 = F2 + F14, R1 = DM(I0, M6), R4 = PM(I8, M8); {L}e: F2 = F1 * F4, R14 = DM(I2, M6);",
        "dmonly_nodep": "F14 = F14 + F14, R1 = DM(I0, M6), R4 = PM(I8, M8); {L}e: F2 = F1 * F4, R14 = DM(I2, M6);",
        "pmst": "F2 = F2 + F14, R1 = DM(I0, M6), R4 = PM(I8, M8); {L}e: F2 = F1 * F4, PM(I9, M14) = R2;",
        "pmst_nodep": "F14 = F14 + F14, R1 = DM(I0, M6), R4 = PM(I8, M8); {L}e: F2 = F1 * F4, PM(I9, M14) = R2;",
        "pmrd_nodep": "F14 = F14 + F14, R1 = DM(I0, M6), R4 = PM(I8, M8); {L}e: F2 = F1 * F4, R14 = DM(I2, M6), R0 = PM(I9, M14);",
        "st_b2": "F2 = F2 + F14, R1 = DM(I0, M6), R4 = PM(I8, M8); {L}e: F2 = F1 * F4, R14 = DM(I2, M6), PM(I12, M14) = R2;",
        "st_b2_nodep": "F14 = F14 + F14, R1 = DM(I0, M6), R4 = PM(I8, M8); {L}e: F2 = F1 * F4, R14 = DM(I2, M6), PM(I12, M14) = R2;",
    }
    for kn, k in ks.items():
        nest2(f"nd_{kn}", k)


def set382():
    # cctest_llvm_bench_polybench_mvt's check_FP: `I4 = R15; DM(I4, M5) =
    # R0; DM(1, I4) = R1; I4 = R15; R6 = DM(0, I4); R7 = DM(1, I4); R5 =
    # PASS R10, R4 = DM(-0xD, I6); COMP(F5:4, F7:6); IF GE JUMP`, its frame
    # (I15, I6) on the stack in the code's block 0 or in block 1; the whole
    # of it, from the second `I4 = R15` on, and the last two; in a DO loop
    # of 16 or 64 passes and in a jump loop of as many.
    def q(text):
        return '"' + text + ' "'

    T = "DM(I0, M6) = EMUCLK;"
    regs = ["R6", "R7", "R8", "R9", "R10", "R11", "R12", "R13", "R14", "R15"]
    keep = " ".join(f"DM({k}, I3) = {r};" for k, r in enumerate(regs)) + " R0 = I6; DM(10, I3) = R0; "
    back = " R0 = DM(10, I3); I6 = R0; " + " ".join(f"{r} = DM({k}, I3);" for k, r in enumerate(regs))
    seq = ["I4 = R15;", "DM(I4, M5) = R0;", "DM(0x1, I4) = R1;", "I4 = R15;", "R6 = DM(0x0, I4);", "R7 = DM(0x1, I4);",
           "R5 = PASS R10, R4 = DM(-0xD, I6);", "COMP(F5:4, F7:6);", "IF GE JUMP {L}j;", "NOP;", "{L}j: NOP;"]
    for where, ptr in (("b0", "R2 = I7; R3 = -1200;"), ("b1", "R2 = DM(8, I5); R3 = 256;")):
        for cut, part in (("all", seq), ("tail6", seq[3:]), ("tail2", seq[6:])):
            for kind in ("do", "jl"):
                for n in (16, 64):
                    pre = (keep + ptr + " R2 = R2 + R3; R15 = R2; R3 = 64; R2 = R2 + R3; I6 = R2; R0 = 0; R1 = 0x3FF00000; "
                           "R10 = 0x3FF00000; NOP; NOP; NOP; NOP; ")
                    if kind == "do":
                        b = list(part)
                        b[-1] = "{L}e: " + b[-1]
                        body = pre + T + f" LCNTR = {n}, DO {{L}}e UNTIL LCE; " + " ".join(b) + " " + T
                    else:
                        body = pre + f"R9 = {n}; " + T + " {L}t: " + " ".join(part) + " R9 = R9 - 1; IF NE JUMP {L}t; " + T
                    v(f"mvt_{where}_{cut}_{kind}_n{n}", B0, "trace1", q(body + " NOP; NOP; " + T + " " + T + back))


if len(sys.argv) != 3 or sys.argv[1] not in ("1", "2", "3", "4", "5", "6", "7", "8", "9", "10", "11", "12", "13", "14", "15", "16", "17", "18", "19", "20", "21", "22", "23", "24", "25", "26", "27", "28", "29", "30", "31", "32", "33", "34", "35", "36", "37", "38", "39", "40", "41", "42", "43", "44", "45", "46", "47", "48", "49", "50", "51", "52", "53", "54", "55", "56", "57", "58", "59", "60", "61", "62", "63", "64", "65", "66", "67", "68", "69", "70", "71", "72", "73", "74", "75", "76", "77", "78", "79", "80", "81", "82", "83", "84", "85", "86", "87", "88", "89", "90", "91", "92", "93", "94", "95", "96", "97", "98", "99", "100", "101", "102", "103", "104", "105", "106", "107", "108", "109", "110", "111", "112", "113", "114", "115", "116", "117", "118", "119", "120", "121", "122", "123", "124", "125", "126", "127", "128", "129", "130", "131", "132", "133", "134", "135", "136", "137", "138", "139", "140", "141", "142", "143", "144", "145", "146", "147", "148", "149", "150", "151", "152", "153", "160", "161", "162", "163", "164", "165", "166", "167", "168", "169", "170", "171", "172", "173", "174", "175", "176", "177", "178", "179", "180", "181", "182", "183", "184", "185", "154", "155", "156", "157", "158", "159", "190", "191", "192", "193", "194", "195", "196", "197", "198", "199", "200", "201", "202", "203", "204", "205", "206", "207", "208", "209", "210", "211", "212", "213", "214", "215", "216", "217", "218", "219", "220", "221", "222", "223", "224", "225", "226", "227", "228", "229", "230", "231", "232", "233", "234", "235", "236", "237", "238", "239", "240", "241", "242", "243", "244", "245", "246", "247", "248", "249", "250", "251", "252", "253", "254", "255", "256", "257", "258", "259", "260", "261", "262", "263", "264", "265", "266", "267", "268", "269", "270", "271", "272", "273", "274", "275", "276", "277", "278", "279", "280", "281", "282", "283", "284", "285", "286", "287", "288", "289", "290", "291", "292", "293", "294", "295", "296", "297", "298", "299", "300", "301", "302", "303", "304", "305", "306", "307", "308", "309", "310", "311", "312", "313", "314", "315", "316", "317", "318", "319", "320", "321", "322", "323", "324", "325", "326", "327", "328", "329", "330", "331", "332", "333", "334", "335", "336", "337", "338", "339", "340", "341", "342", "343", "344", "345", "346", "347", "348", "349", "366", "367", "368", "369", "370", "371", "372", "373", "374", "375", "376", "377", "378", "379", "380", "381", "382", "383", "384", "385", "393", "394", "395", "396", "397", "398", "399", "400", "401", "402", "403", "404", "405", "406"):
    print(__doc__.strip().splitlines()[-1], file=sys.stderr)
    sys.exit(2)
if sys.argv[1] == "5":
    write_set5(sys.argv[2])
    sys.exit(0)
if sys.argv[1] == "397":
    write_set397(sys.argv[2])
    sys.exit(0)
if sys.argv[1] == "403":
    write_set403(sys.argv[2])
    sys.exit(0)
if sys.argv[1] == "404":
    write_set404(sys.argv[2])
    sys.exit(0)
if sys.argv[1] == "406":
    write_set406(sys.argv[2])
    sys.exit(0)
{"1": set1, "2": set2, "3": set3, "4": set4, "6": set6, "7": set7, "8": set8, "9": set9, "10": set10, "11": set11, "12": set12, "13": set13, "14": set14, "15": set15, "16": set16, "17": set17, "18": set18, "19": set19, "20": set20, "21": set21, "22": set22, "23": set23, "24": set24, "25": set25, "26": set26, "27": set27, "28": set28, "29": set29, "30": set30, "31": set31, "32": set32, "33": set33, "34": set34, "35": set35, "36": set36, "37": set37, "38": set38, "39": set39, "40": set40, "41": set41, "42": set42, "43": set43, "44": set44, "45": set45, "46": set46, "47": set47, "48": set48, "49": set49, "50": set50, "51": set51, "52": set52, "53": set53, "54": set54, "55": set55, "56": set56, "57": set57, "58": set58, "59": set59, "60": set60, "61": set61, "62": set62, "63": set63, "64": set64, "65": set65, "66": set66, "67": set67, "68": set68, "69": set69, "70": set70, "71": set71, "72": set72, "73": set73, "74": set74, "75": set75, "76": set76, "77": set77, "78": set78, "79": set79, "80": set80, "81": set81, "82": set82, "83": set83, "84": set84, "85": set85, "86": set86, "87": set87, "88": set88, "89": set89, "90": set90, "91": set91, "92": set92, "93": set93, "94": set94, "95": set95, "96": set96, "97": set97, "98": set98, "99": set99, "100": set100, "101": set101, "102": set102, "103": set103, "104": set104, "105": set105, "106": set106, "107": set107, "108": set108, "109": set109, "110": set110, "111": set111, "112": set112, "113": set113, "114": set114, "115": set115, "116": set116, "117": set117, "118": set118, "119": set119, "120": set120, "121": set121, "122": set122, "123": set123, "124": set124, "125": set125, "126": set126, "127": set127, "128": set128, "129": set129, "130": set130, "131": set131, "132": set132, "133": set133, "134": set134, "135": set135, "136": set136, "137": set137, "138": set138, "139": set139, "140": set140, "141": set141, "142": set142, "143": set143, "144": set144, "145": set145, "146": set146, "147": set147, "148": set148, "149": set149, "150": set150, "151": set151, "152": set152, "153": set153, "160": set160, "161": set161, "162": set162, "163": set163, "164": set164, "165": set165, "166": set166, "167": set167, "168": set168, "169": set169, "170": set170, "171": set171, "172": set172, "173": set173, "174": set174, "175": set175, "176": set176, "177": set177, "178": set178, "179": set179, "180": set180, "181": set181, "182": set182, "183": set183, "184": set184, "185": set185, "154": set154, "155": set155, "156": set156, "157": set157, "158": set158, "159": set159, "190": set190, "191": set191, "192": set192, "193": set193, "194": set194, "195": set195, "196": set196, "197": set197, "198": set198, "199": set199, "200": set200, "201": set201, "202": set202, "203": set203, "204": set204, "205": set205, "206": set206, "207": set207, "208": set208, "209": set209, "210": set210, "211": set211, "212": set212, "213": set213, "214": set214, "215": set215, "216": set216, "217": set217, "218": set218, "219": set219, "220": set220, "221": set221, "222": set222, "223": set223, "224": set224, "225": set225, "226": set226, "227": set227, "228": set228, "229": set229, "230": set230, "231": set231, "232": set232, "233": set233, "234": set234, "235": set235, "236": set236, "237": set237, "238": set238, "239": set239, "240": set240, "241": set241, "242": set242, "243": set243, "244": set244, "245": set245, "246": set246, "247": set247, "248": set248, "249": set249, "250": set250, "251": set251, "252": set252, "253": set253, "254": set254, "255": set255, "256": set256, "257": set257, "258": set258, "259": set259, "260": set260, "261": set261, "262": set262, "263": set263, "264": set264, "265": set265, "266": set266, "267": set267, "268": set268, "269": set269, "270": set270, "271": set271, "272": set272, "273": set273, "274": set274, "275": set275, "276": set276, "277": set277, "278": set278, "279": set279, "280": set280, "281": set281, "282": set282, "283": set283, "284": set284, "285": set285, "286": set286, "287": set287, "288": set288, "289": set289, "290": set290, "291": set291, "292": set292, "293": set293, "294": set294, "295": set295, "296": set296, "297": set297, "298": set298, "299": set299, "300": set300, "301": set301, "302": set302, "303": set303, "304": set304, "305": set305, "306": set306, "307": set307, "308": set308, "309": set309, "310": set310, "311": set311, "312": set312, "313": set313, "314": set314, "315": set315, "316": set316, "317": set317, "318": set318, "319": set319, "320": set320, "321": set321, "322": set322, "323": set323, "324": set324, "325": set325, "326": set326, "327": set327, "328": set328, "329": set329, "330": set330, "331": set331, "332": set332, "333": set333, "334": set334, "335": set335, "336": set336, "337": set337, "338": set338, "339": set339, "340": set340, "341": set341, "342": set342, "343": set343, "344": set344, "345": set345, "346": set345, "347": set347, "348": set348, "349": set349, "366": set366, "367": set367, "368": set368, "369": set369, "370": set370, "371": set371, "372": set372, "373": set373, "374": set374, "375": set375, "376": set376, "377": set377, "378": set378, "379": set379, "380": set380, "381": set381, "382": set382, "393": set393, "394": set394, "395": set395, "396": set396, "398": set398, "399": set399, "400": set400, "401": set401, "402": set402, "405": set405, "383": set378, "384": set378, "385": set378}[sys.argv[1]]()
out = ["/* @expect 0x55 */", "", "#include <stdio.h>", "",
       "#define X4(s) s s s s", "#define X16(s) X4(X4(s))", "#define X64(s) X16(X4(s))", "",
       "static int buf1[64];", "", '#pragma section("seg_l2_bss")', "static int bufl2[1024];", "",
       '#pragma section("seg_l1_block2_bss")', "static int buf2[16];", "",
       "static int *ptrs[9];" if sys.argv[1] in ("325", "326", "333", "334", "349", "370", "371", "372", "373", "377", "378", "381", "382", "383", "384", "385", "393") else "static int *ptrs[8];", ""]
if sys.argv[1] in ("295", "297", "298", "299", "300", "301", "302", "303", "304", "305", "306", "307", "308", "309", "310", "311", "312", "313", "314", "315", "316", "317", "318", "319", "320", "321", "322", "323", "324", "325", "326", "327", "328", "329", "330", "331", "332", "333", "334", "337", "338", "341", "342", "343", "344", "345", "346", "347", "348", "366", "369"):
    out += ['#pragma section("seg_l1_block3_bss")', "static int buf3[1024];", ""]
if sys.argv[1] in ("325", "326"):
    out += ['#pragma section("seg_l1_block2_bss")', "static int buf2b[512];", ""]
if sys.argv[1] in ("333", "349"):
    out += ["static int buf1b[512];", ""]
if sys.argv[1] in ("334", "370", "371", "372", "373", "377", "378", "381", "382", "383", "384", "385", "393"):
    out += ["static int buf1c[5120];", ""]
if sys.argv[1] == "338":
    # two PM reads of block 3, 16 short words apart, after k 16-bit NOPs
    for k in range(16):
        out += ['#pragma section("seg_l1_block1_swco")', f"static void inter_k{k}(int **p)", "{",
                f'   asm volatile("R8 = I8; R9 = I5; I5 = %0; R0 = DM(7, I5); I8 = R0; I5 = R9; " ' + " ".join(['"NOP;"'] * k)
                + ' "R0 = PM(I8, M13);" ' + " ".join(['"NOP;"'] * 13) + ' "R0 = PM(I8, M13);" "I8 = R8;" : : "r"(p) : "r0", "r8", "r9", "memory");',
                "}", ""]
if sys.argv[1] == "337":
    # 16 or 32 PM reads of block 3 in line, in block 1 or L2 code
    for sec, tag in ((B1, "b1"), (L2, "l2")):
        for n in (16, 32):
            out += [f'#pragma section("{sec}")', f"static void inter_{tag}_{n}(int **p)", "{",
                    f'   asm volatile("R8 = I8; R9 = I5; I5 = %0; R0 = DM(7, I5); I8 = R0; I5 = R9; " ' + " ".join(['"R0 = PM(I8, M13);"'] * n) + ' "I8 = R8;" : : "r"(p) : "r0", "r8", "r9", "memory");',
                    "}", ""]
for name, sec, style, body in V:
    if style == "none":
        core = '"%0 = DM(M5, I1);" "%1 = DM(M5, I1);"'
    elif style == "j":
        core = f'"R2 = 16;" "%0 = DM(M5, I1);" "t{name}: " X64("{body} ") "R2 = R2 - 1;" "IF NE JUMP t{name};" "%1 = DM(M5, I1);"'
    elif style == "jn":
        core = f'"R2 = 16;" "%0 = DM(M5, I1);" "t{name}: " X4("{body} ") "R2 = R2 - 1;" "IF NE JUMP t{name};" "%1 = DM(M5, I1);"'
    elif style == "rx":
        core = ('"DM(13, I3) = R6; DM(14, I3) = R7; DM(15, I3) = R14; R0 = DM(M5, I1); DM(12, I3) = R0;" ' + body.replace("{L}", name + "_")
                + ' "R1 = DM(M5, I1); R6 = DM(13, I3); R7 = DM(14, I3); R14 = DM(15, I3); R0 = DM(12, I3); %0 = R0; %1 = R1;"')
    elif style in ("raw", "trace", "trace1", "vals", "vals40") or style.startswith("tri:"):
        core = '"%0 = DM(M5, I1);" ' + body.replace("{L}", name + "_") + ' "%1 = DM(M5, I1);"'
    else:
        core = f'"%0 = DM(M5, I1);" "LCNTR = 16, DO e{name} UNTIL LCE;" X64("{body} ") "e{name}: NOP;" "%1 = DM(M5, I1);"'
    if style == "hx":
        # 4 copies a pass in a hardware loop of 16, the count taken inside:
        # R2, R6, R7 and R15 are free for the body, M0 is not set.
        out += [f'#pragma section("{sec}")', f"static unsigned {name}(int **p)", "{", "   unsigned t0;",
                f'''   asm volatile("R8 = I0; R9 = I1; R10 = I2; R11 = I3; R12 = I4; R13 = I5;"
                "I5 = %1; I1 = 0x31018064; I0 = DM(0, I5); I2 = DM(1, I5); I3 = DM(2, I5); I4 = DM(3, I5); DM(4, I5) = I8; DM(5, I5) = I9; DM(6, I5) = I10; I8 = I0; I9 = I3; I10 = I4;"
                "R0 = 0; R1 = 1; R3 = I0; R4 = 0;"
                "%0 = DM(M5, I1);" "LCNTR = 16, DO e{name} UNTIL LCE;" X4("{body} ") "e{name}: NOP;" "R2 = DM(M5, I1);" "%0 = R2 - %0;"
                "I8 = DM(4, I5); I9 = DM(5, I5); I10 = DM(6, I5); L0 = 0; I0 = R8; I1 = R9; I2 = R10; I3 = R11; I4 = R12; I5 = R13;"
                : "=r"(t0)
                : "r"(p)
                : "r0", "r1", "r2", "r3", "r4", "r5", "r6", "r7", "r8", "r9", "r10", "r11", "r12", "r13", "memory");''',
                "   return t0;", "}", ""]
        continue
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
    if style == "rx":
        # R6, R7, R14 and R15 are free for the body too: the first three
        # are kept in the stack array, M0 in p[7].
        out[-4] = (out[-4].replace(" R15 = M0;", "").replace("DM(6, I5) = I10;", "DM(6, I5) = I10; R0 = M0; DM(7, I5) = R0;")
                   .replace(" I5 = R13; M0 = R15;", " R0 = DM(7, I5); M0 = R0; I5 = R13;"))
out += ["int test_main(void)", "{", "   int buf0[16];",
        "   for (int k = 0; k < 16; k++) { buf0[k] = k; buf1[k] = k; buf2[k] = k; }",
        "   for (int k = 0; k < 1024; k++) bufl2[k] = k;",
        "   ptrs[0] = buf1; ptrs[1] = bufl2; ptrs[2] = buf0; ptrs[3] = buf2;" + (" ptrs[7] = buf3;" if sys.argv[1] in ("295", "297", "298", "299", "300", "301", "310", "311", "312", "313", "314", "315", "316", "317", "318", "319", "320", "321", "322", "323", "324", "325", "326", "327", "328", "329", "330", "331", "332", "333", "334", "337", "338", "341", "342", "343", "344", "345", "346", "347", "348", "366", "369") else "") + (" ptrs[8] = buf2b;" if sys.argv[1] in ("325", "326") else " ptrs[8] = buf1b;" if sys.argv[1] in ("333", "349") else " ptrs[8] = buf1c;" if sys.argv[1] in ("334", "370", "371", "372", "373", "377", "378", "381", "382", "383", "384", "385", "393") else ""),
        '   printf("cmmr sysctl %x l1c %x btb %x\\r\\n", *(volatile unsigned *)0x30024, '
        '*(volatile unsigned *)0x3E000, *(volatile unsigned *)0x31400);']
for name, sec, style, body in V:
    out.append(f'   printf("mb {name} %u\\r\\n", {name}(ptrs));')
    if style == "trace1":
        out += [f'   printf("tr {name}");',
                '   for (int k = 1; k < 40; k++) printf(" %d", buf1[k] - buf1[0]);', '   printf("\\r\\n");']
    if style.startswith("tri:"):
        out += [f"   {name}(ptrs);"] + ([f"   inter_{style[4:]}(ptrs);"] if style != "tri:none" else []) + [f"   {name}(ptrs);", f'   printf("tr {name}");',
                '   for (int k = 1; k < 40; k++) printf(" %d", buf1[k] - buf1[0]);', '   printf("\\r\\n");']
    if style == "trace":
        out += [f"   {name}(ptrs);", f'   printf("tr {name}");',
                '   for (int k = 1; k < 40; k++) printf(" %d", buf1[k] - buf1[0]);', '   printf("\\r\\n");']
    if style == "vals":
        out += [f"   {name}(ptrs);", f'   printf("tv {name}");',
                '   for (int k = 0; k < 16; k++) printf(" %x", buf1[k]);', '   printf("\\r\\n");']
    if style == "vals40":
        out += [f"   {name}(ptrs);", f'   printf("tw {name}");',
                '   for (int k = 0; k < 40; k++) printf(" %x", buf1[k]);', '   printf("\\r\\n");']
out += ["   return 0x55;", "}", ""]
open(sys.argv[2], "w").write("\n".join(out))
