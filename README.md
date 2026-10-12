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
- `#pragma function_name NAME`: link the next function as `NAME`
- `#pragma pack(N)`, `()`, `(push, N)`, `(pop)`: cap member alignment
- `__attribute__((weak, packed, aligned(N), noinline, mode(M)))`; others ignored
- `aligned` places a file-scope object
- `asm volatile ("insn" : out : in : clobbers)`: GNU inline assembly
- `__alignof__`, `__builtin_offsetof`: as in GNU C
- `typeof`: of a type or of a declared object's name
- `__builtin_types_compatible_p(T1, T2)`: 1 when the two types match
- `case LO ... HI:` labels every value from `LO` to `HI` inclusive
- `__builtin_circptr(p, inc, base, len)`: step `p` in a circular buffer
- `__builtin_clipf`: the ALU's CLIP instruction
- `__builtin_copysignf`/`fminf`/`fmaxf`: as C has them, NaN included
- `__pm`, `__dm`, `__byte_addressed`, `__word_addressed`: ignored
- `__builtin_quad`: accepted as a type name, meaning `long`
- `__ADSP21000__`, `__BA_SHARC__`, `__SELACHE__`: predefined by selcc
- `<selbss.h>`: `__sel_zero_bss()` zeroes what the boot leaves out
- `__SIZE_TYPE__`, `__PTRDIFF_TYPE__`, `__WCHAR_TYPE__`: predefined
- `__builtin_*`: GCC's builtins, declared in `BUILTIN_PROTOTYPES` (selcc)
- `__inline__`, `__signed__`, `__const__`, `__volatile__`: plain spellings
- `__restrict__`, `__asm__`, `__typeof__`: plain spellings
- `__extension__`: ignored; `__label__`: declares local labels
- `__FUNCTION__`: as `__func__`
- `0b101`: binary integer constants
- `struct S {}`: a struct with no members; `{}`: an empty initializer
- anonymous struct and union members, as in C11
- `x ?: y`: `x ? x : y`, evaluating `x` once
- `1.0fi`: imaginary constants; `__complex__`, `__real__`, `__imag__`

### Implementation-defined

- 3.10: a diagnostic is a `selcc: ... error: ...` line and exit status 1
- 5.1.1.2: source files are UTF-8; phase 3 keeps white space
- 5.1.2.1: startup calls `main(void)` with `argc` 0 and `argv` null
- 5.1.2.1: termination halts the core; `main` returning skips `atexit`
- 5.1.2.3: no interactive devices
- 6.4.2: identifiers may use UCNs; all characters are significant
- 3.6: 8-bit bytes
- 5.1.1.2, 5.2.1, 5.2.2, 6.4.4.4: ASCII; characters keep their codes
- 6.2.5: plain `char` is `signed char` and holds a character's byte
- 6.4.4.4: `'abc'` is `0x616263`; `L'ab'` is refused
- 6.4.4.4, 6.4.5: `"C"` locale; a wide character is its code point
- 6.4.5: a UCN above `U+00FF` in a narrow string is its UTF-8 bytes
- 6.2.5: no extended integer types
- 6.2.6.2: two's complement; the pattern of `INT_MIN` is no trap
- 6.3.1.3: conversion to a narrower signed type wraps modulo `2^N`
- 6.5: bitwise operators act on two's complement bits; `>>` keeps sign
- 5.2.4.2.2: `+`, `-`, `*` round to nearest
- 5.2.4.2.2: `/` is mostly within an ulp; its worst case is unknown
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
- 6.10.6: `#pragma` `section`, `function_name`, `pack`; others ignored
- 6.10.8: `__DATE__` and `__TIME__` are always available
- 7.17: `NULL` is `((void *)0)`
- 5.2.4.2, 7.18.2, 7.18.3: in `libsel/include`
- 6.2.6.1: `short` 2 bytes; `int`, `long`, `float`, pointers 4; others 8
- 6.2.6.1: the least significant byte comes first
- 6.5.3.4: `size_t` is `unsigned int`
- J.4: `"C"` locale only; decimal point `.`

### Known bugs

- Some syntax rule and constraint violations, extensions included, get no
  diagnostic (5.1.1.3), e.g. `==` of incompatible pointers (6.5.9)
- Float `/` of an overflow, a zero or huge divisor, inf or NaN: not IEEE
- `NAN` in a static initializer is 0
- `L'ab'`, a wide character constant of two characters, is refused
- `(x)` naming a local or a parameter, and `((x))` anywhere, are refused
- `<limits.h>` has no `MB_LEN_MAX` (5.2.4.2.1)
- `<stdbool.h>` has no `__bool_true_false_are_defined` (7.16)
- `powf` of an integer power can be an ulp off
- Source bytes above 0x7F in a string literal are doubled
- `aligned` on a local or a struct member is not applied
- Wrong answers, not yet triaged: gcc `ieee_copysign2`, `strlen_2`/`_3`
- Wrong answers, not yet triaged: 6 LLVM compiler-rt float builtins
- Wrong answer, not yet triaged: csmith `7534ebcc` (fuzzing, 2026-10-12)
- 100000 case labels take selcc about 50 minutes to compile
- selsim's cycle count can be a few percent off the board's
- libsel's host test build does not compile

### Legal

Author: Jakob Kastelic (Stanford Research Systems, Inc.).

The toolchain (selcc, selas, seld, and all other tools) is licensed under
the GNU General Public License, version 3. The runtime library (libsel) is
licensed under the MIT License, so binaries compiled with selcc may be
distributed under any license, including proprietary ones.

SHARC and SHARC+ are trademarks of Analog Devices. This project is not
affiliated with or endorsed by Analog Devices.
