# Selache: Open-Source Toolchain for SHARC+ DSP

Core toolchain:

- **selas**: SHARC+ assembler
- **selcc**: C99 compiler
- **seld**: LDF-driven linker with processor memory model
- **selload**: generate SHARC+ boot stream (LDR) from ELF

Libraries:

- **libsel**: C library: string, math, stdlib, ctype, stdio, signal
- **selelf**: ELF/archive parsing and writing
- **selinstr**: SHARC+ instruction encoder, disassembler, VISA packing

Utilities:

- **selar**: ELF archive tool for static libraries (.dlb)
- **seldump**: dump ELF headers, symbols, relocations, code, archives
- **selhex**: convert Intel HEX32 to Motorola S-record
- **selinit**: generate runtime memory initializer tables
- **selmem**: build the boot-time initializer stream into seg_init
- **selpatch**: extract or replace raw section content in ELF
- **selsyms**: print global/weak symbols as LDF RESOLVE() lines
- **selsim**: run a linked executable on the host, UART0 to stdout

### Getting Started

Build all tools and add to path:

    cargo build --release
    export PATH="$PWD/target/release:$PATH"

Example workflow:

    selcc -proc ADSP-21569 -c -o main.doj main.c
    selas -proc ADSP-21569 -o start.doj start.asm
    seld -proc ADSP-21569 -T app.ldf -o app.dxe main.doj start.doj
    selload -proc ADSP-21569 -o app.ldr app.dxe

### Additions to C99

- `#pragma section("seg")`: place the next object or function in `seg`
- `#pragma pack(N)`, `()`, `(push, N)`, `(pop)`: cap member alignment
- `__attribute__((aligned(N), noinline))`; others ignored
- `aligned` places a file-scope object
- `asm volatile ("insn" : out : in : clobbers)`: GNU inline assembly
- `_Static_assert(expr, "msg")`: C11's, at file and block scope
- `__builtin_offsetof`: as in GNU C
- `__builtin_circptr(p, inc, base, len)`: step `p` in a circular buffer
- `__builtin_clipf`: the ALU's CLIP instruction
- `__builtin_copysignf`/`fminf`/`fmaxf`: as C has them, NaN included
- `__SELACHE__`: predefined by selcc
- `<selbss.h>`: `__sel_zero_bss()` zeroes what the boot leaves out
- `__builtin_` names libsel's headers expand to: `va_start_sel`,
  `complex_i`, `nanf`, `inff`, `huge_val`/`f`/`l`, and one per `<math.h>`
  classification or comparison macro

### Implementation-defined

- 3.10: a diagnostic is a `selcc: ... error: ...` line and exit status 1
- 4: freestanding; of the complex types (4p6) only `float _Complex`
- 5.2.4.1: an object holds at most 16 MiB, an array 2^24 elements
- 5.1.1.2: source files are UTF-8; phase 3 keeps white space
- 5.1.2.1: startup calls `main(void)` with `argc` 0 and `argv` null
- 5.1.2.1: termination halts the core; `main` returning skips `atexit`
- 5.1.2.3: no interactive devices
- 6.4.2: identifiers may use UCNs; all characters are significant
- 3.6: 8-bit bytes
- 5.1.1.2, 5.2.1, 5.2.2, 6.4.4.4: ASCII; characters keep their codes
- 6.2.5: plain `char` is `signed char` and holds a character's byte
- 6.4.4.4: `'abc'` is `0x616263`; `L'ab'` is `L'b'`
- 6.4.4.4, 6.4.5: `"C"` locale; a wide character is its code point
- 6.4.5: a UCN above `U+00FF` in a narrow string is its UTF-8 bytes
- 6.2.5: no extended integer types
- 6.2.6.2: two's complement; the pattern of `INT_MIN` is no trap
- 6.3.1.3: conversion to a narrower signed type wraps modulo `2^N`
- 6.5: bitwise operators act on two's complement bits; `>>` keeps sign
- 5.2.4.2.2: `+`, `-`, `*`, `/` round to nearest
- 5.2.4.2.2: subnormal operands and results are zero
- 6.3.1.4, 6.3.1.5, 6.4.4.2: to nearest, ties to even
- 6.5: no contraction
- 7.6.1, 7.12.2: `FENV_ACCESS` and `FP_CONTRACT` are `OFF`
- 7.6, 7.12: no extra exceptions, modes, environments or classes
- 6.3.2.3: pointer to integer and back keeps the 32 bits
- 6.5.6: `ptrdiff_t` is `int`
- 6.7.1, 6.7.4: `register` and `inline` change no code
- 6.7.2.1: plain `int` bit-fields are signed; any integer or `enum` type
- 6.7.2.1: `long long` bit-fields have at most 32 bits, may cross a word
- 6.7.2.1: other bit-fields never straddle; allocated from the low bit
- 6.7.2.1: scalar members are aligned to their size, at most 4
- 6.7.2.2: `enum` types are `int`
- 6.7.3: each `volatile` read or write in the source is an access
- 6.4.7: no header names in `#pragma`
- 6.10.2: `<>` searches the built-in headers, then `-I` directories
- 6.10.2: `""` searches the includer's directory, `-I`, then built-in
- 6.4.7, 6.10.2: macro tokens join as spelt; nesting stops at 200
- 6.10.1: `#if` character constants are as at run time, never negative
- 6.10.3.2: `#` inserts no `\` before a UCN
- 6.10.6: `#pragma` `section`, `pack`; others ignored
- 6.10.8: `__DATE__` and `__TIME__` are always available
- 7.17: `NULL` is `((void *)0)`
- 5.2.4.2, 7.18.2, 7.18.3: in `libsel/include`
- 6.2.6.1: `short` 2 bytes; `int`, `long`, `float`, pointers 4; others 8
- 6.2.6.1: the least significant byte comes first
- 6.5.3.4: `size_t` is `unsigned int`
- J.4: `"C"` locale only; decimal point `.`

### Known bugs

3. selcc's C runs the firmware's ten DSP kernels 1.8 to 6.0 times slower
  than their hand assembly (dsp/*.s): a loaded value read again late in a
  pipelined loop whose count is known only at run time lengthens the
  kernel to fit one register; pipelining counts no registers, so a loop
  that loads and stores through one pointer is pipelined only where its
  kernel holds few values (in-place butterflies spill), and one through
  two pointers into an array at an unknown distance not at all, nor one
  with a compare in it, as fmaxf and fminf become (afft_put_ab's peak)
4. load reuse counts no registers: a load it saves can cost a spill, a
  register the function then saves, or a copy where the load shared an
  instruction (cctest_rp_107a06d4, cctest_llvm_bi_floatdisf)
5. selcc's frames are larger than gcc's: inside a loop the blocks, the
  statements' temporaries and the calls inlined keep slots of their own
  (csmith func_1: 34 KB, gcc -O0 8.7 KB)
6. two csmith cases (xtest/known_bugs, 2026-10-26 and 10-28) stop the
  board with an L1 instruction parity interrupt in a CRC loop, after a
  byte load; the cause is not established
7. selsim's cycle count can be a few percent off the board's, in these
  cases (xtest/known_bugs/README.md):
  - a loop of one L2 load at four passes, run after another
  - PM-bus accesses against the instruction fetch
  - code fetched from L2, by the order of 16- and 48-bit instructions
  - a cycle or two between characters printed
  - FIR0 at soft lengths, and long loads
  - the conflict cache after a taken jump: PM writes just before it miss
    on the board at some jump targets, a cycle a pass
  - an I register set first in a loop and used last, a DAG operation
    between: a cycle a run of the loop
  - two loads from one block in short loops: a cycle a run at some
    places in bodies of 3 and 4, and in loops of one pass beside waits
  - a DM and a PM load of one L2 word in one instruction: a few cycles
    a run of the loop
  - a DM load from L2 whose instruction waits for a product: a cycle a
    pass in short loops
8. selcc holds `signed char` and plain `char` as one type, and `long
  double` and `double`: a pointer to the one passes for a pointer to the
  other, and a function of the one for a function of the other, with no
  diagnostic, where C99 has them apart (6.2.5p15, 6.2.7, 6.5.16.1p1)
9. 29 corpus cases fail on the board, the committed selache and a build
  of 10-28 alike, cycle for cycle: 25 that print much (llvm, gcc) run 1
  to 8 ticks past their budgets, cctest_printf_float 94145, and 3 are
  past their selsim error (cctest_llvm_2003_05_07_VarArgs +48,
  cctest_llvm_2003_10_12_GlobalVarInitializers +40,
  cctest_llvm_FloatPrecision +24); found 10-29, the cause is not
  established
10. xtest/perfchk.py fails on cctest_perf_shared_temps: 1008 bytes of
  stack against its budget of 1000, with every build since 10-28 at
  least, and SELCC_NO=statement_temps no longer changes it; found 10-30,
  the cause is not established

### Legal

Author: Jakob Kastelic (Stanford Research Systems, Inc.).

The toolchain (selcc, selas, seld, and all other tools) is licensed under
the GNU General Public License, version 3. The runtime library (libsel) is
licensed under the MIT License, so binaries compiled with selcc may be
distributed under any license, including proprietary ones.

SHARC and SHARC+ are trademarks of Analog Devices. This project is not
affiliated with or endorsed by Analog Devices.
