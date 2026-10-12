// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20120917_1.c --- gcc.c-torture/compile/20120917-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef long long curl_off_t;
int tool_seek_cb(void *userdata, curl_off_t offset, int whence)
{
  if(offset > 0x7FFFFFFFLL - 0x1LL) 
{
    curl_off_t left = offset;
    while(left) 
{
      long step = (left > 0x7FFFFFFFLL - 0x1LL) ? 2147483647L - 1L : (long)left;
      left -= step;
    }
  }
}
