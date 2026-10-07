# Selache: Open-Source Toolchain for SHARC+ DSP

Core toolchain:

- **selas**: SHARC+ assembler
- **selcc**: C99 compiler
- **seld**: LDF-driven linker with processor memory model
- **selload**: generate SHARC+ boot stream (LDR) from ELF

Libraries:

- **libsel**: C standard library (string, math, stdlib, ctype, stdio)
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

### Floating point

selcc's `float`, `double` and `long double` are all IEEE 754 single
precision, the format the SHARC+ computes in. It does not define
`__STDC_IEC_559__`, and where C99 leaves floating point to the
implementation it does as the part does:

- Arithmetic rounds to nearest (`FLT_ROUNDS` 1, `FLT_EVAL_METHOD` 0).
- An integer converted to `float` that does not fit its 24-bit mantissa
  rounds toward zero (C99 6.3.1.4p2): `(float)2147483647` is 0x4EFFFFFF.
  The part's `FLOAT` instruction delivers it so, and the reference
  toolchain's code gives the same.
- The part has no divide instruction: a quotient computed at run time is
  a reciprocal estimate refined twice and corrected, within an ulp of the
  correctly rounded one. A constant quotient selcc folds is the correctly
  rounded one, as C99 6.6p5 allows; the two can differ in the last bit.
- Dividing by zero (undefined, C99 6.5.5p5) gives a NaN, not an infinity:
  the refinement multiplies the estimate's infinity by zero.

### Legal

Author: Jakob Kastelic (Stanford Research Systems, Inc.).

The toolchain (selcc, selas, seld, and all other tools) is licensed under
the GNU General Public License, version 3. The runtime library (libsel) is
licensed under the MIT License, so binaries compiled with selcc may be
distributed under any license, including proprietary ones.

SHARC and SHARC+ are trademarks of Analog Devices. This project is not
affiliated with or endorsed by Analog Devices.
