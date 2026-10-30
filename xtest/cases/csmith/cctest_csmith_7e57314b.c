// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7e57314b.c --- cctest case csmith_7e57314b (csmith seed 2119643467)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf81bab89 */
/* @exp_ticks 0x4bd3 */
/* @sim_err 264 */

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

// Options:   -s 2119643467 --concise --no-pointers --no-bitfields --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4 --max-funcs 61 -o /tmp/csmith_gen_7jghtzch/csmith.c

static long __undefined;


struct S0 {
   int32_t  f0;
   uint64_t  f1;
   uint32_t  f2;
   uint32_t  f3;
   const int64_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint8_t  f0;
   struct S0  f1;
   int16_t  f2;
   struct S0  f3;
   const int32_t  f4;
};
#pragma pack(pop)


static int32_t g_2[1][5] = {{2L,2L,2L,2L,2L}};
static volatile uint32_t g_3[2] = {0xA73D2D67L,0xA73D2D67L};
static volatile uint16_t g_6 = 0x5021L;
static int8_t g_24 = 1L;
static int16_t g_40[4][4][5] = {{{0x0D79L,(-1L),0xFFDEL,0x3D2AL,0L},{0xF4C6L,0xC9B8L,0x6944L,0x6944L,0xC9B8L},{(-1L),0x165FL,(-1L),(-1L),0L},{0xE8EFL,0x6944L,0xADC9L,1L,0xADC9L}},{{0L,0L,0x0D79L,(-1L),0xB370L},{0xE8EFL,1L,0xF4C6L,0x45ADL,0x45ADL},{(-1L),2L,(-1L),3L,0x3D2AL},{0xF4C6L,1L,0xE8EFL,0xC9B8L,1L}},{{0L,3L,3L,0L,(-1L)},{0xF4C6L,0xDDF3L,0xBFD0L,1L,0xADC9L},{0xFFDEL,2L,(-1L),2L,0xFFDEL},{0xDDF3L,0x6944L,0x45ADL,1L,1L}},{{(-1L),0x0D79L,0L,0L,0x0D79L},{0xC9B8L,0xBFD0L,0xF4C6L,0x6944L,1L},{2L,0L,0xFFDEL,0x165FL,0xFFDEL},{1L,1L,0xDDF3L,0xC9B8L,0xADC9L}}};
static uint16_t g_42 = 0x70A1L;
static struct S0 g_76 = {0x6205A165L,18446744073709551615UL,0xFA3C451EL,18446744073709551615UL,0x9925D9175C22552BLL};
static uint16_t g_97 = 0xC14BL;
static int64_t g_112 = 0xB4462018547ECB7BLL;
static int16_t g_118 = 0x2579L;
static int32_t g_121[2] = {0xE3A478E5L,0xE3A478E5L};
static int32_t g_122[1][2][1] = {{{(-1L)},{(-1L)}}};
static uint32_t g_182 = 1UL;
static struct S1 g_233 = {5UL,{0L,1UL,0x110C6557L,0xE9D438A0L,0x6988803036340522LL},0xBE73L,{0xF67E15FFL,0x29CA2B82A31379ACLL,0x5BEA6F73L,0xBA97E8B9L,0xD0C39BD89DFC1571LL},1L};
static int32_t g_257[5][5] = {{0xCF26082DL,0xCF26082DL,0L,0xCF26082DL,0xCF26082DL},{0xA214B4F6L,0x1875F9D2L,0xA214B4F6L,0xA214B4F6L,0x1875F9D2L},{0xCF26082DL,1L,1L,0xCF26082DL,1L},{0x1875F9D2L,0x1875F9D2L,0x33CB234EL,0x1875F9D2L,0x1875F9D2L},{1L,0xCF26082DL,1L,1L,0xCF26082DL}};
static uint64_t g_258[3][1] = {{0xB9FED64C8054E464LL},{0xB9FED64C8054E464LL},{0xB9FED64C8054E464LL}};
static int8_t g_289 = 8L;
static uint16_t g_290 = 0x2125L;
static volatile int8_t g_291 = 0x15L;
static uint8_t g_303 = 0UL;
static volatile uint32_t g_305 = 0xC6816663L;
static int32_t g_323 = (-7L);
static uint32_t g_387 = 4294967295UL;
static int32_t g_398 = 0xC1BE3FFEL;
static uint32_t g_399 = 0x63BA38D6L;
static volatile uint16_t g_568 = 0xB4ECL;
static uint64_t g_577 = 0x926DFC4C487F7CA0LL;
static uint32_t g_727[4] = {0xDD8B5019L,0xDD8B5019L,0xDD8B5019L,0xDD8B5019L};
static int64_t g_783[2] = {(-1L),(-1L)};
static volatile uint32_t g_811[3] = {0xD9982DB7L,0xD9982DB7L,0xD9982DB7L};
static uint8_t g_871 = 255UL;
static int8_t g_899[1][4] = {{0x5AL,0x5AL,0x5AL,0x5AL}};
static uint32_t g_900 = 0xAD18A51FL;
static volatile int32_t g_902[4][2][3] = {{{1L,(-3L),(-3L)},{0x871B81A2L,0x871B81A2L,(-3L)}},{{(-3L),1L,(-1L)},{3L,0x871B81A2L,3L}},{{3L,(-3L),0x871B81A2L},{(-3L),3L,3L}},{{0x871B81A2L,3L,(-1L)},{1L,(-3L),(-3L)}}};
static struct S1 g_1119 = {1UL,{0xAA5ED327L,0x3F05F089FB1A5C8BLL,0x8F5AE85DL,0x03035404L,0L},0x684EL,{-1L,1UL,0x07852BA2L,18446744073709551607UL,0xCF2A95D10335B552LL},1L};
static int16_t g_1321 = 0x5B65L;
static int32_t g_1481 = 1L;
static volatile uint32_t g_1797 = 0x2D93B59BL;
static int32_t g_1985 = 0x15DF3F3DL;
static volatile struct S1 g_2122 = {0x5EL,{6L,0x0FB239659EB58DB5LL,0UL,0xCAC7AE26L,-2L},0x06BBL,{0x7EC681F1L,0x74E9C693D9073F50LL,0x72AF4618L,2UL,0x5FC61F3D233173CCLL},-6L};
static int64_t g_2180 = 3L;
static uint32_t g_2219 = 0xAA47D447L;
static uint32_t g_2487 = 0x0F73AA3DL;
static volatile int16_t g_2639 = (-7L);
static volatile int32_t g_2674 = 0L;
static volatile uint16_t g_2827 = 0x9DB4L;
static volatile int8_t g_3049[5][3][2] = {{{(-4L),0xA5L},{(-4L),0x3AL},{0xA5L,(-2L)}},{{0x8AL,0xA5L},{7L,(-4L)},{7L,0xA5L}},{{0x8AL,(-2L)},{0xA5L,0x3AL},{(-4L),0xA5L}},{{(-4L),7L},{7L,0xB7L},{(-4L),(-2L)}},{{0xB7L,(-2L)},{(-4L),0xB7L},{7L,7L}}};
static uint16_t g_3141 = 0xA295L;
static uint16_t g_3160 = 0UL;
static int16_t g_3161[3] = {0xF3AFL,0xF3AFL,0xF3AFL};



static uint8_t  func_1(void);
static uint64_t  func_16(int8_t  p_17, uint32_t  p_18, int32_t  p_19, uint32_t  p_20);
static uint8_t  func_27(uint16_t  p_28, const uint16_t  p_29);
static int16_t  func_36(uint64_t  p_37, uint32_t  p_38, uint16_t  p_39);
static uint16_t  func_46(uint64_t  p_47);
static uint64_t  func_48(int64_t  p_49);
static int16_t  func_50(uint16_t  p_51, uint8_t  p_52, const int8_t  p_53, uint32_t  p_54, struct S0  p_55);
static struct S1  func_66(uint32_t  p_67, uint32_t  p_68);
static int8_t  func_71(struct S0  p_72, const struct S1  p_73, uint32_t  p_74, int16_t  p_75);
static struct S1  func_77(const int32_t  p_78, int64_t  p_79, int16_t  p_80, uint16_t  p_81, int64_t  p_82);
static int64_t  func_84(int32_t  p_85, const uint32_t  p_86, int16_t  p_87, int16_t  p_88);
static int32_t  func_98(int16_t  p_99);
static const int8_t  func_103(int64_t  p_104, uint8_t  p_105, const struct S0  p_106, uint8_t  p_107);
static const uint8_t  func_126(int64_t  p_127, uint32_t  p_128);
static int32_t  func_129(const struct S0  p_130, int32_t  p_131);
static const struct S0  func_132(uint32_t  p_133, int8_t  p_134, uint32_t  p_135);
static int32_t  func_136(uint16_t  p_137, int64_t  p_138, int32_t  p_139, int32_t  p_140, const uint16_t  p_141);
static const struct S0  func_146(uint64_t  p_147, uint8_t  p_148, int32_t  p_149, uint32_t  p_150);
static int16_t  func_160(int32_t  p_161, struct S0  p_162, const uint16_t  p_163, int32_t  p_164, struct S1  p_165);
static int32_t  func_188(uint8_t  p_189);
static const int8_t  func_193(int64_t  p_194);
static int32_t  func_223(struct S0  p_224);
static uint32_t  func_229(int64_t  p_230);
static int8_t  func_238(struct S1  p_239, int64_t  p_240, uint32_t  p_241);
static struct S1  func_242(int32_t  p_243, int8_t  p_244, uint32_t  p_245, uint32_t  p_246);
static int8_t  func_247(int32_t  p_248);
static struct S0  func_255(uint64_t  p_256);
static uint8_t  func_261(int32_t  p_262, uint8_t  p_263, uint8_t  p_264, int8_t  p_265);
static struct S1  func_273(uint32_t  p_274, uint32_t  p_275, const struct S0  p_276, struct S1  p_277, int16_t  p_278);
static uint16_t  func_308(const uint32_t  p_309, uint32_t  p_310, struct S0  p_311, uint32_t  p_312);
static int32_t  func_313(uint32_t  p_314, struct S0  p_315);
static struct S0  func_317(int32_t  p_318, int64_t  p_319, uint64_t  p_320, int64_t  p_321);
static int32_t  func_331(struct S1  p_332, int16_t  p_333, uint16_t  p_334, struct S1  p_335, int64_t  p_336);
static struct S0  func_339(struct S0  p_340, uint8_t  p_341, uint32_t  p_342, int16_t  p_343);
static int8_t  func_359(uint16_t  p_360, uint32_t  p_361);
static int32_t  func_405(uint64_t  p_406, const uint8_t  p_407, uint32_t  p_408, struct S0  p_409);
static struct S1  func_414(uint32_t  p_415);
static uint8_t  func_420(int64_t  p_421, const uint32_t  p_422);
static int32_t  func_429(struct S0  p_430, int32_t  p_431, struct S0  p_432, struct S0  p_433, int8_t  p_434);
static int16_t  func_435(struct S1  p_436);
static struct S1  func_437(struct S0  p_438, uint32_t  p_439);
static int16_t  func_445(uint16_t  p_446, const int32_t  p_447);
static int32_t  func_449(struct S0  p_450, struct S1  p_451);
static struct S1  func_453(struct S0  p_454, uint32_t  p_455, uint32_t  p_456, uint32_t  p_457, uint16_t  p_458);
static int8_t  func_476(struct S0  p_477, struct S1  p_478);
static struct S1  func_495(uint16_t  p_496, int32_t  p_497);
static struct S1  func_503(int32_t  p_504, int32_t  p_505, int8_t  p_506, const uint32_t  p_507);
static struct S1  func_510(int8_t  p_511, int8_t  p_512, struct S1  p_513, uint32_t  p_514, struct S0  p_515);
static int64_t  func_548(const int8_t  p_549, int32_t  p_550, int8_t  p_551, int8_t  p_552, int16_t  p_553);
static int8_t  func_554(const uint64_t  p_555);
static int32_t  func_589(int16_t  p_590, uint32_t  p_591, int8_t  p_592);
static int8_t  func_599(int32_t  p_600, uint32_t  p_601);
static int16_t  func_602(uint8_t  p_603, uint32_t  p_604, struct S0  p_605);
static int8_t  func_612(int8_t  p_613, int16_t  p_614, uint16_t  p_615, int64_t  p_616, uint64_t  p_617);
static int32_t  func_630(uint32_t  p_631, int8_t  p_632, int64_t  p_633);
static uint64_t  func_642(int32_t  p_643);
static uint16_t  func_667(uint16_t  p_668);
static int32_t  func_674(uint8_t  p_675, int8_t  p_676);
static uint32_t  func_678(int8_t  p_679, uint16_t  p_680);
static uint64_t  func_683(uint32_t  p_684, uint64_t  p_685, uint16_t  p_686, uint32_t  p_687);
static struct S1  func_691(const int64_t  p_692, uint16_t  p_693, int16_t  p_694);




static uint8_t  func_1(void)
{ 
    uint8_t l_11 = 1UL;
    ++g_3[1];
    g_6 = g_3[0];
    g_3161[2] &= ((safe_mul_func_uint8_t_u_u((safe_add_func_uint16_t_u_u(l_11, 0xBDBDL)), (g_3160 ^= (safe_add_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(func_16(l_11, l_11, g_3[1], g_2[0][1]), l_11)), g_1119.f4))))) < g_2[0][2]);
    return g_97;
}



static uint64_t  func_16(int8_t  p_17, uint32_t  p_18, int32_t  p_19, uint32_t  p_20)
{ 
    int8_t l_23 = 0xF2L;
    int32_t l_41 = 0x08FAA83FL;
    int32_t l_3047 = 0L;
    int32_t l_3053[3];
    uint64_t l_3056 = 0x55626FD71BC48CFELL;
    int32_t l_3059 = 0x6E4FB6FEL;
    uint32_t l_3060[3];
    int i;
    for (i = 0; i < 3; i++)
        l_3053[i] = (-1L);
    for (i = 0; i < 3; i++)
        l_3060[i] = 1UL;
    for (p_17 = 0; (p_17 != (-27)); --p_17)
    { 
        int64_t l_45 = (-10L);
        int32_t l_2979 = (-9L);
        uint8_t l_3042 = 1UL;
        int32_t l_3050[1][5] = {{0x8D9BF796L,0x8D9BF796L,0x8D9BF796L,0x8D9BF796L,0x8D9BF796L}};
        int i, j;
        g_24 = l_23;
        if ((safe_rshift_func_uint8_t_u_u(func_27(l_23, (l_2979 = (safe_lshift_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_u((((safe_rshift_func_uint16_t_u_s(((func_36((++g_42), l_45, func_46((g_2[0][3] , func_48(g_6)))) > g_1119.f1.f4) && 0x40ADL), 7)) , 0x1F70DFA86E48C6A7LL) || 8L), p_18)) | 9L), l_45)))), l_41)))
        { 
            uint16_t l_3036 = 0x9045L;
            int32_t l_3039 = 0xA2FDA58EL;
            int32_t l_3040[4][5] = {{1L,1L,(-10L),0xA6DE51F0L,(-10L)},{0x96F55D18L,0x96F55D18L,0x73E31874L,0xB3647BB7L,0x73E31874L},{1L,1L,(-10L),0xA6DE51F0L,(-10L)},{0x96F55D18L,0x96F55D18L,0x73E31874L,0xB3647BB7L,0x73E31874L}};
            int i, j;
            for (g_290 = 0; (g_290 >= 54); g_290++)
            { 
                return l_3036;
            }
            for (p_19 = (-7); (p_19 == (-24)); p_19--)
            { 
                int64_t l_3041 = (-10L);
                int32_t l_3045 = (-3L);
                int32_t l_3046 = 1L;
                int32_t l_3048 = (-1L);
                int32_t l_3051 = 0x284AD6D7L;
                int32_t l_3052 = 0x60E3B9EFL;
                int32_t l_3054 = (-1L);
                int32_t l_3055 = 0xE834FDBEL;
                l_2979 = (-1L);
                l_3042--;
                l_3056++;
            }
            l_3050[0][1] = p_18;
        }
        else
        { 
            for (g_900 = 0; g_900 < 3; g_900 += 1)
            {
                l_3053[g_900] = 1L;
            }
        }
        --l_3060[0];
    }
    if ((safe_div_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s((safe_rshift_func_int16_t_s_u((safe_sub_func_uint32_t_u_u(4294967295UL, l_41)), p_19)), l_23)), g_2827)))
    { 
        uint64_t l_3087 = 0x7236005EBF6379C1LL;
        int32_t l_3109 = 0L;
        int32_t l_3116[5][5][5] = {{{0x2B3D1204L,0x48EC597BL,0x2A70F420L,0xAAB0F44AL,(-1L)},{0x4B6D0C13L,1L,1L,8L,0L},{0x2B3D1204L,(-9L),1L,0x73F0A9B6L,2L},{0x48EC597BL,0x2B3D1204L,0x2A70F420L,(-1L),0L},{0x4B6D0C13L,0x2B3D1204L,0x1FBBDAB1L,0x2279F36AL,1L}},{{0x1FBBDAB1L,0x2A70F420L,2L,0x4A0C32B6L,2L},{0x1FBBDAB1L,0x1FBBDAB1L,0x61905326L,0L,3L},{2L,2L,2L,0x2279F36AL,3L},{2L,0x2A70F420L,8L,0x4F66C186L,2L},{1L,2L,0x61905326L,0x4F66C186L,1L}},{{2L,0x1FBBDAB1L,0L,0x2279F36AL,0x6F47031BL},{1L,0x2A70F420L,0L,0L,2L},{2L,1L,0x61905326L,0x4A0C32B6L,0x6F47031BL},{2L,1L,8L,0x2279F36AL,1L},{0x1FBBDAB1L,0x2A70F420L,2L,0x4A0C32B6L,2L}},{{0x1FBBDAB1L,0x1FBBDAB1L,0x61905326L,0L,3L},{2L,2L,2L,0x2279F36AL,3L},{2L,0x2A70F420L,8L,0x4F66C186L,2L},{1L,2L,0x61905326L,0x4F66C186L,1L},{2L,0x1FBBDAB1L,0L,0x2279F36AL,0x6F47031BL}},{{1L,0x2A70F420L,0L,0L,2L},{2L,1L,0x61905326L,0x4A0C32B6L,0x6F47031BL},{2L,1L,8L,0x2279F36AL,1L},{0x1FBBDAB1L,0x2A70F420L,2L,0x4A0C32B6L,2L},{0x1FBBDAB1L,0x1FBBDAB1L,0x61905326L,0L,3L}}};
        uint16_t l_3126 = 65528UL;
        int16_t l_3140 = 0x6A51L;
        int i, j, k;
        l_3053[2] |= (safe_add_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(((safe_add_func_int32_t_s_s(((safe_mod_func_int16_t_s_s((g_233.f2 = (safe_mod_func_int64_t_s_s((((safe_sub_func_int32_t_s_s(0L, l_3059)) , (safe_div_func_uint16_t_u_u(g_1119.f1.f0, (safe_lshift_func_int16_t_s_s(0x5EDFL, 15))))) >= 0xFFL), 18446744073709551615UL))), g_233.f3.f4)) != 0UL), p_17)) ^ 0x5CL), 4294967292UL)), l_3087));
        for (g_233.f3.f3 = 29; (g_233.f3.f3 != 16); --g_233.f3.f3)
        { 
            int64_t l_3099 = 1L;
            uint8_t l_3104 = 0xECL;
            int32_t l_3128 = (-1L);
            int32_t l_3129 = (-6L);
            int32_t l_3130 = 0x8A57F9CFL;
            int32_t l_3131 = 0x81330449L;
            int32_t l_3132 = (-1L);
            int32_t l_3133 = (-3L);
            int32_t l_3134 = 0x25E5EA0DL;
            int32_t l_3135 = 0x6130E4FDL;
            int32_t l_3136 = 0x37B45C48L;
            int32_t l_3137 = 0L;
            int32_t l_3138 = 0x8976597AL;
            int32_t l_3139 = 0L;
            if (((safe_sub_func_int16_t_s_s((g_233.f1.f0 < (((!(safe_mod_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u(((g_290 ^= (p_17 || l_3099)) > ((((safe_mod_func_int32_t_s_s((safe_add_func_int16_t_s_s(l_3047, p_19)), 0x8ADAF65EL)) & 1L) && g_2122.f3.f2) < 0UL)), p_17)), l_3104))) , l_3104) == 0x225877B575E7D12CLL)), l_3087)) != (-3L)))
            { 
                p_19 = (l_3116[1][3][2] = ((safe_mod_func_uint32_t_u_u(g_305, (l_3109 |= (g_398 ^= (safe_rshift_func_int8_t_s_u(g_233.f0, 4)))))) && (safe_lshift_func_uint16_t_u_s(((safe_sub_func_uint8_t_u_u(0UL, ((safe_div_func_int32_t_s_s(g_233.f3.f4, g_1797)) ^ p_17))) , g_122[0][1][0]), 4))));
                return g_122[0][1][0];
            }
            else
            { 
                const uint32_t l_3125 = 1UL;
                uint64_t l_3127[5][3][2] = {{{1UL,1UL},{1UL,0xB93790DA8EE133C4LL},{8UL,0x683771BE66A94C78LL}},{{0xB93790DA8EE133C4LL,0x683771BE66A94C78LL},{8UL,0xB93790DA8EE133C4LL},{1UL,1UL}},{{1UL,0xB93790DA8EE133C4LL},{8UL,0x683771BE66A94C78LL},{0xB93790DA8EE133C4LL,0x683771BE66A94C78LL}},{{8UL,0xB93790DA8EE133C4LL},{1UL,1UL},{1UL,0xB93790DA8EE133C4LL}},{{8UL,0x683771BE66A94C78LL},{0xB93790DA8EE133C4LL,0x683771BE66A94C78LL},{8UL,0xB93790DA8EE133C4LL}}};
                int i, j, k;
                g_122[0][0][0] ^= (l_3053[2] = (p_20 , ((p_18 >= 0x5CL) , (safe_div_func_int64_t_s_s(((safe_add_func_uint16_t_u_u(((safe_div_func_uint32_t_u_u(((safe_mul_func_uint16_t_u_u((l_3109 = (g_3049[4][0][0] , g_76.f0)), l_3125)) || l_3053[2]), l_3125)) <= l_3126), l_3127[0][1][1])) , l_3126), 0x56443E520555534BLL)))));
            }
            g_3141++;
        }
    }
    else
    { 
        int32_t l_3159[1];
        int i;
        for (i = 0; i < 1; i++)
            l_3159[i] = 0xD1794D5DL;
        l_41 &= (((safe_lshift_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((safe_unary_minus_func_int32_t_s((g_122[0][0][0] &= 0x17EABBAEL))), (((l_3053[1] &= l_3056) && (g_1119.f3.f1 &= (safe_rshift_func_int16_t_s_u((g_40[1][1][3] &= (safe_mod_func_uint64_t_u_u(g_727[1], (safe_div_func_int64_t_s_s(((safe_mul_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(p_19, p_18)) ^ p_18), g_2[0][1])) , g_233.f4), 0x53A14165B2EF04D9LL))))), l_3159[0])))) || 0x2EFCL))) || g_233.f3.f3), 1)) , p_19) < p_17);
    }
    return p_19;
}



static uint8_t  func_27(uint16_t  p_28, const uint16_t  p_29)
{ 
    struct S1 l_2997 = {246UL,{-1L,18446744073709551615UL,0x5C3C847DL,0x8F8AC1A1L,0x62A095AAE58CCBB7LL},0x1EF0L,{0xDA17076BL,18446744073709551607UL,0xA67B04CFL,0x092038D5L,0x99F62E3C097C9C5FLL},0xFBA44B06L};
    int32_t l_3027 = 0L;
    for (g_1481 = 0; (g_1481 >= 2); g_1481++)
    { 
        uint32_t l_2992 = 9UL;
        const uint32_t l_3002 = 0xF86143A5L;
        uint64_t l_3028 = 2UL;
        if (((safe_mul_func_uint16_t_u_u(((safe_div_func_uint64_t_u_u((0xAAL || (safe_lshift_func_int8_t_s_u(((((safe_rshift_func_int16_t_s_u((g_2122.f4 == 0x43L), ((safe_add_func_uint16_t_u_u(l_2992, (-9L))) <= 0xD8L))) == 4294967295UL) | 0xF5L) , 0L), g_1119.f1.f0))), (-1L))) , l_2992), l_2992)) != 0x0A6ECE732B9EF218LL))
        { 
            int32_t l_3003 = 0L;
            uint16_t l_3004[2][1][3] = {{{0x4309L,0x4309L,0x4309L}},{{0x41FBL,0x41FBL,0x41FBL}}};
            struct S1 l_3013 = {1UL,{1L,0xD7B029217CC90269LL,0xAB5DB340L,0x868492E9L,-3L},0xDF5FL,{-10L,0x4F27FA77813692EBLL,1UL,0x58E7D963L,0xE579FFB8CE056BAFLL},-1L};
            int32_t l_3024[4][1][2];
            int i, j, k;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_3024[i][j][k] = 0x22DACE22L;
                }
            }
            g_122[0][1][0] = ((((safe_div_func_uint64_t_u_u(((((safe_mod_func_uint16_t_u_u((l_2997 , ((safe_lshift_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s(((g_97 >= l_3002) ^ (((5UL || g_76.f3) != (-4L)) > g_233.f1.f1)), l_2992)) != l_3003), g_1119.f1.f1)) ^ p_29)), 0x93F3L)) , (-1L)) ^ l_3002) , l_3002), p_28)) || g_303) , l_3004[0][0][2]) <= 0x44L);
            for (g_387 = 21; (g_387 > 58); ++g_387)
            { 
                if (g_233.f3.f1)
                    break;
                g_323 &= ((safe_div_func_uint32_t_u_u((safe_add_func_uint8_t_u_u(p_29, (safe_mod_func_uint32_t_u_u(((l_3013 , p_28) | (safe_rshift_func_int8_t_s_u(((g_398 = (((0x5FA4DD6817D36292LL ^ g_1119.f1.f3) ^ l_2997.f1.f4) , l_3013.f1.f4)) >= 0x0B17604BL), g_289))), l_2992)))), p_28)) >= p_29);
            }
            l_3027 = (safe_lshift_func_int16_t_s_u((((1UL < (safe_mul_func_uint8_t_u_u((!(~((g_233.f1 , ((safe_add_func_int32_t_s_s((l_3024[1][0][0] |= 0xC332EF71L), (safe_lshift_func_uint8_t_u_s(l_2997.f3.f1, 2)))) > g_871)) , p_29))), g_2122.f1.f0))) < p_29) , 0x86D4L), 7));
        }
        else
        { 
            uint32_t l_3029 = 0x3F4F39A2L;
            l_3029 |= l_3028;
            for (l_3028 = 0; (l_3028 <= 1); l_3028 += 1)
            { 
                int i;
                g_122[0][1][0] = (((-1L) & ((safe_rshift_func_int16_t_s_u((safe_sub_func_int32_t_s_s(g_727[(l_3028 + 1)], (l_3027 = ((l_3029 & ((0xE6L >= l_2997.f2) , 0xBC6A432728C992A3LL)) , l_2997.f1.f3)))), p_28)) > 0x6D4E70C9770E6CEFLL)) || 0L);
            }
        }
    }
    return g_233.f3.f4;
}



static int16_t  func_36(uint64_t  p_37, uint32_t  p_38, uint16_t  p_39)
{ 
    uint32_t l_2815 = 7UL;
    int32_t l_2816 = 0x37C870D1L;
    int32_t l_2817 = 0x006E7424L;
    uint8_t l_2837 = 249UL;
    struct S0 l_2880 = {1L,0x28A493C9A845578DLL,0x7B4968E5L,4UL,0x03A303ACD4B1B73CLL};
    int32_t l_2918[5];
    int16_t l_2977 = (-7L);
    const int16_t l_2978 = 0x673FL;
    int i;
    for (i = 0; i < 5; i++)
        l_2918[i] = 0x011C8EEAL;
lbl_2871:
    if ((((safe_sub_func_int64_t_s_s(((l_2817 |= (l_2816 = ((((safe_mul_func_int16_t_s_s((p_39 & (safe_sub_func_uint16_t_u_u((p_39 || p_39), l_2815))), 6L)) || g_291) ^ 4294967286UL) & g_398))) & p_38), l_2815)) < 0x0064457BL) && g_1119.f3.f2))
    { 
        for (g_233.f3.f3 = 0; (g_233.f3.f3 < 12); g_233.f3.f3 = safe_add_func_uint32_t_u_u(g_233.f3.f3, 9))
        { 
            if (g_233.f4)
                break;
            return l_2817;
        }
    }
    else
    { 
        int32_t l_2828 = 9L;
        if (g_1119.f1.f2)
        { 
            const struct S0 l_2826 = {1L,5UL,0x9D8E95A6L,0x83B6D913L,-1L};
            l_2828 = ((safe_mod_func_uint32_t_u_u((0x1E569BB2131A75D1LL && (((g_1481 = (safe_sub_func_uint64_t_u_u(0xF0DE344E30A6D461LL, ((l_2816 = (safe_sub_func_uint8_t_u_u((((g_24 = 0xA8L) | ((((((l_2826 , g_2827) && l_2826.f4) || 0L) && 0xE7CA3003L) | g_76.f4) <= 65531UL)) | l_2817), (-6L)))) , g_2639)))) | p_37) && g_1119.f4)), g_257[1][2])) ^ l_2826.f0);
        }
        else
        { 
            return g_1119.f2;
        }
        g_122[0][1][0] = 9L;
        for (g_577 = (-17); (g_577 > 16); g_577 = safe_add_func_uint16_t_u_u(g_577, 3))
        { 
            for (g_2219 = 0; (g_2219 <= 42); g_2219 = safe_add_func_uint8_t_u_u(g_2219, 4))
            { 
                return g_291;
            }
        }
    }
    if ((((((0xB2L & (p_38 , (safe_rshift_func_int16_t_s_u((l_2817 = ((safe_rshift_func_uint8_t_u_s(l_2815, 1)) && (-1L))), g_1119.f2)))) & 0xA7L) | p_37) < p_38) >= l_2837))
    { 
        uint32_t l_2838[2];
        int32_t l_2839 = 0x53539CACL;
        int i;
        for (i = 0; i < 2; i++)
            l_2838[i] = 0xD808B432L;
        if ((l_2838[0] ^= (l_2816 ^= (p_39 | p_38))))
        { 
            uint32_t l_2844 = 1UL;
            g_902[3][1][2] = (((p_39 && (l_2839 == (l_2844 = ((safe_lshift_func_uint8_t_u_s((safe_div_func_uint8_t_u_u((0xAFL && ((g_2827 > (-1L)) ^ g_1119.f1.f1)), 0x9DL)), l_2838[1])) ^ 4294967287UL)))) & 0x6C311281L) && p_37);
            l_2817 |= (((+(safe_rshift_func_uint16_t_u_u((safe_div_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((~((safe_sub_func_int64_t_s_s(((safe_lshift_func_int8_t_s_s((g_387 , (0x91146291L && ((((safe_lshift_func_int16_t_s_u(((safe_lshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s(((((((!(l_2844 > (safe_add_func_uint32_t_u_u(((((safe_div_func_uint64_t_u_u((safe_mod_func_int64_t_s_s((+((-1L) || 0x4BCEL)), g_2122.f1.f1)), 0x75C14C05431493BBLL)) > l_2838[0]) != g_1119.f3.f4) < g_1119.f3.f1), 0xA336C9A4L)))) >= 0xE10EL) , g_2122.f2) > g_577) >= 1UL) , (-10L)), g_2[0][1])), 12)) & p_39), l_2815)) || g_121[1]) >= 65535UL) | p_39))), 1)) <= l_2844), g_42)) != 255UL)), l_2816)), 0xBA40L)), 5))) && 0UL) > p_37);
        }
        else
        { 
            int16_t l_2879 = 0x0E2EL;
            int32_t l_2887 = 0x335C488BL;
            if (g_577)
                goto lbl_2871;
            for (g_1119.f3.f0 = 1; (g_1119.f3.f0 >= 0); g_1119.f3.f0 -= 1)
            { 
                uint64_t l_2878 = 9UL;
                int16_t l_2884 = 0x69ABL;
                l_2879 = ((1L || (safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(p_39, g_1119.f1.f3)), p_39)), l_2878))) || g_122[0][1][0]);
                l_2884 = ((l_2880 , ((p_38 >= ((safe_rshift_func_int8_t_s_s(((g_899[0][0] = l_2879) > (((safe_unary_minus_func_int8_t_s(0xFBL)) , l_2879) , g_1119.f1.f0)), 6)) == g_2122.f3.f2)) <= g_112)) >= l_2838[1]);
                l_2887 = (g_323 , (safe_add_func_int32_t_s_s((l_2817 = 0x5626D82AL), (p_37 , (l_2839 |= ((p_37 , (-1L)) , (-10L)))))));
            }
        }
        for (l_2880.f1 = 0; (l_2880.f1 != 9); ++l_2880.f1)
        { 
            int32_t l_2896 = 0L;
            int32_t l_2899 = (-6L);
            l_2899 = (safe_add_func_uint32_t_u_u(g_233.f3.f1, (safe_div_func_int32_t_s_s((-8L), ((((safe_mod_func_uint16_t_u_u(l_2896, (safe_div_func_uint32_t_u_u(p_37, 9UL)))) && 0x7322L) != p_39) && 18446744073709551608UL)))));
        }
    }
    else
    { 
        struct S1 l_2925 = {0x23L,{-10L,0xBE2488046BDB7657LL,3UL,18446744073709551615UL,0x2EEB9F0DAF6FCE94LL},-9L,{0L,18446744073709551615UL,0x82F0B709L,1UL,1L},0xD8FF2045L};
        int32_t l_2938[1];
        int i;
        for (i = 0; i < 1; i++)
            l_2938[i] = (-6L);
lbl_2948:
        for (p_37 = 0; (p_37 == 7); p_37 = safe_add_func_int8_t_s_s(p_37, 7))
        { 
            int32_t l_2904 = (-4L);
            for (g_233.f3.f3 = 0; (g_233.f3.f3 != 0); g_233.f3.f3 = safe_add_func_uint64_t_u_u(g_233.f3.f3, 7))
            { 
                uint32_t l_2905 = 9UL;
                int32_t l_2917 = 3L;
                l_2905 |= l_2904;
                l_2904 = ((g_112 = l_2880.f1) == ((safe_div_func_int64_t_s_s((((safe_lshift_func_uint16_t_u_s(((((safe_div_func_int64_t_s_s((safe_mod_func_uint8_t_u_u((l_2917 = (~0x8F814AE1D9C254B3LL)), (g_899[0][0] &= (g_783[0] >= (0xF2AAL != l_2880.f1))))), g_42)) , 1L) < 0x5C75L) >= 0UL), l_2918[2])) , p_38) >= g_1119.f3.f2), 0x3D060D73480D3783LL)) && g_2122.f0));
            }
            g_122[0][1][0] = (((((safe_mul_func_int16_t_s_s(((safe_add_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((l_2925 , ((-1L) & p_38)), 7)), l_2904)) >= g_97), p_37)) != 0xF2A4E10FL) >= 0x12EC71B3L) , p_38) && g_97);
            for (l_2925.f3.f3 = 0; (l_2925.f3.f3 < 51); l_2925.f3.f3++)
            { 
                g_1481 = (g_258[0][0] && (safe_mul_func_int8_t_s_s((safe_sub_func_int64_t_s_s((l_2925.f1.f1 | ((((safe_sub_func_uint32_t_u_u((((p_37 >= ((safe_mul_func_int8_t_s_s((((l_2938[0] = ((safe_mod_func_uint8_t_u_u((p_37 >= p_37), g_783[1])) != (-1L))) ^ (-7L)) || p_39), 0L)) == 1L)) < p_37) , 0UL), g_1119.f3.f0)) , 0x89L) || g_1119.f3.f3) ^ 0x34AB61E8L)), 0x3C71B25C6D075B9ALL)), g_2639)));
            }
        }
        for (l_2925.f3.f0 = 3; (l_2925.f3.f0 >= 1); l_2925.f3.f0 -= 1)
        { 
            for (g_233.f3.f1 = 0; (g_233.f3.f1 <= 4); g_233.f3.f1 += 1)
            { 
                int32_t l_2947 = 0x3237C0BCL;
                int i, j;
                l_2816 = ((((safe_mul_func_int16_t_s_s((safe_div_func_uint64_t_u_u((safe_mod_func_int32_t_s_s(((l_2947 = ((g_233.f2 |= (0xC243BE05C0E06A67LL != ((g_257[(l_2925.f3.f0 + 1)][g_233.f3.f1] <= (g_121[0] != ((safe_sub_func_int32_t_s_s(6L, g_2827)) , (-4L)))) , g_257[(l_2925.f3.f0 + 1)][g_233.f3.f1]))) || 4UL)) | p_37), p_39)), g_1985)), p_38)) != p_39) | 1UL) <= l_2880.f0);
                return p_38;
            }
            for (l_2816 = 1; (l_2816 >= 0); l_2816 -= 1)
            { 
                int i;
                if (l_2925.f2)
                    goto lbl_2948;
                l_2817 |= (safe_rshift_func_int16_t_s_u(0L, (safe_rshift_func_int8_t_s_u((((safe_div_func_uint16_t_u_u((g_290 &= ((g_121[l_2816] >= (((g_121[l_2816] < ((((safe_sub_func_uint32_t_u_u((safe_div_func_int64_t_s_s((((1L == g_121[l_2816]) , 0x795EC821C75A49CBLL) , g_121[l_2816]), g_1797)), g_577)) >= g_2219) || p_39) , p_39)) & g_1481) || g_902[0][0][1])) <= 0xEE319E1EL)), g_1119.f3.f0)) , p_39) >= g_1481), 2))));
                l_2817 ^= (g_118 ^ 0x103EL);
            }
            for (g_1119.f0 = 0; (g_1119.f0 <= 1); g_1119.f0 += 1)
            { 
                int i;
                g_323 = (safe_div_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((safe_sub_func_int64_t_s_s(((safe_div_func_int64_t_s_s(g_121[g_1119.f0], g_121[g_1119.f0])) || (-1L)), (((((g_1119.f2 = (safe_mod_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((safe_sub_func_uint16_t_u_u((safe_div_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_s(0x538CL, 5)), 0x72F1D7CBL)), l_2977)), 1)), 6L))) , p_37) , 0x34L) < 0L) , l_2978))), 5)), 0x5155L));
            }
        }
    }
    l_2817 = p_38;
    return l_2880.f3;
}



static uint16_t  func_46(uint64_t  p_47)
{ 
    const uint16_t l_2779 = 65530UL;
    uint32_t l_2783 = 18446744073709551609UL;
    int32_t l_2787[4][1][1];
    int64_t l_2807 = 0x330CFEF66F2FC99FLL;
    uint16_t l_2808 = 2UL;
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_2787[i][j][k] = 0xAC6AA04DL;
        }
    }
    if ((g_2122.f3.f4 , (l_2783 = (l_2779 == (safe_mul_func_int8_t_s_s((safe_unary_minus_func_int16_t_s((0xC9A81FFDL ^ g_811[0]))), 3UL))))))
    { 
        uint32_t l_2784 = 1UL;
        int32_t l_2785 = 0xB6F8A3E0L;
        g_122[0][1][0] ^= 0L;
        l_2784 ^= (-2L);
        l_2785 = g_233.f3.f1;
    }
    else
    { 
        uint16_t l_2796[4][2][3] = {{{65535UL,65535UL,65535UL},{0x9E95L,1UL,0x9E95L}},{{65535UL,65535UL,65535UL},{0x9E95L,1UL,0x9E95L}},{{65535UL,65535UL,65535UL},{0x9E95L,1UL,0x9E95L}},{{65535UL,65535UL,65535UL},{0x9E95L,1UL,0x9E95L}}};
        int32_t l_2805 = 0xD66052DBL;
        int32_t l_2806[3][1][1];
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_2806[i][j][k] = 0x2ED16080L;
            }
        }
        l_2787[0][0][0] |= (~(g_290 ^= p_47));
        l_2807 &= (safe_add_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(((1UL & (l_2796[2][1][2] = (safe_rshift_func_uint8_t_u_u(7UL, 2)))) <= (safe_mul_func_uint16_t_u_u(((l_2806[1][0][0] = ((l_2805 |= (l_2787[0][0][0] ^ (safe_sub_func_int32_t_s_s((((((safe_rshift_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(1L, g_2122.f3.f2)), g_783[0])) < g_727[1]) & 1L) <= 5UL) != g_40[0][3][3]), g_1119.f3.f1)))) <= p_47)) && 0xD52AL), 9L))), 9)), 0x89L)), g_871));
    }
    return l_2808;
}



static uint64_t  func_48(int64_t  p_49)
{ 
    int32_t l_56 = 0x719BA7C3L;
    struct S0 l_57[2] = {{-7L,1UL,5UL,0xF0CFADBAL,0xD6BCE8D550032DC7LL},{-7L,1UL,5UL,0xF0CFADBAL,0xD6BCE8D550032DC7LL}};
    uint8_t l_2765 = 0UL;
    int i;
    if (((p_49 > func_50(l_56, l_56, l_56, l_56, l_57[1])) >= 0x9ADFBB499486A1D2LL))
    { 
        uint8_t l_2745 = 0x0BL;
        int32_t l_2748[5] = {0L,0L,0L,0L,0L};
        struct S1 l_2757[3][3] = {{{255UL,{0xAE03DCC2L,18446744073709551610UL,0xDE8ACB80L,0xE4C55AFAL,1L},-9L,{8L,0xA70998A6E756EA54LL,7UL,0xC53E0EB0L,0x03145D82F95423A3LL},0L},{255UL,{0xAE03DCC2L,18446744073709551610UL,0xDE8ACB80L,0xE4C55AFAL,1L},-9L,{8L,0xA70998A6E756EA54LL,7UL,0xC53E0EB0L,0x03145D82F95423A3LL},0L},{255UL,{0xAE03DCC2L,18446744073709551610UL,0xDE8ACB80L,0xE4C55AFAL,1L},-9L,{8L,0xA70998A6E756EA54LL,7UL,0xC53E0EB0L,0x03145D82F95423A3LL},0L}},{{1UL,{-8L,1UL,0x12AAEDE8L,18446744073709551609UL,0x4ABA44B5846809D8LL},0x4FFAL,{0xBAD3F0E6L,0x39E7F46EF836FD6DLL,0x112756C8L,0xBBF1A96CL,0xD307CAC5CEC36832LL},0x07838A87L},{0x21L,{-1L,18446744073709551612UL,0x5D170C38L,1UL,0xCF0F93B8E1E00049LL},0x25E5L,{7L,0x6C0E1B743FE9063CLL,0x83E54138L,1UL,0L},0x4CF09097L},{1UL,{-8L,1UL,0x12AAEDE8L,18446744073709551609UL,0x4ABA44B5846809D8LL},0x4FFAL,{0xBAD3F0E6L,0x39E7F46EF836FD6DLL,0x112756C8L,0xBBF1A96CL,0xD307CAC5CEC36832LL},0x07838A87L}},{{255UL,{0xAE03DCC2L,18446744073709551610UL,0xDE8ACB80L,0xE4C55AFAL,1L},-9L,{8L,0xA70998A6E756EA54LL,7UL,0xC53E0EB0L,0x03145D82F95423A3LL},0L},{255UL,{0xAE03DCC2L,18446744073709551610UL,0xDE8ACB80L,0xE4C55AFAL,1L},-9L,{8L,0xA70998A6E756EA54LL,7UL,0xC53E0EB0L,0x03145D82F95423A3LL},0L},{255UL,{0xAE03DCC2L,18446744073709551610UL,0xDE8ACB80L,0xE4C55AFAL,1L},-9L,{8L,0xA70998A6E756EA54LL,7UL,0xC53E0EB0L,0x03145D82F95423A3LL},0L}}};
        uint32_t l_2763 = 0x953E80C6L;
        int32_t l_2766[5][3] = {{4L,4L,4L},{0x309AB83EL,0x309AB83EL,0x309AB83EL},{4L,4L,4L},{0x309AB83EL,0x309AB83EL,0x309AB83EL},{4L,4L,4L}};
        int i, j;
        l_2748[2] = (safe_mul_func_uint8_t_u_u(l_2745, (l_2745 == (safe_add_func_int64_t_s_s(l_2745, ((0x8637DD25241E8FF8LL <= 0x1B75C05CB700A72DLL) ^ 7UL))))));
        l_56 = (safe_mod_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s(p_49, p_49)) ^ (((p_49 <= (((l_57[1].f0 <= 0xFDD1L) >= l_57[1].f3) > 1L)) , 4UL) || 0L)), g_2122.f1.f4));
        for (g_398 = 17; (g_398 <= 14); g_398 = safe_sub_func_uint16_t_u_u(g_398, 1))
        { 
            uint64_t l_2764[1];
            int32_t l_2777 = 0x9B398EF5L;
            int i;
            for (i = 0; i < 1; i++)
                l_2764[i] = 18446744073709551612UL;
            l_2766[3][1] ^= ((-1L) && (((l_2757[1][0] , (p_49 == ((((((func_317((+(safe_sub_func_uint8_t_u_u(((((((g_727[3] = ((safe_mul_func_int32_t_s_s(p_49, 0L)) , g_6)) && g_291) >= p_49) , p_49) != l_2763) == p_49), l_2748[1]))), p_49, l_2745, l_2764[0]) , p_49) & l_2748[2]) <= p_49) || l_2745) || (-1L)) && g_1119.f3.f4))) <= l_2765) , l_2748[2]));
            for (g_1481 = 0; (g_1481 >= 10); ++g_1481)
            { 
                int8_t l_2778 = 0L;
                l_56 = (safe_sub_func_int16_t_s_s(0L, (safe_rshift_func_int8_t_s_s(g_2674, 7))));
                g_122[0][0][0] ^= (safe_mul_func_int8_t_s_s((l_2757[1][0].f1.f3 >= g_233.f1.f3), p_49));
                g_902[0][0][2] = (safe_lshift_func_uint16_t_u_u((g_290 = ((l_2777 = (p_49 >= g_233.f2)) > l_2778)), 8));
            }
        }
    }
    else
    { 
        return p_49;
    }
    for (g_900 = 0; (g_900 <= 2); g_900 += 1)
    { 
        return p_49;
    }
    return p_49;
}



static int16_t  func_50(uint16_t  p_51, uint8_t  p_52, const int8_t  p_53, uint32_t  p_54, struct S0  p_55)
{ 
    int64_t l_58 = 0x6471B2A12551AD04LL;
    int32_t l_59[2];
    uint32_t l_2683 = 3UL;
    int32_t l_2697 = (-1L);
    int64_t l_2735 = 0x9E798F47356FBFC6LL;
    int32_t l_2736 = 0x6E62F69FL;
    uint32_t l_2740 = 0x97B5E7ABL;
    int i;
    for (i = 0; i < 2; i++)
        l_59[i] = 0L;
    if (((l_58 = (-6L)) <= l_59[1]))
    { 
        int64_t l_89 = (-4L);
        int32_t l_2684 = 0x30B9BE06L;
        const uint32_t l_2692 = 4294967295UL;
        int8_t l_2704 = 0xA2L;
        int32_t l_2705[3];
        int i;
        for (i = 0; i < 3; i++)
            l_2705[i] = 0xD4132978L;
        for (g_24 = (-1); (g_24 <= (-16)); g_24--)
        { 
            const uint32_t l_83 = 0x521BE81BL;
            l_2684 = (safe_sub_func_uint8_t_u_u(((safe_add_func_int8_t_s_s((func_66((safe_lshift_func_uint8_t_u_s(l_58, func_71(g_76, func_77(l_83, func_84(g_76.f3, p_52, g_2[0][1], l_89), p_55.f4, l_58, l_89), l_58, l_89))), l_89) , l_2683), l_89)) > g_1119.f3.f1), g_24));
            l_59[1] ^= (safe_unary_minus_func_uint16_t_u(((g_257[3][2] >= (safe_lshift_func_int8_t_s_u((((safe_mod_func_uint16_t_u_u(((p_54 > ((safe_mod_func_int64_t_s_s(p_55.f1, (0x69DA9CBAL & 0xBC433C24L))) > p_55.f1)) < 1L), 1L)) != 7UL) == l_2692), l_2683))) , 65535UL)));
        }
        for (g_76.f2 = 0; (g_76.f2 > 15); g_76.f2 = safe_add_func_uint64_t_u_u(g_76.f2, 3))
        { 
            l_2697 = ((g_3[1] <= (safe_rshift_func_int16_t_s_u(g_2180, ((l_59[1] = g_323) & ((((l_2692 <= p_54) < 0L) , l_2692) & g_783[1]))))) >= l_58);
            if (p_55.f1)
                continue;
        }
        l_2705[1] ^= (safe_sub_func_uint32_t_u_u((0x29L | l_2683), ((((safe_sub_func_uint64_t_u_u(4UL, ((safe_mod_func_int64_t_s_s((l_2684 |= ((((((g_121[1] = g_2[0][4]) , 0L) != l_89) || 0x3232L) > l_2704) & 1L)), p_55.f1)) , 0L))) , g_871) <= l_2704) > p_51)));
    }
    else
    { 
        uint32_t l_2730 = 5UL;
        int32_t l_2731 = (-4L);
        int32_t l_2732 = (-7L);
        int64_t l_2733 = 1L;
        int32_t l_2734[3];
        uint64_t l_2737 = 0UL;
        int i;
        for (i = 0; i < 3; i++)
            l_2734[i] = 0xF87B5452L;
        if (((((safe_mod_func_int64_t_s_s((safe_sub_func_int32_t_s_s((safe_div_func_uint8_t_u_u((0x6318FAD8CB189F3ALL != ((safe_rshift_func_uint8_t_u_s(((p_55 , ((safe_div_func_int64_t_s_s((g_1119 , (safe_lshift_func_uint16_t_u_u((p_52 != g_811[1]), p_55.f1))), p_55.f2)) || 0x6F1BL)) ^ g_1985), g_1119.f1.f4)) , g_233.f4)), 0xB6L)), g_233.f2)), g_112)) ^ p_55.f3) & l_2697) <= g_233.f1.f0))
        { 
            uint16_t l_2720 = 0xA2FEL;
            for (g_233.f3.f2 = (-29); (g_233.f3.f2 < 54); g_233.f3.f2 = safe_add_func_int16_t_s_s(g_233.f3.f2, 8))
            { 
                g_902[3][0][2] = (g_76.f4 || g_2122.f3.f3);
                if (l_2720)
                    break;
            }
        }
        else
        { 
            uint32_t l_2725 = 0x53506401L;
            for (g_24 = 18; (g_24 == (-6)); g_24 = safe_sub_func_int8_t_s_s(g_24, 9))
            { 
                g_398 = (0x27886853L || (safe_mod_func_uint64_t_u_u((l_2725 || (((safe_rshift_func_uint16_t_u_u(g_40[3][0][4], 11)) > (p_55.f1 != p_55.f0)) & l_2725)), p_53)));
            }
        }
        l_2731 = (l_59[1] &= (safe_sub_func_uint8_t_u_u((l_2730 = (g_899[0][0] || g_399)), (g_121[0] > p_55.f1))));
        --l_2737;
    }
    ++l_2740;
    return p_55.f1;
}



static struct S1  func_66(uint32_t  p_67, uint32_t  p_68)
{ 
    uint32_t l_2671 = 0x372E8AD4L;
    int32_t l_2672[1];
    int32_t l_2678 = 0x6E5A2C11L;
    uint8_t l_2679 = 0x75L;
    struct S1 l_2682 = {1UL,{0x9D0A69FDL,0x6C9A5D429E73AE94LL,5UL,0UL,0x4CDCF44C828C1135LL},0L,{0x865523F1L,2UL,18446744073709551615UL,18446744073709551606UL,0x358A4EA2729529BFLL},0xD0E1DFB2L};
    int i;
    for (i = 0; i < 1; i++)
        l_2672[i] = 1L;
    for (g_233.f0 = 0; (g_233.f0 < 41); g_233.f0 = safe_add_func_uint64_t_u_u(g_233.f0, 1))
    { 
        uint16_t l_2670 = 0x4D66L;
        int32_t l_2673[4] = {(-4L),(-4L),(-4L),(-4L)};
        uint16_t l_2675 = 65526UL;
        int i;
        l_2672[0] = ((safe_rshift_func_uint8_t_u_s(((safe_mul_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((((p_67 >= ((safe_sub_func_uint8_t_u_u(((safe_add_func_int8_t_s_s((p_68 > (safe_lshift_func_int16_t_s_s((g_122[0][1][0] & (+(((safe_sub_func_uint8_t_u_u((g_1119.f3.f4 == 0x08L), 0x57L)) != 0xA835L) != l_2670))), 15))), (-5L))) , 246UL), p_68)) ^ 1UL)) , p_67) == g_1119.f1.f3), p_67)), g_2639)) > l_2670), 3)) && l_2671);
        l_2675++;
    }
    ++l_2679;
    return l_2682;
}



static int8_t  func_71(struct S0  p_72, const struct S1  p_73, uint32_t  p_74, int16_t  p_75)
{ 
    uint16_t l_2652 = 65535UL;
    l_2652 = 0L;
    return p_73.f1.f0;
}



static struct S1  func_77(const int32_t  p_78, int64_t  p_79, int16_t  p_80, uint16_t  p_81, int64_t  p_82)
{ 
    struct S1 l_2644 = {9UL,{0L,0x995658D209BACFE8LL,0x2EB63A78L,9UL,0L},0xE4FAL,{0xDB957F64L,0xDD052CA33AEE2146LL,4UL,18446744073709551615UL,0L},1L};
    int32_t l_2651 = 0L;
    for (g_182 = 13; (g_182 == 36); g_182 = safe_add_func_int64_t_s_s(g_182, 9))
    { 
        return l_2644;
    }
    g_902[0][0][2] = ((safe_lshift_func_uint16_t_u_u((l_2651 &= (((-3L) <= p_81) || (safe_div_func_uint32_t_u_u(0x76277482L, ((safe_add_func_uint32_t_u_u(p_79, 0x6021B73CL)) , g_1481))))), g_783[0])) < p_79);
    return g_233;
}



static int64_t  func_84(int32_t  p_85, const uint32_t  p_86, int16_t  p_87, int16_t  p_88)
{ 
    uint16_t l_90 = 65530UL;
    int32_t l_2599 = (-1L);
    uint32_t l_2603 = 4294967288UL;
    uint64_t l_2624 = 1UL;
    ++l_90;
    if (((((p_88 & p_86) >= (l_90 > (safe_sub_func_uint8_t_u_u(g_40[0][3][3], 0x46L)))) != l_90) >= p_88))
    { 
        uint64_t l_116 = 4UL;
        uint16_t l_2601 = 0x73EBL;
        struct S1 l_2625 = {0x24L,{-1L,1UL,0x3F123477L,0x15935881L,0x3A703382424FDB6FLL},-1L,{0xBF258BB4L,0x78DAC8D262AE77C0LL,1UL,0xD7BC31F1L,0x8D677F0FF1F073F1LL},0xDB060C72L};
        int32_t l_2635 = (-1L);
        int32_t l_2638 = 0L;
lbl_117:
        g_97 = p_85;
        if (func_98(p_88))
        { 
            for (l_90 = 1; (l_90 == 51); l_90 = safe_add_func_uint64_t_u_u(l_90, 1))
            { 
                if (l_116)
                    break;
                if (g_97)
                    goto lbl_117;
            }
            p_85 = (g_118 = p_85);
        }
        else
        { 
            uint16_t l_123 = 65529UL;
            int32_t l_2602 = 0x0D0E5F23L;
            const struct S0 l_2605 = {0x29EC84F3L,0UL,0x2C0E9D02L,0xA03E954EL,-4L};
            uint32_t l_2617 = 1UL;
            for (l_90 = (-17); (l_90 >= 16); l_90 = safe_add_func_uint16_t_u_u(l_90, 5))
            { 
                if (p_85)
                    break;
                l_123--;
            }
            if ((0xFE56L < p_88))
            { 
                uint32_t l_2600 = 4294967295UL;
                uint64_t l_2604 = 0xB6A113EF5A099837LL;
                int32_t l_2606 = 0x7A998245L;
                l_2602 = ((l_2600 = ((l_2599 = (p_86 > func_126(p_86, ((((p_87 || func_129(func_132(p_85, p_86, l_123), g_112)) , g_3[1]) , 4L) & l_90)))) ^ g_1119.f4)) || l_2601);
                l_2603 = (g_1119.f2 & 0x07C80BACB8B6B89CLL);
                l_2606 = (func_273(((4294967295UL > g_233.f0) < l_2604), p_86, l_2605, g_1119, p_88) , 0xB6A39EA0L);
            }
            else
            { 
                int32_t l_2611 = 5L;
                l_2611 = (((((g_257[0][3] <= (safe_lshift_func_int8_t_s_u(0x81L, ((safe_mul_func_int8_t_s_s(g_871, (p_85 > 1UL))) > p_88)))) & p_87) , g_6) > 0x5A0F9835D6ABFD84LL) | 4294967295UL);
                g_902[3][1][1] = ((g_289 != (4294967295UL > ((safe_mul_func_uint16_t_u_u((safe_div_func_uint8_t_u_u(5UL, ((~1L) | 0x5DF2FD5EF856B629LL))), l_2617)) < (-1L)))) && p_88);
                l_2611 &= (p_85 = p_87);
            }
            for (g_233.f1.f1 = 0; (g_233.f1.f1 <= 1); g_233.f1.f1 += 1)
            { 
                int i;
                p_85 ^= (safe_div_func_uint64_t_u_u((g_811[(g_233.f1.f1 + 1)] >= 0L), (g_112 = p_86)));
            }
        }
        for (g_1119.f3.f2 = (-13); (g_1119.f3.f2 < 7); g_1119.f3.f2 = safe_add_func_int8_t_s_s(g_1119.f3.f2, 2))
        { 
            struct S0 l_2626 = {0x95E35B0AL,0UL,18446744073709551614UL,18446744073709551614UL,-1L};
            if ((((safe_add_func_uint32_t_u_u((g_1119.f2 <= (l_2624 = 0L)), l_90)) == ((l_2599 = (((func_510(p_87, g_257[1][2], l_2625, g_233.f3.f0, l_2626) , 0xC7AAL) == l_2625.f3.f2) ^ 0x78L)) > 0x1D62EA75D59790CFLL)) >= 8L))
            { 
                return g_727[3];
            }
            else
            { 
                p_85 &= (((safe_rshift_func_int8_t_s_u((((safe_add_func_uint8_t_u_u(((g_2180 = p_88) != (safe_sub_func_uint32_t_u_u((l_2635 || (g_1119.f1.f1 = (g_1119.f3.f2 == ((l_2638 &= (g_233.f0++)) >= (-7L))))), l_2626.f3))), g_899[0][0])) > 0x63FCL) || g_2639), l_2625.f0)) <= p_87) >= p_87);
            }
        }
    }
    else
    { 
        for (g_2487 = 0; (g_2487 < 10); g_2487++)
        { 
            g_323 &= g_1481;
        }
    }
    return g_76.f1;
}



static int32_t  func_98(int16_t  p_99)
{ 
    uint32_t l_100[5][4] = {{18446744073709551611UL,0UL,0UL,18446744073709551611UL},{0UL,18446744073709551611UL,18446744073709551611UL,18446744073709551614UL},{0UL,18446744073709551611UL,0UL,8UL},{18446744073709551611UL,18446744073709551614UL,8UL,8UL},{18446744073709551611UL,18446744073709551611UL,3UL,18446744073709551614UL}};
    int32_t l_113 = 0x06FED4FFL;
    int i, j;
    --l_100[1][3];
    if (g_97)
    { 
        uint8_t l_110 = 0x04L;
        const struct S0 l_111 = {0x3F9A7C97L,18446744073709551608UL,0UL,0xFF039C00L,0xB320E232A7A6E092LL};
        g_112 = (g_24 < (func_103(p_99, (safe_lshift_func_int8_t_s_u((l_110 = (p_99 > (g_6 == 0x87L))), 2)), l_111, g_76.f0) != g_40[0][0][1]));
    }
    else
    { 
        l_113 ^= g_76.f1;
    }
    return p_99;
}



static const int8_t  func_103(int64_t  p_104, uint8_t  p_105, const struct S0  p_106, uint8_t  p_107)
{ 
    return p_106.f4;
}



static const uint8_t  func_126(int64_t  p_127, uint32_t  p_128)
{ 
    int16_t l_2527 = 0xD50FL;
    int32_t l_2551 = 0xB9583554L;
    uint16_t l_2570 = 0UL;
    uint8_t l_2588[5] = {0xB1L,0xB1L,0xB1L,0xB1L,0xB1L};
    int32_t l_2598 = 3L;
    int i;
    if (((g_289 = l_2527) ^ (p_128 , (safe_sub_func_uint8_t_u_u(3UL, (p_128 != l_2527))))))
    { 
        int64_t l_2544 = 0L;
        uint64_t l_2571 = 0xBEF3E5A96B8D13F6LL;
        int32_t l_2572 = 0x435D1DDEL;
        if (((l_2527 != (l_2527 , ((((g_290 |= ((g_577 = 6UL) , (~((g_577 = (safe_mod_func_int64_t_s_s((safe_div_func_uint64_t_u_u(((safe_mod_func_int64_t_s_s((0x38023502L || l_2527), g_811[1])) | l_2527), 0x1DFA30C21A076DAFLL)), g_76.f2))) > 0UL)))) && p_127) , g_568) , (-1L)))) == 0x69E1L))
        { 
            int32_t l_2545 = 7L;
            if ((!g_1321))
            { 
                uint32_t l_2546 = 4294967295UL;
                g_122[0][1][0] = ((safe_rshift_func_int8_t_s_s(((g_76.f1 <= ((safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s((l_2544 | ((p_127 < (l_2545 == l_2546)) & 0x1742337AL)), 12)), g_2487)) > 255UL)) & g_2122.f1.f1), g_2[0][1])) < g_2[0][1]);
                g_323 = ((g_233.f0 = p_127) != 0xFFL);
            }
            else
            { 
                return g_902[0][1][1];
            }
            l_2551 &= (g_811[2] > (p_127 || (safe_mod_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(0x58CD1A6861B9D3E6LL, 0x43F322BB25A7F1F7LL)), p_127))));
            g_122[0][1][0] = ((!(l_2545 > (-1L))) , (safe_div_func_int8_t_s_s((((((safe_sub_func_int64_t_s_s(0L, ((safe_div_func_int64_t_s_s(l_2544, 0x0CA3F07C2B9B0E6DLL)) < l_2527))) >= g_2122.f0) ^ p_128) | p_128) < l_2544), p_127)));
        }
        else
        { 
            int32_t l_2569 = 0L;
            l_2570 = (safe_mul_func_int16_t_s_s(g_76.f0, (safe_lshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((g_233.f1.f1 ^ l_2569), (g_1119.f3 , 0x9672L))), 0x9AL)), p_127)), l_2544))));
        }
        g_122[0][1][0] = (0x2AL || (l_2572 = (l_2571 == g_2219)));
    }
    else
    { 
        uint8_t l_2586 = 0xACL;
        for (g_399 = 18; (g_399 <= 56); g_399++)
        { 
            uint32_t l_2579 = 0x7D3B1C3CL;
            int32_t l_2593 = 3L;
            if ((((((safe_rshift_func_int16_t_s_u(0L, (p_127 ^ (safe_mul_func_uint32_t_u_u(p_127, ((-4L) <= g_2487)))))) , (-8L)) <= g_323) , g_76.f4) >= 0xD14C83D5L))
            { 
                int16_t l_2587 = 1L;
                g_323 = (-7L);
                l_2579 = p_127;
                l_2587 |= ((safe_unary_minus_func_uint8_t_u((safe_mul_func_int8_t_s_s(((l_2551 = g_2122.f1.f4) ^ (!(l_2586 ^ (g_257[0][1] != p_127)))), p_128)))) , 1L);
            }
            else
            { 
                l_2551 = (g_398 = (l_2593 ^= (l_2588[4] && ((safe_rshift_func_int16_t_s_u((6UL | g_871), (((safe_mul_func_int16_t_s_s(l_2579, l_2588[2])) ^ p_127) && p_128))) , l_2579))));
                if (p_128)
                    continue;
            }
        }
        l_2598 = (0x6BBBL >= (safe_sub_func_int64_t_s_s((safe_rshift_func_uint16_t_u_s(p_127, ((l_2551 = (p_127 == p_128)) < 0xD1385CADL))), g_233.f1.f3)));
    }
    return g_257[3][1];
}



static int32_t  func_129(const struct S0  p_130, int32_t  p_131)
{ 
    struct S1 l_166[1][4] = {{{252UL,{1L,1UL,0x804CAD57L,3UL,1L},6L,{-8L,1UL,18446744073709551615UL,18446744073709551610UL,-1L},1L},{252UL,{1L,1UL,0x804CAD57L,3UL,1L},6L,{-8L,1UL,18446744073709551615UL,18446744073709551610UL,-1L},1L},{252UL,{1L,1UL,0x804CAD57L,3UL,1L},6L,{-8L,1UL,18446744073709551615UL,18446744073709551610UL,-1L},1L},{252UL,{1L,1UL,0x804CAD57L,3UL,1L},6L,{-8L,1UL,18446744073709551615UL,18446744073709551610UL,-1L},1L}}};
    int32_t l_167[2][3] = {{0x313B9BFDL,0x313B9BFDL,0x2EB6C46BL},{0x313B9BFDL,0x313B9BFDL,0x2EB6C46BL}};
    int32_t l_183 = 0L;
    uint32_t l_2474 = 0x89E17971L;
    int8_t l_2478 = 0x5CL;
    uint32_t l_2490 = 18446744073709551612UL;
    int8_t l_2491[5][3] = {{0x19L,0x19L,0x3AL},{0x19L,0x19L,0x3AL},{0x19L,0x19L,0x3AL},{0x19L,0x19L,0x3AL},{0x19L,0x19L,0x3AL}};
    int32_t l_2524 = 0L;
    int16_t l_2525 = 0L;
    int32_t l_2526 = 0xBDFAF4B9L;
    int i, j;
    g_122[0][1][0] = ((safe_rshift_func_int16_t_s_u(func_160(p_130.f1, (l_166[0][1] , func_146((l_167[1][2] = func_98(p_131)), g_121[1], g_2[0][2], p_130.f2)), l_166[0][1].f1.f2, l_166[0][1].f3.f1, l_166[0][1]), l_166[0][1].f1.f4)) | 8UL);
    if ((g_3[1] >= (safe_mul_func_int16_t_s_s((l_183 ^= (g_118 = ((safe_sub_func_int64_t_s_s((-9L), (l_167[1][0] = (g_182 = (0x4DB03F721CDB4FA6LL != (safe_rshift_func_uint8_t_u_s(((safe_rshift_func_int16_t_s_u(g_76.f3, 12)) , l_167[1][2]), 7))))))) == g_76.f4))), 65533UL))))
    { 
        int8_t l_2415 = 0x40L;
        int32_t l_2482 = 7L;
        int32_t l_2485 = 0x42FC73FEL;
        uint32_t l_2494[2][4] = {{6UL,6UL,6UL,6UL},{6UL,6UL,6UL,6UL}};
        int i, j;
        for (p_131 = 6; (p_131 <= 3); --p_131)
        { 
            int32_t l_2475[5] = {1L,1L,1L,1L,1L};
            int32_t l_2501 = 0xC09A2132L;
            int i;
            for (g_182 = (-5); (g_182 <= 24); g_182 = safe_add_func_int8_t_s_s(g_182, 9))
            { 
                return p_130.f2;
            }
            if ((l_167[1][0] ^= func_188((safe_sub_func_int32_t_s_s(((safe_unary_minus_func_int64_t_s(((g_121[0] & ((func_193((g_112 |= (safe_unary_minus_func_uint8_t_u((safe_div_func_int32_t_s_s(((safe_mod_func_int8_t_s_s(((safe_add_func_uint64_t_u_u((l_183 |= ((l_166[0][1].f4 == (func_136((safe_mul_func_int16_t_s_s(p_130.f0, g_97)), g_76.f2, g_6, p_130.f1, p_130.f2) && g_6)) | g_40[0][3][3])), (-1L))) > 0xF927L), 0x76L)) && p_130.f1), g_2[0][1])))))) == g_1119.f3.f4) , l_2415)) , g_76.f1))) , l_2415), p_131)))))
            { 
                int32_t l_2476 = 0x03861E75L;
                int32_t l_2477 = 1L;
                g_398 ^= (((safe_lshift_func_int16_t_s_s(((safe_add_func_uint8_t_u_u((0x050FL == (l_2477 = (safe_div_func_uint8_t_u_u((l_2476 = (safe_sub_func_int8_t_s_s((((safe_rshift_func_int16_t_s_u(((safe_mul_func_int16_t_s_s(((p_130.f3 != ((g_97 |= (safe_mul_func_uint16_t_u_u((((~((!8L) == ((g_289 = (((safe_div_func_uint16_t_u_u((((safe_sub_func_uint16_t_u_u(((safe_div_func_uint32_t_u_u((g_727[3] ^= p_130.f3), l_2474)) > l_2475[4]), 0xA0E4L)) < 0x9681L) , p_130.f4), g_182)) && 0x7604L) , l_167[1][2])) , l_2475[2]))) ^ l_166[0][1].f1.f0) >= 0L), 0x6948L))) <= p_130.f0)) != 0x09L), l_2475[2])) && p_130.f1), l_2415)) ^ g_899[0][0]) <= g_233.f4), p_130.f0))), 1L)))), l_2478)) ^ l_167[1][1]), l_166[0][1].f3.f3)) >= g_233.f1.f4) , g_2122.f3.f2);
                l_2475[3] = (safe_sub_func_uint64_t_u_u((+(l_2476 < (g_2122.f1.f4 >= ((((((g_1119.f1.f1 || (l_2482 = ((((p_130.f1 < g_1119.f1.f3) & g_122[0][1][0]) >= p_130.f2) ^ p_130.f4))) || p_130.f4) == 0x3EL) != l_166[0][1].f1.f0) || p_130.f2) <= (-1L))))), l_166[0][1].f3.f4));
                if (l_2415)
                    break;
            }
            else
            { 
                int32_t l_2483 = 0L;
                int32_t l_2484 = 0xA7AA5054L;
                int32_t l_2486 = 0xC7643630L;
                g_2487++;
                l_2491[2][2] &= l_2490;
                l_2501 |= ((((safe_lshift_func_uint16_t_u_s(l_2494[0][3], 10)) , ((++g_233.f0) != ((safe_mod_func_uint16_t_u_u((l_2475[4] |= (g_289 , (((safe_rshift_func_int8_t_s_s(p_130.f3, (g_1119.f1 , (-3L)))) , g_2122.f3.f1) != 0x31L))), 8L)) , g_2122.f0))) && p_130.f4) || p_131);
            }
        }
    }
    else
    { 
        int16_t l_2505[3];
        int32_t l_2506 = 0xEED0750EL;
        int i;
        for (i = 0; i < 3; i++)
            l_2505[i] = (-1L);
        for (g_1119.f1.f0 = 21; (g_1119.f1.f0 < (-29)); g_1119.f1.f0 = safe_sub_func_int16_t_s_s(g_1119.f1.f0, 1))
        { 
            struct S0 l_2504 = {0x585FA400L,18446744073709551608UL,0xCBA27B5DL,0UL,-1L};
            l_2505[2] = (l_2504 , (p_130.f1 != 255UL));
            if (p_131)
                continue;
            if (l_2504.f0)
                break;
        }
        l_2506 |= 0xC14FC6D6L;
        return g_2122.f3.f4;
    }
    l_2526 |= (((safe_unary_minus_func_uint32_t_u((l_2524 |= (safe_div_func_uint32_t_u_u((safe_add_func_int32_t_s_s((safe_div_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_s(((g_97 = 0x83C1L) , (g_899[0][0] = (l_183 |= (safe_div_func_uint16_t_u_u(l_2474, ((safe_lshift_func_uint8_t_u_s(((safe_sub_func_uint64_t_u_u((((l_167[1][2] = l_2490) == g_899[0][1]) < p_130.f0), 18446744073709551610UL)) <= l_166[0][1].f1.f3), 7)) , l_2491[2][2])))))), 0)) , l_2491[0][2]), 6)) > p_130.f4), 252UL)), p_130.f1)), (-1L)))))) == l_2525) || 0x6347L);
    return l_2491[2][2];
}



static const struct S0  func_132(uint32_t  p_133, int8_t  p_134, uint32_t  p_135)
{ 
    uint32_t l_142 = 6UL;
    int32_t l_157[2];
    int i;
    for (i = 0; i < 2; i++)
        l_157[i] = 0L;
    l_157[0] = func_136(g_76.f0, g_24, p_135, l_142, l_142);
    g_122[0][1][0] = 6L;
    return g_76;
}



static int32_t  func_136(uint16_t  p_137, int64_t  p_138, int32_t  p_139, int32_t  p_140, const uint16_t  p_141)
{ 
    uint8_t l_145[4] = {249UL,249UL,249UL,249UL};
    uint32_t l_153[5][4][2] = {{{1UL,0x3590CCA6L},{0x3590CCA6L,1UL},{0x3590CCA6L,0x3590CCA6L},{1UL,0x3590CCA6L}},{{0x3590CCA6L,1UL},{0x3590CCA6L,0x3590CCA6L},{1UL,0x3590CCA6L},{0x3590CCA6L,1UL}},{{0x3590CCA6L,0x3590CCA6L},{1UL,0x3590CCA6L},{0x3590CCA6L,1UL},{0x3590CCA6L,0x3590CCA6L}},{{1UL,0x3590CCA6L},{0x3590CCA6L,1UL},{0x3590CCA6L,0x3590CCA6L},{1UL,0x3590CCA6L}},{{0x3590CCA6L,1UL},{0x3590CCA6L,0x3590CCA6L},{1UL,0x3590CCA6L},{0x3590CCA6L,1UL}}};
    int32_t l_156 = (-1L);
    int i, j, k;
    for (p_140 = 0; (p_140 >= (-15)); --p_140)
    { 
        return g_3[1];
    }
    g_122[0][1][0] = func_103(l_145[3], p_140, func_146((g_121[1] || ((((safe_sub_func_int8_t_s_s((l_145[3] >= g_121[1]), 0x76L)) || g_76.f2) <= p_138) && g_122[0][1][0])), p_140, l_153[4][1][1], g_122[0][1][0]), l_156);
    return g_40[0][1][1];
}



static const struct S0  func_146(uint64_t  p_147, uint8_t  p_148, int32_t  p_149, uint32_t  p_150)
{ 
    int32_t l_154[3];
    const struct S0 l_155 = {1L,0x42C4C281E2356953LL,0x74B777FDL,0x935D6DE2L,0xC1C26EB794862D36LL};
    int i;
    for (i = 0; i < 3; i++)
        l_154[i] = 0x44A52625L;
    l_154[1] = p_148;
    return l_155;
}



static int16_t  func_160(int32_t  p_161, struct S0  p_162, const uint16_t  p_163, int32_t  p_164, struct S1  p_165)
{ 
    int32_t l_173 = 0x73546301L;
    g_122[0][1][0] = (safe_lshift_func_uint8_t_u_u((((p_165.f0 &= (+5UL)) ^ p_162.f3) <= (safe_lshift_func_int16_t_s_u((l_173 >= func_98(g_3[1])), g_40[0][3][3]))), 5));
    g_122[0][0][0] = (0xF775A945B4DF5B9DLL | l_173);
    return g_40[3][3][0];
}



static int32_t  func_188(uint8_t  p_189)
{ 
    int32_t l_2423 = 0x0672467FL;
    int32_t l_2443 = 0x3467DD28L;
    int32_t l_2444[2][5] = {{0xC799BA02L,0x91C63EF4L,(-1L),0x91C63EF4L,0xC799BA02L},{0xC799BA02L,0x91C63EF4L,(-1L),0x91C63EF4L,0xC799BA02L}};
    int i, j;
    if (g_76.f3)
    { 
        const int8_t l_2437 = 1L;
        int32_t l_2441 = 0xC34BB96DL;
        for (g_1119.f3.f0 = 0; (g_1119.f3.f0 > 22); g_1119.f3.f0++)
        { 
            uint16_t l_2425 = 1UL;
            if ((safe_div_func_int32_t_s_s((+((safe_rshift_func_int8_t_s_s(p_189, g_97)) | l_2423)), g_1481)))
            { 
                l_2425 &= (+g_399);
                g_902[0][0][2] |= ((p_189 , (safe_mul_func_uint8_t_u_u(((+(safe_rshift_func_int16_t_s_u((((safe_mul_func_int8_t_s_s((-8L), ((safe_rshift_func_int16_t_s_u((p_189 < (safe_add_func_int64_t_s_s(((0xD5598CF0L > g_1119.f1.f1) ^ 0L), l_2437))), l_2437)) >= p_189))) >= 0x82C3652EL) , g_1119.f0), 7))) & p_189), p_189))) > l_2423);
            }
            else
            { 
                uint64_t l_2442 = 18446744073709551615UL;
                g_902[2][0][2] = (!(((safe_mod_func_int64_t_s_s(g_399, (0x0AF028F71076D8AALL && (g_2122.f3 , (l_2441 = (g_233 , (-5L))))))) , l_2442) | l_2423));
            }
        }
    }
    else
    { 
        uint16_t l_2445 = 0x668DL;
        l_2445++;
    }
    g_122[0][1][0] = (((safe_rshift_func_uint16_t_u_s((0x69BE2281L || (func_691(g_1119.f4, ((safe_lshift_func_uint16_t_u_s(((p_189 & ((-1L) != l_2423)) | g_899[0][0]), 11)) , 65534UL), g_233.f1.f2) , p_189)), g_783[0])) & g_1119.f1.f1) && 0xC3L);
    return p_189;
}



static const int8_t  func_193(int64_t  p_194)
{ 
    int32_t l_207 = 0L;
    int32_t l_209 = 0x00FC77D7L;
    int32_t l_212 = 0xAF6353B7L;
    int32_t l_213[5];
    uint64_t l_218 = 0UL;
    int32_t l_2379 = 0L;
    uint32_t l_2380 = 7UL;
    int i;
    for (i = 0; i < 5; i++)
        l_213[i] = (-3L);
    for (g_182 = (-24); (g_182 == 1); g_182 = safe_add_func_int32_t_s_s(g_182, 4))
    { 
        int16_t l_206[1];
        int32_t l_208 = 0L;
        int32_t l_210 = 2L;
        int32_t l_211 = 0xDF683C11L;
        int32_t l_214 = 0x83CFF5B3L;
        int32_t l_215 = 0xD88C43ECL;
        int32_t l_216 = 6L;
        int32_t l_217 = 0x271BD982L;
        int i;
        for (i = 0; i < 1; i++)
            l_206[i] = 0x9E9FL;
        l_218--;
        for (l_209 = 0; (l_209 >= (-4)); --l_209)
        { 
            if (l_216)
                break;
        }
        if ((l_211 = func_223(func_146(((safe_rshift_func_int16_t_s_s((-9L), (g_2219 ^= (func_229(g_40[0][3][3]) != (((l_216 = (p_194 && p_194)) ^ 0x73L) >= l_213[3]))))) != l_208), g_1119.f1.f0, p_194, g_76.f3))))
        { 
            uint32_t l_2381 = 1UL;
            l_2381 = ((safe_mod_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((func_339(g_233.f3, g_1985, (l_208 , l_2379), p_194) , g_257[1][2]), l_207)), l_2380)) , g_1119.f3.f1);
            l_208 = (safe_mod_func_uint32_t_u_u((l_218 || l_2381), (((0xE2L <= l_2380) <= 4294967295UL) , l_2380)));
            g_1481 = (safe_mod_func_int32_t_s_s((0xA5L >= ((safe_mod_func_int16_t_s_s((((safe_mod_func_uint32_t_u_u((((g_783[1] && (safe_mod_func_int64_t_s_s(0xDCC9C2B768100ADDLL, ((((0x40F4L != 9UL) & g_233.f3.f0) <= p_194) || g_3[1])))) && 0xD53772E0D0400656LL) || g_2122.f4), l_216)) != 4294967295UL) < g_24), g_122[0][1][0])) | 1UL)), g_76.f1));
        }
        else
        { 
            int16_t l_2410 = 0x1A9AL;
            for (g_1321 = 0; (g_1321 >= 13); ++g_1321)
            { 
                int32_t l_2396[4] = {9L,9L,9L,9L};
                int32_t l_2400 = (-1L);
                int16_t l_2409[2][4] = {{0L,0x0BD2L,0L,0L},{0x0BD2L,0x0BD2L,0xDD13L,0x0BD2L}};
                int i, j;
                l_2410 = (g_323 = (((((p_194 != (safe_mul_func_uint8_t_u_u((l_2396[3] < (safe_sub_func_int64_t_s_s((+(((++g_727[3]) == (((safe_mul_func_int16_t_s_s((((safe_mul_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(g_899[0][2], ((l_2396[0] || g_182) >= p_194))), 0x895AL)) || p_194) | 0x6BL), p_194)) && 0xDDL) && g_2122.f1.f2)) > 0UL)), 0x52B9607A0604FC88LL))), 1L))) > g_1119.f1.f1) != l_213[0]) <= p_194) ^ l_2409[0][0]));
                l_216 = ((l_212 = ((p_194 & ((safe_lshift_func_uint8_t_u_u(0x9CL, 5)) == (g_233.f1.f4 >= p_194))) | l_212)) < p_194);
                if (p_194)
                    continue;
            }
        }
    }
    return p_194;
}



static int32_t  func_223(struct S0  p_224)
{ 
    uint8_t l_2226 = 0x2BL;
    int32_t l_2244 = 0L;
    int32_t l_2258[3];
    uint32_t l_2266 = 18446744073709551615UL;
    int32_t l_2271 = 1L;
    uint32_t l_2363[2];
    int32_t l_2366 = 0xDD5CE4ACL;
    int i;
    for (i = 0; i < 3; i++)
        l_2258[i] = 0x46B9E644L;
    for (i = 0; i < 2; i++)
        l_2363[i] = 4294967288UL;
    if ((safe_mod_func_int32_t_s_s((g_76.f1 , (safe_mul_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((l_2226 || (l_2226 | ((g_1321 &= (safe_rshift_func_uint16_t_u_s((+(safe_sub_func_int16_t_s_s((-9L), 1L))), 3))) >= 0xBBCDL))), g_233.f1.f4)) == 0x22L), p_224.f0))), g_2122.f1.f0)))
    { 
        int32_t l_2254 = 0L;
        uint64_t l_2255 = 18446744073709551613UL;
        int32_t l_2261 = 0x57D17A07L;
        int32_t l_2262 = 1L;
        int32_t l_2265 = 0x27979DAEL;
        if (p_224.f3)
        { 
            for (g_2219 = 0; (g_2219 <= 3); g_2219 += 1)
            { 
                uint32_t l_2232 = 0x7220AA00L;
                g_902[0][0][2] = l_2232;
            }
        }
        else
        { 
            uint32_t l_2242 = 0x803F6B7BL;
            int32_t l_2243[5];
            int32_t l_2245[3];
            int i;
            for (i = 0; i < 5; i++)
                l_2243[i] = 0x61E5D5E9L;
            for (i = 0; i < 3; i++)
                l_2245[i] = 0xA086A501L;
            l_2245[1] &= (func_146((((safe_mod_func_int32_t_s_s((((!(g_1119.f1.f1 == ((l_2242 = (safe_mul_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(((p_224.f2 > (func_691(((((safe_add_func_int16_t_s_s(g_233.f1.f1, ((g_1321 = 0x5864L) & g_1119.f1.f2))) , p_224.f0) || l_2226) ^ p_224.f3), g_97, l_2226) , p_224.f3)) >= g_233.f3.f0), l_2226)), g_1119.f3.f4))) , 0x71L))) > l_2226) > l_2243[4]), 0x36532D3DL)) && p_224.f2) != 1UL), l_2243[4], l_2244, l_2243[4]) , l_2243[0]);
            return g_2[0][3];
        }
        g_902[0][0][2] = (safe_mul_func_uint16_t_u_u((((((g_112 ^= ((0xA695L >= (l_2255 |= (((((l_2244 = (safe_sub_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s(((g_289 | (safe_lshift_func_uint16_t_u_s(p_224.f0, (((p_224.f1 = l_2254) == 1UL) > 0xA2L)))) , p_224.f1), g_2122.f1.f4)) & 0x3B16L), 0x9801C8E2L))) <= 0x30L) || g_121[1]) < l_2226) && g_2122.f2))) >= l_2254)) ^ 0x1DCE211E66A1C24FLL) & l_2226) == l_2226) > g_1119.f1.f4), g_258[0][0]));
        for (g_1119.f1.f1 = (-2); (g_1119.f1.f1 > 52); g_1119.f1.f1 = safe_add_func_int16_t_s_s(g_1119.f1.f1, 6))
        { 
            int32_t l_2259 = 0xE3FCF9D0L;
            int32_t l_2260 = 0xB5E0DB64L;
            int32_t l_2263 = (-7L);
            int32_t l_2283 = (-3L);
            for (g_1321 = 2; (g_1321 >= 0); g_1321 -= 1)
            { 
                int8_t l_2264 = 0xFDL;
                --l_2266;
            }
            if ((safe_lshift_func_uint16_t_u_s(65529UL, ((g_233 , ((0x4A8EL | g_2122.f1.f0) , l_2271)) || p_224.f4))))
            { 
                const int32_t l_2281 = 0x0907CBEFL;
                int32_t l_2282 = 0xDA2C8767L;
                g_1481 = ((l_2244 = ((safe_mul_func_int8_t_s_s((p_224.f0 , (safe_unary_minus_func_uint16_t_u((safe_rshift_func_int8_t_s_s((l_2282 = (safe_add_func_uint16_t_u_u(((l_2258[2] > p_224.f1) == (safe_add_func_int8_t_s_s((g_258[0][0] & l_2281), 255UL))), 0x3638L))), 5))))), (-3L))) & l_2283)) || p_224.f0);
            }
            else
            { 
                if (g_2122.f3.f4)
                    break;
                l_2260 = (safe_lshift_func_int16_t_s_s((g_76.f4 & (safe_rshift_func_uint16_t_u_s(0xD985L, 6))), (g_122[0][0][0] >= 4294967295UL)));
                g_902[1][0][0] = (g_122[0][1][0] |= ((p_224.f4 && (0x8325L && g_233.f1.f4)) == p_224.f1));
            }
        }
    }
    else
    { 
        int8_t l_2306[3];
        int32_t l_2307 = 1L;
        int32_t l_2308 = 0x7AB20D87L;
        int32_t l_2326 = 0x28DCFB19L;
        int32_t l_2330 = 0x93D627DCL;
        int32_t l_2333[1];
        int i;
        for (i = 0; i < 3; i++)
            l_2306[i] = (-10L);
        for (i = 0; i < 1; i++)
            l_2333[i] = 0xE1D8E29FL;
        l_2258[0] = (safe_lshift_func_uint8_t_u_u((l_2308 |= (((l_2307 = (safe_sub_func_int64_t_s_s((g_76 , (g_783[0] = (safe_add_func_uint16_t_u_u(((0x5A49C803546A6204LL || (safe_rshift_func_int8_t_s_s((((((l_2244 = (((((p_224.f2 < ((safe_lshift_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s((safe_div_func_int16_t_s_s(((((((safe_lshift_func_int16_t_s_u((((p_224.f2 && l_2306[1]) , l_2306[1]) || 0xBBBCL), 0)) == 0x9F9466984A14FDBCLL) && l_2258[1]) , 1L) != g_1321) > 8L), 0xBC8BL)), l_2266)), 3)) >= p_224.f0)) | g_1119.f0) != g_1119.f1.f0) <= 0UL) || l_2266)) & 0xAEL) >= g_387) || 0x6EL) > 4294967295UL), l_2258[0]))) == g_871), 0xBDBBL)))), 0xC0AD071C176260EELL))) & p_224.f4) , l_2306[1])), l_2306[1]));
        for (g_233.f3.f2 = 0; (g_233.f3.f2 <= 1); g_233.f3.f2 += 1)
        { 
            int32_t l_2316 = 0L;
            int32_t l_2317 = 0x85568E1AL;
            int32_t l_2327 = 0xD4751C83L;
            int32_t l_2329 = 0xD41D5F96L;
            int32_t l_2334 = (-9L);
            int32_t l_2335 = 0xF2EC4EB8L;
            int32_t l_2336 = 9L;
            int32_t l_2337 = 4L;
            int32_t l_2338 = 0x0EB4A112L;
            int32_t l_2339 = 0xA46C412DL;
            int32_t l_2340[1][1][3];
            int8_t l_2341 = 3L;
            uint8_t l_2343 = 0x51L;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 3; k++)
                        l_2340[i][j][k] = 0xA864D811L;
                }
            }
            l_2258[0] &= (safe_lshift_func_int8_t_s_s(((!(safe_mod_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_u((g_3[g_233.f3.f2] | (p_224.f1 = p_224.f2)), (l_2307 &= (((l_2316 = l_2226) >= ((p_224.f3 >= 0xAEA692C583B8D083LL) | g_2180)) & p_224.f3)))) , l_2266), l_2317))) < l_2266), l_2306[1]));
            if (((p_224.f1 ^= l_2306[1]) <= (safe_mul_func_uint8_t_u_u(g_3[g_233.f3.f2], (((safe_lshift_func_int16_t_s_s(0x067EL, g_899[0][2])) , 0x39L) <= g_40[0][3][3])))))
            { 
                uint64_t l_2324 = 0UL;
                int32_t l_2325 = 1L;
                int32_t l_2328 = 1L;
                int32_t l_2331 = (-9L);
                int32_t l_2332[5][4] = {{0xF5E638CCL,2L,0x8A1CD57EL,0xF5E638CCL},{0x8E2047D9L,0xA980ED36L,0x8E2047D9L,0x8A1CD57EL},{0xB0B2C09CL,0xA980ED36L,1L,0xF5E638CCL},{0xA980ED36L,2L,2L,0xA980ED36L},{0x8E2047D9L,0xF5E638CCL,2L,0x8A1CD57EL}};
                int16_t l_2342[5];
                int i, j;
                for (i = 0; i < 5; i++)
                    l_2342[i] = 0x1625L;
                l_2324 &= (safe_lshift_func_uint8_t_u_u((g_233.f3.f3 & 0x38L), 4));
                --l_2343;
                l_2307 = (g_323 |= ((safe_div_func_uint64_t_u_u((0x00L >= ((((safe_mod_func_uint16_t_u_u((safe_unary_minus_func_int64_t_s((safe_sub_func_uint64_t_u_u(((safe_div_func_uint64_t_u_u(((safe_rshift_func_int16_t_s_u(((-5L) >= g_2122.f1.f2), 14)) ^ (safe_mod_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_s(253UL, l_2306[1])), 0x6FEE674EE2264A0CLL))), l_2316)) && 3L), p_224.f3)))), l_2258[0])) && 0xDDDC583BDEC98816LL) & l_2258[0]) >= p_224.f1)), p_224.f1)) == l_2325));
            }
            else
            { 
                int32_t l_2361 = 0xF9247099L;
                int32_t l_2362 = 0xF919F839L;
                ++l_2363[1];
                return p_224.f0;
            }
            for (g_1119.f1.f2 = 0; (g_1119.f1.f2 <= 1); g_1119.f1.f2 += 1)
            { 
                uint16_t l_2367[5][2] = {{1UL,1UL},{1UL,1UL},{1UL,1UL},{1UL,1UL},{1UL,1UL}};
                int32_t l_2374 = 3L;
                int i, j;
                --l_2367[3][1];
                l_2374 = (safe_add_func_int32_t_s_s((safe_rshift_func_int8_t_s_s((((0x092EL < g_577) | ((p_224.f4 && g_1119.f4) != g_3[g_233.f3.f2])) & p_224.f0), l_2337)), g_2180));
            }
        }
        l_2333[0] = (-2L);
    }
    return l_2363[1];
}



static uint32_t  func_229(int64_t  p_230)
{ 
    uint64_t l_231 = 0xFD4BF9C39E361AB7LL;
    struct S0 l_232 = {-1L,5UL,18446744073709551615UL,0xF99F4FE0L,0x4A966AEB5C9B7392LL};
    int32_t l_234 = 0x993FB84FL;
    uint8_t l_2089[5];
    int32_t l_2113 = 0x5C75B7CFL;
    const uint64_t l_2146 = 18446744073709551615UL;
    int32_t l_2147 = 0xBAA5E4F3L;
    int32_t l_2151 = 0xCFC9640CL;
    int32_t l_2155[5][2] = {{0x923ED237L,0x923ED237L},{0x923ED237L,0x923ED237L},{0x923ED237L,0x923ED237L},{0x923ED237L,0x923ED237L},{0x923ED237L,0x923ED237L}};
    uint8_t l_2174 = 0xB5L;
    int16_t l_2175 = (-6L);
    int16_t l_2193 = 0L;
    uint16_t l_2209 = 65535UL;
    uint16_t l_2210 = 0x9E3FL;
    int i, j;
    for (i = 0; i < 5; i++)
        l_2089[i] = 0UL;
lbl_2200:
    l_234 = func_160((g_122[0][1][0] = ((l_231 = (0xF9L & func_98(p_230))) , (-6L))), l_232, l_232.f0, p_230, g_233);
lbl_2128:
    if ((!((safe_div_func_int64_t_s_s(((-1L) | func_238(func_242(l_232.f1, (func_247(p_230) || 4UL), l_232.f4, p_230), g_233.f1.f4, l_232.f1)), p_230)) <= 5L)))
    { 
        uint16_t l_2076 = 0x44DBL;
        int32_t l_2082 = 8L;
        int32_t l_2087 = 0xF66636BCL;
        g_122[0][1][0] ^= (safe_div_func_uint8_t_u_u((l_2076 | (l_2082 = (l_234 = ((safe_div_func_int16_t_s_s((l_234 || g_76.f1), ((safe_unary_minus_func_int32_t_s((safe_rshift_func_uint8_t_u_s(1UL, 3)))) , l_2076))) && 0x3FCD4EC0DDD9EE79LL)))), 0x17L));
        l_2087 = ((l_234 = (((safe_lshift_func_int8_t_s_s(((g_290 && (safe_add_func_int16_t_s_s((g_76.f3 | l_2076), l_2087))) ^ 0xFEB0A94B37983170LL), 2)) >= 0x11889116612F3B2CLL) <= (-9L))) ^ 0UL);
    }
    else
    { 
        int16_t l_2088 = 4L;
        int32_t l_2111[5][4][4] = {{{(-8L),(-10L),(-8L),0x36D3A2DCL},{0x0007275BL,(-7L),0x36D3A2DCL,0x36D3A2DCL},{(-10L),(-10L),0xA2BECE95L,(-7L)},{(-7L),0x0007275BL,0xA2BECE95L,(-8L)}},{{8L,(-7L),0xA2BECE95L,(-10L)},{(-8L),(-7L),(-7L),(-8L)},{(-7L),(-8L),8L,0x36D3A2DCL},{(-7L),8L,(-7L),0xA2BECE95L}},{{(-8L),0x36D3A2DCL,0xA2BECE95L,0xA2BECE95L},{8L,8L,(-10L),0x36D3A2DCL},{0x36D3A2DCL,(-8L),(-10L),(-8L)},{8L,(-7L),0xA2BECE95L,(-10L)}},{{(-8L),(-7L),(-7L),(-8L)},{(-7L),(-8L),8L,0x36D3A2DCL},{(-7L),8L,(-7L),0xA2BECE95L},{(-8L),0x36D3A2DCL,0xA2BECE95L,0xA2BECE95L}},{{8L,8L,(-10L),0x36D3A2DCL},{0x36D3A2DCL,(-8L),(-10L),(-8L)},{8L,(-7L),0xA2BECE95L,(-10L)},{(-8L),(-7L),(-7L),(-8L)}}};
        int i, j, k;
        l_2089[3]++;
        for (g_233.f1.f0 = 0; (g_233.f1.f0 < 24); g_233.f1.f0++)
        { 
            uint32_t l_2112[2][3];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 3; j++)
                    l_2112[i][j] = 9UL;
            }
            g_323 = ((((((safe_div_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(18446744073709551611UL, (((l_2111[3][0][1] = ((safe_rshift_func_uint8_t_u_u(p_230, 0)) || (safe_unary_minus_func_uint16_t_u((safe_div_func_int32_t_s_s((((+0x88BEL) , ((safe_lshift_func_int8_t_s_s((safe_unary_minus_func_uint16_t_u((safe_add_func_uint16_t_u_u(g_568, 0UL)))), l_232.f3)) != g_1119.f3.f4)) & l_2088), l_2089[2])))))) , p_230) == l_2112[1][1]))), g_1481)) <= 0UL) , l_232) , l_2112[1][0]) < 0xFC496295L) > 0xA57FL);
            if (l_2113)
                break;
        }
    }
    if ((g_122[0][1][0] = (g_323 = ((safe_div_func_uint64_t_u_u((safe_lshift_func_int16_t_s_u((((l_234 ^= (safe_add_func_int16_t_s_s((safe_sub_func_int16_t_s_s(6L, ((g_2122 , (safe_div_func_int64_t_s_s((+(safe_mul_func_uint16_t_u_u((1L >= (p_230 && 0L)), p_230))), 0x914749B4B7D52EF9LL))) < 0x729DL))), 2L))) ^ l_2089[3]) , 4L), 13)), g_1119.f4)) & g_40[3][2][2]))))
    { 
        uint64_t l_2144 = 18446744073709551612UL;
        uint8_t l_2145 = 0x3BL;
        int32_t l_2148 = 0x81B8EB6BL;
        int32_t l_2152 = 0xF6F04CE9L;
        int32_t l_2153[3];
        uint8_t l_2157 = 246UL;
        int8_t l_2192 = 1L;
        int i;
        for (i = 0; i < 3; i++)
            l_2153[i] = 1L;
        if (g_233.f1.f0)
            goto lbl_2128;
        if ((g_122[0][1][0] = (safe_rshift_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(p_230, 9)), ((safe_lshift_func_uint16_t_u_s(0UL, (safe_sub_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u((!(safe_sub_func_uint8_t_u_u((((((l_2144 > ((0xAAL || l_2145) < 65535UL)) == l_2146) >= l_232.f2) & g_76.f3) , g_76.f1), p_230))), 0x84L)) , 4294967294UL) >= 1UL), g_233.f1.f4)))) | g_323)))))
        { 
            int64_t l_2149 = 0x032A1BA17329AF9FLL;
            int32_t l_2150 = (-1L);
            int32_t l_2154 = 0xFD70CF49L;
            int32_t l_2156[4];
            int i;
            for (i = 0; i < 4; i++)
                l_2156[i] = 5L;
            l_2157++;
            g_122[0][0][0] = 0x68D2CF22L;
            g_122[0][0][0] = (l_232.f1 && (safe_mod_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s(g_121[1], (safe_mul_func_uint8_t_u_u(((((safe_add_func_uint32_t_u_u(l_2155[3][0], (safe_mul_func_int8_t_s_s(((safe_div_func_int8_t_s_s(((l_2152 ^= (safe_mod_func_int8_t_s_s(((l_2174 && 65535UL) >= 0UL), 2UL))) , g_1481), l_2155[1][0])) && p_230), p_230)))) < l_2175) < 0x7F622529L) | g_258[0][0]), g_399)))), p_230)));
        }
        else
        { 
            uint8_t l_2197 = 8UL;
            int32_t l_2211[3][4] = {{0x3D7E31EEL,1L,0x3D7E31EEL,1L},{0x3D7E31EEL,1L,0x3D7E31EEL,1L},{0x3D7E31EEL,1L,0x3D7E31EEL,1L}};
            int i, j;
            for (g_97 = 7; (g_97 > 46); g_97 = safe_add_func_int8_t_s_s(g_97, 4))
            { 
                uint32_t l_2194 = 0x3A6097FEL;
                l_2194 &= (((safe_add_func_int8_t_s_s(((p_230 < g_1797) & g_2180), (safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(((safe_add_func_uint8_t_u_u((((safe_sub_func_uint8_t_u_u((((safe_mod_func_int16_t_s_s((~0x64L), g_122[0][1][0])) == p_230) | g_121[1]), p_230)) <= l_2192) & l_2193), l_2144)) & g_233.f3.f4), 0)), 0x17L)))) != p_230) > 0x5410L);
            }
            for (g_577 = 0; (g_577 == 18); g_577 = safe_add_func_uint64_t_u_u(g_577, 2))
            { 
                if (p_230)
                    break;
                --l_2197;
                if (g_233.f3.f2)
                    goto lbl_2200;
            }
            l_2211[2][3] = (safe_div_func_uint32_t_u_u(((l_2153[2] != (safe_add_func_int64_t_s_s(g_1985, (safe_rshift_func_int16_t_s_s((((l_2210 = ((((p_230 < (safe_lshift_func_int8_t_s_s(l_2209, 5))) , (-1L)) == l_2197) == 0xC26E4911L)) > 0x9203DDBFL) > l_2155[1][1]), 10))))) && g_1119.f1.f2), (-9L)));
        }
    }
    else
    { 
        uint8_t l_2217 = 0xB4L;
        int32_t l_2218 = 3L;
        g_398 = ((!g_2122.f2) < (((l_2218 = (((0xE8B3EA59L <= ((g_40[3][0][4] != ((((~(safe_div_func_int16_t_s_s((+0x65L), 0x3EC9L))) > l_234) <= p_230) , l_2217)) && g_303)) , g_290) >= 0x5B4790C6L)) >= g_182) ^ 0UL));
    }
    return l_232.f1;
}



static int8_t  func_238(struct S1  p_239, int64_t  p_240, uint32_t  p_241)
{ 
    uint8_t l_2000[3];
    int32_t l_2001 = 0L;
    int i;
    for (i = 0; i < 3; i++)
        l_2000[i] = 0x1BL;
    for (g_290 = 1; (g_290 < 45); g_290++)
    { 
        uint32_t l_2006 = 0x94849593L;
        int32_t l_2020 = (-2L);
        l_2001 = ((safe_mul_func_int16_t_s_s((g_40[0][0][0] = g_290), (((safe_unary_minus_func_int32_t_s(g_118)) < (!p_239.f3.f0)) || ((safe_mul_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_u(l_2000[0], g_577)) == 0xB9L), p_240)) , g_2[0][2])))) && g_1119.f0);
        for (g_398 = (-18); (g_398 >= (-16)); g_398 = safe_add_func_uint64_t_u_u(g_398, 7))
        { 
            for (g_1985 = 0; (g_1985 < (-19)); g_1985--)
            { 
                l_2006++;
                l_2001 = 0x1929EB67L;
            }
            if (l_2000[2])
                break;
        }
        l_2020 = (safe_lshift_func_uint16_t_u_s((l_2006 == (((safe_lshift_func_int16_t_s_s((safe_mod_func_uint64_t_u_u(((l_2006 != (safe_lshift_func_uint16_t_u_u((((safe_mod_func_int32_t_s_s((g_24 , (((+9UL) && g_303) == p_239.f1.f2)), p_241)) && l_2000[1]) , g_568), 6))) <= g_233.f1.f3), g_1119.f3.f2)), 0)) || p_239.f1.f3) | p_239.f2)), g_40[1][3][3]));
    }
    for (g_1321 = 0; (g_1321 >= (-27)); g_1321 = safe_sub_func_uint32_t_u_u(g_1321, 8))
    { 
        uint64_t l_2027 = 18446744073709551610UL;
        uint64_t l_2030 = 1UL;
        int32_t l_2031 = (-1L);
        int16_t l_2071 = 0xC717L;
        g_122[0][1][0] = (safe_lshift_func_int16_t_s_u(2L, 6));
        for (g_97 = 22; (g_97 == 21); g_97 = safe_sub_func_int64_t_s_s(g_97, 7))
        { 
            int32_t l_2039 = 0xF1B7CAE0L;
            l_2001 |= (((l_2027 = p_239.f0) >= (((safe_div_func_uint16_t_u_u(p_239.f1.f2, (l_2031 = l_2030))) > (0UL || g_811[0])) || 0L)) == l_2030);
            for (g_1119.f2 = 0; (g_1119.f2 <= 2); g_1119.f2 += 1)
            { 
                const int16_t l_2038 = 0x20BEL;
                l_2031 = (safe_div_func_int32_t_s_s((((safe_lshift_func_int8_t_s_u((g_1321 == g_305), (((l_2001 = (p_239.f1.f1 < (safe_add_func_uint8_t_u_u(((l_2038 < 250UL) ^ 0x4BE8A0AD2602479BLL), (-8L))))) & g_1119.f1.f0) <= l_2000[0]))) < g_182) && l_2039), l_2039));
                l_2001 = (safe_sub_func_uint32_t_u_u(((((!(1L <= (safe_rshift_func_uint16_t_u_u(((p_239.f0 = (g_1119.f0 < ((func_132(((p_240 = (safe_rshift_func_uint8_t_u_s(l_2031, (((((safe_mod_func_uint16_t_u_u(65535UL, g_257[1][2])) <= p_239.f1.f2) | p_239.f1.f0) , l_2038) > g_76.f3)))) >= 0xA499B848D701B165LL), g_233.f1.f0, g_112) , p_239.f3.f0) < 0x8927L))) <= l_2038), 0)))) & 0x368BD338L) < g_112) && p_239.f1.f4), 0UL));
                g_902[2][0][1] = (p_239.f3.f3 , (g_233.f4 && ((((safe_mod_func_int16_t_s_s((safe_add_func_int8_t_s_s((l_2071 = (safe_div_func_int16_t_s_s(0x3C07L, (safe_add_func_int8_t_s_s(((((safe_mod_func_int32_t_s_s((safe_add_func_int32_t_s_s((safe_rshift_func_uint16_t_u_s((l_2031 = (safe_sub_func_int16_t_s_s(((safe_mod_func_int16_t_s_s(((l_2001 = ((safe_sub_func_int64_t_s_s((((g_233.f1.f1 < g_258[0][0]) && 0x6D111CA4L) < g_902[1][0][2]), 0x0652196D6A796DFELL)) & g_783[0])) != p_239.f1.f3), 0xE364L)) <= l_2038), (-7L)))), 10)), p_239.f0)), 7UL)) , 9UL) != l_2038) && 0xF93FL), g_233.f3.f4))))), 1UL)), 0x57DEL)) ^ l_2039) >= g_1119.f2) <= p_239.f2)));
            }
            g_398 = (safe_div_func_uint8_t_u_u((l_2039 < (l_2031 = (p_240 = g_323))), g_399));
        }
    }
    for (g_1119.f3.f2 = 0; g_1119.f3.f2 < 3; g_1119.f3.f2 += 1)
    {
        g_811[g_1119.f3.f2] = 18446744073709551615UL;
    }
    return g_1119.f3.f0;
}



static struct S1  func_242(int32_t  p_243, int8_t  p_244, uint32_t  p_245, uint32_t  p_246)
{ 
    struct S1 l_1989[5] = {{0xD3L,{-5L,0x5898EA691F1E7DBFLL,18446744073709551615UL,0x03EA9C2BL,1L},0xC0C5L,{0x7EDE629FL,9UL,0x2540B0B0L,0x28F83367L,0L},0xDCC47AB0L},{0xD3L,{-5L,0x5898EA691F1E7DBFLL,18446744073709551615UL,0x03EA9C2BL,1L},0xC0C5L,{0x7EDE629FL,9UL,0x2540B0B0L,0x28F83367L,0L},0xDCC47AB0L},{0xD3L,{-5L,0x5898EA691F1E7DBFLL,18446744073709551615UL,0x03EA9C2BL,1L},0xC0C5L,{0x7EDE629FL,9UL,0x2540B0B0L,0x28F83367L,0L},0xDCC47AB0L},{0xD3L,{-5L,0x5898EA691F1E7DBFLL,18446744073709551615UL,0x03EA9C2BL,1L},0xC0C5L,{0x7EDE629FL,9UL,0x2540B0B0L,0x28F83367L,0L},0xDCC47AB0L},{0xD3L,{-5L,0x5898EA691F1E7DBFLL,18446744073709551615UL,0x03EA9C2BL,1L},0xC0C5L,{0x7EDE629FL,9UL,0x2540B0B0L,0x28F83367L,0L},0xDCC47AB0L}};
    int i;
    return l_1989[0];
}



static int8_t  func_247(int32_t  p_248)
{ 
    uint32_t l_254 = 18446744073709551615UL;
    int32_t l_1969[5];
    uint8_t l_1970 = 0xC0L;
    int16_t l_1982 = 0x004BL;
    int16_t l_1983 = 0x1EF8L;
    int16_t l_1984[2];
    uint32_t l_1986 = 0UL;
    int i;
    for (i = 0; i < 5; i++)
        l_1969[i] = 0xD12AB3A3L;
    for (i = 0; i < 2; i++)
        l_1984[i] = 0x8873L;
    for (g_97 = 0; g_97 < 1; g_97 += 1)
    {
        for (g_233.f3.f0 = 0; g_233.f3.f0 < 2; g_233.f3.f0 += 1)
        {
            for (g_233.f3.f3 = 0; g_233.f3.f3 < 1; g_233.f3.f3 += 1)
            {
                g_122[g_97][g_233.f3.f0][g_233.f3.f3] = 0L;
            }
        }
    }
    for (g_233.f3.f2 = (-2); (g_233.f3.f2 == 36); g_233.f3.f2 = safe_add_func_int32_t_s_s(g_233.f3.f2, 2))
    { 
        int8_t l_1968[3][3][4] = {{{0x3CL,0x8FL,0x8FL,0x3CL},{(-1L),0x8FL,0L,0x3CL},{0x3CL,0x8FL,0x8FL,0x3CL}},{{(-1L),0x8FL,0L,0x3CL},{0x3CL,0x8FL,0x8FL,0x3CL},{(-1L),0x8FL,0L,0x3CL}},{{0x3CL,0x8FL,0x8FL,0x3CL},{(-1L),0x8FL,0L,0x3CL},{0x3CL,0x8FL,0x8FL,0x3CL}}};
        int i, j, k;
        p_248 = ((0x3128589467803C6ALL > (~(safe_add_func_uint32_t_u_u((g_122[0][0][0] <= l_254), (((func_255(g_233.f3.f4) , l_1968[0][0][3]) , l_254) , 0x7A8B579DL))))) , 0x1DA5736CL);
        for (g_233.f3.f1 = 0; (g_233.f3.f1 <= 2); g_233.f3.f1 += 1)
        { 
            uint64_t l_1980 = 1UL;
            l_1969[4] = (g_1481 = 0xA393C6AFL);
            l_1970 = g_1119.f3.f1;
            if (g_24)
                break;
            for (g_233.f2 = 0; (g_233.f2 <= 0); g_233.f2 += 1)
            { 
                int32_t l_1981 = (-1L);
                int i, j, k;
                l_1981 |= ((0x3CL < ((safe_mod_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u((((+g_40[g_233.f3.f1][(g_233.f3.f1 + 1)][g_233.f3.f1]) | (g_871 ^= ((p_248 , (safe_sub_func_uint16_t_u_u((l_1980 != g_233.f1.f1), (-1L)))) , l_1980))) && l_1970), p_248)), p_248)) >= g_40[g_233.f3.f1][(g_233.f3.f1 + 1)][g_233.f3.f1])) <= g_1119.f3.f0);
                return g_118;
            }
        }
        p_248 = 0xB98C33DDL;
    }
    l_1986--;
    return g_97;
}



static struct S0  func_255(uint64_t  p_256)
{ 
    uint32_t l_1966[5][1];
    struct S0 l_1967[3] = {{-7L,0xB975B0C3BF5C6A07LL,18446744073709551615UL,0x43006D8CL,-1L},{-7L,0xB975B0C3BF5C6A07LL,18446744073709551615UL,0x43006D8CL,-1L},{-7L,0xB975B0C3BF5C6A07LL,18446744073709551615UL,0x43006D8CL,-1L}};
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_1966[i][j] = 0x6580448AL;
    }
    g_258[0][0] = (g_257[1][2] = 0x2DF245B7L);
    for (g_118 = 0; (g_118 != (-5)); g_118 = safe_sub_func_uint8_t_u_u(g_118, 5))
    { 
        uint64_t l_268 = 18446744073709551615UL;
        int32_t l_1959 = 0x26A79422L;
        l_1959 = (func_261(g_233.f1.f4, ((((safe_rshift_func_uint16_t_u_u(func_98((l_268 | 1UL)), l_268)) < g_121[1]) & 1UL) , p_256), l_268, p_256) != g_1119.f3.f1);
        g_902[0][0][2] |= (((~(p_256 | (safe_div_func_uint64_t_u_u((safe_unary_minus_func_int32_t_s(p_256)), p_256)))) | (safe_div_func_int64_t_s_s((0x905556B6L | l_268), g_399))) == l_1966[4][0]);
    }
    return l_1967[1];
}



static uint8_t  func_261(int32_t  p_262, uint8_t  p_263, uint8_t  p_264, int8_t  p_265)
{ 
    int64_t l_283 = 1L;
    int32_t l_284 = 0x87D56929L;
    const struct S0 l_285 = {-1L,0xC4DDAD7DD46AAC30LL,0x71999272L,8UL,0x7EF37E6150EFE6FDLL};
    struct S1 l_286[5] = {{0x57L,{7L,18446744073709551615UL,0xA34E49ECL,0UL,0x0EE0E75A0F95B77FLL},0x7E2EL,{0x18DAA797L,0UL,1UL,18446744073709551613UL,6L},0L},{0x57L,{7L,18446744073709551615UL,0xA34E49ECL,0UL,0x0EE0E75A0F95B77FLL},0x7E2EL,{0x18DAA797L,0UL,1UL,18446744073709551613UL,6L},0L},{0x57L,{7L,18446744073709551615UL,0xA34E49ECL,0UL,0x0EE0E75A0F95B77FLL},0x7E2EL,{0x18DAA797L,0UL,1UL,18446744073709551613UL,6L},0L},{0x57L,{7L,18446744073709551615UL,0xA34E49ECL,0UL,0x0EE0E75A0F95B77FLL},0x7E2EL,{0x18DAA797L,0UL,1UL,18446744073709551613UL,6L},0L},{0x57L,{7L,18446744073709551615UL,0xA34E49ECL,0UL,0x0EE0E75A0F95B77FLL},0x7E2EL,{0x18DAA797L,0UL,1UL,18446744073709551613UL,6L},0L}};
    int32_t l_1827 = (-5L);
    uint32_t l_1830 = 2UL;
    int16_t l_1849 = (-1L);
    int32_t l_1925 = 0xCA6FE488L;
    int32_t l_1926 = 2L;
    int16_t l_1957 = 0x9BA6L;
    int16_t l_1958 = 0L;
    int i;
lbl_1921:
    l_1827 = ((((safe_sub_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_s((func_273((safe_lshift_func_uint16_t_u_u((safe_mod_func_int8_t_s_s(func_98((l_284 |= (((g_97 ^= p_262) < p_265) >= (((l_283 & (g_233.f1.f3 , l_283)) > l_283) , g_24)))), g_233.f0)), 7)), p_263, l_285, l_286[2], g_76.f0) , l_285.f0), 4)), p_262)) >= g_2[0][3]) , g_1119.f3.f3) <= g_76.f3);
    if (((safe_rshift_func_uint8_t_u_u(((l_1830 && (l_285.f0 , (safe_rshift_func_uint8_t_u_u((g_76.f3 && (0x64D5L >= g_1119.f3.f1)), l_286[2].f0)))) , g_40[0][3][3]), g_233.f0)) && 0x4A48DD6023E24F2FLL))
    { 
        int8_t l_1847 = (-1L);
        int32_t l_1854 = 0x607D41F1L;
        int64_t l_1909 = 0xB6B8CF62EFD922B3LL;
        int32_t l_1922 = (-8L);
        uint16_t l_1927 = 0xC666L;
        for (l_1827 = (-27); (l_1827 >= (-22)); l_1827++)
        { 
            int32_t l_1839 = 0x79268011L;
            int32_t l_1855 = (-6L);
            if (((((((l_286[2].f1 , (g_122[0][1][0] | 5UL)) ^ (g_1119.f2 = ((((safe_mul_func_int16_t_s_s(0xBA97L, p_262)) && 9UL) && p_264) , p_263))) , 0L) != g_902[0][0][2]) , 252UL) , 0L))
            { 
                struct S0 l_1842[2][2][3] = {{{{1L,3UL,0x2CF40D3BL,0UL,0xFCBE6486561FFF0DLL},{1L,3UL,0x2CF40D3BL,0UL,0xFCBE6486561FFF0DLL},{1L,3UL,0x2CF40D3BL,0UL,0xFCBE6486561FFF0DLL}},{{1L,3UL,0x2CF40D3BL,0UL,0xFCBE6486561FFF0DLL},{1L,3UL,0x2CF40D3BL,0UL,0xFCBE6486561FFF0DLL},{1L,3UL,0x2CF40D3BL,0UL,0xFCBE6486561FFF0DLL}}},{{{1L,3UL,0x2CF40D3BL,0UL,0xFCBE6486561FFF0DLL},{1L,3UL,0x2CF40D3BL,0UL,0xFCBE6486561FFF0DLL},{1L,3UL,0x2CF40D3BL,0UL,0xFCBE6486561FFF0DLL}},{{1L,3UL,0x2CF40D3BL,0UL,0xFCBE6486561FFF0DLL},{1L,3UL,0x2CF40D3BL,0UL,0xFCBE6486561FFF0DLL},{1L,3UL,0x2CF40D3BL,0UL,0xFCBE6486561FFF0DLL}}}};
                struct S1 l_1843[1][1][4] = {{{{252UL,{0x806D0F99L,0x17A353FADDF2B864LL,0x6C7337C7L,4UL,0x9F91D3E98D007A69LL},0x1DE0L,{6L,1UL,0x7DCCA94EL,0x2DEC8903L,0x3884E283AE8638F3LL},-1L},{252UL,{0x806D0F99L,0x17A353FADDF2B864LL,0x6C7337C7L,4UL,0x9F91D3E98D007A69LL},0x1DE0L,{6L,1UL,0x7DCCA94EL,0x2DEC8903L,0x3884E283AE8638F3LL},-1L},{252UL,{0x806D0F99L,0x17A353FADDF2B864LL,0x6C7337C7L,4UL,0x9F91D3E98D007A69LL},0x1DE0L,{6L,1UL,0x7DCCA94EL,0x2DEC8903L,0x3884E283AE8638F3LL},-1L},{252UL,{0x806D0F99L,0x17A353FADDF2B864LL,0x6C7337C7L,4UL,0x9F91D3E98D007A69LL},0x1DE0L,{6L,1UL,0x7DCCA94EL,0x2DEC8903L,0x3884E283AE8638F3LL},-1L}}}};
                int32_t l_1848 = 0xC841A046L;
                int i, j, k;
                l_1839 = ((p_265 , g_811[1]) ^ (safe_lshift_func_int16_t_s_s(g_233.f3.f1, 4)));
                l_1849 = (l_1848 &= ((safe_mod_func_int64_t_s_s((l_1842[1][1][1] , (l_1843[0][0][0] , (-1L))), ((safe_mul_func_uint8_t_u_u(((+(l_1843[0][0][0].f0 <= l_1847)) , 255UL), 6UL)) && g_233.f1.f2))) , 0x8FB8C26DL));
            }
            else
            { 
                l_1839 = (((l_284 = ((-10L) <= (safe_add_func_uint16_t_u_u(((g_289 = ((safe_mod_func_int16_t_s_s((l_1854 = 0x7094L), 0xDAD0L)) > (l_1855 |= (l_1839 ^ l_285.f4)))) <= 0x60L), l_1839)))) != 0xD3CEBA5EA97A5B9DLL) < g_1119.f1.f3);
                return l_1855;
            }
        }
        for (g_290 = 0; (g_290 <= 4); g_290 += 1)
        { 
            uint16_t l_1877 = 1UL;
            int32_t l_1878 = 0x0FE82E7AL;
            uint64_t l_1896 = 0xE8FC618E305F44C9LL;
            for (g_577 = 0; (g_577 <= 4); g_577 += 1)
            { 
                int32_t l_1862 = (-1L);
                int i, j;
                l_284 = (((safe_mul_func_uint8_t_u_u((p_263--), 0x1AL)) , (safe_div_func_uint16_t_u_u((l_1862 |= g_257[g_290][g_577]), (p_262 && ((-7L) >= g_233.f4))))) && 0xA036L);
                l_1862 = (safe_mod_func_uint8_t_u_u((((safe_rshift_func_int8_t_s_u((+((safe_sub_func_int16_t_s_s((safe_mod_func_int32_t_s_s(0x1703D4EEL, (safe_rshift_func_uint8_t_u_s(((safe_add_func_int64_t_s_s((l_1854 ^= (!(l_1877 = ((((1L ^ l_286[2].f0) > l_1862) || 1UL) | 0UL)))), l_1847)) || 0xC171955EAE8B39D1LL), g_257[g_290][g_577])))), p_264)) | g_40[0][3][3])), 5)) >= l_1878) ^ g_233.f3.f1), p_264));
            }
            if (l_1847)
                break;
            if ((g_122[0][1][0] < (p_264 , (((safe_mul_func_uint16_t_u_u(((l_284 = (((g_6 || (safe_mod_func_int64_t_s_s((~(((l_1878 = (safe_rshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((safe_div_func_int64_t_s_s((~(+(safe_rshift_func_uint16_t_u_s(p_263, p_264)))), (-2L))), p_265)), g_899[0][0])), 13))) ^ g_1119.f0) , l_1896)), l_1877))) > l_1877) < 0UL)) > p_264), l_1896)) , 0L) , p_263))))
            { 
                return l_1878;
            }
            else
            { 
                uint64_t l_1910 = 7UL;
                g_398 ^= (safe_add_func_uint32_t_u_u(((safe_lshift_func_uint16_t_u_s(((safe_add_func_uint32_t_u_u((p_264 || (safe_mod_func_uint32_t_u_u((safe_sub_func_uint64_t_u_u((safe_mod_func_int8_t_s_s((((g_97 &= p_264) != p_264) || (g_76 , 1UL)), l_1878)), p_263)), p_262))), g_2[0][1])) || g_1119.f3.f4), p_264)) < p_262), p_262));
                ++l_1910;
                return l_1847;
            }
        }
        if (((safe_sub_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u(249UL, 7)), l_286[2].f3.f1)) != (l_1847 & ((l_1854 = (safe_sub_func_int32_t_s_s(l_285.f3, (-7L)))) >= 0x216DL))))
        { 
            for (g_233.f1.f3 = (-9); (g_233.f1.f3 < 2); g_233.f1.f3 = safe_add_func_int64_t_s_s(g_233.f1.f3, 4))
            { 
                if (p_265)
                    goto lbl_1921;
                if (g_233.f0)
                    goto lbl_1921;
            }
        }
        else
        { 
            int32_t l_1933[5] = {0x01F0D707L,0x01F0D707L,0x01F0D707L,0x01F0D707L,0x01F0D707L};
            int i;
            l_1854 = (1L || (--g_577));
            ++l_1927;
            for (g_1481 = 0; (g_1481 <= 3); g_1481 += 1)
            { 
                uint8_t l_1934 = 4UL;
                g_902[0][0][2] = 0x895EAF78L;
                l_1934 = (safe_unary_minus_func_int16_t_s((p_262 >= (+(l_1933[1] = ((0x098BAD4EL < g_76.f3) | (safe_unary_minus_func_uint16_t_u((l_1849 ^ 3L)))))))));
            }
        }
    }
    else
    { 
        int32_t l_1935 = (-8L);
        int64_t l_1948 = 0x0C02287BFF864BE5LL;
        l_1935 ^= p_264;
        for (g_387 = (-17); (g_387 <= 39); g_387 = safe_add_func_int8_t_s_s(g_387, 5))
        { 
            uint8_t l_1940[5][2][2] = {{{3UL,0x4CL},{0xDEL,0xD0L}},{{0xDEL,0x4CL},{3UL,0xDEL}},{{0x4CL,0xD0L},{0x65L,0x65L}},{{3UL,0x65L},{0x65L,0xD0L}},{{0x4CL,0xDEL},{3UL,0x4CL}}};
            int i, j, k;
            if ((g_398 = (safe_mod_func_uint16_t_u_u(0xFC15L, l_1935))))
            { 
                g_323 |= l_1940[0][1][1];
            }
            else
            { 
                l_1935 = (p_264 > ((0L & (safe_lshift_func_int8_t_s_u((-8L), (p_262 || p_264)))) > 1UL));
                g_902[0][0][2] = ((g_899[0][0] || ((l_284 = p_262) , l_1935)) , ((g_290 &= (safe_mul_func_int8_t_s_s(((l_1935 = (((((((((((safe_mod_func_uint16_t_u_u((!0x4D5441B249D310BELL), l_1940[0][0][0])) <= p_265) | p_264) & g_3[0]) == 0x67DC0CFCL) >= p_262) , 0x21EBB754L) || 0x2E47CC44L) == 255UL) <= l_1940[0][1][1]) != p_263)) & p_264), l_1940[0][1][1]))) > l_1948));
                return p_265;
            }
        }
        l_1958 = (safe_mod_func_int32_t_s_s((safe_sub_func_int64_t_s_s(((((65526UL >= (safe_sub_func_uint32_t_u_u(l_1948, (safe_mul_func_uint16_t_u_u((0x6E28L ^ g_2[0][1]), 1L))))) >= l_1957) == 0x992CC8FC7AD215FCLL) < l_1849), l_1948)), g_76.f4));
    }
    return p_262;
}



static struct S1  func_273(uint32_t  p_274, uint32_t  p_275, const struct S0  p_276, struct S1  p_277, int16_t  p_278)
{ 
    int16_t l_302[5];
    int32_t l_322 = 0x12EB7225L;
    struct S0 l_327 = {3L,0x0F4A7E1435C6A733LL,0UL,0xB850C3E0L,1L};
    uint32_t l_1821[1];
    struct S1 l_1826[5] = {{250UL,{1L,18446744073709551610UL,0xEFA51173L,1UL,-1L},1L,{1L,0xC6F618FEB2562494LL,0xBEAF47C2L,0x6CF80476L,0xFBDA50F01F9F1945LL},0x7BC5F409L},{250UL,{1L,18446744073709551610UL,0xEFA51173L,1UL,-1L},1L,{1L,0xC6F618FEB2562494LL,0xBEAF47C2L,0x6CF80476L,0xFBDA50F01F9F1945LL},0x7BC5F409L},{250UL,{1L,18446744073709551610UL,0xEFA51173L,1UL,-1L},1L,{1L,0xC6F618FEB2562494LL,0xBEAF47C2L,0x6CF80476L,0xFBDA50F01F9F1945LL},0x7BC5F409L},{250UL,{1L,18446744073709551610UL,0xEFA51173L,1UL,-1L},1L,{1L,0xC6F618FEB2562494LL,0xBEAF47C2L,0x6CF80476L,0xFBDA50F01F9F1945LL},0x7BC5F409L},{250UL,{1L,18446744073709551610UL,0xEFA51173L,1UL,-1L},1L,{1L,0xC6F618FEB2562494LL,0xBEAF47C2L,0x6CF80476L,0xFBDA50F01F9F1945LL},0x7BC5F409L}};
    int i;
    for (i = 0; i < 5; i++)
        l_302[i] = 0L;
    for (i = 0; i < 1; i++)
        l_1821[i] = 0x5A2B0EE1L;
    for (g_233.f3.f0 = 0; (g_233.f3.f0 >= 21); g_233.f3.f0++)
    { 
        uint8_t l_292 = 0x11L;
        int32_t l_304 = 0x16E5B9C9L;
        g_290 ^= (g_289 = p_276.f4);
        l_292++;
        if ((safe_mod_func_int32_t_s_s((g_303 ^= (((((((safe_add_func_uint16_t_u_u(((((safe_unary_minus_func_uint8_t_u((g_233.f1.f4 == (safe_sub_func_uint64_t_u_u(g_233.f3.f3, func_103(l_292, g_76.f2, g_233.f3, p_277.f1.f3)))))) == l_292) <= g_40[2][0][2]) != g_76.f2), l_292)) , 0xF624L) | 0L) | l_302[3]) || 1L) > 0xAF93C5F4EC5D0225LL) >= p_277.f0)), p_277.f1.f2)))
        { 
            return g_233;
        }
        else
        { 
            int32_t l_316[4][3][2] = {{{0x832FB849L,(-1L)},{0x0DBA5ACDL,0x832FB849L},{0xF19E7241L,0xF19E7241L}},{{0xF19E7241L,0x832FB849L},{0x0DBA5ACDL,(-1L)},{0x832FB849L,(-1L)}},{{0x0DBA5ACDL,0x832FB849L},{0xF19E7241L,0xF19E7241L},{0xF19E7241L,0x832FB849L}},{{0x0DBA5ACDL,0xF19E7241L},{0x0DBA5ACDL,0xF19E7241L},{0L,0x0DBA5ACDL}}};
            struct S0 l_1783 = {0L,18446744073709551613UL,0x98382590L,4UL,0xEF47BAA4132F668ELL};
            int i, j, k;
            g_305++;
            if ((func_308(((func_313(func_103(g_2[0][0], l_316[0][0][0], (func_317((l_322 = func_98(p_277.f3.f2)), p_277.f2, g_233.f0, g_323) , p_277.f3), l_302[0]), l_327) == l_302[1]) | 1UL), g_1119.f3.f4, l_1783, p_278) > g_1119.f4))
            { 
                uint16_t l_1798 = 65535UL;
                l_1798 = (g_233.f3.f2 >= g_1797);
                l_304 = 0x710AFA39L;
            }
            else
            { 
                uint8_t l_1805 = 7UL;
                if (l_327.f3)
                    break;
                g_1481 = (safe_sub_func_uint16_t_u_u((func_453(p_276, (safe_rshift_func_uint8_t_u_u(((p_277.f1.f2 != (safe_mul_func_int8_t_s_s((l_292 <= l_1783.f4), g_233.f4))) <= p_277.f1.f2), 0)), g_1119.f0, g_902[0][0][2], l_1805) , 0xB217L), p_278));
            }
        }
    }
    g_902[2][1][1] = (((((!(l_302[3] < (((l_322 &= ((safe_mod_func_int32_t_s_s(((safe_mul_func_int8_t_s_s(0xA5L, ((((safe_lshift_func_uint16_t_u_u((((safe_rshift_func_int8_t_s_u((safe_add_func_int64_t_s_s((g_3[1] > (safe_mod_func_int32_t_s_s((safe_rshift_func_uint16_t_u_s(((((2L == 0x356A5460L) && l_327.f1) ^ 0xA406B85AL) , l_1821[0]), g_1119.f1.f3)), l_302[3]))), (-1L))), p_277.f1.f0)) == g_1119.f1.f0) , g_577), g_1119.f1.f1)) != l_327.f3) <= 0x3BA952AD750464B8LL) , 0x36L))) & 0x48F8L), 0xC183F8F2L)) | 0x58F5L)) , (-7L)) > 0x59L))) , 0x35L) >= 255UL) ^ g_1321) < l_1821[0]);
    g_1481 = (safe_sub_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((p_277.f1.f1 , (g_899[0][0] = (-1L))), 4)), p_277.f4));
    return l_1826[2];
}



static uint16_t  func_308(const uint32_t  p_309, uint32_t  p_310, struct S0  p_311, uint32_t  p_312)
{ 
    int32_t l_1794 = 0L;
    int32_t l_1795 = 1L;
    int32_t l_1796 = 0x6A0FB9C2L;
    l_1796 &= ((safe_mod_func_uint8_t_u_u((0x5817D6C2L & (l_1795 = ((safe_rshift_func_uint16_t_u_u(((safe_add_func_uint16_t_u_u(0x4F16L, (safe_mul_func_int8_t_s_s(((l_1794 = g_387) >= 255UL), 0L)))) < g_40[2][1][0]), g_1119.f3.f0)) == l_1795))), g_899[0][2])) && p_311.f1);
    return p_311.f2;
}



static int32_t  func_313(uint32_t  p_314, struct S0  p_315)
{ 
    int32_t l_344 = 0xC7034621L;
    struct S1 l_392[2][1][2] = {{{{0UL,{0x8F936D60L,8UL,0x61AE6CA9L,0x0FE89316L,0x161AF7ADC4FCF803LL},0x4E41L,{0xF4CAF491L,18446744073709551615UL,0x2484DA04L,0xA7936430L,0xD00FAA8B4053C0D0LL},-2L},{0UL,{0x8F936D60L,8UL,0x61AE6CA9L,0x0FE89316L,0x161AF7ADC4FCF803LL},0x4E41L,{0xF4CAF491L,18446744073709551615UL,0x2484DA04L,0xA7936430L,0xD00FAA8B4053C0D0LL},-2L}}},{{{0UL,{0x8F936D60L,8UL,0x61AE6CA9L,0x0FE89316L,0x161AF7ADC4FCF803LL},0x4E41L,{0xF4CAF491L,18446744073709551615UL,0x2484DA04L,0xA7936430L,0xD00FAA8B4053C0D0LL},-2L},{0UL,{0x8F936D60L,8UL,0x61AE6CA9L,0x0FE89316L,0x161AF7ADC4FCF803LL},0x4E41L,{0xF4CAF491L,18446744073709551615UL,0x2484DA04L,0xA7936430L,0xD00FAA8B4053C0D0LL},-2L}}}};
    uint16_t l_1664 = 0UL;
    int32_t l_1750 = (-7L);
    int64_t l_1781 = 0x084677D71E7DED4CLL;
    int i, j, k;
    for (g_290 = 19; (g_290 >= 26); g_290 = safe_add_func_uint32_t_u_u(g_290, 9))
    { 
        const uint32_t l_330 = 0UL;
        struct S1 l_403 = {255UL,{0x939530AEL,0UL,0xDCABFB5BL,0xB9C48B76L,0x58BA6A2A6BD14FECLL},0x0D0DL,{0x83B58A24L,8UL,0x47E4BA31L,8UL,-3L},0xFDDA0139L};
        int8_t l_1641 = 0x2CL;
        int32_t l_1780 = 0L;
        int32_t l_1782 = (-4L);
        if (l_330)
        { 
            int32_t l_337 = 0x46725184L;
            int32_t l_1639 = 0x6465DE1BL;
            struct S1 l_1662 = {0x18L,{0x6E6C5A74L,0x5E8A695DCED00082LL,18446744073709551615UL,18446744073709551614UL,-2L},0xA7C8L,{0xF7D16B12L,3UL,0x02BC55E2L,1UL,0x7AA7272C2C3B6254LL},6L};
            int32_t l_1663 = 0xB5B0FDF4L;
            int32_t l_1731[5][5][4] = {{{0x8579384BL,0xF9220D5EL,2L,1L},{2L,1L,(-5L),2L},{9L,1L,0xF2235192L,1L},{1L,0xF9220D5EL,7L,5L},{1L,9L,(-5L),7L}},{{0x8579384BL,(-6L),1L,1L},{0x8579384BL,(-5L),(-5L),0x8579384BL},{1L,1L,7L,(-5L)},{1L,(-6L),0xF2235192L,5L},{9L,1L,(-5L),5L}},{{2L,(-6L),2L,(-5L)},{0x8579384BL,1L,(-1L),0x8579384BL},{9L,(-5L),7L,1L},{(-5L),(-6L),7L,7L},{9L,9L,(-1L),5L}},{{0x8579384BL,0xF9220D5EL,2L,1L},{2L,1L,(-5L),2L},{9L,1L,0xF2235192L,1L},{1L,0xF9220D5EL,7L,5L},{1L,9L,(-5L),7L}},{{0x8579384BL,(-6L),1L,1L},{0x8579384BL,(-5L),(-5L),0x8579384BL},{1L,1L,7L,(-5L)},{1L,(-6L),0xF2235192L,5L},{9L,1L,(-5L),5L}}};
            int i, j, k;
            if (func_331(g_233, func_98(l_337), (!(func_339(g_233.f1, l_344, p_315.f0, l_330) , g_76.f3)), l_392[1][0][0], l_330))
            { 
                int32_t l_404 = 1L;
                g_323 = ((0xF9EF7070L == ((~p_314) , (func_331(g_233, (p_314 < g_290), p_314, l_403, l_404) > 0UL))) , 2L);
                l_1731[1][4][0] |= func_405((l_1663 &= (safe_div_func_int8_t_s_s((safe_div_func_uint32_t_u_u(func_331(func_414((safe_rshift_func_int16_t_s_s((safe_mod_func_uint8_t_u_u(l_337, (l_1641 = func_420(p_315.f2, (safe_sub_func_int8_t_s_s((safe_mul_func_int16_t_s_s((safe_sub_func_uint8_t_u_u(((l_1639 = (func_429(p_315, ((func_435(func_437(func_146((safe_lshift_func_int16_t_s_u(0xA6F9L, p_315.f0)), p_315.f4, p_315.f0, p_315.f2), p_314)) != 2UL) && g_122[0][1][0]), l_403.f1, g_1119.f1, g_76.f0) , p_315.f0)) >= l_392[1][0][0].f3.f1), 0xC3L)), g_1119.f3.f2)), 1L)))))), l_392[1][0][0].f2))), l_403.f1.f1, p_315.f4, l_1662, p_315.f4), 2L)), l_1662.f1.f1))), g_257[1][2], l_1664, g_76);
            }
            else
            { 
                int64_t l_1747 = 0x7E07B2C2D33E212CLL;
                int32_t l_1748 = (-1L);
                l_1750 = ((safe_unary_minus_func_int32_t_s((safe_lshift_func_uint16_t_u_s((((safe_mul_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u((func_146(((0xB133FCADL && p_315.f2) || (safe_rshift_func_uint16_t_u_u((safe_mod_func_int8_t_s_s((l_1748 = l_1747), (+(((l_1731[1][4][0] = (g_233.f2 = (((l_1747 , p_315.f3) < g_1481) , 8L))) ^ l_392[1][0][0].f3.f3) <= (-1L))))), p_315.f4))), l_392[1][0][0].f3.f4, p_314, l_1662.f3.f4) , p_315.f2), l_1641)) < 0x1BL), 0x25F5L)), 0)), l_1662.f3.f4)) == g_3[0]) | g_233.f1.f2), l_1747)))) < 0x3EB25149F610925ELL);
            }
        }
        else
        { 
            uint16_t l_1761[1];
            int i;
            for (i = 0; i < 1; i++)
                l_1761[i] = 1UL;
            g_902[0][0][2] = ((g_258[1][0]++) >= (g_1119.f1.f4 || (safe_rshift_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(((safe_add_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(l_1761[0], 0x15L)), (safe_mod_func_uint16_t_u_u(g_112, g_783[1])))) <= 0x485D382EL), g_902[0][0][2])), l_403.f3.f4))));
            g_902[3][0][2] = ((g_783[0] = (safe_lshift_func_uint8_t_u_s(((safe_add_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((+(safe_div_func_int8_t_s_s((((((l_1780 = (safe_add_func_int32_t_s_s((0x7439L ^ ((((p_314 |= g_1119.f3.f1) & l_1761[0]) == ((safe_div_func_int32_t_s_s(((safe_add_func_uint8_t_u_u((+l_1664), g_233.f4)) <= p_315.f3), p_315.f2)) | l_403.f1.f3)) & 0xBF14C45FL)), 0x6727E50EL))) | 249UL) && l_403.f3.f2) , p_315.f4) & 0x2D3AC4BD32F4919CLL), l_403.f1.f0))), l_1781)) , l_1782), l_1761[0])) > 1UL), p_315.f0))) , l_392[1][0][0].f4);
        }
    }
    return g_2[0][3];
}



static struct S0  func_317(int32_t  p_318, int64_t  p_319, uint64_t  p_320, int64_t  p_321)
{ 
    uint32_t l_324 = 0x9CEDE091L;
    l_324--;
    return g_233.f3;
}



static int32_t  func_331(struct S1  p_332, int16_t  p_333, uint16_t  p_334, struct S1  p_335, int64_t  p_336)
{ 
    int8_t l_393 = 0x92L;
    int32_t l_394 = 0x256ADFB4L;
    int32_t l_395 = 0xB787659CL;
    int32_t l_396 = 4L;
    int32_t l_397[3];
    int i;
    for (i = 0; i < 3; i++)
        l_397[i] = 0x7F81E8D5L;
    g_399++;
    l_397[2] &= p_335.f3.f0;
    return g_40[0][0][2];
}



static struct S0  func_339(struct S0  p_340, uint8_t  p_341, uint32_t  p_342, int16_t  p_343)
{ 
    int32_t l_355[3];
    int32_t l_371 = 0xF897E8EEL;
    int32_t l_390 = (-10L);
    uint64_t l_391[4][3][5] = {{{18446744073709551611UL,18446744073709551611UL,18446744073709551615UL,0x85794574DB81CB72LL,0x325E379C5A7B4FA1LL},{18446744073709551609UL,18446744073709551610UL,18446744073709551608UL,18446744073709551610UL,18446744073709551609UL},{0x325E379C5A7B4FA1LL,0x85794574DB81CB72LL,18446744073709551615UL,18446744073709551611UL,18446744073709551611UL}},{{1UL,18446744073709551610UL,1UL,0xE07C7A1D85AB1706LL,1UL},{0x325E379C5A7B4FA1LL,18446744073709551611UL,0x85794574DB81CB72LL,0x85794574DB81CB72LL,18446744073709551611UL},{18446744073709551609UL,0xE07C7A1D85AB1706LL,18446744073709551608UL,0xE07C7A1D85AB1706LL,18446744073709551609UL}},{{18446744073709551611UL,0x85794574DB81CB72LL,0x85794574DB81CB72LL,18446744073709551611UL,0x325E379C5A7B4FA1LL},{1UL,0xE07C7A1D85AB1706LL,1UL,18446744073709551610UL,1UL},{18446744073709551611UL,18446744073709551611UL,18446744073709551615UL,0x85794574DB81CB72LL,0x325E379C5A7B4FA1LL}},{{18446744073709551609UL,18446744073709551610UL,18446744073709551608UL,18446744073709551610UL,18446744073709551609UL},{0x325E379C5A7B4FA1LL,0x85794574DB81CB72LL,18446744073709551615UL,18446744073709551611UL,18446744073709551611UL},{1UL,18446744073709551610UL,1UL,0xE07C7A1D85AB1706LL,1UL}}};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_355[i] = (-5L);
lbl_378:
    for (p_342 = 12; (p_342 == 45); ++p_342)
    { 
        struct S0 l_347 = {0xA1835EFAL,0xF52DB4BC06D5091FLL,2UL,0x7D97B32BL,0x4B194B4027C63D06LL};
        return l_347;
    }
    if ((4L || (safe_sub_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(g_122[0][0][0], func_103(g_290, (+(safe_sub_func_uint64_t_u_u((p_340.f4 & p_340.f3), p_342))), g_76, g_40[3][0][0]))), l_355[1]))))
    { 
        uint32_t l_358 = 0xF804454FL;
        int32_t l_370 = (-9L);
        int32_t l_377 = (-2L);
        l_377 |= (safe_rshift_func_uint8_t_u_u(((((g_303 = l_358) | func_359(p_340.f4, (safe_sub_func_int16_t_s_s((l_370 = (safe_rshift_func_int8_t_s_s((18446744073709551615UL | ((((func_103(((safe_add_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(l_358, l_358)), g_233.f2)) >= l_355[0]), p_340.f2, g_233.f1, l_358) , 1UL) , (-1L)) >= g_233.f3.f3) , g_40[0][3][3])), 3))), l_371)))) , l_370) , p_341), p_340.f2));
    }
    else
    { 
        if (g_233.f0)
            goto lbl_378;
        l_390 |= (safe_sub_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s((g_387 = p_340.f2), ((l_355[1] = p_342) | (safe_rshift_func_int8_t_s_s(g_76.f4, func_103(p_343, g_76.f1, g_233.f3, g_76.f1)))))), 3)), p_340.f2)), p_340.f1));
        l_390 |= l_391[0][2][1];
    }
    return g_233.f1;
}



static int8_t  func_359(uint16_t  p_360, uint32_t  p_361)
{ 
    int8_t l_376[5][4][3] = {{{2L,0x65L,(-1L)},{(-1L),0xADL,0xADL},{(-1L),0x46L,0xADL},{0x8AL,(-3L),(-1L)}},{{0xD5L,0x8AL,0xA9L},{(-10L),0L,0x46L},{0L,0x8AL,0x45L},{0x02L,0xADL,0x8AL}},{{(-10L),(-10L),(-1L)},{(-10L),0x46L,(-1L)},{(-3L),(-1L),2L},{(-1L),0xD5L,(-3L)}},{{0xEFL,(-3L),2L},{0xA9L,0L,(-1L)},{(-1L),0x45L,(-1L)},{0x65L,0x45L,0x8AL}},{{0x8AL,0L,0xD5L},{0x45L,(-3L),(-10L)},{0xADL,0xD5L,0L},{0x45L,(-1L),0x02L}}};
    int i, j, k;
    g_323 ^= (((-6L) < (0x6CDBEE1BL || ((safe_mod_func_uint32_t_u_u(((safe_add_func_uint32_t_u_u(0x0FC062B1L, (l_376[1][1][0] = g_76.f3))) || g_233.f3.f2), p_361)) > 0xE8L))) , p_360);
    return g_233.f0;
}



static int32_t  func_405(uint64_t  p_406, const uint8_t  p_407, uint32_t  p_408, struct S0  p_409)
{ 
    uint64_t l_1683 = 1UL;
    int32_t l_1688 = 1L;
    int8_t l_1689 = (-1L);
    int32_t l_1690 = (-5L);
    l_1690 ^= ((safe_sub_func_uint32_t_u_u(((safe_div_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((((safe_mul_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_s((safe_sub_func_int16_t_s_s((((safe_mod_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((safe_add_func_int8_t_s_s(((g_899[0][0] = (l_1683 < (9UL && (safe_div_func_uint16_t_u_u(((!(!(l_1688 ^= ((g_900 | ((p_409.f0 ^ p_406) ^ g_233.f4)) > l_1683)))) ^ l_1689), p_409.f2))))) , (-7L)), g_118)), (-1L))), 1L)) < 0xF02D001BL) < l_1689), l_1689)), l_1683)) & g_233.f2), p_409.f2)) & g_233.f3.f1) | 0x34612F08L) && p_409.f1), 0xC8L)), p_409.f1)) | l_1683), l_1689)) , l_1688);
    for (g_233.f1.f3 = 0; (g_233.f1.f3 < 24); g_233.f1.f3++)
    { 
        int32_t l_1699 = 0x8FA26AB3L;
        int32_t l_1703 = 7L;
        for (l_1690 = (-9); (l_1690 >= (-5)); l_1690 = safe_add_func_uint8_t_u_u(l_1690, 1))
        { 
            uint32_t l_1704 = 0x7F36B475L;
            for (g_398 = 0; (g_398 > 29); g_398++)
            { 
                int16_t l_1701 = 0xD20AL;
                int32_t l_1702 = 0xA9AE94B9L;
                g_323 &= (safe_lshift_func_uint8_t_u_u(g_568, ((-1L) > l_1699)));
                l_1703 = (!(l_1702 = ((l_1701 != l_1688) && (((g_1119.f0 == 1UL) && 0x544DFFB3DC64158DLL) ^ 65534UL))));
                if (l_1704)
                    continue;
            }
            for (p_409.f1 = 0; (p_409.f1 <= 3); p_409.f1 += 1)
            { 
                int32_t l_1705 = 4L;
                int i, j, k;
                l_1705 &= g_40[p_409.f1][p_409.f1][(p_409.f1 + 1)];
            }
        }
        for (g_1119.f1.f3 = 0; (g_1119.f1.f3 <= 0); g_1119.f1.f3 += 1)
        { 
            int i, j;
            l_1703 &= (safe_mod_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u((g_257[(g_1119.f1.f3 + 2)][(g_1119.f1.f3 + 3)] && ((((safe_rshift_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s((g_258[g_1119.f1.f3][g_1119.f1.f3] > (8L != 0UL)), l_1688)), 6)) < p_407) <= g_1119.f3.f3) || g_811[1])), 251UL)) && l_1690), l_1688));
        }
        if (g_24)
        { 
            uint32_t l_1717 = 0xA58375D5L;
            int32_t l_1719 = 0x33D85CFCL;
            struct S1 l_1727 = {1UL,{-1L,0x3670D0A44CD4051ELL,0UL,1UL,3L},-1L,{8L,0UL,18446744073709551615UL,0x186FBB7BL,0xEFAF771E3A6E8B26LL},1L};
            if (g_1119.f3.f4)
                break;
            for (g_289 = 26; (g_289 <= (-17)); --g_289)
            { 
                const int16_t l_1716[5][5][2] = {{{0x9139L,0xC998L},{(-2L),0L},{0x4D07L,(-1L)},{(-10L),0x610DL},{1L,(-9L)}},{{0x0AB8L,0xE61AL},{(-2L),0xE61AL},{0x0AB8L,(-9L)},{1L,0x610DL},{(-10L),(-1L)}},{{0x4D07L,0L},{(-2L),0xC998L},{0x9139L,0x7DD4L},{0x610DL,0x610DL},{6L,1L}},{{(-1L),0x28A5L},{(-2L),0xA7EDL},{0x7E10L,(-2L)},{0xED5AL,0x610DL},{0xED5AL,(-2L)}},{{0x7E10L,0xA7EDL},{(-2L),0x28A5L},{(-1L),1L},{6L,0x610DL},{0x610DL,0x7DD4L}}};
                int i, j, k;
                l_1717 ^= l_1716[1][1][0];
            }
            if (((l_1703 > 0xBAL) && (g_1119.f1.f4 <= (0L != l_1688))))
            { 
                int32_t l_1718 = 0x51F9FBCCL;
                l_1690 = ((g_97++) ^ 4L);
                g_902[3][1][0] = (safe_lshift_func_int16_t_s_u(0xD246L, (~((safe_add_func_uint32_t_u_u(((g_76.f1 , ((l_1727 , ((safe_unary_minus_func_int16_t_s(g_182)) & 0xC558712DACD5F586LL)) < l_1688)) ^ p_409.f0), 0x3A92F8DAL)) , g_40[0][3][3]))));
            }
            else
            { 
                int8_t l_1729[4];
                int32_t l_1730 = 0L;
                int i;
                for (i = 0; i < 4; i++)
                    l_1729[i] = 0x2FL;
                l_1730 = (p_406 & l_1729[2]);
            }
        }
        else
        { 
            return p_406;
        }
    }
    return g_1119.f1.f0;
}



static struct S1  func_414(uint32_t  p_415)
{ 
    const int32_t l_1656 = 0xF9565A48L;
    int32_t l_1658[4][4] = {{2L,(-6L),(-6L),2L},{(-6L),2L,(-6L),(-6L)},{2L,2L,0xE603F9A2L,2L},{2L,(-6L),(-6L),2L}};
    struct S1 l_1661 = {1UL,{0xB271F845L,1UL,8UL,0xDB6FDC1FL,0x802536760CEE8DA7LL},0x0E1BL,{-1L,0xFE2FD4A95BD8F689LL,0UL,0x5D9EC168L,0xBC77F01669AE8B6BLL},0x1C026631L};
    int i, j;
    for (g_398 = 0; (g_398 == (-16)); --g_398)
    { 
        int32_t l_1657[2];
        int i;
        for (i = 0; i < 2; i++)
            l_1657[i] = (-2L);
        for (g_233.f1.f2 = 12; (g_233.f1.f2 <= 9); g_233.f1.f2--)
        { 
            return g_1119;
        }
        l_1658[2][3] = ((g_399 == (safe_add_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(p_415, ((safe_lshift_func_uint16_t_u_s(((((safe_add_func_uint16_t_u_u((((((safe_lshift_func_uint8_t_u_u(l_1656, p_415)) , p_415) , g_1119.f3.f2) <= g_1119.f1.f4) != l_1657[1]), g_76.f0)) && p_415) <= p_415) < g_811[1]), 8)) >= l_1656))), 0UL))) , l_1657[1]);
    }
    l_1658[0][1] = (g_323 |= g_257[1][2]);
    for (g_1119.f1.f1 = 0; (g_1119.f1.f1 != 20); g_1119.f1.f1 = safe_add_func_int16_t_s_s(g_1119.f1.f1, 2))
    { 
        return g_1119;
    }
    return l_1661;
}



static uint8_t  func_420(int64_t  p_421, const uint32_t  p_422)
{ 
    uint8_t l_1640[3];
    int i;
    for (i = 0; i < 3; i++)
        l_1640[i] = 0UL;
    return l_1640[1];
}



static int32_t  func_429(struct S0  p_430, int32_t  p_431, struct S0  p_432, struct S0  p_433, int8_t  p_434)
{ 
    uint16_t l_1638 = 0xF47CL;
    l_1638 = 0x0925B7EDL;
    g_1481 = g_233.f3.f1;
    return p_433.f3;
}



static int16_t  func_435(struct S1  p_436)
{ 
    int8_t l_1635 = 0xCCL;
    int32_t l_1637 = (-8L);
    for (p_436.f3.f1 = 0; (p_436.f3.f1 != 37); p_436.f3.f1 = safe_add_func_int8_t_s_s(p_436.f3.f1, 1))
    { 
        int8_t l_1636 = (-1L);
        l_1637 = ((safe_mul_func_int16_t_s_s(((g_40[3][3][2] = ((l_1636 = ((((safe_div_func_int8_t_s_s(((~((safe_unary_minus_func_uint32_t_u(0UL)) > g_811[1])) >= (safe_add_func_uint32_t_u_u((safe_unary_minus_func_int8_t_s(((g_899[0][0] && ((g_233.f1.f2 , l_1635) , l_1635)) && l_1635))), g_399))), p_436.f3.f2)) >= 0x8064L) && g_303) != p_436.f0)) & g_1119.f1.f2)) , p_436.f3.f3), 0L)) , 9L);
        g_902[1][1][2] ^= p_436.f4;
    }
    return p_436.f1.f0;
}



static struct S1  func_437(struct S0  p_438, uint32_t  p_439)
{ 
    uint32_t l_442 = 0x543AE655L;
    int32_t l_1469 = 7L;
    int32_t l_1488 = 0xD57F32A4L;
    int32_t l_1490 = 0xDCC23273L;
    int32_t l_1491 = 1L;
    int32_t l_1492 = 0x163987C5L;
    int32_t l_1494 = 0xB33721C5L;
    int32_t l_1495 = (-1L);
    int32_t l_1496 = 1L;
    int32_t l_1497 = 0x85B3C107L;
    int32_t l_1498[2];
    struct S1 l_1623 = {0x66L,{0x9E755E3EL,0UL,18446744073709551611UL,0xE43B2C70L,0xCEF6694029FE7AD8LL},4L,{1L,0x26CEA39AD2AE5D73LL,0x66E4C790L,0xCC358B35L,0x99F6A8E868269E8ALL},-1L};
    int i;
    for (i = 0; i < 2; i++)
        l_1498[i] = 0x65903ED3L;
    if ((l_442 || (safe_div_func_int16_t_s_s(func_445((p_438.f3 >= (+0x5CF9L)), g_2[0][1]), 0xE687L))))
    { 
        uint64_t l_1460 = 1UL;
        int32_t l_1463 = 0x1D2EEA81L;
        uint8_t l_1482 = 0x26L;
        int32_t l_1485 = 9L;
        int32_t l_1486 = 1L;
        int32_t l_1487 = 0x8E536292L;
        int32_t l_1489 = 0L;
        int32_t l_1493 = 7L;
        int32_t l_1499 = 0x2B143AFBL;
        int32_t l_1500[2][1][3] = {{{(-1L),0x4307E34EL,(-1L)}},{{(-1L),0x4307E34EL,(-1L)}}};
        uint8_t l_1501 = 0x82L;
        int i, j, k;
        for (g_323 = 1; (g_323 >= 0); g_323 -= 1)
        { 
            uint8_t l_1480 = 1UL;
            for (g_387 = 0; (g_387 <= 2); g_387 += 1)
            { 
                int32_t l_1451 = 0xB5348E0AL;
                int i;
                l_1451 = ((g_811[g_323] < ((safe_div_func_uint16_t_u_u((g_727[g_387] != p_438.f4), p_438.f3)) == p_438.f1)) >= p_438.f2);
                g_902[0][0][2] = (safe_rshift_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u((safe_mod_func_int64_t_s_s((p_439 > (((safe_sub_func_int32_t_s_s(((l_1460 = (p_439 > 0x2DB72F51L)) && (safe_mod_func_int8_t_s_s(p_438.f0, l_1451))), l_1463)) ^ 3UL) <= p_439)), p_438.f3)), l_1463)) , (-2L)), 0));
            }
            for (g_233.f3.f1 = 0; (g_233.f3.f1 <= 1); g_233.f3.f1 += 1)
            { 
                int32_t l_1468 = (-5L);
                int i;
                l_1469 |= (safe_sub_func_int32_t_s_s(0xDD541E09L, (g_3[g_233.f3.f1] & (safe_mod_func_uint8_t_u_u(p_438.f3, (p_438.f1 , l_1468))))));
                g_1481 |= ((((safe_mod_func_int16_t_s_s(p_439, (g_1119.f2 = (g_40[0][3][3] |= g_233.f4)))) > (((safe_sub_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((g_233.f3 , ((((((safe_lshift_func_uint8_t_u_s((safe_add_func_uint8_t_u_u(((g_1119.f1.f4 , g_398) || (-4L)), g_182)), g_3[g_323])) || l_1469) > p_438.f3) , 0x2DB2L) | 0xB294L) > 0x9EBFE2DFL)), l_1480)), g_1119.f3.f2)) || g_1119.f3.f4) >= g_323)) && g_305) && l_1469);
                l_1463 |= g_233.f3.f1;
            }
            l_1482++;
        }
        l_1501--;
        for (g_233.f2 = (-1); (g_233.f2 == (-6)); --g_233.f2)
        { 
            int32_t l_1510[1];
            int32_t l_1516[1][2];
            struct S1 l_1541 = {0UL,{-4L,1UL,18446744073709551611UL,1UL,-1L},0x7702L,{7L,1UL,8UL,5UL,0x4F7DC572BF42F071LL},-1L};
            int i, j;
            for (i = 0; i < 1; i++)
                l_1510[i] = 5L;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                    l_1516[i][j] = 8L;
            }
            l_1510[0] = (safe_rshift_func_uint16_t_u_u((p_438.f0 >= l_1460), (safe_lshift_func_int8_t_s_s(l_1488, 4))));
            if ((safe_div_func_int32_t_s_s(((~(safe_sub_func_int16_t_s_s((l_1516[0][0] = p_439), ((l_1499 > (g_97 |= (safe_mul_func_int8_t_s_s(((safe_sub_func_int16_t_s_s((~(safe_add_func_int32_t_s_s(((((safe_add_func_uint8_t_u_u(g_233.f3.f2, (safe_add_func_uint64_t_u_u((safe_add_func_uint8_t_u_u(((-3L) > 5L), p_438.f4)), g_258[0][0])))) > g_871) , g_1119.f3.f2) == g_233.f1.f3), p_438.f2))), 1UL)) && g_305), g_1119.f1.f0)))) , l_1510[0])))) & l_1460), g_783[0])))
            { 
                uint32_t l_1540[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_1540[i] = 6UL;
                l_1540[0] = (safe_mod_func_uint32_t_u_u((safe_add_func_uint16_t_u_u(l_1497, (((safe_rshift_func_uint16_t_u_s(0x31AAL, ((l_1486 ^= l_1497) >= (safe_rshift_func_int16_t_s_u((((safe_rshift_func_uint16_t_u_s(l_1510[0], 12)) || (-8L)) <= g_2[0][1]), 8))))) == g_727[3]) && 0x76L))), (-7L)));
                return l_1541;
            }
            else
            { 
                return l_1541;
            }
        }
    }
    else
    { 
        uint32_t l_1564 = 18446744073709551615UL;
        int32_t l_1565 = 0x7950B884L;
        for (g_1119.f0 = (-21); (g_1119.f0 == 34); g_1119.f0++)
        { 
            int32_t l_1568 = 0xD94E19DFL;
            g_323 = (safe_div_func_uint64_t_u_u((g_233 , (((safe_rshift_func_int16_t_s_u(((--g_303) != (l_1565 = (safe_mod_func_int16_t_s_s((((safe_sub_func_uint8_t_u_u((((safe_mod_func_int8_t_s_s((g_1119.f3.f1 < ((g_727[2]--) || ((((safe_mod_func_uint64_t_u_u((safe_div_func_uint16_t_u_u(g_76.f2, ((((((safe_mul_func_int8_t_s_s((-1L), l_1564)) , 6L) , g_6) , l_1495) & l_1564) ^ l_1469))), g_76.f2)) | g_1321) > p_438.f1) || g_76.f4))), 0xA4L)) && l_1469) | l_442), 0x87L)) > p_438.f4) != 0UL), p_438.f3)))), l_1492)) != g_1119.f3.f4) , g_76.f1)), l_1564));
            for (g_233.f0 = 22; (g_233.f0 > 13); g_233.f0 = safe_sub_func_int64_t_s_s(g_233.f0, 8))
            { 
                l_1568 = (p_438.f0 , p_438.f4);
            }
        }
        if (((l_1494 = ((func_453(g_1119.f3, g_783[0], (g_1119.f3.f2 < (+(safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint16_t_u_u(p_438.f1, l_1494)), 5)))), p_438.f4, l_1490) , p_438.f3) == 0x67L)) , g_257[1][2]))
        { 
            int32_t l_1578 = 0x00ED7311L;
            struct S1 l_1590 = {0xE4L,{-1L,0UL,1UL,0xB3D1D281L,6L},0xE148L,{0x53A0C4A6L,0x5F29DCA846022111LL,0x6AFA3B15L,1UL,-7L},-3L};
            if (((((safe_sub_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u(p_438.f1, g_568)), ((l_1578 , 255UL) > 0x01L))) ^ p_438.f2) | p_438.f2) == 0x6AL))
            { 
                uint32_t l_1579 = 18446744073709551615UL;
                ++l_1579;
            }
            else
            { 
                uint64_t l_1591[5][5][2] = {{{18446744073709551615UL,0xBB08912E6926C526LL},{0xBAECC966FB2304CCLL,18446744073709551615UL},{0x25EC2115BAE347BDLL,0x25EC2115BAE347BDLL},{0x25EC2115BAE347BDLL,18446744073709551615UL},{0xBAECC966FB2304CCLL,0xBB08912E6926C526LL}},{{18446744073709551615UL,0xBB08912E6926C526LL},{0xBAECC966FB2304CCLL,18446744073709551615UL},{0x25EC2115BAE347BDLL,0x25EC2115BAE347BDLL},{0x25EC2115BAE347BDLL,18446744073709551615UL},{0xBAECC966FB2304CCLL,0xBB08912E6926C526LL}},{{18446744073709551615UL,0xBB08912E6926C526LL},{0xBAECC966FB2304CCLL,18446744073709551615UL},{0x25EC2115BAE347BDLL,0x25EC2115BAE347BDLL},{0x25EC2115BAE347BDLL,18446744073709551615UL},{0xBAECC966FB2304CCLL,0xBB08912E6926C526LL}},{{18446744073709551615UL,0xBB08912E6926C526LL},{0xBAECC966FB2304CCLL,18446744073709551615UL},{0x25EC2115BAE347BDLL,0x25EC2115BAE347BDLL},{0x25EC2115BAE347BDLL,18446744073709551615UL},{0xBAECC966FB2304CCLL,0xBB08912E6926C526LL}},{{18446744073709551615UL,0xBB08912E6926C526LL},{0xBAECC966FB2304CCLL,18446744073709551615UL},{0x25EC2115BAE347BDLL,0x25EC2115BAE347BDLL},{0x25EC2115BAE347BDLL,18446744073709551615UL},{0xBAECC966FB2304CCLL,0xBB08912E6926C526LL}}};
                int i, j, k;
                l_1578 = (0x7898L || ((((g_1119.f3.f3 = ((safe_lshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((l_1591[4][3][0] = (0x2B0905E60F7A4151LL < (func_510((safe_sub_func_uint16_t_u_u(65535UL, (safe_sub_func_uint32_t_u_u(l_1564, g_233.f3.f2)))), p_438.f0, l_1590, p_438.f4, g_1119.f3) , 0x393E0E1C8BEB0A02LL))), g_118)), 14)) < g_1119.f1.f0)) , (-7L)) && 1UL) > g_1119.f3.f0));
            }
        }
        else
        { 
            uint32_t l_1607 = 0x61EB3DA3L;
            int32_t l_1608 = 1L;
            if (((safe_sub_func_int16_t_s_s(l_1469, (safe_rshift_func_uint16_t_u_s((safe_lshift_func_int8_t_s_s((-1L), 1)), 15)))) || (safe_mul_func_int8_t_s_s((l_1565 , (safe_rshift_func_int16_t_s_u((safe_mod_func_uint8_t_u_u((0x4AL == 0x3AL), 0x63L)), 14))), p_438.f3))))
            { 
                uint32_t l_1604 = 4294967286UL;
                --l_1604;
                return g_1119;
            }
            else
            { 
                l_1608 = (l_1607 = g_122[0][0][0]);
                return g_233;
            }
        }
    }
    for (l_1491 = 0; (l_1491 <= 4); l_1491 += 1)
    { 
        uint16_t l_1609 = 65530UL;
        int32_t l_1612[1];
        uint8_t l_1621 = 4UL;
        struct S1 l_1622 = {0x1BL,{0x79C2C761L,0UL,0xF749D8B9L,18446744073709551607UL,3L},0xC05FL,{0xB8FAF7E2L,0xCBD4B49D1626946CLL,0x07BA9EDCL,0xDF89D19BL,0x924D52C7B53CF7A7LL},1L};
        int i;
        for (i = 0; i < 1; i++)
            l_1612[i] = (-1L);
        l_1609--;
        l_1612[0] = p_438.f1;
        for (g_233.f3.f3 = 0; (g_233.f3.f3 <= 2); g_233.f3.f3 += 1)
        { 
            int i, j;
            g_398 = (((g_811[g_233.f3.f3] == (+((0L >= (g_257[(g_233.f3.f3 + 2)][(g_233.f3.f3 + 1)] != (l_1495 = (safe_unary_minus_func_int32_t_s(((safe_div_func_int64_t_s_s((safe_sub_func_int64_t_s_s(((safe_lshift_func_uint8_t_u_s(g_1119.f3.f0, 1)) != g_727[1]), l_1612[0])), 0x8866436AC357A628LL)) > g_257[(g_233.f3.f3 + 2)][(g_233.f3.f3 + 1)])))))) <= 0x0DBCF0F4A8CA81DBLL))) >= g_121[1]) == l_1621);
            return l_1622;
        }
    }
    return l_1623;
}



static int16_t  func_445(uint16_t  p_446, const int32_t  p_447)
{ 
    struct S0 l_452[4] = {{-5L,1UL,18446744073709551614UL,0xC38EAD73L,0x63279E3E1153657CLL},{-5L,1UL,18446744073709551614UL,0xC38EAD73L,0x63279E3E1153657CLL},{-5L,1UL,18446744073709551614UL,0xC38EAD73L,0x63279E3E1153657CLL},{-5L,1UL,18446744073709551614UL,0xC38EAD73L,0x63279E3E1153657CLL}};
    int32_t l_1448 = 0xA43377A8L;
    int i;
    l_1448 = func_449(l_452[3], func_453(((g_398 = ((safe_lshift_func_int16_t_s_s(g_122[0][0][0], (safe_div_func_int32_t_s_s((safe_add_func_uint32_t_u_u((((0x26L < ((g_233.f4 >= 0x4CBB5440L) > 4294967293UL)) | p_446) , 4294967286UL), 0L)), l_452[3].f4)))) & l_452[3].f4)) , l_452[3]), g_233.f1.f0, g_3[1], p_446, l_452[3].f4));
    return g_1119.f0;
}



static int32_t  func_449(struct S0  p_450, struct S1  p_451)
{ 
    int8_t l_1372 = 1L;
    uint16_t l_1373 = 0x460AL;
    int32_t l_1378 = 0L;
    int32_t l_1379 = 0xB1D4B9D0L;
    int32_t l_1380 = 0xC6577AFEL;
    int32_t l_1382 = 0xC20A4523L;
    int32_t l_1383 = 0x09C0591BL;
    int32_t l_1385 = (-10L);
    int32_t l_1389 = 0x9DFC39B8L;
    int32_t l_1390 = 0L;
    uint16_t l_1391 = 0x52F1L;
    for (g_233.f3.f1 = 22; (g_233.f3.f1 >= 1); --g_233.f3.f1)
    { 
        uint16_t l_1370[4][5][3] = {{{65535UL,65535UL,0UL},{0xB19CL,6UL,6UL},{0UL,65535UL,0xD1A4L},{0xB19CL,0xEBC8L,0xB19CL},{65535UL,0UL,0xD1A4L}},{{1UL,1UL,6UL},{65535UL,0UL,0UL},{6UL,0xEBC8L,0UL},{65535UL,65535UL,0xD1A4L},{6UL,0xB19CL,0xEBC8L}},{{0UL,0UL,65535UL},{0UL,0xB19CL,0xB19CL},{65535UL,65535UL,65535UL},{0UL,1UL,0UL},{0UL,65535UL,65535UL}},{{6UL,6UL,0xB19CL},{0xD1A4L,65535UL,65535UL},{0xB19CL,1UL,0xEBC8L},{0xD1A4L,65535UL,0xD1A4L},{6UL,0xB19CL,0xEBC8L}}};
        struct S1 l_1371 = {1UL,{1L,0x0E2EBC0E49DC5452LL,1UL,0x84F54DBAL,0x1CCB2E82E0B0874ALL},4L,{-1L,0UL,0xF5B20435L,1UL,0xE25EFFAB63D766F6LL},0x17CAA74BL};
        int32_t l_1376[5][5][2] = {{{0xE5A4EFE3L,0xE5A4EFE3L},{0xE5A4EFE3L,0x9BC3FFB7L},{(-1L),(-9L)},{0x9BC3FFB7L,(-9L)},{(-1L),0x9BC3FFB7L}},{{0xE5A4EFE3L,0xE5A4EFE3L},{0xE5A4EFE3L,0x9BC3FFB7L},{(-1L),(-9L)},{0x9BC3FFB7L,(-9L)},{(-1L),0x9BC3FFB7L}},{{0xE5A4EFE3L,0xE5A4EFE3L},{0xE5A4EFE3L,0x9BC3FFB7L},{(-1L),(-9L)},{0x9BC3FFB7L,(-9L)},{(-1L),0x9BC3FFB7L}},{{0xE5A4EFE3L,0xE5A4EFE3L},{0xE5A4EFE3L,0x9BC3FFB7L},{(-1L),(-9L)},{0x9BC3FFB7L,(-9L)},{(-1L),0x9BC3FFB7L}},{{0xE5A4EFE3L,0xE5A4EFE3L},{0xE5A4EFE3L,0x9BC3FFB7L},{(-1L),(-9L)},{0x9BC3FFB7L,(-9L)},{(-1L),0x9BC3FFB7L}}};
        int16_t l_1434 = 0x6394L;
        int i, j, k;
        g_902[0][0][2] = (((((g_387 = (safe_div_func_int16_t_s_s(((safe_mod_func_int32_t_s_s(((((~(g_6 || (safe_sub_func_uint16_t_u_u(((p_450.f3 , ((((safe_rshift_func_int16_t_s_u((((~p_450.f4) ^ (p_451.f0 = l_1370[1][1][2])) == p_451.f1.f4), 2)) , l_1371) , 0xAAL) == g_289)) ^ g_577), l_1372)))) || p_450.f0) == (-1L)) >= l_1373), g_1119.f3.f2)) != g_233.f1.f4), g_2[0][2]))) && p_451.f1.f0) & l_1371.f4) != l_1373) , p_451.f1.f4);
        if ((safe_lshift_func_uint16_t_u_u(0xB6ACL, 4)))
        { 
            int8_t l_1377[1];
            int32_t l_1381 = 1L;
            int32_t l_1384 = 0xBA805C8DL;
            int32_t l_1386 = 0L;
            int8_t l_1387 = (-7L);
            int32_t l_1388 = 0xD782302AL;
            int i;
            for (i = 0; i < 1; i++)
                l_1377[i] = 0x07L;
            if (p_450.f2)
                break;
            l_1391++;
            for (p_451.f1.f0 = 0; (p_451.f1.f0 <= 2); p_451.f1.f0 += 1)
            { 
                l_1376[0][1][1] = l_1377[0];
                l_1383 = ((safe_sub_func_uint16_t_u_u((l_1371.f1.f1 >= p_450.f1), 0x7DD6L)) != ((safe_div_func_uint16_t_u_u(p_450.f3, 7L)) , g_871));
                return l_1371.f3.f2;
            }
        }
        else
        { 
            uint16_t l_1398[5];
            int32_t l_1407 = 1L;
            int i;
            for (i = 0; i < 5; i++)
                l_1398[i] = 65529UL;
            l_1398[2]--;
            l_1376[4][4][0] &= (safe_sub_func_uint64_t_u_u((safe_sub_func_int16_t_s_s(g_727[3], (p_451.f2 = l_1371.f1.f0))), (0x8F26L <= (safe_add_func_uint32_t_u_u((g_902[3][1][1] , g_233.f1.f3), 0xAD98DD14L)))));
            g_398 = (p_451.f0 | (func_339(func_317(g_233.f1.f2, l_1407, (safe_sub_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((-1L), l_1371.f4)), 252UL)), g_122[0][1][0]), l_1390, l_1372, g_899[0][0]) , g_257[1][2]));
        }
        if ((safe_lshift_func_uint16_t_u_s((p_451.f3.f1 , (g_97 = 0x22D1L)), (g_568 || g_258[1][0]))))
        { 
            int8_t l_1428 = 0x0FL;
            int32_t l_1432 = 0x8FF655E9L;
            int8_t l_1433 = 0xCFL;
            for (p_450.f1 = 0; (p_450.f1 >= 57); p_450.f1++)
            { 
                int8_t l_1429 = 0x45L;
                g_902[0][1][0] |= 0x1856B2D6L;
                l_1429 = (+(safe_unary_minus_func_int16_t_s(((p_451.f1.f3 & (safe_rshift_func_int8_t_s_s((l_1428 = ((g_1119.f2 < (safe_div_func_int16_t_s_s((g_1321 = (l_1376[4][4][0] = (safe_div_func_int16_t_s_s((((g_40[1][2][1] ^ (((safe_mul_func_int16_t_s_s((safe_div_func_uint16_t_u_u((0x92FF3A4A71683AAELL ^ p_451.f3.f0), p_451.f3.f1)), (-10L))) > g_233.f3.f0) && p_450.f2)) , g_323) & 0xBE817E540AF8594CLL), p_451.f0)))), 0x619EL))) <= p_451.f1.f0)), 1))) || g_387))));
            }
            for (g_387 = 0; (g_387 >= 42); g_387 = safe_add_func_uint8_t_u_u(g_387, 1))
            { 
                uint32_t l_1435[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_1435[i] = 0x742CCAAAL;
                l_1432 |= (l_1382 < ((g_76.f2 , (-1L)) , (0xA68EE94EL | 0xE367BF09L)));
                --l_1435[0];
            }
        }
        else
        { 
            uint32_t l_1438 = 1UL;
            --l_1438;
            return p_450.f0;
        }
    }
lbl_1446:
    l_1382 = 0x589903CCL;
    for (g_303 = (-19); (g_303 < 55); g_303 = safe_add_func_int32_t_s_s(g_303, 1))
    { 
        int16_t l_1447 = 0xCE70L;
        for (g_112 = 0; (g_112 > (-10)); g_112--)
        { 
            int32_t l_1445 = 0xEDFCC9E0L;
            l_1445 = 0x65D7A6A7L;
            if (l_1382)
                goto lbl_1446;
        }
        l_1447 ^= g_233.f3.f2;
    }
    return l_1373;
}



static struct S1  func_453(struct S0  p_454, uint32_t  p_455, uint32_t  p_456, uint32_t  p_457, uint16_t  p_458)
{ 
    uint32_t l_468 = 4UL;
    int32_t l_471 = 0xAE903ED1L;
    for (g_399 = (-27); (g_399 != 26); g_399 = safe_add_func_uint64_t_u_u(g_399, 1))
    { 
        int16_t l_467[4];
        int i;
        for (i = 0; i < 4; i++)
            l_467[i] = 0xC09AL;
        ++l_468;
    }
    l_471 = (1UL != p_454.f4);
    l_471 = func_98((((safe_div_func_uint64_t_u_u(g_233.f1.f4, (safe_lshift_func_int8_t_s_s(func_476(g_233.f1, ((p_458 , ((l_468 && p_455) != 1UL)) , g_233)), p_458)))) , l_468) <= p_454.f3));
    return g_1119;
}



static int8_t  func_476(struct S0  p_477, struct S1  p_478)
{ 
    int64_t l_481[1][1][5] = {{{0xF6796B80936B5DF2LL,0xF6796B80936B5DF2LL,0xF6796B80936B5DF2LL,0xF6796B80936B5DF2LL,0xF6796B80936B5DF2LL}}};
    int32_t l_485 = 0xCE150014L;
    int32_t l_486 = (-1L);
    struct S1 l_1324 = {0UL,{0x5100CD37L,7UL,0UL,0x621B3511L,5L},4L,{1L,0x09179A632B2E40C3LL,0x6D2D3007L,0x9F4E099EL,0x62F1DC766C53EFF7LL},0xF310FFA3L};
    uint16_t l_1335 = 1UL;
    int i, j, k;
    if ((safe_rshift_func_uint16_t_u_u((l_481[0][0][4] && func_98(l_481[0][0][1])), 14)))
    { 
        uint8_t l_1325 = 0x38L;
        for (g_97 = 21; (g_97 >= 30); ++g_97)
        { 
            uint16_t l_484 = 65527UL;
            g_323 &= (2UL == g_233.f4);
            if (l_481[0][0][4])
                continue;
            l_486 = (l_485 = l_484);
        }
        for (p_478.f0 = (-24); (p_478.f0 <= 7); ++p_478.f0)
        { 
            uint16_t l_1323[4][4][3] = {{{1UL,0UL,1UL},{0x9514L,0x9514L,0xB12FL},{6UL,0UL,6UL},{0x9514L,0xB12FL,0xB12FL}},{{1UL,0UL,1UL},{0x9514L,0x9514L,0xB12FL},{6UL,0UL,6UL},{0x9514L,0xB12FL,0xB12FL}},{{1UL,0UL,1UL},{0x9514L,0x9514L,0xB12FL},{6UL,0UL,6UL},{0x9514L,0xB12FL,0xB12FL}},{{1UL,0UL,1UL},{0x9514L,0x9514L,0xB12FL},{6UL,0UL,6UL},{0x9514L,0xB12FL,0xB12FL}}};
            int32_t l_1326 = 0x66A57BB5L;
            int i, j, k;
            l_1326 = (safe_lshift_func_int8_t_s_u(((safe_div_func_uint64_t_u_u(((safe_mul_func_int8_t_s_s(func_331(((p_478.f3.f0 ^= p_478.f1.f0) , func_495(p_477.f2, l_481[0][0][4])), l_481[0][0][4], l_1323[3][3][0], l_1324, g_121[0]), 255UL)) | 0L), l_1325)) || 0x32CBL), l_1325));
            l_485 = (safe_div_func_int32_t_s_s(l_1324.f1.f4, ((p_478.f1.f3 & 0x3DL) || (!(+(0x80284A56F588745ELL && g_1119.f3.f3))))));
        }
    }
    else
    { 
        for (g_387 = 0; (g_387 <= 1); g_387 += 1)
        { 
            int32_t l_1334 = 0xCEBC9378L;
            int i;
            if (g_3[g_387])
                break;
            g_398 = g_3[g_387];
            for (p_477.f3 = 0; (p_477.f3 <= 1); p_477.f3 += 1)
            { 
                int8_t l_1333 = 0L;
                int32_t l_1338[4][4] = {{0L,0L,(-8L),0L},{0L,(-1L),(-1L),0L},{(-1L),0L,(-1L),(-1L)},{0L,0L,(-8L),0L}};
                int i, j;
                l_1335++;
                l_1338[1][3] = g_1119.f0;
            }
        }
        for (l_1324.f2 = (-5); (l_1324.f2 < 27); l_1324.f2 = safe_add_func_int16_t_s_s(l_1324.f2, 7))
        { 
            uint32_t l_1341 = 0x844CB864L;
            int32_t l_1344 = 0x26B2F794L;
            int32_t l_1352[4][1][4] = {{{0x9472FC84L,(-1L),(-1L),0x9472FC84L}},{{(-1L),0x9472FC84L,(-1L),(-1L)}},{{0x9472FC84L,0x9472FC84L,(-1L),0x9472FC84L}},{{0x9472FC84L,(-1L),(-1L),0x9472FC84L}}};
            int i, j, k;
            g_902[0][0][2] ^= (l_1324.f1 , ((5UL ^ (g_871 = (g_76.f1 , l_1341))) ^ 0L));
            for (l_1324.f3.f0 = 0; (l_1324.f3.f0 > (-18)); l_1324.f3.f0--)
            { 
                uint8_t l_1350[1];
                int32_t l_1351[3][3] = {{0L,4L,0L},{(-1L),(-1L),(-1L)},{0L,4L,0L}};
                int i, j;
                for (i = 0; i < 1; i++)
                    l_1350[i] = 8UL;
                g_902[0][0][2] &= ((l_1344 = (p_478.f2 ^= g_257[1][2])) >= (safe_rshift_func_uint8_t_u_s(246UL, (l_1352[1][0][1] &= ((l_1351[0][0] = (safe_add_func_int32_t_s_s((safe_unary_minus_func_int8_t_s(l_1350[0])), g_76.f4))) & l_1324.f1.f0)))));
                g_902[0][0][2] = p_477.f0;
                l_485 = (((safe_add_func_int16_t_s_s(((l_1324.f4 & (l_1352[1][0][1] = 0xA4FDEF22L)) , (((p_478.f0 = (((((+p_478.f1.f2) >= (safe_lshift_func_uint8_t_u_u(g_76.f0, 3))) >= (-1L)) & g_122[0][1][0]) , 8UL)) && 0x02L) ^ 255UL)), 0x0546L)) < g_121[1]) == l_1344);
            }
        }
    }
    return g_76.f4;
}



static struct S1  func_495(uint16_t  p_496, int32_t  p_497)
{ 
    int8_t l_532 = 0x5DL;
    struct S1 l_533 = {0x8EL,{-5L,0x04070D7A74477855LL,0xBB839751L,18446744073709551615UL,1L},7L,{0x34256E0FL,0x2CFADC7F7299C5FBLL,1UL,0x6BA203EFL,0x716D169DCC34096ALL},-7L};
    int32_t l_534 = 0xD9EBBCBEL;
    uint8_t l_535[1];
    int i;
    for (i = 0; i < 1; i++)
        l_535[i] = 0xFBL;
    g_902[0][0][2] = func_103((safe_add_func_uint64_t_u_u((!(safe_mod_func_int8_t_s_s((g_899[0][3] = ((func_503((safe_mul_func_uint8_t_u_u(func_331(func_510((safe_rshift_func_int16_t_s_u(((((safe_mod_func_int16_t_s_s(((func_98((safe_mod_func_uint32_t_u_u((((l_534 &= func_331(((g_76 , (safe_mod_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_u((0UL > 1L), ((safe_lshift_func_int16_t_s_s((safe_add_func_int64_t_s_s((g_112 &= (((safe_add_func_int32_t_s_s((p_496 != 0L), p_496)) , l_532) != p_497)), p_496)), l_532)) , l_532))) , l_532), p_496))) , g_233), p_497, p_496, l_533, p_497)) <= (-1L)) || 0x573729C1D12C8AFFLL), 4294967289UL))) , l_535[0]) , 6L), g_233.f2)) > p_496) , g_291) , p_496), 7)), l_533.f2, l_533, p_496, l_533.f3), p_496, g_118, g_1119, p_497), l_533.f1.f4)), l_535[0], g_1119.f3.f3, l_533.f4) , g_1119.f2) != g_233.f4)), 0xB7L))), l_533.f3.f2)), p_496, l_533.f3, p_496);
    return l_533;
}



static struct S1  func_503(int32_t  p_504, int32_t  p_505, int8_t  p_506, const uint32_t  p_507)
{ 
    int8_t l_1122[4][1];
    int32_t l_1123 = 9L;
    int32_t l_1124 = 0xFAF96863L;
    int32_t l_1125 = (-3L);
    int16_t l_1126 = 0L;
    int32_t l_1127 = (-8L);
    int32_t l_1128 = 0xAF915D50L;
    int32_t l_1129 = 0x09F26CBFL;
    int32_t l_1130 = (-8L);
    int32_t l_1131[4][1];
    int64_t l_1150 = 0xDCC54B39DAF7143CLL;
    uint32_t l_1159[3][2][4] = {{{18446744073709551613UL,18446744073709551615UL,18446744073709551613UL,18446744073709551613UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL}},{{18446744073709551615UL,18446744073709551613UL,18446744073709551613UL,18446744073709551615UL},{18446744073709551613UL,18446744073709551613UL,18446744073709551615UL,18446744073709551615UL}},{{18446744073709551613UL,18446744073709551613UL,18446744073709551615UL,18446744073709551613UL},{18446744073709551613UL,18446744073709551615UL,18446744073709551615UL,18446744073709551613UL}}};
    const int16_t l_1208 = (-7L);
    uint8_t l_1231 = 0x9FL;
    uint64_t l_1279 = 0UL;
    struct S1 l_1322[4][1] = {{{0xFBL,{0xBC230EB7L,1UL,0x25445B81L,0UL,0L},-10L,{0x8D658118L,0x6737596E38302D9DLL,18446744073709551611UL,7UL,0xAB6DEE4E829BAC94LL},-1L}},{{252UL,{1L,1UL,0x3498DA7FL,1UL,3L},0xFB59L,{0L,0x9BF0C8D425979729LL,0xB8E3F0FFL,18446744073709551611UL,0x872756665AB7EA5ALL},7L}},{{0xFBL,{0xBC230EB7L,1UL,0x25445B81L,0UL,0L},-10L,{0x8D658118L,0x6737596E38302D9DLL,18446744073709551611UL,7UL,0xAB6DEE4E829BAC94LL},-1L}},{{252UL,{1L,1UL,0x3498DA7FL,1UL,3L},0xFB59L,{0L,0x9BF0C8D425979729LL,0xB8E3F0FFL,18446744073709551611UL,0x872756665AB7EA5ALL},7L}}};
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_1122[i][j] = 0xBDL;
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_1131[i][j] = 0x73FA7E60L;
    }
    if (((g_303 = (safe_add_func_uint64_t_u_u(((++g_727[0]) && (0x12L && (l_1124 | (((((((p_506 && (+(g_387 = p_506))) > 7L) != p_505) < g_399) && g_899[0][0]) > 4UL) <= 2L)))), g_258[0][0]))) <= l_1125))
    { 
        uint8_t l_1135[2];
        int32_t l_1158 = (-8L);
        int i;
        for (i = 0; i < 2; i++)
            l_1135[i] = 0x71L;
        --l_1135[1];
        g_323 |= (safe_div_func_int16_t_s_s((0xAF5D0BABL == (safe_mul_func_int16_t_s_s((g_40[0][3][3] ^= (safe_sub_func_uint16_t_u_u(g_1119.f3.f2, ((g_258[0][0] < (((safe_lshift_func_int8_t_s_s((safe_div_func_int32_t_s_s((safe_mod_func_int16_t_s_s(5L, 0x7849L)), 8UL)), l_1129)) != p_507) , 1L)) > p_507)))), p_504))), g_121[1]));
        g_398 = (l_1150 > (((safe_lshift_func_uint8_t_u_u((+0x49L), ((((((safe_add_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(1UL, l_1158)), g_1119.f1.f2)) && 0x42FD7192L) | 0L) | g_1119.f0) > (-1L)) ^ l_1159[2][0][2]))) && 0x2671E9BB86E24F1DLL) ^ g_233.f3.f2));
    }
    else
    { 
        int32_t l_1160 = 0L;
        uint32_t l_1165 = 0xAB7EA70FL;
        int32_t l_1173[5];
        int32_t l_1210[2];
        uint32_t l_1228 = 1UL;
        int32_t l_1266[2];
        int i;
        for (i = 0; i < 5; i++)
            l_1173[i] = 0x23E897E9L;
        for (i = 0; i < 2; i++)
            l_1210[i] = (-1L);
        for (i = 0; i < 2; i++)
            l_1266[i] = 0xFB65B15CL;
        if ((((g_233.f3.f1 = l_1160) <= (safe_div_func_uint8_t_u_u(l_1159[2][0][2], 0x71L))) , (safe_lshift_func_uint16_t_u_u((1UL != 1UL), g_1119.f3.f3))))
        { 
            uint32_t l_1174 = 0x32040DCFL;
            int32_t l_1175 = 0L;
            int32_t l_1188 = 0x99E8F562L;
            int32_t l_1192 = (-1L);
            int64_t l_1229 = (-10L);
            uint64_t l_1248 = 1UL;
            const struct S1 l_1249 = {1UL,{-9L,0x8952443943823A31LL,18446744073709551610UL,0x68E0D8A6L,1L},0xE81EL,{1L,5UL,18446744073709551608UL,0x5692C630L,0x12D67762E017277BLL},1L};
            if (((((((l_1165 = (l_1160 ^ l_1160)) != (((safe_mul_func_int8_t_s_s(((((((safe_lshift_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((!(l_1173[2] &= 0xC4623F70L)), ((l_1174 = p_505) , g_1119.f0))), l_1131[2][0])) & p_504) != g_233.f2) ^ g_257[0][2]) != 0x50A18E8F342827BFLL) , g_871), p_504)) > p_506) || 1UL)) , g_24) && g_1119.f4) & 4UL) ^ l_1175))
            { 
                uint16_t l_1189 = 0xFA9BL;
                uint8_t l_1209 = 0UL;
                int32_t l_1230 = 0xA7C967DAL;
                g_902[0][0][2] = ((((safe_rshift_func_int8_t_s_u((p_506 &= (safe_mod_func_uint8_t_u_u((g_122[0][1][0] || (safe_rshift_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((safe_lshift_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_u((((l_1188 , 0x7C50EB99064AFEC6LL) , l_1189) || g_1119.f2), 6)) < 0x36AB3481E1AA7CDFLL), p_505)), g_1119.f2)), 0))), l_1174))), 7)) != p_505) && 0xD807L) == g_233.f3.f4);
                l_1210[0] = (safe_add_func_int8_t_s_s((g_899[0][0] = (((((p_504 , (l_1175 = l_1188)) != (l_1173[0] = (++g_97))) , ((((l_1192 = (safe_mod_func_uint8_t_u_u(((((safe_rshift_func_uint8_t_u_u(((safe_sub_func_uint16_t_u_u(((safe_sub_func_int8_t_s_s(l_1189, (((safe_unary_minus_func_uint16_t_u((l_1127 &= ((safe_add_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(18446744073709551615UL, g_1119.f1.f4)), 0xE3L)) , 1UL)))) == l_1174) , l_1208))) <= l_1173[4]), 1L)) ^ g_1119.f1.f0), 4)) > 0UL) | 0UL) >= g_258[0][0]), l_1209))) == 4294967291UL) | 0x6EA12A3D9CCA80FBLL) > g_899[0][0])) , p_506) && 7UL)), g_233.f3.f0));
                p_504 = (safe_mul_func_uint16_t_u_u((((((safe_rshift_func_uint16_t_u_u(((l_1175 = (safe_add_func_int32_t_s_s(p_507, g_398))) != (safe_div_func_int8_t_s_s(((~(g_97 = (safe_rshift_func_uint16_t_u_u((l_1230 = ((safe_mul_func_int16_t_s_s(((safe_div_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_s(((65526UL <= (l_1228 == l_1125)) != 0xBEA1C018L), 13)) & g_291), l_1209)) | g_1119.f3.f1), l_1229)) != 0xC2856717L)), p_507)))) > p_504), g_289))), 6)) < l_1231) != p_506) , 18446744073709551606UL) & g_1119.f3.f1), p_506));
            }
            else
            { 
                g_398 = (safe_add_func_int8_t_s_s(((3L < (safe_lshift_func_int8_t_s_s(((~((!(l_1210[0] = g_1119.f1.f0)) || l_1165)) && ((safe_add_func_int8_t_s_s(((safe_add_func_uint64_t_u_u((((g_233.f0 > g_290) < l_1173[2]) == p_507), p_506)) | p_507), g_24)) | 0x3E569EE1L)), 0))) ^ g_122[0][1][0]), l_1174));
            }
            for (l_1150 = 12; (l_1150 != (-27)); l_1150 = safe_sub_func_uint32_t_u_u(l_1150, 1))
            { 
                g_902[2][0][1] &= (g_323 = (g_1119.f1.f1 || ((safe_add_func_uint8_t_u_u(((l_1248 & (l_1210[0] ^= (((l_1249 , (-1L)) >= 253UL) <= g_1119.f3.f3))) , 249UL), 0x3EL)) <= g_257[1][1])));
            }
        }
        else
        { 
            uint32_t l_1260 = 0x8620319CL;
            int32_t l_1261[3];
            int i;
            for (i = 0; i < 3; i++)
                l_1261[i] = (-1L);
            p_504 = ((safe_rshift_func_uint8_t_u_s((safe_mul_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u((l_1261[1] = (safe_mul_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u(p_504, 6)) || (l_1131[1][0] = l_1260)), 0x76L))), 0)), (l_1266[1] |= (((((safe_rshift_func_uint16_t_u_u((g_97 = ((safe_mul_func_int8_t_s_s(l_1173[3], p_505)) ^ g_899[0][3])), 6)) > 254UL) <= 0L) , 0x97L) > p_505)))), 7)) == p_505);
        }
        l_1127 = (g_323 = (g_233.f3.f3 >= (safe_mod_func_int64_t_s_s((((l_1228 , ((safe_sub_func_int8_t_s_s(((safe_add_func_uint64_t_u_u((l_1123 = ((safe_div_func_uint16_t_u_u((safe_add_func_int64_t_s_s(p_505, (+(safe_unary_minus_func_uint64_t_u(g_121[1]))))), g_233.f1.f0)) , 1UL)), l_1279)) <= p_505), g_97)) ^ g_727[2])) != p_506) > p_504), 18446744073709551615UL))));
        for (g_399 = 15; (g_399 != 15); g_399 = safe_add_func_uint64_t_u_u(g_399, 7))
        { 
            if (g_1119.f4)
                break;
            return g_1119;
        }
    }
    g_902[0][0][2] |= ((l_1279 <= p_505) >= (p_504 != (1UL ^ 1UL)));
    if ((safe_add_func_int64_t_s_s(1L, ((g_40[1][2][3] ^= (0UL & ((p_504 = l_1150) , p_507))) < g_233.f2))))
    { 
        uint16_t l_1284 = 65528UL;
        int32_t l_1285 = 0x7107DA19L;
        l_1285 = l_1284;
        p_504 = (l_1285 = 0x96FE81BDL);
    }
    else
    { 
        int8_t l_1301 = 0x01L;
        const int8_t l_1302 = (-7L);
        struct S1 l_1307 = {251UL,{0xB8E1685DL,0x009A555E9D503B26LL,0x6EC554DEL,4UL,1L},0L,{0xFB0D3E9BL,0xFE0893658C3A147FLL,1UL,0x4721DFACL,-7L},0x93C4CC56L};
        for (g_577 = 0; (g_577 >= 47); g_577++)
        { 
            int32_t l_1298 = 0x369DE77AL;
            g_398 = ((safe_sub_func_uint16_t_u_u(((safe_sub_func_int32_t_s_s((((safe_div_func_int8_t_s_s((safe_mod_func_int64_t_s_s((((safe_add_func_uint16_t_u_u(l_1298, ((safe_mul_func_int16_t_s_s((g_257[4][2] , 0L), l_1301)) < g_1119.f1.f0))) , 0xB1B0L) != l_1302), p_505)), 1UL)) > l_1231) ^ p_507), l_1301)) || 1UL), g_258[2][0])) , g_1119.f1.f4);
            for (l_1128 = 13; (l_1128 == (-23)); l_1128 = safe_sub_func_int8_t_s_s(l_1128, 7))
            { 
                g_323 = (safe_rshift_func_int16_t_s_s(g_577, 3));
                g_902[3][0][1] = l_1298;
                return l_1307;
            }
            l_1130 |= (g_182 & (g_112 = ((safe_rshift_func_uint8_t_u_u(((p_504 , 0L) != (safe_mul_func_int8_t_s_s((((-2L) == l_1129) >= p_506), l_1307.f3.f0))), p_506)) || l_1301)));
        }
        g_902[0][0][2] |= (safe_mul_func_int8_t_s_s((g_290 ^ ((((g_40[0][3][3] = ((safe_unary_minus_func_int8_t_s((safe_lshift_func_uint16_t_u_u(l_1159[2][0][2], (safe_mul_func_int16_t_s_s(p_505, (g_97--))))))) && 0x4A536AECL)) & p_504) > p_506) || (-6L))), g_1321));
    }
    return l_1322[1][0];
}



static struct S1  func_510(int8_t  p_511, int8_t  p_512, struct S1  p_513, uint32_t  p_514, struct S0  p_515)
{ 
    int16_t l_537 = 0x5C23L;
    int32_t l_538 = (-10L);
    int32_t l_1096 = 0xC2C22811L;
    int32_t l_1102 = 9L;
    int32_t l_1107 = 0xDC1ED7F7L;
    for (p_513.f3.f3 = 0; (p_513.f3.f3 <= 3); p_513.f3.f3 += 1)
    { 
        int16_t l_547 = 8L;
        const uint64_t l_1083 = 18446744073709551614UL;
        int8_t l_1084 = 0x0AL;
        int32_t l_1098 = (-1L);
        int32_t l_1101 = 0x4D9335D5L;
        int32_t l_1103 = (-4L);
        int32_t l_1104 = 0xF85F1543L;
        int32_t l_1105 = 1L;
        uint32_t l_1108 = 0xF37616E0L;
        g_323 &= (~(((((l_538 = l_537) ^ (safe_add_func_uint8_t_u_u(p_513.f3.f1, (safe_mul_func_int8_t_s_s(g_121[1], p_513.f1.f3))))) && 0x47239C1EL) <= g_76.f0) , p_513.f3.f1));
        for (g_303 = 0; (g_303 <= 4); g_303 += 1)
        { 
            uint32_t l_546 = 0x83A21E02L;
            int i, j;
            for (g_233.f3.f1 = 0; (g_233.f3.f1 <= 4); g_233.f3.f1 += 1)
            { 
                int i, j, k;
                l_546 = (+((func_331(g_233, (g_40[p_513.f3.f3][p_513.f3.f3][(p_513.f3.f3 + 1)] , ((p_512 = 0x82L) < (safe_lshift_func_int16_t_s_u(g_40[p_513.f3.f3][p_513.f3.f3][p_513.f3.f3], g_257[g_233.f3.f1][(p_513.f3.f3 + 1)])))), g_289, g_233, p_513.f4) , 18446744073709551608UL) , 255UL));
            }
            l_547 = g_257[(p_513.f3.f3 + 1)][(p_513.f3.f3 + 1)];
            for (g_233.f1.f1 = 0; (g_233.f1.f1 <= 4); g_233.f1.f1 += 1)
            { 
                int i, j, k;
                g_902[0][0][2] = func_98(((func_548((g_40[p_513.f3.f3][p_513.f3.f3][p_513.f3.f3] , func_554(g_40[p_513.f3.f3][p_513.f3.f3][g_233.f1.f1])), ((safe_lshift_func_uint8_t_u_u((safe_div_func_int32_t_s_s((safe_lshift_func_uint8_t_u_u((g_257[g_303][(p_513.f3.f3 + 1)] > l_537), 0)), p_511)), p_513.f3.f4)) | g_122[0][1][0]), p_515.f1, g_257[2][3], p_513.f3.f0) | l_547) , 0x2311L));
            }
        }
        l_538 ^= ((safe_sub_func_int16_t_s_s((((((safe_sub_func_int32_t_s_s(((safe_add_func_int64_t_s_s((((safe_mul_func_int16_t_s_s((safe_unary_minus_func_uint8_t_u(p_513.f4)), (safe_mod_func_int16_t_s_s(((!((safe_add_func_int32_t_s_s((((((safe_div_func_int32_t_s_s((((!(-3L)) , ((safe_rshift_func_int8_t_s_u(g_97, 6)) >= p_515.f3)) ^ l_537), g_233.f0)) > l_537) || 0x75CCE356L) > 0x2E2EE5C9L) , g_122[0][1][0]), p_513.f1.f4)) & p_513.f3.f0)) < 0xAAA8791DL), 0xD0C9L)))) & 0x57EE160C7B8DF5C8LL) | l_1083), p_513.f1.f0)) <= p_513.f1.f0), 0L)) , p_515.f1) == l_1084) , 1UL) , p_513.f3.f1), 65535UL)) != 0x74C0F23BL);
        for (p_515.f3 = 0; (p_515.f3 <= 4); p_515.f3 += 1)
        { 
            int64_t l_1097 = (-1L);
            int32_t l_1099 = 0xDCB904DFL;
            int32_t l_1100[4] = {0xEC692822L,0xEC692822L,0xEC692822L,0xEC692822L};
            int i;
            for (g_233.f1.f2 = 0; (g_233.f1.f2 <= 4); g_233.f1.f2 += 1)
            { 
                const int16_t l_1094 = 3L;
                int32_t l_1095 = 0xDB8766E1L;
                int32_t l_1106 = 0L;
                int i, j, k;
                l_538 = (safe_mul_func_int8_t_s_s(((safe_unary_minus_func_int64_t_s((((safe_rshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s(0x52L, 0x66L)), 14)) > g_40[p_513.f3.f3][p_513.f3.f3][(p_513.f3.f3 + 1)]) && ((safe_lshift_func_int16_t_s_s(g_257[(p_513.f3.f3 + 1)][p_515.f3], 7)) || l_1094)))) > (-8L)), p_515.f3));
                ++l_1108;
                l_538 = (l_1100[0] != (l_1095 == (((safe_mul_func_int16_t_s_s((g_40[p_513.f3.f3][p_513.f3.f3][p_515.f3] = ((0UL || (safe_mul_func_int8_t_s_s((l_1096 = g_6), 0L))) | g_233.f1.f1)), g_24)) == p_513.f4) < 0L)));
            }
        }
    }
    for (g_233.f2 = (-28); (g_233.f2 <= 25); g_233.f2 = safe_add_func_int64_t_s_s(g_233.f2, 1))
    { 
        g_398 = (func_691((safe_add_func_int16_t_s_s(p_515.f4, ((l_538 ^ ((1UL | (p_515.f2 && 1UL)) != p_512)) >= 254UL))), l_1107, g_118) , 0x5C95506FL);
    }
    return p_513;
}



static int64_t  func_548(const int8_t  p_549, int32_t  p_550, int8_t  p_551, int8_t  p_552, int16_t  p_553)
{ 
    uint8_t l_1063 = 0xFDL;
    for (g_900 = 20; (g_900 < 27); g_900 = safe_add_func_uint32_t_u_u(g_900, 3))
    { 
        int32_t l_1061 = 0x0581D020L;
        int32_t l_1062 = 0xDFDE9679L;
        p_550 &= ((g_233.f0 &= ((safe_lshift_func_int16_t_s_u(((-1L) != (((safe_lshift_func_uint8_t_u_s(g_399, 6)) , (l_1062 = l_1061)) <= g_112)), 6)) == p_553)) < l_1063);
    }
    return l_1063;
}



static int8_t  func_554(const uint64_t  p_555)
{ 
    int8_t l_557 = 0xCFL;
    uint32_t l_562 = 1UL;
    int32_t l_570 = 0x00161864L;
    int32_t l_571 = 0x90C44D81L;
    int32_t l_572 = 0x0D20F43BL;
    int32_t l_573 = 0x4121B456L;
    int32_t l_574 = 1L;
    int32_t l_575 = 2L;
    int32_t l_576 = 0xD5259429L;
    const struct S0 l_584 = {0L,0x4D6FDAC189BF9A61LL,0xB7F1A87FL,0xEE6D3E29L,0xD271ECDF1AE85582LL};
    int32_t l_1038 = (-1L);
    if ((~l_557))
    { 
        struct S0 l_567 = {0x2400A7F5L,18446744073709551612UL,0x57428EFBL,0x12E8F2A1L,0x7B4F7C7307FEFB4FLL};
        int32_t l_569[3];
        int i;
        for (i = 0; i < 3; i++)
            l_569[i] = (-1L);
        g_398 = (l_569[2] = (g_387 != ((g_40[0][3][3] |= (safe_add_func_uint16_t_u_u(((g_233 , (safe_rshift_func_int16_t_s_s(l_562, 3))) > (safe_sub_func_int16_t_s_s(((safe_div_func_int16_t_s_s((l_567 , 0x0BB5L), g_568)) == l_562), 3UL))), p_555))) | g_233.f3.f2)));
        --g_577;
    }
    else
    { 
        int64_t l_585 = 0x7C58A9FE0D230695LL;
        int32_t l_586[3][4] = {{0x1814D26AL,(-6L),(-6L),0x1814D26AL},{(-6L),0x1814D26AL,(-6L),(-6L)},{0x1814D26AL,0x1814D26AL,7L,0x1814D26AL}};
        int i, j;
        if (p_555)
        { 
            int32_t l_583[5][3][5] = {{{(-1L),0L,0L,(-1L),0x1A9DC0E9L},{5L,1L,0L,(-2L),0L},{(-1L),0x2F7A51B9L,1L,0L,0x25BDDDFBL}},{{1L,(-2L),(-1L),(-2L),1L},{0x1A9DC0E9L,1L,0x80AAAB4BL,(-1L),0x2F7A51B9L},{0L,(-2L),0L,1L,5L}},{{0x25BDDDFBL,0x2F7A51B9L,1L,1L,0x2F7A51B9L},{1L,1L,0x160232DDL,(-1L),1L},{0x2F7A51B9L,0L,1L,(-1L),0x25BDDDFBL}},{{5L,(-1L),0L,0x623908C8L,0L},{0x2F7A51B9L,0x2F7A51B9L,0x80AAAB4BL,0L,0x1A9DC0E9L},{1L,0x623908C8L,(-1L),0x623908C8L,1L}},{{0x25BDDDFBL,1L,1L,(-1L),(-1L)},{0L,0x623908C8L,0L,(-1L),5L},{0x1A9DC0E9L,0x2F7A51B9L,0L,1L,(-1L)}}};
            int i, j, k;
            l_583[4][0][3] = ((func_359((((l_586[1][0] ^= (safe_unary_minus_func_uint16_t_u((((g_387 = (((g_3[1] , (((safe_sub_func_uint32_t_u_u((func_103(l_583[0][0][1], g_233.f1.f4, l_584, p_555) & (-1L)), l_585)) && l_573) || p_555)) | g_76.f3) <= l_574)) || l_583[0][1][3]) & p_555)))) ^ g_233.f3.f3) , l_583[0][2][1]), l_570) && 0xC5L) & 0x3A9AL);
            for (g_233.f3.f3 = 16; (g_233.f3.f3 <= 44); g_233.f3.f3 = safe_add_func_int32_t_s_s(g_233.f3.f3, 6))
            { 
                l_583[0][0][1] = p_555;
            }
        }
        else
        { 
            int32_t l_596[3];
            int64_t l_1001[3];
            int i;
            for (i = 0; i < 3; i++)
                l_596[i] = 0x5AA8A0C8L;
            for (i = 0; i < 3; i++)
                l_1001[i] = (-3L);
            l_586[2][2] = func_589((safe_lshift_func_int16_t_s_u(0xA789L, (l_571 = (safe_unary_minus_func_uint8_t_u((g_233.f0 = p_555)))))), p_555, func_98(l_596[1]));
            g_398 ^= (safe_add_func_int64_t_s_s(g_233.f1.f4, ((((safe_mul_func_int16_t_s_s((p_555 == (safe_lshift_func_uint16_t_u_s((safe_lshift_func_int16_t_s_s(((safe_add_func_int16_t_s_s((+(((safe_add_func_int32_t_s_s((safe_add_func_uint64_t_u_u((safe_sub_func_int8_t_s_s((safe_add_func_uint8_t_u_u(246UL, (safe_sub_func_uint8_t_u_u((8L < p_555), g_122[0][1][0])))), l_596[1])), l_576)), l_585)) == p_555) ^ g_568)), p_555)) <= l_596[1]), g_233.f2)), p_555))), l_1001[2])) & g_323) >= g_76.f4) & l_573)));
            l_586[1][3] = ((safe_lshift_func_uint16_t_u_s((g_6 ^ (((~(g_233.f2 , (safe_sub_func_uint8_t_u_u(((safe_add_func_int32_t_s_s(1L, (safe_rshift_func_int8_t_s_s(l_573, 7)))) <= g_121[1]), 0x84L)))) , p_555) <= 0x5666A2EA924A5328LL)), 4)) , l_596[1]);
        }
    }
    if (l_576)
    { 
        g_902[0][0][1] &= (safe_mul_func_int64_t_s_s(((safe_rshift_func_int16_t_s_u(2L, 4)) ^ g_783[0]), ((safe_rshift_func_uint8_t_u_u((0x76D5L && 0UL), g_112)) >= (-1L))));
        return p_555;
    }
    else
    { 
        int64_t l_1017 = 0xD1B4E34312D9A97ALL;
        int32_t l_1037 = (-1L);
        if ((l_1017 || (safe_unary_minus_func_uint64_t_u((((((l_1017 <= (-1L)) >= (safe_lshift_func_uint16_t_u_s(((1L ^ l_1017) , l_1017), 1))) | 0xF2DCE6F4FA595CE0LL) == g_40[0][3][3]) == l_576)))))
        { 
            int8_t l_1024 = 0xD9L;
            int32_t l_1025 = 0L;
            int32_t l_1026[1];
            int i;
            for (i = 0; i < 1; i++)
                l_1026[i] = (-5L);
            l_576 ^= ((safe_sub_func_int16_t_s_s((((safe_unary_minus_func_uint8_t_u(g_122[0][1][0])) >= ((l_562 , 0x683BA06BL) == p_555)) == l_1024), 0x6CC1L)) || g_76.f4);
            if (p_555)
            { 
                uint16_t l_1027 = 4UL;
                l_575 = g_121[1];
                l_1027--;
            }
            else
            { 
                l_571 |= (((((0xDFF148DC9EF32D73LL || 18446744073709551611UL) <= (safe_sub_func_uint32_t_u_u((safe_div_func_uint64_t_u_u(18446744073709551612UL, ((safe_mul_func_int8_t_s_s(0x62L, g_6)) || p_555))), l_1017))) > 1L) <= 0xA13C7BD9C73733B6LL) , 0xADEF48B3L);
                l_1026[0] &= (~l_1025);
            }
        }
        else
        { 
            uint32_t l_1039[5] = {0x414476EDL,0x414476EDL,0x414476EDL,0x414476EDL,0x414476EDL};
            int i;
            l_1037 = l_1017;
            l_1039[2] = l_1038;
            l_570 = ((l_584.f0 < (safe_mul_func_int8_t_s_s(g_24, (((p_555 , (safe_add_func_int8_t_s_s((g_899[0][0] = (safe_add_func_int32_t_s_s(((safe_unary_minus_func_uint8_t_u(0xCEL)) != 1L), 0UL))), g_233.f3.f1))) ^ 0x80A6L) , 1UL)))) != 0x5DFF44FDL);
        }
        for (l_574 = 0; (l_574 != (-28)); l_574 = safe_sub_func_int64_t_s_s(l_574, 7))
        { 
            return p_555;
        }
    }
    return g_76.f4;
}



static int32_t  func_589(int16_t  p_590, uint32_t  p_591, int8_t  p_592)
{ 
    uint32_t l_606 = 0x2C9F82D4L;
    int32_t l_607 = 0xB8ABEB62L;
    uint32_t l_927 = 1UL;
    int32_t l_978 = (-1L);
    int32_t l_979 = 1L;
    l_979 |= (l_978 |= (safe_lshift_func_int8_t_s_s((func_599((((((func_602(l_606, func_98((((l_607 = l_606) == (((safe_mod_func_uint64_t_u_u(func_98(((safe_mod_func_int32_t_s_s((func_612((safe_rshift_func_uint8_t_u_u(g_76.f4, 6)), ((safe_mod_func_int8_t_s_s((((l_606 == p_592) <= l_606) < g_3[1]), l_606)) && p_591), p_591, g_97, l_606) > p_590), g_233.f3.f4)) || l_606)), p_592)) < g_76.f4) < 0xB6L)) | (-8L))), g_233.f3) | (-3L)) && p_590) , g_121[1]) > l_606) || g_76.f0), l_927) , l_607), g_122[0][1][0])));
    return p_590;
}



static int8_t  func_599(int32_t  p_600, uint32_t  p_601)
{ 
    uint8_t l_936 = 1UL;
    int32_t l_938 = 0x0A6E9E5EL;
    int32_t l_941 = 0L;
    uint32_t l_955 = 0UL;
    int32_t l_962 = (-7L);
    uint32_t l_967 = 4294967295UL;
    struct S0 l_973 = {-1L,18446744073709551615UL,0x3904F989L,0x1EE205EEL,0L};
    int32_t l_974 = 0x5B4694E8L;
    int64_t l_975 = 1L;
    int32_t l_976 = 0x884FC46CL;
    uint64_t l_977 = 4UL;
lbl_954:
    for (g_323 = 4; (g_323 >= 1); g_323 -= 1)
    { 
        int32_t l_937 = 0xD3200E10L;
        int32_t l_939[1];
        int32_t l_940[3];
        uint32_t l_942 = 0x62C1B006L;
        uint16_t l_949 = 0x4388L;
        int i;
        for (i = 0; i < 1; i++)
            l_939[i] = 1L;
        for (i = 0; i < 3; i++)
            l_940[i] = 0L;
        l_941 = (((safe_lshift_func_int8_t_s_s(((0xC8CEEBBEL == (safe_rshift_func_int8_t_s_s((safe_mul_func_int8_t_s_s((l_940[2] ^= ((((((l_938 |= ((((l_937 ^= (safe_mod_func_int8_t_s_s(((p_600 != ((0x5BL & 5L) != l_936)) > 0x88E1L), g_182))) > p_600) & 0x43L) , 1UL)) <= p_601) < l_939[0]) && g_568) == l_936) || g_233.f2)), 255UL)), p_600))) && l_936), g_40[0][3][3])) & l_936) & p_601);
        if (l_939[0])
            continue;
        l_942++;
        for (g_233.f1.f2 = 0; (g_233.f1.f2 <= 4); g_233.f1.f2 += 1)
        { 
            int i, j;
            l_949 = (+((g_258[1][0] = (((((g_257[g_233.f1.f2][g_233.f1.f2] , (((safe_div_func_int64_t_s_s((g_233.f1.f1 == ((g_257[g_233.f1.f2][g_233.f1.f2] >= (safe_unary_minus_func_uint32_t_u((1L >= 0UL)))) , 6UL)), g_899[0][0])) , 0UL) & p_600)) | l_941) < l_936) && 1L) != l_942)) , g_258[0][0]));
            for (g_233.f1.f0 = 4; (g_233.f1.f0 >= 0); g_233.f1.f0 -= 1)
            { 
                return g_233.f2;
            }
            l_940[2] = p_600;
        }
    }
    for (g_399 = 28; (g_399 == 18); g_399 = safe_sub_func_int8_t_s_s(g_399, 1))
    { 
        uint8_t l_952 = 1UL;
        int32_t l_953 = 0xC1DB9516L;
        if (l_952)
        { 
            if (g_24)
                break;
        }
        else
        { 
            l_953 = 0L;
        }
        if (p_600)
            goto lbl_954;
        --l_955;
    }
    if (g_399)
        goto lbl_961;
    if (p_600)
    { 
        return g_40[2][2][4];
    }
    else
    { 
lbl_961:
        for (g_112 = 0; (g_112 <= 1); g_112 += 1)
        { 
            int32_t l_960 = 0x83A9F375L;
            int i;
            p_600 = (safe_add_func_uint32_t_u_u(g_811[g_112], l_960));
            for (g_233.f1.f2 = 0; (g_233.f1.f2 <= 1); g_233.f1.f2 += 1)
            { 
                l_960 = g_257[2][0];
            }
        }
        g_902[2][0][1] = (l_962 && (((safe_sub_func_int64_t_s_s((p_601 , (0x4CC6A15CL && ((l_967 ^= (((safe_mod_func_uint16_t_u_u(0xBAE5L, p_601)) <= 1UL) <= 4294967295UL)) , p_601))), 0L)) , 0L) , 1L));
        l_977 = (safe_div_func_int8_t_s_s((3UL | ((((+p_600) || (l_976 = (((safe_lshift_func_uint16_t_u_s(((l_973 , (l_938 ^= (((l_974 = (l_941 , g_399)) & p_600) , (-4L)))) < 2UL), l_975)) || 1L) < g_258[0][0]))) | l_936) & 0xB8L)), 1L));
    }
    return p_600;
}



static int16_t  func_602(uint8_t  p_603, uint32_t  p_604, struct S0  p_605)
{ 
    struct S1 l_804 = {4UL,{-7L,0UL,0x3A649A37L,0x5511A872L,0xD9AD2569C6403BBELL},1L,{0xB251C87DL,1UL,0xC7FE3F24L,0xE8EF4409L,0x15BC64225F5B15E8LL},0x76978CBEL};
    int32_t l_830 = (-2L);
    uint64_t l_870[2];
    int32_t l_910[1];
    int i;
    for (i = 0; i < 2; i++)
        l_870[i] = 0x3F4FC5F6175015F6LL;
    for (i = 0; i < 1; i++)
        l_910[i] = 0x21F346A4L;
    for (g_233.f2 = 4; (g_233.f2 >= 0); g_233.f2 -= 1)
    { 
        int32_t l_812 = 0x6D98552AL;
        int32_t l_828 = 0xF248C26EL;
        uint8_t l_858 = 0x71L;
        int32_t l_903 = 0L;
        int16_t l_904 = 0x577BL;
        int32_t l_905 = 0xF5FDE07EL;
        int32_t l_915 = (-9L);
        uint8_t l_918[5];
        int16_t l_921[1];
        int32_t l_923[4] = {0xDF745396L,0xDF745396L,0xDF745396L,0xDF745396L};
        uint8_t l_924 = 1UL;
        int i;
        for (i = 0; i < 5; i++)
            l_918[i] = 255UL;
        for (i = 0; i < 1; i++)
            l_921[i] = 1L;
        for (g_97 = 0; (g_97 <= 4); g_97 += 1)
        { 
            int32_t l_810 = 0xEC8065C1L;
            int16_t l_829 = 0x75F1L;
            uint32_t l_831 = 1UL;
            l_810 = (l_804 , ((+((((((((safe_add_func_int16_t_s_s(g_233.f1.f2, (((((l_804.f1.f4 <= (0x9069F3F6106CB13BLL != p_605.f0)) || 0x99FEA9034977EEB9LL) <= l_810) && g_811[1]) > 4L))) && 0x075CL) , l_804) , 0xC19AE93DL) , p_605.f2) <= 0xA8A5BAF2L) && 0x87FBC2D6L) , p_605.f4)) < l_812));
            if ((safe_mod_func_int32_t_s_s((func_691(p_605.f3, g_398, l_812) , g_182), (-7L))))
            { 
                uint8_t l_815 = 0x6EL;
                if (l_815)
                    break;
            }
            else
            { 
                int8_t l_832 = 0xD1L;
                l_830 |= (safe_add_func_int16_t_s_s((safe_add_func_int32_t_s_s((safe_rshift_func_int16_t_s_u(((p_605.f2 <= (safe_rshift_func_uint8_t_u_u((((((safe_lshift_func_int8_t_s_s((g_289 = 0xBCL), p_605.f3)) != (((safe_lshift_func_uint8_t_u_s(p_605.f1, 5)) < g_2[0][1]) , l_810)) & g_76.f4) || 0x3DAFL) ^ l_828), p_605.f4))) | l_829), 0)), p_604)), g_24));
                l_832 = l_831;
            }
            g_323 = ((safe_mul_func_int16_t_s_s(g_305, ((g_233.f0++) >= g_233.f1.f0))) ^ (safe_lshift_func_uint16_t_u_u((g_783[0] < p_605.f2), 13)));
        }
        if ((((1L > (g_97 , g_568)) , func_691(p_605.f2, p_605.f1, p_605.f3)) , p_605.f2))
        { 
            int32_t l_868 = 0x552D843AL;
            int32_t l_869 = 1L;
            g_323 = (safe_mul_func_int16_t_s_s((l_869 ^= (safe_add_func_uint8_t_u_u(((~(--g_233.f0)) | (safe_mul_func_int8_t_s_s(((!(safe_add_func_int64_t_s_s(((safe_unary_minus_func_int8_t_s(((safe_add_func_uint8_t_u_u(((p_604 && (p_605.f3 | (safe_add_func_uint64_t_u_u(((((safe_rshift_func_uint8_t_u_u(g_233.f2, (l_858++))) , (safe_mod_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u((~(safe_div_func_uint64_t_u_u((g_121[1] , 18446744073709551609UL), p_605.f2))), g_811[2])) , 0xC6L), g_258[1][0]))) | 0xDD1885BECD53A441LL) > p_604), 0x3ED4A91E3E665230LL)))) >= 0x5C89L), g_258[0][0])) && p_603))) < l_868), g_40[2][2][4]))) == l_804.f3.f0), 0x60L))), p_603))), l_870[0]));
        }
        else
        { 
            --g_871;
        }
        for (p_604 = 0; (p_604 <= 4); p_604 += 1)
        { 
            uint8_t l_898 = 3UL;
            int32_t l_901 = (-4L);
            int32_t l_912 = 0L;
            int32_t l_914 = 0xD6F44385L;
            int32_t l_916 = (-7L);
            int32_t l_917[3];
            int i;
            for (i = 0; i < 3; i++)
                l_917[i] = 0x092FD1C8L;
            l_812 = l_804.f0;
            l_830 = (safe_mod_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u((((l_858 , ((l_901 = ((safe_div_func_int32_t_s_s((l_812 = (safe_div_func_uint16_t_u_u((g_900 &= (safe_lshift_func_uint8_t_u_s(((safe_add_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s(((safe_add_func_int64_t_s_s((g_258[0][0] && (safe_div_func_uint64_t_u_u(((safe_mul_func_int8_t_s_s(((g_97++) != l_828), ((safe_div_func_uint8_t_u_u((g_233.f1.f2 && g_233.f2), l_858)) , p_605.f3))) < l_898), g_899[0][0]))), p_604)) > g_233.f1.f4), 15)), p_605.f4)) <= l_804.f3.f1), 1))), l_830))), g_24)) > 0xAD1E91E965270BC9LL)) , g_76.f1)) > 1UL) , g_40[0][3][3]), 15)), 1L));
            for (g_398 = 0; (g_398 <= 4); g_398 += 1)
            { 
                uint16_t l_906 = 0xF554L;
                int32_t l_909 = 0x42FFC609L;
                int32_t l_911 = 0x31968715L;
                int32_t l_913[4][5][4] = {{{1L,0x6E90AF7BL,0xBF32032DL,9L},{(-1L),0x6E90AF7BL,5L,(-1L)},{0x6E90AF7BL,0x79AEC925L,0x97179238L,1L},{4L,(-10L),0x5E886348L,0x386F8C29L},{0xBF32032DL,0x97179238L,0x32572EE2L,0x99F68226L}},{{0x5E886348L,1L,0xD086FF25L,1L},{9L,1L,0x99F68226L,0x6E90AF7BL},{(-4L),0x99F68226L,1L,(-7L)},{1L,5L,(-8L),0L},{1L,0x743CA13BL,1L,(-1L)}},{{(-4L),0L,0x99F68226L,0x79AEC925L},{9L,1L,0xD086FF25L,0x32572EE2L},{0x5E886348L,1L,0x32572EE2L,0x85D9CBCBL},{0xBF32032DL,0x5E886348L,0x5E886348L,0xBF32032DL},{4L,(-1L),0x97179238L,0x71D21002L}},{{0x6E90AF7BL,0xA8707426L,5L,0xA0477B63L},{(-1L),0x32572EE2L,0xBF32032DL,0xA0477B63L},{1L,0xA8707426L,9L,0x71D21002L},{1L,(-1L),(-1L),0xBF32032DL},{0xC12C35DFL,0xA8707426L,(-1L),(-8L)}}};
                int16_t l_922[3];
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_922[i] = 0x5801L;
                ++l_906;
                ++l_918[2];
                l_924++;
            }
        }
    }
    return g_727[2];
}



static int8_t  func_612(int8_t  p_613, int16_t  p_614, uint16_t  p_615, int64_t  p_616, uint64_t  p_617)
{ 
    int32_t l_639 = 0xBA0DD28CL;
    for (g_289 = 0; (g_289 > (-13)); --g_289)
    { 
        uint32_t l_795 = 0x290DC250L;
        for (p_615 = 0; (p_615 < 49); p_615 = safe_add_func_int16_t_s_s(p_615, 9))
        { 
            uint8_t l_794 = 250UL;
            int32_t l_796 = 0L;
            for (g_233.f1.f3 = 21; (g_233.f1.f3 <= 18); g_233.f1.f3 = safe_sub_func_uint64_t_u_u(g_233.f1.f3, 6))
            { 
                g_323 = g_290;
            }
            for (g_233.f2 = 0; (g_233.f2 > 16); g_233.f2 = safe_add_func_int16_t_s_s(g_233.f2, 1))
            { 
                l_794 |= func_630(g_6, (l_639 = (safe_sub_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(65535UL, p_614)), (safe_unary_minus_func_int32_t_s(g_258[0][0]))))), p_616);
                l_796 &= (1L >= (p_613 > ((l_795 >= (-5L)) & p_614)));
            }
        }
    }
    for (g_233.f1.f3 = 0; (g_233.f1.f3 == 16); g_233.f1.f3 = safe_add_func_uint32_t_u_u(g_233.f1.f3, 1))
    { 
        for (g_233.f1.f0 = 0; (g_233.f1.f0 >= 0); g_233.f1.f0 -= 1)
        { 
            l_639 = 0x6C9CA3BCL;
            for (g_112 = 0; (g_112 <= 4); g_112 += 1)
            { 
                int32_t l_803 = (-2L);
                int i, j;
                g_398 &= (safe_lshift_func_uint8_t_u_u((safe_div_func_int16_t_s_s((g_76 , g_257[g_112][g_112]), (p_614 |= 0L))), 4));
                l_639 = (l_803 = 0xD74BE72BL);
            }
            return p_617;
        }
        return p_614;
    }
    return p_615;
}



static int32_t  func_630(uint32_t  p_631, int8_t  p_632, int64_t  p_633)
{ 
    int8_t l_653[5];
    int32_t l_654[5] = {0x8692C041L,0x8692C041L,0x8692C041L,0x8692C041L,0x8692C041L};
    int32_t l_655 = (-1L);
    struct S0 l_660[5][4] = {{{1L,0xFC1714F3B3B2938DLL,18446744073709551615UL,0x45D71162L,4L},{0xB121088CL,0x864378CFA162D851LL,18446744073709551610UL,0x942BF8E2L,-3L},{0x9102FAD1L,0x9F636BC524C2F9FDLL,0xBE46D86EL,0xF27EFA9FL,0x696753ECFA0B6962LL},{0x9102FAD1L,0x9F636BC524C2F9FDLL,0xBE46D86EL,0xF27EFA9FL,0x696753ECFA0B6962LL}},{{2L,0xC26618148A99CF1ALL,9UL,0xAFE73D9AL,0x82F7A74A5625F856LL},{2L,0xC26618148A99CF1ALL,9UL,0xAFE73D9AL,0x82F7A74A5625F856LL},{7L,18446744073709551615UL,0UL,0x7D7A4E6EL,0xCBCC0779DB31F835LL},{2L,0xB98B1D9C7E777922LL,1UL,0x88CF985BL,-10L}},{{2L,0xC26618148A99CF1ALL,9UL,0xAFE73D9AL,0x82F7A74A5625F856LL},{0x2CA809A4L,18446744073709551613UL,0xF1CFB729L,0x7C42E0BAL,0x3AC1FCAE3C38778FLL},{0x9102FAD1L,0x9F636BC524C2F9FDLL,0xBE46D86EL,0xF27EFA9FL,0x696753ECFA0B6962LL},{2L,0xC26618148A99CF1ALL,9UL,0xAFE73D9AL,0x82F7A74A5625F856LL}},{{1L,0xFC1714F3B3B2938DLL,18446744073709551615UL,0x45D71162L,4L},{2L,0xB98B1D9C7E777922LL,1UL,0x88CF985BL,-10L},{1L,0xFC1714F3B3B2938DLL,18446744073709551615UL,0x45D71162L,4L},{0x9102FAD1L,0x9F636BC524C2F9FDLL,0xBE46D86EL,0xF27EFA9FL,0x696753ECFA0B6962LL}},{{0xB121088CL,0x864378CFA162D851LL,18446744073709551610UL,0x942BF8E2L,-3L},{2L,0xB98B1D9C7E777922LL,1UL,0x88CF985BL,-10L},{7L,18446744073709551615UL,0UL,0x7D7A4E6EL,0xCBCC0779DB31F835LL},{2L,0xC26618148A99CF1ALL,9UL,0xAFE73D9AL,0x82F7A74A5625F856LL}}};
    int i, j;
    for (i = 0; i < 5; i++)
        l_653[i] = 0x0AL;
    l_654[3] = (safe_add_func_uint64_t_u_u(func_642(((l_655 ^= ((l_654[4] = (safe_sub_func_uint8_t_u_u((+func_98((((p_632 = (safe_mul_func_int8_t_s_s(g_233.f1.f1, (safe_mul_func_uint16_t_u_u(((l_654[4] = ((g_568 != (safe_rshift_func_uint16_t_u_u(l_653[0], 10))) | l_653[0])) != l_653[3]), p_632))))) <= g_76.f4) && g_233.f1.f0))), g_122[0][0][0]))) > p_631)) || 0x5EL)), l_653[4]));
    if ((safe_mod_func_uint64_t_u_u(l_653[3], (safe_lshift_func_uint16_t_u_u((l_660[0][1] , 1UL), (safe_sub_func_uint32_t_u_u(((-4L) || l_660[0][1].f1), p_632)))))))
    { 
        int32_t l_663 = 0L;
        int32_t l_664 = 1L;
        int32_t l_665 = (-8L);
        int32_t l_666 = (-10L);
        l_666 = ((0x7E96996DD4616DB7LL == g_577) > (l_665 = (l_664 = (func_642(p_631) >= l_663))));
    }
    else
    { 
        uint16_t l_787 = 0xA3B4L;
        if (((0x39DAL >= (func_667(g_112) < (+0x5A6AE129F7EB885ALL))) , g_257[3][0]))
        { 
            for (g_233.f0 = 0; (g_233.f0 != 30); g_233.f0 = safe_add_func_uint32_t_u_u(g_233.f0, 1))
            { 
                g_398 = g_233.f1.f2;
                if (l_660[0][1].f0)
                    break;
            }
            for (g_233.f0 = 0; (g_233.f0 <= 4); g_233.f0 += 1)
            { 
                int i;
                g_323 = l_653[g_233.f0];
                return p_633;
            }
        }
        else
        { 
            uint32_t l_780 = 18446744073709551615UL;
            struct S1 l_784 = {7UL,{9L,0x4ECB43AA74AD085ALL,0x6F736896L,0xF372E0BBL,0xB368BD2CD7E29BA3LL},0xB83AL,{-5L,0x53A0CF8A104ECFBBLL,4UL,0xE785C350L,1L},0x7645EE6AL};
            l_654[4] = g_233.f2;
            g_323 = ((safe_div_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u((((safe_mul_func_uint8_t_u_u(((((g_783[0] = (safe_div_func_uint8_t_u_u(((safe_add_func_uint16_t_u_u(p_631, (safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((~l_660[0][1].f4), 8)), (g_233.f0 |= (safe_add_func_uint32_t_u_u(l_780, (((((safe_mod_func_uint8_t_u_u(0xD3L, 1L)) && p_632) != g_233.f1.f4) , g_76) , g_399)))))))) < 0xADL), g_727[1]))) | (-1L)) && 251UL) , p_632), 6L)) ^ 0x9374E1FC05134055LL) <= 0xE009E80A9F5813D4LL), g_118)) , (-9L)), g_122[0][1][0])) < 0x57DA5D5637E9BCD3LL);
            l_787 = (g_323 = (((l_784 , ((safe_sub_func_uint64_t_u_u(g_387, p_632)) < (g_3[1] | l_784.f3.f4))) | 1UL) == l_655));
        }
    }
    for (g_97 = 0; (g_97 <= 17); ++g_97)
    { 
        uint16_t l_790 = 65532UL;
        int32_t l_793 = (-8L);
        l_790 = 0x60EF07A2L;
        if (l_790)
            break;
        l_793 = (safe_rshift_func_uint16_t_u_s(0xA2FFL, 9));
    }
    return l_655;
}



static uint64_t  func_642(int32_t  p_643)
{ 
    return p_643;
}



static uint16_t  func_667(uint16_t  p_668)
{ 
    uint32_t l_671 = 4294967287UL;
    uint16_t l_688 = 0xD999L;
    struct S1 l_707 = {0x87L,{-1L,9UL,0xE1AD467FL,4UL,0x774F23AC4B816F0DLL},-4L,{0x959F5B8EL,8UL,0x173C9C1DL,0UL,0xB3E4F3799DC04EB8LL},-3L};
    int32_t l_708[5][5][2] = {{{0x10FA3F5DL,0x10FA3F5DL},{0x2F92A6F3L,(-3L)},{(-10L),0xA1CB667EL},{2L,0x500E011BL},{9L,2L}},{{1L,0x8149A3C4L},{1L,2L},{9L,0x500E011BL},{2L,0xA1CB667EL},{(-10L),(-3L)}},{{0x2F92A6F3L,0x10FA3F5DL},{0x10FA3F5DL,(-1L)},{(-1L),0x2F92A6F3L},{0x8149A3C4L,0xF37E2084L},{(-3L),0xF37E2084L}},{{0x8149A3C4L,0x2F92A6F3L},{(-1L),(-1L)},{0x10FA3F5DL,0x10FA3F5DL},{0x2F92A6F3L,(-3L)},{(-10L),0xA1CB667EL}},{{2L,0x500E011BL},{9L,2L},{1L,0x8149A3C4L},{1L,2L},{9L,0x500E011BL}}};
    int32_t l_748[2];
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_748[i] = 4L;
    if ((safe_div_func_uint8_t_u_u(((l_671 > ((safe_mul_func_int16_t_s_s((func_674(g_2[0][1], (safe_unary_minus_func_int64_t_s((((func_678(((safe_div_func_uint32_t_u_u((((func_331(g_233, ((g_577 |= func_683(p_668, l_671, l_688, l_688)) != g_257[3][3]), g_76.f3, l_707, g_233.f1.f1) && p_668) != g_258[0][0]) != 1L), l_707.f1.f1)) , 0x4DL), l_708[4][4][0]) > 7L) != g_97) != l_707.f3.f3)))) >= p_668), p_668)) , p_668)) , 0UL), p_668)))
    { 
        for (g_577 = 0; (g_577 <= 1); g_577 += 1)
        { 
            return g_97;
        }
    }
    else
    { 
        uint8_t l_735 = 1UL;
        int32_t l_736 = (-2L);
        l_735 = (safe_unary_minus_func_int8_t_s(g_122[0][1][0]));
        for (l_707.f3.f3 = 0; (l_707.f3.f3 <= 0); l_707.f3.f3 += 1)
        { 
            int16_t l_737 = 3L;
            int32_t l_749 = 5L;
            l_736 = 0xA1F8DD99L;
            for (g_233.f1.f0 = 0; (g_233.f1.f0 >= 0); g_233.f1.f0 -= 1)
            { 
                int i, j;
                l_737 |= g_3[l_707.f3.f3];
                g_398 &= ((g_323 &= ((safe_add_func_int32_t_s_s((((safe_sub_func_int8_t_s_s(((g_233.f3 , (0L < (safe_add_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_u(65532UL, (safe_mod_func_uint8_t_u_u(g_3[g_233.f1.f0], (-3L))))) || 0UL), 3L)))) && g_2[g_233.f1.f0][(g_233.f1.f0 + 4)]), 255UL)) , 0xFD38L) == 0xE832L), l_735)) <= l_748[0])) ^ 0x6E2C77AEL);
            }
            for (l_688 = 0; (l_688 <= 0); l_688 += 1)
            { 
                uint32_t l_750 = 0UL;
                int i;
                --l_750;
                return g_3[(l_707.f3.f3 + 1)];
            }
        }
        l_708[4][4][0] = (l_736 |= ((~l_707.f3.f1) & (safe_lshift_func_uint16_t_u_s(((g_233.f1 , g_122[0][0][0]) >= (l_748[0] = ((safe_sub_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(g_121[1], 0)), l_707.f3.f4)) ^ 0xD424631BL))), l_735))));
    }
    return l_707.f2;
}



static int32_t  func_674(uint8_t  p_675, int8_t  p_676)
{ 
    const int32_t l_730 = (-6L);
    int32_t l_733 = 1L;
    l_733 = (safe_rshift_func_int16_t_s_u(l_730, (safe_add_func_int64_t_s_s((g_24 , ((0x3DL >= p_675) | (-1L))), l_730))));
    l_733 |= l_730;
    return g_305;
}



static uint32_t  func_678(int8_t  p_679, uint16_t  p_680)
{ 
    uint64_t l_726 = 0xAD795D75A4D8BF13LL;
    g_398 &= ((safe_mul_func_uint8_t_u_u(((g_727[3] = (safe_lshift_func_int8_t_s_u((+g_122[0][0][0]), ((safe_lshift_func_uint16_t_u_s(g_291, 13)) & (safe_add_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s((safe_mod_func_uint64_t_u_u((g_258[0][0] = (safe_mul_func_uint8_t_u_u(p_680, (((safe_add_func_int64_t_s_s(l_726, l_726)) < 0xF903F9590A86AAF5LL) || g_122[0][1][0])))), 0x11C1E556881461FALL)), 0x4F7AL)) , p_679), 0x68L)))))) >= p_679), g_233.f3.f0)) == l_726);
    return g_387;
}



static uint64_t  func_683(uint32_t  p_684, uint64_t  p_685, uint16_t  p_686, uint32_t  p_687)
{ 
    const int32_t l_705 = 4L;
    uint32_t l_706 = 0xCDEF581BL;
    g_398 = (safe_lshift_func_int8_t_s_s((func_691((safe_sub_func_int16_t_s_s(g_76.f4, (((((g_258[1][0] != ((((safe_div_func_uint32_t_u_u((0x65A77F6806DC4027LL > ((safe_lshift_func_uint16_t_u_u((safe_div_func_int8_t_s_s(((safe_sub_func_int8_t_s_s(p_684, l_705)) == g_568), 0x63L)), g_233.f3.f3)) , g_233.f4)), 0x3FF47C5EL)) != g_40[0][3][3]) >= l_705) <= l_705)) , l_705) & p_686) , g_233.f0) >= 65535UL))), l_705, g_24) , l_706), 0));
    return g_40[0][3][3];
}



static struct S1  func_691(const int64_t  p_692, uint16_t  p_693, int16_t  p_694)
{ 
    return g_233;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_2[i][j], "g_2[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_3[i], "g_3[i]", print_hash_value);

    }
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_24, "g_24", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_40[i][j][k], "g_40[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_76.f0, "g_76.f0", print_hash_value);
    transparent_crc(g_76.f1, "g_76.f1", print_hash_value);
    transparent_crc(g_76.f2, "g_76.f2", print_hash_value);
    transparent_crc(g_76.f3, "g_76.f3", print_hash_value);
    transparent_crc(g_76.f4, "g_76.f4", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_121[i], "g_121[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_122[i][j][k], "g_122[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_182, "g_182", print_hash_value);
    transparent_crc(g_233.f0, "g_233.f0", print_hash_value);
    transparent_crc(g_233.f1.f0, "g_233.f1.f0", print_hash_value);
    transparent_crc(g_233.f1.f1, "g_233.f1.f1", print_hash_value);
    transparent_crc(g_233.f1.f2, "g_233.f1.f2", print_hash_value);
    transparent_crc(g_233.f1.f3, "g_233.f1.f3", print_hash_value);
    transparent_crc(g_233.f1.f4, "g_233.f1.f4", print_hash_value);
    transparent_crc(g_233.f2, "g_233.f2", print_hash_value);
    transparent_crc(g_233.f3.f0, "g_233.f3.f0", print_hash_value);
    transparent_crc(g_233.f3.f1, "g_233.f3.f1", print_hash_value);
    transparent_crc(g_233.f3.f2, "g_233.f3.f2", print_hash_value);
    transparent_crc(g_233.f3.f3, "g_233.f3.f3", print_hash_value);
    transparent_crc(g_233.f3.f4, "g_233.f3.f4", print_hash_value);
    transparent_crc(g_233.f4, "g_233.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_257[i][j], "g_257[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_258[i][j], "g_258[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_289, "g_289", print_hash_value);
    transparent_crc(g_290, "g_290", print_hash_value);
    transparent_crc(g_291, "g_291", print_hash_value);
    transparent_crc(g_303, "g_303", print_hash_value);
    transparent_crc(g_305, "g_305", print_hash_value);
    transparent_crc(g_323, "g_323", print_hash_value);
    transparent_crc(g_387, "g_387", print_hash_value);
    transparent_crc(g_398, "g_398", print_hash_value);
    transparent_crc(g_399, "g_399", print_hash_value);
    transparent_crc(g_568, "g_568", print_hash_value);
    transparent_crc(g_577, "g_577", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_727[i], "g_727[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_783[i], "g_783[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_811[i], "g_811[i]", print_hash_value);

    }
    transparent_crc(g_871, "g_871", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_899[i][j], "g_899[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_900, "g_900", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_902[i][j][k], "g_902[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1119.f0, "g_1119.f0", print_hash_value);
    transparent_crc(g_1119.f1.f0, "g_1119.f1.f0", print_hash_value);
    transparent_crc(g_1119.f1.f1, "g_1119.f1.f1", print_hash_value);
    transparent_crc(g_1119.f1.f2, "g_1119.f1.f2", print_hash_value);
    transparent_crc(g_1119.f1.f3, "g_1119.f1.f3", print_hash_value);
    transparent_crc(g_1119.f1.f4, "g_1119.f1.f4", print_hash_value);
    transparent_crc(g_1119.f2, "g_1119.f2", print_hash_value);
    transparent_crc(g_1119.f3.f0, "g_1119.f3.f0", print_hash_value);
    transparent_crc(g_1119.f3.f1, "g_1119.f3.f1", print_hash_value);
    transparent_crc(g_1119.f3.f2, "g_1119.f3.f2", print_hash_value);
    transparent_crc(g_1119.f3.f3, "g_1119.f3.f3", print_hash_value);
    transparent_crc(g_1119.f3.f4, "g_1119.f3.f4", print_hash_value);
    transparent_crc(g_1119.f4, "g_1119.f4", print_hash_value);
    transparent_crc(g_1321, "g_1321", print_hash_value);
    transparent_crc(g_1481, "g_1481", print_hash_value);
    transparent_crc(g_1797, "g_1797", print_hash_value);
    transparent_crc(g_1985, "g_1985", print_hash_value);
    transparent_crc(g_2122.f0, "g_2122.f0", print_hash_value);
    transparent_crc(g_2122.f1.f0, "g_2122.f1.f0", print_hash_value);
    transparent_crc(g_2122.f1.f1, "g_2122.f1.f1", print_hash_value);
    transparent_crc(g_2122.f1.f2, "g_2122.f1.f2", print_hash_value);
    transparent_crc(g_2122.f1.f3, "g_2122.f1.f3", print_hash_value);
    transparent_crc(g_2122.f1.f4, "g_2122.f1.f4", print_hash_value);
    transparent_crc(g_2122.f2, "g_2122.f2", print_hash_value);
    transparent_crc(g_2122.f3.f0, "g_2122.f3.f0", print_hash_value);
    transparent_crc(g_2122.f3.f1, "g_2122.f3.f1", print_hash_value);
    transparent_crc(g_2122.f3.f2, "g_2122.f3.f2", print_hash_value);
    transparent_crc(g_2122.f3.f3, "g_2122.f3.f3", print_hash_value);
    transparent_crc(g_2122.f3.f4, "g_2122.f3.f4", print_hash_value);
    transparent_crc(g_2122.f4, "g_2122.f4", print_hash_value);
    transparent_crc(g_2180, "g_2180", print_hash_value);
    transparent_crc(g_2219, "g_2219", print_hash_value);
    transparent_crc(g_2487, "g_2487", print_hash_value);
    transparent_crc(g_2639, "g_2639", print_hash_value);
    transparent_crc(g_2674, "g_2674", print_hash_value);
    transparent_crc(g_2827, "g_2827", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_3049[i][j][k], "g_3049[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_3141, "g_3141", print_hash_value);
    transparent_crc(g_3160, "g_3160", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_3161[i], "g_3161[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
