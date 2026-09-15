/* SPDX-License-Identifier: MIT */
/* errno_internal.h --- Internal errno access for stdlib */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_ERRNO_INTERNAL_H
#define LIBSEL_ERRNO_INTERNAL_H

#include <errno.h>

/* Was a second definition of ERANGE, and the two had drifted: this said
   34, the value Linux uses, while <errno.h> says 2.  `sel_set_errno`
   assigns to the same `errno` a caller reads, so every overflow the
   strto* family reported landed as 34 and `errno == ERANGE` was never
   true for any of them.  Taking the value from the public header is the
   only way the two cannot disagree again. */
#define SEL_ERANGE ERANGE

void sel_set_errno(int val);

#endif
