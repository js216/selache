# Selache: Open-Source Toolchain for SHARC+ DSP

Core toolchain:

- **selas**: SHARC+ assembler
- **selcc**: C99 compiler
- **seld**: LDF-driven linker with processor memory model
- **selload**: generate SHARC+ boot stream (LDR) from ELF

Libraries:

- **libsel**: C standard library (string, math, stdlib, ctype, stdio,
  setjmp, signal)
- **selelf**: ELF/archive parsing and writing
- **selinstr**: SHARC+ instruction encoder, disassembler, and VISA
  compression

Utilities:

- **selar**: ELF archive tool for static libraries (.dlb)
- **seldump**: inspect ELF headers, symbols, relocations, hex dump,
  disassembly, archive browsing
- **selhex**: convert Intel HEX32 to Motorola S-record
- **selinit**: generate runtime memory initializer tables
- **selmem**: build the boot-time memory initializer stream into seg_init
- **selpatch**: extract or replace raw section content in ELF
- **selsyms**: print global/weak symbols as LDF RESOLVE() lines
- **selsim**: run a linked executable on the host, UART0 to stdout

Tests (xtest/):

- **run.py**: run the case corpus (or csmith fuzzing) on the board:
  host compilers, selsim and the board must agree, within the cases'
  `@exp_ticks` and `@sim_err` budgets; builds run in parallel ahead of
  the board
- **board.py**, **fuzz_board.sh**: the board's shared job queue, client
  and server
- **budgets.py**: record and check the corpus's cycle budgets
- **fuzz_history.py**: per-run history of fuzz_host's `fuzz.log`
- **cases/**: `core` and `core-reject` are selache's own; `gcc*` and
  `llvm*` come from GCC's and LLVM's test suites (gcc_import.py,
  llvm_import.py), `testfloat` and `paranoia` test float arithmetic;
  a folder's LICENSE covers the cases imported into it
- **known_bugs/**: reproducers for open bugs, with what is known of them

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
- An integer converted to a signed type too narrow for it wraps modulo 2^N
- `<signal.h>`: `raise` resets a handler to `SIG_DFL` before it runs;
  nothing but `raise` and `abort` raises a signal, with no OS to deliver
  one, and the default action ends the program with status 128 + the signal
- Enumerated types are `int`, so an enum bit-field is signed
- A `long long` bit-field may have up to 32 bits and may cross a word;
  a wider one is refused
- `math_errhandling` is `MATH_ERRNO`: the float functions set `errno`
  on a domain or range error
- Pointers to integer types that differ only in signedness convert
  without a diagnostic, as in GCC and Clang
- The part flushes subnormal floats: arithmetic, comparisons and `sqrtf`
  take a subnormal operand as a zero of its sign, and a result IEEE 754
  rounds to a subnormal is a zero of its sign (a product that rounds up to
  the smallest normal stays); copies and `fabsf` keep the bits

### Won't implement

Parts of C99 with no use on a booted DSP that has no operating system:

- `FILE` streams, files, `stdin`: no file system; stdout is the UART
- `getenv`, `system`: no environment and no command processor
- `<time.h>`: no calendar clock on the part
- `<locale.h>`, `<wchar.h>`, `<wctype.h>`: plain `char`, C locale only
- `main`'s `argc` and `argv`: no command line to pass

### Additions to C99

- `#pragma section("seg")`: place the next object or function in `seg`
- `#pragma function_name NAME`: link the next function as `NAME`
- `#pragma pack(N)`, `()`, `(push, N)`, `(pop)`: cap member alignment
- `__attribute__((weak, packed, aligned(N), noinline))`; `aligned` places
  a file-scope object, is refused on a type and not applied to a local or
  a member (xtest/known_bugs); `vector_size` refused; others ignored
- `asm volatile ("insn" : out : in : clobbers)`: GNU inline assembly
- `typeof` of a type or of a declared object's name, `__alignof__`,
  `__builtin_offsetof`: as in GNU C; `typeof` of another expression is
  refused
- `__builtin_types_compatible_p(T1, T2)`: 1 when the two types match
- `case LO ... HI:` labels every value from `LO` to `HI` inclusive
- Refused: complex integer types, `double _Complex`, arithmetic on
  `void *`, casts to a union
- `__builtin_circptr(p, inc, base, len)`: step `p` in a circular buffer
- `__builtin_clipf`: the ALU's CLIP; `__builtin_copysignf`, `fminf`,
  `fmaxf`: as C has them for a NaN, which the ALU's COPYSIGN, MIN and MAX
  are not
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
