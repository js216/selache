// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b6db5da9.c --- cctest case csmith_b6db5da9 (csmith seed 3067829673)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5b3860cb */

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

// Options:   -s 3067829673 --concise --no-pointers --no-bitfields --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4 --max-funcs 30 -o /tmp/csmith_gen_1bpz14ur/csmith.c

static long __undefined;


union U0 {
   volatile int8_t  f0;
   uint32_t  f1;
};

union U1 {
   uint16_t  f0;
   int32_t  f1;
   int32_t  f2;
};


static const int8_t g_8 = 0L;
static uint32_t g_38 = 0UL;
static union U1 g_56 = {0x34FDL};
static uint8_t g_88 = 0xB0L;
static volatile int32_t g_117[4][4][3] = {{{(-1L),0x353696E0L,0x1179EF6EL},{0x388D1782L,0x353696E0L,0x8CD3BC76L},{(-3L),0L,1L},{0x388D1782L,(-10L),1L}},{{(-1L),0x9B44AAF2L,0x8CD3BC76L},{0x1179EF6EL,(-10L),0x1179EF6EL},{0x1179EF6EL,0L,0x388D1782L},{(-1L),0x353696E0L,0x1179EF6EL}},{{0x388D1782L,0x353696E0L,0x8CD3BC76L},{(-3L),0L,1L},{0x388D1782L,(-10L),1L},{(-1L),0x9B44AAF2L,0x8CD3BC76L}},{{0x1179EF6EL,(-10L),0x1179EF6EL},{0x1179EF6EL,0L,0x388D1782L},{(-1L),0x353696E0L,0x1179EF6EL},{0x388D1782L,(-3L),0xD781F8E3L}}};
static uint8_t g_198 = 0x82L;
static int8_t g_254[1][1][3] = {{{(-7L),(-7L),(-7L)}}};
static uint32_t g_255 = 4294967295UL;
static int64_t g_322 = (-1L);
static int32_t g_340 = 0L;
static union U0 g_418 = {0L};
static uint64_t g_455 = 0xB3B8E048721688ACLL;
static int16_t g_476 = (-1L);
static uint64_t g_480 = 0xC4B84770F5A5815ALL;
static uint8_t g_505 = 0UL;
static union U1 g_531 = {4UL};
static union U1 g_532 = {0x7B3AL};
static int64_t g_539 = (-1L);
static volatile uint32_t g_560 = 0UL;
static volatile uint32_t g_571 = 0xDFAD8B04L;
static volatile int16_t g_710 = 0x0C62L;
static int16_t g_761 = 3L;
static uint32_t g_773 = 18446744073709551615UL;
static uint32_t g_781 = 1UL;
static int16_t g_808 = 0xD3CBL;
static int32_t g_809 = 0x2B17C424L;
static uint8_t g_812 = 0UL;
static uint32_t g_884[2][2][1] = {{{7UL},{7UL}},{{7UL},{7UL}}};
static volatile uint32_t g_892 = 4294967293UL;
static union U0 g_895 = {0x3DL};
static uint16_t g_913[3][2] = {{0x522CL,0x522CL},{0x522CL,0x522CL},{0x522CL,0x522CL}};
static uint64_t g_930 = 6UL;
static volatile union U0 g_1035 = {0L};
static union U0 g_1062[4][1] = {{{-1L}},{{-1L}},{{-1L}},{{-1L}}};
static volatile union U0 g_1072 = {0x4DL};
static union U0 g_1464 = {1L};
static int32_t g_1578 = (-9L);
static union U0 g_1652 = {-4L};
static int16_t g_1725 = 0x3293L;
static volatile uint16_t g_1761 = 0UL;
static int32_t g_1811 = (-1L);



static int64_t  func_1(void);
static int32_t  func_2(const uint32_t  p_3, uint64_t  p_4, int8_t  p_5, uint32_t  p_6, uint32_t  p_7);
static uint8_t  func_12(uint32_t  p_13, int32_t  p_14, int32_t  p_15, const uint64_t  p_16, uint16_t  p_17);
static int32_t  func_19(int64_t  p_20, uint32_t  p_21, int64_t  p_22, uint8_t  p_23);
static uint16_t  func_30(union U1  p_31, uint8_t  p_32);
static union U0  func_42(uint8_t  p_43, int64_t  p_44, int8_t  p_45, int16_t  p_46, uint8_t  p_47);
static const int32_t  func_48(int32_t  p_49, uint32_t  p_50);
static union U1  func_51(int16_t  p_52);
static uint32_t  func_60(uint32_t  p_61);
static uint8_t  func_74(uint32_t  p_75, int64_t  p_76, uint32_t  p_77);
static union U1  func_100(uint8_t  p_101, const uint16_t  p_102);
static int8_t  func_104(int64_t  p_105, union U1  p_106);
static union U0  func_111(int32_t  p_112, uint32_t  p_113);
static uint8_t  func_133(int8_t  p_134, uint32_t  p_135, uint32_t  p_136, int8_t  p_137);
static uint64_t  func_145(int32_t  p_146, uint16_t  p_147, uint32_t  p_148, int8_t  p_149);
static uint16_t  func_191(const uint8_t  p_192, int32_t  p_193, int64_t  p_194, uint32_t  p_195, uint32_t  p_196);
static uint64_t  func_201(int16_t  p_202, uint16_t  p_203, int32_t  p_204, const int32_t  p_205);
static int16_t  func_237(uint32_t  p_238, int16_t  p_239, int16_t  p_240, int64_t  p_241, int8_t  p_242);
static uint32_t  func_247(union U1  p_248, uint32_t  p_249, int32_t  p_250, const union U1  p_251, int8_t  p_252);
static uint16_t  func_295(int32_t  p_296, union U1  p_297, int8_t  p_298, uint32_t  p_299);
static int32_t  func_349(uint32_t  p_350, uint32_t  p_351, int16_t  p_352, uint8_t  p_353);
static int8_t  func_356(const uint32_t  p_357, uint32_t  p_358, int32_t  p_359, int8_t  p_360);
static int32_t  func_364(uint16_t  p_365, int8_t  p_366, uint32_t  p_367, const uint32_t  p_368);
static const int32_t  func_388(const int32_t  p_389, int8_t  p_390, int32_t  p_391);
static const int32_t  func_393(int8_t  p_394, uint8_t  p_395);
static int16_t  func_415(const uint64_t  p_416, uint32_t  p_417);
static int32_t  func_461(uint16_t  p_462, uint32_t  p_463);
static int8_t  func_469(int64_t  p_470, int32_t  p_471, union U1  p_472, const uint32_t  p_473, int32_t  p_474);
static const int32_t  func_493(uint32_t  p_494);
static int32_t  func_509(const uint16_t  p_510, uint32_t  p_511, uint32_t  p_512, uint8_t  p_513);




static int64_t  func_1(void)
{ 
    int64_t l_9[3];
    int32_t l_1756 = 0L;
    int32_t l_1760[2];
    uint32_t l_1790[1][3][4] = {{{0xD51DE30EL,0xD51DE30EL,0xD51DE30EL,0xD51DE30EL},{0xD51DE30EL,0xD51DE30EL,0xD51DE30EL,0xD51DE30EL},{0xD51DE30EL,0xD51DE30EL,0xD51DE30EL,0xD51DE30EL}}};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_9[i] = (-9L);
    for (i = 0; i < 2; i++)
        l_1760[i] = (-7L);
    g_117[3][0][2] = func_2(g_8, (l_9[0] , (safe_mul_func_int8_t_s_s(l_9[0], func_12(g_8, g_8, l_9[0], l_9[1], l_9[0])))), l_9[1], g_8, l_9[0]);
    if (((g_322 || g_8) < (safe_sub_func_int64_t_s_s(g_38, (0x521EDB2FL <= 0x8DE4CAF1L)))))
    { 
        int32_t l_1746[1][5][2] = {{{0L,0L},{0L,0L},{0L,0L},{0L,0L},{0L,0L}}};
        int64_t l_1758 = 6L;
        int32_t l_1759 = (-7L);
        int32_t l_1764 = 0x47BD77F4L;
        uint64_t l_1774 = 18446744073709551607UL;
        int64_t l_1777 = 0L;
        int i, j, k;
        for (g_773 = 0; (g_773 != 27); ++g_773)
        { 
            int16_t l_1755 = 0x24A3L;
            int32_t l_1757[5][3][3] = {{{0L,(-1L),0x25B4E43AL},{0xCB69D4BBL,0xDCCF9620L,0x0D194622L},{0L,(-4L),0x0D194622L}},{{0x32610343L,(-6L),0x25B4E43AL},{0x31446F62L,(-4L),0x31446F62L},{0x31446F62L,0xDCCF9620L,0L}},{{0x32610343L,(-1L),0x31446F62L},{0L,(-1L),0x25B4E43AL},{0xCB69D4BBL,0xDCCF9620L,0x0D194622L}},{{0L,(-4L),0x0D194622L},{0x32610343L,(-6L),0x25B4E43AL},{0x31446F62L,(-4L),0x31446F62L}},{{0x31446F62L,0xDCCF9620L,0L},{0x32610343L,(-1L),0x31446F62L},{0L,(-1L),0x25B4E43AL}}};
            int i, j, k;
            if (((l_1746[0][0][0] = g_8) | (safe_lshift_func_uint8_t_u_s((((safe_div_func_int8_t_s_s((safe_div_func_int64_t_s_s(2L, (safe_mod_func_int16_t_s_s(((g_913[2][0] > g_539) | 4294967295UL), l_9[0])))), l_1755)) && g_930) , g_1652.f0), 7))))
            { 
                uint16_t l_1765 = 0xBFCEL;
                if (l_1755)
                    break;
                g_1761--;
                l_1765--;
            }
            else
            { 
                int64_t l_1768 = 0x0EA869CF9BFCE0E7LL;
                uint16_t l_1769 = 0xB090L;
                l_1769--;
            }
        }
        l_1774 |= ((((safe_sub_func_uint8_t_u_u(255UL, g_322)) <= g_560) == (g_808 >= g_884[1][1][0])) , g_476);
        for (l_1756 = 11; (l_1756 > (-4)); l_1756--)
        { 
            int64_t l_1787 = 8L;
            int32_t l_1788 = 0x92A6705FL;
            l_1760[0] = l_1777;
            for (g_808 = 2; (g_808 >= 0); g_808 -= 1)
            { 
                uint64_t l_1789 = 1UL;
                if (g_884[0][0][0])
                    break;
                l_1790[0][2][3] ^= ((((((-7L) >= (safe_lshift_func_uint8_t_u_s((g_531.f0 <= ((safe_mul_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((safe_mul_func_int16_t_s_s((~((func_51((l_1787 = g_808)) , l_1774) , g_808)), g_809)), 4294967289UL)), 0xC1L)) < l_1788)), g_808))) && l_1789) < g_808) && g_1578) , 0xEAD30111L);
                l_1760[1] |= (safe_mod_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(l_1746[0][0][0], (((((((l_1789 == (g_892 , ((safe_mod_func_int8_t_s_s((l_1789 ^ 0UL), 5L)) <= l_1789))) <= 0L) | 0UL) >= 0x2BB5L) & 18446744073709551615UL) || l_1787) , l_1787))), g_531.f2));
            }
            g_340 = 0x7380464BL;
        }
    }
    else
    { 
        uint16_t l_1799 = 0x3DA7L;
        int32_t l_1800[5] = {0x799F98F6L,0x799F98F6L,0x799F98F6L,0x799F98F6L,0x799F98F6L};
        int i;
        l_1800[2] ^= (l_1799 = 0L);
        g_1578 |= (((safe_mul_func_int8_t_s_s(((0x9FL | (0x08L >= (g_812 >= (safe_sub_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((safe_rshift_func_uint8_t_u_s(g_930, g_1811)), g_254[0][0][0])), g_560))))) && l_1790[0][2][3]), l_1800[2])) & 0L) <= g_254[0][0][0]);
    }
    l_1760[0] = (g_531.f2 = ((g_571 || (g_1578 = ((g_322 = (safe_mod_func_uint64_t_u_u((g_455 = (func_51((l_1760[0] = 0x1ED3L)) , (safe_mod_func_int32_t_s_s((((l_1756 = (g_930 && 65535UL)) && l_1760[0]) <= 0xA8AAL), l_9[0])))), l_1790[0][2][3]))) < 1UL))) >= g_480));
    return g_531.f1;
}



static int32_t  func_2(const uint32_t  p_3, uint64_t  p_4, int8_t  p_5, uint32_t  p_6, uint32_t  p_7)
{ 
    int16_t l_1693[2];
    union U1 l_1694 = {1UL};
    int32_t l_1721 = 0x0A1E2FC9L;
    int32_t l_1723[3][5][5] = {{{(-7L),0x39BAB6A5L,0x8093862BL,0x13125117L,0x1E3D6D2AL},{1L,0x336B0B37L,0L,0x0B91741DL,0x0B91741DL},{0x13125117L,(-1L),0x13125117L,0x39BAB6A5L,0x1E3D6D2AL},{4L,0x0B91741DL,0x336B0B37L,0xDA90F6D1L,0x0C57CDD9L},{0x1E3D6D2AL,(-2L),0L,0L,(-2L)}},{{0L,0x2F087304L,0x336B0B37L,0x0C57CDD9L,(-1L)},{(-1L),6L,0x13125117L,0x21A133B3L,0x44691887L},{0x1927FEDBL,0L,0L,0x1927FEDBL,0L},{(-1L),0L,0x8093862BL,(-7L),0x21A133B3L},{0L,1L,0x0D9288C4L,0x336B0B37L,0x0D9288C4L}},{{0x1E3D6D2AL,0x1E3D6D2AL,0x21A133B3L,(-7L),0x8093862BL},{4L,0xDA90F6D1L,0L,0x1927FEDBL,0L},{0x13125117L,0x21A133B3L,0x44691887L,0x21A133B3L,0x13125117L},{1L,0xDA90F6D1L,(-1L),0x0C57CDD9L,0x336B0B37L},{(-7L),0x1E3D6D2AL,(-2L),0L,0L}}};
    int32_t l_1724 = 0x25321D44L;
    int16_t l_1729[2];
    uint16_t l_1730[1][5] = {{0xBB38L,0xBB38L,0xBB38L,0xBB38L,0xBB38L}};
    uint8_t l_1741 = 0x99L;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1693[i] = (-1L);
    for (i = 0; i < 2; i++)
        l_1729[i] = (-1L);
    for (g_781 = 0; (g_781 <= 0); g_781 += 1)
    { 
        int8_t l_1708 = 0x71L;
        int32_t l_1709 = 0L;
        const int16_t l_1710 = 0L;
        int32_t l_1714 = 0xCA482362L;
        int32_t l_1717 = 7L;
        int32_t l_1722 = 0xEB335269L;
        int8_t l_1726 = 0x12L;
        int32_t l_1727 = 0x958F0FD9L;
        l_1693[0] &= g_531.f0;
        for (g_88 = 0; (g_88 <= 0); g_88 += 1)
        { 
            int64_t l_1711[5][3][3] = {{{0xF5F3B5F8BD108771LL,0xF73B6765F7CD6247LL,0xF5F3B5F8BD108771LL},{(-6L),(-1L),(-1L)},{0xDA1E6258A154F05ELL,0xF73B6765F7CD6247LL,0xDA1E6258A154F05ELL}},{{(-6L),(-6L),(-1L)},{0xF5F3B5F8BD108771LL,0xF73B6765F7CD6247LL,0xF5F3B5F8BD108771LL},{(-6L),(-1L),(-1L)}},{{0xDA1E6258A154F05ELL,0xF73B6765F7CD6247LL,0xDA1E6258A154F05ELL},{(-6L),(-6L),(-1L)},{0xF5F3B5F8BD108771LL,0xF73B6765F7CD6247LL,0xF5F3B5F8BD108771LL}},{{(-6L),(-1L),(-1L)},{0xDA1E6258A154F05ELL,0xF73B6765F7CD6247LL,0xDA1E6258A154F05ELL},{(-6L),(-6L),(-1L)}},{{0xF5F3B5F8BD108771LL,0xF73B6765F7CD6247LL,0xF5F3B5F8BD108771LL},{(-6L),(-1L),(-1L)},{0xDA1E6258A154F05ELL,0xF73B6765F7CD6247LL,0xDA1E6258A154F05ELL}}};
            int32_t l_1713 = 0x6EC17CE1L;
            int32_t l_1718[1];
            int16_t l_1728 = (-9L);
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_1718[i] = (-2L);
            l_1694.f2 = (l_1693[0] | ((g_254[0][0][0] |= (l_1694 , (safe_sub_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_u(0x5E8FL, (((safe_mod_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((((((((((safe_mul_func_uint8_t_u_u((l_1708 = (safe_mul_func_uint16_t_u_u((safe_unary_minus_func_int32_t_s(p_5)), p_3))), g_710)) , 0L) ^ p_6) || g_1062[1][0].f0) , p_4) & g_532.f0) , 0x03F941ECL) & l_1709) == g_8), 1UL)) > l_1710), p_6)) ^ g_1578) != 0x8CL))) != p_5), 65535UL)))) , (-3L)));
            if (g_812)
                break;
            for (g_531.f0 = 0; (g_531.f0 <= 0); g_531.f0 += 1)
            { 
                int32_t l_1712 = 0xED5B49B0L;
                int32_t l_1715 = (-6L);
                int32_t l_1716 = (-1L);
                int32_t l_1719 = 0xABB96668L;
                int32_t l_1720[1];
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_1720[i] = 0x1535FB31L;
                l_1711[4][0][2] = g_884[(g_531.f0 + 1)][g_88][g_531.f0];
                --l_1730[0][4];
                if (g_254[g_531.f0][g_781][(g_88 + 2)])
                    continue;
            }
        }
    }
    g_531.f2 = ((p_5 || ((safe_rshift_func_int16_t_s_s((safe_sub_func_int64_t_s_s(((l_1694.f0 <= (((safe_sub_func_uint8_t_u_u((safe_mod_func_int8_t_s_s(((((l_1723[1][2][1] = (-1L)) , 0x8D27L) >= p_7) != 65526UL), 0xE0L)), l_1741)) , g_1035.f0) , g_539)) > l_1693[0]), g_480)), 1)) ^ 0xB13DL)) & 0xED532078B219BAF0LL);
    return g_476;
}



static uint8_t  func_12(uint32_t  p_13, int32_t  p_14, int32_t  p_15, const uint64_t  p_16, uint16_t  p_17)
{ 
    uint64_t l_24[3][1][4] = {{{0UL,0UL,0UL,0UL}},{{0UL,0UL,0UL,0UL}},{{0UL,0UL,0UL,0UL}}};
    int32_t l_29 = 1L;
    union U1 l_33 = {0xB592L};
    int i, j, k;
    g_38 = (((safe_unary_minus_func_int32_t_s((l_33.f2 = func_19(l_24[0][0][2], (safe_add_func_int32_t_s_s(((safe_mul_func_int16_t_s_s(g_8, (l_29 = p_13))) || func_30(l_33, g_8)), 0UL)), l_33.f0, g_8)))) <= g_8) ^ l_24[0][0][2]);
    l_29 &= func_19(p_15, p_16, (l_33.f2 = (safe_mod_func_int8_t_s_s((+0xE2499E68L), ((func_42((func_48(((func_30(func_51(p_14), p_17) && 18446744073709551612UL) >= g_38), g_38) , l_24[2][0][0]), g_8, g_8, g_8, p_14) , l_24[2][0][3]) || 0xB85DFD06L)))), g_8);
    return p_14;
}



static int32_t  func_19(int64_t  p_20, uint32_t  p_21, int64_t  p_22, uint8_t  p_23)
{ 
    union U1 l_35 = {65533UL};
    uint32_t l_36[2][3];
    int32_t l_37 = 0x06702E63L;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            l_36[i][j] = 18446744073709551608UL;
    }
    l_37 |= func_30(l_35, l_36[1][0]);
    return l_37;
}



static uint16_t  func_30(union U1  p_31, uint8_t  p_32)
{ 
    int16_t l_34 = (-1L);
    return l_34;
}



static union U0  func_42(uint8_t  p_43, int64_t  p_44, int8_t  p_45, int16_t  p_46, uint8_t  p_47)
{ 
    uint8_t l_1612 = 6UL;
    uint16_t l_1624 = 0x252DL;
    int32_t l_1625 = 0x5F1EC99BL;
    int32_t l_1626[5] = {0x76AAC57DL,0x76AAC57DL,0x76AAC57DL,0x76AAC57DL,0x76AAC57DL};
    int i;
    if ((safe_mod_func_int32_t_s_s((l_1626[4] = ((((~((safe_add_func_int64_t_s_s((l_1612 , ((safe_lshift_func_int8_t_s_u(((p_47 <= (safe_mod_func_uint32_t_u_u((((safe_add_func_int8_t_s_s((safe_sub_func_int32_t_s_s((+(safe_mod_func_int64_t_s_s(l_1624, (l_1625 ^= (((((l_1612 < 0x5273A92BL) & g_255) != p_43) & p_45) ^ g_532.f0))))), g_930)), p_43)) < p_44) || l_1625), p_46))) > g_254[0][0][0]), 5)) == p_47)), g_1072.f0)) , (-2L))) != p_44) < p_45) < l_1612)), l_1612)))
    { 
        union U1 l_1638 = {0UL};
        int32_t l_1641 = (-1L);
        int32_t l_1642[3];
        uint8_t l_1643[5] = {0xC9L,0xC9L,0xC9L,0xC9L,0xC9L};
        int i;
        for (i = 0; i < 3; i++)
            l_1642[i] = 0L;
        g_1578 = (safe_mod_func_uint64_t_u_u((l_1625 = (l_1638.f2 = (safe_rshift_func_int16_t_s_u((safe_add_func_uint16_t_u_u(((g_571 | (((safe_add_func_int32_t_s_s((safe_div_func_uint32_t_u_u((!(l_1638 , g_531.f0)), (((l_1626[3] = (((safe_add_func_uint16_t_u_u(l_1612, 8UL)) || g_539) || 0x78E36A60L)) > l_1638.f0) , p_44))), 0xC2227F9FL)) ^ 6UL) , p_44)) < l_1638.f0), l_1625)), 5)))), 0x3D7120DF0ED38B74LL));
        --l_1643[2];
        for (g_1578 = 0; (g_1578 <= (-21)); g_1578 = safe_sub_func_int16_t_s_s(g_1578, 6))
        { 
            int32_t l_1650 = 1L;
            for (l_1625 = (-19); (l_1625 == (-29)); l_1625 = safe_sub_func_int32_t_s_s(l_1625, 1))
            { 
                l_1642[1] = 0xD4BCCC01L;
                if (l_1650)
                    continue;
                if (g_198)
                    break;
            }
            for (g_480 = 0; (g_480 <= 1); g_480 += 1)
            { 
                int32_t l_1651 = 7L;
                int i, j;
                l_1642[1] &= g_913[(g_480 + 1)][g_480];
                l_1651 = 3L;
                return g_1652;
            }
        }
    }
    else
    { 
        uint32_t l_1653 = 1UL;
        int32_t l_1664 = 0x3630B783L;
        int32_t l_1667 = 0x4F86BE27L;
        int32_t l_1668 = 1L;
        int32_t l_1669 = 0x114B81BBL;
        int32_t l_1670 = 0L;
        int32_t l_1672 = 0x975DAF9BL;
        int32_t l_1675 = (-10L);
        int32_t l_1678[2];
        int32_t l_1682[5][4][1];
        int64_t l_1683 = 0L;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1678[i] = 0x9B0423E8L;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 4; j++)
            {
                for (k = 0; k < 1; k++)
                    l_1682[i][j][k] = 0L;
            }
        }
        l_1653--;
        for (g_255 = 0; (g_255 != 7); g_255 = safe_add_func_int16_t_s_s(g_255, 1))
        { 
            uint32_t l_1658 = 0x6F50DE48L;
            int32_t l_1666[3];
            uint8_t l_1684 = 0xCEL;
            int i;
            for (i = 0; i < 3; i++)
                l_1666[i] = 0x0BFA7759L;
            l_1658--;
            for (l_1653 = (-1); (l_1653 <= 15); l_1653 = safe_add_func_int8_t_s_s(l_1653, 1))
            { 
                int32_t l_1663 = 0xDA2572DFL;
                int32_t l_1665 = 0x9756B0B6L;
                int32_t l_1671 = 0x8698AE33L;
                int32_t l_1673 = 0x9D37EEFAL;
                int32_t l_1674 = 1L;
                int32_t l_1676 = 0xE1580D5BL;
                int32_t l_1677 = 0x5E59AD3DL;
                int64_t l_1679 = 0x42554AC41251B1B0LL;
                int32_t l_1680[3];
                int32_t l_1681 = 0xF912778EL;
                int i;
                for (i = 0; i < 3; i++)
                    l_1680[i] = 1L;
                l_1684++;
                g_340 |= (((((p_47 = l_1665) >= (l_1626[4] = ((g_56 , ((p_46 < (((safe_lshift_func_int16_t_s_s((-1L), p_45)) | l_1675) || p_43)) > 0xA373L)) != 0L))) == 65528UL) , p_43) ^ p_43);
            }
            if (l_1612)
                break;
        }
        g_117[3][0][2] = (((((safe_sub_func_int16_t_s_s((g_1652 , 8L), (((safe_mul_func_uint8_t_u_u(((g_781 <= (l_1624 > 4294967287UL)) ^ 9UL), l_1625)) <= 7UL) == p_43))) , g_539) , 9L) != g_1578) <= p_47);
    }
    return g_418;
}



static const int32_t  func_48(int32_t  p_49, uint32_t  p_50)
{ 
    int8_t l_59 = 0xC8L;
    int32_t l_1442 = 0x7CBB8860L;
    int32_t l_1450 = 1L;
    const union U1 l_1478 = {0x257BL};
    int32_t l_1494[5][3][2] = {{{8L,0x43B430AEL},{8L,8L},{0x43B430AEL,8L}},{{8L,0x43B430AEL},{8L,8L},{0x43B430AEL,8L}},{{8L,0x43B430AEL},{8L,8L},{0x43B430AEL,8L}},{{8L,0x43B430AEL},{8L,8L},{0x43B430AEL,8L}},{{8L,0x43B430AEL},{8L,8L},{0x43B430AEL,8L}}};
    int32_t l_1512 = 0x73E9D74BL;
    int64_t l_1513[1];
    uint32_t l_1571 = 4294967289UL;
    uint32_t l_1577 = 0x1364676BL;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1513[i] = (-10L);
lbl_1580:
    if (func_19(p_49, ((safe_div_func_uint16_t_u_u((l_59 && (l_59 | func_60(l_59))), p_50)) <= p_49), p_50, l_59))
    { 
        uint32_t l_1437 = 0x6C548B35L;
        int32_t l_1449 = (-2L);
        int32_t l_1484 = 0xEBBFEBB7L;
        int32_t l_1502 = 7L;
        int32_t l_1504 = 0x66C521C5L;
        int32_t l_1505 = (-5L);
        int32_t l_1508 = 0xC4320CEDL;
        int32_t l_1509 = 1L;
        int32_t l_1510 = 0x194EAE6EL;
        int32_t l_1511[3][2] = {{0x22D1B834L,0x22D1B834L},{0x22D1B834L,0x22D1B834L},{0x22D1B834L,0x22D1B834L}};
        uint32_t l_1514 = 0x16E4D799L;
        int i, j;
        if (((5UL > ((p_50 == (safe_rshift_func_int16_t_s_s((p_49 , (safe_add_func_int8_t_s_s((((l_1437 >= l_59) & l_59) ^ p_50), l_1437))), l_1437))) != l_59)) != 0L))
        { 
            uint32_t l_1447 = 0xCD6F3E07L;
            uint16_t l_1469 = 0x1AF5L;
            int32_t l_1487[1];
            int i;
            for (i = 0; i < 1; i++)
                l_1487[i] = 0x5CF8C4AEL;
            if ((safe_div_func_int64_t_s_s(((g_773 > g_340) || ((0x7CL < ((p_50 && g_1062[1][0].f0) , l_59)) || 0x55L)), p_50)))
            { 
                uint8_t l_1448 = 0x36L;
                l_1450 = (l_1449 = (((((((safe_mul_func_uint8_t_u_u((l_1442 |= 3UL), (safe_sub_func_int16_t_s_s(l_1437, ((safe_div_func_uint64_t_u_u((p_49 <= l_1447), 0x6F54437C6CEDC238LL)) > 0L))))) && l_1448) | p_49) | 9L) < p_50) || g_1072.f0) , g_808));
            }
            else
            { 
                uint16_t l_1460 = 0x7897L;
                int64_t l_1461 = (-1L);
                l_1450 |= ((p_49 , (safe_lshift_func_uint8_t_u_u(((((safe_mul_func_uint8_t_u_u((((0xCBDEL ^ (safe_div_func_int32_t_s_s(((g_322 = (((g_8 | (safe_rshift_func_uint16_t_u_s((~0x03CA8821L), g_710))) , l_1460) & l_1442)) == (-9L)), g_476))) , l_1461) > p_49), 1L)) | 0x343DL) <= 9L) ^ p_49), 5))) , g_455);
                return g_560;
            }
lbl_1493:
            l_1442 = (g_531.f2 = (l_1437 , ((safe_rshift_func_uint8_t_u_u((g_1464 , (safe_lshift_func_uint16_t_u_s((l_1437 != (safe_mul_func_int8_t_s_s(0x4EL, 0xCBL))), 3))), l_1469)) ^ 0x714CL)));
            if (((l_1449 && 0xA31A09A3L) | (++g_913[0][0])))
            { 
                uint32_t l_1475[1][1];
                int32_t l_1483 = 0x9A11CB38L;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_1475[i][j] = 0x6B1F08C8L;
                }
                l_1449 ^= (((+(l_1475[0][0] = (safe_rshift_func_int8_t_s_u((((l_1437 > ((((l_1437 || p_50) , (0L <= p_49)) >= p_50) || g_884[0][1][0])) ^ p_50) && g_532.f0), 2)))) != g_455) , l_1475[0][0]);
                l_1449 = ((l_1484 = ((g_571 > (l_1483 = ((!(!(l_1478 , (safe_add_func_uint64_t_u_u((safe_add_func_int16_t_s_s((((((0xD602L < (-7L)) >= l_1437) | 0x8356L) <= 1UL) | l_1447), g_322)), g_531.f2))))) > p_50))) == 0x0E40E50EL)) ^ l_1478.f0);
            }
            else
            { 
                uint32_t l_1488 = 0x91084E23L;
                l_1488 |= (1L <= (safe_rshift_func_int16_t_s_u((l_1484 = (((g_455 > 0xE9L) & (p_50 ^ 0xA6L)) > 0xAB8D158CL)), l_1487[0])));
                g_809 |= (safe_mul_func_uint16_t_u_u((p_50 < 0L), ((p_50 ^ (safe_lshift_func_int8_t_s_u(p_49, 3))) < l_1488)));
                if (g_476)
                    goto lbl_1493;
            }
        }
        else
        { 
            int8_t l_1495 = (-4L);
            int32_t l_1496 = 0xD2B183B3L;
            int32_t l_1497 = 0x9BC09808L;
            int32_t l_1498 = 1L;
            int32_t l_1499 = 0x7D3D3439L;
            int32_t l_1500 = (-6L);
            int32_t l_1501 = 0x6D353490L;
            int32_t l_1503 = 0x17C65E2AL;
            int32_t l_1506 = (-4L);
            int32_t l_1507[3][4] = {{0x458BF732L,0x458BF732L,0x458BF732L,0x458BF732L},{0x458BF732L,0x458BF732L,0x458BF732L,0x458BF732L},{0x458BF732L,0x458BF732L,0x458BF732L,0x458BF732L}};
            uint32_t l_1539 = 0xE44308A9L;
            int i, j;
            ++l_1514;
            for (g_88 = 11; (g_88 >= 15); ++g_88)
            { 
                l_1510 = (safe_lshift_func_int16_t_s_s((g_884[0][0][0] & 0xBEA6L), 11));
                if (g_781)
                    continue;
            }
            if (g_340)
                goto lbl_1580;
            if (l_1449)
            { 
                int64_t l_1521[4][3][4] = {{{(-5L),(-5L),(-2L),4L},{1L,0xA89024D011153D50LL,(-9L),4L},{0L,(-5L),1L,(-5L)}},{{(-10L),(-6L),0xEE246AB551D48AF0LL,0L},{(-2L),0x62201882F52CE110LL,0L,0xEED0A4C7287AFA6ALL},{0xA89024D011153D50LL,4L,0xEED0A4C7287AFA6ALL,(-2L)}},{{0xA89024D011153D50LL,0x450C2537A626AC63LL,0L,0L},{(-2L),(-2L),0xEE246AB551D48AF0LL,0x8F8E312C68792AD0LL},{(-10L),0xEE246AB551D48AF0LL,1L,(-6L)}},{{0L,(-5L),(-9L),1L},{1L,(-5L),(-2L),(-6L)},{(-5L),0xEE246AB551D48AF0LL,(-5L),0x8F8E312C68792AD0LL}}};
                int i, j, k;
                l_1521[0][1][3] ^= g_254[0][0][0];
            }
            else
            { 
                int8_t l_1532 = 1L;
                int32_t l_1551 = 1L;
                l_1532 ^= (+(safe_sub_func_int16_t_s_s((safe_div_func_uint16_t_u_u((((safe_lshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_s(p_49, 11)), g_8)) && ((((((g_532.f2 = 1L) & (safe_unary_minus_func_int8_t_s(g_884[0][0][0]))) & g_117[1][0][0]) , p_50) | l_59) && 7L)) > 0xB902487E5ED6906ELL), g_38)), 0x1BF6L)));
                g_809 = ((safe_rshift_func_uint8_t_u_u(((g_480 = (safe_add_func_uint64_t_u_u((safe_add_func_int16_t_s_s((l_1507[1][3] &= ((l_1539 = (l_1511[2][1] = l_1532)) || (safe_unary_minus_func_uint8_t_u((((safe_add_func_uint8_t_u_u((g_505 = (safe_rshift_func_int16_t_s_s(g_1464.f0, 2))), ((((l_1500 = ((safe_sub_func_uint32_t_u_u((safe_add_func_uint16_t_u_u((safe_add_func_int16_t_s_s(((l_1450 = (g_531 , (p_49 && p_50))) == l_1501), l_1495)), p_49)), l_1551)) >= p_50)) | l_1532) == l_1532) || 0x97L))) ^ l_1495) , l_1449))))), 65535UL)), p_49))) && g_418.f0), 2)) != 0x137FEB6A727D654BLL);
                l_1510 = g_930;
            }
        }
        l_1442 |= 0x24F2AC06L;
    }
    else
    { 
        const int32_t l_1566 = 0x485ECBFDL;
        for (g_418.f1 = 0; (g_418.f1 > 10); g_418.f1++)
        { 
            g_117[3][0][2] = g_539;
        }
        if ((safe_div_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((safe_add_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(p_49, ((safe_mul_func_int16_t_s_s((((safe_div_func_uint16_t_u_u(((l_1566 || ((safe_sub_func_int32_t_s_s(1L, ((((safe_add_func_uint16_t_u_u((l_1494[0][1][0] = (g_571 , l_1478.f0)), l_1566)) | g_418.f1) > g_476) || l_1571))) | (-1L))) == p_49), l_1566)) && p_49) , l_1566), 0x84C4L)) >= g_773))), l_1566)), g_809)), g_38)))
        { 
            int64_t l_1575 = 0L;
            int32_t l_1576[2][2][4] = {{{9L,0xD7BF0EC5L,0xD7BF0EC5L,9L},{0xD7BF0EC5L,9L,0xD7BF0EC5L,0xD7BF0EC5L}},{{9L,9L,0xCC558206L,9L},{9L,0xD7BF0EC5L,0xD7BF0EC5L,9L}}};
            int i, j, k;
            for (g_809 = 0; (g_809 >= 0); g_809 -= 1)
            { 
                int32_t l_1572 = 2L;
                if (g_539)
                    break;
                if (l_1572)
                    break;
                if (p_50)
                    continue;
            }
            l_1494[3][0][0] = l_1566;
            l_1576[0][0][0] = (~((safe_unary_minus_func_uint16_t_u(p_49)) < (g_531.f0 = (l_1575 == (-1L)))));
        }
        else
        { 
            const uint32_t l_1579 = 0x09FCBB22L;
            g_1578 = l_1577;
            return l_1579;
        }
    }
    for (l_1577 = (-27); (l_1577 < 21); ++l_1577)
    { 
        uint32_t l_1591 = 0UL;
        int32_t l_1592[2];
        int32_t l_1593 = 1L;
        int i;
        for (i = 0; i < 2; i++)
            l_1592[i] = (-8L);
        l_1593 = ((((((l_1442 ^= (g_781 & l_1494[1][0][1])) , 0xB5ABL) && (safe_div_func_int64_t_s_s((l_1494[3][0][0] |= (((l_1592[1] = (~(safe_rshift_func_uint8_t_u_u(((~(safe_add_func_uint8_t_u_u(((l_1591 | l_1450) || g_480), g_884[0][0][0]))) , 4UL), 7)))) == g_812) >= 65535UL)), p_50))) , p_49) && g_255) , p_49);
    }
    for (g_808 = 13; (g_808 == (-27)); g_808--)
    { 
        for (g_809 = 19; (g_809 != 5); g_809 = safe_sub_func_int32_t_s_s(g_809, 2))
        { 
            union U1 l_1606 = {1UL};
            for (l_1442 = 0; (l_1442 >= 0); l_1442 -= 1)
            { 
                l_1494[4][0][1] = (0x4A97C76FL == ((safe_lshift_func_uint8_t_u_u((((safe_add_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((safe_mod_func_int32_t_s_s((-1L), (((((g_895.f0 <= (((l_1606 = g_531) , 0x2D89L) != g_455)) & 0x7270L) >= 0x0C4D50FE198A84AFLL) , g_254[0][0][0]) , g_476))), 3)), l_1442)) , g_322) & l_1571), g_198)) >= 0x02CD78D3F4DBD9BCLL));
            }
        }
    }
    return g_571;
}



static union U1  func_51(int16_t  p_52)
{ 
    uint8_t l_53[5][1][3] = {{{0x00L,0x95L,0x00L}},{{0xF1L,0xC7L,0xF1L}},{{0x00L,0x95L,0x00L}},{{0xF1L,0xC7L,0xF1L}},{{0x00L,0x95L,0x00L}}};
    int i, j, k;
    l_53[2][0][1]--;
    return g_56;
}



static uint32_t  func_60(uint32_t  p_61)
{ 
    uint16_t l_62[3][1];
    int32_t l_67 = 0xE54FD57EL;
    int32_t l_78 = (-1L);
    int32_t l_79 = 0xA1BD053AL;
    union U1 l_1432 = {0xB97FL};
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_62[i][j] = 65535UL;
    }
    if ((l_78 = (((--l_62[2][0]) & (p_61 || ((safe_mul_func_uint8_t_u_u(p_61, (l_67 != (l_79 = ((safe_div_func_uint64_t_u_u(((safe_lshift_func_int16_t_s_u(((safe_rshift_func_uint8_t_u_u(func_74((++g_38), g_8, p_61), p_61)) || l_67), 7)) ^ 65535UL), g_8)) & p_61))))) <= 0UL))) != 3UL)))
    { 
        uint32_t l_98 = 18446744073709551615UL;
        int32_t l_1310 = 1L;
        for (l_79 = 0; (l_79 <= 0); l_79 += 1)
        { 
            uint8_t l_99 = 0x87L;
            int32_t l_103 = 0x13C509C0L;
            union U1 l_1304 = {0x8F70L};
            int32_t l_1315 = 0x2F2E59CDL;
            l_67 = ((((g_254[0][0][0] = (((g_56.f0--) || (safe_mul_func_int16_t_s_s(l_98, (((((func_74((func_74((l_99 = 4294967294UL), ((func_30((l_1304 = func_100(p_61, (g_88 <= l_103))), l_79) | g_808) ^ 18446744073709551614UL), g_8) , 0x1A9D1B70L), g_808, p_61) <= l_67) < 0xE068A95AL) & p_61) | 255UL) || p_61)))) , p_61)) != g_8) , 0x1FL) | 0x98L);
            if ((l_78 = g_781))
            { 
                uint8_t l_1305 = 1UL;
                l_1305++;
                l_1304.f2 = (((l_1310 |= (safe_add_func_int16_t_s_s(p_61, 0xA382L))) < (safe_mul_func_int8_t_s_s(0x6BL, (g_254[0][0][0] = (safe_lshift_func_int8_t_s_u(l_103, 6)))))) ^ g_913[0][0]);
                if (l_98)
                    continue;
            }
            else
            { 
                g_340 ^= ((g_812 = ((l_1315 , (safe_mul_func_int16_t_s_s((g_895.f0 >= 0x27946B75L), (g_913[2][1] |= 0x56F9L)))) & 0xC8DE965D29AA21A8LL)) >= p_61);
                if (p_61)
                    continue;
            }
            for (l_1315 = 0; (l_1315 <= 0); l_1315 += 1)
            { 
                int64_t l_1324[2];
                int i, j;
                for (i = 0; i < 2; i++)
                    l_1324[i] = 1L;
                g_340 = l_62[(l_79 + 2)][l_79];
                l_1310 ^= ((g_895.f0 , (l_78 = (((safe_mod_func_uint64_t_u_u((((safe_div_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s(1UL, l_79)) <= (l_1324[1] & 0x17FEB5D49CE87796LL)), p_61)) | g_884[1][0][0]) != 1L), l_79)) ^ g_892) || p_61))) && g_198);
            }
            for (g_532.f2 = 0; (g_532.f2 >= 0); g_532.f2 -= 1)
            { 
                return l_99;
            }
        }
    }
    else
    { 
        int64_t l_1342 = (-5L);
        for (g_812 = 0; (g_812 <= 29); ++g_812)
        { 
            int32_t l_1329 = 0x33EB9EC7L;
            g_340 = (safe_sub_func_int16_t_s_s(l_1329, (((g_254[0][0][0] |= (safe_mod_func_int64_t_s_s((((safe_sub_func_uint16_t_u_u(1UL, l_1329)) < ((0xB402L <= 0x3165L) , p_61)) || l_62[1][0]), 6L))) , g_254[0][0][2]) == 0xB351937E7B14034FLL)));
            for (g_322 = 2; (g_322 >= 0); g_322 -= 1)
            { 
                int32_t l_1344 = 0xF00197E2L;
                int32_t l_1345[4][4][3] = {{{5L,1L,1L},{0x02ECEA1AL,(-4L),1L},{9L,(-4L),0xA6605C89L},{0xC42869A7L,9L,4L}},{{0L,7L,(-4L)},{(-3L),0x02ECEA1AL,0xC42869A7L},{(-4L),1L,9L},{0L,0L,0x02ECEA1AL}},{{0L,(-4L),5L},{(-4L),0xA6605C89L,1L},{5L,0xC42869A7L,(-4L)},{2L,(-4L),1L}},{{4L,7L,5L},{0x02ECEA1AL,0x8B071F74L,0x02ECEA1AL},{(-3L),0x8B071F74L,9L},{9L,7L,0xC42869A7L}}};
                int32_t l_1346 = 6L;
                int i, j, k;
                l_1346 |= ((((safe_lshift_func_uint8_t_u_u((safe_add_func_int16_t_s_s((l_1345[3][0][0] = (safe_mul_func_uint16_t_u_u((l_1342 ^= (safe_lshift_func_int8_t_s_u(p_61, 1))), (l_1344 = (((l_62[2][0] , (g_808 = (func_51((~p_61)) , g_773))) != 6UL) && 0x881D971411CA7DA2LL))))), g_8)), g_505)) && p_61) , l_1329) > 0L);
            }
        }
    }
    if (((0xB0089DA9D8D8508ALL | g_773) <= ((safe_rshift_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_div_func_int16_t_s_s((g_476 = l_62[0][0]), (safe_add_func_int32_t_s_s((l_78 = l_67), 0xB2E5B40BL)))), 0x1BL)), p_61)) == 0x6D910906L)))
    { 
        int8_t l_1389 = 0xB3L;
        int32_t l_1390 = 0xDC9C6920L;
        int32_t l_1392[1];
        int i;
        for (i = 0; i < 1; i++)
            l_1392[i] = 0L;
        for (g_539 = (-30); (g_539 <= (-15)); g_539 = safe_add_func_int16_t_s_s(g_539, 4))
        { 
            uint16_t l_1391 = 0xAAFAL;
            int32_t l_1393 = 0xDF3CE328L;
            int32_t l_1394 = 0x2FFDF10AL;
            for (g_340 = 0; (g_340 <= 0); g_340 += 1)
            { 
                int8_t l_1359[3];
                int32_t l_1360 = 0xD53D50E2L;
                int i;
                for (i = 0; i < 3; i++)
                    l_1359[i] = 0x11L;
                if (p_61)
                    break;
                l_1360 = ((safe_rshift_func_uint16_t_u_u(l_1359[0], 4)) & l_62[1][0]);
                g_117[3][0][0] = (safe_sub_func_int8_t_s_s(((safe_add_func_int64_t_s_s((1L >= (((safe_mul_func_int16_t_s_s((((safe_add_func_int16_t_s_s(((((safe_mod_func_int64_t_s_s(((safe_mod_func_uint16_t_u_u(((((l_1393 = ((g_455 = (safe_mul_func_uint16_t_u_u(((safe_sub_func_uint16_t_u_u(((((safe_add_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(((l_1390 = (safe_rshift_func_uint8_t_u_u((((p_61 , ((safe_mul_func_uint8_t_u_u((g_505--), (5UL < ((l_1389 &= ((p_61 , 0L) <= 0xD1L)) == 0x8C4FL)))) | l_67)) && 0L) >= 0xC7L), p_61))) || l_1391), 0x0B23L)), p_61)) ^ l_1392[0]) != 0xF7L) , l_1391), g_892)) , l_79), 65534UL))) <= g_773)) != 0xAAL) == g_56.f0) != g_531.f0), l_1394)) , l_1392[0]), g_322)) == (-4L)) != (-5L)) > g_884[0][0][0]), p_61)) , p_61) ^ g_254[0][0][0]), l_1392[0])) < g_773) & g_808)), p_61)) , p_61), l_1392[0]));
            }
        }
    }
    else
    { 
        int32_t l_1401 = 0xF128B5E8L;
        for (g_340 = 2; (g_340 >= 0); g_340 -= 1)
        { 
            uint32_t l_1420 = 0x03EA4CD6L;
            if ((1L | ((g_254[0][0][0] == ((safe_lshift_func_int16_t_s_u(((safe_rshift_func_int8_t_s_s((safe_add_func_int16_t_s_s(0x107CL, (g_254[0][0][0] , l_1401))), p_61)) < l_1401), g_895.f0)) < g_773)) >= p_61)))
            { 
                uint32_t l_1408[2][1];
                int32_t l_1409[3][4][1] = {{{0xC5BD564BL},{0x3FE8A226L},{0xC5BD564BL},{0x3FE8A226L}},{{0xC5BD564BL},{0x3FE8A226L},{0xC5BD564BL},{0x3FE8A226L}},{{0xC5BD564BL},{0x3FE8A226L},{0xC5BD564BL},{0x3FE8A226L}}};
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_1408[i][j] = 0xB168D4D1L;
                }
                l_1409[1][2][0] = (l_67 = (safe_lshift_func_uint16_t_u_s((safe_sub_func_uint16_t_u_u((l_78 = (safe_mul_func_uint16_t_u_u(g_340, (((l_1408[1][0] | ((g_913[1][0] == (p_61 ^ 1L)) >= l_1408[0][0])) && p_61) == g_913[1][1])))), 0x983CL)), 12)));
            }
            else
            { 
                int64_t l_1410[5][3] = {{0x7C60384E4DC301A7LL,0x2C8FE166F3F2102FLL,0x0373FA8B9ADFF5ECLL},{0x7C60384E4DC301A7LL,0x7C60384E4DC301A7LL,0x2C8FE166F3F2102FLL},{0x42D43982265D5491LL,0x2C8FE166F3F2102FLL,0x2C8FE166F3F2102FLL},{0x2C8FE166F3F2102FLL,(-1L),0x0373FA8B9ADFF5ECLL},{0x42D43982265D5491LL,(-1L),0x42D43982265D5491LL}};
                int i, j;
                l_1410[3][2] = g_254[0][0][2];
            }
            l_79 = (g_809 = l_1401);
            for (g_781 = 0; (g_781 <= 2); g_781 += 1)
            { 
                int64_t l_1415 = (-7L);
                g_117[3][0][2] = (safe_add_func_int8_t_s_s((g_809 > ((safe_mod_func_int64_t_s_s(((g_812++) < (safe_add_func_int32_t_s_s((-8L), p_61))), l_1415)) > l_1401)), p_61));
                ++l_1420;
            }
        }
    }
    l_1432.f2 = ((safe_add_func_int8_t_s_s(((l_78 == ((safe_sub_func_int32_t_s_s((safe_div_func_uint32_t_u_u((!l_62[2][0]), g_1062[1][0].f0)), (((safe_rshift_func_int16_t_s_u(0x2AEEL, l_78)) , l_1432) , l_1432.f0))) == g_198)) , 0L), p_61)) <= 65535UL);
    return g_710;
}



static uint8_t  func_74(uint32_t  p_75, int64_t  p_76, uint32_t  p_77)
{ 
    uint64_t l_85 = 4UL;
    int32_t l_86 = 0x31B3DFA8L;
    int32_t l_87 = 0xB1B5B3A0L;
    for (p_76 = 0; (p_76 > (-3)); p_76 = safe_sub_func_int32_t_s_s(p_76, 4))
    { 
        uint32_t l_84 = 0UL;
        g_56.f2 = (1L >= func_30(func_51(l_84), l_85));
        return l_85;
    }
    g_88++;
    for (l_87 = 0; (l_87 >= (-13)); --l_87)
    { 
        uint32_t l_93 = 18446744073709551615UL;
        if (l_93)
            break;
    }
    return p_75;
}



static union U1  func_100(uint8_t  p_101, const uint16_t  p_102)
{ 
    uint32_t l_1210 = 0x1094198BL;
    int32_t l_1222 = 0x2F553F4FL;
    const union U1 l_1227 = {65530UL};
    int8_t l_1243 = 0xBAL;
    int32_t l_1260[4] = {(-1L),(-1L),(-1L),(-1L)};
    int i;
    if (((func_104(g_38, g_56) <= (safe_sub_func_int16_t_s_s((l_1210 && 1UL), p_102))) && 1UL))
    { 
lbl_1302:
        g_531.f2 = (safe_div_func_int8_t_s_s((p_102 & (g_532.f0 & p_101)), (safe_rshift_func_int8_t_s_s(((((((safe_rshift_func_uint16_t_u_s((safe_add_func_int8_t_s_s(((!p_101) , 0L), 254UL)), 9)) <= g_808) != 0x79553CA3L) >= 0x96L) & 65535UL) >= 0L), 3))));
        return g_532;
    }
    else
    { 
        uint32_t l_1242[3];
        int i;
        for (i = 0; i < 3; i++)
            l_1242[i] = 1UL;
        if (p_101)
        { 
            int64_t l_1239[1];
            int i;
            for (i = 0; i < 1; i++)
                l_1239[i] = 0x2137958188D7614ELL;
            l_1222 |= (g_808 != p_101);
            for (g_781 = 0; (g_781 >= 9); g_781 = safe_add_func_uint64_t_u_u(g_781, 2))
            { 
                uint16_t l_1238 = 0x1FFEL;
                int32_t l_1240 = 0xE78D7EAEL;
                l_1240 = (safe_lshift_func_int16_t_s_s(((((l_1227 , ((safe_rshift_func_int8_t_s_s(((((safe_rshift_func_uint16_t_u_s(((g_254[0][0][0] ^ (p_101 == (l_1238 |= ((safe_div_func_uint8_t_u_u(((((safe_mod_func_int32_t_s_s(((safe_sub_func_int16_t_s_s(g_340, g_571)) == p_101), g_8)) & 0x9CL) ^ 4294967290UL) > l_1222), g_254[0][0][0])) | g_254[0][0][0])))) , p_101), 0)) , g_884[0][0][0]) | g_505) > l_1239[0]), 1)) == 0xCE72F4F946AB05C8LL)) <= l_1222) , (-1L)) && l_1239[0]), g_88));
                if (p_101)
                    continue;
            }
        }
        else
        { 
            l_1243 = (!(l_1242[1] = p_101));
        }
        for (g_539 = 22; (g_539 == 23); g_539 = safe_add_func_uint8_t_u_u(g_539, 7))
        { 
            const uint8_t l_1248[4][5] = {{248UL,248UL,248UL,248UL,248UL},{248UL,248UL,248UL,248UL,248UL},{248UL,248UL,248UL,248UL,248UL},{248UL,248UL,248UL,248UL,248UL}};
            int i, j;
            l_1222 = ((((((g_38 = p_102) || ((g_1062[0][0] , p_101) <= ((safe_sub_func_uint32_t_u_u((g_913[2][0] , p_102), p_101)) > l_1222))) < l_1242[1]) == g_480) < g_322) > l_1248[3][2]);
        }
    }
    if ((safe_add_func_uint8_t_u_u(l_1210, (0x10L | ((func_111((((l_1222 = (safe_add_func_uint64_t_u_u((l_1243 > p_102), l_1222))) == p_102) > g_418.f0), g_198) , l_1210) && 5UL)))))
    { 
        int8_t l_1253 = 1L;
        int32_t l_1276 = (-4L);
        l_1253 ^= g_88;
        for (g_480 = 0; (g_480 <= 0); g_480 += 1)
        { 
            int8_t l_1256 = 0xD6L;
            uint32_t l_1265[5][3][4] = {{{0UL,0x6FD6A88EL,7UL,4294967295UL},{1UL,0xC8841641L,0xCC0930D1L,0x01BB6A4FL},{1UL,4294967294UL,7UL,4294967291UL}},{{0UL,0x01BB6A4FL,0UL,0UL},{0x6FD6A88EL,8UL,0x33B549B5L,0xC8841641L},{8UL,4294967294UL,4294967294UL,8UL}},{{0UL,1UL,0x6048EF62L,4294967295UL},{1UL,0UL,0x33B549B5L,0x6FD6A88EL},{1UL,0x23993D5AL,0xDAD17D79L,0x6FD6A88EL}},{{0UL,0UL,0UL,4294967295UL},{0xC8841641L,1UL,0xCC0930D1L,8UL},{4294967291UL,4294967294UL,4294967295UL,0xC8841641L}},{{0UL,8UL,0UL,0UL},{0UL,0x01BB6A4FL,0x33B549B5L,4294967291UL},{0x01BB6A4FL,4294967294UL,0x23993D5AL,0x01BB6A4FL}}};
            uint64_t l_1271 = 0x2EB94B5BFBDAA713LL;
            int32_t l_1297 = 0x055BA693L;
            int32_t l_1300 = (-1L);
            int16_t l_1301 = (-1L);
            int i, j, k;
            l_1260[2] &= ((safe_mod_func_int64_t_s_s(0xFB1B55B3816C3A92LL, ((((l_1256 , (1L >= ((safe_rshift_func_uint16_t_u_s((~0x259813F4EAA9A1ABLL), 3)) || (-6L)))) & l_1222) , 18446744073709551610UL) , 18446744073709551615UL))) && l_1256);
            g_532.f2 = (safe_lshift_func_int16_t_s_u(0L, (safe_lshift_func_int16_t_s_s(((((l_1265[3][0][1]++) && (~((safe_mod_func_int32_t_s_s((l_1276 = ((l_1271 , p_102) == ((safe_lshift_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(g_198, 0x1114171025F73B5BLL)), 7)) < l_1253))), l_1256)) | g_480))) | p_101) || l_1271), 15))));
            for (g_539 = 0; (g_539 >= 0); g_539 -= 1)
            { 
                int8_t l_1298 = 0x79L;
                int32_t l_1299 = 0xA014165CL;
                l_1300 = ((safe_rshift_func_uint16_t_u_u(0x4864L, 7)) & (safe_sub_func_uint32_t_u_u((safe_div_func_uint16_t_u_u(((-5L) || (1L == (l_1299 |= (((g_809 ^= (((safe_lshift_func_int16_t_s_s((safe_mod_func_int8_t_s_s((l_1297 ^= (safe_rshift_func_int8_t_s_u((l_1260[2] = (safe_mul_func_uint8_t_u_u((l_1276 = (safe_div_func_int32_t_s_s((((safe_mod_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_u((7L == p_102), g_198)), g_884[0][1][0])) != p_101) <= (-1L)), 0xEC55F781L))), g_532.f1))), 5))), g_781)), 11)) , 0xC62DFC6D8D889825LL) , l_1227.f0)) < (-5L)) >= l_1298)))), p_102)), p_102)));
                l_1301 = l_1297;
                if (g_532.f0)
                    continue;
            }
        }
        if (g_8)
            goto lbl_1302;
    }
    else
    { 
        union U1 l_1303 = {0x14CDL};
        return l_1303;
    }
    return g_532;
}



static int8_t  func_104(int64_t  p_105, union U1  p_106)
{ 
    uint32_t l_116[1][1];
    uint16_t l_1063 = 1UL;
    uint16_t l_1066 = 0xC29FL;
    uint16_t l_1073 = 0x9585L;
    int32_t l_1076 = (-9L);
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_116[i][j] = 18446744073709551614UL;
    }
lbl_1201:
    for (p_105 = 0; (p_105 < (-11)); p_105 = safe_sub_func_int32_t_s_s(p_105, 6))
    { 
        uint64_t l_114 = 0x6005BF03BE979E0FLL;
        int32_t l_115 = (-1L);
        union U1 l_1090 = {65533UL};
        uint8_t l_1097 = 1UL;
        uint32_t l_1144 = 0x52E48F59L;
        if ((safe_add_func_uint8_t_u_u((func_111((((-1L) || (0xEAC61C721796DE0DLL & (l_116[0][0] = (l_114 < (l_115 = 0x176CBFBCC8317453LL))))) , p_106.f0), l_114) , l_1063), p_105)))
        { 
            int32_t l_1069 = (-9L);
            int32_t l_1092 = 0x4B25571EL;
            l_1073 = (safe_lshift_func_uint8_t_u_s(((l_1066 < (safe_div_func_uint8_t_u_u((l_1069 == (((g_322 = (g_532.f0 ^ (g_1072 , p_105))) > 0L) >= p_105)), g_812))) , l_1063), 1));
            for (g_532.f1 = (-29); (g_532.f1 != (-5)); ++g_532.f1)
            { 
                uint8_t l_1077 = 0xC1L;
                --l_1077;
            }
            if (((l_1066 , (g_930 = g_322)) != g_480))
            { 
                uint8_t l_1091 = 0xBEL;
                l_1092 ^= (l_115 ^= (safe_rshift_func_uint16_t_u_u((safe_div_func_int32_t_s_s((p_106.f0 ^ 0x04C1587AB201A94CLL), (p_106.f0 && (safe_sub_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((((safe_lshift_func_uint16_t_u_u(((l_1090 , 0x878C7CAAL) , p_105), g_254[0][0][2])) != g_56.f0) != l_1069), l_1091)), p_106.f0))))), g_812)));
                g_340 ^= (-9L);
                return l_1076;
            }
            else
            { 
                int8_t l_1098 = 1L;
                p_106.f2 = g_808;
                l_115 = (p_106.f2 = (safe_mod_func_int64_t_s_s(g_418.f0, (((safe_mod_func_uint32_t_u_u((((((1UL == l_1097) | ((--g_812) <= (((g_322 = (((safe_mod_func_int32_t_s_s(((safe_lshift_func_uint8_t_u_s((((l_1076 ^= (((safe_lshift_func_int16_t_s_s((safe_div_func_uint8_t_u_u(((((((p_105 , p_106.f1) <= p_106.f1) < g_773) , g_476) || g_781) == 0x1931L), 0xA8L)), p_105)) <= p_105) , g_539)) , g_930) && p_106.f1), 1)) < 0xC77CEDD2L), 0x1424A7D9L)) != 1L) , 0x6148CD10CEC014E5LL)) && p_106.f2) < 5UL))) >= 1L) > l_1098) | 0xFEFCA54EL), l_1092)) , 1L) || p_106.f1))));
                return p_106.f1;
            }
        }
        else
        { 
            int16_t l_1143 = 0x0463L;
            int32_t l_1145 = 0L;
            int32_t l_1146 = 0L;
            for (g_531.f2 = 0; (g_531.f2 != 3); g_531.f2 = safe_add_func_uint8_t_u_u(g_531.f2, 3))
            { 
                uint32_t l_1142 = 0x44F178F4L;
                g_117[1][3][0] = ((safe_mul_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_u(((safe_add_func_int16_t_s_s(g_1062[1][0].f0, (-10L))) & (safe_add_func_uint32_t_u_u((g_531.f2 & (safe_lshift_func_int8_t_s_u((+((((safe_mul_func_uint8_t_u_u(((safe_sub_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((l_1145 = (safe_rshift_func_int8_t_s_s(((safe_sub_func_int64_t_s_s((l_1143 ^= ((safe_sub_func_uint32_t_u_u(((safe_sub_func_int64_t_s_s((l_1142 = (safe_mod_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_u(0L, g_781)) || 0x74F7L), g_340))), l_115)) < 0xD5D3B2BAL), 4294967292UL)) ^ l_1076)), g_88)) , l_1144), 5))), g_781)), l_1066)) , p_105), 1L)) && l_1097) , p_105) ^ 0x3B5BL)), 3))), l_1146))), g_8)), 0x86L)) | p_106.f0), 0xA8B6L)) ^ l_1146);
                g_117[2][0][2] = g_322;
                p_106.f2 = (safe_sub_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_s(0xA0L, (((-1L) <= (1L >= (safe_sub_func_int8_t_s_s(l_1145, 0x6BL)))) >= 0x73F1L))), p_105));
            }
        }
    }
lbl_1205:
    for (g_38 = 0; (g_38 <= 1); g_38 += 1)
    { 
        uint64_t l_1171[4];
        int32_t l_1192 = 0xCA8B0524L;
        int i;
        for (i = 0; i < 4; i++)
            l_1171[i] = 0x7A7235D7BF56859ELL;
        for (g_88 = 0; (g_88 <= 2); g_88 += 1)
        { 
            uint32_t l_1172 = 0x80CFD180L;
            int32_t l_1173 = (-3L);
            uint16_t l_1191 = 9UL;
            for (g_255 = 0; (g_255 <= 0); g_255 += 1)
            { 
                int32_t l_1153 = (-3L);
                int i, j, k;
                l_1153 |= (g_117[(g_255 + 1)][(g_255 + 3)][g_38] < g_884[g_255][g_38][g_255]);
                g_809 = (safe_sub_func_uint64_t_u_u((!(safe_mul_func_int16_t_s_s(g_913[g_88][g_38], (safe_div_func_int8_t_s_s(((safe_mod_func_uint16_t_u_u(((((safe_add_func_uint64_t_u_u(((safe_div_func_int16_t_s_s((g_761 = (safe_mod_func_uint16_t_u_u((((((g_884[1][1][0] && (safe_rshift_func_uint8_t_u_u(((-1L) == (0x09L | l_1171[0])), g_88))) <= p_106.f0) | p_105) > 0xD21CC807L) , g_895.f0), g_505))), p_106.f0)) ^ l_1172), p_106.f0)) != l_1173) < p_105) , p_105), g_8)) || 0x0BBBL), 1UL))))), 3UL));
                if (g_476)
                    goto lbl_1205;
                g_340 &= l_1076;
            }
            for (g_531.f1 = 0; (g_531.f1 >= 0); g_531.f1 -= 1)
            { 
                int16_t l_1190 = 0xF053L;
                g_117[1][1][1] = (((safe_sub_func_int8_t_s_s((func_51(g_56.f0) , ((safe_add_func_uint64_t_u_u(p_105, g_761)) <= g_892)), p_105)) != (-1L)) > 18446744073709551615UL);
                l_1173 = (safe_mul_func_int8_t_s_s((safe_div_func_int64_t_s_s((((~(((safe_sub_func_int8_t_s_s(((g_255 = ((~l_1076) ^ (((0xC66B73C9L > ((g_480 = (0xE42E8FB08160B5AALL < (((safe_mod_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u(l_1171[2], g_455)), 4L)) <= p_105) == l_1171[0]))) , l_1190)) , g_480) < 0L))) , l_1073), l_1191)) , 18446744073709551611UL) | l_1171[0])) || l_1063) >= p_105), g_930)), l_1191));
            }
        }
        for (g_539 = 0; (g_539 <= 0); g_539 += 1)
        { 
            int32_t l_1195 = 0xA8284225L;
            int32_t l_1200 = 8L;
            for (p_106.f2 = 0; (p_106.f2 >= 0); p_106.f2 -= 1)
            { 
                l_1192 = g_255;
                l_1200 = ((g_809 <= (((((safe_add_func_int32_t_s_s((l_1195 = g_761), (safe_sub_func_int16_t_s_s((g_88 <= (safe_mod_func_int64_t_s_s((((g_455 & 0x0725L) >= p_106.f1) != 0L), g_560))), p_106.f2)))) <= g_913[2][1]) || p_106.f0) && 0xAFL) | l_1200)) , p_105);
                if (g_532.f0)
                    goto lbl_1201;
            }
            g_117[0][3][0] = (l_1076 = ((g_532.f0++) >= g_571));
            for (g_56.f0 = 0; (g_56.f0 <= 0); g_56.f0 += 1)
            { 
                int8_t l_1204 = 0x3DL;
                return l_1204;
            }
        }
    }
    g_531.f2 = (l_116[0][0] & ((safe_lshift_func_int16_t_s_u(0x03E1L, 10)) != l_1066));
    return p_105;
}



static union U0  func_111(int32_t  p_112, uint32_t  p_113)
{ 
    uint64_t l_118 = 0UL;
    uint32_t l_1034[2][5][1] = {{{3UL},{8UL},{3UL},{8UL},{3UL}},{{8UL},{3UL},{8UL},{3UL},{8UL}}};
    const uint64_t l_1036[1] = {1UL};
    int i, j, k;
    --l_118;
    if (g_8)
    { 
        p_112 |= p_113;
    }
    else
    { 
        uint8_t l_125 = 0x7CL;
        int32_t l_126 = 0xC24A879AL;
        uint64_t l_1037 = 0xB191CC9C650DE2F4LL;
        for (p_112 = 21; (p_112 == 27); p_112 = safe_add_func_int64_t_s_s(p_112, 7))
        { 
            uint32_t l_1033 = 0x04C6B9BDL;
            l_126 = (l_125 = (safe_lshift_func_uint8_t_u_s((g_88 ^= 247UL), p_113)));
            l_126 = (safe_sub_func_uint64_t_u_u((safe_div_func_int32_t_s_s((((safe_mul_func_int16_t_s_s(((g_117[1][2][2] , (func_74(g_38, ((l_1033 = func_133((safe_lshift_func_int16_t_s_s(g_88, (safe_unary_minus_func_uint16_t_u(g_38)))), g_88, g_8, p_113)) > p_113), l_1034[0][1][0]) || 0xD4D1A1D6763BF809LL)) | 0xB29F6774L), 1UL)) , g_1035) , g_480), l_1036[0])), l_1037));
        }
        for (g_56.f0 = 0; (g_56.f0 == 26); g_56.f0++)
        { 
            int32_t l_1056[3];
            int i;
            for (i = 0; i < 3; i++)
                l_1056[i] = (-1L);
            p_112 = (safe_div_func_uint64_t_u_u((safe_add_func_uint64_t_u_u(((safe_sub_func_uint64_t_u_u((l_1036[0] , (safe_mul_func_uint8_t_u_u((l_126 ^= (++g_198)), (g_812 |= (safe_mul_func_uint16_t_u_u(((safe_sub_func_uint64_t_u_u(l_1034[0][1][0], ((safe_mul_func_uint8_t_u_u((p_113 <= g_913[0][0]), l_1056[0])) , 0x727783D4E66103D7LL))) , 0UL), g_117[3][0][2])))))), g_761)) , p_113), 1UL)), p_112));
        }
    }
    for (g_38 = 0; (g_38 <= 58); g_38 = safe_add_func_uint32_t_u_u(g_38, 4))
    { 
        uint32_t l_1059 = 0xB904B542L;
        l_1059++;
    }
    return g_1062[1][0];
}



static uint8_t  func_133(int8_t  p_134, uint32_t  p_135, uint32_t  p_136, int8_t  p_137)
{ 
    uint32_t l_141 = 0xF23DFB53L;
    int32_t l_142 = (-2L);
    int64_t l_171 = 0x16568BFC0376B33BLL;
    int32_t l_172 = 4L;
    union U1 l_178 = {1UL};
    int32_t l_999 = 0x04CB3452L;
    if (func_74(((l_172 ^= ((l_142 = (((-1L) ^ 0xDC65F552L) , l_141)) != (safe_div_func_uint32_t_u_u(func_19((func_145(g_117[3][0][2], g_88, g_88, p_137) > 1UL), l_141, l_141, p_134), l_171)))) <= g_88), l_171, l_141))
    { 
        int32_t l_173 = (-2L);
        l_142 = (g_38 < (l_172 &= 0UL));
        l_173 = 0L;
    }
    else
    { 
        const uint64_t l_190 = 18446744073709551615UL;
        int32_t l_983 = 1L;
        int32_t l_985 = 0xDF66ABBDL;
        if (g_38)
        { 
            int32_t l_174 = (-1L);
            uint64_t l_955 = 1UL;
            int32_t l_986[5][1][3];
            uint32_t l_990 = 0xCB7AC97EL;
            int i, j, k;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 3; k++)
                        l_986[i][j][k] = 1L;
                }
            }
lbl_175:
            g_117[3][0][2] = (l_174 , (-6L));
            if (g_56.f0)
            { 
                union U1 l_179 = {0x4CE7L};
                if (l_141)
                    goto lbl_175;
                l_174 = (safe_sub_func_int8_t_s_s((p_137 |= ((func_30((l_179 = l_178), ((g_117[3][0][2] & (safe_add_func_uint64_t_u_u((((((safe_mod_func_int16_t_s_s(p_134, (safe_rshift_func_int8_t_s_u(((((g_56.f0 = (((safe_div_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u(g_56.f0, g_56.f0)), p_135)) <= g_88) != g_88)) , l_172) || g_8) == g_8), g_38)))) ^ 5UL) ^ l_190) || l_190) == 7UL), g_38))) | g_8)) , l_171) >= g_8)), g_8));
            }
            else
            { 
                int64_t l_197 = 2L;
                int32_t l_982 = (-1L);
                int32_t l_984 = 0x3098A5FFL;
                int32_t l_987 = (-1L);
                int32_t l_988[5];
                int32_t l_989[3][1][3] = {{{0xB4CD4F78L,0xB4CD4F78L,0xB4CD4F78L}},{{0xBE310FB8L,0xBE310FB8L,0xBE310FB8L}},{{0xB4CD4F78L,0xB4CD4F78L,0xB4CD4F78L}}};
                int i, j, k;
                for (i = 0; i < 5; i++)
                    l_988[i] = 3L;
                l_982 = (g_56.f0 > func_191(func_19(((++g_198) & l_142), (((func_19(((((func_201(l_190, g_117[3][0][0], p_137, p_137) == l_955) ^ (-1L)) == 0x979732D15E9CF148LL) , p_136), p_137, g_38, p_137) == p_136) > l_955) , 0x4DEBAC6CL), g_38, p_134), p_135, l_197, l_190, p_134));
                ++l_990;
                return l_174;
            }
            for (g_255 = 0; (g_255 == 25); g_255 = safe_add_func_uint16_t_u_u(g_255, 8))
            { 
                return g_773;
            }
        }
        else
        { 
            g_809 = (g_913[0][0] >= (l_142 = (p_136 | l_190)));
        }
    }
    for (g_480 = 0; (g_480 < 45); g_480 = safe_add_func_int8_t_s_s(g_480, 3))
    { 
        int8_t l_1021[1];
        int32_t l_1032 = 0xAB618877L;
        int i;
        for (i = 0; i < 1; i++)
            l_1021[i] = 0x9FL;
        l_172 |= (safe_sub_func_int32_t_s_s((((g_913[1][0] = 65535UL) | (0x47DFL || (p_137 > g_322))) >= l_999), l_999));
        l_178.f2 = (safe_mul_func_int16_t_s_s((((safe_lshift_func_uint8_t_u_u(p_135, p_137)) , (safe_add_func_uint32_t_u_u(((safe_unary_minus_func_uint32_t_u((safe_rshift_func_uint8_t_u_s((safe_mod_func_int16_t_s_s((safe_add_func_int16_t_s_s((safe_mod_func_uint64_t_u_u(((safe_rshift_func_uint16_t_u_u((g_532.f0++), (safe_div_func_int8_t_s_s((0x3E7FL && (0x61BDA69DL | g_254[0][0][0])), p_136)))) ^ l_172), g_254[0][0][0])), l_1021[0])), p_134)), 5)))) & g_117[3][0][2]), g_761))) , l_1021[0]), 65533UL));
        l_1032 &= ((safe_mul_func_int16_t_s_s((((safe_lshift_func_int16_t_s_s(((safe_mul_func_int16_t_s_s((p_134 != (p_136 < (safe_rshift_func_uint16_t_u_u((g_88 == ((safe_lshift_func_uint16_t_u_s((g_56.f0 |= g_781), 3)) <= 18446744073709551615UL)), l_1021[0])))), l_171)) & l_171), p_135)) <= p_137) != 18446744073709551614UL), p_137)) > g_884[0][0][0]);
    }
    l_178.f2 = g_809;
    return l_172;
}



static uint64_t  func_145(int32_t  p_146, uint16_t  p_147, uint32_t  p_148, int8_t  p_149)
{ 
    int8_t l_150 = 8L;
    int32_t l_151 = (-3L);
    int32_t l_152 = 0L;
    int32_t l_153 = 0L;
    int32_t l_154 = 2L;
    int32_t l_155 = 0L;
    int32_t l_156 = 1L;
    int32_t l_157 = 0xB5B55C24L;
    int32_t l_158 = 0xE665D24BL;
    int32_t l_159 = 0x66949726L;
    int32_t l_160 = 3L;
    int32_t l_161 = 0x4074BD28L;
    int32_t l_162 = 0x6E77E331L;
    int32_t l_163 = 0x97B4F3ECL;
    int32_t l_164 = (-7L);
    int32_t l_165 = 0xF2ED6A3EL;
    int32_t l_166 = 0xF3587EAAL;
    int32_t l_167 = 0x84D86666L;
    uint16_t l_168[2][5] = {{0x9BC9L,0x2A3DL,0x1114L,0x1114L,0x2A3DL},{0x9BC9L,0x2A3DL,0x1114L,0x1114L,0x2A3DL}};
    int i, j;
    l_168[0][1]++;
    return g_38;
}



static uint16_t  func_191(const uint8_t  p_192, int32_t  p_193, int64_t  p_194, uint32_t  p_195, uint32_t  p_196)
{ 
    int64_t l_965 = 7L;
    int32_t l_966 = (-5L);
    int32_t l_967[4];
    int32_t l_980 = 0xC6EEB218L;
    int32_t l_981 = (-5L);
    int i;
    for (i = 0; i < 4; i++)
        l_967[i] = 0x869AAAC0L;
    l_981 ^= (safe_mod_func_uint32_t_u_u(((((safe_sub_func_int16_t_s_s((safe_mul_func_int8_t_s_s((safe_sub_func_int32_t_s_s((!((++g_913[1][0]) & (safe_sub_func_int8_t_s_s((-4L), 5L)))), ((safe_sub_func_uint64_t_u_u((l_980 = ((l_966 = (l_967[1] = (0x34L > (safe_rshift_func_int16_t_s_s((((((p_194 = ((safe_rshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(((4294967295UL & 0xA956B6C8L) == l_966), p_194)), 1)) > l_967[1])) ^ 0x858231E1530D80E1LL) <= g_418.f0) || p_193) > p_192), 11))))) != 0x4F55L)), (-2L))) > p_193))), g_198)), l_965)) || l_966) ^ 0xC7L) > 4294967287UL), 0xE74F78E5L));
    return p_192;
}



static uint64_t  func_201(int16_t  p_202, uint16_t  p_203, int32_t  p_204, const int32_t  p_205)
{ 
    int16_t l_206 = 0x35E0L;
    int16_t l_207 = (-1L);
    int32_t l_208 = 0xE2F7C884L;
    int32_t l_209 = (-10L);
    int32_t l_212 = 9L;
    int32_t l_213 = (-2L);
    int32_t l_216 = (-2L);
    int32_t l_217 = 0x5E6A0804L;
    int32_t l_220 = (-4L);
    int32_t l_221[1][4][5] = {{{1L,0xE80CA6B3L,(-1L),(-1L),0xE80CA6B3L},{1L,0xE80CA6B3L,(-1L),(-1L),0xE80CA6B3L},{1L,0xE80CA6B3L,(-1L),(-1L),0xE80CA6B3L},{1L,0xE80CA6B3L,(-1L),0xE80CA6B3L,0xA0D05BA9L}}};
    uint8_t l_225 = 0UL;
    int64_t l_228 = 0x989E602455DEC445LL;
    int32_t l_230 = 0x4B8F7622L;
    uint32_t l_231 = 0x8781EB0BL;
    int i, j, k;
    l_208 = func_145((l_206 & g_117[1][2][2]), g_38, g_8, l_207);
    for (g_88 = 0; (g_88 <= 2); g_88 += 1)
    { 
        int8_t l_210 = 0x52L;
        int32_t l_211 = 1L;
        int32_t l_214 = 0xDD023E04L;
        int32_t l_215 = 0xED3489FCL;
        int32_t l_218 = 0L;
        int32_t l_219 = 1L;
        int32_t l_222 = 0xE96879FCL;
        int32_t l_223[4] = {0x86C0DB86L,0x86C0DB86L,0x86C0DB86L,0x86C0DB86L};
        int32_t l_224 = 1L;
        int32_t l_229 = 0xACA34AA7L;
        int i;
        l_225++;
        l_231--;
        for (p_203 = 0; (p_203 <= 2); p_203 += 1)
        { 
            uint8_t l_234[5][2][2] = {{{255UL,255UL},{255UL,0xFAL}},{{0x2CL,1UL},{0xFAL,1UL}},{{0x2CL,0xFAL},{255UL,255UL}},{{255UL,0xFAL},{0x2CL,1UL}},{{0xFAL,1UL},{0x2CL,0xFAL}}};
            int i, j, k;
            for (l_213 = 2; (l_213 >= 0); l_213 -= 1)
            { 
                int i, j, k;
                g_117[(g_88 + 1)][l_213][l_213] = g_117[(g_88 + 1)][(g_88 + 1)][l_213];
            }
            l_234[0][1][0]++;
            for (p_204 = 2; (p_204 >= 0); p_204 -= 1)
            { 
                int8_t l_256 = (-9L);
                int i, j, k;
                g_117[p_204][g_88][g_88] = ((func_237((p_202 ^ ((safe_mul_func_uint8_t_u_u((((safe_add_func_uint64_t_u_u((((((g_254[0][0][0] |= (((func_247(func_51(p_202), func_145(l_234[4][0][1], l_217, g_8, g_56.f0), g_56.f0, g_56, p_205) | 1L) & 0x2F57L) & g_38)) , g_254[0][0][0]) || l_234[4][1][0]) , 0x1C1F154393810D71LL) && g_8), g_56.f0)) && 0xC1L) , g_254[0][0][1]), l_234[2][0][1])) | l_234[0][1][0])), l_207, g_255, l_256, p_202) && l_229) | g_809);
                if (p_203)
                    break;
            }
        }
    }
    return g_254[0][0][0];
}



static int16_t  func_237(uint32_t  p_238, int16_t  p_239, int16_t  p_240, int64_t  p_241, int8_t  p_242)
{ 
    int64_t l_257 = 1L;
    int32_t l_258[5];
    int32_t l_259 = 9L;
    int16_t l_260 = 7L;
    uint8_t l_261 = 0x56L;
    uint64_t l_272[1];
    uint8_t l_288[2][5];
    int i, j;
    for (i = 0; i < 5; i++)
        l_258[i] = 0x4CF41705L;
    for (i = 0; i < 1; i++)
        l_272[i] = 18446744073709551615UL;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
            l_288[i][j] = 0UL;
    }
    l_261++;
    for (l_260 = 0; (l_260 <= 2); l_260 += 1)
    { 
        uint64_t l_273 = 0x45919A834AAA41BELL;
        g_117[1][1][1] &= g_88;
        for (p_238 = 0; (p_238 <= 2); p_238 += 1)
        { 
            if (l_261)
                break;
            for (p_239 = 0; (p_239 <= 0); p_239 += 1)
            { 
                int i, j, k;
                g_117[p_238][p_238][l_260] = (safe_lshift_func_int16_t_s_s((safe_div_func_int8_t_s_s((((((safe_rshift_func_int8_t_s_u(0L, (safe_rshift_func_int8_t_s_u((-10L), 6)))) || ((func_19(g_117[(l_260 + 1)][l_260][(p_239 + 1)], l_258[l_260], l_272[0], g_88) < 1UL) , p_238)) , 1L) ^ l_258[2]) > g_38), l_258[l_260])), g_255));
                l_273++;
            }
            for (l_257 = 0; (l_257 <= 2); l_257 += 1)
            { 
                int i, j, k;
                return g_117[(l_257 + 1)][(l_260 + 1)][l_257];
            }
        }
    }
    for (p_238 = 0; (p_238 <= 0); p_238 += 1)
    { 
        int32_t l_289 = 0x24A0B941L;
        const uint32_t l_953 = 4294967287UL;
        int i;
        l_289 = (+((safe_sub_func_int8_t_s_s(((safe_add_func_int16_t_s_s((+(safe_add_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s(((safe_add_func_uint32_t_u_u(((l_272[p_238] != l_272[p_238]) , p_242), (g_254[0][0][1] & l_258[3]))) != p_241), l_272[p_238])), p_242))), 9UL)) >= p_238), g_117[0][0][0])) != l_288[0][2]));
        for (p_241 = 0; (p_241 <= 0); p_241 += 1)
        { 
            int8_t l_292[3][2][5] = {{{1L,0x2EL,0x2EL,1L,0x2EL},{0xF4L,0xF4L,1L,0xF4L,0xF4L}},{{0x2EL,1L,0x2EL,0x2EL,1L},{0xF4L,3L,3L,0xF4L,3L}},{{1L,1L,1L,1L,1L},{3L,0xF4L,3L,3L,0xF4L}}};
            int i, j, k;
            for (p_239 = 0; (p_239 <= 0); p_239 += 1)
            { 
                union U1 l_302 = {65535UL};
                l_292[1][0][0] = ((2UL <= 18446744073709551615UL) != ((safe_sub_func_int64_t_s_s((l_272[0] , ((p_240 , g_254[0][0][0]) == 1UL)), 0x825D7338BB7738A4LL)) != 5UL));
                l_258[0] = (0xA146DEBDL | (safe_rshift_func_uint16_t_u_u(func_295((safe_rshift_func_int16_t_s_s(p_238, 3)), l_302, ((0L == 0x504C168BL) , p_238), l_272[p_238]), l_289)));
            }
        }
        for (p_240 = 0; (p_240 <= 0); p_240 += 1)
        { 
            uint32_t l_952 = 1UL;
            uint8_t l_954 = 0x17L;
            if (g_808)
                break;
            l_289 = (((((safe_mod_func_int8_t_s_s(p_239, (safe_sub_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(((safe_mul_func_int16_t_s_s((safe_add_func_uint16_t_u_u((((safe_rshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u(g_532.f0, 2)), (((p_238 , l_272[p_238]) <= p_241) & p_241))) || p_239) != l_952), 0x087DL)), p_241)) || 0xA1L), g_761)) > l_953), l_258[1])))) != 0xDAB8L) > p_238) , l_954) >= 0x31L);
        }
    }
    return p_239;
}



static uint32_t  func_247(union U1  p_248, uint32_t  p_249, int32_t  p_250, const union U1  p_251, int8_t  p_252)
{ 
    uint64_t l_253 = 18446744073709551610UL;
    l_253 = p_248.f0;
    return g_38;
}



static uint16_t  func_295(int32_t  p_296, union U1  p_297, int8_t  p_298, uint32_t  p_299)
{ 
    int8_t l_320[5][1][5] = {{{8L,8L,0xD4L,0xD4L,8L}},{{1L,(-4L),1L,(-4L),1L}},{{8L,0xD4L,0xD4L,8L,8L}},{{0L,(-4L),0L,(-4L),0L}},{{8L,8L,0xD4L,0xD4L,8L}}};
    int32_t l_323 = 1L;
    int32_t l_328 = 0x2B56F046L;
    int32_t l_329[2];
    int16_t l_333 = 0x6737L;
    int32_t l_338[2];
    int8_t l_935[5];
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_329[i] = 0L;
    for (i = 0; i < 2; i++)
        l_338[i] = 0L;
    for (i = 0; i < 5; i++)
        l_935[i] = 0x95L;
    for (g_255 = 21; (g_255 != 3); g_255--)
    { 
        int8_t l_305[4][1][1];
        uint16_t l_321[2][4] = {{1UL,1UL,1UL,1UL},{1UL,1UL,1UL,1UL}};
        int32_t l_327 = 8L;
        int32_t l_330 = (-1L);
        int32_t l_331 = 0x8116E444L;
        int32_t l_332 = 0x9D08F030L;
        int32_t l_334 = (-1L);
        int32_t l_335 = 0x169D787DL;
        int32_t l_336[5][3] = {{(-4L),(-4L),(-4L)},{(-9L),(-9L),(-9L)},{(-4L),(-4L),(-4L)},{(-9L),(-9L),(-9L)},{(-4L),(-4L),(-4L)}};
        uint64_t l_341 = 18446744073709551611UL;
        const uint32_t l_361 = 0x03292C47L;
        uint8_t l_362 = 0x66L;
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_305[i][j][k] = 0L;
            }
        }
        if (l_305[0][0][0])
        { 
            int64_t l_306 = 0xDAC667A19EBCAD0BLL;
            p_297.f2 = l_306;
            g_117[1][3][0] = (~(safe_sub_func_int64_t_s_s((safe_mod_func_int64_t_s_s((0x2C7BL ^ ((g_322 = func_19(((((((safe_mod_func_int64_t_s_s(((((l_320[2][0][3] ^= (safe_mul_func_int16_t_s_s(l_306, (p_297.f0 || (safe_sub_func_int16_t_s_s((safe_sub_func_int32_t_s_s(((func_247(g_56, g_254[0][0][0], p_297.f0, g_56, p_297.f1) > g_88) , p_299), 0x531CCCDEL)), (-1L))))))) != 0x4EL) < 1UL) || l_320[2][0][3]), 1UL)) == p_297.f1) == l_321[1][3]) <= p_297.f2) < 0UL) != 0UL), l_306, l_305[0][0][0], g_38)) == 0x8B616A7AL)), 0xDC7F051BE4F24208LL)), 0x0D9C3EBA553A1973LL)));
        }
        else
        { 
            uint32_t l_324 = 0x6F106E56L;
            int32_t l_337 = 2L;
            int32_t l_339[3][4] = {{0xE1792921L,0x584E0663L,0x584E0663L,0xE1792921L},{0x584E0663L,0xE1792921L,0x584E0663L,0x584E0663L},{0xE1792921L,0xE1792921L,0xA33A07E6L,0xE1792921L}};
            union U1 l_346 = {0xD5C5L};
            int i, j;
            l_324++;
            l_341--;
            for (p_299 = 0; (p_299 <= 15); p_299 = safe_add_func_uint32_t_u_u(p_299, 2))
            { 
                g_930 |= (((((l_329[0] ^= func_145(((g_38 , func_247(l_346, ((safe_div_func_int32_t_s_s(func_349((((g_781 |= (((safe_mul_func_uint64_t_u_u(p_296, (func_356(l_361, l_362, g_322, g_340) < p_299))) ^ g_773) >= 0x01L)) > 0UL) < 0x1918L), g_88, g_88, g_38), g_809)) && l_339[0][2]), g_38, p_297, p_296)) > l_328), g_56.f0, l_333, l_341)) == 1UL) || 0xE2894F6CL) || p_298) & p_297.f0);
                g_117[3][0][2] = p_298;
                p_297.f2 = (((9UL != ((((!(((!p_297.f0) || 0x6BE8CB8B54DEB67ELL) | ((safe_mod_func_uint32_t_u_u(((0x64CF73BFB424FD4ELL || (-1L)) & l_324), l_935[3])) < p_298))) < 0UL) | 0x11B090D5L) <= p_296)) & l_320[0][0][3]) != g_531.f2);
            }
        }
    }
    p_297.f2 = ((l_333 == p_297.f0) , (((p_297.f0 & (safe_rshift_func_int8_t_s_s(g_539, g_884[1][0][0]))) , g_895.f0) >= 4294967295UL));
    return l_338[0];
}



static int32_t  func_349(uint32_t  p_350, uint32_t  p_351, int16_t  p_352, uint8_t  p_353)
{ 
    uint8_t l_790 = 0xB1L;
    int32_t l_817 = 0x33D2529EL;
    int32_t l_843[4][4] = {{8L,8L,0x35730535L,(-1L)},{0xD955BE37L,1L,0xD955BE37L,0x35730535L},{0xD955BE37L,0x35730535L,0x35730535L,0xD955BE37L},{8L,0x35730535L,(-1L),0x35730535L}};
    int i, j;
    for (g_531.f2 = 0; (g_531.f2 <= 0); g_531.f2 += 1)
    { 
        int32_t l_791 = 1L;
        int32_t l_792 = (-1L);
        int32_t l_878 = 0x7829E451L;
        if ((safe_rshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_u((safe_sub_func_uint16_t_u_u((((safe_add_func_uint8_t_u_u(l_790, 251UL)) , (((l_791 = (func_51(g_254[0][0][2]) , l_791)) == l_792) || p_353)) >= 1L), 0x3333L)), 5)) >= p_352), 5)))
        { 
            return p_352;
        }
        else
        { 
            int64_t l_803[3][5][4] = {{{0xB63E2359C3EB733BLL,0x819A3644D87BED87LL,0x5920ABC45B57AEF3LL,0x5920ABC45B57AEF3LL},{0x819A3644D87BED87LL,0x819A3644D87BED87LL,(-1L),0x4EDCC5794E923F11LL},{0x819A3644D87BED87LL,0xB63E2359C3EB733BLL,0x5920ABC45B57AEF3LL,0x4EDCC5794E923F11LL},{0xB63E2359C3EB733BLL,0x819A3644D87BED87LL,0x5920ABC45B57AEF3LL,0x5920ABC45B57AEF3LL},{0x819A3644D87BED87LL,0x819A3644D87BED87LL,(-1L),0x4EDCC5794E923F11LL}},{{0x819A3644D87BED87LL,0xB63E2359C3EB733BLL,0x5920ABC45B57AEF3LL,0x4EDCC5794E923F11LL},{0xB63E2359C3EB733BLL,0x819A3644D87BED87LL,0x5920ABC45B57AEF3LL,0x5920ABC45B57AEF3LL},{0x819A3644D87BED87LL,0x819A3644D87BED87LL,(-1L),0x4EDCC5794E923F11LL},{0x819A3644D87BED87LL,0xB63E2359C3EB733BLL,0x5920ABC45B57AEF3LL,0x4EDCC5794E923F11LL},{0xB63E2359C3EB733BLL,0x819A3644D87BED87LL,0x5920ABC45B57AEF3LL,0x5920ABC45B57AEF3LL}},{{0x819A3644D87BED87LL,0x819A3644D87BED87LL,(-1L),0x4EDCC5794E923F11LL},{0x819A3644D87BED87LL,0xB63E2359C3EB733BLL,0x5920ABC45B57AEF3LL,0x4EDCC5794E923F11LL},{0xB63E2359C3EB733BLL,0x819A3644D87BED87LL,0x5920ABC45B57AEF3LL,0x5920ABC45B57AEF3LL},{0x819A3644D87BED87LL,0x819A3644D87BED87LL,(-1L),0x4EDCC5794E923F11LL},{0x819A3644D87BED87LL,0xB63E2359C3EB733BLL,0x5920ABC45B57AEF3LL,0x5920ABC45B57AEF3LL}}};
            int32_t l_832 = 1L;
            int i, j, k;
            for (g_505 = 0; (g_505 <= 0); g_505 += 1)
            { 
                int8_t l_818 = 0xA2L;
                int32_t l_819 = 4L;
                int32_t l_820 = 0L;
                l_791 ^= (l_820 = (l_819 = (((((safe_lshift_func_uint16_t_u_u(0xFCBBL, ((((safe_add_func_uint32_t_u_u(((g_340 = g_505) >= ((safe_lshift_func_int8_t_s_s((safe_mod_func_int16_t_s_s((p_352 |= (safe_rshift_func_uint8_t_u_s((l_803[1][0][2] , (safe_div_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((g_812 &= (p_351++)), (safe_mul_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(((func_51((l_817 &= (0x1CBD0DE1BC093BC5LL || l_790))) , (-4L)) > 0xE93DF4B9L), l_818)), l_803[1][2][3])))), l_803[1][1][1]))), g_117[3][0][2]))), p_350)), g_531.f0)) <= 4294967295UL)), p_353)) , 0xD8A17C70L) >= l_790) != g_773))) , g_539) <= g_809) < 0x41F7F0EC4DC2BA23LL) | g_88)));
            }
            g_117[3][0][2] = (safe_rshift_func_int16_t_s_u((((((safe_mod_func_int8_t_s_s(((safe_sub_func_uint16_t_u_u(((g_255 , ((safe_mul_func_uint16_t_u_u((~l_791), (g_531.f2 | (safe_mul_func_int8_t_s_s(((l_832 ^= p_353) == g_340), p_351))))) >= g_710)) | g_480), p_353)) || p_353), g_808)) & (-3L)) <= g_532.f0) , g_531.f0) , (-6L)), g_808));
            l_843[3][2] = (safe_mod_func_uint64_t_u_u((l_817 = (safe_div_func_uint64_t_u_u(g_531.f0, (safe_rshift_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((l_832 < (p_353 |= (safe_lshift_func_uint8_t_u_u(((l_792 && g_531.f0) == l_803[1][0][2]), l_792)))), 0x05EFL)), 3))))), p_351));
        }
        for (g_812 = 0; (g_812 <= 0); g_812 += 1)
        { 
            uint16_t l_865 = 0UL;
            int32_t l_877 = 0x68FA3A1FL;
            int64_t l_890 = 0xB2AA9C889B38D2C3LL;
            int32_t l_891 = 0x2ED185C7L;
            const int32_t l_896 = 0L;
            for (g_781 = 0; (g_781 <= 0); g_781 += 1)
            { 
                int32_t l_866[4];
                int i, j, k;
                for (i = 0; i < 4; i++)
                    l_866[i] = 0x788CE81AL;
                g_340 |= (safe_rshift_func_uint16_t_u_s((~((((safe_mul_func_int16_t_s_s((g_761 = (((safe_sub_func_int16_t_s_s((((g_254[g_781][g_781][(g_812 + 1)] | (safe_rshift_func_uint16_t_u_u((l_791 = (safe_div_func_uint32_t_u_u(((l_791 >= (safe_mul_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(((+(safe_add_func_uint8_t_u_u(g_531.f2, ((((safe_mod_func_int64_t_s_s((g_322 |= (l_843[3][2] = (func_51((((!l_791) < 0x783005C1C02FF395LL) > p_353)) , p_353))), p_350)) & l_790) >= 1UL) >= g_8)))) == l_865), 0x9093B55CL)), (-3L)))) >= p_350), l_792))), g_560))) || l_791) == g_254[0][0][1]), 0xF41CL)) ^ 0xD15C0A88L) & p_350)), 1UL)) == 0x144A77989663A95FLL) == 0xCE754969L) < g_254[0][0][0])), g_88));
                l_843[3][1] = (l_866[0] = g_56.f0);
            }
            g_340 |= ((p_353 <= (safe_lshift_func_int16_t_s_u((safe_mod_func_uint8_t_u_u(l_792, (l_878 |= (((l_877 = ((!p_353) || (safe_rshift_func_uint16_t_u_u((g_532.f0 = (func_51((safe_add_func_int8_t_s_s((l_791 = (+(((((l_843[1][1] , g_255) ^ g_254[0][0][0]) > 0xC9L) >= p_350) && p_353))), l_865))) , p_352)), 6)))) != 0x992ADBF49F551691LL) < 6UL)))), g_254[0][0][2]))) , p_352);
            if ((p_350 , 0x7ADF593CL))
            { 
                int32_t l_879 = (-3L);
                int32_t l_885 = 0x4A60E4F0L;
                g_340 = (l_879 > ((safe_lshift_func_uint8_t_u_s((g_505 , (g_884[0][0][0] = (++g_505))), (l_885 ^= l_879))) && (l_878 = (((safe_add_func_uint64_t_u_u((safe_rshift_func_int8_t_s_s(g_455, g_710)), l_879)) <= 247UL) , 4294967288UL))));
                g_117[3][3][2] = (-1L);
            }
            else
            { 
                int32_t l_901[2][4][1] = {{{(-3L)},{1L},{(-3L)},{1L}},{{(-3L)},{1L},{(-3L)},{1L}}};
                int32_t l_906 = (-5L);
                int i, j, k;
                --g_892;
                g_340 = (g_895 , (l_896 , (safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_s(((l_901[0][3][0] = l_792) ^ ((safe_mod_func_uint64_t_u_u(((safe_sub_func_uint32_t_u_u((((g_88 , l_906) <= g_812) != g_571), 0x91869137L)) || (-9L)), 18446744073709551615UL)) && l_791)), 6)), 1UL))));
            }
            for (g_418.f1 = 0; (g_418.f1 <= 0); g_418.f1 += 1)
            { 
                int32_t l_914[4] = {0x7331CBEDL,0x7331CBEDL,0x7331CBEDL,0x7331CBEDL};
                int i, j, k;
                l_891 &= (safe_mul_func_int8_t_s_s(p_353, (g_254[g_418.f1][g_812][(g_531.f2 + 1)] &= ((g_913[0][0] &= (safe_lshift_func_uint16_t_u_s((++g_532.f0), 13))) , l_914[0]))));
                if (g_773)
                    break;
            }
        }
    }
    for (g_773 = 0; (g_773 >= 56); g_773 = safe_add_func_int8_t_s_s(g_773, 2))
    { 
        uint64_t l_917 = 18446744073709551611UL;
        for (g_539 = 0; g_539 < 2; g_539 += 1)
        {
            for (g_895.f0 = 0; g_895.f0 < 2; g_895.f0 += 1)
            {
                for (g_710 = 0; g_710 < 1; g_710 += 1)
                {
                    g_884[g_539][g_895.f0][g_710] = 1UL;
                }
            }
        }
        l_917++;
        g_531.f2 = (safe_lshift_func_uint16_t_u_s((safe_rshift_func_int16_t_s_u((p_352 = 0x977BL), l_917)), (safe_sub_func_int16_t_s_s((-10L), ((safe_lshift_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(g_809, 1UL)), 6)) ^ 18446744073709551613UL)))));
    }
    return p_350;
}



static int8_t  func_356(const uint32_t  p_357, uint32_t  p_358, int32_t  p_359, int8_t  p_360)
{ 
    uint64_t l_384 = 0x3C8CE0E9A27FEAB5LL;
    int32_t l_385 = (-1L);
    int32_t l_692[3];
    int32_t l_737 = 0x5DE4F999L;
    int64_t l_772 = 0x7724BC8FA34A7829LL;
    int i;
    for (i = 0; i < 3; i++)
        l_692[i] = 0x5D429D18L;
lbl_720:
    for (p_358 = 0; (p_358 <= 2); p_358 += 1)
    { 
        uint32_t l_380 = 18446744073709551609UL;
        int32_t l_383 = 2L;
        int32_t l_693 = 0x524313F3L;
        int32_t l_694 = 0x66146021L;
        int32_t l_695 = 0x078B1358L;
        int32_t l_715[5][1][2] = {{{0x544DE27AL,(-1L)}},{{0xEE650700L,0xEE650700L}},{{0xEE650700L,(-1L)}},{{0x544DE27AL,0L}},{{(-1L),0L}}};
        int i, j, k;
        for (p_359 = 0; (p_359 <= 2); p_359 += 1)
        { 
            return p_358;
        }
        for (g_322 = 0; (g_322 <= 2); g_322 += 1)
        { 
            uint64_t l_363 = 0x906D4D060C8F883BLL;
            int32_t l_377 = 0L;
            int32_t l_691[5][4][4];
            uint32_t l_696 = 4294967294UL;
            int i, j, k;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 4; j++)
                {
                    for (k = 0; k < 4; k++)
                        l_691[i][j][k] = 1L;
                }
            }
            for (g_340 = 0; (g_340 <= 2); g_340 += 1)
            { 
                return l_363;
            }
            if (g_340)
                goto lbl_720;
            g_117[3][0][2] = (func_364((safe_mod_func_uint8_t_u_u((((safe_mul_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((l_384 = ((safe_add_func_int8_t_s_s((p_359 >= (l_377 |= g_38)), (safe_mod_func_uint16_t_u_u((l_380 |= g_255), (((safe_mod_func_uint32_t_u_u(l_383, 0xA78E7382L)) | p_359) || l_363))))) & 1L)), 0xC997L)), g_56.f0)) >= l_385) > g_322), p_360)), g_117[3][0][2], g_322, l_363) == g_56.f0);
            l_696--;
            for (g_418.f1 = 0; (g_418.f1 <= 2); g_418.f1 += 1)
            { 
                int16_t l_705 = 0x9136L;
                int i, j, k;
                g_117[p_358][p_358][p_358] = ((p_357 <= g_254[0][0][0]) || ((safe_mod_func_int64_t_s_s(((safe_mul_func_uint16_t_u_u(p_357, ((safe_div_func_int64_t_s_s((l_383 ^= (((p_360 = l_695) || p_358) < g_38)), l_692[0])) && p_360))) > 0x62D6957EL), (-1L))) || l_705));
                if (g_88)
                    break;
            }
        }
        for (g_322 = 2; (g_322 >= 0); g_322 -= 1)
        { 
            int16_t l_706 = 0xD710L;
            int32_t l_707 = (-6L);
            int32_t l_708 = (-7L);
            int32_t l_709 = 1L;
            int32_t l_711 = 0xBD2942C8L;
            int32_t l_712 = 0xA594E35DL;
            int32_t l_713 = 0L;
            int32_t l_714 = 0x994DF0D7L;
            uint32_t l_716 = 0x0C8CA76DL;
            l_716++;
            for (l_709 = 2; (l_709 >= 0); l_709 -= 1)
            { 
                int i, j, k;
                g_117[p_358][l_709][g_322] = (~g_88);
                g_117[p_358][l_709][g_322] = g_255;
                if (g_38)
                    break;
            }
        }
    }
    g_117[3][1][2] = ((safe_unary_minus_func_uint16_t_u(((safe_lshift_func_int16_t_s_u((l_385 = g_255), ((l_737 ^= (safe_add_func_int8_t_s_s(((safe_div_func_uint16_t_u_u(g_254[0][0][0], 65535UL)) ^ ((safe_lshift_func_int16_t_s_u((l_692[0] = (~((((g_505--) ^ ((((safe_mod_func_int64_t_s_s(((((0x95B7BF6CL < 1L) == g_480) && p_358) >= g_88), g_254[0][0][1])) & g_254[0][0][1]) , g_8) , l_692[0])) == l_692[1]) < 7L))), 9)) , l_384)), g_322))) == 0UL))) || 3L))) ^ g_117[3][0][2]);
    if (p_360)
    { 
        uint16_t l_738 = 0x26D6L;
        ++l_738;
    }
    else
    { 
        uint16_t l_747 = 0UL;
        int32_t l_764[5] = {0xF0F4500AL,0xF0F4500AL,0xF0F4500AL,0xF0F4500AL,0xF0F4500AL};
        int i;
        if ((((255UL && (safe_rshift_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_s((safe_mod_func_uint8_t_u_u((0xC7L <= ((g_531.f0 && l_692[0]) || g_56.f0)), p_360)), l_384)) < 0x14C988D5L), l_747))) & (-1L)) < l_747))
        { 
            uint32_t l_760 = 0UL;
            int32_t l_769 = 0x8D349822L;
            for (g_340 = 0; (g_340 < 13); g_340 = safe_add_func_int32_t_s_s(g_340, 1))
            { 
                int16_t l_762 = 0L;
                int32_t l_763 = 0x6E29CDC6L;
                if (l_385)
                    goto lbl_720;
                l_764[4] = ((p_358 ^ (safe_rshift_func_uint8_t_u_s((((safe_mul_func_uint8_t_u_u((g_38 && (p_359 ^= ((l_762 = (((g_761 = (safe_mul_func_uint8_t_u_u(((g_254[0][0][0] = 0L) | (((safe_lshift_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((g_476 = (l_760 >= (-10L))), g_322)), 4)) >= g_340) && g_56.f0)), p_358))) > l_760) > 0x194AL)) != l_763))), g_505)) != (-1L)) , l_692[2]), 2))) | g_56.f0);
                l_769 &= (((((safe_rshift_func_int8_t_s_s(p_359, ((p_360 && (safe_mul_func_uint16_t_u_u(((g_117[1][1][1] == 0L) == g_340), g_531.f0))) || p_357))) || l_737) & g_254[0][0][0]) > p_358) || g_531.f0);
            }
            l_769 = (safe_add_func_uint64_t_u_u(((g_761 > 0L) && ((g_254[0][0][2] | l_772) >= (-7L))), g_773));
            l_764[4] = ((safe_mod_func_int64_t_s_s((l_737 = (p_358 || (g_531.f0 || (g_505 = (g_254[0][0][2] != 0x28L))))), 0x98C174B36B86CD49LL)) , p_358);
        }
        else
        { 
            int16_t l_776 = 0x2AD5L;
            int32_t l_777 = 7L;
            uint16_t l_778 = 0x118AL;
            --l_778;
            return l_747;
        }
    }
    return l_737;
}



static int32_t  func_364(uint16_t  p_365, int8_t  p_366, uint32_t  p_367, const uint32_t  p_368)
{ 
    int32_t l_408 = 0x2BF7BF8CL;
    uint16_t l_409 = 0x43BEL;
    int32_t l_410 = 0x5618F283L;
    int32_t l_411 = (-1L);
    int8_t l_412 = 0xA7L;
    int32_t l_690 = (-8L);
    l_690 = (safe_lshift_func_uint16_t_u_s((func_388((g_340 = (+func_145(g_117[2][2][2], (func_393(((g_254[0][0][0] = (-1L)) , (safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u((safe_div_func_int8_t_s_s(((safe_sub_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s(0x63L, 3)), (l_411 = (l_410 = ((safe_mod_func_int16_t_s_s((l_408 = func_247(func_51((0L < l_408)), l_408, l_408, g_56, l_408)), l_409)) , l_409))))) > p_368), l_409)), 3)), p_368))), l_412) , g_254[0][0][0]), p_365, g_322))), p_365, p_366) , 0x08F9L), g_539));
    return l_411;
}



static const int32_t  func_388(const int32_t  p_389, int8_t  p_390, int32_t  p_391)
{ 
    int32_t l_630 = 0x383516B6L;
    int32_t l_642 = (-4L);
    uint8_t l_648 = 255UL;
    int32_t l_661 = 0xF77B1CDDL;
    int32_t l_663[4][5] = {{1L,1L,1L,1L,1L},{0L,0L,0L,0L,0L},{1L,1L,1L,1L,1L},{0L,0L,0L,0L,0L}};
    int32_t l_664 = 0xE2C4FB1AL;
    int16_t l_688 = 0xEBC7L;
    int i, j;
    for (p_391 = (-21); (p_391 != 19); p_391++)
    { 
        uint8_t l_619 = 7UL;
        int32_t l_629[2];
        int32_t l_635 = 0x23FCA1A8L;
        int32_t l_636 = 0xC000E094L;
        int32_t l_637 = (-5L);
        int32_t l_638 = 7L;
        int i;
        for (i = 0; i < 2; i++)
            l_629[i] = 0L;
        if ((l_619 = (g_322 == func_415((g_56 , (((((g_418 , p_391) == g_254[0][0][0]) != p_390) >= 0x7DL) , 0UL)), g_254[0][0][0]))))
        { 
            for (g_532.f0 = 0; g_532.f0 < 1; g_532.f0 += 1)
            {
                for (g_505 = 0; g_505 < 1; g_505 += 1)
                {
                    for (l_619 = 0; l_619 < 3; l_619 += 1)
                    {
                        g_254[g_532.f0][g_505][l_619] = 0x6EL;
                    }
                }
            }
        }
        else
        { 
            if ((p_389 > l_619))
            { 
                uint32_t l_620 = 0x24D81D24L;
                if (l_620)
                    break;
            }
            else
            { 
                uint64_t l_621 = 0xE3768666F780B8A7LL;
                g_340 = l_621;
                g_531.f2 = ((safe_rshift_func_uint8_t_u_u(((((!((l_619 == ((safe_mul_func_uint16_t_u_u(0xD97AL, 0L)) == (0L >= l_629[1]))) & p_390)) == g_532.f0) <= l_621) < l_630), 1)) | 0x21L);
            }
        }
        for (g_532.f2 = (-19); (g_532.f2 > (-19)); g_532.f2++)
        { 
            int32_t l_644 = 0x1129B455L;
            int32_t l_646 = 0xAA991F4FL;
            for (g_455 = 0; (g_455 <= 60); g_455 = safe_add_func_int8_t_s_s(g_455, 5))
            { 
                uint16_t l_639 = 1UL;
                int32_t l_643 = (-4L);
                int32_t l_645 = 0x21547878L;
                int32_t l_647 = 0x7B1E8222L;
                --l_639;
                l_648--;
            }
            l_661 = (0x139BL && ((safe_mul_func_int8_t_s_s(((safe_lshift_func_int16_t_s_u((g_476 |= (safe_rshift_func_uint8_t_u_s((((l_642 |= ((safe_lshift_func_uint8_t_u_s(((((p_391 > g_539) , g_88) < g_254[0][0][0]) | g_505), g_539)) | 0xF38381C6L)) ^ 0UL) && p_390), g_480))), 12)) ^ g_455), 0x41L)) <= g_505));
            g_117[3][3][2] &= (l_646 = 2L);
        }
        for (g_532.f1 = 0; (g_532.f1 <= 1); g_532.f1 += 1)
        { 
            int32_t l_662 = (-4L);
            int i;
            l_662 = l_629[g_532.f1];
            for (l_637 = 1; (l_637 >= 0); l_637 -= 1)
            { 
                int i;
                l_661 = l_629[g_532.f1];
            }
            l_635 = p_389;
        }
    }
    l_664 &= (l_642 ^= (p_391 < (l_663[2][1] ^= 1UL)));
    if ((l_661 != (++g_480)))
    { 
        return l_663[0][2];
    }
    else
    { 
        uint8_t l_667[5][3] = {{0x14L,0x5BL,0x14L},{254UL,254UL,254UL},{0x14L,0x5BL,0x14L},{254UL,254UL,254UL},{0x14L,0x5BL,0x14L}};
        int32_t l_686[1];
        int32_t l_687 = 0xDC75C1CFL;
        int64_t l_689 = 0x5EDF7F081A318F5FLL;
        int i, j;
        for (i = 0; i < 1; i++)
            l_686[i] = 0x0D24B676L;
        --l_667[3][2];
        g_340 ^= ((((safe_add_func_int64_t_s_s((safe_sub_func_int32_t_s_s(((((safe_lshift_func_uint8_t_u_u((g_531.f0 , (safe_div_func_uint64_t_u_u((g_480 <= (safe_add_func_uint64_t_u_u((l_687 &= (safe_sub_func_int64_t_s_s((l_686[0] = (safe_rshift_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_u(3L, 9)) ^ 0x8902F3CBL), p_389))), 0UL))), 0x5271CAC1D83111AFLL))), 18446744073709551615UL))), 5)) || l_661) | g_117[3][0][2]) & l_630), l_663[0][3])), p_390)) , l_688) < p_391) | l_667[3][2]);
        l_661 = ((p_389 >= ((l_689 < ((((-2L) == 0xA4D677D6L) , l_630) , 0L)) != p_389)) < g_571);
    }
    return p_389;
}



static const int32_t  func_393(int8_t  p_394, uint8_t  p_395)
{ 
    return p_395;
}



static int16_t  func_415(const uint64_t  p_416, uint32_t  p_417)
{ 
    int8_t l_435 = 0xA1L;
    int32_t l_436 = 2L;
    int32_t l_440 = 0L;
    int32_t l_615[3];
    int i;
    for (i = 0; i < 3; i++)
        l_615[i] = (-1L);
    for (g_340 = (-2); (g_340 != (-29)); g_340 = safe_sub_func_uint64_t_u_u(g_340, 3))
    { 
        int64_t l_425[2];
        int32_t l_437 = (-4L);
        int32_t l_438 = 0xDE014A35L;
        int32_t l_439 = 5L;
        int32_t l_441 = (-9L);
        uint16_t l_442 = 0xCE59L;
        uint64_t l_479[1][2][3] = {{{0xDDFBEF711E883802LL,0xDDFBEF711E883802LL,0xDDFBEF711E883802LL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL}}};
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_425[i] = 0x90DB2C35B8B97E36LL;
        if (g_255)
        { 
            uint64_t l_426 = 18446744073709551609UL;
            int32_t l_432[1];
            int8_t l_434[3];
            int i;
            for (i = 0; i < 1; i++)
                l_432[i] = (-1L);
            for (i = 0; i < 3; i++)
                l_434[i] = 0xFEL;
            if (((safe_mod_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u(0x06CFL, func_393(func_393(p_416, l_425[0]), l_426))), 0x16215E4D9ACF184FLL)) & 0xC6L))
            { 
                const int64_t l_429[5][4] = {{0xC86C7770FD19086DLL,0xC86C7770FD19086DLL,0xC86C7770FD19086DLL,0xC86C7770FD19086DLL},{0xC86C7770FD19086DLL,0xC86C7770FD19086DLL,0xC86C7770FD19086DLL,0xC86C7770FD19086DLL},{0xC86C7770FD19086DLL,0xC86C7770FD19086DLL,0xC86C7770FD19086DLL,0xC86C7770FD19086DLL},{0xC86C7770FD19086DLL,0xC86C7770FD19086DLL,0xC86C7770FD19086DLL,0xC86C7770FD19086DLL},{0xC86C7770FD19086DLL,0xC86C7770FD19086DLL,0xC86C7770FD19086DLL,0xC86C7770FD19086DLL}};
                int32_t l_433 = 0x7F8E56C4L;
                int i, j;
                l_432[0] = (safe_add_func_uint16_t_u_u(l_429[1][2], (safe_mul_func_int16_t_s_s(g_38, ((0xED44L > ((0xA387CF6AL ^ l_426) , 0x6A2CL)) > 1UL)))));
                ++l_442;
            }
            else
            { 
                int8_t l_446 = 0x8FL;
                l_441 = (+l_446);
                if (g_255)
                    continue;
                g_455 &= ((safe_add_func_int8_t_s_s(p_417, (safe_sub_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u(l_437, ((safe_add_func_int32_t_s_s((g_340 && ((func_145(p_417, g_88, p_416, l_432[0]) >= 0xF9L) | g_117[3][0][2])), l_446)) <= l_446))), g_254[0][0][0])))) >= p_416);
            }
            for (l_442 = (-27); (l_442 != 22); l_442 = safe_add_func_uint16_t_u_u(l_442, 7))
            { 
                uint64_t l_458 = 18446744073709551615UL;
                l_458--;
                g_117[3][0][2] = l_432[0];
            }
            l_615[2] ^= (l_432[0] = func_461(l_426, ((safe_mod_func_uint16_t_u_u((((func_51(((((((~(safe_mod_func_int8_t_s_s(func_469((l_432[0] = (l_436 = (-1L))), (l_440 = (+(g_476 = (-2L)))), func_51((g_480 &= ((safe_rshift_func_uint8_t_u_s(l_479[0][1][1], 3)) , l_434[0]))), l_479[0][1][1], p_416), 0x5CL))) , l_479[0][1][1]) ^ 0x6B01C9FDL) & g_539) && 0x3DL) >= l_437)) , g_88) || 0xA788L) , g_56.f0), g_56.f0)) & g_8)));
        }
        else
        { 
            uint32_t l_616 = 18446744073709551615UL;
            --l_616;
        }
    }
    l_436 ^= ((l_615[2] = (g_505 , 0UL)) && g_322);
    return g_480;
}



static int32_t  func_461(uint16_t  p_462, uint32_t  p_463)
{ 
    const uint32_t l_609 = 0xEE2AF3F0L;
    int32_t l_613 = 0x1BBE68C7L;
    int32_t l_614 = 0L;
    g_117[3][0][2] = (((((safe_rshift_func_int8_t_s_u(l_609, 4)) ^ (safe_unary_minus_func_uint32_t_u((p_462 , 0UL)))) >= (l_609 >= p_463)) < p_462) && 5L);
    g_531.f2 = (((0x9D587CBCL && (safe_mod_func_uint8_t_u_u((l_613 = g_480), ((l_609 , ((l_614 = 0x3FA3L) <= p_462)) ^ g_340)))) && 18446744073709551612UL) , g_480);
    return l_613;
}



static int8_t  func_469(int64_t  p_470, int32_t  p_471, union U1  p_472, const uint32_t  p_473, int32_t  p_474)
{ 
    int64_t l_491[3];
    int32_t l_492 = (-1L);
    int32_t l_591 = 0x420CF63EL;
    int32_t l_593 = 0x65D125F1L;
    int32_t l_597 = 0x72EFB3D1L;
    int32_t l_601[5][5][4] = {{{0x8D810C86L,4L,0x806AD5AFL,4L},{4L,(-1L),0xBB0D358DL,4L},{0xBB0D358DL,4L,(-9L),(-9L)},{1L,1L,0x806AD5AFL,0x8D810C86L},{1L,(-1L),(-9L),1L}},{{0xBB0D358DL,0x8D810C86L,0xBB0D358DL,(-9L)},{4L,0x8D810C86L,0x806AD5AFL,1L},{0x8D810C86L,(-1L),(-1L),0x8D810C86L},{0xBB0D358DL,1L,(-1L),(-9L)},{0x8D810C86L,4L,0x806AD5AFL,4L}},{{4L,(-1L),0xBB0D358DL,4L},{0xBB0D358DL,4L,(-9L),(-9L)},{1L,1L,0x806AD5AFL,0x8D810C86L},{1L,(-1L),(-9L),1L},{0xBB0D358DL,0x8D810C86L,0xBB0D358DL,(-9L)}},{{4L,0x8D810C86L,0x806AD5AFL,1L},{0x8D810C86L,(-1L),(-1L),0x8D810C86L},{0xBB0D358DL,1L,(-1L),(-9L)},{0x8D810C86L,4L,0x806AD5AFL,4L},{4L,(-1L),0xBB0D358DL,4L}},{{0xBB0D358DL,4L,(-9L),(-9L)},{1L,1L,0x806AD5AFL,0x8D810C86L},{1L,(-1L),(-9L),1L},{0xBB0D358DL,0x8D810C86L,0xBB0D358DL,(-9L)},{4L,0x8D810C86L,0x806AD5AFL,1L}}};
    uint8_t l_602 = 6UL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_491[i] = 0xE3544E29CE6E52A6LL;
    g_117[2][0][1] &= (l_492 ^= func_145(((((safe_sub_func_int8_t_s_s(((safe_div_func_int16_t_s_s(1L, g_56.f0)) | ((~((safe_mod_func_int8_t_s_s((g_254[0][0][1] = (~p_474)), g_56.f0)) ^ l_491[1])) > l_491[1])), p_474)) , l_491[1]) , p_472.f0) , l_491[1]), g_322, g_38, l_491[1]));
    if (g_476)
    { 
        uint64_t l_495 = 3UL;
        uint32_t l_573 = 0xABB76ADBL;
        int32_t l_586 = 0x1B4DE4D6L;
        if (func_493(l_495))
        { 
            int32_t l_572[3];
            int i;
            for (i = 0; i < 3; i++)
                l_572[i] = 0xFDAA674DL;
            g_117[3][0][2] |= 1L;
            if (p_470)
            { 
                p_472.f2 = (g_532.f2 = (safe_mul_func_int8_t_s_s((!((l_495 , p_472.f0) == 0x78L)), ((safe_div_func_int32_t_s_s(((safe_mod_func_int32_t_s_s(p_470, p_470)) == g_571), 0x6ECC7D16L)) , l_492))));
                ++l_573;
                g_117[2][2][0] = (l_572[2] , (safe_mod_func_uint32_t_u_u(0UL, g_38)));
            }
            else
            { 
                p_472.f2 = g_88;
            }
            return g_56.f0;
        }
        else
        { 
            for (l_573 = (-25); (l_573 == 2); l_573 = safe_add_func_uint8_t_u_u(l_573, 5))
            { 
                return p_470;
            }
        }
        l_492 ^= ((safe_sub_func_uint16_t_u_u(5UL, g_418.f0)) & g_322);
        l_586 = ((l_495 && (l_491[1] == ((((safe_add_func_int32_t_s_s(l_491[1], (((safe_add_func_int32_t_s_s(g_254[0][0][2], p_471)) && g_418.f0) >= g_254[0][0][0]))) >= (-2L)) && l_573) <= g_480))) | 0x3F7CL);
    }
    else
    { 
        int32_t l_594 = 0x6C778D27L;
        int32_t l_596 = (-1L);
        int32_t l_598 = (-5L);
        int32_t l_600[1][2][2] = {{{0x8C44520DL,0x8C44520DL},{0x8C44520DL,0x8C44520DL}}};
        int i, j, k;
        for (g_455 = 5; (g_455 != 53); g_455 = safe_add_func_int8_t_s_s(g_455, 4))
        { 
            int32_t l_589 = 0x48383386L;
            int32_t l_590 = 0x501581D6L;
            int32_t l_592 = (-4L);
            int32_t l_595[5];
            int64_t l_599[4][4] = {{1L,0x3D07AC7BC0C030AALL,1L,1L},{0x3D07AC7BC0C030AALL,0x3D07AC7BC0C030AALL,(-10L),0x3D07AC7BC0C030AALL},{0x3D07AC7BC0C030AALL,1L,1L,0x3D07AC7BC0C030AALL},{1L,0x3D07AC7BC0C030AALL,1L,1L}};
            int i, j;
            for (i = 0; i < 5; i++)
                l_595[i] = 0x5BB88A62L;
            ++l_602;
            if (g_455)
                break;
            g_117[2][1][0] = l_596;
        }
    }
    return l_593;
}



static const int32_t  func_493(uint32_t  p_494)
{ 
    union U1 l_519[5] = {{0x6E7EL},{0x6E7EL},{0x6E7EL},{0x6E7EL},{0x6E7EL}};
    int32_t l_558[5][4] = {{0x734D5B63L,0x734D5B63L,0x734D5B63L,0x734D5B63L},{0x734D5B63L,0x734D5B63L,0x734D5B63L,0x734D5B63L},{0x734D5B63L,0x734D5B63L,0x734D5B63L,0x734D5B63L},{0x734D5B63L,0x734D5B63L,0x734D5B63L,0x734D5B63L},{0x734D5B63L,0x734D5B63L,0x734D5B63L,0x734D5B63L}};
    int i, j;
    for (g_455 = (-6); (g_455 == 56); ++g_455)
    { 
        uint64_t l_504 = 3UL;
        uint32_t l_522[3];
        int16_t l_555 = 1L;
        int32_t l_563[1][1];
        int i, j;
        for (i = 0; i < 3; i++)
            l_522[i] = 18446744073709551612UL;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_563[i][j] = (-10L);
        }
        for (g_476 = 16; (g_476 != 18); ++g_476)
        { 
            if (g_340)
                break;
            for (g_480 = 0; (g_480 <= 0); g_480 += 1)
            { 
                g_117[1][0][0] = (safe_div_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u(((func_30(func_51(p_494), (g_505 = l_504)) < g_255) != g_455), 9)), l_504));
            }
        }
        for (g_418.f1 = 0; (g_418.f1 >= 23); g_418.f1 = safe_add_func_int32_t_s_s(g_418.f1, 2))
        { 
            int8_t l_508[5][3] = {{0xD7L,0x90L,0xD7L},{3L,3L,3L},{0xD7L,0x90L,0xD7L},{3L,3L,3L},{0xD7L,0x90L,0xD7L}};
            int32_t l_556 = 0x7A5DD348L;
            int32_t l_557 = 0x56D08F1CL;
            int32_t l_559[1];
            int i, j;
            for (i = 0; i < 1; i++)
                l_559[i] = 0x5BB232A8L;
            if (l_508[1][1])
                break;
            for (l_504 = 0; (l_504 <= 2); l_504 += 1)
            { 
                union U1 l_514 = {65535UL};
                int32_t l_554[5][3][3] = {{{0L,0x38F8EA3BL,0L},{0x3E935561L,0x38F8EA3BL,1L},{1L,(-3L),0xBFB08B3FL}},{{0x38F8EA3BL,0xD802135CL,1L},{0x8EF0421BL,0xBFB08B3FL,1L},{0x38F8EA3BL,0x07F39E33L,1L}},{{1L,1L,1L},{0x3E935561L,1L,1L},{0L,0x8EF0421BL,1L}},{{0L,0L,1L},{(-1L),0L,1L},{1L,0L,0xBFB08B3FL}},{{0xD802135CL,0x8EF0421BL,1L},{1L,1L,0L},{1L,1L,1L}}};
                int i, j, k;
                l_554[4][2][1] &= func_509(((l_514 , ((safe_div_func_uint64_t_u_u((safe_div_func_int64_t_s_s((0xED0BL && (((((l_519[0] = l_519[0]) , (p_494 != 0L)) == 0x99L) <= l_508[1][1]) ^ 0x020721CAL)), p_494)), g_117[3][0][2])) && 0xB5E7460043594089LL)) & 0x3B451D2EC53A7278LL), l_522[1], p_494, g_480);
                g_560--;
            }
            return g_340;
        }
        l_563[0][0] = l_558[0][3];
    }
    return l_558[2][1];
}



static int32_t  func_509(const uint16_t  p_510, uint32_t  p_511, uint32_t  p_512, uint8_t  p_513)
{ 
    int64_t l_533[2][1][4] = {{{0xEE9381294FCAD409LL,0xB64A98009BCF163CLL,0xEE9381294FCAD409LL,0xB64A98009BCF163CLL}},{{0xEE9381294FCAD409LL,0xB64A98009BCF163CLL,0xEE9381294FCAD409LL,0xB64A98009BCF163CLL}}};
    int32_t l_534 = 0xC0765A49L;
    int8_t l_535[1][5];
    int32_t l_536 = (-1L);
    int32_t l_537[1][2][1];
    int8_t l_538 = 0xC4L;
    int64_t l_540 = 0L;
    uint64_t l_541 = 0x781BA64B1D3F4D97LL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
            l_535[i][j] = 2L;
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
                l_537[i][j][k] = (-3L);
        }
    }
    l_533[1][0][2] &= (safe_mul_func_int16_t_s_s((g_418 , (safe_sub_func_uint8_t_u_u((g_476 , (g_476 > (safe_mod_func_int32_t_s_s((safe_mul_func_int16_t_s_s(((g_532 = (g_531 = func_51(p_512))) , 0x4340L), 0L)), p_513)))), 0xF1L))), g_480));
    ++l_541;
    g_531.f2 = ((((safe_sub_func_int64_t_s_s(((safe_mod_func_uint32_t_u_u((p_512 = ((l_534 = g_56.f0) <= p_511)), (safe_lshift_func_int16_t_s_s((((g_322 ^ (safe_div_func_uint64_t_u_u((((((((((g_476 = g_117[3][0][2]) >= l_535[0][2]) & l_533[0][0][1]) & 18446744073709551615UL) <= g_255) != l_536) , p_513) | 0UL) ^ p_511), l_537[0][0][0]))) && g_455) < g_8), 12)))) != p_513), 0xCE2363DD214FAA2ELL)) <= l_541) != p_510) , 0x2AE1EEB1L);
    return g_254[0][0][0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_56.f0, "g_56.f0", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_117[i][j][k], "g_117[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_198, "g_198", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_254[i][j][k], "g_254[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_255, "g_255", print_hash_value);
    transparent_crc(g_322, "g_322", print_hash_value);
    transparent_crc(g_340, "g_340", print_hash_value);
    transparent_crc(g_418.f0, "g_418.f0", print_hash_value);
    transparent_crc(g_455, "g_455", print_hash_value);
    transparent_crc(g_476, "g_476", print_hash_value);
    transparent_crc(g_480, "g_480", print_hash_value);
    transparent_crc(g_505, "g_505", print_hash_value);
    transparent_crc(g_531.f0, "g_531.f0", print_hash_value);
    transparent_crc(g_531.f1, "g_531.f1", print_hash_value);
    transparent_crc(g_531.f2, "g_531.f2", print_hash_value);
    transparent_crc(g_532.f0, "g_532.f0", print_hash_value);
    transparent_crc(g_539, "g_539", print_hash_value);
    transparent_crc(g_560, "g_560", print_hash_value);
    transparent_crc(g_571, "g_571", print_hash_value);
    transparent_crc(g_710, "g_710", print_hash_value);
    transparent_crc(g_761, "g_761", print_hash_value);
    transparent_crc(g_773, "g_773", print_hash_value);
    transparent_crc(g_781, "g_781", print_hash_value);
    transparent_crc(g_808, "g_808", print_hash_value);
    transparent_crc(g_809, "g_809", print_hash_value);
    transparent_crc(g_812, "g_812", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_884[i][j][k], "g_884[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_892, "g_892", print_hash_value);
    transparent_crc(g_895.f0, "g_895.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_913[i][j], "g_913[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_930, "g_930", print_hash_value);
    transparent_crc(g_1035.f0, "g_1035.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_1062[i][j].f0, "g_1062[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_1072.f0, "g_1072.f0", print_hash_value);
    transparent_crc(g_1464.f0, "g_1464.f0", print_hash_value);
    transparent_crc(g_1578, "g_1578", print_hash_value);
    transparent_crc(g_1652.f0, "g_1652.f0", print_hash_value);
    transparent_crc(g_1725, "g_1725", print_hash_value);
    transparent_crc(g_1761, "g_1761", print_hash_value);
    transparent_crc(g_1811, "g_1811", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
