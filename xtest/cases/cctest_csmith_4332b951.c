// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4332b951.c --- cctest case csmith_4332b951 (csmith seed 1127397713)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x59697bc1 */
/* @exp_ticks 0x18bf */
/* @sim_err 2.21 */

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

// Options:   -s 1127397713 -o /tmp/csmith_gen_5mjfoj8q/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int16_t  f0;
   volatile uint32_t  f1;
   volatile int16_t  f2;
   uint32_t  f3;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   volatile uint16_t  f0;
   uint32_t  f1;
   volatile uint32_t  f2;
   int32_t  f3;
};
#pragma pack(pop)

union U2 {
   volatile uint32_t  f0;
   volatile uint8_t  f1;
};


static int32_t g_2 = (-10L);
static int16_t g_5 = 0xAFCBL;
static int32_t g_6 = 0xAD8530DEL;
static int32_t g_8 = 0x15898F01L;
static int32_t g_9 = (-7L);
static volatile uint32_t g_10[4] = {0xDC8DFBA2L,0xDC8DFBA2L,0xDC8DFBA2L,0xDC8DFBA2L};
static uint32_t g_37 = 0x4D0E834AL;
static int64_t g_60 = 0x384B6D700D1A0C84LL;
static uint16_t g_61 = 0xF20BL;
static uint16_t g_68[2] = {9UL,9UL};
static struct S1 g_69 = {0xD8EDL,0xE5F1497EL,0UL,0x24E19C78L};
static struct S1 g_70[2] = {{65535UL,4294967295UL,0x3FA8726AL,7L},{65535UL,4294967295UL,0x3FA8726AL,7L}};
static volatile struct S1 g_74 = {0x918AL,0x074591F8L,0x6EB76629L,8L};
static volatile struct S1 g_75 = {1UL,0xACB3B36FL,5UL,0x58B4D464L};
static volatile uint64_t g_92 = 0xDF6458A24A778B6DLL;
static volatile struct S0 g_95 = {0xFCACL,1UL,0x891BL,0x53C27CC0L};
static volatile struct S0 g_96 = {0L,0UL,-3L,0UL};
static union U2 g_109[4] = {{0xDE99E491L},{0xDE99E491L},{0xDE99E491L},{0xDE99E491L}};
static struct S1 g_110 = {65533UL,1UL,4294967292UL,0x8C007EE7L};
static struct S1 g_111 = {1UL,4294967288UL,0x7A55E9D0L,-3L};
static struct S0 g_131 = {0x60D5L,0UL,-5L,0x4F0D90DCL};
static volatile int16_t g_175 = 1L;
static int64_t g_178[4][5][1] = {{{0xEEA3CE1FE0044E9BLL},{0xEEA3CE1FE0044E9BLL},{0xEEA3CE1FE0044E9BLL},{0xEEA3CE1FE0044E9BLL},{0xEEA3CE1FE0044E9BLL}},{{0xEEA3CE1FE0044E9BLL},{0xEEA3CE1FE0044E9BLL},{0xEEA3CE1FE0044E9BLL},{0xEEA3CE1FE0044E9BLL},{0xEEA3CE1FE0044E9BLL}},{{0xEEA3CE1FE0044E9BLL},{0xEEA3CE1FE0044E9BLL},{0xEEA3CE1FE0044E9BLL},{0xEEA3CE1FE0044E9BLL},{0xEEA3CE1FE0044E9BLL}},{{0xEEA3CE1FE0044E9BLL},{0xEEA3CE1FE0044E9BLL},{0xEEA3CE1FE0044E9BLL},{0xEEA3CE1FE0044E9BLL},{0xEEA3CE1FE0044E9BLL}}};
static uint32_t g_179 = 0xFB1AFB42L;
static struct S0 g_183 = {-1L,1UL,0L,4294967294UL};
static struct S0 g_184[4] = {{0x9FB3L,0x6D215DCDL,-1L,0x89912088L},{0x9FB3L,0x6D215DCDL,-1L,0x89912088L},{0x9FB3L,0x6D215DCDL,-1L,0x89912088L},{0x9FB3L,0x6D215DCDL,-1L,0x89912088L}};
static struct S0 g_208 = {-3L,1UL,0xE142L,0xF2505359L};
static int8_t g_227 = 0x4EL;
static int32_t g_236 = 1L;
static struct S1 g_238 = {0UL,4294967293UL,0x052B5274L,0xA4612F2EL};
static struct S0 g_265 = {0x516AL,0x3217A38FL,0L,4294967295UL};
static struct S0 g_274 = {-9L,0xB2B29F12L,0xCDFAL,1UL};
static volatile struct S0 g_275 = {0L,1UL,1L,4294967295UL};
static volatile struct S0 g_276 = {2L,0x1413FFB4L,-7L,0UL};
static int8_t g_314 = 0L;
static struct S0 g_356 = {6L,0xFE1FFC19L,-10L,1UL};
static uint32_t g_361[1] = {0xEF4470C0L};
static const union U2 g_400 = {0xA087F769L};
static volatile union U2 g_428 = {0x7C46ECD5L};
static volatile int8_t g_444 = 1L;
static int8_t g_445 = 1L;
static volatile uint32_t g_446 = 0x564A77C6L;
static union U2 g_458 = {0x9C4B39CBL};
static volatile union U2 g_472[4] = {{0UL},{0UL},{0UL},{0UL}};
static volatile struct S1 g_506 = {0x2864L,0x3A72A4CAL,8UL,-8L};



static struct S0  func_1(void);
static uint16_t  func_15(uint32_t  p_16, uint64_t  p_17, uint8_t  p_18, const uint32_t  p_19, int64_t  p_20);
static struct S0  func_25(const uint32_t  p_26, int8_t  p_27, uint8_t  p_28, uint32_t  p_29);
static const uint32_t  func_30(int32_t  p_31, uint16_t  p_32, const uint64_t  p_33);




static struct S0  func_1(void)
{ 
    uint64_t l_34 = 0UL;
    int8_t l_486 = 0x26L;
    int32_t l_532 = 0x03C6D532L;
    for (g_2 = 18; (g_2 > 19); g_2++)
    { 
        int64_t l_7 = 5L;
        uint8_t l_277 = 1UL;
        int32_t l_476 = 3L;
        uint64_t l_491 = 0x794AB9A405D67222LL;
        int32_t l_513 = 0x58074648L;
        g_10[1]++;
        if (((safe_lshift_func_int8_t_s_u(g_9, 7)) >= func_15(((safe_mod_func_uint16_t_u_u((((l_7 <= (safe_mod_func_uint32_t_u_u(((func_25(func_30(l_34, (g_37 = (safe_lshift_func_int16_t_s_u(0L, 10))), g_2), g_8, g_2, g_69.f1) , 0xF1L) != g_183.f0), g_69.f1))) , g_109[3].f0) < l_34), g_183.f3)) <= l_277), g_69.f1, l_7, l_34, g_265.f3)))
        { 
            uint32_t l_475 = 4294967286UL;
            int32_t l_485 = 0x276470DDL;
            if ((((g_472[2] , g_428.f1) > ((((safe_rshift_func_int16_t_s_u((((0x2522F59EL ^ ((((0x990192E4D0503F51LL | g_274.f0) == l_475) >= l_34) >= l_7)) == l_475) <= g_184[0].f3), 2)) > l_277) > l_476) , l_34)) ^ l_475))
            { 
                const uint64_t l_484 = 18446744073709551615UL;
                if (l_34)
                    break;
                l_485 = ((safe_mod_func_int8_t_s_s(((g_445 = ((l_476 < (safe_add_func_uint8_t_u_u(g_400.f1, (!0xB7819FA7L)))) != (safe_lshift_func_int8_t_s_u(((0UL || 2L) && l_484), g_361[0])))) > 0xB4L), g_60)) <= g_111.f3);
                g_70[1].f3 ^= (l_476 = (l_486 || ((((255UL & (((safe_sub_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u((((l_491 == ((0x7593L ^ g_428.f1) >= l_475)) ^ 9L) >= 0UL), g_179)) < 0xCA57236DL), g_9)) == 0xBDL) && g_265.f2)) != 0x95EC7957A547AB53LL) != l_34) && g_208.f0)));
            }
            else
            { 
                int64_t l_500[1];
                int32_t l_501 = 0L;
                int i;
                for (i = 0; i < 1; i++)
                    l_500[i] = 0x6973B08618C5F812LL;
                l_501 |= (((safe_rshift_func_int8_t_s_s(l_485, 1)) <= (safe_div_func_uint16_t_u_u(((l_500[0] = (safe_sub_func_uint32_t_u_u(4294967295UL, (safe_mul_func_int8_t_s_s(((-10L) ^ (g_60 & 5UL)), g_8))))) < l_7), l_475))) <= 2UL);
                l_513 = (safe_mod_func_int8_t_s_s(((safe_rshift_func_int8_t_s_u((g_506 , (g_314 = (l_476 ^= (((safe_div_func_uint16_t_u_u(g_472[2].f1, (safe_sub_func_int64_t_s_s(((l_501 >= (((l_485 >= (-10L)) , 0x71L) <= l_475)) != l_500[0]), g_445)))) & g_361[0]) , 0xEAL)))), 0)) & (-1L)), 0xE2L));
            }
            for (g_8 = 0; (g_8 <= 0); g_8 += 1)
            { 
                int i;
                g_70[1].f3 ^= (safe_mul_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_s((((safe_mul_func_uint16_t_u_u(((((safe_sub_func_int32_t_s_s(((safe_add_func_int64_t_s_s((((g_361[g_8] , ((safe_rshift_func_int8_t_s_s(1L, ((safe_mod_func_int16_t_s_s(0x6C5EL, (safe_mul_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u(g_68[(g_8 + 1)], g_238.f3)) >= 0xCC8573C9L), l_485)))) , 5L))) < g_361[g_8])) & l_475) <= 1L), g_178[2][0][0])) == 252UL), 4294967295UL)) != 0x4886F272L) | g_184[0].f2) ^ 18446744073709551607UL), 65527UL)) <= 0xB4CD04C7L) == l_485), 13)) , 0x23FEL), l_486));
                l_513 |= (l_532 = (-1L));
                g_110.f3 = g_276.f1;
            }
            if (g_265.f2)
                continue;
        }
        else
        { 
            return g_184[0];
        }
    }
    return g_184[0];
}



static uint16_t  func_15(uint32_t  p_16, uint64_t  p_17, uint8_t  p_18, const uint32_t  p_19, int64_t  p_20)
{ 
    int32_t l_288 = 1L;
    uint8_t l_345 = 255UL;
    int32_t l_368 = (-7L);
    int32_t l_370 = 1L;
    uint16_t l_383 = 0x0CB7L;
    uint32_t l_403[4];
    uint32_t l_434[4][5][5] = {{{4294967286UL,1UL,0x40597F03L,1UL,0x3DD30B71L},{1UL,0x75F8472AL,0x48BA5253L,4294967286UL,5UL},{0x9D0B7933L,1UL,4294967295UL,5UL,0x1BFB69E6L},{0UL,5UL,5UL,4294967286UL,0UL},{0x42AAD9C1L,0x3DD30B71L,0UL,0xE6321C4BL,0UL}},{{4294967292UL,0x5C92A074L,0xDC54080EL,5UL,0x1BFB69E6L},{0xBF531C43L,5UL,1UL,1UL,5UL},{0x5C92A074L,0x40597F03L,0x42AAD9C1L,4294967292UL,0x75F8472AL},{1UL,0xBF531C43L,0x5C92A074L,7UL,0x9D0B7933L},{0x30230F22L,7UL,1UL,0x48BA5253L,0UL}},{{1UL,0UL,4294967286UL,0xDC54080EL,0xE6321C4BL},{0x5C92A074L,1UL,0x30230F22L,0x9D0B7933L,0UL},{0xBF531C43L,1UL,1UL,4294967294UL,0xFAADBBC2L},{4294967292UL,0xDC54080EL,0UL,0xFAADBBC2L,0x42AAD9C1L},{0x42AAD9C1L,0xDC54080EL,1UL,0UL,0x54BABEF5L}},{{0UL,1UL,0xFAADBBC2L,0x1BC0EC9FL,0x1BC0EC9FL},{0x9D0B7933L,1UL,0x9D0B7933L,0UL,0UL},{1UL,0UL,7UL,0x75F8472AL,0UL},{1UL,7UL,0x54BABEF5L,0x1BFB69E6L,0x5C92A074L},{0UL,0xBF531C43L,7UL,0UL,1UL}}};
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_403[i] = 0x0102FAF7L;
lbl_413:
    for (g_179 = 0; (g_179 == 40); ++g_179)
    { 
        const uint8_t l_291 = 0x79L;
        int32_t l_293 = 7L;
        uint32_t l_324 = 0UL;
        uint16_t l_325 = 0xDE36L;
        for (p_18 = (-3); (p_18 != 10); p_18++)
        { 
            uint32_t l_292[1];
            int32_t l_294 = 0x16CC3C2CL;
            uint64_t l_305 = 0x4CC3A63B0F016774LL;
            int i;
            for (i = 0; i < 1; i++)
                l_292[i] = 18446744073709551613UL;
            if ((safe_mod_func_int16_t_s_s(((((safe_div_func_int8_t_s_s(0x0BL, (safe_sub_func_int32_t_s_s(l_288, ((((6UL && ((safe_sub_func_uint64_t_u_u(l_291, 18446744073709551607UL)) != 8L)) < p_19) == g_111.f1) , 1L))))) < g_274.f1) <= l_292[0]) <= l_291), g_238.f3)))
            { 
                uint32_t l_295 = 0xF0AC8AB5L;
                int32_t l_313 = 1L;
                l_295--;
                l_293 = ((safe_sub_func_uint8_t_u_u(l_291, (+4294967295UL))) > (l_293 < ((safe_mod_func_uint8_t_u_u((safe_mod_func_int8_t_s_s(((l_294 = (8L || l_305)) <= p_16), g_276.f2)), 1L)) ^ g_9)));
                g_111.f3 = (g_238.f3 = (~(((safe_rshift_func_int8_t_s_s((l_295 == (l_294 = (g_314 |= (l_313 = ((((((((safe_rshift_func_int16_t_s_u(l_294, 6)) & (l_288 >= (safe_lshift_func_int8_t_s_s(0x8BL, 0)))) < 18446744073709551615UL) , p_20) != (-6L)) != 1L) ^ 0x48L) , 0x15L))))), 6)) <= g_183.f0) < 0UL)));
            }
            else
            { 
                g_6 |= (p_19 , (g_111.f3 = p_19));
                l_288 &= p_19;
                if (g_274.f3)
                    continue;
            }
            l_293 |= (((safe_unary_minus_func_int64_t_s(g_70[1].f2)) && ((safe_rshift_func_uint16_t_u_u(l_291, ((g_183.f1 && (safe_sub_func_int8_t_s_s((((p_20 <= p_19) != l_288) | g_69.f0), p_20))) < g_111.f1))) & l_288)) == p_16);
        }
        g_111.f3 = g_131.f2;
        for (g_110.f3 = 0; (g_110.f3 == 15); g_110.f3 = safe_add_func_uint32_t_u_u(g_110.f3, 2))
        { 
            for (g_265.f3 = 4; (g_265.f3 <= 1); g_265.f3 = safe_sub_func_uint32_t_u_u(g_265.f3, 8))
            { 
                int32_t l_326[5] = {0xE979E89EL,0xE979E89EL,0xE979E89EL,0xE979E89EL,0xE979E89EL};
                int i;
                l_325 = l_324;
                l_326[0] = (-9L);
                if (p_20)
                    continue;
            }
        }
    }
    g_6 = ((safe_lshift_func_int8_t_s_u((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u(p_20, 5)), (safe_sub_func_int64_t_s_s((((safe_lshift_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u(((g_238.f1 |= (((safe_mod_func_uint16_t_u_u((safe_div_func_uint32_t_u_u(p_18, l_288)), (safe_add_func_int16_t_s_s(p_18, l_345)))) && 0x2925DAA8CFC339CBLL) != p_17)) == l_288), l_288)), 10)) >= g_184[0].f1) != 0x1FL), p_16)))), l_288)) && l_288);
    if (((safe_unary_minus_func_int8_t_s(((safe_add_func_uint64_t_u_u(p_17, ((9UL || p_20) > (safe_unary_minus_func_int32_t_s((safe_rshift_func_int8_t_s_s((l_288 ^= ((safe_rshift_func_int8_t_s_u(g_184[0].f3, p_18)) , g_238.f2)), g_2))))))) , 0xC9L))) , g_208.f3))
    { 
        uint32_t l_366 = 0xF48D6C81L;
        int8_t l_367 = 0x5EL;
        int32_t l_369 = 1L;
        int64_t l_437[1];
        int32_t l_438[5][2][4] = {{{(-1L),(-1L),0x0E57AB40L,(-1L)},{0x14FB23BAL,0L,0x224FDA9CL,0x0E57AB40L}},{{(-1L),0L,0L,(-1L)},{0L,(-1L),0x14FB23BAL,(-1L)}},{{0L,0x14FB23BAL,0L,0x224FDA9CL},{(-1L),(-1L),0x224FDA9CL,0x224FDA9CL}},{{0x14FB23BAL,0x14FB23BAL,0x0E57AB40L,(-1L)},{(-1L),(-1L),0x0E57AB40L,(-1L)}},{{0x14FB23BAL,0L,0x224FDA9CL,0x0E57AB40L},{(-1L),0L,0L,(-1L)}}};
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_437[i] = 0xAB2FB22B9342A3F1LL;
        if ((safe_rshift_func_int16_t_s_s((l_288 |= (g_356 , 0L)), (((l_370 = (((safe_mul_func_int8_t_s_s(((l_369 = ((g_361[0] = (safe_rshift_func_uint16_t_u_s(p_17, 15))) < ((((l_368 = (l_367 = ((safe_mul_func_uint8_t_u_u((((((safe_mul_func_uint8_t_u_u((g_68[1] > g_356.f0), l_345)) , g_236) > l_366) ^ g_208.f3) ^ p_16), 0xDAL)) && g_183.f0))) > g_314) , p_18) , p_16))) | p_18), g_184[0].f3)) , 0x1BDBL) <= 0L)) && 0x1CL) > p_20))))
        { 
            int32_t l_375[3][4] = {{0L,0x9F08BEB2L,0L,0L},{0x9F08BEB2L,0x9F08BEB2L,0L,0x9F08BEB2L},{0x9F08BEB2L,0L,0L,0x9F08BEB2L}};
            uint32_t l_397 = 0xD5459226L;
            int i, j;
            g_110.f3 ^= ((safe_sub_func_uint32_t_u_u((((safe_mul_func_uint8_t_u_u((((l_375[2][2] = (l_369 = (0x87F21628L == (l_366 | p_17)))) >= (+p_20)) , g_276.f0), p_16)) && p_17) , g_208.f0), g_111.f1)) <= l_288);
            if ((((g_236 = (safe_add_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(65535UL, p_20)), (1L != ((safe_lshift_func_int16_t_s_s((p_20 , 0x055CL), l_383)) | 0xEBL))))) , 7UL) ^ l_369))
            { 
                uint8_t l_396 = 0x7AL;
                g_111.f3 |= ((1UL && (((safe_rshift_func_int8_t_s_u((safe_mod_func_uint8_t_u_u((safe_sub_func_int64_t_s_s((0L ^ g_95.f2), ((safe_mul_func_uint16_t_u_u((l_288 &= ((safe_add_func_int64_t_s_s(((safe_add_func_uint64_t_u_u(g_361[0], 0L)) < g_60), p_20)) && l_396)), 0x5C37L)) != l_396))), p_19)), p_20)) , l_375[2][2]) & p_19)) , l_397);
            }
            else
            { 
                g_110.f3 = ((0xE6F73BCEL ^ ((safe_mul_func_uint8_t_u_u(p_18, (g_400 , 0UL))) >= l_397)) , g_110.f2);
                l_375[1][0] = (4L == l_366);
            }
            if ((safe_lshift_func_int16_t_s_u((((++l_403[3]) || l_383) != (safe_rshift_func_uint16_t_u_s(g_356.f3, ((safe_mod_func_int16_t_s_s((0x7DL != ((~(safe_rshift_func_uint8_t_u_s((0xD039D2F9L & 4294967287UL), l_345))) , l_368)), 0x3947L)) < p_20)))), 11)))
            { 
                uint32_t l_420 = 0x68FA506FL;
                if (g_208.f0)
                    goto lbl_413;
                g_6 = (g_70[1] , (5UL >= 18446744073709551609UL));
                l_369 &= ((p_20 = (l_345 == ((safe_sub_func_uint64_t_u_u((safe_add_func_int64_t_s_s((0xFBL <= 0xCFL), ((safe_mul_func_int8_t_s_s((0x77478207L != 1L), 0x6CL)) > g_265.f2))), l_420)) , 1L))) , g_96.f2);
            }
            else
            { 
                uint64_t l_427 = 0x48BE70757D9CDD7CLL;
                int32_t l_429 = (-3L);
                l_375[2][2] = (safe_div_func_uint64_t_u_u(18446744073709551615UL, p_19));
                g_69.f3 &= ((((((l_375[0][1] , ((safe_lshift_func_int8_t_s_u((safe_mod_func_int32_t_s_s((((l_427 = p_20) > ((g_111.f3 < ((((g_428 , g_110.f3) > p_19) | p_17) ^ p_16)) <= p_18)) , p_19), 0x9939CF26L)), l_345)) != g_110.f1)) > l_429) > l_369) , g_37) , p_16) ^ p_17);
            }
        }
        else
        { 
            int64_t l_439 = 0x13CED05DD11A3A0CLL;
            int32_t l_440 = 0xE686AA94L;
            int32_t l_441 = (-1L);
            int32_t l_442 = 0xC0C592D1L;
            int32_t l_443[5] = {1L,1L,1L,1L,1L};
            int i;
            for (g_265.f3 = (-24); (g_265.f3 == 60); g_265.f3 = safe_add_func_int32_t_s_s(g_265.f3, 2))
            { 
                if (l_366)
                    goto lbl_413;
            }
            l_438[2][1][1] = ((l_366 , g_95.f1) > (safe_sub_func_uint8_t_u_u(l_434[0][1][2], (((((l_369 = l_369) , 0L) > l_437[0]) > 0UL) <= 7L))));
            g_446++;
        }
    }
    else
    { 
        uint8_t l_450 = 5UL;
        int32_t l_457 = 0xCEC235C9L;
        uint8_t l_461[2];
        int16_t l_464 = (-7L);
        int i;
        for (i = 0; i < 2; i++)
            l_461[i] = 2UL;
        l_288 = (g_70[1].f3 = (l_370 = ((((safe_unary_minus_func_int16_t_s(l_450)) , (safe_rshift_func_int8_t_s_s(0x0CL, 0))) <= g_208.f0) >= ((((safe_lshift_func_int16_t_s_u(((l_457 = (safe_sub_func_uint32_t_u_u((p_18 >= g_92), 1L))) | 1UL), 14)) , g_458) , 0xD1E4F2EB8970C0A1LL) , 0x6D66AD0CL))));
        for (g_5 = (-13); (g_5 < (-4)); g_5++)
        { 
            const int32_t l_463[4][4] = {{(-1L),1L,(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{0x381DB2D7L,(-1L),(-6L),(-1L)},{(-1L),1L,(-6L),(-6L)}};
            int i, j;
            g_69.f3 |= 0xE9A6A0F3L;
            for (g_110.f3 = 0; (g_110.f3 <= 3); g_110.f3 += 1)
            { 
                g_6 = (g_274.f2 && ((g_184[0].f3 = (((g_61 | (l_461[0] ^ ((safe_unary_minus_func_uint16_t_u((((l_463[0][2] ^ 0x84L) , g_5) , g_178[2][0][0]))) != p_20))) || l_464) , 0x090CE907L)) >= l_450));
            }
            for (g_110.f3 = (-19); (g_110.f3 >= 7); g_110.f3++)
            { 
                uint32_t l_471 = 3UL;
                l_471 = (safe_add_func_int16_t_s_s(l_450, (safe_add_func_int64_t_s_s(p_17, ((g_111 , (l_383 , g_74.f2)) & p_18)))));
                g_74.f3 = l_471;
            }
        }
        l_368 ^= g_238.f3;
    }
    return l_383;
}



static struct S0  func_25(const uint32_t  p_26, int8_t  p_27, uint8_t  p_28, uint32_t  p_29)
{ 
    int16_t l_105 = 1L;
    int32_t l_106 = 0xBB00C112L;
    int32_t l_168[2][4][1] = {{{0x07861EF6L},{0xC8BBA856L},{0x07861EF6L},{0xC8BBA856L}},{{0x07861EF6L},{0xC8BBA856L},{0x07861EF6L},{0xC8BBA856L}}};
    uint32_t l_205 = 1UL;
    int32_t l_228 = 0xD5DEC78EL;
    int32_t l_229 = 0xC2310836L;
    int8_t l_268 = (-10L);
    int i, j, k;
    if ((safe_mul_func_int8_t_s_s((safe_mod_func_int64_t_s_s(p_28, 0x63939075E3015D2CLL)), (safe_add_func_int64_t_s_s((l_106 = (g_10[3] > (safe_mul_func_int8_t_s_s(((l_105 | p_26) != 0x85ED16D0L), g_5)))), 0xCBDE39F7431CF52FLL)))))
    { 
        uint64_t l_122 = 0x794CA015B29D1CA7LL;
        int32_t l_123[2][5] = {{0xC7FB9E8BL,(-10L),0xC7FB9E8BL,(-10L),0xC7FB9E8BL},{0xC28DFD1FL,0xC28DFD1FL,0xC28DFD1FL,0xC28DFD1FL,0xC28DFD1FL}};
        int32_t l_153 = 0xD73AEC32L;
        uint64_t l_167 = 0xCA5F8AAA1069F5C4LL;
        uint16_t l_207 = 0UL;
        int i, j;
        for (p_27 = 0; (p_27 == 13); ++p_27)
        { 
            g_111 = (g_109[3] , g_110);
        }
        for (g_69.f3 = 3; (g_69.f3 >= 0); g_69.f3 -= 1)
        { 
            int32_t l_124 = 1L;
            int i;
            g_75.f3 = (safe_div_func_uint64_t_u_u((((l_124 = (safe_sub_func_uint16_t_u_u(0x97C6L, (((g_10[g_69.f3] | ((+(safe_mod_func_int8_t_s_s((+(safe_mod_func_int32_t_s_s(p_29, p_28))), l_122))) , l_123[1][3])) > l_123[0][1]) && (-8L))))) > p_28) , g_69.f1), l_106));
            for (l_122 = 0; (l_122 <= 3); l_122 += 1)
            { 
                g_95 = g_95;
            }
            for (g_111.f1 = 0; (g_111.f1 <= 3); g_111.f1 += 1)
            { 
                int i;
                g_110.f3 = (l_124 , ((safe_mod_func_int32_t_s_s((safe_rshift_func_int16_t_s_s(((l_124 = (safe_add_func_uint64_t_u_u((g_109[g_111.f1] , (1UL && (((g_75.f0 <= p_29) , 0x379CB2EEL) && g_70[1].f3))), 0xA389647ED555874CLL))) >= g_70[1].f3), g_37)), g_60)) == 0xCB49L));
                return g_131;
            }
        }
        if (((safe_mul_func_int8_t_s_s(0x3EL, ((((((safe_mod_func_uint64_t_u_u(((g_70[1].f1 = 0xCC173D2BL) | (safe_rshift_func_uint8_t_u_s(((((((((l_123[0][0] |= l_106) ^ (((safe_div_func_int64_t_s_s((((safe_mod_func_uint8_t_u_u(((l_153 &= ((safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((safe_div_func_uint64_t_u_u(((safe_unary_minus_func_int16_t_s(((safe_mul_func_uint16_t_u_u(0x5A3CL, (-5L))) < 0x7B545DD45CAFE66BLL))) && 0x1353L), g_60)), g_110.f2)), g_8)) == l_106)) | g_37), 7UL)) == g_60) != 0x5AB7803AL), l_122)) & p_26) < l_105)) | g_9) != 0L) > 0x678AA32F28BEF3D6LL) < (-2L)) <= 1UL) | p_27), 4))), l_122)) || p_27) , g_110.f1) != 1L) & l_122) < 1L))) || p_28))
        { 
            uint8_t l_157[2];
            int i;
            for (i = 0; i < 2; i++)
                l_157[i] = 2UL;
            l_123[1][0] = (safe_lshift_func_uint16_t_u_s((l_157[1] = (!(0x75L == 0x4AL))), 7));
        }
        else
        { 
            uint16_t l_160 = 0xE263L;
            int32_t l_174 = 0x1A96804CL;
            int32_t l_177[5][2][3] = {{{0x68D72065L,(-1L),0xF705CCF7L},{0L,0L,(-1L)}},{{0L,0L,0x477C2337L},{0x68D72065L,0L,0x68D72065L}},{{0x477C2337L,0L,0L},{(-1L),0L,0L}},{{0xF705CCF7L,(-1L),0x68D72065L},{0x7B8070DBL,0x7B8070DBL,0x477C2337L}},{{0xF705CCF7L,0x477C2337L,(-1L)},{(-1L),0x477C2337L,0xF705CCF7L}}};
            int i, j, k;
            if ((((safe_rshift_func_uint16_t_u_u(((l_160 <= (safe_add_func_uint16_t_u_u((0x1AC2CD0B6517299FLL > (safe_lshift_func_uint8_t_u_s(((l_106 = p_27) , g_69.f0), l_123[1][3]))), g_2))) == 6L), 4)) && l_160) != g_111.f3))
            { 
                int32_t l_165 = 1L;
                int32_t l_169 = (-7L);
                int32_t l_170 = 4L;
                int32_t l_171 = 0xCDC83B1EL;
                int32_t l_172 = 0x9A246CE1L;
                int32_t l_173 = (-10L);
                int32_t l_176 = 0xA6114F9EL;
                g_74.f3 = (((p_27 || l_165) <= ((((2UL >= (((l_106 ^= ((((safe_unary_minus_func_uint16_t_u((p_26 || 0UL))) , l_153) && 3UL) | g_5)) && l_167) , 0xCBD3L)) && l_160) == 0x6F6121F1L) < 0x15E2B98CD90F720CLL)) , 0x1FCA2756L);
                if (l_106)
                    goto lbl_182;
lbl_182:
                g_179++;
                g_184[0] = g_183;
            }
            else
            { 
                uint16_t l_191 = 0xB8ECL;
                int32_t l_206 = 0xDCCD6D88L;
                g_110.f3 ^= (((((((safe_mod_func_uint32_t_u_u((((l_106 &= ((l_168[0][0][0] = (g_178[2][3][0] = (safe_mod_func_int16_t_s_s((safe_add_func_int32_t_s_s(((l_191 | (l_177[1][0][0] ^= (safe_sub_func_uint32_t_u_u(l_174, (safe_sub_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((l_206 = (g_95.f0 | ((safe_div_func_int16_t_s_s((~((((((safe_lshift_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_s(l_122, 0)) >= 0xB3E3A31E12F6A2ACLL), p_28)) ^ 0UL) && p_29) & 0xCAC547049EDBDCEALL) & p_26) < l_167)), l_205)) , p_29))), 15)), p_28)))))) || g_184[0].f0), 0L)), l_105)))) <= 4UL)) && 0x67623DB1L) != 18446744073709551607UL), 0xDC8BCB83L)) , l_168[0][1][0]) | g_68[1]) , 0x864CEE9CL) , g_110.f1) ^ l_174) , l_207);
                g_208 = g_184[2];
                return g_184[0];
            }
            l_106 = (g_109[3].f0 ^ (l_168[0][0][0] = ((g_111.f1 | ((safe_unary_minus_func_int64_t_s((g_68[1] , ((((((0L > 0xC4L) > 3L) & p_28) && g_208.f0) != 2UL) , (-10L))))) != g_110.f1)) > l_168[1][3][0])));
        }
    }
    else
    { 
        int64_t l_212 = 4L;
        int32_t l_213 = 0xCBD4892DL;
        for (p_27 = 3; (p_27 >= 0); p_27 -= 1)
        { 
            l_213 = l_212;
        }
    }
    l_229 |= (g_70[1].f3 = ((+((safe_sub_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s((((l_106 = (l_228 &= (safe_sub_func_int64_t_s_s((0x9E5E0E0025C80A1DLL != (0x96L < (safe_add_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(l_205, (((((((l_168[0][0][0] = (g_227 ^= ((p_27 != 1L) | p_26))) , l_106) < (-1L)) < l_205) , 1UL) != 0xC2CF825CL) , g_208.f2))), 0xD204L)))), p_29)))) || 18446744073709551615UL) > g_111.f1), l_105)), 0xD9L)), p_29)) && l_106)) & 0x68B12120846C0F34LL));
    if ((((safe_sub_func_int32_t_s_s(((safe_add_func_uint16_t_u_u((((safe_div_func_int8_t_s_s((4294967295UL >= (g_236 != (l_229 , (safe_unary_minus_func_int16_t_s(0x16D7L))))), p_28)) > g_10[1]) , 1UL), p_28)) && g_9), 0UL)) == l_105) | 18446744073709551614UL))
    { 
        g_70[1].f3 = g_68[1];
        g_238 = g_69;
    }
    else
    { 
        int16_t l_239 = 1L;
        uint64_t l_240[3][2][5] = {{{5UL,0xB7CE8486667762DALL,5UL,5UL,0xB7CE8486667762DALL},{0xB7CE8486667762DALL,5UL,5UL,0xB7CE8486667762DALL,5UL}},{{0xB7CE8486667762DALL,0xB7CE8486667762DALL,0x596622A97DC5E8C6LL,0xB7CE8486667762DALL,0xB7CE8486667762DALL},{5UL,0xB7CE8486667762DALL,5UL,5UL,0xB7CE8486667762DALL}},{{0xB7CE8486667762DALL,5UL,5UL,0xB7CE8486667762DALL,5UL},{0xB7CE8486667762DALL,0xB7CE8486667762DALL,0x596622A97DC5E8C6LL,0xB7CE8486667762DALL,0xB7CE8486667762DALL}}};
        int32_t l_259 = 0xFE662637L;
        int32_t l_260 = 0L;
        int i, j, k;
        ++l_240[0][0][0];
        for (l_106 = (-14); (l_106 >= 9); l_106++)
        { 
            uint8_t l_258 = 9UL;
            int32_t l_269 = (-1L);
            g_70[1].f3 = (safe_lshift_func_int8_t_s_u(((p_28 >= (((safe_sub_func_uint8_t_u_u((l_168[0][0][0] = ((safe_add_func_uint8_t_u_u((l_260 = (((!((l_259 = (p_28 & ((safe_add_func_uint8_t_u_u(((safe_mod_func_int32_t_s_s((safe_mod_func_uint64_t_u_u((1UL && ((p_27 != g_70[1].f2) , l_258)), l_168[0][0][0])), (-2L))) != l_239), p_28)) < p_29))) | 0xABL)) == g_178[2][3][0]) != g_69.f3)), p_28)) , p_27)), g_184[0].f0)) ^ 2UL) != g_131.f0)) , g_183.f1), p_26));
            l_269 ^= (safe_lshift_func_uint8_t_u_u((l_258 , ((safe_sub_func_uint64_t_u_u((g_265 , (safe_sub_func_int16_t_s_s(((((l_268 |= g_74.f2) ^ p_26) , l_240[1][1][1]) & 1UL), 0x7EB9L))), p_28)) || 0x72B5989DL)), 7));
            if (((~l_259) > (!(safe_rshift_func_int8_t_s_u(l_269, 4)))))
            { 
                return g_274;
            }
            else
            { 
                g_276 = g_275;
            }
        }
    }
    return g_274;
}



static const uint32_t  func_30(int32_t  p_31, uint16_t  p_32, const uint64_t  p_33)
{ 
    uint8_t l_40[2][5][1];
    int32_t l_82 = 0x6F817EA5L;
    int32_t l_86 = 0xBDA1241BL;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
                l_40[i][j][k] = 0xCBL;
        }
    }
    if (((safe_add_func_uint64_t_u_u(l_40[1][0][0], ((safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(((safe_rshift_func_int16_t_s_u(((g_68[1] = (+(g_10[1] ^ ((safe_lshift_func_int8_t_s_s((safe_mod_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u((safe_lshift_func_uint8_t_u_s((--g_61), (safe_unary_minus_func_int16_t_s(l_40[1][0][0])))), (safe_mod_func_int16_t_s_s(((p_31 = (((g_5 ^= (+(((l_40[1][1][0] , 0x79L) || 0xBBL) , g_9))) >= 0xC76EL) != p_31)) > l_40[1][4][0]), 1L)))) , 0x6DL), p_32)) , p_32), 0x1AFD208DL)), l_40[1][0][0])) || g_9)))) || 0L), p_32)) , l_40[1][0][0]), l_40[1][0][0])), 0L)) != g_6))) & l_40[1][0][0]))
    { 
        int8_t l_73 = 2L;
        g_70[1] = g_69;
        l_73 = (((p_33 >= ((((((safe_mod_func_int16_t_s_s(((g_69.f2 <= (g_68[1] = p_33)) == p_31), p_31)) == g_37) > 4UL) , 2L) == 18446744073709551615UL) == g_37)) , p_32) , p_33);
        g_75 = g_74;
    }
    else
    { 
        int32_t l_90 = (-1L);
        int32_t l_91[2][2] = {{(-10L),(-10L)},{(-10L),(-10L)}};
        int i, j;
        for (g_69.f3 = 0; (g_69.f3 == (-15)); g_69.f3--)
        { 
            uint32_t l_87 = 1UL;
            for (g_61 = 0; (g_61 == 42); ++g_61)
            { 
                l_82 = (g_69.f0 >= (safe_mod_func_uint32_t_u_u(3UL, g_69.f3)));
            }
            for (p_32 = 24; (p_32 <= 31); ++p_32)
            { 
                int64_t l_85 = (-1L);
                if (l_85)
                    break;
                p_31 ^= 0x026E73BFL;
                ++l_87;
            }
        }
        ++g_92;
    }
    g_96 = g_95;
    return l_40[1][0][0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_9, "g_9", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_10[i], "g_10[i]", print_hash_value);

    }
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_68[i], "g_68[i]", print_hash_value);

    }
    transparent_crc(g_69.f0, "g_69.f0", print_hash_value);
    transparent_crc(g_69.f1, "g_69.f1", print_hash_value);
    transparent_crc(g_69.f2, "g_69.f2", print_hash_value);
    transparent_crc(g_69.f3, "g_69.f3", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_70[i].f0, "g_70[i].f0", print_hash_value);
        transparent_crc(g_70[i].f1, "g_70[i].f1", print_hash_value);
        transparent_crc(g_70[i].f2, "g_70[i].f2", print_hash_value);
        transparent_crc(g_70[i].f3, "g_70[i].f3", print_hash_value);

    }
    transparent_crc(g_74.f0, "g_74.f0", print_hash_value);
    transparent_crc(g_74.f1, "g_74.f1", print_hash_value);
    transparent_crc(g_74.f2, "g_74.f2", print_hash_value);
    transparent_crc(g_74.f3, "g_74.f3", print_hash_value);
    transparent_crc(g_75.f0, "g_75.f0", print_hash_value);
    transparent_crc(g_75.f1, "g_75.f1", print_hash_value);
    transparent_crc(g_75.f2, "g_75.f2", print_hash_value);
    transparent_crc(g_75.f3, "g_75.f3", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_95.f0, "g_95.f0", print_hash_value);
    transparent_crc(g_95.f1, "g_95.f1", print_hash_value);
    transparent_crc(g_95.f2, "g_95.f2", print_hash_value);
    transparent_crc(g_95.f3, "g_95.f3", print_hash_value);
    transparent_crc(g_96.f0, "g_96.f0", print_hash_value);
    transparent_crc(g_96.f1, "g_96.f1", print_hash_value);
    transparent_crc(g_96.f2, "g_96.f2", print_hash_value);
    transparent_crc(g_96.f3, "g_96.f3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_109[i].f0, "g_109[i].f0", print_hash_value);
        transparent_crc(g_109[i].f1, "g_109[i].f1", print_hash_value);

    }
    transparent_crc(g_110.f0, "g_110.f0", print_hash_value);
    transparent_crc(g_110.f1, "g_110.f1", print_hash_value);
    transparent_crc(g_110.f2, "g_110.f2", print_hash_value);
    transparent_crc(g_110.f3, "g_110.f3", print_hash_value);
    transparent_crc(g_111.f0, "g_111.f0", print_hash_value);
    transparent_crc(g_111.f1, "g_111.f1", print_hash_value);
    transparent_crc(g_111.f2, "g_111.f2", print_hash_value);
    transparent_crc(g_111.f3, "g_111.f3", print_hash_value);
    transparent_crc(g_131.f0, "g_131.f0", print_hash_value);
    transparent_crc(g_131.f1, "g_131.f1", print_hash_value);
    transparent_crc(g_131.f2, "g_131.f2", print_hash_value);
    transparent_crc(g_131.f3, "g_131.f3", print_hash_value);
    transparent_crc(g_175, "g_175", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_178[i][j][k], "g_178[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_179, "g_179", print_hash_value);
    transparent_crc(g_183.f0, "g_183.f0", print_hash_value);
    transparent_crc(g_183.f1, "g_183.f1", print_hash_value);
    transparent_crc(g_183.f2, "g_183.f2", print_hash_value);
    transparent_crc(g_183.f3, "g_183.f3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_184[i].f0, "g_184[i].f0", print_hash_value);
        transparent_crc(g_184[i].f1, "g_184[i].f1", print_hash_value);
        transparent_crc(g_184[i].f2, "g_184[i].f2", print_hash_value);
        transparent_crc(g_184[i].f3, "g_184[i].f3", print_hash_value);

    }
    transparent_crc(g_208.f0, "g_208.f0", print_hash_value);
    transparent_crc(g_208.f1, "g_208.f1", print_hash_value);
    transparent_crc(g_208.f2, "g_208.f2", print_hash_value);
    transparent_crc(g_208.f3, "g_208.f3", print_hash_value);
    transparent_crc(g_227, "g_227", print_hash_value);
    transparent_crc(g_236, "g_236", print_hash_value);
    transparent_crc(g_238.f0, "g_238.f0", print_hash_value);
    transparent_crc(g_238.f1, "g_238.f1", print_hash_value);
    transparent_crc(g_238.f2, "g_238.f2", print_hash_value);
    transparent_crc(g_238.f3, "g_238.f3", print_hash_value);
    transparent_crc(g_265.f0, "g_265.f0", print_hash_value);
    transparent_crc(g_265.f1, "g_265.f1", print_hash_value);
    transparent_crc(g_265.f2, "g_265.f2", print_hash_value);
    transparent_crc(g_265.f3, "g_265.f3", print_hash_value);
    transparent_crc(g_274.f0, "g_274.f0", print_hash_value);
    transparent_crc(g_274.f1, "g_274.f1", print_hash_value);
    transparent_crc(g_274.f2, "g_274.f2", print_hash_value);
    transparent_crc(g_274.f3, "g_274.f3", print_hash_value);
    transparent_crc(g_275.f0, "g_275.f0", print_hash_value);
    transparent_crc(g_275.f1, "g_275.f1", print_hash_value);
    transparent_crc(g_275.f2, "g_275.f2", print_hash_value);
    transparent_crc(g_275.f3, "g_275.f3", print_hash_value);
    transparent_crc(g_276.f0, "g_276.f0", print_hash_value);
    transparent_crc(g_276.f1, "g_276.f1", print_hash_value);
    transparent_crc(g_276.f2, "g_276.f2", print_hash_value);
    transparent_crc(g_276.f3, "g_276.f3", print_hash_value);
    transparent_crc(g_314, "g_314", print_hash_value);
    transparent_crc(g_356.f0, "g_356.f0", print_hash_value);
    transparent_crc(g_356.f1, "g_356.f1", print_hash_value);
    transparent_crc(g_356.f2, "g_356.f2", print_hash_value);
    transparent_crc(g_356.f3, "g_356.f3", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_361[i], "g_361[i]", print_hash_value);

    }
    transparent_crc(g_400.f0, "g_400.f0", print_hash_value);
    transparent_crc(g_400.f1, "g_400.f1", print_hash_value);
    transparent_crc(g_428.f0, "g_428.f0", print_hash_value);
    transparent_crc(g_428.f1, "g_428.f1", print_hash_value);
    transparent_crc(g_444, "g_444", print_hash_value);
    transparent_crc(g_445, "g_445", print_hash_value);
    transparent_crc(g_446, "g_446", print_hash_value);
    transparent_crc(g_458.f0, "g_458.f0", print_hash_value);
    transparent_crc(g_458.f1, "g_458.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_472[i].f0, "g_472[i].f0", print_hash_value);
        transparent_crc(g_472[i].f1, "g_472[i].f1", print_hash_value);

    }
    transparent_crc(g_506.f0, "g_506.f0", print_hash_value);
    transparent_crc(g_506.f1, "g_506.f1", print_hash_value);
    transparent_crc(g_506.f2, "g_506.f2", print_hash_value);
    transparent_crc(g_506.f3, "g_506.f3", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
