// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_bce5f5fa.c --- cctest case csmith_bce5f5fa (csmith seed 3169187322)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xae2168c0 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <math.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

static unsigned int crc32_tab[256];
static unsigned int crc32_context = 0xFFFFFFFFUL;

static void crc32_gentab(void)
{
   int i, j;
   unsigned int crc;
   for (i = 0; i < 256; i++) {
      crc = (unsigned int)i;
      for (j = 0; j < 8; j++)
         crc = (crc & 1U) ? ((crc >> 1) ^ 0xEDB88320UL) : (crc >> 1);
      crc32_tab[i] = crc;
   }
}

static void crc32_byte(unsigned char b)
{
   crc32_context = ((crc32_context >> 8) & 0x00FFFFFFUL) ^
                   crc32_tab[(crc32_context ^ (unsigned int)b) & 0xFFU];
}

static void transparent_crc(unsigned long long val, const char *vname, int flag)
{
   int i;
   (void)vname;
   (void)flag;
   for (i = 0; i < 8; i++)
      crc32_byte((unsigned char)((val >> (i * 8)) & 0xFFULL));
}

/* csmith emits this instead of transparent_crc for a checksummed
   global whose type is not an integer -- a float global, where the
   value-converting form would be a float-to-uint64 conversion that is
   undefined for a negative or out-of-range value.  Hashing the object
   representation is defined for every value.  csmith's own declaration
   takes char *; `const volatile void *` takes the `&g_n` it passes
   without the qualifier-dropping conversion that would be a
   constraint violation -- cc21k rejects it outright, and the global
   csmith hashes here is often volatile. */
static void transparent_crc_bytes(const volatile void *ptr, int nbytes,
                                  const char *vname, int flag)
{
   const volatile unsigned char *p = (const volatile unsigned char *)ptr;
   int i;
   (void)vname;
   (void)flag;
   for (i = 0; i < nbytes; i++)
      crc32_byte(p[i]);
}

static void platform_main_begin(void) {}

static int8_t
safe_unary_minus_func_int8_t_s(int8_t si )
{
 
  return
    -si;
}
static int8_t
safe_add_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    (si1 + si2);
}
static int8_t
safe_sub_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    (si1 - si2);
}
static int8_t
safe_mul_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    si1 * si2;
}
static int8_t
safe_mod_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-128)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 % si2);
}
static int8_t
safe_div_func_int8_t_s_s(int8_t si1, int8_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-128)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 / si2);
}
static int8_t
safe_lshift_func_int8_t_s_s(int8_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32) || (left > ((127) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static int8_t
safe_lshift_func_int8_t_s_u(int8_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32) || (left > ((127) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static int8_t
safe_rshift_func_int8_t_s_s(int8_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32))?
    ((left)) :
    (left >> ((int)right));
}
static int8_t
safe_rshift_func_int8_t_s_u(int8_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32)) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static int16_t
safe_unary_minus_func_int16_t_s(int16_t si )
{
 
  return
    -si;
}
static int16_t
safe_add_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    (si1 + si2);
}
static int16_t
safe_sub_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    (si1 - si2);
}
static int16_t
safe_mul_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    si1 * si2;
}
static int16_t
safe_mod_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-32767-1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 % si2);
}
static int16_t
safe_div_func_int16_t_s_s(int16_t si1, int16_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-32767-1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 / si2);
}
static int16_t
safe_lshift_func_int16_t_s_s(int16_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32) || (left > ((32767) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static int16_t
safe_lshift_func_int16_t_s_u(int16_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32) || (left > ((32767) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static int16_t
safe_rshift_func_int16_t_s_s(int16_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32))?
    ((left)) :
    (left >> ((int)right));
}
static int16_t
safe_rshift_func_int16_t_s_u(int16_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32)) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static int32_t
safe_unary_minus_func_int32_t_s(int32_t si )
{
 
  return
    (si==(-2147483647-1)) ?
    ((si)) :
    -si;
}
static int32_t
safe_add_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    (((si1>0) && (si2>0) && (si1 > ((2147483647)-si2))) || ((si1<0) && (si2<0) && (si1 < ((-2147483647-1)-si2)))) ?
    ((si1)) :
    (si1 + si2);
}
static int32_t
safe_sub_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    (((si1^si2) & (((si1 ^ ((si1^si2) & (~(2147483647))))-si2)^si2)) < 0) ?
    ((si1)) :
    (si1 - si2);
}
static int32_t
safe_mul_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    (((si1 > 0) && (si2 > 0) && (si1 > ((2147483647) / si2))) || ((si1 > 0) && (si2 <= 0) && (si2 < ((-2147483647-1) / si1))) || ((si1 <= 0) && (si2 > 0) && (si1 < ((-2147483647-1) / si2))) || ((si1 <= 0) && (si2 <= 0) && (si1 != 0) && (si2 < ((2147483647) / si1)))) ?
    ((si1)) :
    si1 * si2;
}
static int32_t
safe_mod_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-2147483647-1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 % si2);
}
static int32_t
safe_div_func_int32_t_s_s(int32_t si1, int32_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-2147483647-1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 / si2);
}
static int32_t
safe_lshift_func_int32_t_s_s(int32_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32) || (left > ((2147483647) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static int32_t
safe_lshift_func_int32_t_s_u(int32_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32) || (left > ((2147483647) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static int32_t
safe_rshift_func_int32_t_s_s(int32_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32))?
    ((left)) :
    (left >> ((int)right));
}
static int32_t
safe_rshift_func_int32_t_s_u(int32_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32)) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static int64_t
safe_unary_minus_func_int64_t_s(int64_t si )
{
 
  return
    (si==(-9223372036854775807L -1)) ?
    ((si)) :
    -si;
}
static int64_t
safe_add_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    (((si1>0) && (si2>0) && (si1 > ((9223372036854775807L)-si2))) || ((si1<0) && (si2<0) && (si1 < ((-9223372036854775807L -1)-si2)))) ?
    ((si1)) :
    (si1 + si2);
}
static int64_t
safe_sub_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    (((si1^si2) & (((si1 ^ ((si1^si2) & (~(9223372036854775807L))))-si2)^si2)) < 0) ?
    ((si1)) :
    (si1 - si2);
}
static int64_t
safe_mul_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    (((si1 > 0) && (si2 > 0) && (si1 > ((9223372036854775807L) / si2))) || ((si1 > 0) && (si2 <= 0) && (si2 < ((-9223372036854775807L -1) / si1))) || ((si1 <= 0) && (si2 > 0) && (si1 < ((-9223372036854775807L -1) / si2))) || ((si1 <= 0) && (si2 <= 0) && (si1 != 0) && (si2 < ((9223372036854775807L) / si1)))) ?
    ((si1)) :
    si1 * si2;
}
static int64_t
safe_mod_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-9223372036854775807L -1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 % si2);
}
static int64_t
safe_div_func_int64_t_s_s(int64_t si1, int64_t si2 )
{
 
  return
    ((si2 == 0) || ((si1 == (-9223372036854775807L -1)) && (si2 == (-1)))) ?
    ((si1)) :
    (si1 / si2);
}
static int64_t
safe_lshift_func_int64_t_s_s(int64_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32) || (left > ((9223372036854775807L) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static int64_t
safe_lshift_func_int64_t_s_u(int64_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32) || (left > ((9223372036854775807L) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static int64_t
safe_rshift_func_int64_t_s_s(int64_t left, int right )
{
 
  return
    ((left < 0) || (((int)right) < 0) || (((int)right) >= 32))?
    ((left)) :
    (left >> ((int)right));
}
static int64_t
safe_rshift_func_int64_t_s_u(int64_t left, unsigned int right )
{
 
  return
    ((left < 0) || (((unsigned int)right) >= 32)) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static uint8_t
safe_unary_minus_func_uint8_t_u(uint8_t ui )
{
 
  return -ui;
}
static uint8_t
safe_add_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return ui1 + ui2;
}
static uint8_t
safe_sub_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return ui1 - ui2;
}
static uint8_t
safe_mul_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return ((unsigned int)ui1) * ((unsigned int)ui2);
}
static uint8_t
safe_mod_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 % ui2);
}
static uint8_t
safe_div_func_uint8_t_u_u(uint8_t ui1, uint8_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 / ui2);
}
static uint8_t
safe_lshift_func_uint8_t_u_s(uint8_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32) || (left > ((255) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static uint8_t
safe_lshift_func_uint8_t_u_u(uint8_t left, unsigned int right )
{
 
  return
    ((((unsigned int)right) >= 32) || (left > ((255) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static uint8_t
safe_rshift_func_uint8_t_u_s(uint8_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32)) ?
    ((left)) :
    (left >> ((int)right));
}
static uint8_t
safe_rshift_func_uint8_t_u_u(uint8_t left, unsigned int right )
{
 
  return
    (((unsigned int)right) >= 32) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static uint16_t
safe_unary_minus_func_uint16_t_u(uint16_t ui )
{
 
  return -ui;
}
static uint16_t
safe_add_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return ui1 + ui2;
}
static uint16_t
safe_sub_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return ui1 - ui2;
}
static uint16_t
safe_mul_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return ((unsigned int)ui1) * ((unsigned int)ui2);
}
static uint16_t
safe_mod_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 % ui2);
}
static uint16_t
safe_div_func_uint16_t_u_u(uint16_t ui1, uint16_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 / ui2);
}
static uint16_t
safe_lshift_func_uint16_t_u_s(uint16_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32) || (left > ((65535) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static uint16_t
safe_lshift_func_uint16_t_u_u(uint16_t left, unsigned int right )
{
 
  return
    ((((unsigned int)right) >= 32) || (left > ((65535) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static uint16_t
safe_rshift_func_uint16_t_u_s(uint16_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32)) ?
    ((left)) :
    (left >> ((int)right));
}
static uint16_t
safe_rshift_func_uint16_t_u_u(uint16_t left, unsigned int right )
{
 
  return
    (((unsigned int)right) >= 32) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static uint32_t
safe_unary_minus_func_uint32_t_u(uint32_t ui )
{
 
  return -ui;
}
static uint32_t
safe_add_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return ui1 + ui2;
}
static uint32_t
safe_sub_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return ui1 - ui2;
}
static uint32_t
safe_mul_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return ((unsigned int)ui1) * ((unsigned int)ui2);
}
static uint32_t
safe_mod_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 % ui2);
}
static uint32_t
safe_div_func_uint32_t_u_u(uint32_t ui1, uint32_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 / ui2);
}
static uint32_t
safe_lshift_func_uint32_t_u_s(uint32_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32) || (left > ((4294967295U) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static uint32_t
safe_lshift_func_uint32_t_u_u(uint32_t left, unsigned int right )
{
 
  return
    ((((unsigned int)right) >= 32) || (left > ((4294967295U) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static uint32_t
safe_rshift_func_uint32_t_u_s(uint32_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32)) ?
    ((left)) :
    (left >> ((int)right));
}
static uint32_t
safe_rshift_func_uint32_t_u_u(uint32_t left, unsigned int right )
{
 
  return
    (((unsigned int)right) >= 32) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static uint64_t
safe_unary_minus_func_uint64_t_u(uint64_t ui )
{
 
  return -ui;
}
static uint64_t
safe_add_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return ui1 + ui2;
}
static uint64_t
safe_sub_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return ui1 - ui2;
}
static uint64_t
safe_mul_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return ((unsigned long long)ui1) * ((unsigned long long)ui2);
}
static uint64_t
safe_mod_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 % ui2);
}
static uint64_t
safe_div_func_uint64_t_u_u(uint64_t ui1, uint64_t ui2 )
{
 
  return
    (ui2 == 0) ?
    ((ui1)) :
    (ui1 / ui2);
}
static uint64_t
safe_lshift_func_uint64_t_u_s(uint64_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32) || (left > ((18446744073709551615UL) >> ((int)right)))) ?
    ((left)) :
    (left << ((int)right));
}
static uint64_t
safe_lshift_func_uint64_t_u_u(uint64_t left, unsigned int right )
{
 
  return
    ((((unsigned int)right) >= 32) || (left > ((18446744073709551615UL) >> ((unsigned int)right)))) ?
    ((left)) :
    (left << ((unsigned int)right));
}
static uint64_t
safe_rshift_func_uint64_t_u_s(uint64_t left, int right )
{
 
  return
    ((((int)right) < 0) || (((int)right) >= 32)) ?
    ((left)) :
    (left >> ((int)right));
}
static uint64_t
safe_rshift_func_uint64_t_u_u(uint64_t left, unsigned int right )
{
 
  return
    (((unsigned int)right) >= 32) ?
    ((left)) :
    (left >> ((unsigned int)right));
}
static float
safe_add_func_float_f_f(float sf1, float sf2 )
{
 
  return
    (fabsf((0.5f * sf1) + (0.5f * sf2)) > (0.5f * FLT_MAX)) ?
    (sf1) :
    (sf1 + sf2);
}
static float
safe_sub_func_float_f_f(float sf1, float sf2 )
{
 
  return
    (fabsf((0.5f * sf1) - (0.5f * sf2)) > (0.5f * FLT_MAX)) ?
    (sf1) :
    (sf1 - sf2);
}
static float
safe_mul_func_float_f_f(float sf1, float sf2 )
{
 
  return
    (fabsf((0x1.0p-100f * sf1) * (0x1.0p-28f * sf2)) > (0x1.0p-100f * (0x1.0p-28f * FLT_MAX))) ?
    (sf1) :
    (sf1 * sf2);
}
static float
safe_div_func_float_f_f(float sf1, float sf2 )
{
 
  return
    ((fabsf(sf2) < 1.0f) && (((sf2 == 0.0f) || (fabsf((0x1.0p-49f * sf1) / (0x1.0p100f * sf2))) > (0x1.0p-100f * (0x1.0p-49f * FLT_MAX))))) ?
    (sf1) :
    (sf1 / sf2);
}
static int32_t
safe_convert_func_float_to_int32_t(float sf1 )
{
 
  return
    ((sf1 <= (-2147483647-1)) || (sf1 >= (2147483647))) ?
    ((2147483647)) :
    ((int32_t)(sf1));
}

// Options:   -s 3169187322 --concise --no-pointers --no-bitfields --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4 --max-funcs 36 -o /tmp/csmith_gen_eb80yka_/csmith.c

static long __undefined;


struct S0 {
   volatile int32_t  f0;
   const volatile uint64_t  f1;
   int16_t  f2;
   volatile int32_t  f3;
   uint16_t  f4;
   volatile int64_t  f5;
};

struct S1 {
   const uint16_t  f0;
   uint64_t  f1;
   uint32_t  f2;
};

struct S2 {
   uint16_t  f0;
};

struct S3 {
   int32_t  f0;
   int64_t  f1;
   const uint32_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S4 {
   volatile uint8_t  f0;
   volatile int32_t  f1;
   int32_t  f2;
   volatile uint16_t  f3;
};
#pragma pack(pop)

union U5 {
   uint32_t  f0;
};


static struct S2 g_2 = {5UL};
static int32_t g_31[3] = {0xFEDEDC87L,0xFEDEDC87L,0xFEDEDC87L};
static uint8_t g_32 = 254UL;
static uint32_t g_44 = 1UL;
static const union U5 g_45 = {9UL};
static struct S0 g_46 = {8L,18446744073709551615UL,0x46F9L,0L,3UL,1L};
static struct S3 g_128 = {0xCB73A7ADL,6L,4UL};
static uint32_t g_130 = 0UL;
static uint32_t g_141 = 1UL;
static int8_t g_280[4][4][2] = {{{1L,0x7CL},{0x7CL,1L},{0x7CL,0x7CL},{1L,0x7CL}},{{0x7CL,1L},{0x7CL,0x7CL},{1L,0x7CL},{0x7CL,1L}},{{0x7CL,0x7CL},{1L,0x7CL},{0x7CL,1L},{0x7CL,0x7CL}},{{1L,0x7CL},{0x7CL,1L},{0x7CL,0x7CL},{1L,0x7CL}}};
static struct S1 g_315 = {0x6A52L,18446744073709551613UL,0UL};
static int8_t g_322 = 0x1EL;
static int8_t g_358 = 0xDDL;
static int64_t g_407 = 0x1A57ABBE95A311B5LL;
static int32_t g_418 = 0L;
static union U5 g_450 = {0UL};
static volatile struct S4 g_451 = {0x15L,0xF7C336C0L,0xE888F001L,1UL};
static const struct S4 g_462[3] = {{0xC0L,1L,0L,65535UL},{0xC0L,1L,0L,65535UL},{0xC0L,1L,0L,65535UL}};
static volatile uint8_t g_472 = 0x9DL;
static const struct S4 g_478[1][2] = {{{247UL,0x7BAD2B13L,0x5DF6C037L,0x3507L},{247UL,0x7BAD2B13L,0x5DF6C037L,0x3507L}}};
static uint32_t g_489[2] = {18446744073709551614UL,18446744073709551614UL};
static uint32_t g_496[4] = {5UL,5UL,5UL,5UL};
static struct S4 g_501 = {3UL,0xECB76A64L,0x937B7ED0L,0xBA2BL};
static struct S4 g_515[4] = {{0x0AL,3L,0xB7C605E8L,65535UL},{0x0AL,3L,0xB7C605E8L,65535UL},{0x0AL,3L,0xB7C605E8L,65535UL},{0x0AL,3L,0xB7C605E8L,65535UL}};
static volatile struct S0 g_542[4] = {{0x89930569L,0xF353EA8B326D28A6LL,5L,0x28C3C1A8L,1UL,-1L},{0x89930569L,0xF353EA8B326D28A6LL,5L,0x28C3C1A8L,1UL,-1L},{0x89930569L,0xF353EA8B326D28A6LL,5L,0x28C3C1A8L,1UL,-1L},{0x89930569L,0xF353EA8B326D28A6LL,5L,0x28C3C1A8L,1UL,-1L}};
static int8_t g_545 = 1L;
static uint64_t g_555 = 18446744073709551607UL;
static uint64_t g_559 = 4UL;
static uint64_t g_583 = 0x744C2159E1C9F853LL;
static const volatile struct S0 g_603 = {0xD1B10ED4L,2UL,3L,8L,0x07C6L,6L};
static volatile struct S4 g_608 = {0x65L,-1L,0L,0xC691L};
static volatile struct S4 g_631 = {250UL,1L,0L,1UL};
static volatile int8_t g_648 = 0xF6L;
static int32_t g_649 = 8L;
static volatile uint32_t g_650[3] = {0UL,0UL,0UL};
static volatile uint32_t g_655[2] = {0x79CABB52L,0x79CABB52L};
static struct S2 g_684 = {0xC10BL};
static int32_t g_825 = 2L;
static uint16_t g_826 = 0UL;
static int8_t g_833 = 1L;
static volatile int64_t g_865 = 0xBD5766C82A8B266ELL;
static volatile int32_t g_866 = 0x43C7C1CEL;
static int16_t g_867 = 0xA71DL;
static volatile uint32_t g_868 = 0x5D9F2203L;
static struct S4 g_910[4][5][1] = {{{{1UL,0x0A685CEBL,0x2AE673D0L,1UL}},{{1UL,0x22825223L,0x5A37D192L,65529UL}},{{246UL,0xC9219522L,1L,0x8095L}},{{246UL,0xC9219522L,1L,0x8095L}},{{1UL,0x22825223L,0x5A37D192L,65529UL}}},{{{1UL,0x0A685CEBL,0x2AE673D0L,1UL}},{{1UL,0x111237BDL,0x169A528DL,0x1E11L}},{{1UL,0x22825223L,0x5A37D192L,65529UL}},{{1UL,0x111237BDL,0x169A528DL,0x1E11L}},{{1UL,0x0A685CEBL,0x2AE673D0L,1UL}}},{{{1UL,0x22825223L,0x5A37D192L,65529UL}},{{246UL,0xC9219522L,1L,0x8095L}},{{246UL,0xC9219522L,1L,0x8095L}},{{1UL,0x22825223L,0x5A37D192L,65529UL}},{{1UL,0x0A685CEBL,0x2AE673D0L,1UL}}},{{{1UL,0x111237BDL,0x169A528DL,0x1E11L}},{{1UL,0x22825223L,0x5A37D192L,65529UL}},{{1UL,0x111237BDL,0x169A528DL,0x1E11L}},{{1UL,0x0A685CEBL,0x2AE673D0L,1UL}},{{1UL,0x22825223L,0x5A37D192L,65529UL}}}};
static int32_t g_923 = 0xD41EF6B8L;
static uint64_t g_979[3][2] = {{1UL,1UL},{1UL,1UL},{1UL,1UL}};
static int32_t g_980 = 6L;
static struct S4 g_1027 = {0xB8L,-7L,3L,0x9092L};
static volatile uint64_t g_1056 = 18446744073709551611UL;
static int16_t g_1084 = 0x9ED5L;
static struct S0 g_1123 = {1L,1UL,-5L,0xC3D56AD2L,0xC52AL,0x0F379FA5F1FB2663LL};
static int8_t g_1131 = 1L;
static struct S0 g_1139[1][4][3] = {{{{0xE465E764L,0x6EA84E591371167DLL,0x55E2L,0xA6F0DEB8L,0x7C8EL,0x4B6F7C4861B69521LL},{0xE465E764L,0x6EA84E591371167DLL,0x55E2L,0xA6F0DEB8L,0x7C8EL,0x4B6F7C4861B69521LL},{0L,18446744073709551615UL,2L,0x647243CCL,0UL,0x1A006F350894D9C2LL}},{{0x52969986L,0x7DE195B5370A1038LL,3L,-1L,65535UL,0L},{0x52969986L,0x7DE195B5370A1038LL,3L,-1L,65535UL,0L},{0x166F8804L,0x0F77A0A881B3E562LL,0x344CL,-1L,0x0679L,0xE781BA0C4F06AE8BLL}},{{0xE465E764L,0x6EA84E591371167DLL,0x55E2L,0xA6F0DEB8L,0x7C8EL,0x4B6F7C4861B69521LL},{0xE465E764L,0x6EA84E591371167DLL,0x55E2L,0xA6F0DEB8L,0x7C8EL,0x4B6F7C4861B69521LL},{0L,18446744073709551615UL,2L,0x647243CCL,0UL,0x1A006F350894D9C2LL}},{{0x52969986L,0x7DE195B5370A1038LL,3L,-1L,65535UL,0L},{0x52969986L,0x7DE195B5370A1038LL,3L,-1L,65535UL,0L},{0x166F8804L,0x0F77A0A881B3E562LL,0x344CL,-1L,0x0679L,0xE781BA0C4F06AE8BLL}}}};
static volatile struct S4 g_1185 = {0x8DL,0x8A4E4C1CL,-1L,65535UL};
static int8_t g_1224 = 4L;
static int8_t g_1225[4] = {0x60L,0x60L,0x60L,0x60L};
static uint64_t g_1226 = 0xC259DD10E935DFD5LL;
static struct S0 g_1229 = {0L,0xBD73D0F18108C6C6LL,-1L,1L,0x81B6L,0xA88C1C71F9CC7A0ALL};
static struct S2 g_1231 = {0xAF66L};
static volatile struct S4 g_1299 = {5UL,-4L,0xF943E65FL,0xBFCDL};
static volatile struct S4 g_1300 = {5UL,1L,0x4AB94314L,65535UL};
static struct S4 g_1352 = {0x21L,1L,0L,65533UL};
static const int8_t g_1389 = 1L;
static int32_t g_1396 = 5L;
static struct S4 g_1477 = {252UL,0xAAE486BBL,0x30B0C9B9L,0xA917L};
static struct S4 g_1478 = {1UL,0x0AC92D2AL,0x6C338EAEL,65535UL};
static volatile uint8_t g_1491 = 0UL;
static struct S4 g_1533 = {0UL,8L,4L,0xA205L};
static struct S4 g_1553 = {4UL,0xD0736C42L,-3L,65533UL};
static uint16_t g_1615 = 65527UL;



static int16_t  func_1(void);
static struct S4  func_3(uint8_t  p_4, union U5  p_5, uint16_t  p_6, union U5  p_7, int16_t  p_8);
static uint64_t  func_11(int32_t  p_12, uint8_t  p_13, const int32_t  p_14, struct S2  p_15, int64_t  p_16);
static struct S0  func_21(int32_t  p_22, const union U5  p_23);
static int32_t  func_54(union U5  p_55, struct S1  p_56, int32_t  p_57);
static union U5  func_58(struct S3  p_59);
static struct S3  func_60(uint64_t  p_61, int8_t  p_62);
static uint16_t  func_66(struct S2  p_67, uint16_t  p_68, union U5  p_69);
static struct S2  func_70(uint32_t  p_71, int32_t  p_72, uint32_t  p_73);
static struct S4  func_79(const union U5  p_80, uint64_t  p_81);
static union U5  func_82(int8_t  p_83, const union U5  p_84, uint16_t  p_85, const union U5  p_86, int32_t  p_87);
static struct S1  func_90(const uint64_t  p_91, const struct S1  p_92);
static struct S0  func_98(uint32_t  p_99, uint16_t  p_100);
static union U5  func_103(struct S2  p_104, union U5  p_105, int32_t  p_106, uint32_t  p_107);
static struct S2  func_108(const uint32_t  p_109, uint32_t  p_110, struct S3  p_111, int64_t  p_112, int8_t  p_113);
static const int8_t  func_146(int32_t  p_147, struct S2  p_148, uint16_t  p_149, int16_t  p_150);
static struct S4  func_158(uint16_t  p_159, const uint16_t  p_160, const uint64_t  p_161);
static uint16_t  func_162(struct S3  p_163, uint32_t  p_164, uint8_t  p_165, uint8_t  p_166, int32_t  p_167);
static struct S3  func_168(int64_t  p_169, uint32_t  p_170);
static int32_t  func_174(union U5  p_175, uint8_t  p_176);
static int8_t  func_180(const uint64_t  p_181, uint32_t  p_182, int32_t  p_183);
static uint64_t  func_184(struct S2  p_185, int8_t  p_186, int32_t  p_187);
static uint16_t  func_201(uint32_t  p_202, int16_t  p_203, uint32_t  p_204);
static struct S1  func_207(int16_t  p_208, struct S2  p_209, uint8_t  p_210, uint16_t  p_211, uint16_t  p_212);
static union U5  func_214(struct S2  p_215, int32_t  p_216, int32_t  p_217, struct S2  p_218);
static struct S2  func_219(union U5  p_220);
static int8_t  func_230(int8_t  p_231, int64_t  p_232);
static int16_t  func_236(uint16_t  p_237, uint8_t  p_238, uint32_t  p_239, union U5  p_240);
static struct S2  func_248(struct S2  p_249, int64_t  p_250, uint32_t  p_251, int16_t  p_252);
static struct S2  func_254(struct S2  p_255);
static struct S2  func_256(int32_t  p_257, struct S3  p_258, uint16_t  p_259, int8_t  p_260, int16_t  p_261);
static uint8_t  func_281(uint64_t  p_282, const struct S2  p_283, uint16_t  p_284);
static uint8_t  func_289(uint32_t  p_290, int8_t  p_291);
static struct S4  func_292(uint32_t  p_293, union U5  p_294, uint16_t  p_295, int32_t  p_296);
static union U5  func_297(uint8_t  p_298, struct S1  p_299, int8_t  p_300);
static struct S1  func_302(uint32_t  p_303, int16_t  p_304, struct S2  p_305, int32_t  p_306);




static int16_t  func_1(void)
{ 
    int32_t l_26 = 0x30F888C5L;
    uint32_t l_43[1][2];
    struct S2 l_47 = {65532UL};
    int32_t l_1574 = 0xDAC69932L;
    int32_t l_1578 = 0x94A75285L;
    int32_t l_1580 = 0L;
    int32_t l_1584 = 1L;
    int32_t l_1586 = 1L;
    int32_t l_1587 = 0x928CE3D7L;
    int32_t l_1593 = 0x7C873DD1L;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_43[i][j] = 0x9172C2E8L;
    }
    if ((((g_2 , ((func_3((safe_sub_func_uint64_t_u_u(func_11((((((safe_lshift_func_uint16_t_u_u((--g_2.f0), 3)) & (func_21(((safe_sub_func_int8_t_s_s((g_44 |= (((l_26 ^ (safe_lshift_func_int16_t_s_u((safe_sub_func_uint8_t_u_u(((g_32--) < (safe_mul_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((((((safe_mul_func_uint8_t_u_u(l_26, g_31[1])) < l_26) & 0L) < l_26) <= g_31[2]), 2)), l_43[0][1]))), l_43[0][1])), g_31[2]))) || g_31[0]) && g_31[2])), g_31[2])) > g_31[0]), g_45) , 255UL)) | l_26) >= g_46.f2) , l_26), l_26, l_26, l_47, g_31[1]), (-1L))), g_45, l_43[0][1], g_45, l_43[0][1]) , 0x47L) >= l_26)) <= g_1229.f4) != 0x00D36870L))
    { 
        const uint8_t l_1563[3] = {255UL,255UL,255UL};
        int32_t l_1575 = 0x1F77C2A0L;
        int32_t l_1579 = 0x5874D106L;
        int32_t l_1589[5][5] = {{6L,(-8L),6L,(-8L),6L},{(-10L),(-8L),0xD595EF72L,6L,0xD595EF72L},{0xD595EF72L,0xD595EF72L,6L,6L,0xB96DEA50L},{(-8L),(-10L),(-10L),(-8L),0xD595EF72L},{(-8L),6L,(-8L),(-8L),6L}};
        int8_t l_1592 = 0xFBL;
        int64_t l_1600[2][5] = {{0x8484A99E0606BC12LL,0x8484A99E0606BC12LL,0x8484A99E0606BC12LL,0x8484A99E0606BC12LL,0x8484A99E0606BC12LL},{4L,4L,4L,4L,4L}};
        int8_t l_1629 = (-6L);
        const uint16_t l_1666 = 0x5848L;
        uint32_t l_1693[2];
        uint16_t l_1694 = 0x8F55L;
        int i, j;
        for (i = 0; i < 2; i++)
            l_1693[i] = 0xF8C5DF8AL;
        if (((((g_826 == l_1563[0]) > ((((((-1L) && (l_1563[0] & 0xCCL)) | g_44) > l_43[0][1]) , 0xA9A6B67AD0FA90C7LL) != 0xF621044EC60EE1F1LL)) , 0x180C438CL) , g_1478.f0))
        { 
            uint8_t l_1572 = 248UL;
            int32_t l_1576 = 0x0A358FE8L;
            int32_t l_1577 = 0L;
            int32_t l_1583 = 6L;
            int32_t l_1588[2][1][3] = {{{(-1L),(-1L),(-1L)}},{{0xA59AE956L,0xA59AE956L,0xA59AE956L}}};
            struct S2 l_1599 = {65535UL};
            int16_t l_1601 = 0xA7B5L;
            int64_t l_1602 = 5L;
            int i, j, k;
            for (g_46.f4 = (-5); (g_46.f4 < 58); g_46.f4++)
            { 
                int32_t l_1573 = 0xF9AB4CACL;
                int32_t l_1581 = 0x46949146L;
                int32_t l_1582 = 0xCBE56DBCL;
                int32_t l_1585 = (-7L);
                int32_t l_1590 = 2L;
                int32_t l_1591[2][1][4] = {{{0x7BD2ACD2L,0x7BD2ACD2L,0x7BD2ACD2L,0x7BD2ACD2L}},{{0x7BD2ACD2L,0x7BD2ACD2L,0x7BD2ACD2L,0x7BD2ACD2L}}};
                uint64_t l_1594 = 0xF7A46F60F0E3AD9FLL;
                int i, j, k;
                l_1575 = ((g_583 &= (safe_lshift_func_int16_t_s_s((safe_sub_func_int32_t_s_s(g_31[1], ((l_1574 = ((65530UL && (-9L)) && (safe_add_func_uint16_t_u_u((((-1L) != g_1300.f3) < l_1572), l_1573)))) || 0x61L))), 15))) != g_280[1][0][0]);
                ++l_1594;
            }
            if ((0UL > (safe_sub_func_uint8_t_u_u((l_1599 , ((g_1225[2] || (((l_1583 ^ 3L) , 0L) == l_1592)) >= 8L)), 0UL))))
            { 
                uint8_t l_1603 = 0xCEL;
                l_1603--;
                g_1615 |= ((safe_lshift_func_int16_t_s_s(((l_1575 = ((safe_div_func_int32_t_s_s((safe_lshift_func_int8_t_s_s((l_1587 >= (0xD42EC53BL >= ((safe_unary_minus_func_int32_t_s(g_542[3].f3)) , (g_825 = (g_980 ^= ((safe_mod_func_uint16_t_u_u(l_1576, g_478[0][1].f3)) ^ g_583)))))), 6)), l_1586)) && l_1602)) | (-1L)), 14)) <= l_43[0][1]);
            }
            else
            { 
                g_1229.f3 |= g_322;
            }
            if (((l_1584 || ((l_1588[0][0][1] = (l_1579 = (((((g_515[1].f0 , (g_1139[0][0][1].f1 ^ 1L)) < 0xE459L) == l_1575) , 0x572C27A9L) <= g_1123.f4))) >= 0x70EBDE6C4BF5D08ALL)) != 0x5FA3B6CC05D7C06ALL))
            { 
                uint64_t l_1616 = 9UL;
                --l_1616;
            }
            else
            { 
                uint16_t l_1619[1][1][4] = {{{1UL,1UL,1UL,1UL}}};
                int i, j, k;
                g_1185.f2 |= (g_825 ^= g_315.f2);
                l_1619[0][0][1]++;
                l_1589[1][2] |= (g_128 , l_1578);
            }
        }
        else
        { 
            uint64_t l_1622 = 0xDAF05F0AFADAB55FLL;
            l_1622 ^= l_26;
            l_1587 &= 0x71797EC3L;
        }
        for (g_2.f0 = 0; (g_2.f0 < 32); g_2.f0 = safe_add_func_uint32_t_u_u(g_2.f0, 4))
        { 
            const uint16_t l_1639 = 65532UL;
            int32_t l_1640 = 0L;
            for (g_358 = 0; (g_358 != 6); ++g_358)
            { 
                l_1579 |= (((safe_add_func_int32_t_s_s(l_1629, ((safe_mod_func_uint64_t_u_u((0xA6B2179FL == (l_1575 ^= (func_158(((safe_rshift_func_uint8_t_u_u((safe_unary_minus_func_uint32_t_u((((safe_mod_func_uint16_t_u_u((l_1589[2][0] &= (safe_rshift_func_uint8_t_u_u(0xFAL, g_1299.f2))), 0x08ACL)) || 1L) , 0UL))), 4)) != g_489[0]), g_825, l_1639) , 1UL))), (-1L))) != g_315.f2))) , 0UL) > g_684.f0);
                l_1640 = (l_1579 & 1L);
            }
        }
        for (g_46.f2 = 1; (g_46.f2 >= 0); g_46.f2 -= 1)
        { 
            int8_t l_1665 = 6L;
            union U5 l_1679 = {0x1D67136AL};
            uint16_t l_1680[1];
            uint64_t l_1689 = 18446744073709551615UL;
            int i;
            for (i = 0; i < 1; i++)
                l_1680[i] = 0xEC7CL;
            g_1139[0][0][1].f0 ^= 0x0FE2E1D4L;
            for (l_1587 = 3; (l_1587 >= 0); l_1587 -= 1)
            { 
                int32_t l_1651 = 0x706FEB4BL;
                int32_t l_1652 = 1L;
                int i;
                l_1652 &= (g_542[3] , (safe_add_func_uint32_t_u_u((g_130 |= (safe_add_func_int16_t_s_s((safe_unary_minus_func_uint8_t_u((g_496[l_1587] && (((((safe_mul_func_int8_t_s_s(l_1575, (safe_sub_func_int16_t_s_s((!(l_1574 |= (l_1651 |= ((g_451.f3 & g_31[1]) , 0xCAF118BCL)))), l_43[0][1])))) || (-8L)) != g_128.f0) != g_496[l_1587]) && 0x9327D8BACE60DA81LL)))), g_1224))), l_26)));
                l_1651 &= (safe_mod_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((func_79(g_450, (g_684 , (safe_sub_func_uint64_t_u_u((g_1352.f2 != (safe_lshift_func_uint16_t_u_s((((safe_mul_func_int16_t_s_s((safe_add_func_int32_t_s_s((((g_515[(g_46.f2 + 1)] , l_1600[0][0]) < 0x33L) != l_1665), 4294967289UL)), 0x3D81L)) , 0x142BBB063E9A0376LL) ^ g_1478.f2), g_1229.f2))), 18446744073709551615UL)))) , l_1666), g_1396)), l_1574));
                g_128.f0 = (l_1680[0] = ((-5L) ^ (((l_1579 = g_31[1]) != (g_603.f5 != (safe_lshift_func_uint8_t_u_s((safe_lshift_func_uint16_t_u_s((((safe_rshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((safe_div_func_int64_t_s_s((safe_add_func_uint8_t_u_u((g_32 &= (((l_1679 , 1UL) ^ g_833) <= g_462[0].f2)), l_1580)), 6L)), g_141)), g_489[1])) <= g_130) ^ l_1629), l_1629)), g_1123.f2)))) | 4UL)));
            }
            for (g_501.f2 = 1; (g_501.f2 >= 0); g_501.f2 -= 1)
            { 
                const uint32_t l_1692 = 0UL;
                l_1694 |= (safe_mul_func_uint16_t_u_u(((safe_add_func_uint8_t_u_u((l_1680[0] & (((safe_rshift_func_uint8_t_u_s((l_1689 || 0xAEL), (g_280[1][0][0] = (safe_mul_func_uint8_t_u_u(l_1692, l_1589[4][0]))))) , l_1593) < g_1477.f3)), l_1693[0])) && g_542[3].f5), l_1563[0]));
            }
        }
    }
    else
    { 
        uint8_t l_1706 = 0xF0L;
        int32_t l_1708 = 0x388FF334L;
        for (g_1084 = 0; (g_1084 <= 0); g_1084 += 1)
        { 
            uint8_t l_1705 = 0x87L;
            int32_t l_1707[3];
            int i;
            for (i = 0; i < 3; i++)
                l_1707[i] = 1L;
            if ((safe_add_func_uint64_t_u_u(((l_1707[2] = ((safe_sub_func_uint32_t_u_u(1UL, (g_515[1].f2 &= (((!6UL) == ((((safe_sub_func_int32_t_s_s((0UL & (safe_add_func_uint16_t_u_u((~((((g_1027.f2 = (l_1705 = ((g_1229.f4 = (g_315 , 0xDE4DL)) && (-1L)))) || l_1706) ^ g_1185.f1) , 0xA0566090L)), 0xB8E0L))), g_1225[0])) | l_1706) & l_1706) , 0x9BFFL)) <= 255UL)))) == 0x6353L)) > g_418), (-4L))))
            { 
                l_1708 = g_910[1][2][0].f2;
            }
            else
            { 
                g_501.f2 ^= g_418;
                g_542[3].f0 = (-7L);
                if (g_1139[0][0][1].f4)
                    continue;
            }
            g_515[1].f2 |= (0L != (safe_sub_func_uint64_t_u_u((safe_mod_func_uint64_t_u_u((((++g_450.f0) , g_501) , ((safe_add_func_int64_t_s_s((safe_div_func_int8_t_s_s(((-1L) & (safe_mul_func_uint16_t_u_u((g_128.f2 , 0x28DAL), l_1707[2]))), g_603.f3)), g_1131)) ^ l_1584)), 18446744073709551615UL)), g_44)));
            return l_1578;
        }
    }
    return l_43[0][1];
}



static struct S4  func_3(uint8_t  p_4, union U5  p_5, uint16_t  p_6, union U5  p_7, int16_t  p_8)
{ 
    struct S2 l_74 = {0xB930L};
    const uint32_t l_75 = 4294967289UL;
    union U5 l_77 = {1UL};
    struct S1 l_1479 = {0UL,18446744073709551615UL,0x072A0772L};
    int32_t l_1508[4];
    int16_t l_1510[5][3] = {{0xF716L,0xF716L,0x975CL},{0xF716L,0xF716L,0x975CL},{0xF716L,0xF716L,0x975CL},{0xF716L,0xF716L,0x975CL},{0xF716L,0xF716L,0x975CL}};
    int16_t l_1547 = (-4L);
    uint32_t l_1548 = 8UL;
    uint8_t l_1549[3][3][2] = {{{8UL,8UL},{0x3EL,8UL},{8UL,0xE3L}},{{0x19L,0xDBL},{0x3EL,0x19L},{0xDBL,0xE3L}},{{0xDBL,0x19L},{0x3EL,0xDBL},{0x19L,0xE3L}}};
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_1508[i] = 0xABE6D5A1L;
    if (func_54((l_77 = func_58(func_60(((!(((((safe_rshift_func_uint16_t_u_u((func_66(func_70((func_11(func_11(p_8, (func_11(g_44, ((0x7CAD959FL | p_6) == 0x5AL), g_32, l_74, l_74.f0) , p_6), l_75, l_74, l_75), g_46.f2, l_75, l_74, p_7.f0) <= 18446744073709551615UL), g_45.f0, l_75), p_6, l_77) | 9L), 13)) ^ 0x0478C78AL) ^ p_6) || l_77.f0) != p_7.f0)) && 1L), l_75))), l_1479, l_1479.f1))
    { 
        int8_t l_1507 = 0L;
        int32_t l_1509 = 9L;
        if ((safe_add_func_int32_t_s_s(((safe_mul_func_int16_t_s_s(l_1479.f2, ((safe_div_func_uint8_t_u_u(((l_1479.f1 && (safe_div_func_uint64_t_u_u((safe_rshift_func_int8_t_s_u((safe_div_func_int64_t_s_s((l_1509 = (l_1479.f0 || ((((l_1508[1] = (l_1507 >= l_74.f0)) ^ p_5.f0) == 0L) && 0x6945F1F3F9761BE6LL))), p_4)), 0)), p_6))) < g_542[3].f2), 0x6DL)) | l_1510[1][2]))) && l_1479.f1), 0x2C784E2CL)))
        { 
            for (g_2.f0 = 0; (g_2.f0 <= 3); g_2.f0 += 1)
            { 
                int i;
                l_1509 = l_1508[g_2.f0];
            }
            for (g_32 = 0; (g_32 <= 0); g_32 += 1)
            { 
                int i;
                g_46.f3 = g_655[g_32];
                if (g_46.f1)
                    break;
            }
        }
        else
        { 
            return g_462[1];
        }
    }
    else
    { 
        int32_t l_1511 = (-4L);
        int32_t l_1513 = 0x782BE6B6L;
        struct S2 l_1534 = {9UL};
        if (((l_1511 = (p_7.f0 |= ((p_4 ^= p_5.f0) ^ l_1479.f2))) , (safe_unary_minus_func_uint16_t_u(((func_58((l_74 , g_128)) , g_826) | l_75)))))
        { 
            return g_608;
        }
        else
        { 
            int16_t l_1526 = 1L;
            int32_t l_1527 = 0x4B8ECAE0L;
            struct S2 l_1532[2] = {{0x1098L},{0x1098L}};
            int i;
            l_1513 |= g_631.f1;
            if ((l_1527 ^= (safe_lshift_func_int8_t_s_u(((safe_mod_func_uint16_t_u_u((safe_div_func_uint64_t_u_u((((((safe_sub_func_int32_t_s_s(p_6, 0x8B0DECC4L)) ^ (g_141 = (safe_mod_func_uint64_t_u_u((func_292((l_1508[0] = (--g_489[0])), func_103(func_70((g_501.f2 && (g_1225[0] = 0x55L)), l_1513, l_1510[1][1]), g_450, p_8, l_1526), l_74.f0, p_5.f0) , l_1526), 0x9545E234BF2AF61ALL)))) , l_1510[1][2]) ^ l_75) < g_46.f2), p_5.f0)), p_5.f0)) >= 1L), g_280[1][0][0]))))
            { 
                uint64_t l_1528 = 0x7E5F305E56D6F8A4LL;
                struct S2 l_1531 = {5UL};
                l_1528++;
                g_1231 = l_1531;
            }
            else
            { 
                l_1532[0] = l_1532[0];
                return g_1533;
            }
            l_1534 = g_684;
        }
    }
    g_1185.f2 = (safe_mod_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((((1UL && g_462[0].f1) == (g_1352.f2 > (safe_sub_func_int32_t_s_s((((((g_128.f1 = ((((safe_rshift_func_uint8_t_u_s((g_32 = ((((safe_rshift_func_uint8_t_u_s((p_4 = (((l_1547 != 0xE5L) && 0x13L) , 254UL)), g_2.f0)) > l_1548) & 1UL) > 0xA0L)), 5)) ^ g_1396) != p_7.f0) != 0x4F126403L)) | l_1479.f0) , g_496[3]) > 0xFF7F0B49E58EC384LL) | g_2.f0), l_1510[1][2])))) ^ l_1479.f2), (-8L))), 4UL));
    if (l_1549[1][1][1])
    { 
        uint32_t l_1552 = 4294967289UL;
        for (p_8 = 21; (p_8 == (-9)); p_8--)
        { 
            g_1477 = func_292(l_1552, p_5, l_1510[1][2], p_5.f0);
        }
        return g_1553;
    }
    else
    { 
        int32_t l_1562 = (-7L);
        for (p_7.f0 = 0; (p_7.f0 <= 1); p_7.f0 += 1)
        { 
            int i;
            l_1508[0] = ((7L > (0x5BDFA504L || ((g_1229.f2 = (safe_sub_func_int64_t_s_s((safe_mul_func_int16_t_s_s(((g_496[(p_7.f0 + 1)] , ((safe_mod_func_uint64_t_u_u(((l_1562 ^= (safe_rshift_func_uint16_t_u_s(((0xC8EA6B9AD09D7959LL && (-3L)) | 0UL), 6))) >= g_496[p_7.f0]), 0xF4845600BD89C03DLL)) ^ p_4)) ^ 0x93C7L), g_1139[0][0][1].f2)), 0xE43784A5EB171532LL))) ^ 0x3D2AL))) , g_45.f0);
        }
    }
    return g_1185;
}



static uint64_t  func_11(int32_t  p_12, uint8_t  p_13, const int32_t  p_14, struct S2  p_15, int64_t  p_16)
{ 
    int16_t l_50 = 0x969EL;
    int8_t l_53 = 0xBFL;
    for (g_32 = 0; (g_32 <= 2); g_32 += 1)
    { 
        g_46.f3 = (safe_mod_func_int16_t_s_s((l_50 = p_15.f0), (++g_46.f4)));
        if (p_14)
            break;
    }
    l_53 &= g_31[0];
    return l_50;
}



static struct S0  func_21(int32_t  p_22, const union U5  p_23)
{ 
    return g_46;
}



static int32_t  func_54(union U5  p_55, struct S1  p_56, int32_t  p_57)
{ 
    struct S3 l_1480 = {0L,1L,0UL};
    struct S2 l_1483 = {0x729EL};
    l_1483 = func_256(g_603.f1, l_1480, g_478[0][1].f2, (safe_lshift_func_uint8_t_u_u(g_489[0], 7)), g_1229.f2);
    for (g_1131 = (-3); (g_1131 >= (-18)); --g_1131)
    { 
        uint32_t l_1486[2][3][2] = {{{18446744073709551610UL,18446744073709551610UL},{18446744073709551610UL,18446744073709551610UL},{18446744073709551610UL,18446744073709551610UL}},{{18446744073709551610UL,18446744073709551610UL},{18446744073709551610UL,18446744073709551610UL},{18446744073709551610UL,18446744073709551610UL}}};
        int i, j, k;
        l_1486[1][0][1] = 2L;
        for (g_555 = (-13); (g_555 > 34); ++g_555)
        { 
            int16_t l_1489[4] = {0L,0L,0L,0L};
            int32_t l_1490 = 0x164A9CD5L;
            int32_t l_1494 = 0xABAC05B2L;
            int i;
            --g_1491;
            g_825 = (l_1480.f0 && g_608.f3);
            if (l_1494)
                break;
        }
        if (l_1483.f0)
            continue;
    }
    return g_608.f2;
}



static union U5  func_58(struct S3  p_59)
{ 
    int32_t l_1439 = 0L;
    struct S2 l_1446 = {65531UL};
    int32_t l_1457 = 0xCD1EF773L;
    union U5 l_1460 = {0x6C074073L};
    union U5 l_1475 = {0xFC62DC20L};
    union U5 l_1476[2] = {{1UL},{1UL}};
    int i;
    if (((safe_add_func_uint8_t_u_u(((g_489[0] && (!l_1439)) > (safe_add_func_uint64_t_u_u((safe_add_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_s((g_451.f3 | 65533UL), p_59.f2)) && 7L), l_1439)), g_980))), (-3L))) ^ 0xFF3EL))
    { 
        int8_t l_1458 = 0x58L;
        union U5 l_1465 = {0xDEC8EA79L};
        l_1446 = l_1446;
        for (g_2.f0 = (-15); (g_2.f0 <= 2); g_2.f0++)
        { 
            int64_t l_1449 = 1L;
            int32_t l_1459 = (-1L);
            p_59.f0 = l_1449;
            l_1459 |= (p_59.f0 = (0x4D30F5EDL != (safe_sub_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_u(g_46.f5, 10)), ((~p_59.f0) , ((safe_rshift_func_int16_t_s_u((l_1457 = g_418), l_1458)) & l_1449))))));
            return l_1460;
        }
        for (g_450.f0 = 0; (g_450.f0 > 3); g_450.f0++)
        { 
            struct S2 l_1466[4][1][1] = {{{{0xD0A7L}}},{{{0xD0A7L}}},{{{0xD0A7L}}},{{{0xD0A7L}}}};
            int i, j, k;
            p_59.f0 = ((safe_mul_func_int16_t_s_s(((g_1139[0][0][1].f1 && (g_980 != 0L)) & (((l_1465 , l_1466[3][0][0]) , 0xAF2EL) ^ p_59.f2)), p_59.f1)) > 0L);
            for (g_322 = 0; (g_322 <= 19); g_322 = safe_add_func_int64_t_s_s(g_322, 7))
            { 
                p_59.f0 = 0xA971CBACL;
            }
        }
    }
    else
    { 
        int16_t l_1474 = 1L;
        for (g_980 = (-2); (g_980 > (-26)); g_980 = safe_sub_func_int8_t_s_s(g_980, 3))
        { 
            union U5 l_1471 = {0xB1E38FC5L};
            p_59.f0 = l_1439;
            return l_1471;
        }
        l_1457 |= ((safe_mod_func_uint16_t_u_u(p_59.f2, l_1474)) != g_825);
    }
    g_1478 = (func_103(l_1446, (l_1475 = (l_1460 = l_1460)), (l_1476[1] , p_59.f1), p_59.f0) , g_1477);
    return l_1476[0];
}



static struct S3  func_60(uint64_t  p_61, int8_t  p_62)
{ 
    int64_t l_1387[2][1];
    int32_t l_1390 = 1L;
    int32_t l_1419[1];
    struct S3 l_1435 = {0xAB8120F3L,-1L,8UL};
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_1387[i][j] = 0xD42009FB48EC56BBLL;
    }
    for (i = 0; i < 1; i++)
        l_1419[i] = (-5L);
    if ((safe_rshift_func_int8_t_s_u(((g_46.f2 |= g_650[2]) < ((safe_add_func_int32_t_s_s((l_1390 = (((safe_sub_func_int8_t_s_s((safe_mod_func_int32_t_s_s(((((safe_lshift_func_int8_t_s_u(((l_1387[1][0] <= ((~((g_280[3][2][0] ^ p_61) >= l_1387[0][0])) >= 0xC126L)) , l_1387[1][0]), 1)) , 0xE02E61E2BE056C93LL) , g_418) & l_1387[0][0]), g_1229.f4)), l_1387[1][0])) >= g_1389) < g_1131)), l_1387[0][0])) <= g_559)), g_141)))
    { 
        uint16_t l_1397[5][4][5] = {{{65532UL,0xEA22L,0xEA22L,65532UL,0x7C8DL},{1UL,0xCDB9L,0x8DEEL,65534UL,1UL},{65535UL,0x7EFCL,65530UL,0x3353L,65535UL},{2UL,65535UL,3UL,65534UL,65535UL}},{{0xC30AL,65535UL,0x30F1L,0x8DEEL,0xEA43L},{0xEC47L,7UL,0xE75EL,1UL,65532UL},{0UL,0xAEBFL,0xEA43L,2UL,0x7EFCL},{65532UL,65535UL,0x43EBL,0xEB8CL,0x7EFCL}},{{0xC432L,1UL,65532UL,0xEA43L,65532UL},{0x71D3L,0xEA43L,65535UL,65535UL,0xEA43L},{1UL,3UL,65532UL,0xC432L,65529UL},{65535UL,0x71D3L,1UL,0x30F1L,0xEC47L}},{{0x776DL,65534UL,1UL,0x7C8DL,0xCDB9L},{65535UL,0xBFFFL,2UL,65532UL,0xEB8CL},{1UL,1UL,0x776DL,0xEC47L,0xBFFFL},{0x71D3L,65534UL,65535UL,0x3353L,1UL}},{{0xC432L,65532UL,65534UL,1UL,65532UL},{65532UL,65532UL,0xA93EL,0UL,0xC30AL},{0UL,65534UL,1UL,0x14C2L,0x14C2L},{0xEC47L,1UL,0xEC47L,0x43EBL,0xEA22L}}};
        int32_t l_1401 = 8L;
        int32_t l_1408 = 0xE83BF815L;
        int i, j, k;
        for (g_1231.f0 = 0; (g_1231.f0 >= 6); g_1231.f0++)
        { 
            struct S2 l_1399 = {0x750BL};
            int32_t l_1400 = 1L;
            if ((g_462[0].f2 , (g_910[1][2][0].f2 = p_61)))
            { 
                int32_t l_1398 = 0L;
                l_1398 &= ((safe_unary_minus_func_uint8_t_u(2UL)) , ((((g_1139[0][0][1].f2 = ((safe_sub_func_int64_t_s_s(8L, g_1396)) , ((0x144B4241L < (-1L)) , g_1139[0][0][1].f5))) < p_61) > l_1397[4][2][1]) <= 0UL));
                g_1229.f0 = (l_1399 , g_478[0][1].f2);
                l_1400 ^= l_1390;
            }
            else
            { 
                uint16_t l_1402 = 1UL;
                l_1402++;
            }
            l_1408 = (((safe_add_func_int16_t_s_s(l_1399.f0, (~0xCFC77B20F9380E99LL))) & (((0xBC4A0725L || (l_1401 = (p_61 <= l_1387[0][0]))) > 65535UL) == 1UL)) != 65529UL);
        }
        for (g_1396 = (-16); (g_1396 > 18); g_1396 = safe_add_func_uint64_t_u_u(g_1396, 4))
        { 
            uint32_t l_1413[5][4][1] = {{{0UL},{0xDED8063BL},{0UL},{4294967295UL}},{{0xDED8063BL},{4294967295UL},{0UL},{0xDED8063BL}},{{0UL},{0UL},{0xDED8063BL},{0UL}},{{4294967295UL},{0xDED8063BL},{4294967295UL},{0UL}},{{0xDED8063BL},{0UL},{0UL},{0xDED8063BL}}};
            struct S2 l_1418 = {0x35C3L};
            int i, j, k;
            for (g_923 = 11; (g_923 > (-7)); g_923--)
            { 
                int8_t l_1416 = 0x5DL;
                struct S2 l_1417[4] = {{9UL},{9UL},{9UL},{9UL}};
                int i;
                l_1413[4][0][0]--;
                l_1390 = l_1416;
                l_1417[2] = g_1231;
            }
            l_1418 = g_684;
        }
    }
    else
    { 
        int32_t l_1426 = 0x0295CABBL;
        for (g_826 = 0; (g_826 <= 1); g_826 += 1)
        { 
            int i;
            if (g_496[(g_826 + 1)])
                break;
            if (g_315.f2)
                continue;
            g_1185.f2 &= p_61;
            for (g_1123.f4 = 0; (g_1123.f4 <= 1); g_1123.f4 += 1)
            { 
                g_1123.f0 &= (l_1419[0] |= (g_825 = (l_1390 = p_62)));
            }
        }
        for (g_980 = 0; (g_980 == (-5)); --g_980)
        { 
            int8_t l_1432 = (-1L);
            l_1432 |= (safe_mod_func_int8_t_s_s((safe_add_func_int32_t_s_s(((((l_1426 == (safe_div_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((((g_825 = (((safe_unary_minus_func_int8_t_s(0L)) | (g_1229.f0 , ((-1L) >= p_61))) , p_62)) != p_61) < 0xD592L), 2)), l_1387[1][0]))) >= p_62) >= g_1225[1]) <= 255UL), 2L)), 6UL));
        }
        g_980 = (safe_mul_func_int16_t_s_s(p_62, (l_1390 ^= l_1419[0])));
    }
    return l_1435;
}



static uint16_t  func_66(struct S2  p_67, uint16_t  p_68, union U5  p_69)
{ 
    int32_t l_78 = 2L;
    int32_t l_88 = (-3L);
    const union U5 l_89 = {4294967295UL};
    union U5 l_1341[1][3][2] = {{{{0x16A0DD75L},{0x16A0DD75L}},{{0x16A0DD75L},{0x16A0DD75L}},{{0x16A0DD75L},{0x16A0DD75L}}}};
    uint8_t l_1367[5][2][1] = {{{0xA5L},{2UL}},{{0xA5L},{2UL}},{{0xA5L},{2UL}},{{0xA5L},{2UL}},{{0xA5L},{2UL}}};
    uint32_t l_1372 = 0UL;
    int32_t l_1376 = 8L;
    int i, j, k;
    if (func_11(l_78, l_78, (func_79((l_1341[0][2][1] = func_82(func_11(p_68, ((l_88 = (((l_78 != p_67.f0) & l_78) <= p_68)) ^ 0x450752D6847A7A01LL), g_46.f0, g_2, p_67.f0), g_45, g_46.f2, l_89, l_78)), p_69.f0) , g_1300.f2), p_67, l_78))
    { 
        int32_t l_1355 = 0L;
        g_631 = func_292(g_489[1], p_69, ((safe_div_func_uint16_t_u_u(l_1355, ((l_78 = (p_67.f0 != p_69.f0)) ^ 0x7BC7511BL))) != (-8L)), g_608.f3);
    }
    else
    { 
        int8_t l_1373 = 1L;
        if ((!l_88))
        { 
            const int32_t l_1370[5] = {0x4624147EL,0x4624147EL,0x4624147EL,0x4624147EL,0x4624147EL};
            int i;
            l_1373 &= (0x509307C6C36FE617LL > ((safe_sub_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s((safe_div_func_int32_t_s_s(((((safe_mod_func_int16_t_s_s((l_1367[2][0][0] = 0L), (safe_mul_func_int64_t_s_s(l_1370[2], (!l_1372))))) >= l_1370[2]) == p_69.f0) >= g_1229.f1), 0x0DB82F87L)), g_515[1].f2)), 8)), p_67.f0)) >= 0x070A4BBF48F468D9LL));
        }
        else
        { 
            g_1231 = g_1231;
            for (g_315.f2 = 0; (g_315.f2 <= 20); g_315.f2 = safe_add_func_int64_t_s_s(g_315.f2, 1))
            { 
                return l_78;
            }
        }
    }
    return l_1376;
}



static struct S2  func_70(uint32_t  p_71, int32_t  p_72, uint32_t  p_73)
{ 
    struct S2 l_76[4][5] = {{{0x68DEL},{0x68DEL},{0x68DEL},{0x68DEL},{0x68DEL}},{{0x68DEL},{0x68DEL},{0x68DEL},{0x68DEL},{0x68DEL}},{{0x68DEL},{0x68DEL},{0x68DEL},{0x68DEL},{0x68DEL}},{{0x68DEL},{0x68DEL},{0x68DEL},{0x68DEL},{0x68DEL}}};
    int i, j;
    g_46.f0 = g_44;
    return l_76[1][4];
}



static struct S4  func_79(const union U5  p_80, uint64_t  p_81)
{ 
    uint8_t l_1347 = 0UL;
    int32_t l_1350[1][1][5];
    int32_t l_1351[4];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
                l_1350[i][j][k] = 0x29E51B0FL;
        }
    }
    for (i = 0; i < 4; i++)
        l_1351[i] = 0x48E385B5L;
    for (g_649 = 0; (g_649 != 9); g_649++)
    { 
        int64_t l_1348 = (-7L);
        struct S2 l_1349 = {0x8AADL};
        for (g_1123.f2 = 23; (g_1123.f2 == 15); g_1123.f2 = safe_sub_func_int8_t_s_s(g_1123.f2, 6))
        { 
            int64_t l_1346 = 0x2A6BEBC8BF2B7B0CLL;
            if (l_1346)
                break;
        }
        g_980 &= (func_168((8L < (l_1350[0][0][3] &= (((l_1348 |= (l_1347 |= 0x8DL)) && ((l_1347 || (l_1349 , p_81)) <= 0x36F86B20CB530244LL)) > 18446744073709551613UL))), l_1351[2]) , p_80.f0);
        g_825 = 0L;
    }
    return g_1352;
}



static union U5  func_82(int8_t  p_83, const union U5  p_84, uint16_t  p_85, const union U5  p_86, int32_t  p_87)
{ 
    const int32_t l_93 = 0L;
    uint8_t l_127[3];
    int32_t l_129 = 3L;
    struct S2 l_1230[2][4] = {{{0xBE00L},{1UL},{0xBE00L},{1UL}},{{0xBE00L},{1UL},{0xBE00L},{1UL}}};
    uint32_t l_1232[2];
    int i, j;
    for (i = 0; i < 3; i++)
        l_127[i] = 0UL;
    for (i = 0; i < 2; i++)
        l_1232[i] = 18446744073709551613UL;
    g_910[3][4][0] = ((func_90(l_93, ((l_1230[1][2] = func_70((((0x8780EC7DL & (func_11((((func_11(((g_1229.f2 = (safe_div_func_uint64_t_u_u((safe_mul_func_int16_t_s_s((func_98((safe_sub_func_int8_t_s_s((func_103(func_108((safe_unary_minus_func_uint8_t_u(((p_85 = l_93) >= (safe_rshift_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(((safe_sub_func_int16_t_s_s((safe_div_func_uint8_t_u_u((g_32 |= (safe_mul_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u(p_84.f0, 11)), p_83))), l_127[2])), p_83)) > p_84.f0), 0)), g_45.f0))))), l_93, g_128, g_46.f5, l_129), g_45, g_45.f0, l_129) , l_127[2]), p_87)), l_93) , l_127[0]), g_31[2])), 0x08FEFE58AE89E4C2LL))) & g_128.f2), p_86.f0, l_127[2], l_1230[0][2], p_87) , p_85) || p_83) || g_128.f0), p_83, g_1224, g_1231, l_1230[0][2].f0) , g_608.f3)) >= g_833) , l_1232[1]), p_86.f0, g_1231.f0)) , g_315)) , g_603) , g_462[0]);
    return g_450;
}



static struct S1  func_90(const uint64_t  p_91, const struct S1  p_92)
{ 
    int16_t l_1239 = 0x3018L;
    int32_t l_1240 = 0L;
    uint32_t l_1252 = 0UL;
    struct S2 l_1274 = {65531UL};
    int32_t l_1294 = 0xA0876B63L;
    int64_t l_1331[5];
    int i;
    for (i = 0; i < 5; i++)
        l_1331[i] = 0x6B5C52BA4FD479AELL;
    if (((safe_mul_func_uint8_t_u_u((g_1123.f1 , (safe_rshift_func_uint16_t_u_u((l_1240 = (++g_46.f4)), (g_1123.f3 , ((safe_div_func_uint16_t_u_u(0x4B9BL, (safe_lshift_func_uint16_t_u_u(g_32, 3)))) && g_1139[0][0][1].f1))))), 249UL)) ^ 0UL))
    { 
        struct S1 l_1249[4][5] = {{{0UL,18446744073709551615UL,0x8E1167B3L},{5UL,0xC4A64A3286B59FCFLL,18446744073709551606UL},{0UL,18446744073709551615UL,0x8E1167B3L},{5UL,0xC4A64A3286B59FCFLL,18446744073709551606UL},{0UL,18446744073709551615UL,0x8E1167B3L}},{{65535UL,0xD61945BFDA096AA7LL,0xF49D6567L},{0xFC6FL,0x6ABA3C71D548ADFFLL,1UL},{0xFC6FL,0x6ABA3C71D548ADFFLL,1UL},{65535UL,0xD61945BFDA096AA7LL,0xF49D6567L},{65535UL,0xD61945BFDA096AA7LL,0xF49D6567L}},{{0xB026L,0x36FF1C069759BCD0LL,0xAFC03740L},{5UL,0xC4A64A3286B59FCFLL,18446744073709551606UL},{0xB026L,0x36FF1C069759BCD0LL,0xAFC03740L},{5UL,0xC4A64A3286B59FCFLL,18446744073709551606UL},{0xB026L,0x36FF1C069759BCD0LL,0xAFC03740L}},{{65535UL,0xD61945BFDA096AA7LL,0xF49D6567L},{65535UL,0xD61945BFDA096AA7LL,0xF49D6567L},{0xFC6FL,0x6ABA3C71D548ADFFLL,1UL},{0xFC6FL,0x6ABA3C71D548ADFFLL,1UL},{65535UL,0xD61945BFDA096AA7LL,0xF49D6567L}}};
        union U5 l_1253 = {0x9603CF04L};
        int32_t l_1254 = 0x38FE1685L;
        int16_t l_1281 = 3L;
        int i, j;
        if (((safe_div_func_int16_t_s_s(((l_1249[0][4] , (g_1027.f2 && ((g_1231.f0 , ((safe_lshift_func_int16_t_s_u(((g_979[1][0] | 0xD1B7L) || (-2L)), l_1249[0][4].f2)) == p_92.f0)) != l_1249[0][4].f0))) >= l_1252), l_1240)) <= l_1239))
        { 
            l_1254 |= (l_1253 , 6L);
            l_1254 &= (safe_mod_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_u((safe_sub_func_int64_t_s_s((safe_div_func_int64_t_s_s(((~0L) ^ l_1253.f0), ((g_280[1][1][1] ^= p_92.f1) || ((0x9FA27D6BL >= g_1226) || p_92.f2)))), 0x344EEC4AB33098FDLL)), 0)) >= 0x63L), g_649));
        }
        else
        { 
            int16_t l_1270[3][1];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1270[i][j] = 0xADCDL;
            }
            if ((l_1240 = (p_92.f2 && (~1UL))))
            { 
                struct S1 l_1265[5] = {{0xBB6CL,18446744073709551615UL,0x87D749FEL},{0xBB6CL,18446744073709551615UL,0x87D749FEL},{0xBB6CL,18446744073709551615UL,0x87D749FEL},{0xBB6CL,18446744073709551615UL,0x87D749FEL},{0xBB6CL,18446744073709551615UL,0x87D749FEL}};
                int i;
                return l_1265[1];
            }
            else
            { 
                g_46.f0 |= 0x6002A42BL;
            }
            g_1185.f2 = (safe_add_func_uint32_t_u_u((safe_mod_func_uint8_t_u_u((((l_1254 |= (l_1270[1][0] != ((safe_mod_func_int32_t_s_s(((1UL | (func_21((!l_1249[0][4].f2), g_450) , (-4L))) && p_92.f2), p_91)) >= l_1240))) ^ 0UL) || p_92.f1), l_1252)), l_1252));
            l_1274 = func_219(l_1253);
        }
        l_1240 = (func_168(((safe_unary_minus_func_int32_t_s((l_1249[0][4].f0 <= (g_451.f0 <= (~((safe_mul_func_int8_t_s_s(g_489[0], ((((safe_sub_func_int16_t_s_s((((p_92.f1 || p_91) <= l_1281) >= 4294967295UL), g_1123.f4)) && g_46.f2) > p_91) , l_1253.f0))) == p_92.f2)))))) , g_1139[0][0][1].f4), l_1249[0][4].f2) , l_1240);
        for (g_358 = 0; (g_358 != (-13)); g_358--)
        { 
            g_1139[0][0][1].f0 ^= l_1249[0][4].f0;
            g_128.f0 &= 1L;
        }
    }
    else
    { 
        struct S3 l_1292 = {0x453E2DBBL,0x49504E767E277465LL,7UL};
        uint32_t l_1295 = 0UL;
        int32_t l_1316 = 0x7587702CL;
        int32_t l_1327 = (-10L);
        uint32_t l_1328[5][1][2] = {{{0x5070B885L,0x5070B885L}},{{0x5070B885L,0x5070B885L}},{{0x5070B885L,0x5070B885L}},{{0x5070B885L,0x5070B885L}},{{0x5070B885L,0x5070B885L}}};
        int i, j, k;
        l_1295 = (safe_mul_func_int16_t_s_s(0x0806L, (l_1294 = (safe_div_func_uint16_t_u_u(((((((safe_mul_func_uint8_t_u_u((safe_div_func_uint32_t_u_u(g_1139[0][0][1].f1, (l_1240 ^= (l_1292 , (((l_1292.f0 = (+g_1225[3])) == g_1229.f2) & l_1239))))), p_92.f1)) < g_1229.f4) <= 0xC2L) == g_980) & p_92.f0) == 0UL), g_46.f2)))));
        for (g_1231.f0 = 0; (g_1231.f0 <= 1); g_1231.f0 += 1)
        { 
            int8_t l_1301 = (-9L);
            int32_t l_1313 = 0x78BF48F6L;
            for (l_1292.f1 = 0; (l_1292.f1 <= 1); l_1292.f1 += 1)
            { 
                uint32_t l_1296 = 9UL;
                l_1296--;
            }
            if (g_46.f0)
                continue;
            for (l_1294 = 1; (l_1294 >= 0); l_1294 -= 1)
            { 
                int16_t l_1312[5][4][4] = {{{1L,0x7987L,0x1D29L,0x0315L},{0x5FB4L,5L,5L,(-10L)},{0xB7C4L,0x5FB4L,0xB9C0L,1L},{0xB9C0L,1L,0L,(-1L)}},{{1L,0x5A32L,0x0315L,(-1L)},{(-6L),1L,1L,1L},{0x1D29L,0x5FB4L,0x7987L,(-10L)},{0L,5L,(-6L),0x2B50L}},{{0x5A32L,(-1L),0x2B50L,0L},{0x5A32L,0xB7C4L,(-6L),(-6L)},{0L,0L,0x7987L,0xBC7AL},{0x1D29L,0x7987L,1L,0x5FB4L}},{{(-6L),0xB9C0L,0x0315L,1L},{1L,0xB9C0L,0L,0x5FB4L},{0xB9C0L,0x7987L,0xB9C0L,0xBC7AL},{0xB7C4L,0L,5L,(-6L)}},{{(-10L),0xB7C4L,0xBC7AL,0L},{0x5FB4L,(-1L),0xBC7AL,0x2B50L},{(-10L),5L,5L,(-10L)},{0xB7C4L,0x5FB4L,0xB9C0L,1L}}};
                int i, j, k;
                g_1300 = g_1299;
                l_1292.f0 &= ((l_1313 = (l_1301 < (l_1240 &= ((safe_sub_func_uint8_t_u_u((g_128 , ((((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u((l_1312[4][3][1] = (safe_rshift_func_int16_t_s_u((p_92.f0 | (g_128 , g_1229.f1)), p_92.f1))), g_450.f0)) & 0x26L), g_46.f2)), p_92.f0)) && 0xE686EBB34E501679LL) == (-5L)) | g_31[0])), 0UL)) != 0x57B2F718L)))) < 0x69FF3E067684B1A2LL);
            }
        }
        if (g_1027.f3)
        { 
            uint32_t l_1319 = 4294967295UL;
            for (g_130 = 13; (g_130 != 55); g_130 = safe_add_func_uint16_t_u_u(g_130, 3))
            { 
                if (p_91)
                    break;
                l_1316 &= ((l_1292.f0 = p_92.f2) || p_92.f1);
            }
            for (g_315.f1 = 0; (g_315.f1 <= 13); g_315.f1 = safe_add_func_int16_t_s_s(g_315.f1, 5))
            { 
                l_1319--;
            }
            l_1327 ^= (((l_1294 = g_826) < l_1319) > (+(safe_sub_func_uint8_t_u_u((p_92.f2 ^ (safe_add_func_int16_t_s_s((l_1292.f0 = ((((g_910[0][0][0] , 4294967287UL) < p_92.f2) && p_92.f2) > l_1319)), p_92.f1))), l_1316))));
        }
        else
        { 
            int16_t l_1330 = (-1L);
            if ((l_1294 = g_515[1].f1))
            { 
                const struct S2 l_1329 = {0xF5D4L};
                l_1316 = l_1328[4][0][0];
                l_1274 = l_1329;
            }
            else
            { 
                uint8_t l_1332 = 0x37L;
                ++l_1332;
                l_1240 = ((l_1332 < (safe_rshift_func_int8_t_s_s((((safe_sub_func_int8_t_s_s((p_92.f0 == p_92.f2), ((g_315 , l_1292.f1) == 9L))) && g_1224) & p_92.f1), 7))) > 1L);
            }
            for (g_583 = 23; (g_583 > 35); g_583 = safe_add_func_int8_t_s_s(g_583, 3))
            { 
                g_1229.f0 |= 0x0314F51FL;
            }
            return g_315;
        }
    }
    return g_315;
}



static struct S0  func_98(uint32_t  p_99, uint16_t  p_100)
{ 
    return g_1229;
}



static union U5  func_103(struct S2  p_104, union U5  p_105, int32_t  p_106, uint32_t  p_107)
{ 
    uint32_t l_1206 = 18446744073709551615UL;
    int32_t l_1207 = 0xD5230BA3L;
    int32_t l_1217 = 0L;
    int32_t l_1219[4][3] = {{0L,0L,0L},{1L,0xD2942302L,1L},{0L,0L,0L},{1L,0xD2942302L,1L}};
    int32_t l_1220 = 5L;
    int8_t l_1221 = 0x55L;
    int8_t l_1222 = 0x9AL;
    int i, j;
    for (g_825 = 0; (g_825 <= 3); g_825 += 1)
    { 
        int32_t l_1218[5];
        int64_t l_1223 = 0xA9BB744B1842B6BBLL;
        int i;
        for (i = 0; i < 5; i++)
            l_1218[i] = 1L;
        g_515[g_825] = g_515[g_825];
        if ((g_515[1].f2 = ((g_603.f5 > ((((~(((safe_lshift_func_int8_t_s_s((l_1207 = (g_358 = l_1206)), l_1206)) && g_684.f0) , g_826)) <= g_515[g_825].f2) ^ g_555) , g_583)) & 0x7E804C97L)))
        { 
            uint8_t l_1208 = 255UL;
            l_1208--;
            p_106 = (p_105 , p_106);
            g_910[1][2][0].f2 = (g_684 , (safe_sub_func_int16_t_s_s(((g_515[g_825].f2 |= (safe_rshift_func_uint16_t_u_u(((0UL < (((safe_mul_func_uint8_t_u_u(p_107, 0x85L)) | g_418) < l_1208)) , g_825), 7))) ^ 2UL), g_979[1][0])));
        }
        else
        { 
            g_684 = p_104;
            return p_105;
        }
        ++g_1226;
        for (g_980 = 0; (g_980 <= 0); g_980 += 1)
        { 
            return p_105;
        }
    }
    return p_105;
}



static struct S2  func_108(const uint32_t  p_109, uint32_t  p_110, struct S3  p_111, int64_t  p_112, int8_t  p_113)
{ 
    uint8_t l_153 = 0x60L;
    int32_t l_154 = 0x78ED21FDL;
    struct S2 l_155[2] = {{65535UL},{65535UL}};
    int i;
    g_825 &= ((g_130 = 0x9D7A73C5L) , (safe_sub_func_int16_t_s_s(((safe_mul_func_int16_t_s_s(0x104BL, (safe_mod_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_u(((--g_141) < ((((safe_mul_func_int8_t_s_s(func_146((safe_div_func_int16_t_s_s((l_153 ^= 0xC33EL), l_154)), l_155[0], p_110, l_154), p_111.f1)) || l_155[0].f0) , p_110) != l_155[0].f0)), 2)) || g_1123.f2), (-1L))) | l_155[0].f0), g_833)))) , 0xBEE1L), 1L)));
    return g_2;
}



static const int8_t  func_146(int32_t  p_147, struct S2  p_148, uint16_t  p_149, int16_t  p_150)
{ 
    int16_t l_173[3][3][2] = {{{(-8L),4L},{4L,(-8L)},{4L,4L}},{{(-8L),4L},{4L,(-8L)},{4L,4L}},{{(-8L),4L},{4L,(-8L)},{4L,4L}}};
    uint32_t l_178 = 0x7AD419A6L;
    int32_t l_1050 = 4L;
    int32_t l_1053 = 9L;
    int32_t l_1128 = (-1L);
    int32_t l_1129 = (-2L);
    int16_t l_1130 = 1L;
    struct S3 l_1147[1][4] = {{{-2L,-1L,0UL},{-2L,-1L,0UL},{-2L,-1L,0UL},{-2L,-1L,0UL}}};
    uint32_t l_1148[2];
    int64_t l_1157 = 0x5D2B8F12497D6906LL;
    uint16_t l_1182 = 0x867AL;
    union U5 l_1191 = {0xD0C221C4L};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1148[i] = 0xD5FA3EB1L;
    for (g_2.f0 = 2; (g_2.f0 == 37); g_2.f0 = safe_add_func_int8_t_s_s(g_2.f0, 7))
    { 
        union U5 l_177[5][1][2] = {{{{1UL},{1UL}}},{{{1UL},{1UL}}},{{{1UL},{1UL}}},{{{1UL},{1UL}}},{{{1UL},{1UL}}}};
        int32_t l_1036 = (-4L);
        uint32_t l_1073 = 0x483DB49EL;
        int32_t l_1126 = (-1L);
        int32_t l_1132 = 0x6998F8A3L;
        int i, j, k;
        g_1027 = func_158(func_162(func_168(((((safe_mul_func_uint16_t_u_u(func_11((l_173[0][1][1] <= 0x55526D78DB7E046DLL), (g_32 = l_173[0][1][1]), func_174(l_177[0][0][0], l_178), g_2, g_44), l_178)) != p_150) , l_178) > g_833), g_128.f2), p_148.f0, g_44, g_833, p_147), g_462[0].f2, g_31[1]);
        if ((safe_mul_func_int16_t_s_s(p_147, (safe_mod_func_int16_t_s_s(((safe_add_func_uint64_t_u_u(((g_603.f3 , (l_1036 |= (safe_lshift_func_uint8_t_u_u((((p_148.f0 <= g_31[1]) <= l_177[0][0][0].f0) || l_178), 5)))) <= g_130), 0xC8675FD028CCEA7ELL)) ^ p_149), 0xBEFAL)))))
        { 
            const int64_t l_1049 = 9L;
            struct S2 l_1051 = {0x4C0EL};
            int32_t l_1054 = 0xE0B0749AL;
            for (g_418 = (-1); (g_418 == (-2)); g_418--)
            { 
                p_148 = (l_1051 = func_70((l_1050 = (safe_add_func_uint64_t_u_u(0x78322549C182AA02LL, (l_177[0][0][0].f0 && ((g_867 = 0x25A9L) >= ((safe_mod_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_s((safe_rshift_func_int16_t_s_u(((((g_44 = (safe_add_func_int64_t_s_s(((-4L) != g_910[1][2][0].f0), g_501.f2))) ^ 0x2EECE4E6L) , g_128) , l_1049), 6)), 6)) || g_46.f0), g_128.f0)) < 8L)))))), g_130, p_150));
                if (p_147)
                    break;
            }
            for (g_583 = 0; (g_583 <= 1); g_583 += 1)
            { 
                int32_t l_1052 = (-1L);
                int32_t l_1055 = 0x3802D708L;
                int i;
                --g_1056;
                g_501.f2 = (safe_mul_func_uint8_t_u_u(g_650[(g_583 + 1)], ((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u(p_149, 9)), ((safe_sub_func_uint64_t_u_u((((safe_mul_func_uint16_t_u_u((l_1073 &= (safe_lshift_func_uint8_t_u_u(1UL, (((safe_add_func_int16_t_s_s(((g_450 , l_1050) || l_177[0][0][0].f0), 0UL)) && g_489[0]) ^ l_1054)))), 0x86FAL)) < 0x0041L) , p_148.f0), l_177[0][0][0].f0)) != l_177[0][0][0].f0))) ^ g_979[1][0])));
                p_147 = (((safe_rshift_func_int16_t_s_s(l_1050, (safe_sub_func_int64_t_s_s(l_1049, 0xAE9723340C487ED9LL)))) || (safe_rshift_func_int16_t_s_s(0x1AEFL, 3))) < l_1051.f0);
            }
            g_1027.f2 = ((g_45 , ((l_173[1][0][0] , ((func_292((l_1036 = ((safe_mod_func_uint64_t_u_u(2UL, (safe_lshift_func_int16_t_s_s(l_1054, g_451.f1)))) != (-1L))), l_177[0][0][0], g_923, g_555) , p_148.f0) || g_1084)) == l_173[2][0][1])) && 0xE7C38FECL);
        }
        else
        { 
            int8_t l_1093 = 8L;
            int32_t l_1094 = 0L;
            g_631.f2 = (p_147 = (safe_mod_func_int16_t_s_s((p_150 = ((safe_mul_func_uint8_t_u_u((p_149 ^ ((safe_mod_func_int32_t_s_s((g_128.f0 >= ((((g_1056 | ((((safe_mul_func_int16_t_s_s(1L, l_178)) && g_315.f0) , l_1093) , 0xCF693798L)) != 0UL) , g_979[1][0]) | 65535UL)), l_178)) > 0xD340L)), p_149)) <= 0xFFCBF657FD7F224ALL)), g_322)));
            for (g_130 = 0; (g_130 <= 2); g_130 += 1)
            { 
                uint64_t l_1095[2][3][4] = {{{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL}},{{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL}}};
                int i, j, k;
                --l_1095[1][2][0];
                g_128.f0 ^= (p_147 = (safe_add_func_uint8_t_u_u(0UL, (((safe_div_func_int32_t_s_s(g_31[g_130], (safe_mod_func_int16_t_s_s(((((safe_add_func_uint16_t_u_u((p_149--), (~((safe_add_func_uint64_t_u_u((safe_mod_func_int64_t_s_s((safe_rshift_func_int16_t_s_u(((g_542[3].f5 , 9L) , g_46.f5), 14)), g_496[1])), g_418)) < l_178)))) , 1UL) | p_150) < g_418), g_478[0][1].f2)))) || p_148.f0) | l_1094))));
            }
            g_46.f3 = l_178;
        }
        for (g_407 = 0; (g_407 <= 1); g_407 += 1)
        { 
            int16_t l_1124 = 8L;
            int32_t l_1125 = (-10L);
            for (p_150 = 1; (p_150 >= 0); p_150 -= 1)
            { 
                int32_t l_1127 = 0xCED6068CL;
                int32_t l_1133 = 0x9AE094F4L;
                uint32_t l_1134 = 0x57B044B8L;
                struct S1 l_1140 = {0UL,0xE47DA4B9FEC39BA5LL,0x1BD3D31BL};
                int i, j, k;
                l_1125 |= (safe_sub_func_int16_t_s_s(((safe_unary_minus_func_uint64_t_u(((g_128.f1 = ((((l_173[g_407][p_150][g_407] < (safe_mul_func_int16_t_s_s((~((g_280[g_407][(p_150 + 2)][p_150] , (((safe_lshift_func_int16_t_s_u(1L, (g_1123 , g_655[g_407]))) , g_655[g_407]) || p_148.f0)) && g_631.f3)), g_315.f1))) || g_1027.f3) != l_173[0][1][1]) , l_1124)) ^ p_150))) > g_46.f2), p_148.f0));
                l_1134++;
                l_1126 &= (safe_mod_func_uint64_t_u_u(((g_1139[0][0][1] , g_128) , 3UL), (((((l_1140 , p_147) >= p_149) || l_173[g_407][p_150][g_407]) , g_867) || p_148.f0)));
            }
            for (p_148.f0 = 0; (p_148.f0 <= 1); p_148.f0 += 1)
            { 
                p_147 &= (((g_45 , 1UL) , (g_910[1][2][0].f0 || ((safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s((safe_mod_func_uint64_t_u_u(0x27CDD463D3521788LL, 0xBC5B03BCA02E5223LL)), g_501.f0)), g_46.f2)) <= 0xE469L))) >= 0xE7L);
            }
        }
    }
    if (((l_1147[0][2] , (l_1147[0][2].f0 = (g_280[1][0][0] & (l_1148[1] ^ (((!(g_478[0][1].f0 != 65534UL)) > 1UL) && p_150))))) < (-10L)))
    { 
        uint32_t l_1152 = 0UL;
        for (g_407 = 0; (g_407 != 27); ++g_407)
        { 
            g_910[1][2][0].f2 ^= 0x3080DC19L;
        }
        if (((-1L) ^ l_1152))
        { 
            return g_1123.f2;
        }
        else
        { 
            int32_t l_1163 = 2L;
            for (g_684.f0 = (-24); (g_684.f0 == 38); g_684.f0 = safe_add_func_uint16_t_u_u(g_684.f0, 6))
            { 
                uint16_t l_1162 = 2UL;
                g_910[1][2][0].f2 ^= (g_515[1].f2 = ((((g_128.f1 | (((l_1157 ^ (safe_div_func_int32_t_s_s(((safe_sub_func_int64_t_s_s(l_1152, ((p_147 || l_1162) ^ 1UL))) >= 0xC399E673L), g_650[2]))) , 0x50L) != 6UL)) && p_147) < p_149) ^ l_1163));
            }
        }
    }
    else
    { 
        return g_451.f0;
    }
    for (g_1131 = 27; (g_1131 < (-27)); g_1131 = safe_sub_func_int8_t_s_s(g_1131, 5))
    { 
        int32_t l_1166 = 0L;
        struct S2 l_1186 = {65528UL};
        int32_t l_1188[4][1][3];
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 3; k++)
                    l_1188[i][j][k] = 1L;
            }
        }
        if (l_1166)
        { 
            p_147 = 0x9622D668L;
        }
        else
        { 
            uint16_t l_1171 = 0xD755L;
            const int32_t l_1172 = 0L;
            struct S1 l_1192 = {0xDB46L,7UL,0x8418DBC9L};
            int32_t l_1202 = 2L;
            if (((((g_450.f0 &= g_979[1][0]) >= g_315.f0) && (safe_add_func_int32_t_s_s((p_147 = (safe_lshift_func_int8_t_s_s(g_648, (l_1171 = p_148.f0)))), 0L))) <= l_1172))
            { 
                g_910[1][3][0] = (((safe_mod_func_int32_t_s_s((safe_add_func_int16_t_s_s(((~l_1166) && ((safe_mod_func_uint32_t_u_u(((((0x4C239289C3B882D5LL ^ (safe_add_func_uint8_t_u_u(l_1172, (--l_1182)))) , g_542[3].f2) , p_149) > p_148.f0), p_147)) | 0xB5L)), p_150)), p_148.f0)) > 0x0888L) , g_1185);
                l_1186 = g_684;
            }
            else
            { 
                int8_t l_1187 = 1L;
                g_128.f0 &= ((l_1187 = l_1172) == ((l_1172 == (l_1188[0][0][1] = (l_1186.f0 > g_1139[0][0][1].f1))) & l_1166));
            }
            l_1202 ^= (safe_add_func_uint8_t_u_u(p_148.f0, (func_292((((l_1191 , l_1192) , (~(safe_add_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((safe_add_func_int32_t_s_s((p_147 |= (safe_div_func_uint32_t_u_u((p_148.f0 != 0x1A97BDB5L), l_1191.f0))), g_501.f3)), p_148.f0)), 0xA23CL)))) && (-8L)), g_450, g_46.f2, g_322) , 0x38L)));
        }
        if (p_148.f0)
            continue;
    }
    return l_1147[0][2].f1;
}



static struct S4  func_158(uint16_t  p_159, const uint16_t  p_160, const uint64_t  p_161)
{ 
    uint8_t l_1023 = 0xFFL;
    int32_t l_1025[3][2][2] = {{{0x3DED3B7AL,0x88463173L},{0xCC7C04B4L,0xCC7C04B4L}},{{0xCC7C04B4L,0x88463173L},{0x3DED3B7AL,0xB7316C8CL}},{{0x88463173L,0xB7316C8CL},{0x3DED3B7AL,0x88463173L}}};
    int32_t l_1026 = 1L;
    int i, j, k;
    g_608.f2 = (((safe_lshift_func_uint8_t_u_s(3UL, l_1023)) ^ (((!l_1023) & (l_1026 = ((l_1025[2][1][1] = 0xB5L) != p_159))) >= p_161)) >= l_1023);
    return g_501;
}



static uint16_t  func_162(struct S3  p_163, uint32_t  p_164, uint8_t  p_165, uint8_t  p_166, int32_t  p_167)
{ 
    uint16_t l_876 = 0x5C9EL;
    int32_t l_886 = 0x9FD6A50EL;
    union U5 l_920 = {0x3FF5D8E9L};
    int32_t l_922[4][5][2] = {{{5L,5L},{5L,0xF4B8CDE0L},{0x48292809L,0x227F37C2L},{0xF4B8CDE0L,0x227F37C2L},{0x48292809L,0xF4B8CDE0L}},{{5L,5L},{5L,0xF4B8CDE0L},{0x48292809L,0x227F37C2L},{0xF4B8CDE0L,0x227F37C2L},{0x48292809L,0xF4B8CDE0L}},{{5L,5L},{5L,0xF4B8CDE0L},{0x48292809L,0x227F37C2L},{0xF4B8CDE0L,0x227F37C2L},{0x48292809L,0xF4B8CDE0L}},{{5L,5L},{5L,0xF4B8CDE0L},{0x7DE29D4FL,5L},{0x48292809L,5L},{0x7DE29D4FL,0x48292809L}}};
    int8_t l_924 = (-1L);
    uint32_t l_925 = 0xF6208CA6L;
    int32_t l_975[2][2] = {{3L,3L},{3L,3L}};
    uint32_t l_976[1][5][4];
    uint8_t l_977 = 0UL;
    uint8_t l_978 = 255UL;
    const int32_t l_981 = 0x4D6D7F98L;
    uint32_t l_982 = 0xEA553AB6L;
    int64_t l_983 = 0x56414D38A608CB8FLL;
    uint16_t l_986 = 0x033EL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
                l_976[i][j][k] = 0x196858FEL;
        }
    }
lbl_921:
    if (((safe_add_func_uint16_t_u_u((1UL || ((((0xABF9L >= (safe_rshift_func_uint16_t_u_u((l_876 <= ((p_163.f0 && g_515[1].f1) >= l_876)), 12))) < 1UL) , g_867) & 0xFE1B8627L)), g_489[0])) <= g_555))
    { 
        g_46.f3 &= 0xC2DC8BF5L;
    }
    else
    { 
        uint8_t l_879 = 0x4BL;
        union U5 l_893 = {0xF20892A1L};
        int32_t l_894 = (-1L);
        const struct S2 l_897 = {1UL};
        uint64_t l_901 = 18446744073709551606UL;
        l_886 = ((safe_mod_func_uint32_t_u_u(l_879, (safe_rshift_func_int8_t_s_s((safe_div_func_int8_t_s_s(1L, (g_631.f2 ^ (safe_rshift_func_int8_t_s_s((1UL == 0xC369FC8382EA235DLL), g_496[1]))))), 0)))) || p_167);
        if ((((g_867 ^= ((l_879 , ((g_45 , (((safe_div_func_int32_t_s_s(((safe_sub_func_uint32_t_u_u(((safe_mod_func_int16_t_s_s(g_472, (l_894 &= (l_893 , 0UL)))) & 0x5AL), 1L)) != l_886), g_130)) > 0x33L) & p_163.f1)) & l_886)) == l_879)) != 0L) , l_894))
        { 
            struct S2 l_898 = {65532UL};
            int32_t l_906 = (-8L);
            const union U5 l_907 = {8UL};
            for (g_358 = 0; (g_358 <= (-17)); g_358 = safe_sub_func_uint64_t_u_u(g_358, 7))
            { 
                p_163.f0 &= 0x4CB1F952L;
                l_898 = l_897;
                if (g_45.f0)
                    goto lbl_921;
            }
            for (g_555 = 0; (g_555 <= 3); g_555 += 1)
            { 
                l_901 &= (safe_lshift_func_uint16_t_u_u(0x9159L, 14));
            }
            p_163.f0 = ((func_21(((4294967291UL | (-1L)) , (((((safe_lshift_func_uint8_t_u_s(p_163.f1, (l_906 &= (safe_div_func_uint16_t_u_u(l_894, p_163.f1))))) > p_163.f0) , 0x211BL) && p_163.f0) & p_164)), l_907) , g_559) , p_166);
        }
        else
        { 
            for (g_407 = (-3); (g_407 <= (-28)); g_407 = safe_sub_func_uint8_t_u_u(g_407, 1))
            { 
                l_886 = g_31[0];
            }
            g_910[1][2][0] = g_515[1];
        }
        p_163.f0 = (safe_mod_func_int8_t_s_s((safe_mod_func_uint16_t_u_u((g_910[1][2][0].f1 , (func_168((func_292((g_489[1] = ((safe_unary_minus_func_int16_t_s((l_894 = l_897.f0))) | (l_897.f0 != (safe_mul_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s((0xEB869D97L && (-4L)), 0)), g_496[2]))))), l_920, p_167, l_893.f0) , 0xF1ABF74E0D2A2A69LL), g_649) , l_886)), p_163.f1)), 0x90L));
        if (l_893.f0)
            goto lbl_928;
    }
    l_925--;
    if (l_886)
    { 
lbl_928:
        for (g_472 = 0; g_472 < 3; g_472 += 1)
        {
            g_650[g_472] = 4294967289UL;
        }
        l_922[1][3][0] ^= ((safe_lshift_func_uint8_t_u_u((++p_165), (+(g_501.f3 < (safe_mul_func_int8_t_s_s((((safe_mul_func_uint16_t_u_u(((((l_886 = ((safe_div_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u((safe_mod_func_int16_t_s_s((~((-1L) <= (safe_rshift_func_uint16_t_u_s((safe_div_func_int32_t_s_s((safe_mod_func_uint8_t_u_u((g_980 &= (g_979[1][0] &= (safe_add_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u(0UL, (((safe_sub_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(((g_32 = ((safe_mul_func_uint16_t_u_u((l_978 = (safe_sub_func_uint16_t_u_u(((safe_add_func_uint16_t_u_u((((safe_sub_func_uint64_t_u_u(((safe_mul_func_uint8_t_u_u((safe_mod_func_int32_t_s_s((g_515[1].f2 |= ((safe_rshift_func_uint8_t_u_s((p_164 , g_910[1][2][0].f2), 3)) > 1UL)), l_975[1][0])), p_166)) | p_163.f1), l_976[0][2][0])) , (-1L)) < p_166), 8L)) < g_280[1][0][0]), l_977))), p_163.f1)) || 0UL)) || p_167), g_833)), p_164)) != g_31[1]) , 0x2FL))), p_163.f2)))), l_981)), g_583)), l_982)))), p_163.f1)), (-1L))), l_886)) > g_496[3])) | p_163.f1) & l_983) | g_501.f2), 0xB95FL)) != p_166) ^ 5L), 0xFCL)))))) && (-4L));
    }
    else
    { 
        int32_t l_988[4][3][4] = {{{(-5L),(-1L),0x3244E3B8L,0x3244E3B8L},{0xD92174FDL,0xD92174FDL,0xCC2D9680L,(-1L)},{(-1L),(-5L),0xCC2D9680L,(-5L)}},{{0xD92174FDL,1L,0x3244E3B8L,0xCC2D9680L},{(-5L),1L,1L,(-5L)},{1L,(-5L),0xD92174FDL,(-1L)}},{{1L,0xD92174FDL,1L,0x3244E3B8L},{(-5L),(-1L),0x3244E3B8L,0x3244E3B8L},{0xD92174FDL,0xD92174FDL,0xCC2D9680L,(-1L)}},{{(-1L),(-5L),0xCC2D9680L,(-5L)},{0xD92174FDL,1L,0x3244E3B8L,0xCC2D9680L},{(-5L),1L,1L,(-5L)}}};
        struct S2 l_1018 = {2UL};
        int i, j, k;
        if (g_462[0].f2)
        { 
            uint32_t l_987 = 18446744073709551609UL;
            p_163.f0 = (((((((--g_450.f0) >= (l_988[0][0][3] = (((0x31BD14B89AD34F68LL <= (g_559 &= ((l_986 < (p_163.f1 == g_655[1])) >= 0x4E5CL))) | g_501.f2) || l_987))) && p_165) || p_167) || 0xAD906264A6D1CBA7LL) == 0xD8B22BC8L) < g_462[0].f2);
            g_980 = ((((safe_sub_func_uint8_t_u_u(0x88L, 254UL)) ^ (safe_rshift_func_uint16_t_u_u(((safe_add_func_uint16_t_u_u((func_168(((!(safe_div_func_uint64_t_u_u(p_164, (safe_mod_func_int32_t_s_s(((((l_922[3][1][0] , 3UL) & l_987) <= p_166) || g_489[1]), g_478[0][1].f0))))) >= 0x5D7B8E51A5B91736LL), g_489[0]) , p_165), l_988[2][1][2])) == l_925), l_922[3][1][1]))) >= l_987) != g_489[1]);
        }
        else
        { 
            uint64_t l_1016 = 6UL;
            for (g_46.f2 = 1; (g_46.f2 >= 0); g_46.f2 -= 1)
            { 
                uint8_t l_1017 = 0xE9L;
                g_608.f2 = (safe_sub_func_uint32_t_u_u(g_833, (((((g_867 = ((safe_rshift_func_uint8_t_u_u((((safe_sub_func_uint8_t_u_u((((safe_lshift_func_int8_t_s_u((safe_div_func_int32_t_s_s((safe_rshift_func_int8_t_s_u((((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(p_163.f1, (p_163.f0 && 0x49L))), p_167)) | l_1016) & g_501.f2), l_1016)), 7L)), l_1016)) , 1L) || g_46.f1), l_1017)) == l_1016) > p_166), l_1017)) & l_1016)) <= l_1017) && l_976[0][2][0]) | 0x7D20L) | p_163.f1)));
                return g_910[1][2][0].f2;
            }
            g_684 = func_256(p_165, g_128, (((func_207(p_163.f1, l_1018, l_1016, l_988[0][0][3], g_315.f2) , p_164) >= 0x4FBDL) == p_166), g_489[0], g_462[0].f2);
        }
    }
    return p_163.f2;
}



static struct S3  func_168(int64_t  p_169, uint32_t  p_170)
{ 
    union U5 l_838 = {0xE07526DBL};
    int16_t l_843 = 0x7D32L;
    int32_t l_844 = 0x60CE4913L;
    int32_t l_845 = (-3L);
    int32_t l_846 = 0xFFA43271L;
    int32_t l_847 = 0x2F2E0A10L;
    int32_t l_848 = 0x7CC6EFF5L;
    int32_t l_849 = (-10L);
    int32_t l_850 = 0x9DC92A9CL;
    int32_t l_851 = 6L;
    int32_t l_852 = 0x0B49D854L;
    int32_t l_853 = 0xA5C95AAAL;
    int8_t l_854[1][2];
    int32_t l_855[4][1][4] = {{{0xFD5D7374L,0xFD5D7374L,0xFD5D7374L,0xFD5D7374L}},{{0xFD5D7374L,0xFD5D7374L,0xFD5D7374L,0xFD5D7374L}},{{0xFD5D7374L,0xFD5D7374L,0xFD5D7374L,0xFD5D7374L}},{{0xFD5D7374L,0xFD5D7374L,0xFD5D7374L,0xFD5D7374L}}};
    uint64_t l_856 = 18446744073709551614UL;
    int64_t l_862 = (-1L);
    struct S3 l_871 = {1L,0xDB018753A9361AE8LL,0x03B74AD4L};
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_854[i][j] = 1L;
    }
    g_515[1].f2 ^= (safe_mul_func_int16_t_s_s(((safe_add_func_uint32_t_u_u((((((l_838 , (g_462[0].f2 , (safe_sub_func_int64_t_s_s((1UL ^ ((0x9DL >= p_169) >= 0x76E7L)), g_603.f0)))) > g_462[0].f2) ^ 0xC008BFA1L) >= g_32) > p_170), l_838.f0)) , g_450.f0), l_843));
    l_856--;
    for (g_555 = 22; (g_555 <= 46); g_555 = safe_add_func_int32_t_s_s(g_555, 6))
    { 
        int32_t l_861 = 0xDF9D1A7BL;
        int32_t l_863 = 1L;
        int32_t l_864[4] = {0xD021E61BL,0xD021E61BL,0xD021E61BL,0xD021E61BL};
        int i;
        ++g_868;
    }
    return l_871;
}



static int32_t  func_174(union U5  p_175, uint8_t  p_176)
{ 
    struct S2 l_188 = {0xE5B8L};
    int32_t l_810 = 6L;
    int32_t l_811 = 7L;
    int32_t l_812 = 0x72E0C895L;
    int32_t l_813 = 0x2D45ED98L;
    int32_t l_814 = 1L;
    int32_t l_815 = (-10L);
    int32_t l_816 = 0x017344DEL;
    int32_t l_817 = (-1L);
    int32_t l_818 = 0x894A6329L;
    int32_t l_819 = (-2L);
    int32_t l_820 = (-2L);
    int32_t l_821 = (-1L);
    int32_t l_822 = 0x85AF391FL;
    int32_t l_823 = 0L;
    int32_t l_824[2][4][3] = {{{0x84232515L,(-5L),(-2L)},{0x5DE02F41L,0x5DE02F41L,0L},{1L,(-5L),(-5L)},{0L,0x646A34A7L,0x1E538145L}},{{1L,0L,1L},{0x5DE02F41L,0L,0x1E538145L},{0x84232515L,0x84232515L,(-5L)},{0xB054E17CL,0L,0L}}};
    int32_t l_829 = 0x487B3E5EL;
    uint32_t l_830 = 0xA7531001L;
    int i, j, k;
    l_810 = (!func_180(func_184(l_188, l_188.f0, (g_44 , (safe_div_func_uint8_t_u_u((+((!g_128.f0) > g_31[1])), g_2.f0)))), g_44, g_128.f1));
    g_826--;
    l_830++;
    return l_813;
}



static int8_t  func_180(const uint64_t  p_181, uint32_t  p_182, int32_t  p_183)
{ 
    uint64_t l_754 = 0UL;
    int32_t l_809[3][3] = {{0x9779181DL,1L,0x9779181DL},{0x9779181DL,1L,0x9779181DL},{0x9779181DL,1L,0x9779181DL}};
    int i, j;
    for (g_128.f1 = 23; (g_128.f1 >= 13); g_128.f1 = safe_sub_func_int16_t_s_s(g_128.f1, 9))
    { 
        struct S2 l_213[4] = {{0x52AAL},{0x52AAL},{0x52AAL},{0x52AAL}};
        union U5 l_654 = {0x41C22FC8L};
        int32_t l_782 = 0L;
        int32_t l_783 = 0xB9D4602FL;
        int i;
        for (g_130 = 0; (g_130 < 31); g_130++)
        { 
            int32_t l_659 = 0xBE62CBD8L;
            const union U5 l_753 = {0xD320FFD4L};
            struct S3 l_776 = {-1L,0x1017EF13FA2BA1A4LL,0UL};
            struct S2 l_781 = {65533UL};
            for (g_46.f4 = 0; (g_46.f4 <= 2); g_46.f4 += 1)
            { 
                union U5 l_221 = {4294967287UL};
                struct S2 l_633[1] = {{6UL}};
                int32_t l_742 = 0xA2E17A74L;
                int i;
                p_183 = (g_31[g_46.f4] == (((!(l_742 = (safe_lshift_func_uint16_t_u_u(func_201(((safe_add_func_uint64_t_u_u((func_207(p_182, l_213[1], ((l_654 = func_214(func_219(l_221), l_213[1].f0, g_128.f2, l_633[0])) , p_181), g_128.f1, p_183) , g_496[3]), p_181)) , g_450.f0), l_659, p_183), p_183)))) >= g_45.f0) | 1UL));
            }
            if ((l_754 = ((((p_183 && (safe_sub_func_uint8_t_u_u((((safe_sub_func_uint32_t_u_u((p_183 != ((func_21(g_603.f2, (((safe_div_func_int8_t_s_s((safe_div_func_int16_t_s_s(((((safe_lshift_func_int8_t_s_s(l_654.f0, l_659)) , p_183) && p_182) ^ 0xF666100AL), 0x32FFL)), g_315.f0)) && l_659) , l_753)) , 1UL) , p_182)), 0L)) ^ g_315.f2) <= 0L), l_753.f0))) >= l_659) & p_182) <= p_182)))
            { 
                int32_t l_763 = 1L;
                int32_t l_784 = 8L;
                int32_t l_785 = 0x6CE3BF7DL;
                g_515[1].f2 ^= (p_181 && (safe_div_func_uint32_t_u_u((9L != ((safe_div_func_uint64_t_u_u(((safe_lshift_func_int8_t_s_s((((safe_mod_func_uint8_t_u_u(l_763, l_763)) && 7L) , l_654.f0), g_451.f0)) >= l_754), 0x0A9F0DDAB6FA22BDLL)) < 0x2932L)), 0x2D669E3CL)));
                l_785 = ((l_784 = (safe_lshift_func_int16_t_s_u((l_783 = ((safe_mod_func_int32_t_s_s(((g_450.f0 = ((l_782 = (safe_mul_func_int16_t_s_s(((((safe_mod_func_int32_t_s_s((g_418 , (safe_div_func_int16_t_s_s(0x21FEL, ((safe_add_func_uint32_t_u_u((l_776 , (safe_mod_func_int32_t_s_s((safe_rshift_func_int16_t_s_s(g_489[1], l_776.f2)), p_182))), l_659)) && g_451.f1)))), g_358)) , l_781) , g_472) , g_46.f4), 9UL))) || 0x1CL)) || g_489[0]), g_46.f4)) | l_754)), p_181))) , l_776.f1);
                return l_654.f0;
            }
            else
            { 
                uint16_t l_786 = 0x366AL;
                if (l_786)
                    break;
                return p_182;
            }
        }
        p_183 = ((((g_322 || ((p_182 , g_631.f2) <= (safe_rshift_func_int16_t_s_u(((safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s((safe_div_func_int16_t_s_s((safe_div_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(((((((6UL == l_754) ^ g_128.f0) | 65535UL) || g_130) , g_128) , 0x2CL), 1UL)), 1L)), g_31[2])), l_754)), 0x0CB5L)) < p_182), 4)), g_128.f1)) | g_128.f0), 6)))) != p_181) && 0UL) ^ l_654.f0);
    }
    p_183 = (safe_sub_func_int64_t_s_s(((safe_add_func_uint64_t_u_u((g_559 = ((((p_181 < 4294967291UL) >= (safe_div_func_int16_t_s_s(p_183, l_754))) != g_472) ^ l_754)), (-1L))) ^ 0x5E300A042E9A0CFFLL), 0xEC6EC00230EF702FLL));
    return l_809[2][0];
}



static uint64_t  func_184(struct S2  p_185, int8_t  p_186, int32_t  p_187)
{ 
    uint16_t l_193[2][1];
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_193[i][j] = 65531UL;
    }
    return l_193[1][0];
}



static uint16_t  func_201(uint32_t  p_202, int16_t  p_203, uint32_t  p_204)
{ 
    uint8_t l_668 = 0xDBL;
    uint32_t l_677 = 4UL;
    int32_t l_682 = 0x20B984F1L;
    int32_t l_699 = (-1L);
    for (g_555 = 0; (g_555 <= 1); g_555 += 1)
    { 
        struct S2 l_683 = {1UL};
        uint16_t l_685 = 0x731CL;
        int32_t l_715[5] = {0x9E9CDC2CL,0x9E9CDC2CL,0x9E9CDC2CL,0x9E9CDC2CL,0x9E9CDC2CL};
        uint8_t l_720 = 0x1FL;
        int i;
        if (g_655[g_555])
        { 
            uint32_t l_660 = 0x09663EDEL;
            uint32_t l_674[4];
            int32_t l_678 = 0xF101AF51L;
            const uint8_t l_681[5] = {1UL,1UL,1UL,1UL,1UL};
            int i;
            for (i = 0; i < 4; i++)
                l_674[i] = 1UL;
            for (g_358 = 3; (g_358 >= 0); g_358 -= 1)
            { 
                int32_t l_667[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_667[i] = 0L;
                g_46.f3 = l_660;
                g_542[3].f0 = (g_128.f0 ^= (safe_div_func_uint64_t_u_u((p_204 , (((safe_mod_func_uint8_t_u_u((g_603.f3 , (safe_mul_func_int16_t_s_s((l_667[0] = 0L), 65535UL))), p_204)) ^ g_462[0].f2) ^ g_450.f0)), (-8L))));
            }
            g_46.f3 = ((0xBCL != (l_668 | ((~(safe_rshift_func_int16_t_s_u(g_315.f0, ((++l_674[0]) & (l_678 = (l_668 != l_677)))))) , g_655[g_555]))) | 6L);
            l_682 |= ((g_46.f2 ^ (g_655[g_555] > (((l_678 | (p_202 >= g_545)) ^ l_681[0]) ^ 0x9F36L))) || g_631.f0);
        }
        else
        { 
            union U5 l_686[2][3][3] = {{{{0x81CDB20EL},{4294967295UL},{0UL}},{{0x81CDB20EL},{4294967295UL},{0x81CDB20EL}},{{0x81CDB20EL},{3UL},{0xC92C5936L}}},{{{0x81CDB20EL},{4294967295UL},{0UL}},{{0x81CDB20EL},{4294967295UL},{0x81CDB20EL}},{{0x81CDB20EL},{3UL},{0xC92C5936L}}}};
            struct S2 l_690[1][2] = {{{65530UL},{65530UL}}};
            int i, j, k;
            if (p_204)
            { 
                g_684 = l_683;
            }
            else
            { 
                uint16_t l_687 = 0xC8F8L;
                int32_t l_706 = 0x86FB1533L;
                int i;
                g_515[(g_555 + 2)] = func_292(l_685, (l_686[0][0][2] = g_45), (l_687++), g_451.f3);
                l_690[0][0] = g_2;
                l_706 |= (safe_rshift_func_int8_t_s_s((g_315.f1 && (((safe_lshift_func_int16_t_s_u((((safe_mod_func_int64_t_s_s((safe_rshift_func_int16_t_s_u((l_699 <= ((((safe_sub_func_uint32_t_u_u((g_450.f0 = (safe_mul_func_uint8_t_u_u((((safe_mod_func_int64_t_s_s((p_204 || (((g_603.f4 >= g_315.f2) != g_559) ^ p_202)), g_2.f0)) ^ g_515[(g_555 + 2)].f2) && 0L), l_685))), l_686[0][0][2].f0)) | p_202) <= l_683.f0) , p_204)), 14)), l_685)) <= 4L) & l_677), g_515[(g_555 + 2)].f2)) >= g_684.f0) > p_203)), p_203));
            }
        }
        for (l_668 = 0; (l_668 <= 1); l_668 += 1)
        { 
            int32_t l_716 = 0xA4D064A3L;
            int32_t l_717 = 1L;
            int32_t l_718 = 0L;
            int32_t l_719 = 5L;
            int16_t l_741 = 0L;
            l_715[3] ^= ((p_203 <= ((safe_add_func_uint16_t_u_u((g_315 , (safe_lshift_func_uint16_t_u_s(p_203, 11))), (safe_add_func_int64_t_s_s((safe_div_func_int16_t_s_s(((0xE778L & 0x1979L) != 0L), 0x7656L)), p_204)))) & g_478[0][1].f2)) & p_202);
            l_720--;
            for (l_682 = 0; (l_682 <= 1); l_682 += 1)
            { 
                int i, j, k;
                l_719 &= (g_501.f2 |= (g_515[1].f2 = (safe_lshift_func_int8_t_s_s((l_718 = (safe_rshift_func_int8_t_s_u(g_280[(l_682 + 2)][(g_555 + 2)][l_682], (safe_add_func_int8_t_s_s(((g_322 = 2L) ^ (g_280[(l_668 + 2)][g_555][l_682] , (safe_mul_func_uint8_t_u_u(((l_715[0] = (safe_mod_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u(((g_603 , g_655[g_555]) | 0xAFL), 4)) && 0xDC1FB2A0L), 0x81L))) , g_542[3].f1), l_677)))), g_45.f0))))), 1))));
                l_741 &= ((safe_sub_func_int64_t_s_s((!(l_719 = p_204)), 18446744073709551606UL)) == (2L != ((safe_sub_func_uint8_t_u_u((((safe_unary_minus_func_int64_t_s(((0x36FDD789A14D5A5CLL == g_128.f1) || 0x79L))) > g_648) != 65534UL), g_280[2][0][1])) || g_31[1])));
            }
        }
    }
    return l_677;
}



static struct S1  func_207(int16_t  p_208, struct S2  p_209, uint8_t  p_210, uint16_t  p_211, uint16_t  p_212)
{ 
    struct S1 l_658 = {0x6927L,1UL,0x15B6FF4AL};
    --g_655[1];
    return l_658;
}



static union U5  func_214(struct S2  p_215, int32_t  p_216, int32_t  p_217, struct S2  p_218)
{ 
    int16_t l_634 = 0L;
    int16_t l_635[4] = {0xD6C5L,0xD6C5L,0xD6C5L,0xD6C5L};
    int32_t l_636 = 0xC8851D70L;
    int32_t l_637 = 0xE1137BF3L;
    int32_t l_638 = 0L;
    int32_t l_639 = 1L;
    int32_t l_640 = 0xCB2DCA13L;
    int32_t l_641 = (-9L);
    int32_t l_642 = 0x01C5E73EL;
    int32_t l_643[4] = {(-3L),(-3L),(-3L),(-3L)};
    int32_t l_644 = 0x28237286L;
    int32_t l_645 = 0x492DD57CL;
    int32_t l_646 = 1L;
    int32_t l_647[1][4][1] = {{{0xAD5D2DFEL},{(-1L)},{0xAD5D2DFEL},{(-1L)}}};
    union U5 l_653 = {0x27D78AA4L};
    int i, j, k;
    ++g_650[2];
    return l_653;
}



static struct S2  func_219(union U5  p_220)
{ 
    int64_t l_224[2];
    int32_t l_225 = 0x6C73BF6AL;
    union U5 l_247 = {0x741CDAEAL};
    struct S2 l_253[4][1] = {{{0x7BA9L}},{{65528UL}},{{0x7BA9L}},{{65528UL}}};
    int i, j;
    for (i = 0; i < 2; i++)
        l_224[i] = 0L;
    g_46.f0 = (safe_mod_func_int16_t_s_s((l_224[0] < ((l_225 = p_220.f0) & p_220.f0)), ((safe_div_func_uint16_t_u_u((safe_sub_func_int16_t_s_s(((((func_230(p_220.f0, l_224[1]) , p_220.f0) || p_220.f0) | p_220.f0) < p_220.f0), p_220.f0)), g_2.f0)) && g_46.f3)));
    l_225 = (safe_mul_func_uint16_t_u_u((func_236(((safe_sub_func_uint16_t_u_u((safe_add_func_int16_t_s_s(func_230((safe_mul_func_int8_t_s_s(0x3DL, 255UL)), p_220.f0), l_224[1])), 0x4A3EL)) ^ g_44), g_128.f0, p_220.f0, l_247) ^ 65535UL), l_224[0]));
    l_253[3][0] = func_248(l_253[1][0], p_220.f0, l_247.f0, l_225);
    return g_2;
}



static int8_t  func_230(int8_t  p_231, int64_t  p_232)
{ 
    int32_t l_233 = 0xA2667AADL;
    l_233 = g_31[1];
    return g_46.f1;
}



static int16_t  func_236(uint16_t  p_237, uint8_t  p_238, uint32_t  p_239, union U5  p_240)
{ 
    return g_46.f1;
}



static struct S2  func_248(struct S2  p_249, int64_t  p_250, uint32_t  p_251, int16_t  p_252)
{ 
    struct S2 l_632 = {65535UL};
    l_632 = func_254(g_2);
    return l_632;
}



static struct S2  func_254(struct S2  p_255)
{ 
    int16_t l_262 = 0L;
    struct S3 l_269[4] = {{-1L,-1L,6UL},{-1L,-1L,6UL},{-1L,-1L,6UL},{-1L,-1L,6UL}};
    uint32_t l_270 = 0xD955504DL;
    int64_t l_271 = 0xD00A86ED117DD735LL;
    struct S2 l_630 = {0x6390L};
    int i;
    l_630 = func_256((func_230(func_184(p_255, l_262, (safe_sub_func_int8_t_s_s(((safe_div_func_int32_t_s_s((safe_div_func_int32_t_s_s((func_184(func_70(l_262, g_46.f5, l_262), p_255.f0, p_255.f0) > 4L), p_255.f0)), p_255.f0)) || 3UL), 1UL))), l_262) == l_262), l_269[2], l_269[2].f1, l_270, l_271);
    g_631 = g_451;
    return g_2;
}



static struct S2  func_256(int32_t  p_257, struct S3  p_258, uint16_t  p_259, int8_t  p_260, int16_t  p_261)
{ 
    struct S2 l_274 = {65533UL};
    int32_t l_279 = 0xCCCD2540L;
    int32_t l_554 = 2L;
    int32_t l_594 = (-1L);
    int32_t l_626 = 0x68083769L;
    uint32_t l_627[3][3] = {{0x709AE374L,0x709AE374L,0x709AE374L},{4294967294UL,4294967294UL,4294967294UL},{0x709AE374L,0x709AE374L,0x709AE374L}};
    int i, j;
lbl_552:
    l_279 = (g_2.f0 == (g_280[1][0][0] = (safe_mul_func_int16_t_s_s(func_184(l_274, (safe_div_func_int64_t_s_s((safe_mod_func_int8_t_s_s(4L, ((0UL > 0L) || g_45.f0))), l_279)), g_128.f1), g_128.f0))));
    if ((func_281((safe_rshift_func_uint16_t_u_u(0x01E9L, (g_280[1][0][0] | (((safe_div_func_uint8_t_u_u(func_289(l_274.f0, g_44), p_258.f1)) | l_279) && g_44)))), l_274, g_46.f4) && l_279))
    { 
        int32_t l_549 = (-1L);
        int32_t l_580 = 0x5A223F37L;
        int32_t l_585 = 1L;
        if ((!(g_545 &= l_274.f0)))
        { 
            uint8_t l_548 = 0xA9L;
            int32_t l_553 = 4L;
            uint64_t l_569[5] = {0x98F537B5ECB83779LL,0x98F537B5ECB83779LL,0x98F537B5ECB83779LL,0x98F537B5ECB83779LL,0x98F537B5ECB83779LL};
            int i;
            g_542[3].f0 = (1L | ((p_261 = ((((safe_add_func_int64_t_s_s((l_548 , p_260), p_258.f0)) >= p_259) || g_472) && l_549)) && g_315.f0));
            for (g_322 = 0; (g_322 == (-17)); g_322 = safe_sub_func_int8_t_s_s(g_322, 4))
            { 
                const int16_t l_558 = 0x8B41L;
                uint32_t l_566 = 0x38BC81BAL;
                if (l_548)
                    goto lbl_552;
                g_555++;
                p_257 = ((l_558 <= ((((g_559 = 0x43L) == ((safe_add_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u((((((((l_549 , ((safe_sub_func_int64_t_s_s(l_549, p_260)) , g_31[1])) <= (-1L)) | 1L) , l_549) <= g_501.f0) <= 0UL) != p_258.f1), p_257)), p_259)) , l_566)) < 0xF2FAL) == p_259)) | g_407);
            }
            for (p_258.f0 = 0; (p_258.f0 != (-9)); p_258.f0 = safe_sub_func_int16_t_s_s(p_258.f0, 9))
            { 
                --l_569[2];
            }
        }
        else
        { 
            uint32_t l_584 = 1UL;
            g_46.f0 = (l_585 = (safe_mod_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((((~(safe_rshift_func_int8_t_s_s((safe_unary_minus_func_int64_t_s((((l_580 = g_31[1]) <= (safe_mod_func_uint16_t_u_u(65535UL, ((g_583 |= (l_549 < 0xCCFDA2B6L)) && l_274.f0)))) | l_584))), l_279))) != 9L) & 0xF349288DL), 5L)), g_451.f3)));
            p_258.f0 &= (safe_rshift_func_int16_t_s_u(0x73DBL, 13));
        }
        for (g_450.f0 = 0; (g_450.f0 <= 1); g_450.f0 += 1)
        { 
            uint64_t l_597 = 0x5BA4B218ACDD3528LL;
            int32_t l_607 = 1L;
            int i;
            g_451.f2 = ((safe_div_func_uint16_t_u_u(((g_489[g_450.f0] == 9UL) > (safe_lshift_func_int16_t_s_u((g_489[g_450.f0] > (safe_sub_func_uint32_t_u_u(((((++g_555) != 0xC38D663FB57526D6LL) <= 0x9CC8C22E17EA6172LL) != p_259), l_554))), 3))), l_597)) == 0x85E873ECC432D9B5LL);
            for (g_128.f0 = 1; (g_128.f0 >= 0); g_128.f0 -= 1)
            { 
                if (g_583)
                    break;
                l_607 = (safe_unary_minus_func_uint64_t_u((safe_mod_func_uint64_t_u_u((safe_lshift_func_int16_t_s_s(((g_603 , p_258) , (safe_add_func_int8_t_s_s(((safe_unary_minus_func_uint8_t_u((l_594 | (p_260 = p_259)))) >= g_128.f1), 2L))), 12)), g_358))));
            }
        }
    }
    else
    { 
        int8_t l_611 = 0xEBL;
        struct S1 l_620 = {6UL,3UL,6UL};
        int32_t l_621 = 0xDCC9D1F3L;
        g_608 = g_451;
        p_258.f0 = ((safe_sub_func_uint32_t_u_u(((l_611 = p_261) != p_259), (0L || (((g_515[1].f2 ^= p_261) & g_603.f3) == g_322)))) == (-1L));
        g_515[1].f2 &= (((safe_add_func_int64_t_s_s((((l_621 = ((safe_sub_func_int64_t_s_s(((safe_div_func_int16_t_s_s((p_261 && (safe_lshift_func_int8_t_s_s((g_545 |= (p_258.f1 > (l_620 , g_451.f1))), l_274.f0))), l_594)) >= p_260), l_554)) , l_279)) != 0x40L) , 0x42ED20D299265BF2LL), g_315.f1)) | p_258.f2) != 5UL);
    }
    l_626 = (((g_542[3].f5 >= p_258.f1) != (((~(safe_lshift_func_uint16_t_u_s(l_279, 13))) || (!(++l_627[2][1]))) != ((g_322 , p_258.f0) == l_554))) & l_554);
    return l_274;
}



static uint8_t  func_281(uint64_t  p_282, const struct S2  p_283, uint16_t  p_284)
{ 
    return p_284;
}



static uint8_t  func_289(uint32_t  p_290, int8_t  p_291)
{ 
    int64_t l_301 = 0L;
    int32_t l_534 = 0x3B12C97CL;
    g_515[1] = func_292(g_46.f0, (g_450 = func_297(l_301, func_302(p_290, l_301, g_2, l_301), g_44)), l_301, p_291);
    for (g_358 = 0; (g_358 < (-12)); --g_358)
    { 
        for (p_291 = 0; (p_291 > 3); p_291 = safe_add_func_int64_t_s_s(p_291, 4))
        { 
            int8_t l_535 = 0xB8L;
            int32_t l_543 = (-1L);
            for (g_128.f0 = (-7); (g_128.f0 == (-19)); --g_128.f0)
            { 
                l_535 = (((safe_lshift_func_int16_t_s_u((safe_add_func_uint16_t_u_u(g_496[2], (l_534 = (g_46.f2 &= ((safe_add_func_int32_t_s_s((safe_div_func_int64_t_s_s((safe_add_func_int16_t_s_s(((safe_sub_func_uint32_t_u_u(0xA4DB70A7L, 4294967289UL)) , (g_501.f1 == g_315.f0)), 0xF1D7L)), p_290)), g_128.f2)) < p_290))))), 1)) || p_291) > g_280[1][0][0]);
                if (p_290)
                    continue;
            }
            l_543 = (safe_lshift_func_uint8_t_u_s((l_535 > p_290), (safe_mod_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(((g_451 , (g_542[3] , 0x3D71F271L)) , p_290), 254UL)), l_534))));
        }
        if (g_128.f2)
            continue;
    }
    return g_501.f0;
}



static struct S4  func_292(uint32_t  p_293, union U5  p_294, uint16_t  p_295, int32_t  p_296)
{ 
    int64_t l_465 = 1L;
    int32_t l_469 = 0L;
    int32_t l_470[2];
    uint16_t l_497 = 65534UL;
    uint16_t l_502 = 65535UL;
    int i;
    for (i = 0; i < 2; i++)
        l_470[i] = (-1L);
    g_451 = (g_450 , g_451);
    for (g_418 = (-29); (g_418 == (-29)); ++g_418)
    { 
        int8_t l_466 = 0xD0L;
        int32_t l_467 = 8L;
        int32_t l_468 = (-1L);
        for (p_293 = 0; (p_293 != 44); p_293++)
        { 
            for (g_358 = 0; (g_358 >= 29); g_358++)
            { 
                struct S2 l_458 = {0x31C9L};
                int32_t l_464 = 0x3D5BD602L;
                int32_t l_471 = 0xCB44A2E4L;
                g_128.f0 |= (l_458 , (p_296 = (g_46.f5 ^ 0x1D2BL)));
                p_296 = (((safe_mul_func_int32_t_s_s(3L, (((safe_unary_minus_func_int8_t_s(p_293)) == (((g_462[0] , (safe_unary_minus_func_uint16_t_u(l_458.f0))) < g_450.f0) && g_407)) <= g_418))) != l_458.f0) , l_464);
                ++g_472;
            }
        }
    }
    if (l_465)
    { 
        p_296 = ((p_294.f0 < ((((g_128.f0 = ((safe_add_func_uint32_t_u_u(((!0x177E30253A36248DLL) && p_296), l_470[1])) || g_45.f0)) != (-1L)) ^ 4L) || p_294.f0)) | p_295);
    }
    else
    { 
        uint8_t l_490[2];
        int32_t l_491[3][1];
        uint16_t l_498[3];
        int i, j;
        for (i = 0; i < 2; i++)
            l_490[i] = 250UL;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_491[i][j] = 1L;
        }
        for (i = 0; i < 3; i++)
            l_498[i] = 0x014FL;
        for (p_294.f0 = 0; (p_294.f0 <= 1); p_294.f0 += 1)
        { 
            int16_t l_514 = (-1L);
            int i;
            if ((g_478[0][1] , (safe_mul_func_int16_t_s_s((safe_add_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u(l_470[p_294.f0], (safe_div_func_int16_t_s_s(0xDD72L, l_470[p_294.f0])))) < 0x9C7D314F9FACA592LL), l_470[p_294.f0])), 65533UL))))
            { 
                int i;
                l_470[p_294.f0] = (p_295 , (safe_mod_func_uint64_t_u_u((g_489[0] >= ((l_491[0][0] ^= (l_490[1] &= p_294.f0)) < ((((safe_sub_func_int16_t_s_s((safe_mod_func_uint16_t_u_u((g_496[3] = g_451.f3), 0xCAD0L)), l_497)) | 0L) < g_130) == p_293))), 0xDDF22E6C3A0CFA0CLL)));
                l_498[0]--;
            }
            else
            { 
                return g_501;
            }
            if (l_502)
                break;
            l_514 &= (safe_lshift_func_int16_t_s_u((((l_469 = p_293) > l_465) | ((safe_div_func_int8_t_s_s((safe_mod_func_uint32_t_u_u(4294967295UL, (((safe_mod_func_uint64_t_u_u((l_491[1][0] = ((((+((safe_mod_func_int16_t_s_s(0x0D92L, g_322)) , g_407)) && p_294.f0) || 4L) | p_296)), g_322)) , 0L) ^ 7L))), g_462[0].f0)) == g_44)), 11));
        }
    }
    return g_478[0][1];
}



static union U5  func_297(uint8_t  p_298, struct S1  p_299, int8_t  p_300)
{ 
    uint32_t l_321 = 0x4220F00DL;
    struct S2 l_325 = {65532UL};
    int32_t l_360 = 1L;
    union U5 l_443 = {4294967295UL};
    struct S3 l_446[5] = {{0x941ABE3FL,1L,1UL},{0x941ABE3FL,1L,1UL},{0x941ABE3FL,1L,1UL},{0x941ABE3FL,1L,1UL},{0x941ABE3FL,1L,1UL}};
    int i;
lbl_327:
    g_322 &= (g_128.f0 |= (l_321 = (g_128.f1 ^ (p_300 > (g_128.f1 >= (((safe_add_func_uint32_t_u_u((safe_add_func_uint32_t_u_u((safe_unary_minus_func_int8_t_s(p_299.f1)), 0L)), g_280[1][0][0])) < g_315.f0) > p_299.f0))))));
    for (p_300 = 0; (p_300 != (-28)); p_300 = safe_sub_func_uint8_t_u_u(p_300, 2))
    { 
        uint8_t l_328 = 0xABL;
        int32_t l_334 = 0x6F912460L;
        if (p_299.f1)
        { 
            struct S2 l_326 = {0x66DAL};
            l_326 = l_325;
        }
        else
        { 
            if (l_325.f0)
                goto lbl_327;
        }
        l_328--;
        l_334 = (((l_328 || l_325.f0) , (+(((g_128.f0 = g_315.f0) | (safe_rshift_func_int8_t_s_s((l_328 != 0L), 0))) | 0x9DA5L))) && g_280[1][3][0]);
    }
    if ((safe_div_func_uint16_t_u_u((((g_315.f1 |= g_130) && ((safe_unary_minus_func_int8_t_s((0L ^ (g_44 == (safe_mod_func_uint16_t_u_u(((8L | g_128.f1) > 0x123D3E4EL), 1UL)))))) >= l_325.f0)) ^ (-1L)), l_325.f0)))
    { 
        uint64_t l_342 = 18446744073709551615UL;
        int32_t l_348[5][5][1] = {{{(-1L)},{0x91DF0A7BL},{(-1L)},{0L},{0xF7FD5611L}},{{0xF7FD5611L},{0x91DF0A7BL},{0L},{(-2L)},{0L}},{{0x91DF0A7BL},{1L},{1L},{0x91DF0A7BL},{0L}},{{(-2L)},{0L},{0x91DF0A7BL},{1L},{1L}},{{0x91DF0A7BL},{0L},{(-2L)},{0L},{0x91DF0A7BL}}};
        uint32_t l_361 = 0x0DCDEB36L;
        int64_t l_438[5] = {0xC42D9E713395F33ALL,0xC42D9E713395F33ALL,0xC42D9E713395F33ALL,0xC42D9E713395F33ALL,0xC42D9E713395F33ALL};
        int i, j, k;
        for (p_298 = 0; (p_298 >= 55); p_298 = safe_add_func_uint16_t_u_u(p_298, 6))
        { 
            int16_t l_349 = 0L;
            int32_t l_356[2][5] = {{0xF88B38F8L,0x7CD0BF88L,0xF88B38F8L,0x7CD0BF88L,0xF88B38F8L},{0x106F96AAL,0x106F96AAL,0x106F96AAL,0x106F96AAL,0x106F96AAL}};
            int32_t l_359 = (-1L);
            struct S2 l_364 = {0x6483L};
            int i, j;
            if ((g_46.f4 >= ((((l_342 != 1L) == ((-1L) >= g_315.f1)) || g_45.f0) >= p_299.f1)))
            { 
                const union U5 l_345 = {0xC489696EL};
                if (g_45.f0)
                    break;
                g_128.f0 = ((((safe_mod_func_int32_t_s_s(((((l_345 , (safe_rshift_func_int8_t_s_u((-1L), 2))) == (p_299.f1 & (l_348[2][3][0] = l_342))) < l_349) <= g_315.f2), p_299.f0)) | 0x0201L) >= l_349) && l_349);
            }
            else
            { 
                uint32_t l_357[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_357[i] = 4294967287UL;
                l_357[1] &= (l_342 , (safe_div_func_uint32_t_u_u(g_322, (func_302(g_280[0][2][0], (g_46.f2 = (((l_356[1][1] = (safe_mod_func_int64_t_s_s((safe_lshift_func_uint16_t_u_u(p_300, 11)), l_349))) , l_356[1][0]) | p_299.f2)), l_325, l_349) , 0x0922C1D3L))));
                ++l_361;
                l_364 = g_2;
            }
        }
        for (g_315.f2 = 0; (g_315.f2 <= 0); g_315.f2 += 1)
        { 
            int32_t l_373 = 0x053FC6B8L;
            g_128.f0 = ((l_360 = (((safe_mul_func_uint16_t_u_u(0xB01CL, (g_315 , (safe_sub_func_uint32_t_u_u((safe_sub_func_int64_t_s_s((safe_mod_func_int8_t_s_s(g_128.f0, g_45.f0)), 1L)), p_299.f1))))) > g_45.f0) == 0x24L)) & l_373);
            for (g_128.f0 = 0; (g_128.f0 <= 0); g_128.f0 += 1)
            { 
                l_348[2][0][0] = g_128.f1;
                l_348[2][3][0] ^= 0xE57495F7L;
                if (l_325.f0)
                    break;
            }
            for (g_46.f2 = 0; (g_46.f2 >= 0); g_46.f2 -= 1)
            { 
                if (p_299.f0)
                    break;
            }
        }
        for (p_300 = 0; (p_300 < 5); p_300++)
        { 
            uint32_t l_382 = 18446744073709551615UL;
            int32_t l_398 = 0x364D17ABL;
            for (l_361 = 16; (l_361 != 46); ++l_361)
            { 
                int32_t l_381 = 0x1DD0539DL;
                int32_t l_383 = 1L;
                l_383 &= (l_360 != ((l_325.f0 == (+(-1L))) < (safe_div_func_uint32_t_u_u((l_381 ^ l_325.f0), l_382))));
                l_398 = ((safe_mod_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u((++p_298), (-1L))), (l_382 ^ (safe_add_func_int8_t_s_s((l_360 = (safe_mod_func_int64_t_s_s(((safe_sub_func_uint64_t_u_u((((safe_lshift_func_uint16_t_u_u(0xEC0EL, p_299.f0)) & 0L) || l_321), l_382)) > l_360), g_46.f4))), p_300))))) != 1UL);
            }
            for (l_321 = (-16); (l_321 <= 3); l_321 = safe_add_func_int64_t_s_s(l_321, 5))
            { 
                int32_t l_416 = 0L;
                int32_t l_417[2][5];
                int32_t l_437 = 1L;
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_417[i][j] = 0x07F09886L;
                }
                g_418 = (g_128.f0 &= (safe_mod_func_uint64_t_u_u(((safe_mod_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u((g_407 ^= 0xA8C6L), ((l_417[1][2] = (safe_unary_minus_func_int16_t_s((((safe_add_func_int32_t_s_s((g_2 , ((safe_add_func_uint32_t_u_u(l_382, (safe_sub_func_uint32_t_u_u((!(-4L)), g_315.f2)))) , l_348[2][3][0])), l_382)) == p_300) , l_416)))) == p_299.f1))), g_46.f2)) >= l_342), g_31[1])));
                g_128.f0 = (l_348[2][3][0] ^= (((0xE5L >= (p_299.f0 < (safe_div_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_s((l_437 |= (safe_rshift_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((g_315.f1 = l_398), (safe_rshift_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s(((safe_sub_func_int32_t_s_s((l_360 = p_300), g_315.f2)) | 0UL), 0x86A4L)) & l_417[1][2]), p_299.f2)))), 1))), g_45.f0)) >= 0UL), 0xC0L)) , (-1L)) != l_382), g_2.f0)))) <= p_299.f0) ^ l_438[2]));
                l_360 |= ((g_46.f2 = (safe_div_func_int16_t_s_s((safe_add_func_int32_t_s_s(g_31[1], (0xEC19L && (l_361 | 0xF678L)))), l_417[0][2]))) <= 1UL);
            }
        }
    }
    else
    { 
        uint32_t l_447 = 4294967291UL;
        l_447 |= (((l_443 , 0x06600605L) , l_321) <= (safe_div_func_int8_t_s_s((l_446[3] , 0L), (-1L))));
        l_360 = (safe_lshift_func_int16_t_s_s((g_46.f2 = 0L), 9));
    }
    return g_45;
}



static struct S1  func_302(uint32_t  p_303, int16_t  p_304, struct S2  p_305, int32_t  p_306)
{ 
    int32_t l_307 = 0xA6EAA2CCL;
    uint32_t l_310 = 9UL;
    l_307 = (-9L);
    for (p_303 = 16; (p_303 > 28); p_303 = safe_add_func_int8_t_s_s(p_303, 2))
    { 
        --l_310;
        g_128.f0 = (safe_div_func_uint32_t_u_u((0x0B35B5DDL > p_304), p_304));
    }
    return g_315;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2.f0, "g_2.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_31[i], "g_31[i]", print_hash_value);

    }
    transparent_crc(g_32, "g_32", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_45.f0, "g_45.f0", print_hash_value);
    transparent_crc(g_46.f0, "g_46.f0", print_hash_value);
    transparent_crc(g_46.f1, "g_46.f1", print_hash_value);
    transparent_crc(g_46.f2, "g_46.f2", print_hash_value);
    transparent_crc(g_46.f3, "g_46.f3", print_hash_value);
    transparent_crc(g_46.f4, "g_46.f4", print_hash_value);
    transparent_crc(g_46.f5, "g_46.f5", print_hash_value);
    transparent_crc(g_128.f0, "g_128.f0", print_hash_value);
    transparent_crc(g_128.f1, "g_128.f1", print_hash_value);
    transparent_crc(g_128.f2, "g_128.f2", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_141, "g_141", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_280[i][j][k], "g_280[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_315.f0, "g_315.f0", print_hash_value);
    transparent_crc(g_315.f1, "g_315.f1", print_hash_value);
    transparent_crc(g_315.f2, "g_315.f2", print_hash_value);
    transparent_crc(g_322, "g_322", print_hash_value);
    transparent_crc(g_358, "g_358", print_hash_value);
    transparent_crc(g_407, "g_407", print_hash_value);
    transparent_crc(g_418, "g_418", print_hash_value);
    transparent_crc(g_450.f0, "g_450.f0", print_hash_value);
    transparent_crc(g_451.f0, "g_451.f0", print_hash_value);
    transparent_crc(g_451.f1, "g_451.f1", print_hash_value);
    transparent_crc(g_451.f2, "g_451.f2", print_hash_value);
    transparent_crc(g_451.f3, "g_451.f3", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_462[i].f0, "g_462[i].f0", print_hash_value);
        transparent_crc(g_462[i].f1, "g_462[i].f1", print_hash_value);
        transparent_crc(g_462[i].f2, "g_462[i].f2", print_hash_value);
        transparent_crc(g_462[i].f3, "g_462[i].f3", print_hash_value);

    }
    transparent_crc(g_472, "g_472", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_478[i][j].f0, "g_478[i][j].f0", print_hash_value);
            transparent_crc(g_478[i][j].f1, "g_478[i][j].f1", print_hash_value);
            transparent_crc(g_478[i][j].f2, "g_478[i][j].f2", print_hash_value);
            transparent_crc(g_478[i][j].f3, "g_478[i][j].f3", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_489[i], "g_489[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_496[i], "g_496[i]", print_hash_value);

    }
    transparent_crc(g_501.f0, "g_501.f0", print_hash_value);
    transparent_crc(g_501.f1, "g_501.f1", print_hash_value);
    transparent_crc(g_501.f2, "g_501.f2", print_hash_value);
    transparent_crc(g_501.f3, "g_501.f3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_515[i].f0, "g_515[i].f0", print_hash_value);
        transparent_crc(g_515[i].f1, "g_515[i].f1", print_hash_value);
        transparent_crc(g_515[i].f2, "g_515[i].f2", print_hash_value);
        transparent_crc(g_515[i].f3, "g_515[i].f3", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_542[i].f0, "g_542[i].f0", print_hash_value);
        transparent_crc(g_542[i].f1, "g_542[i].f1", print_hash_value);
        transparent_crc(g_542[i].f2, "g_542[i].f2", print_hash_value);
        transparent_crc(g_542[i].f3, "g_542[i].f3", print_hash_value);
        transparent_crc(g_542[i].f4, "g_542[i].f4", print_hash_value);
        transparent_crc(g_542[i].f5, "g_542[i].f5", print_hash_value);

    }
    transparent_crc(g_545, "g_545", print_hash_value);
    transparent_crc(g_555, "g_555", print_hash_value);
    transparent_crc(g_559, "g_559", print_hash_value);
    transparent_crc(g_583, "g_583", print_hash_value);
    transparent_crc(g_603.f0, "g_603.f0", print_hash_value);
    transparent_crc(g_603.f1, "g_603.f1", print_hash_value);
    transparent_crc(g_603.f2, "g_603.f2", print_hash_value);
    transparent_crc(g_603.f3, "g_603.f3", print_hash_value);
    transparent_crc(g_603.f4, "g_603.f4", print_hash_value);
    transparent_crc(g_603.f5, "g_603.f5", print_hash_value);
    transparent_crc(g_608.f0, "g_608.f0", print_hash_value);
    transparent_crc(g_608.f1, "g_608.f1", print_hash_value);
    transparent_crc(g_608.f2, "g_608.f2", print_hash_value);
    transparent_crc(g_608.f3, "g_608.f3", print_hash_value);
    transparent_crc(g_631.f0, "g_631.f0", print_hash_value);
    transparent_crc(g_631.f1, "g_631.f1", print_hash_value);
    transparent_crc(g_631.f2, "g_631.f2", print_hash_value);
    transparent_crc(g_631.f3, "g_631.f3", print_hash_value);
    transparent_crc(g_648, "g_648", print_hash_value);
    transparent_crc(g_649, "g_649", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_650[i], "g_650[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_655[i], "g_655[i]", print_hash_value);

    }
    transparent_crc(g_684.f0, "g_684.f0", print_hash_value);
    transparent_crc(g_825, "g_825", print_hash_value);
    transparent_crc(g_826, "g_826", print_hash_value);
    transparent_crc(g_833, "g_833", print_hash_value);
    transparent_crc(g_865, "g_865", print_hash_value);
    transparent_crc(g_866, "g_866", print_hash_value);
    transparent_crc(g_867, "g_867", print_hash_value);
    transparent_crc(g_868, "g_868", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_910[i][j][k].f0, "g_910[i][j][k].f0", print_hash_value);
                transparent_crc(g_910[i][j][k].f1, "g_910[i][j][k].f1", print_hash_value);
                transparent_crc(g_910[i][j][k].f2, "g_910[i][j][k].f2", print_hash_value);
                transparent_crc(g_910[i][j][k].f3, "g_910[i][j][k].f3", print_hash_value);

            }
        }
    }
    transparent_crc(g_923, "g_923", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_979[i][j], "g_979[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_980, "g_980", print_hash_value);
    transparent_crc(g_1027.f0, "g_1027.f0", print_hash_value);
    transparent_crc(g_1027.f1, "g_1027.f1", print_hash_value);
    transparent_crc(g_1027.f2, "g_1027.f2", print_hash_value);
    transparent_crc(g_1027.f3, "g_1027.f3", print_hash_value);
    transparent_crc(g_1056, "g_1056", print_hash_value);
    transparent_crc(g_1084, "g_1084", print_hash_value);
    transparent_crc(g_1123.f0, "g_1123.f0", print_hash_value);
    transparent_crc(g_1123.f1, "g_1123.f1", print_hash_value);
    transparent_crc(g_1123.f2, "g_1123.f2", print_hash_value);
    transparent_crc(g_1123.f3, "g_1123.f3", print_hash_value);
    transparent_crc(g_1123.f4, "g_1123.f4", print_hash_value);
    transparent_crc(g_1123.f5, "g_1123.f5", print_hash_value);
    transparent_crc(g_1131, "g_1131", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1139[i][j][k].f0, "g_1139[i][j][k].f0", print_hash_value);
                transparent_crc(g_1139[i][j][k].f1, "g_1139[i][j][k].f1", print_hash_value);
                transparent_crc(g_1139[i][j][k].f2, "g_1139[i][j][k].f2", print_hash_value);
                transparent_crc(g_1139[i][j][k].f3, "g_1139[i][j][k].f3", print_hash_value);
                transparent_crc(g_1139[i][j][k].f4, "g_1139[i][j][k].f4", print_hash_value);
                transparent_crc(g_1139[i][j][k].f5, "g_1139[i][j][k].f5", print_hash_value);

            }
        }
    }
    transparent_crc(g_1185.f0, "g_1185.f0", print_hash_value);
    transparent_crc(g_1185.f1, "g_1185.f1", print_hash_value);
    transparent_crc(g_1185.f2, "g_1185.f2", print_hash_value);
    transparent_crc(g_1185.f3, "g_1185.f3", print_hash_value);
    transparent_crc(g_1224, "g_1224", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1225[i], "g_1225[i]", print_hash_value);

    }
    transparent_crc(g_1226, "g_1226", print_hash_value);
    transparent_crc(g_1229.f0, "g_1229.f0", print_hash_value);
    transparent_crc(g_1229.f1, "g_1229.f1", print_hash_value);
    transparent_crc(g_1229.f2, "g_1229.f2", print_hash_value);
    transparent_crc(g_1229.f3, "g_1229.f3", print_hash_value);
    transparent_crc(g_1229.f4, "g_1229.f4", print_hash_value);
    transparent_crc(g_1229.f5, "g_1229.f5", print_hash_value);
    transparent_crc(g_1231.f0, "g_1231.f0", print_hash_value);
    transparent_crc(g_1299.f0, "g_1299.f0", print_hash_value);
    transparent_crc(g_1299.f1, "g_1299.f1", print_hash_value);
    transparent_crc(g_1299.f2, "g_1299.f2", print_hash_value);
    transparent_crc(g_1299.f3, "g_1299.f3", print_hash_value);
    transparent_crc(g_1300.f0, "g_1300.f0", print_hash_value);
    transparent_crc(g_1300.f1, "g_1300.f1", print_hash_value);
    transparent_crc(g_1300.f2, "g_1300.f2", print_hash_value);
    transparent_crc(g_1300.f3, "g_1300.f3", print_hash_value);
    transparent_crc(g_1352.f0, "g_1352.f0", print_hash_value);
    transparent_crc(g_1352.f1, "g_1352.f1", print_hash_value);
    transparent_crc(g_1352.f2, "g_1352.f2", print_hash_value);
    transparent_crc(g_1352.f3, "g_1352.f3", print_hash_value);
    transparent_crc(g_1389, "g_1389", print_hash_value);
    transparent_crc(g_1396, "g_1396", print_hash_value);
    transparent_crc(g_1477.f0, "g_1477.f0", print_hash_value);
    transparent_crc(g_1477.f1, "g_1477.f1", print_hash_value);
    transparent_crc(g_1477.f2, "g_1477.f2", print_hash_value);
    transparent_crc(g_1477.f3, "g_1477.f3", print_hash_value);
    transparent_crc(g_1478.f0, "g_1478.f0", print_hash_value);
    transparent_crc(g_1478.f1, "g_1478.f1", print_hash_value);
    transparent_crc(g_1478.f2, "g_1478.f2", print_hash_value);
    transparent_crc(g_1478.f3, "g_1478.f3", print_hash_value);
    transparent_crc(g_1491, "g_1491", print_hash_value);
    transparent_crc(g_1533.f0, "g_1533.f0", print_hash_value);
    transparent_crc(g_1533.f1, "g_1533.f1", print_hash_value);
    transparent_crc(g_1533.f2, "g_1533.f2", print_hash_value);
    transparent_crc(g_1533.f3, "g_1533.f3", print_hash_value);
    transparent_crc(g_1553.f0, "g_1553.f0", print_hash_value);
    transparent_crc(g_1553.f1, "g_1553.f1", print_hash_value);
    transparent_crc(g_1553.f2, "g_1553.f2", print_hash_value);
    transparent_crc(g_1553.f3, "g_1553.f3", print_hash_value);
    transparent_crc(g_1615, "g_1615", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
