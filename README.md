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

Tests (xtest/):

- **run.py**: run the corpus, or csmith fuzzing, on host, selsim, board
- the three must agree, within `@exp_ticks` and `@sim_err` budgets
- **board.py**, **fuzz_board.sh**: the board's job queue, both ends
- **budgets.py**: record and check the corpus's cycle budgets
- **fuzz_history.py**: per-run history of fuzz_host's `fuzz.log`
- **cases/**: `core*` selache's own, `gcc*`/`llvm*` from their suites
- **gcc_import.py**, **llvm_import.py**: import the GCC and LLVM lanes
- **known_bugs/**: reproducers of open bugs and what is known of them

### Getting Started

Build all tools and add to path:

    cargo build --release
    export PATH="$PWD/target/release:$PATH"

Example workflow:

    selcc -proc ADSP-21569 -c -o main.doj main.c
    selas -proc ADSP-21569 -o start.doj start.asm
    seld -proc ADSP-21569 -T app.ldf -o app.dxe main.doj start.doj
    selload -proc ADSP-21569 -o app.ldr app.dxe

After every successful link, seld prints how full each LDF memory region is,
and `-Map` adds the same table to the map file.

### Implementation-defined

- `float` is IEEE 754 single; `__STDC_IEC_559__` is not defined
- `double` and `long double` are IEEE 754 double, in register pairs
- Double `/` is a correctly rounded library call; the part has no divide
- Run-time double arithmetic flushes denormals to zero, as the part does
- Arithmetic rounds to nearest: `FLT_ROUNDS` 1, `FLT_EVAL_METHOD` 0
- An integer past 24 bits converts to `float` rounding to nearest
- Run-time float `/` is within an ulp; a constant quotient folds exactly
- An integer converted to a too narrow signed type wraps modulo 2^N
- `raise` resets a handler to `SIG_DFL` before calling it
- Only `raise` and `abort` raise a signal; there is no OS to send one
- A signal's default action ends the program with status 128 + signal
- Enumerated types are `int`, so an enum bit-field is signed
- A `long long` bit-field has at most 32 bits; it may cross a word
- `math_errhandling` is `MATH_ERRNO`
- `int *` and `unsigned *` convert silently, as in GCC and Clang
- Float arithmetic, compares, `sqrtf` read a subnormal as signed zero
- A float result that would be subnormal is a zero of its sign
- A product that rounds up to the smallest normal stays normal
- Copies and `fabsf` keep a subnormal's bits

### Won't implement

Parts of C99 with no use on a booted DSP that has no operating system:

- `FILE` streams, files, `stdin`: no file system; stdout is the UART
- `getenv`, `system`: no environment and no command processor
- `<time.h>`: no calendar clock on the part
- `<locale.h>`, `<wchar.h>`, `<wctype.h>`: plain `char`, C locale only
- `main`'s `argc` and `argv`: no command line to pass

### Not yet implemented

- `double _Complex` and `long double _Complex` (xtest/known_bugs)

### Additions to C99

- `#pragma section("seg")`: place the next object or function in `seg`
- `#pragma function_name NAME`: link the next function as `NAME`
- `#pragma pack(N)`, `()`, `(push, N)`, `(pop)`: cap member alignment
- `__attribute__((weak, packed, aligned(N), noinline))`; others ignored
- `aligned` places a file-scope object
- `aligned` on a local or member is not applied (xtest/known_bugs)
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

### Legal

Author: Jakob Kastelic (Stanford Research Systems, Inc.).

The toolchain (selcc, selas, seld, and all other tools) is licensed under
the GNU General Public License, version 3. The runtime library (libsel) is
licensed under the MIT License, so binaries compiled with selcc may be
distributed under any license, including proprietary ones.

SHARC and SHARC+ are trademarks of Analog Devices. This project is not
affiliated with or endorsed by Analog Devices.
