// SPDX-License-Identifier: GPL-3.0
// cctest_reject_param_twice.c --- 6.7p3: two parameters of one name
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(int fred, int fred) /* @error "parameter.*\(C99 6\.7p3\)" */
{
   return fred;
}
