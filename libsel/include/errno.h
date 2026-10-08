/* SPDX-License-Identifier: MIT */
/* errno.h --- Error number definitions */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef _ERRNO_H
#define _ERRNO_H

extern int errno;

#define EDOM   1
#define ERANGE 2
#define EILSEQ 3
/* signal() with no such signal, or SIG_ERR to install (C99 7.14.1.1). */
#define EINVAL 4

#endif
