// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_29c9c342.c --- cctest case csmith_29c9c342 (csmith seed 701088578)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6feff317 */
/* @exp_ticks 0x100a */
/* @sim_err 8.54 */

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
static double
safe_add_func_double_f_f(double sf1, double sf2 )
{
 
  return
    (fabs((0.5 * sf1) + (0.5 * sf2)) > (0.5 * DBL_MAX)) ?
    (sf1) :
    (sf1 + sf2);
}
static double
safe_sub_func_double_f_f(double sf1, double sf2 )
{
 
  return
    (fabs((0.5 * sf1) - (0.5 * sf2)) > (0.5 * DBL_MAX)) ?
    (sf1) :
    (sf1 - sf2);
}
static double
safe_mul_func_double_f_f(double sf1, double sf2 )
{
 
  return
    (fabs((0x1.0p-100 * sf1) * (0x1.0p-924 * sf2)) > (0x1.0p-100 * (0x1.0p-924 * DBL_MAX))) ?
    (sf1) :
    (sf1 * sf2);
}
static double
safe_div_func_double_f_f(double sf1, double sf2 )
{
 
  return
    ((fabs(sf2) < 1.0) && (((sf2 == 0.0) || (fabs((0x1.0p-974 * sf1) / (0x1.0p100 * sf2))) > (0x1.0p-100 * (0x1.0p-974 * DBL_MAX))))) ?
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

// Options:   -s 701088578 -o /tmp/csmith_gen_ffvfoktj/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   volatile int8_t  f0;
   volatile int32_t  f1;
   volatile int64_t  f2;
   volatile int64_t  f3;
};

struct S1 {
   int16_t  f0;
   int32_t  f1;
   int16_t  f2;
   struct S0  f3;
   const volatile uint64_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   uint64_t  f0;
   int16_t  f1;
   uint8_t  f2;
   const uint32_t  f3;
};
#pragma pack(pop)

union U3 {
   uint32_t  f0;
   uint64_t  f1;
   const int8_t  f2;
};

union U5 {
   volatile uint8_t  f0;
   volatile int16_t  f1;
};

union U6 {
   volatile int32_t  f0;
};

union U7 {
   int64_t  f0;
   int8_t  f1;
   const struct S0  f2;
};


static uint8_t g_20 = 0x3AL;
static struct S2 g_26 = {0x14CC5C6A3F1540EELL,-1L,255UL,8UL};
static volatile uint16_t g_28 = 0x68FAL;
static union U7 g_33 = {0x0136EF6F0C3DA550LL};
static volatile int16_t g_56 = 0L;
static volatile int32_t g_63 = (-10L);
static uint8_t g_64 = 0x1EL;
static int32_t g_68 = 0x6E024B17L;
static volatile int32_t g_72[4] = {0L,0L,0L,0L};
static uint8_t g_73 = 1UL;
static volatile int16_t g_95 = 0x170CL;
static uint64_t g_96 = 6UL;
static int32_t g_115 = 0x63D7C5F0L;
static uint32_t g_118 = 0x36F24FD6L;
static int16_t g_121 = 0L;
static int8_t g_128[3][4] = {{0xB2L,0xB2L,0xB2L,0xB2L},{0xB2L,0xB2L,0xB2L,0xB2L},{0xB2L,0xB2L,0xB2L,0xB2L}};
static int16_t g_129 = 0L;
static uint32_t g_130 = 0xC1F71C78L;
static volatile struct S0 g_133 = {0x7BL,0xA72B5AE5L,0xB0772E7DE2CA422CLL,1L};
static union U5 g_136 = {255UL};
static uint16_t g_137 = 0UL;
static struct S0 g_163[5] = {{9L,0L,-1L,0xE715EE1BD5518D9DLL},{9L,0L,-1L,0xE715EE1BD5518D9DLL},{9L,0L,-1L,0xE715EE1BD5518D9DLL},{9L,0L,-1L,0xE715EE1BD5518D9DLL},{9L,0L,-1L,0xE715EE1BD5518D9DLL}};
static struct S0 g_164 = {0xDCL,0xCBB970F0L,0x5B6558982A7E1DD4LL,0xEE826CDD16A1DD2CLL};
static union U6 g_183 = {0x1DAF28E7L};
static struct S1 g_193 = {0xB18FL,-7L,1L,{-5L,0x202E0D29L,0x7CE5D3BFB3928AADLL,0x6F1CB64C11568278LL},0UL};



static uint8_t  func_1(void);
static int16_t  func_6(uint32_t  p_7, int32_t  p_8, int8_t  p_9, int32_t  p_10, const int8_t  p_11);
static uint8_t  func_14(uint16_t  p_15, union U3  p_16, int64_t  p_17, struct S2  p_18, const uint32_t  p_19);
static union U3  func_21(uint32_t  p_22, uint64_t  p_23, struct S2  p_24, uint64_t  p_25);




static uint8_t  func_1(void)
{ 
    const uint32_t l_47 = 4294967295UL;
    const uint32_t l_55 = 0UL;
    union U3 l_57 = {0UL};
    int32_t l_66[5] = {0L,0L,0L,0L,0L};
    int16_t l_148[1];
    uint16_t l_171 = 0UL;
    uint32_t l_180 = 0UL;
    int i;
    for (i = 0; i < 1; i++)
        l_148[i] = 0xB47AL;
    if ((safe_lshift_func_uint16_t_u_s((safe_add_func_uint8_t_u_u(((0UL == func_6((safe_add_func_uint32_t_u_u((func_14(g_20, func_21(g_20, g_20, g_26, g_26.f1), g_26.f0, g_26, g_33.f1) <= l_47), 0x2FF82244L)), l_47, l_47, l_47, g_26.f1)) , l_47), l_47)), 14)))
    { 
        uint64_t l_50 = 18446744073709551615UL;
        int32_t l_67 = 0xCE3FF50EL;
        int32_t l_69 = 1L;
        int32_t l_70 = 0L;
        int32_t l_71[4] = {(-10L),(-10L),(-10L),(-10L)};
        uint64_t l_151[5] = {0x3DA0ACF185629ED7LL,0x3DA0ACF185629ED7LL,0x3DA0ACF185629ED7LL,0x3DA0ACF185629ED7LL,0x3DA0ACF185629ED7LL};
        int i;
lbl_145:
        if (((g_33.f0 ^ ((((safe_rshift_func_uint16_t_u_u(l_50, ((safe_add_func_uint32_t_u_u(g_26.f0, ((safe_lshift_func_int16_t_s_s(1L, g_26.f3)) >= l_55))) >= 0L))) | l_50) != 0x7CF3L) <= l_50)) && g_20))
        { 
            int8_t l_62 = (-1L);
            int16_t l_65 = (-10L);
            int16_t l_90 = 0L;
            int16_t l_91 = (-1L);
            int32_t l_92 = 0x13ED7628L;
            uint16_t l_99 = 0xC4FEL;
            const int64_t l_116 = 0x86A5B839CC85B7F5LL;
            g_56 ^= 1L;
            l_62 = (((((g_26.f1 || 0xBD42L) , l_57) , (safe_mul_func_int8_t_s_s((safe_div_func_uint8_t_u_u(0x56L, l_50)), 1L))) != g_26.f1) ^ g_26.f1);
            if (l_50)
                goto lbl_76;
            if ((g_64 = (g_63 <= (l_50 && 4294967294UL))))
            { 
lbl_76:
                g_73--;
                l_92 = (safe_mod_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_u((((safe_div_func_uint8_t_u_u(g_26.f0, g_33.f0)) || (safe_lshift_func_uint16_t_u_s(((((((l_66[3] < (+(((((((safe_mod_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s(((l_90 ^ 1UL) ^ l_91), g_56)), g_26.f0)) > l_67) >= 0x352544EEL) ^ g_20) > g_68) ^ l_50) || 0xBEL))) | l_66[4]) & l_55) <= l_91) , l_90) || 2UL), g_26.f2))) < 0UL), l_71[1])), g_73));
                l_66[3] |= (0x8E5C63B6L < ((-4L) > (0xB1L < (safe_mul_func_uint16_t_u_u(0xDDB7L, 1L)))));
            }
            else
            { 
                const int16_t l_112 = 8L;
                --g_96;
                ++l_99;
                g_68 = (safe_rshift_func_int8_t_s_u((0xC381FEC7F1FF5BAELL || (safe_sub_func_int16_t_s_s((((l_66[2] |= ((g_26.f2 = ((safe_lshift_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(g_56, (safe_mul_func_uint16_t_u_u((((l_112 | (safe_div_func_uint32_t_u_u((g_115 = g_96), l_116))) , g_96) && 0x19449F9AD4046E41LL), l_112)))), 9)) != 0L)) , 7L)) <= g_96) <= 1L), 0xCC22L))), l_99));
            }
        }
        else
        { 
            uint32_t l_122[1];
            int32_t l_126 = 0x00924423L;
            int32_t l_127 = 1L;
            int i;
            for (i = 0; i < 1; i++)
                l_122[i] = 1UL;
            g_68 ^= (safe_unary_minus_func_int32_t_s((1UL == ((g_121 &= (--g_118)) , (l_122[0] = ((g_56 | g_121) ^ ((l_71[1] == g_121) | l_71[0])))))));
            for (l_69 = 0; (l_69 != 3); l_69 = safe_add_func_uint64_t_u_u(l_69, 3))
            { 
                int8_t l_125 = 0x9AL;
                int64_t l_140 = 0L;
                g_130--;
                g_133 = g_133;
                g_133.f1 = ((l_69 < (safe_mul_func_uint16_t_u_u((g_136 , (g_137++)), l_140))) < 0x58L);
            }
        }
        for (g_137 = 7; (g_137 > 44); ++g_137)
        { 
            int32_t l_147 = 0x72FAF5C7L;
            int32_t l_149[3][2];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 2; j++)
                    l_149[i][j] = 0x84173BB1L;
            }
            for (g_68 = (-4); (g_68 == 21); g_68++)
            { 
                int16_t l_146 = 0xA57DL;
                int32_t l_150 = (-4L);
                if (l_67)
                    goto lbl_145;
                if (l_71[1])
                    continue;
                l_151[2]--;
            }
        }
        g_68 = ((g_128[0][2] , (safe_lshift_func_int16_t_s_u((((safe_add_func_uint32_t_u_u(((g_137--) != ((safe_rshift_func_uint8_t_u_s((((!0x7BF9FC003BC58EBALL) > 1L) >= 0x10A8L), 7)) != g_133.f3)), 0x8868497FL)) ^ l_71[1]) ^ 4294967295UL), 10))) < 1L);
    }
    else
    { 
        int32_t l_176 = 0xD721F5EDL;
        g_164 = g_163[4];
        g_68 &= (l_66[3] |= (((safe_unary_minus_func_int8_t_s((g_128[2][2] = (safe_lshift_func_uint16_t_u_u((((((g_26.f0 = (~l_171)) ^ ((safe_lshift_func_int8_t_s_s(l_171, 5)) || (l_55 || (safe_div_func_int32_t_s_s(g_26.f2, l_176))))) ^ l_55) && l_148[0]) ^ g_33.f1), g_164.f0))))) > 0L) , 0x42378E47L));
        for (l_171 = 0; (l_171 <= 2); l_171 += 1)
        { 
            const uint64_t l_177 = 0xCC87C9332BA1A25ALL;
            uint16_t l_179 = 0xE9BFL;
            for (g_115 = 2; (g_115 >= 0); g_115 -= 1)
            { 
                if (l_177)
                    break;
            }
            for (g_26.f1 = 2; (g_26.f1 >= 0); g_26.f1 -= 1)
            { 
                return l_176;
            }
            for (g_129 = 2; (g_129 >= 0); g_129 -= 1)
            { 
                uint32_t l_178 = 1UL;
                g_133.f1 |= l_178;
                return l_179;
            }
        }
    }
    l_180--;
    if ((g_183 , (0x3DL >= ((l_47 , g_164.f0) <= g_73))))
    { 
        int32_t l_186 = (-2L);
        g_63 = ((--g_20) ^ 0x0CL);
        return l_186;
    }
    else
    { 
        int16_t l_199 = 0xF1CCL;
        g_133.f1 = (g_56 & 0xC38CBB59L);
        if (l_66[3])
        { 
            uint8_t l_200 = 252UL;
            for (l_171 = 10; (l_171 <= 34); l_171++)
            { 
                int64_t l_198 = 0x89ECF18C14CA5645LL;
                g_68 ^= ((l_66[3] = (safe_add_func_int8_t_s_s((~(((safe_unary_minus_func_uint64_t_u(g_26.f0)) ^ ((g_193 , ((safe_mod_func_uint8_t_u_u((g_73 = ((safe_sub_func_int64_t_s_s(0x1253B8200A14AA58LL, 18446744073709551609UL)) > l_198)), g_95)) == l_180)) != 0x4ECAL)) ^ l_199)), l_200))) == l_198);
            }
        }
        else
        { 
            int64_t l_201 = 0xE7EDE46C11320EABLL;
            return l_201;
        }
    }
    return g_193.f3.f1;
}



static int16_t  func_6(uint32_t  p_7, int32_t  p_8, int8_t  p_9, int32_t  p_10, const int8_t  p_11)
{ 
    return g_28;
}



static uint8_t  func_14(uint16_t  p_15, union U3  p_16, int64_t  p_17, struct S2  p_18, const uint32_t  p_19)
{ 
    for (p_16.f0 = (-4); (p_16.f0 < 7); ++p_16.f0)
    { 
        int8_t l_46 = 0x2BL;
        return l_46;
    }
    return p_18.f3;
}



static union U3  func_21(uint32_t  p_22, uint64_t  p_23, struct S2  p_24, uint64_t  p_25)
{ 
    int32_t l_27[2][2];
    int32_t l_42 = 0L;
    union U3 l_43 = {18446744073709551609UL};
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            l_27[i][j] = 0x34ADC6F7L;
    }
    ++g_28;
    l_42 = (safe_lshift_func_int16_t_s_s((g_33 , (((safe_mul_func_int8_t_s_s(p_24.f1, (safe_add_func_int8_t_s_s((safe_mod_func_int8_t_s_s(p_25, (safe_sub_func_int16_t_s_s(l_27[1][0], l_27[1][1])))), g_26.f2)))) ^ p_23) == 248UL)), l_27[1][1]));
    return l_43;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_20, "g_20", print_hash_value);
    transparent_crc(g_26.f0, "g_26.f0", print_hash_value);
    transparent_crc(g_26.f1, "g_26.f1", print_hash_value);
    transparent_crc(g_26.f2, "g_26.f2", print_hash_value);
    transparent_crc(g_26.f3, "g_26.f3", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_33.f0, "g_33.f0", print_hash_value);
    transparent_crc(g_33.f1, "g_33.f1", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_72[i], "g_72[i]", print_hash_value);

    }
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_128[i][j], "g_128[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_133.f0, "g_133.f0", print_hash_value);
    transparent_crc(g_133.f1, "g_133.f1", print_hash_value);
    transparent_crc(g_133.f2, "g_133.f2", print_hash_value);
    transparent_crc(g_133.f3, "g_133.f3", print_hash_value);
    transparent_crc(g_136.f0, "g_136.f0", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_163[i].f0, "g_163[i].f0", print_hash_value);
        transparent_crc(g_163[i].f1, "g_163[i].f1", print_hash_value);
        transparent_crc(g_163[i].f2, "g_163[i].f2", print_hash_value);
        transparent_crc(g_163[i].f3, "g_163[i].f3", print_hash_value);

    }
    transparent_crc(g_164.f0, "g_164.f0", print_hash_value);
    transparent_crc(g_164.f1, "g_164.f1", print_hash_value);
    transparent_crc(g_164.f2, "g_164.f2", print_hash_value);
    transparent_crc(g_164.f3, "g_164.f3", print_hash_value);
    transparent_crc(g_183.f0, "g_183.f0", print_hash_value);
    transparent_crc(g_193.f0, "g_193.f0", print_hash_value);
    transparent_crc(g_193.f1, "g_193.f1", print_hash_value);
    transparent_crc(g_193.f2, "g_193.f2", print_hash_value);
    transparent_crc(g_193.f3.f0, "g_193.f3.f0", print_hash_value);
    transparent_crc(g_193.f3.f1, "g_193.f3.f1", print_hash_value);
    transparent_crc(g_193.f3.f2, "g_193.f3.f2", print_hash_value);
    transparent_crc(g_193.f3.f3, "g_193.f3.f3", print_hash_value);
    transparent_crc(g_193.f4, "g_193.f4", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
