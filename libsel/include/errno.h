/* SPDX-License-Identifier: MIT */
/* errno.h --- Error number definitions */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef _ERRNO_H
#define _ERRNO_H

#if defined(__SELACHE__) || defined(__ADSPSHARC__)
extern int errno;
#else
/* A host build, as `make test` does: the host libc's errno is another
   object, so libsel's goes by its own name. */
extern int __sel_errno;
#define errno __sel_errno
#endif

#define EDOM   1
#define ERANGE 2
#define EILSEQ 3
/* signal() with no such signal, or SIG_ERR to install (C99 7.14.1.1). */
#define EINVAL 4

#endif
