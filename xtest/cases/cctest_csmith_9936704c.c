// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_9936704c.c --- cctest case csmith_9936704c (csmith seed 2570481740)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x422e09e4 */
/* @exp_ticks 0x1164 */
/* @sim_err 3.95 */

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

// Options:   -s 2570481740 -o /tmp/csmith_gen_lh5kspd9/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   int8_t  f1;
   const int64_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   volatile uint16_t  f0;
   volatile int32_t  f1;
   struct S0  f2;
   const int32_t  f3;
   volatile uint16_t  f4;
   volatile int32_t  f5;
};
#pragma pack(pop)

union U4 {
   struct S2  f0;
};


static volatile int32_t g_2 = (-6L);
static volatile int32_t g_3 = (-1L);
static volatile int32_t g_4[1] = {0x1F07B4BCL};
static int32_t g_5 = 0x3B7BEDEDL;
static int32_t g_10[3][5][4] = {{{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L}},{{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L}},{{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L}}};
static int32_t g_13 = 0L;
static uint32_t g_40 = 0x85D06F62L;
static uint16_t g_55 = 0xDB5CL;
static int32_t g_62 = 0x44E93343L;
static int32_t g_64 = 0x27FB601BL;
static int8_t g_65 = 0x29L;
static int32_t g_106 = 0x4024FFAFL;
static uint16_t g_108[1][2][4] = {{{0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL}}};
static int8_t g_161 = 0L;
static int32_t g_180 = 0x62B2D3F7L;
static uint64_t g_181 = 0x33A2A3A725CFA702LL;
static volatile union U4 g_197 = {{4UL,0x5FBC085BL,{0x0B686D89L,0L,-1L},0xF5E48977L,0UL,-1L}};
static uint8_t g_198 = 248UL;
static volatile union U4 g_219 = {{0xE5C0L,0xC78AF0DFL,{0x19A3497EL,0x1FL,7L},0x2D24EA24L,0x4EC0L,0x7275D6FBL}};
static int8_t g_220 = 0xACL;



static int16_t  func_1(void);
static int8_t  func_30(uint32_t  p_31, const struct S0  p_32);
static const struct S0  func_33(int32_t  p_34, int32_t  p_35, uint64_t  p_36);
static uint8_t  func_43(uint32_t  p_44);




static int16_t  func_1(void)
{ 
    uint8_t l_184 = 0UL;
    int32_t l_185 = 0xC3B9D746L;
    for (g_5 = 0; (g_5 > (-21)); g_5 = safe_sub_func_int16_t_s_s(g_5, 3))
    { 
        return g_4[0];
    }
    for (g_5 = 0; (g_5 < 10); ++g_5)
    { 
        uint64_t l_186 = 18446744073709551614UL;
        int32_t l_207[2][5] = {{7L,0x7A455DDAL,7L,0x7A455DDAL,7L},{0x6276A10CL,0x6276A10CL,0x6276A10CL,0x6276A10CL,0x6276A10CL}};
        int32_t l_235 = 0L;
        int i, j;
        for (g_10[2][1][3] = 0; (g_10[2][1][3] <= 23); g_10[2][1][3] = safe_add_func_int16_t_s_s(g_10[2][1][3], 2))
        { 
            uint32_t l_21 = 1UL;
            int32_t l_39 = 0x63E91CB6L;
            if (g_2)
                break;
            for (g_13 = (-1); (g_13 >= (-20)); g_13 = safe_sub_func_uint16_t_u_u(g_13, 8))
            { 
                int32_t l_16 = 0xB6F9B691L;
                l_185 = ((l_16 | (safe_div_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u((l_21++), 11)), (g_4[0] & (safe_mul_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u((func_30(g_10[2][1][3], func_33(((g_40 = (safe_rshift_func_uint8_t_u_u((l_39 | (-9L)), g_10[0][2][2]))) == g_10[2][4][1]), l_39, g_10[1][0][3])) , l_39), g_5)), l_184)), 249UL)))))) ^ l_39);
                return l_39;
            }
        }
        if (l_186)
        { 
            uint32_t l_205[5][5][5] = {{{0x3EEACEA0L,6UL,4UL,0x2C952AE4L,0x3EEACEA0L},{0x7604D3D9L,18446744073709551609UL,18446744073709551609UL,0x7604D3D9L,0x389E0A6EL},{9UL,0x2C952AE4L,9UL,0x54255659L,9UL},{0x7604D3D9L,0xDAE69F5BL,0x0EBD88DAL,18446744073709551609UL,1UL},{0x3EEACEA0L,0x54255659L,0x9044EA99L,0x54255659L,0x3EEACEA0L}},{{0x389E0A6EL,18446744073709551615UL,5UL,0x7604D3D9L,0xDAE69F5BL},{9UL,0x54255659L,9UL,0x2C952AE4L,9UL},{1UL,0xDAE69F5BL,18446744073709551615UL,18446744073709551615UL,0xDAE69F5BL},{0x3EEACEA0L,0x2C952AE4L,4UL,6UL,0x3EEACEA0L},{0xDAE69F5BL,18446744073709551609UL,18446744073709551615UL,0x7604D3D9L,1UL}},{{9UL,6UL,9UL,18446744073709551614UL,9UL},{0xDAE69F5BL,0xDAE69F5BL,5UL,18446744073709551609UL,0x389E0A6EL},{0x3EEACEA0L,18446744073709551614UL,0x9044EA99L,18446744073709551614UL,0x3EEACEA0L},{1UL,18446744073709551615UL,0x0EBD88DAL,0x7604D3D9L,0x7604D3D9L},{9UL,18446744073709551614UL,9UL,6UL,9UL}},{{0x389E0A6EL,0xDAE69F5BL,18446744073709551609UL,18446744073709551615UL,0x7604D3D9L},{0x3EEACEA0L,6UL,4UL,0x2C952AE4L,0x3EEACEA0L},{0x7604D3D9L,18446744073709551609UL,18446744073709551609UL,0x7604D3D9L,0x389E0A6EL},{9UL,0x2C952AE4L,9UL,0x54255659L,9UL},{0x7604D3D9L,0xDAE69F5BL,0x0EBD88DAL,18446744073709551609UL,1UL}},{{0x3EEACEA0L,0x54255659L,0x9044EA99L,0x54255659L,0x3EEACEA0L},{0x389E0A6EL,18446744073709551615UL,5UL,0x7604D3D9L,0xDAE69F5BL},{9UL,0x54255659L,9UL,0x2C952AE4L,9UL},{1UL,0xDAE69F5BL,18446744073709551615UL,18446744073709551615UL,0xDAE69F5BL},{0x3EEACEA0L,0x2C952AE4L,4UL,6UL,0x3EEACEA0L}}};
            int32_t l_206 = (-1L);
            int i, j, k;
            for (g_40 = 0; (g_40 < 28); ++g_40)
            { 
                return g_62;
            }
            l_207[1][1] ^= (l_206 = (l_184 && (safe_div_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u((g_40--), (g_197 , g_198))), (safe_div_func_int32_t_s_s((((((safe_div_func_uint32_t_u_u((((safe_sub_func_uint64_t_u_u(18446744073709551615UL, 0L)) < 4294967290UL) || l_185), 0xB3C0A783L)) > g_108[0][0][0]) && 0x2935077A8CD555FCLL) == g_55) != 65526UL), 0x83C1FD70L)))) && l_184), l_205[1][3][4]))));
        }
        else
        { 
            int16_t l_212 = 0L;
            uint8_t l_234[5][5] = {{0x16L,0x16L,0UL,0xBDL,0UL},{0x16L,0x16L,0UL,0xBDL,0UL},{0x16L,0x16L,0UL,0xBDL,0UL},{0x16L,0x16L,0UL,0xBDL,0UL},{0x16L,0x16L,0UL,0xBDL,0UL}};
            uint16_t l_238[4];
            int i, j;
            for (i = 0; i < 4; i++)
                l_238[i] = 1UL;
            if ((0x48L && (g_198 &= (((safe_sub_func_int32_t_s_s(8L, (l_212 & ((safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s((((safe_lshift_func_uint16_t_u_u((g_219 , l_185), g_180)) & 8UL) , l_207[1][4]), l_207[1][4])), 1UL)) != l_212)))) | 9L) == g_180))))
            { 
                g_220 = (g_197.f0.f2.f1 < (-5L));
            }
            else
            { 
                int16_t l_231 = 0L;
                g_4[0] = 1L;
                g_219.f0.f5 = (((safe_mod_func_uint32_t_u_u(((l_235 &= (safe_mod_func_int64_t_s_s(l_186, (0xDCA30394C6079C38LL || (safe_mul_func_uint8_t_u_u((safe_div_func_int16_t_s_s((safe_mod_func_int32_t_s_s(((l_231 = l_207[1][1]) , (l_207[1][1] |= ((safe_rshift_func_int16_t_s_u(((l_185 | l_212) > 0UL), l_212)) == l_234[0][2]))), g_219.f0.f1)), g_13)), l_184)))))) & 0x5C5DEAE1B71C95E9LL), g_161)) && l_231) <= 0x46C75788L);
                g_10[2][3][1] ^= ((safe_mul_func_uint16_t_u_u(((l_185 = (l_212 > (((0x82479E72L & (((l_184 & g_197.f0.f2.f2) == 8L) , g_219.f0.f2.f0)) , 0UL) & 0x7F3D353FL))) < l_238[2]), g_106)) || g_181);
            }
        }
    }
    l_185 = ((g_65 , (l_185 , (safe_rshift_func_uint16_t_u_u((g_108[0][0][0] = l_184), 6)))) , l_185);
    return g_197.f0.f5;
}



static int8_t  func_30(uint32_t  p_31, const struct S0  p_32)
{ 
    struct S0 l_167 = {1UL,8L,1L};
    int32_t l_177 = 0x730FBAA5L;
    int32_t l_178[5];
    int8_t l_179 = (-1L);
    int i;
    for (i = 0; i < 5; i++)
        l_178[i] = 0x1A485326L;
    for (p_31 = 0; (p_31 <= 0); p_31 += 1)
    { 
        g_62 = (l_167 , 8L);
        if (l_167.f1)
            continue;
        for (g_62 = 0; (g_62 >= 0); g_62 -= 1)
        { 
            uint32_t l_176[5][4] = {{0UL,0UL,0x9C081A07L,0x959C9A88L},{5UL,6UL,5UL,0x9C081A07L},{0x959C9A88L,5UL,5UL,0x959C9A88L},{0x9C081A07L,5UL,6UL,5UL},{5UL,0UL,6UL,6UL}};
            int i, j;
            l_176[3][0] = (safe_mul_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u(l_167.f1, p_32.f1)) >= 5L), (safe_mul_func_int16_t_s_s(((safe_mod_func_uint16_t_u_u(0UL, p_32.f0)) > 0xB2BBL), g_108[0][0][0]))));
            for (g_106 = 0; (g_106 <= 0); g_106 += 1)
            { 
                int i, j, k;
                if (g_108[g_106][(g_106 + 1)][(g_106 + 3)])
                    break;
            }
        }
    }
    g_181--;
    l_178[3] = (g_40 , ((l_177 <= (g_181 = (l_178[3] | 0xA5L))) | l_179));
    return l_178[3];
}



static const struct S0  func_33(int32_t  p_34, int32_t  p_35, uint64_t  p_36)
{ 
    int16_t l_155 = 0x0BCDL;
    int32_t l_156 = 0L;
    const struct S0 l_166 = {0UL,-10L,-1L};
    if ((((safe_lshift_func_uint8_t_u_u(func_43(g_40), (((((l_155 = p_34) , ((l_156 &= (g_13 , 0x2332C83D21EB9114LL)) , g_5)) || l_156) <= g_40) , g_10[2][3][1]))) > g_10[2][1][3]) , p_36))
    { 
        const struct S0 l_162 = {4294967292UL,-7L,0x3C507C2273286A6ELL};
        g_62 &= 1L;
        g_62 = (safe_sub_func_int32_t_s_s(g_62, (safe_div_func_int32_t_s_s(p_35, (g_161 &= (l_155 <= p_35))))));
        return l_162;
    }
    else
    { 
        int16_t l_165 = (-1L);
        p_35 = (l_165 &= ((g_161 && (++g_40)) , l_156));
    }
    return l_166;
}



static uint8_t  func_43(uint32_t  p_44)
{ 
    uint8_t l_45[1];
    int64_t l_56[4][1];
    int32_t l_57 = (-1L);
    struct S0 l_58 = {1UL,0L,0x676E3B61EA52FA57LL};
    uint64_t l_61 = 0UL;
    int32_t l_63 = 0x5490A9DAL;
    int32_t l_66 = 0x5B212F01L;
    int32_t l_67 = 1L;
    uint64_t l_77 = 18446744073709551615UL;
    int i, j;
    for (i = 0; i < 1; i++)
        l_45[i] = 247UL;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_56[i][j] = 1L;
    }
    l_45[0]++;
    l_57 = (((safe_sub_func_int8_t_s_s((-1L), (safe_lshift_func_uint16_t_u_s((0xBFBC35CFL | (((((~((safe_mod_func_uint8_t_u_u((g_40 < (g_55 = (((((l_45[0] , g_13) || (-8L)) , g_5) , (-1L)) == p_44))), l_45[0])) != g_10[2][0][0])) >= l_56[0][0]) > 9UL) | g_10[2][1][3]) == 0xD48A24E2L)), 8)))) || g_40) < 0UL);
    if (((0x624E194EL >= ((((((l_63 = (((g_62 |= (l_57 &= ((l_58 , l_45[0]) & (((safe_sub_func_int64_t_s_s((((0xA01DC0BFL & p_44) < l_45[0]) ^ g_13), g_5)) | l_61) ^ p_44)))) , l_58.f2) & g_10[1][1][0])) || 0x1DL) , (-4L)) == 0xC8A1L) || p_44) , l_56[0][0])) && g_10[2][1][3]))
    { 
        uint64_t l_68 = 0xB84767EE7A741179LL;
        l_68++;
        if ((g_62 = ((safe_lshift_func_uint16_t_u_s((safe_div_func_int32_t_s_s(((safe_div_func_uint8_t_u_u(l_68, l_68)) && (((((l_77 = l_68) , ((safe_div_func_int16_t_s_s(0xE0D0L, p_44)) | 0x2C906C22AA1FE0AFLL)) , g_10[2][1][3]) == g_13) | l_67)), 4294967290UL)), 9)) , l_45[0])))
        { 
            if (((0L | (safe_mul_func_uint8_t_u_u(((-9L) | (safe_mod_func_int64_t_s_s(0xED5A8D4E4AF0E761LL, ((l_58.f1 , p_44) , p_44)))), 0x33L))) ^ g_13))
            { 
                return g_65;
            }
            else
            { 
                return g_65;
            }
        }
        else
        { 
            g_62 ^= p_44;
            for (l_57 = 0; (l_57 >= 0); l_57 -= 1)
            { 
                uint16_t l_86 = 65532UL;
                int i;
                g_62 &= (safe_sub_func_uint32_t_u_u(l_45[l_57], l_86));
            }
            g_62 = g_13;
        }
        g_62 = (g_64 , (safe_sub_func_uint32_t_u_u(l_63, (-1L))));
    }
    else
    { 
        uint32_t l_96 = 9UL;
        int32_t l_126 = 0x135D840CL;
        int8_t l_154 = 0L;
        for (l_77 = 7; (l_77 > 60); l_77++)
        { 
            int64_t l_107 = 0x23B5E53D9B4DC16DLL;
            uint64_t l_111 = 0xE03596026DF2D4CELL;
            int32_t l_133 = 0x74949FC4L;
            int32_t l_143[4];
            int i;
            for (i = 0; i < 4; i++)
                l_143[i] = (-1L);
            for (l_63 = (-3); (l_63 < 26); l_63 = safe_add_func_uint8_t_u_u(l_63, 5))
            { 
                uint16_t l_105[3][2][2] = {{{0UL,0xD5F2L},{0xD5F2L,0UL}},{{0xD5F2L,0xD5F2L},{0UL,0xD5F2L}},{{0xD5F2L,0UL},{0xD5F2L,0xD5F2L}}};
                int i, j, k;
                l_66 = (!(safe_sub_func_uint16_t_u_u((l_96 <= 0UL), (((safe_mul_func_uint8_t_u_u(((p_44 = (((safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(l_105[0][1][0], (++g_108[0][0][0]))), 6)) <= ((g_62 = (l_111 = l_105[2][1][0])) <= l_105[2][1][1])) != g_5)) && p_44), 0xB6L)) <= l_105[2][1][0]) , p_44))));
                l_126 = (safe_add_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(((safe_mod_func_uint16_t_u_u(l_111, l_67)) , (safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(0xA3ACL, ((safe_mul_func_int8_t_s_s(0x96L, 2L)) == p_44))), l_105[0][1][0]))), 0)), p_44)) < g_108[0][0][3]), (-2L)));
            }
            if (((((safe_mul_func_int16_t_s_s((((safe_mul_func_int8_t_s_s((safe_add_func_int8_t_s_s(0xBCL, (l_133 = l_61))), (safe_rshift_func_int8_t_s_u((-5L), 7)))) <= (safe_lshift_func_int16_t_s_u((safe_lshift_func_int8_t_s_s((l_126 < 0x347D9254FF34EAFFLL), 5)), 1))) >= g_62), g_62)) < g_5) ^ g_40) & l_96))
            { 
                uint64_t l_140 = 0xBB1B1B7DE0C38572LL;
                l_140++;
                if (l_143[2])
                    break;
            }
            else
            { 
                l_66 ^= (safe_mod_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(((((((((safe_sub_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((((l_111 || (0xEBL == (0x8600L == ((safe_div_func_int8_t_s_s((g_65 = 0x3AL), g_10[2][1][3])) == l_96)))) < l_77) > l_143[2]), g_106)), g_10[2][1][3])) || p_44) <= l_77) && l_154) , 0L) | (-1L)) >= p_44) > p_44), 0x5EL)) | 0x6A24D72531C418A4LL), g_108[0][0][2]));
            }
        }
    }
    return p_44;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_4[i], "g_4[i]", print_hash_value);

    }
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_10[i][j][k], "g_10[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_108[i][j][k], "g_108[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_161, "g_161", print_hash_value);
    transparent_crc(g_180, "g_180", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    transparent_crc(g_197.f0.f0, "g_197.f0.f0", print_hash_value);
    transparent_crc(g_197.f0.f1, "g_197.f0.f1", print_hash_value);
    transparent_crc(g_197.f0.f2.f0, "g_197.f0.f2.f0", print_hash_value);
    transparent_crc(g_197.f0.f2.f1, "g_197.f0.f2.f1", print_hash_value);
    transparent_crc(g_197.f0.f2.f2, "g_197.f0.f2.f2", print_hash_value);
    transparent_crc(g_197.f0.f3, "g_197.f0.f3", print_hash_value);
    transparent_crc(g_197.f0.f4, "g_197.f0.f4", print_hash_value);
    transparent_crc(g_197.f0.f5, "g_197.f0.f5", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    transparent_crc(g_219.f0.f0, "g_219.f0.f0", print_hash_value);
    transparent_crc(g_219.f0.f1, "g_219.f0.f1", print_hash_value);
    transparent_crc(g_219.f0.f2.f0, "g_219.f0.f2.f0", print_hash_value);
    transparent_crc(g_219.f0.f2.f1, "g_219.f0.f2.f1", print_hash_value);
    transparent_crc(g_219.f0.f2.f2, "g_219.f0.f2.f2", print_hash_value);
    transparent_crc(g_219.f0.f3, "g_219.f0.f3", print_hash_value);
    transparent_crc(g_219.f0.f4, "g_219.f0.f4", print_hash_value);
    transparent_crc(g_219.f0.f5, "g_219.f0.f5", print_hash_value);
    transparent_crc(g_220, "g_220", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
