/* SPDX-License-Identifier: MIT */
/* selfir.h --- One pass of the SHARC+ FIR accelerator */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_SELFIR_H
#define LIBSEL_SELFIR_H

#include <stdint.h>

/* A pass of FIR0 in its legacy mode on 32-bit floats, through DMA, as
   the Hardware Reference's chapter 38 describes it, with what it leaves
   open as measured on the board:

   - Output j is the sum over k of coefs[k] times in[j * ratio + k]:
     the coefficients are held time reversed, coefs[0] multiplying the
     oldest sample of the window.  Interpolating by L, the accelerator
     reads an input stream of in[p / L] at the positions p that L divides
     and zero between them, output j summing coefs[k] times position
     j + k.
   - The buffers are circular: the input in_count words from `in`, the
     output `window` words from `out`.
   - A pass writes window + 1 outputs.  Output `window` wraps onto
     out[0], reading input past in_count, so out[0] is to be discarded
     and out[1] to out[window - 1] hold outputs 1 to window - 1.
   - The four MACs take the taps k mod 4, each summing its products in
     order, a 1024-tap block at a time; the sum is (m0 + m1) + (m2 + m3),
     products and sums rounded to nearest.
   - Writing 0 to FIR0_CTL1 does not stop a pass: it runs to its end.

   Every buffer is in L1 or L2, which the DMA reaches; L1 at its system
   alias, which sel_fir_run gives it.  libsel's link.ldf keeps
   seg_l1_block2_bss for such buffers. */

/* TAPLEN is twelve bits, the tap count TAPLEN + 1; WINDOW is ten bits;
   RATIO is three bits, the ratio RATIO + 1, so one pass decimates or
   interpolates by at most eight, more being a cascade of passes. */
#define SEL_FIR_MAX_TAPS 4096U
#define SEL_FIR_MAX_WINDOW 1023U
#define SEL_FIR_MAX_RATIO 8U

struct sel_fir_pass {
	const volatile float *coefs;
	const volatile float *in;
	volatile float *out;
	unsigned taps;
	unsigned window;
	unsigned ratio; /* 1 for single rate, else the decimation or
			   interpolation */
	unsigned up; /* non-zero to interpolate rather than decimate */
	unsigned in_count; /* the input ring's length, or 0 to size it from
			      the pass: taps - 1 + window * ratio inputs
			      decimating, (taps + ratio - 2) / ratio +
			      window / ratio interpolating */
	unsigned in_at; /* where in that ring the pass starts, in words */
};

/* Powers FIR0 up and puts it at rest; once, before the first pass. */
void sel_fir_init(void);

/* Runs a pass to its end: FIR0_DMASTAT's bits seen while it ran, or 0
   if it did not finish. */
uint32_t sel_fir_run(const struct sel_fir_pass *p);

#endif /* LIBSEL_SELFIR_H */
