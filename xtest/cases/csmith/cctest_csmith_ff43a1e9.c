// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ff43a1e9.c --- cctest case csmith_ff43a1e9 (csmith seed 4282622441)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x591c2f5c */
/* @exp_ticks 0x185c */
/* @sim_err 8 */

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

// Options:   -s 4282622441 --concise --no-bitfields --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5 --max-funcs 5 -o /tmp/csmith_gen_ncsey0d8/csmith.c

static long __undefined;


union U0 {
   int32_t  f0;
   int16_t  f1;
   int32_t  f2;
   volatile uint8_t  f3;
   volatile uint8_t  f4;
};


static uint64_t g_6[7][3] = {{0xC4D1454BCD76CE4ALL,0xC9A57B5BF2D3F504LL,0xC9A57B5BF2D3F504LL},{1UL,0xC9A57B5BF2D3F504LL,0x51328F6C74AA0D72LL},{0x76B87D0FA5166941LL,0xC4D1454BCD76CE4ALL,1UL},{1UL,1UL,1UL},{0xC4D1454BCD76CE4ALL,0x76B87D0FA5166941LL,0x51328F6C74AA0D72LL},{0xC9A57B5BF2D3F504LL,1UL,0xC9A57B5BF2D3F504LL},{0xC9A57B5BF2D3F504LL,0xC4D1454BCD76CE4ALL,1UL}};
static int32_t g_16 = 0x99E885DCL;
static int64_t g_17 = 9L;
static int32_t *g_37 = &g_16;
static int32_t **g_36 = &g_37;
static int16_t g_42 = 0L;
static uint32_t g_52[2] = {4294967295UL,4294967295UL};
static union U0 g_62 = {0x9618DE77L};
static union U0 *g_65 = &g_62;
static uint16_t g_77 = 0UL;
static volatile uint32_t g_80 = 0x69BD5AD9L;
static uint16_t *g_94 = (void*)0;
static uint16_t g_96 = 1UL;
static int64_t g_98 = 1L;
static volatile int8_t g_105 = (-3L);
static uint8_t g_106 = 4UL;
static volatile union U0 g_156 = {0x9AB8218DL};
static int32_t g_192 = 6L;
static const uint32_t g_265[7][5][3] = {{{0x2A6EB478L,0UL,0UL},{0xD9FE412EL,4294967289UL,0xD9FE412EL},{0UL,0UL,0x2A6EB478L},{0xBB28620DL,0x95A641E5L,0x2A6EB478L},{4294967293UL,0xBB28620DL,0xD9FE412EL}},{{4294967295UL,4294967295UL,0UL},{4294967293UL,0UL,0xBB28620DL},{0xBB28620DL,0UL,0x2A6EB478L},{4294967295UL,1UL,1UL},{0UL,4294967289UL,0x2A6EB478L}},{{0xD9FE412EL,4294967293UL,4294967289UL},{0xD9FE412EL,0UL,4294967295UL},{0UL,4294967290UL,0UL},{4294967295UL,0UL,0xD9FE412EL},{4294967289UL,4294967293UL,0xD9FE412EL}},{{0x2A6EB478L,4294967289UL,0UL},{1UL,1UL,4294967295UL},{0x2A6EB478L,4294967295UL,4294967289UL},{4294967289UL,4294967295UL,0x2A6EB478L},{4294967295UL,1UL,1UL}},{{0UL,4294967289UL,0x2A6EB478L},{0xD9FE412EL,4294967293UL,4294967289UL},{0xD9FE412EL,0UL,4294967295UL},{0UL,4294967290UL,0UL},{4294967295UL,0UL,0xD9FE412EL}},{{4294967289UL,4294967293UL,0xD9FE412EL},{0x2A6EB478L,4294967289UL,0UL},{1UL,1UL,4294967295UL},{0x2A6EB478L,4294967295UL,4294967289UL},{4294967289UL,4294967295UL,0x2A6EB478L}},{{4294967295UL,1UL,1UL},{0UL,4294967289UL,0x2A6EB478L},{0xD9FE412EL,4294967293UL,4294967289UL},{0xD9FE412EL,0UL,4294967295UL},{0UL,4294967290UL,0UL}}};
static union U0 g_280 = {0xF4BDD3E9L};
static union U0 g_304 = {0x58D30C1EL};
static int32_t *g_313 = &g_62.f0;
static int32_t ** const  volatile g_312[2] = {&g_313,&g_313};
static int32_t *g_334[6][7] = {{&g_62.f0,&g_62.f0,&g_16,&g_62.f0,&g_62.f0,&g_16,&g_62.f0},{&g_304.f0,&g_62.f0,&g_62.f0,&g_304.f0,&g_62.f0,&g_62.f0,&g_304.f0},{&g_280.f0,&g_62.f0,&g_280.f0,&g_280.f0,&g_62.f0,&g_280.f0,&g_280.f0},{&g_304.f0,&g_304.f0,&g_16,&g_304.f0,&g_304.f0,&g_16,&g_304.f0},{&g_62.f0,&g_280.f0,&g_280.f0,&g_62.f0,&g_280.f0,&g_280.f0,&g_62.f0},{&g_62.f0,&g_304.f0,&g_62.f0,&g_62.f0,&g_304.f0,&g_62.f0,&g_62.f0}};
static int8_t g_340[2][2][4] = {{{(-10L),0xB3L,0xB3L,(-10L)},{(-10L),0xB3L,0x2FL,0xB3L}},{{0xB3L,0x2BL,0x2FL,0x2FL},{(-10L),(-10L),0xB3L,0x2FL}}};
static int32_t * volatile g_344 = &g_192;
static int16_t **g_410 = (void*)0;
static int16_t ***g_460 = &g_410;
static int16_t **** const  volatile g_459[3][3][2] = {{{&g_460,&g_460},{&g_460,&g_460},{&g_460,&g_460}},{{&g_460,&g_460},{&g_460,&g_460},{&g_460,&g_460}},{{&g_460,&g_460},{&g_460,&g_460},{&g_460,&g_460}}};
static int16_t **** const  volatile g_461[7] = {&g_460,&g_460,&g_460,&g_460,&g_460,&g_460,&g_460};
static int32_t g_476 = 0xE2033D4CL;
static volatile uint16_t ** const *g_500 = (void*)0;
static uint16_t g_540 = 0xDDECL;
static int32_t ** volatile g_588[7] = {&g_334[0][3],&g_334[0][3],&g_334[0][3],&g_334[0][3],&g_334[0][3],&g_334[0][3],&g_334[0][3]};
static int32_t ** volatile g_589[4][5] = {{&g_313,&g_334[0][3],&g_334[5][3],&g_334[5][3],&g_334[0][3]},{&g_313,&g_334[4][3],&g_313,&g_313,&g_334[4][3]},{&g_313,&g_334[0][3],&g_334[5][3],&g_334[5][3],&g_334[0][3]},{&g_313,&g_334[4][3],&g_334[4][3],&g_334[4][3],&g_37}};
static int32_t ** const  volatile g_590 = &g_37;



static uint8_t  func_1(void);
static int32_t * func_2(uint16_t  p_3, int32_t  p_4);
static uint16_t  func_10(const int64_t  p_11, int32_t * const  p_12, uint8_t  p_13, int8_t  p_14);
static int32_t * func_18(int32_t * p_19, int32_t * p_20, int32_t * p_21);
static int32_t * func_22(int32_t * p_23);




static uint8_t  func_1(void)
{ 
    uint8_t l_5 = 255UL;
    int32_t l_198 = 0x99EE68FAL;
    int32_t l_216[7] = {(-4L),(-4L),(-4L),(-4L),(-4L),(-4L),(-4L)};
    uint16_t l_230 = 0UL;
    uint32_t *l_233 = &g_52[1];
    uint32_t l_238 = 0x3D4A7468L;
    int32_t l_239 = (-1L);
    int64_t *l_248 = (void*)0;
    uint32_t l_253 = 1UL;
    const uint32_t *l_264 = &g_265[4][0][0];
    union U0 * const l_303 = &g_304;
    int32_t **l_425[5][6][4] = {{{(void*)0,&g_334[3][4],&g_334[3][4],(void*)0},{&g_37,&g_334[3][4],(void*)0,&g_334[3][4]},{&g_334[3][4],&g_313,(void*)0,(void*)0},{&g_37,&g_37,&g_334[3][4],(void*)0},{(void*)0,&g_313,(void*)0,&g_334[3][4]},{(void*)0,&g_334[3][4],&g_334[3][4],(void*)0}},{{&g_37,&g_334[3][4],(void*)0,&g_334[3][4]},{&g_334[3][4],&g_313,(void*)0,(void*)0},{&g_37,&g_37,&g_334[3][4],(void*)0},{(void*)0,&g_313,(void*)0,&g_334[3][4]},{(void*)0,&g_334[3][4],&g_334[3][4],(void*)0},{&g_37,&g_334[3][4],(void*)0,&g_334[3][4]}},{{&g_334[3][4],&g_313,(void*)0,(void*)0},{&g_37,&g_37,&g_334[3][4],(void*)0},{(void*)0,&g_313,(void*)0,&g_334[3][4]},{(void*)0,&g_334[3][4],&g_334[3][4],(void*)0},{&g_37,&g_334[3][4],(void*)0,&g_334[3][4]},{&g_334[3][4],&g_313,(void*)0,(void*)0}},{{&g_37,&g_37,&g_334[3][4],(void*)0},{(void*)0,&g_313,(void*)0,&g_334[3][4]},{(void*)0,&g_334[3][4],&g_334[3][4],(void*)0},{&g_37,&g_334[3][4],(void*)0,&g_334[3][4]},{&g_334[3][4],&g_313,(void*)0,(void*)0},{&g_37,&g_37,&g_334[3][4],(void*)0}},{{(void*)0,&g_313,(void*)0,&g_334[3][4]},{(void*)0,&g_334[3][4],&g_334[3][4],(void*)0},{&g_37,&g_334[3][4],(void*)0,&g_334[3][4]},{&g_334[3][4],&g_313,(void*)0,(void*)0},{&g_37,&g_37,&g_334[3][4],(void*)0},{(void*)0,&g_313,(void*)0,&g_334[3][4]}}};
    uint32_t l_471 = 0xB65D125FL;
    int32_t l_474[4] = {(-9L),(-9L),(-9L),(-9L)};
    int8_t *l_480 = &g_340[1][0][2];
    int32_t l_491 = 0xB75CDF3EL;
    uint64_t l_493 = 0x1E8CFBEB238C0D7DLL;
    const int32_t *l_504 = &g_16;
    const int32_t **l_503 = &l_504;
    const int32_t ***l_502[2][1][2] = {{{(void*)0,(void*)0}},{{(void*)0,(void*)0}}};
    const int32_t ****l_501 = &l_502[0][0][0];
    int i, j, k;
    (*g_36) = func_2(l_5, g_6[4][2]);
    (*g_37) = 0xBB215A1AL;
    return g_156.f4;
}



static int32_t * func_2(uint16_t  p_3, int32_t  p_4)
{ 
    int64_t l_9 = (-1L);
    int32_t * const l_15[5] = {&g_16,&g_16,&g_16,&g_16,&g_16};
    uint64_t *l_152 = (void*)0;
    uint64_t *l_153 = &g_6[2][1];
    int16_t *l_157 = (void*)0;
    int16_t l_158 = 0L;
    int32_t l_159 = 0x1C1F1543L;
    uint32_t l_160[6] = {0x801FF9EDL,0x22D358E9L,0x22D358E9L,0x801FF9EDL,0x22D358E9L,0x22D358E9L};
    uint16_t l_163[1];
    int i;
    for (i = 0; i < 1; i++)
        l_163[i] = 0x5396L;
    g_62.f2 = ((safe_sub_func_int16_t_s_s((-2L), l_9)) > (g_77 |= func_10(g_6[1][1], l_15[0], g_6[4][2], g_17)));
    g_62.f2 &= ((*g_37) = (!((safe_div_func_int64_t_s_s(p_4, (--(*l_153)))) , (&g_42 == (g_156 , l_157)))));
    l_160[3]++;
    --l_163[0];
    return (*g_36);
}



static uint16_t  func_10(const int64_t  p_11, int32_t * const  p_12, uint8_t  p_13, int8_t  p_14)
{ 
    int32_t *l_25 = (void*)0;
    int32_t **l_24 = &l_25;
    (*g_36) = func_18(((*l_24) = func_22(((*l_24) = &g_16))), &g_16, &g_16);
    return (*l_25);
}



static int32_t * func_18(int32_t * p_19, int32_t * p_20, int32_t * p_21)
{ 
    uint64_t l_32 = 0x3372585FAFE44FA3LL;
    int32_t l_70 = (-5L);
    int32_t l_104 = 0x7226A680L;
    uint8_t *l_141[5][3][5] = {{{&g_106,&g_106,&g_106,&g_106,(void*)0},{&g_106,&g_106,&g_106,&g_106,&g_106},{&g_106,&g_106,&g_106,&g_106,(void*)0}},{{&g_106,(void*)0,&g_106,&g_106,&g_106},{&g_106,&g_106,&g_106,(void*)0,&g_106},{(void*)0,&g_106,(void*)0,&g_106,&g_106}},{{&g_106,(void*)0,&g_106,(void*)0,(void*)0},{(void*)0,&g_106,&g_106,&g_106,(void*)0},{&g_106,&g_106,&g_106,&g_106,&g_106}},{{(void*)0,(void*)0,&g_106,&g_106,&g_106},{&g_106,&g_106,&g_106,&g_106,&g_106},{(void*)0,&g_106,&g_106,&g_106,&g_106}},{{&g_106,(void*)0,(void*)0,&g_106,&g_106},{&g_106,&g_106,&g_106,&g_106,&g_106},{&g_106,&g_106,(void*)0,&g_106,&g_106}}};
    uint32_t l_148 = 1UL;
    int i, j, k;
    for (g_16 = 0; (g_16 < 7); ++g_16)
    { 
        int32_t *l_35 = &g_16;
        int32_t **l_34[2][7][4] = {{{&l_35,(void*)0,&l_35,(void*)0},{&l_35,&l_35,&l_35,(void*)0},{&l_35,&l_35,&l_35,&l_35},{&l_35,(void*)0,&l_35,&l_35},{&l_35,&l_35,&l_35,&l_35},{&l_35,&l_35,&l_35,&l_35},{&l_35,&l_35,&l_35,&l_35}},{{&l_35,&l_35,&l_35,&l_35},{&l_35,&l_35,&l_35,&l_35},{&l_35,&l_35,&l_35,&l_35},{&l_35,&l_35,&l_35,&l_35},{&l_35,&l_35,(void*)0,&l_35},{(void*)0,&l_35,(void*)0,&l_35},{&l_35,&l_35,&l_35,&l_35}}};
        int32_t ***l_33[5][5] = {{(void*)0,&l_34[0][3][2],(void*)0,&l_34[0][3][2],(void*)0},{(void*)0,&l_34[0][3][2],(void*)0,(void*)0,&l_34[0][3][2]},{(void*)0,&l_34[0][3][2],&l_34[1][0][2],&l_34[0][3][2],&l_34[1][0][2]},{&l_34[0][3][2],&l_34[0][3][2],&l_34[0][0][3],&l_34[0][3][2],&l_34[0][3][2]},{&l_34[1][0][2],&l_34[0][3][2],&l_34[1][0][2],&l_34[0][3][2],(void*)0}};
        int32_t **l_38[7][1] = {{&g_37},{&l_35},{&g_37},{&l_35},{&g_37},{&l_35},{&g_37}};
        int16_t *l_41 = &g_42;
        int i, j, k;
    }
    (*p_21) = (safe_add_func_int16_t_s_s((((safe_sub_func_uint8_t_u_u((l_70 = ((safe_sub_func_uint64_t_u_u(((safe_unary_minus_func_uint16_t_u(0x2D65L)) , g_105), (safe_lshift_func_int8_t_s_u((l_32 , (((safe_rshift_func_int16_t_s_u((safe_lshift_func_int16_t_s_u(((((safe_add_func_uint8_t_u_u((g_106 = 0xD9L), ((safe_sub_func_int64_t_s_s(((g_52[1] , l_104) , ((safe_mul_func_int16_t_s_s(((safe_rshift_func_int8_t_s_u((((g_52[1] | l_70) <= (*p_21)) , l_148), l_104)) , g_52[1]), 65531UL)) ^ g_6[4][2])), l_148)) != l_32))) <= l_148) , l_104) > l_148), 2)), 10)) >= (*g_37)) , g_98)), 4)))) == g_52[0])), g_98)) | (*p_21)) == l_104), 0x6E68L));
    return p_19;
}



static int32_t * func_22(int32_t * p_23)
{ 
    return p_23;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_6[i][j], "g_6[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_17, "g_17", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_52[i], "g_52[i]", print_hash_value);

    }
    transparent_crc(g_62.f0, "g_62.f0", print_hash_value);
    transparent_crc(g_62.f1, "g_62.f1", print_hash_value);
    transparent_crc(g_62.f2, "g_62.f2", print_hash_value);
    transparent_crc(g_62.f3, "g_62.f3", print_hash_value);
    transparent_crc(g_62.f4, "g_62.f4", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_156.f0, "g_156.f0", print_hash_value);
    transparent_crc(g_156.f1, "g_156.f1", print_hash_value);
    transparent_crc(g_156.f2, "g_156.f2", print_hash_value);
    transparent_crc(g_156.f3, "g_156.f3", print_hash_value);
    transparent_crc(g_156.f4, "g_156.f4", print_hash_value);
    transparent_crc(g_192, "g_192", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_265[i][j][k], "g_265[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_280.f0, "g_280.f0", print_hash_value);
    transparent_crc(g_280.f1, "g_280.f1", print_hash_value);
    transparent_crc(g_280.f2, "g_280.f2", print_hash_value);
    transparent_crc(g_280.f3, "g_280.f3", print_hash_value);
    transparent_crc(g_280.f4, "g_280.f4", print_hash_value);
    transparent_crc(g_304.f0, "g_304.f0", print_hash_value);
    transparent_crc(g_304.f1, "g_304.f1", print_hash_value);
    transparent_crc(g_304.f2, "g_304.f2", print_hash_value);
    transparent_crc(g_304.f3, "g_304.f3", print_hash_value);
    transparent_crc(g_304.f4, "g_304.f4", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_340[i][j][k], "g_340[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_476, "g_476", print_hash_value);
    transparent_crc(g_540, "g_540", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
