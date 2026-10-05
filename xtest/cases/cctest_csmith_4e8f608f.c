// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4e8f608f.c --- cctest case csmith_4e8f608f (csmith seed 1318019215)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6b3496c6 */
/* @exp_ticks 0x1331 */
/* @sim_err 3.61 */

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

// Options:   -s 1318019215 -o /tmp/csmith_gen_8rm5p73p/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   uint16_t  f0;
   uint32_t  f1;
   uint64_t  f2;
};


static int32_t g_3 = 1L;
static int64_t g_5 = (-8L);
static uint32_t g_9 = 0x106EC6E5L;
static int64_t g_19 = 0x9A2F3817D1DC6B79LL;
static uint32_t g_25 = 0x55EEC80FL;
static uint32_t *g_24 = &g_25;
static union U0 g_26[5][5] = {{{0x8D92L},{0xB91EL},{0xB91EL},{0x8D92L},{0x8D92L}},{{3UL},{0x9066L},{3UL},{0x9066L},{3UL}},{{0x8D92L},{0x8D92L},{0xB91EL},{0xB91EL},{0x8D92L}},{{0xB9C6L},{0x9066L},{0xB9C6L},{0x9066L},{0xB9C6L}},{{0x8D92L},{0xB91EL},{0xB91EL},{0x8D92L},{0x8D92L}}};
static int32_t g_34 = (-4L);
static int16_t g_60 = 0x09EFL;
static int32_t *g_81[1][4] = {{&g_34,&g_34,&g_34,&g_34}};
static int64_t g_85 = 1L;
static uint32_t g_89 = 0xC288D6F1L;
static const int16_t g_140 = 0L;
static const int16_t g_142 = 5L;
static const int16_t *g_141 = &g_142;
static uint32_t g_171[6][2] = {{0UL,0xB22F3601L},{0UL,0UL},{0xB22F3601L,0UL},{0UL,0xB22F3601L},{0UL,0UL},{0xB22F3601L,0UL}};
static uint8_t g_189 = 3UL;
static int8_t g_230 = 0xADL;
static int8_t *g_229 = &g_230;
static int8_t **g_228 = &g_229;
static int8_t *** volatile g_227 = &g_228;
static const int8_t g_326 = 0x7EL;
static uint64_t *g_355 = (void*)0;
static int16_t * const g_429 = (void*)0;
static int16_t * const *g_428 = &g_429;
static union U0 ** volatile g_445 = (void*)0;
static union U0 *g_447 = &g_26[4][2];
static union U0 ** volatile g_446 = &g_447;
static volatile int8_t g_494 = 3L;
static int32_t g_563 = (-8L);
static int32_t *g_562 = &g_563;
static uint16_t g_599 = 65532UL;
static uint8_t *g_607[1] = {&g_189};
static union U0 g_612[1] = {{0xF732L}};
static uint32_t g_613[3] = {0UL,0UL,0UL};
static const uint32_t *g_650 = (void*)0;
static const int16_t **g_671[1] = {&g_141};
static int16_t g_700 = 3L;
static int64_t *g_740 = &g_19;
static int64_t **g_739 = &g_740;
static uint32_t g_758 = 0xAF660618L;
static uint8_t g_852 = 1UL;
static int8_t g_899[5][1] = {{0xBBL},{0xBBL},{0xBBL},{0xBBL},{0xBBL}};
static uint16_t g_902 = 0x504EL;
static int32_t ** const  volatile g_949 = &g_81[0][0];
static volatile uint8_t g_960 = 0x09L;
static int32_t **g_963 = &g_81[0][2];
static int32_t g_1034 = 0x699E46E4L;
static int32_t * volatile g_1033 = &g_1034;
static uint32_t g_1071 = 18446744073709551615UL;
static const int32_t *g_1074 = &g_34;
static const int32_t ** volatile g_1073[5][6] = {{&g_1074,&g_1074,&g_1074,&g_1074,&g_1074,&g_1074},{&g_1074,&g_1074,&g_1074,&g_1074,&g_1074,&g_1074},{&g_1074,&g_1074,&g_1074,&g_1074,&g_1074,&g_1074},{&g_1074,&g_1074,&g_1074,&g_1074,&g_1074,&g_1074},{&g_1074,&g_1074,&g_1074,&g_1074,&g_1074,&g_1074}};
static uint32_t g_1076 = 0xC39545D4L;
static int16_t *g_1103 = &g_700;
static int16_t **g_1102 = &g_1103;
static volatile uint64_t g_1107[6][2] = {{1UL,1UL},{1UL,1UL},{1UL,1UL},{1UL,1UL},{1UL,1UL},{1UL,1UL}};
static int32_t ** volatile g_1113[1][5][5] = {{{&g_81[0][2],&g_81[0][2],&g_81[0][2],&g_81[0][2],&g_81[0][2]},{&g_81[0][2],&g_81[0][2],&g_81[0][2],&g_81[0][2],&g_81[0][2]},{&g_81[0][2],&g_81[0][2],&g_81[0][2],&g_81[0][2],&g_81[0][2]},{&g_81[0][2],&g_81[0][2],&g_81[0][2],&g_81[0][2],&g_81[0][2]},{&g_81[0][2],&g_81[0][2],&g_81[0][2],&g_81[0][2],&g_81[0][2]}}};
static union U0 ** volatile g_1139[1][3][1] = {{{&g_447},{&g_447},{&g_447}}};
static int32_t ** volatile g_1141 = (void*)0;
static const int32_t g_1266 = (-2L);
static int32_t ** volatile g_1306[3][7] = {{&g_81[0][2],&g_81[0][2],&g_81[0][2],&g_81[0][2],(void*)0,&g_81[0][2],&g_81[0][2]},{&g_81[0][2],&g_81[0][2],&g_81[0][1],&g_81[0][2],&g_81[0][1],&g_81[0][2],&g_81[0][2]},{(void*)0,&g_81[0][2],&g_81[0][2],&g_81[0][2],(void*)0,(void*)0,&g_81[0][2]}};
static int32_t ** volatile g_1399 = &g_81[0][2];
static int32_t * volatile g_1471 = &g_34;
static int32_t * volatile g_1473 = (void*)0;
static int32_t g_1487[2][6][2] = {{{0xAC8C0BCEL,0x8B521144L},{0xAC8C0BCEL,0xAC8C0BCEL},{0x8B521144L,0xAC8C0BCEL},{0xAC8C0BCEL,0x8B521144L},{0xAC8C0BCEL,0xAC8C0BCEL},{0x8B521144L,0xAC8C0BCEL}},{{0xAC8C0BCEL,0x8B521144L},{0xAC8C0BCEL,0xAC8C0BCEL},{0x8B521144L,0xAC8C0BCEL},{0xAC8C0BCEL,0x8B521144L},{0xAC8C0BCEL,0xAC8C0BCEL},{0x8B521144L,0xAC8C0BCEL}}};
static uint64_t g_1500 = 18446744073709551609UL;
static const int32_t ** volatile g_1511 = &g_1074;
static int32_t *g_1516 = &g_3;
static int32_t ** volatile g_1515[3][6][4] = {{{&g_1516,&g_1516,&g_1516,&g_1516},{&g_1516,(void*)0,&g_1516,&g_1516},{(void*)0,&g_1516,(void*)0,(void*)0},{(void*)0,&g_1516,&g_1516,(void*)0},{&g_1516,&g_1516,&g_1516,&g_1516},{&g_1516,(void*)0,&g_1516,&g_1516}},{{(void*)0,&g_1516,&g_1516,(void*)0},{&g_1516,&g_1516,&g_1516,&g_1516},{(void*)0,(void*)0,&g_1516,(void*)0},{&g_1516,(void*)0,&g_1516,(void*)0},{&g_1516,(void*)0,&g_1516,&g_1516},{(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,&g_1516,(void*)0},{&g_1516,(void*)0,&g_1516,&g_1516},{&g_1516,&g_1516,(void*)0,(void*)0},{&g_1516,&g_1516,&g_1516,&g_1516},{&g_1516,(void*)0,&g_1516,&g_1516},{(void*)0,&g_1516,&g_1516,(void*)0}}};
static int32_t ** const  volatile g_1517 = &g_1516;
static int16_t ***g_1556 = (void*)0;
static int16_t ****g_1555 = &g_1556;
static volatile uint32_t g_1581 = 0xF987C258L;
static uint32_t g_1635 = 18446744073709551613UL;
static union U0 ** volatile g_1679 = (void*)0;
static uint32_t *g_1852 = (void*)0;
static uint32_t **g_1851 = &g_1852;
static uint32_t ***g_1850 = &g_1851;
static const int8_t * volatile ****g_1870 = (void*)0;
static int8_t ***g_1873 = &g_228;
static int8_t ****g_1872 = &g_1873;
static int8_t *****g_1871 = &g_1872;
static uint32_t * const *g_1879 = (void*)0;
static uint32_t * const **g_1878[5][6] = {{&g_1879,&g_1879,(void*)0,(void*)0,(void*)0,&g_1879},{(void*)0,&g_1879,(void*)0,(void*)0,&g_1879,(void*)0},{&g_1879,(void*)0,(void*)0,(void*)0,&g_1879,&g_1879},{&g_1879,(void*)0,(void*)0,&g_1879,&g_1879,&g_1879},{&g_1879,&g_1879,&g_1879,(void*)0,(void*)0,&g_1879}};
static const int32_t ** volatile g_1882 = &g_1074;
static volatile int32_t *g_1898 = (void*)0;
static volatile int32_t **g_1897 = &g_1898;
static volatile int32_t ***g_1896 = &g_1897;
static volatile int32_t **** volatile g_1895[7] = {&g_1896,&g_1896,&g_1896,&g_1896,&g_1896,&g_1896,&g_1896};
static union U0 ** volatile g_1915 = &g_447;
static int32_t ***g_1933 = &g_963;
static int32_t ****g_1932[2] = {&g_1933,&g_1933};
static int32_t ***** volatile g_1931 = &g_1932[0];
static int32_t * volatile * volatile * volatile g_2034[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
static volatile int32_t g_2052 = (-9L);
static uint32_t g_2260 = 18446744073709551611UL;
static int16_t g_2280 = 7L;
static uint8_t * volatile * volatile *g_2303 = (void*)0;
static const union U0 g_2320 = {0x79A0L};
static const union U0 *g_2321 = (void*)0;
static volatile int32_t * volatile *g_2334 = &g_1898;
static volatile int32_t * volatile * const  volatile *g_2333 = &g_2334;
static int32_t * volatile g_2373 = &g_34;
static int32_t ***g_2379 = &g_963;
static volatile int32_t g_2466 = 0x76CB069BL;
static int64_t *g_2570 = &g_5;



static uint16_t  func_1(void);
static uint32_t  func_10(int32_t  p_11);
static int64_t * func_20(uint32_t * p_21, const int32_t  p_22, int16_t  p_23);
static int64_t  func_43(uint16_t * p_44);
static uint16_t * func_45(int64_t * p_46, const int8_t  p_47, const uint64_t  p_48, uint32_t  p_49, int32_t * const  p_50);
static uint16_t  func_62(int64_t * p_63, int64_t  p_64, int16_t * p_65, const uint32_t * const  p_66, int32_t  p_67);
static int64_t * func_68(int8_t  p_69, int64_t  p_70);
static int16_t * func_73(const int16_t  p_74);




static uint16_t  func_1(void)
{ 
    int32_t *l_2 = &g_3;
    int64_t *l_4 = &g_5;
    uint32_t *l_8 = &g_9;
    int16_t l_12 = (-1L);
    int32_t l_2475 = (-2L);
    uint8_t l_2484 = 0x3CL;
    const uint64_t l_2485 = 1UL;
    int8_t **l_2497[7][5] = {{&g_229,&g_229,&g_229,&g_229,&g_229},{&g_229,&g_229,&g_229,&g_229,&g_229},{&g_229,&g_229,(void*)0,&g_229,&g_229},{&g_229,&g_229,(void*)0,&g_229,(void*)0},{&g_229,&g_229,&g_229,&g_229,&g_229},{&g_229,&g_229,&g_229,&g_229,&g_229},{&g_229,&g_229,&g_229,&g_229,&g_229}};
    int32_t l_2499 = 0x4DFB85BAL;
    const uint32_t l_2514[6][4] = {{18446744073709551611UL,18446744073709551611UL,4UL,0xAC4329C5L},{0xAC4329C5L,0x32B689DDL,4UL,0x32B689DDL},{18446744073709551611UL,18446744073709551615UL,0xDAD2592CL,4UL},{0x32B689DDL,18446744073709551615UL,18446744073709551615UL,0x32B689DDL},{18446744073709551615UL,0x32B689DDL,18446744073709551611UL,0xAC4329C5L},{18446744073709551615UL,18446744073709551611UL,18446744073709551615UL,0xDAD2592CL}};
    uint32_t l_2517[3];
    int32_t *l_2520 = (void*)0;
    uint8_t **l_2522 = &g_607[0];
    uint8_t **l_2523[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    int32_t l_2540 = 0x5571E1BDL;
    int32_t l_2541 = (-3L);
    int32_t l_2542 = 0x721ABED0L;
    int32_t l_2544 = 0L;
    int32_t l_2548 = 1L;
    uint8_t l_2559 = 255UL;
    const union U0 **l_2564 = (void*)0;
    const union U0 ***l_2563 = &l_2564;
    const union U0 ****l_2562 = &l_2563;
    const union U0 *****l_2565 = &l_2562;
    const union U0 ****l_2566 = &l_2563;
    const union U0 *****l_2567 = &l_2566;
    int i, j;
    for (i = 0; i < 3; i++)
        l_2517[i] = 0x133EAD6FL;
    return g_599;
}



static uint32_t  func_10(int32_t  p_11)
{ 
    const int16_t l_17 = 0x8A90L;
    int32_t l_1889 = (-2L);
    union U0 l_1894 = {0x2EC4L};
    union U0 *l_1917 = &l_1894;
    int32_t l_1958 = 5L;
    int64_t l_1961[7];
    int32_t l_1975 = (-1L);
    int32_t l_1976 = 0x0C96EE17L;
    int32_t l_1977 = 0xCD8EA7C6L;
    int32_t l_1979 = 0x8B985607L;
    int32_t l_1980[1];
    int64_t ***l_2029 = &g_739;
    int16_t ***l_2051 = &g_1102;
    union U0 *l_2068 = &g_26[4][3];
    uint32_t ***l_2082 = &g_1851;
    int16_t l_2090 = 0x60CCL;
    int32_t l_2093 = 0x14C40C3BL;
    int32_t l_2113[7][1];
    uint8_t *l_2159 = &g_189;
    uint8_t *l_2160 = &g_852;
    union U0 **l_2181 = &l_1917;
    union U0 ***l_2180 = &l_2181;
    int32_t *l_2233 = (void*)0;
    int8_t l_2243[6] = {(-4L),(-4L),(-4L),(-4L),(-4L),(-4L)};
    int8_t l_2246 = 0xE9L;
    int8_t l_2247[7] = {1L,1L,1L,1L,1L,1L,1L};
    uint32_t l_2251[2][6][4] = {{{18446744073709551615UL,0UL,0xC02156A1L,0UL},{0UL,18446744073709551615UL,18446744073709551615UL,18446744073709551610UL},{0x62A60822L,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{0x5C0CCE68L,0UL,4UL,0UL},{0x5C0CCE68L,18446744073709551615UL,18446744073709551615UL,0x5C0CCE68L},{0x62A60822L,0UL,18446744073709551615UL,18446744073709551615UL}},{{0UL,0UL,0xC02156A1L,18446744073709551610UL},{18446744073709551615UL,0x62A60822L,18446744073709551615UL,18446744073709551610UL},{0xAD68A613L,0UL,0xAD68A613L,18446744073709551615UL},{0x5C0CCE68L,0UL,9UL,0x5C0CCE68L},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,0UL},{18446744073709551615UL,0UL,18446744073709551615UL,18446744073709551615UL}}};
    uint32_t l_2273[4] = {0x882CCD5EL,0x882CCD5EL,0x882CCD5EL,0x882CCD5EL};
    uint64_t *l_2287 = &g_26[4][3].f2;
    uint64_t *l_2288 = &g_1500;
    uint8_t **l_2305 = &l_2159;
    uint8_t ***l_2304 = &l_2305;
    uint64_t l_2306 = 0UL;
    uint16_t l_2351 = 0xE663L;
    int8_t l_2394 = 0x38L;
    uint64_t l_2440 = 18446744073709551607UL;
    int16_t l_2467[2][6][1] = {{{1L},{(-1L)},{1L},{(-1L)},{1L},{(-1L)}},{{1L},{(-1L)},{1L},{(-1L)},{1L},{(-1L)}}};
    int32_t *l_2471[3];
    uint32_t l_2472 = 0xF3787780L;
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_1961[i] = 5L;
    for (i = 0; i < 1; i++)
        l_1980[i] = 0x3A6FA7ACL;
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
            l_2113[i][j] = (-8L);
    }
    for (i = 0; i < 3; i++)
        l_2471[i] = &g_34;
lbl_2459:
    for (p_11 = 0; (p_11 == 7); p_11++)
    { 
        int64_t *l_18 = &g_19;
        union U0 *l_27[6] = {&g_26[4][3],&g_26[4][3],&g_26[4][3],&g_26[4][3],&g_26[4][3],&g_26[4][3]};
        uint16_t *l_30 = &g_26[4][3].f0;
        int32_t l_1904 = 0L;
        int32_t ***l_1930 = &g_963;
        int32_t ****l_1929 = &l_1930;
        int32_t l_1981 = (-8L);
        int32_t l_1982 = (-1L);
        int32_t l_1984 = 0xD27C6139L;
        int8_t l_1985 = (-1L);
        int32_t l_1986 = 0xF71F425CL;
        uint32_t l_1987 = 0x204A9637L;
        int32_t **l_2033 = &g_562;
        int32_t ***l_2032 = &l_2033;
        uint64_t l_2098 = 0UL;
        int32_t l_2132[3][5][2];
        int i, j, k;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 5; j++)
            {
                for (k = 0; k < 2; k++)
                    l_2132[i][j][k] = 0x69A76D4FL;
            }
        }
    }
    if ((((**g_739) = (((*g_1471) = (safe_lshift_func_uint8_t_u_u((((*l_2288) &= (safe_mod_func_int32_t_s_s(((l_2113[4][0] < (*g_24)) & (safe_mul_func_int16_t_s_s((p_11 , 2L), (((*l_1917) , (((*l_1917) , (void*)0) != (*l_2029))) ^ 0xF8E1DF07L)))), 0x780991ADL))) < 1L), p_11))) != p_11)) > 0xF86749AFC8EF0269LL))
    { 
        int16_t l_2298 = (-5L);
        int32_t l_2315[7] = {0L,0L,0L,0L,0L,0L,0L};
        const union U0 *l_2317[3][1][7] = {{{&l_1894,&g_26[0][2],&l_1894,&l_1894,&g_26[0][2],&l_1894,&l_1894}},{{&g_612[0],&g_612[0],&g_612[0],&g_612[0],&g_612[0],&g_612[0],&g_612[0]}},{{&g_26[0][2],&l_1894,&l_1894,&g_26[0][2],&l_1894,&l_1894,&g_26[0][2]}}};
        uint32_t **l_2353 = (void*)0;
        int32_t ***l_2377 = &g_963;
        int32_t ***l_2380 = &g_963;
        int i, j, k;
        if (((~(safe_lshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_s((((void*)0 == (*g_1931)) , (*g_229)), 6)) , (safe_sub_func_int16_t_s_s(((**g_1102) = ((((0x1984138294204A80LL > ((safe_lshift_func_uint8_t_u_u(p_11, 6)) , (l_2298 | (safe_sub_func_int64_t_s_s(((safe_lshift_func_uint8_t_u_s(((g_2303 != l_2304) , l_2298), p_11)) , p_11), p_11))))) && 4L) ^ g_3) && l_2306)), 0x5D1DL))), 7))) & p_11))
        { 
            uint64_t l_2316[6][1][1] = {{{0x72A21932A30D2299LL}},{{0UL}},{{0x72A21932A30D2299LL}},{{0UL}},{{0x72A21932A30D2299LL}},{{0UL}}};
            const union U0 **l_2318[7][6];
            const union U0 *l_2319 = &g_2320;
            uint32_t l_2328 = 0xA24088F7L;
            int32_t l_2349 = 1L;
            int32_t *l_2356 = (void*)0;
            int32_t l_2399[5][6][1] = {{{0xEA332C74L},{0x55C0097CL},{1L},{0xB3672424L},{0x55C0097CL},{0x80D15548L}},{{0L},{1L},{1L},{0L},{0x80D15548L},{0x55C0097CL}},{{0xB3672424L},{1L},{0x55C0097CL},{0xEA332C74L},{0x55C0097CL},{1L}},{{0xB3672424L},{0x55C0097CL},{0x80D15548L},{0L},{1L},{1L}},{{0L},{0x80D15548L},{0x55C0097CL},{0xB3672424L},{1L},{0x55C0097CL}}};
            int i, j, k;
            for (i = 0; i < 7; i++)
            {
                for (j = 0; j < 6; j++)
                    l_2318[i][j] = &l_2317[1][0][0];
            }
            g_2321 = (l_2319 = (((l_2315[0] = (+((safe_mod_func_int8_t_s_s((-5L), 255UL)) >= (+(safe_mul_func_int8_t_s_s((((-3L) | (**g_739)) <= (l_2298 ^ ((safe_div_func_int32_t_s_s(((0xE155DF4EL != l_2113[4][0]) == 0x7519L), l_2298)) > p_11))), p_11)))))) != l_2316[4][0][0]) , l_2317[1][0][0]));
            for (g_563 = 14; (g_563 == (-19)); g_563--)
            { 
                int32_t **l_2336 = &g_562;
                int32_t ***l_2335 = &l_2336;
                int32_t l_2345[1][7] = {{1L,0L,1L,1L,0L,1L,1L}};
                uint32_t ** const l_2348 = &g_24;
                int64_t l_2368 = 0x1BF913048D2A2814LL;
                int32_t ****l_2378[4];
                int i, j;
                for (i = 0; i < 4; i++)
                    l_2378[i] = (void*)0;
                for (l_1958 = 0; (l_1958 >= 29); l_1958 = safe_add_func_int16_t_s_s(l_1958, 1))
                { 
                    int16_t **l_2341 = &g_1103;
                    int64_t l_2342 = 0xC86DA9E994D2E51CLL;
                    int32_t l_2343 = 0xF2CECCD9L;
                    const int32_t l_2344 = 0xBC910BC7L;
                    uint32_t *l_2352 = &g_613[0];
                    (**g_1933) = (((safe_add_func_uint8_t_u_u(l_2328, ((*g_229) = (safe_mul_func_int8_t_s_s((p_11 == (((*g_24) ^= ((safe_rshift_func_uint16_t_u_s(((((void*)0 != g_2333) , l_2335) == g_2034[1]), (safe_mul_func_uint8_t_u_u((safe_add_func_int64_t_s_s((((((**g_739) , l_2341) == (void*)0) && 0xB5DEL) && l_2342), 4L)), (*g_229))))) , l_2343)) , 1L)), p_11))))) <= l_2344) , &l_2343);
                }
                for (l_1894.f1 = (-13); (l_1894.f1 > 51); l_1894.f1++)
                { 
                    int32_t *l_2374 = &l_1979;
                    (**g_1933) = l_2356;
                    if (p_11)
                        break;
                    (*g_2373) &= ((((**g_1102) = (safe_lshift_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u((!((0UL >= (safe_sub_func_uint8_t_u_u(l_2345[0][3], (safe_div_func_int32_t_s_s((safe_add_func_uint64_t_u_u((((((((l_2368 = (-6L)) && (safe_mul_func_uint8_t_u_u((((**l_2181) , 0x7DEB12A47669F8B1LL) || ((safe_lshift_func_int8_t_s_u((0xF1A3FB30309DA838LL | (**g_739)), p_11)) | p_11)), 0x7BL))) && p_11) | p_11) && p_11) , 0UL) != p_11), 18446744073709551607UL)), p_11))))) ^ p_11)), 0x43ABL)), p_11))) > p_11) != p_11);
                    (*l_2374) |= 0x021E605DL;
                    (*g_963) = l_2356;
                }
                if (p_11)
                    continue;
                if ((safe_div_func_int64_t_s_s(p_11, ((((*g_24) |= ((((((((g_2379 = l_2377) == (l_2380 = (**g_1931))) != (safe_sub_func_int32_t_s_s((*g_1516), (!(safe_div_func_int32_t_s_s(((0UL ^ (safe_unary_minus_func_int32_t_s((((void*)0 != (**g_1896)) == p_11)))) ^ 0xCF5CE68708842260LL), 0x728BEDF8L)))))) != (-1L)) >= (-1L)) && 0x83L) , p_11) < (*g_740))) == p_11) | 0x64308193L))))
                { 
                    return p_11;
                }
                else
                { 
                    uint32_t l_2387 = 1UL;
                    ++l_2387;
                    l_2399[1][5][0] = (safe_mul_func_uint16_t_u_u(((l_2387 < (safe_add_func_int32_t_s_s((0x78CFF22FL > (((*l_2287) = l_2394) || ((void*)0 != (*l_2348)))), ((*g_24) = (safe_lshift_func_int8_t_s_s((((0x06L || (safe_sub_func_uint8_t_u_u((l_2387 || g_613[0]), l_2387))) | 0x9DL) & (*g_24)), 0)))))) < 0x633464F2L), p_11));
                    (**g_1896) = (**g_1896);
                }
                for (g_2260 = 0; (g_2260 <= 5); g_2260 += 1)
                { 
                    uint16_t l_2400 = 65533UL;
                    int32_t *l_2401[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_2401[i] = &l_1977;
                    l_1958 ^= l_2400;
                    (**l_2380) = l_2401[0];
                }
            }
        }
        else
        { 
            uint8_t l_2415 = 0x0AL;
            int32_t l_2416 = (-4L);
            int32_t l_2417 = 3L;
            l_2417 = (((*****g_1871) = (safe_mul_func_int16_t_s_s((((void*)0 != (**l_2051)) < ((safe_add_func_int32_t_s_s((((safe_mod_func_uint8_t_u_u((!(safe_mul_func_int16_t_s_s(((((safe_div_func_uint32_t_u_u(((*g_24) = ((***l_2380) |= (((((p_11 , (&l_2351 == ((safe_rshift_func_uint16_t_u_s(l_2415, 4)) , &g_902))) < (l_2416 &= (**g_1102))) >= (****g_1872)) <= 0x9180L) , 4294967291UL))), p_11)) , l_2416) | 0x4770L) && (***l_2377)), l_2415))), p_11)) | p_11) < p_11), (*g_1516))) == p_11)), 0x2D27L))) | l_2415);
        }
        return p_11;
    }
    else
    { 
        uint32_t l_2422 = 0UL;
        int32_t ****l_2425 = &g_1933;
        int32_t *****l_2426 = &l_2425;
        const uint32_t *l_2427 = &g_613[1];
        int32_t l_2435 = 0x57EF306FL;
        int32_t l_2437 = (-1L);
        int32_t l_2438[6][3] = {{0x4FCC1A33L,0x4FCC1A33L,0x17C9AB00L},{0xF0568EACL,0xF0568EACL,0xCF484DB9L},{0x4FCC1A33L,0x4FCC1A33L,0x17C9AB00L},{0xF0568EACL,0xF0568EACL,0xCF484DB9L},{0x4FCC1A33L,0x4FCC1A33L,0x17C9AB00L},{0xF0568EACL,0xF0568EACL,0xCF484DB9L}};
        int8_t l_2439 = (-5L);
        int64_t *l_2458[1];
        int32_t *l_2460 = &l_1976;
        int32_t *l_2461 = &l_2435;
        int32_t *l_2462 = &l_1958;
        int32_t *l_2463 = &l_2438[0][1];
        int32_t *l_2464 = &l_1889;
        int32_t *l_2465[3][4][3] = {{{&l_2435,&l_2435,(void*)0},{&l_2435,&l_2435,(void*)0},{&l_2435,&l_2435,(void*)0},{&l_2435,&l_2435,(void*)0}},{{&l_2435,&l_2435,(void*)0},{&l_2435,&l_2435,(void*)0},{&l_2435,&l_2435,(void*)0},{&l_2435,&l_2435,(void*)0}},{{&l_2435,&l_2435,(void*)0},{&l_2435,&l_2435,(void*)0},{&l_2435,&l_2435,(void*)0},{&l_2435,&l_2435,(void*)0}}};
        uint32_t l_2468 = 18446744073709551615UL;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_2458[i] = &l_1961[1];
        if ((safe_mod_func_uint8_t_u_u(((**g_228) , ((safe_add_func_uint64_t_u_u(l_2422, (&g_25 != ((safe_mul_func_uint8_t_u_u((&g_613[1] != &g_25), (((((*l_2426) = l_2425) != (p_11 , (void*)0)) & 4294967295UL) < (**g_1102)))) , l_2427)))) == 0xF4FFL)), 252UL)))
        { 
            int32_t *l_2428 = &l_1980[0];
            int32_t *l_2429 = &g_1034;
            int32_t l_2430 = 0x49AEC3C3L;
            int32_t l_2431 = 0x77FAB185L;
            int32_t *l_2432 = &g_1034;
            int32_t *l_2433 = (void*)0;
            int32_t *l_2434[3][2] = {{&g_1487[1][4][1],&g_1487[1][4][1]},{&g_1034,&g_1487[1][4][1]},{&g_1487[1][4][1],&g_1034}};
            int32_t l_2436 = 0x6DD76205L;
            int i, j;
            ++l_2440;
        }
        else
        { 
            int16_t l_2455 = (-2L);
            (***g_1933) = (safe_mul_func_uint8_t_u_u(((((safe_rshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(p_11, (0x7B97B225L ^ (safe_add_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(p_11, (*g_141))), (safe_sub_func_int16_t_s_s(((l_2455 && (safe_mul_func_uint8_t_u_u((l_2458[0] == (*g_739)), (*****l_2426)))) || 253UL), g_599))))))), 1)) , p_11) ^ (****l_2425)) , l_2455), l_2455));
        }
        if (l_2394)
            goto lbl_2459;
        l_2468--;
    }
    l_2472++;
    return p_11;
}



static int64_t * func_20(uint32_t * p_21, const int32_t  p_22, int16_t  p_23)
{ 
    uint16_t l_38 = 1UL;
    int32_t l_61 = 0x75D59274L;
    const uint32_t * const l_1072[6] = {&g_89,&g_89,&g_89,&g_89,&g_89,&g_89};
    int32_t * const l_1077 = &g_3;
    uint64_t l_1506 = 0xCA62C79CF5FFA66ELL;
    union U0 *l_1509 = &g_26[4][3];
    int64_t * const *l_1526[6][5][2] = {{{&g_740,&g_740},{&g_740,&g_740},{&g_740,&g_740},{&g_740,&g_740},{&g_740,&g_740}},{{&g_740,&g_740},{&g_740,&g_740},{&g_740,&g_740},{&g_740,&g_740},{&g_740,&g_740}},{{&g_740,&g_740},{&g_740,&g_740},{&g_740,&g_740},{&g_740,&g_740},{&g_740,&g_740}},{{&g_740,&g_740},{&g_740,&g_740},{&g_740,&g_740},{&g_740,&g_740},{&g_740,&g_740}},{{&g_740,&g_740},{&g_740,&g_740},{&g_740,&g_740},{&g_740,&g_740},{&g_740,&g_740}},{{&g_740,&g_740},{&g_740,&g_740},{&g_740,&g_740},{&g_740,&g_740},{&g_740,&g_740}}};
    int64_t * const **l_1525 = &l_1526[5][3][1];
    int8_t ** const *l_1532 = &g_228;
    int32_t ***l_1543 = &g_963;
    int32_t ****l_1542 = &l_1543;
    int32_t l_1576 = 0x37DB9B42L;
    int32_t l_1578 = 1L;
    int32_t l_1580 = 0xF6CAC1ACL;
    int32_t l_1628[4] = {(-1L),(-1L),(-1L),(-1L)};
    uint8_t l_1673[4];
    uint16_t l_1706 = 1UL;
    int32_t **l_1715 = &g_562;
    int16_t l_1742 = (-10L);
    uint32_t l_1763 = 18446744073709551615UL;
    uint32_t l_1766[5][5][6] = {{{18446744073709551615UL,1UL,18446744073709551615UL,0xF0F703F8L,18446744073709551615UL,0xF0F703F8L},{0x90BFFB9AL,18446744073709551614UL,0x90BFFB9AL,0UL,0xED4755A3L,0UL},{0xDDD0B9C2L,4UL,0x7C53A3F4L,0x2C88E4FCL,18446744073709551609UL,0x1C688B12L},{0xB1648956L,0x5BF4EA5FL,18446744073709551614UL,0x2C88E4FCL,18446744073709551615UL,0UL},{0xDDD0B9C2L,0x77992D0CL,0xD44F7261L,0UL,0x59032056L,18446744073709551606UL}},{{0x90BFFB9AL,3UL,0UL,0xF0F703F8L,0x77992D0CL,3UL},{18446744073709551615UL,18446744073709551609UL,18446744073709551608UL,0x26B3593FL,0x75A61A13L,9UL},{0xF0F703F8L,1UL,18446744073709551615UL,4UL,1UL,18446744073709551615UL},{0UL,18446744073709551615UL,1UL,0xC5459B43L,0xC5459B43L,1UL},{18446744073709551606UL,18446744073709551606UL,0x2C88E4FCL,0UL,18446744073709551612UL,0xF5B4B7A5L}},{{18446744073709551615UL,0xB66466A0L,18446744073709551609UL,18446744073709551615UL,0x90BFFB9AL,0x2C88E4FCL},{18446744073709551614UL,18446744073709551615UL,18446744073709551609UL,3UL,18446744073709551606UL,0xF5B4B7A5L},{3UL,3UL,0x2C88E4FCL,1UL,0x382A2EBDL,1UL},{1UL,0x382A2EBDL,1UL,9UL,0UL,18446744073709551615UL},{0x1C688B12L,0x2858883DL,18446744073709551615UL,0xDDD0B9C2L,0xD44F7261L,9UL}},{{0xD44F7261L,0UL,18446744073709551608UL,0UL,0xC7685DC0L,3UL},{18446744073709551608UL,18446744073709551606UL,0UL,0x90BFFB9AL,0UL,18446744073709551606UL},{18446744073709551609UL,0x59032056L,0xD44F7261L,0UL,3UL,0UL},{0x75A61A13L,0xC5459B43L,18446744073709551614UL,0x77992D0CL,3UL,0x1C688B12L},{18446744073709551612UL,0xC5459B43L,0x7C53A3F4L,0xB1648956L,3UL,0UL}},{{0x603661ABL,0x59032056L,0x90BFFB9AL,3UL,0UL,0xF0F703F8L},{0x59032056L,18446744073709551606UL,18446744073709551615UL,0x382A2EBDL,0xC7685DC0L,0x75A61A13L},{0UL,0UL,18446744073709551606UL,1UL,0xD44F7261L,0x2858883DL},{18446744073709551615UL,0x2858883DL,0x382A2EBDL,0x603661ABL,0UL,0UL},{0xB66466A0L,0x382A2EBDL,18446744073709551615UL,18446744073709551615UL,0x382A2EBDL,0xB66466A0L}}};
    uint16_t l_1830 = 0x7D66L;
    const int16_t ***l_1887 = &g_671[0];
    const int16_t ****l_1886 = &l_1887;
    const int16_t *****l_1885 = &l_1886;
    int32_t **l_1888[6] = {&g_1516,&g_1516,&g_1516,&g_1516,&g_1516,&g_1516};
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_1673[i] = 0xE4L;
    for (p_23 = 0; (p_23 != 26); ++p_23)
    { 
        int32_t *l_33 = &g_34;
        int32_t *l_35 = &g_34;
        int32_t *l_36 = (void*)0;
        int32_t *l_37[4] = {&g_34,&g_34,&g_34,&g_34};
        int16_t *l_59[4][4][4] = {{{&g_60,&g_60,&g_60,&g_60},{&g_60,&g_60,&g_60,&g_60},{&g_60,&g_60,&g_60,&g_60},{&g_60,&g_60,&g_60,&g_60}},{{&g_60,&g_60,&g_60,&g_60},{&g_60,&g_60,&g_60,&g_60},{&g_60,&g_60,&g_60,&g_60},{&g_60,&g_60,&g_60,&g_60}},{{&g_60,&g_60,&g_60,&g_60},{&g_60,&g_60,&g_60,&g_60},{&g_60,&g_60,&g_60,&g_60},{&g_60,&g_60,&g_60,&g_60}},{{&g_60,&g_60,&g_60,&g_60},{&g_60,&g_60,&g_60,&g_60},{&g_60,&g_60,&g_60,&g_60},{&g_60,&g_60,&g_60,&g_60}}};
        int16_t l_1070[2][6][6] = {{{0x9AFCL,(-1L),0xE723L,1L,4L,0xEE32L},{(-1L),0xB86AL,4L,(-1L),0xEE32L,0xEE32L},{1L,0xE723L,0xE723L,1L,0L,(-1L)},{0xEE32L,1L,0xEC2AL,0x888AL,(-1L),4L},{0xEC2AL,(-1L),0xF4AAL,0xB86AL,(-1L),0xB86AL},{0xD7BEL,1L,0xD7BEL,1L,0L,(-1L)}},{{(-1L),0xE723L,1L,4L,0xEE32L,0L},{0x888AL,0xB86AL,1L,4L,4L,1L},{(-1L),(-1L),1L,1L,1L,0xD7BEL},{0xD7BEL,(-1L),(-1L),0xB86AL,0xE723L,1L},{0xEC2AL,0xD7BEL,(-1L),0x888AL,(-1L),0xD7BEL},{0xEE32L,0x888AL,1L,1L,0x9AFCL,1L}}};
        uint8_t l_1524 = 2UL;
        int8_t * const *l_1534 = (void*)0;
        int8_t * const **l_1533 = &l_1534;
        int32_t ****l_1544[2][1];
        int8_t ***l_1552 = &g_228;
        int8_t **** const l_1551 = &l_1552;
        int64_t l_1571 = 0x9623F64273CA5F3FLL;
        uint64_t l_1667 = 0x124BEB43030858B8LL;
        union U0 *l_1678 = &g_26[4][3];
        uint8_t l_1696[3];
        int8_t *****l_1874 = (void*)0;
        uint32_t ***l_1881 = &g_1851;
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_1544[i][j] = &l_1543;
        }
        for (i = 0; i < 3; i++)
            l_1696[i] = 0x62L;
        (*l_33) |= 0L;
        l_38++;
        if (g_3)
            break;
    }
    (*g_1882) = &p_22;
    (**g_963) &= (safe_div_func_uint64_t_u_u(0xA8DCBC2B75F9727ALL, (**g_739)));
    (*l_1885) = (void*)0;
    (*g_1882) = ((*g_1517) = ((*l_1509) , ((**l_1543) = p_21)));
    return (*g_739);
}



static int64_t  func_43(uint16_t * p_44)
{ 
    int64_t l_1452 = 0x88C45784D6787E29LL;
    int8_t ***l_1468 = &g_228;
    int8_t ****l_1467[4] = {&l_1468,&l_1468,&l_1468,&l_1468};
    int8_t **** const *l_1466 = &l_1467[2];
    uint64_t *l_1469 = &g_612[0].f2;
    int32_t l_1470 = 0x838B9BE8L;
    int32_t *l_1474 = &g_34;
    const union U0 l_1477 = {0x394EL};
    uint32_t *l_1483 = (void*)0;
    uint32_t *l_1484 = (void*)0;
    uint32_t *l_1485[6] = {(void*)0,&g_612[0].f1,&g_612[0].f1,(void*)0,&g_612[0].f1,&g_612[0].f1};
    int32_t *l_1486[4][2][4];
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
                l_1486[i][j][k] = &l_1470;
        }
    }
    (*g_1471) ^= ((l_1470 = (l_1452 > ((l_1452 & ((((*g_739) = (*g_739)) != (void*)0) , g_3)) == l_1452))) & l_1452);
    (*l_1474) = (+l_1470);
    g_1487[1][0][1] ^= ((((*l_1474) || ((g_171[0][0] = (((safe_rshift_func_int16_t_s_u(((((l_1477 , (!(safe_rshift_func_uint16_t_u_u((*p_44), 12)))) >= (safe_lshift_func_uint16_t_u_s(((*p_44) , (((*g_963) = (void*)0) == (void*)0)), ((-1L) || (*l_1474))))) < 0xD6L) ^ (*l_1474)), 4)) , (*l_1474)) ^ 0L)) , 4UL)) ^ g_613[0]) || (*l_1474));
    return (**g_739);
}



static uint16_t * func_45(int64_t * p_46, const int8_t  p_47, const uint64_t  p_48, uint32_t  p_49, int32_t * const  p_50)
{ 
    int32_t *l_1078[6][3][3] = {{{&g_1034,&g_3,&g_1034},{&g_3,&g_34,&g_34},{&g_1034,&g_1034,&g_1034}},{{&g_34,&g_34,&g_1034},{&g_1034,&g_3,&g_1034},{&g_3,&g_34,&g_34}},{{&g_1034,&g_1034,&g_1034},{&g_34,&g_34,&g_1034},{&g_1034,&g_3,&g_1034}},{{&g_3,&g_34,&g_34},{&g_1034,&g_1034,&g_1034},{&g_34,&g_34,&g_1034}},{{&g_1034,&g_3,&g_1034},{&g_3,&g_34,&g_34},{&g_1034,&g_1034,&g_1034}},{{&g_34,&g_34,&g_1034},{&g_1034,&g_3,&g_1034},{&g_3,&g_34,&g_34}}};
    int32_t l_1079 = 0x63C0A0C0L;
    int16_t l_1080 = 0xFD45L;
    uint64_t l_1081 = 0xD1BB6559A39CD13CLL;
    int64_t l_1084 = 0xB6DD2E860ABC7598LL;
    int32_t l_1085 = 6L;
    uint32_t l_1086 = 1UL;
    int16_t **l_1106 = &g_1103;
    union U0 l_1131[2] = {{65534UL},{65534UL}};
    int32_t * const *l_1149 = (void*)0;
    int32_t * const **l_1148 = &l_1149;
    int8_t *l_1235 = &g_230;
    union U0 **l_1272 = &g_447;
    uint8_t l_1303 = 0UL;
    int8_t ***l_1345 = &g_228;
    int64_t **l_1366[3][2][4] = {{{&g_740,&g_740,&g_740,&g_740},{(void*)0,(void*)0,&g_740,(void*)0}},{{&g_740,(void*)0,(void*)0,&g_740},{&g_740,(void*)0,(void*)0,(void*)0}},{{(void*)0,&g_740,(void*)0,(void*)0},{&g_740,&g_740,(void*)0,(void*)0}}};
    uint64_t l_1396 = 18446744073709551607UL;
    int16_t l_1419 = 0x74F6L;
    int32_t l_1422 = 1L;
    uint16_t l_1434 = 0UL;
    uint64_t l_1446[1][1];
    uint16_t l_1449 = 65535UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_1446[i][j] = 6UL;
    }
lbl_1115:
    l_1081++;
    --l_1086;
    if (l_1081)
        goto lbl_1125;
lbl_1125:
    for (g_700 = 0; (g_700 < (-10)); g_700 = safe_sub_func_uint16_t_u_u(g_700, 3))
    { 
        uint32_t l_1091 = 0xB49226A9L;
        uint8_t *l_1094 = &g_189;
        uint16_t *l_1097 = &g_599;
        int8_t *l_1098 = &g_899[0][0];
        uint8_t l_1101 = 249UL;
        int16_t ***l_1104 = (void*)0;
        int16_t ***l_1105 = &g_1102;
        int16_t l_1120[7][3] = {{0x1DE9L,0x1DE9L,0x2A9FL},{0x39ACL,(-2L),0x39ACL},{0x1DE9L,0x2A9FL,0x2A9FL},{0xA872L,(-2L),0xA872L},{0x1DE9L,0x1DE9L,0x2A9FL},{0x39ACL,(-2L),0x39ACL},{0x1DE9L,0x2A9FL,0x2A9FL}};
        int i, j;
        l_1091--;
        if ((((--(*l_1094)) <= ((*l_1098) = ((*g_229) = (l_1097 == (void*)0)))) , (safe_sub_func_uint64_t_u_u(g_613[0], ((**g_739) = (l_1101 ^ (((((((((*l_1105) = g_1102) == l_1106) & ((l_1091 || p_47) | 0x7B2BF6EF91557E06LL)) , 0xB6L) < g_1107[5][1]) , l_1101) || (**g_228)) != (**g_739))))))))
        { 
            uint16_t *l_1110[6][2] = {{&g_26[4][3].f0,&g_612[0].f0},{&g_26[4][3].f0,&g_612[0].f0},{&g_26[4][3].f0,&g_612[0].f0},{&g_26[4][3].f0,&g_612[0].f0},{&g_26[4][3].f0,&g_612[0].f0},{&g_26[4][3].f0,&g_612[0].f0}};
            int i, j;
            for (g_19 = 0; (g_19 < 1); g_19 = safe_add_func_int8_t_s_s(g_19, 4))
            { 
                return l_1110[2][0];
            }
        }
        else
        { 
            (*g_963) = (*g_963);
            if ((*g_1074))
                break;
            for (g_19 = 0; (g_19 > (-27)); g_19--)
            { 
                int32_t **l_1114 = &g_81[0][2];
                (*l_1114) = p_50;
                if (l_1086)
                    goto lbl_1115;
            }
            (*g_1033) = ((((safe_add_func_int8_t_s_s(p_47, ((safe_mul_func_int8_t_s_s(l_1120[5][0], 255UL)) , p_49))) < ((p_49 || (1L >= (((safe_div_func_uint8_t_u_u((safe_add_func_int64_t_s_s(0x32F1A026A6691EFALL, (-10L))), 0x77L)) >= p_47) > p_48))) <= p_48)) | 0x2517L) , (*p_50));
        }
        if ((*p_50))
            break;
    }
    for (l_1086 = 13; (l_1086 != 40); ++l_1086)
    { 
        union U0 l_1132[3][7] = {{{65527UL},{0x7862L},{65527UL},{0x7862L},{65527UL},{0x7862L},{65527UL}},{{0xF5D9L},{0xF5D9L},{0xF5D9L},{0xF5D9L},{0xF5D9L},{0xF5D9L},{0xF5D9L}},{{65527UL},{0x7862L},{65527UL},{0x7862L},{65527UL},{0x7862L},{65527UL}}};
        int32_t l_1136 = 0L;
        int32_t l_1156 = 0x58D81519L;
        uint16_t *l_1170 = &l_1132[1][3].f0;
        int32_t l_1178 = 0xD7473AAFL;
        int32_t l_1193 = 0x983B52ACL;
        const int32_t *l_1267 = &g_34;
        union U0 *l_1281 = &l_1132[1][3];
        int32_t l_1299 = 6L;
        int32_t l_1301 = 0xCCF38156L;
        int32_t l_1302 = 0L;
        int i, j;
        for (g_902 = 0; (g_902 <= 0); g_902 += 1)
        { 
            uint16_t l_1128 = 65528UL;
            int32_t l_1133 = (-1L);
            int i, j;
            l_1128++;
            l_1133 = (((l_1131[1] = (**g_446)) , (((((((((((g_899[(g_902 + 2)][g_902] = g_171[(g_902 + 3)][(g_902 + 1)]) | ((**g_228) |= (((l_1132[1][3] , &g_671[0]) != &g_428) >= (1UL == ((*g_1033) ^= l_1128))))) & (**g_739)) >= 0xD5L) || l_1132[1][3].f0) <= (*p_50)) > p_48) == g_171[(g_902 + 3)][(g_902 + 1)]) , (void*)0) == &p_50) & (*g_740))) >= g_171[(g_902 + 3)][(g_902 + 1)]);
        }
        for (g_758 = (-6); (g_758 < 11); g_758 = safe_add_func_int32_t_s_s(g_758, 1))
        { 
            l_1136 = (((*g_740) = 0x9DB4884047A2E9C5LL) > l_1132[1][3].f0);
            return &g_902;
        }
        if ((**g_963))
            continue;
    }
    if (((*g_24) <= (safe_lshift_func_uint8_t_u_s((safe_rshift_func_int16_t_s_s(p_48, 14)), (*g_229)))))
    { 
        uint8_t l_1315 = 4UL;
        int32_t **l_1318 = &l_1078[3][1][0];
        ++l_1315;
        (*l_1318) = p_50;
    }
    else
    { 
        int8_t l_1325[6][7] = {{1L,1L,0xC6L,1L,1L,0xC6L,1L},{0L,0xB4L,(-2L),(-4L),(-2L),0xB4L,0L},{0xD0L,1L,0xD0L,0xD0L,1L,0xD0L,0xD0L},{0L,(-4L),0xCBL,(-4L),0L,0L,0L},{1L,0xD0L,0xD0L,1L,0xD0L,0xD0L,1L},{(-2L),(-4L),(-2L),0xB4L,0L,0xB4L,(-2L)}};
        int32_t l_1328[3][6][3] = {{{(-3L),0x38F35E0FL,(-2L)},{0x92D59BDBL,1L,5L},{0x7806C54CL,0x43E4BAB0L,(-10L)},{1L,1L,0x2992D3D9L},{0xDC7A2097L,0x38F35E0FL,9L},{(-1L),0x488BA465L,0x60EBFA84L}},{{(-2L),0xB7A5FCC2L,0x38F35E0FL},{0x60EBFA84L,(-1L),0x60EBFA84L},{1L,0L,9L},{0x7F2B5C84L,0x3F39BD0FL,0x2992D3D9L},{0xB7A5FCC2L,0xDC7A2097L,(-10L)},{1L,5L,5L}},{{0xB7A5FCC2L,1L,(-2L)},{0x7F2B5C84L,0x63D49FB1L,1L},{1L,(-2L),0xB7A5FCC2L},{0x60EBFA84L,0x2992D3D9L,(-9L)},{(-2L),(-2L),0x43E4BAB0L},{(-1L),0x63D49FB1L,(-1L)}}};
        int64_t l_1329 = 4L;
        union U0 * const *l_1340 = &g_447;
        union U0 * const **l_1339 = &l_1340;
        int32_t l_1349 = 0xC76C2A21L;
        uint8_t *l_1367 = (void*)0;
        uint16_t *l_1390 = &l_1131[1].f0;
        int32_t * const l_1393 = (void*)0;
        int i, j, k;
lbl_1394:
        for (g_1071 = 0; (g_1071 > 19); ++g_1071)
        { 
            int32_t l_1321[7][5][4] = {{{0xA4F2A043L,0x4117C1CBL,0xC307A7CDL,0x7F81C123L},{0xA4F2A043L,(-1L),(-1L),0xA4F2A043L},{0x5EBEB647L,0x7F81C123L,0xA380C867L,(-1L)},{0x7F81C123L,0x4117C1CBL,(-10L),0x83D33A77L},{0xDC50FCFAL,0x5EBEB647L,(-1L),0x83D33A77L}},{{7L,0x4117C1CBL,(-10L),0xC307A7CDL},{0xA380C867L,7L,0xA4F2A043L,0xA380C867L},{(-1L),0xC307A7CDL,0x9C3350A8L,7L},{0xC307A7CDL,0x5EBEB647L,0x9C3350A8L,0x9C3350A8L},{(-1L),(-1L),0xA4F2A043L,0xD5D197A6L}},{{0xA380C867L,(-4L),(-10L),7L},{(-10L),7L,0xC307A7CDL,(-10L)},{(-1L),7L,0x4117C1CBL,7L},{7L,(-4L),0x9C3350A8L,0xD5D197A6L},{(-1L),(-1L),0xC307A7CDL,0x9C3350A8L}},{{0xA380C867L,0x5EBEB647L,0x83D33A77L,7L},{0xA380C867L,0xC307A7CDL,0xC307A7CDL,0xA380C867L},{(-1L),7L,0x9C3350A8L,0xC307A7CDL},{7L,0x5EBEB647L,0x4117C1CBL,0xD5D197A6L},{(-1L),(-1L),0xC307A7CDL,0xD5D197A6L}},{{(-10L),0x5EBEB647L,(-10L),0xC307A7CDL},{0xA380C867L,7L,0xA4F2A043L,0xA380C867L},{(-1L),0xC307A7CDL,0x9C3350A8L,7L},{0xC307A7CDL,0x5EBEB647L,0x9C3350A8L,0x9C3350A8L},{(-1L),(-1L),0xA4F2A043L,0xD5D197A6L}},{{0xA380C867L,(-4L),(-10L),7L},{(-10L),7L,0xC307A7CDL,(-10L)},{(-1L),7L,0x4117C1CBL,7L},{7L,(-4L),0x9C3350A8L,0xD5D197A6L},{(-1L),(-1L),0xC307A7CDL,0x9C3350A8L}},{{0xA380C867L,0x5EBEB647L,0x83D33A77L,7L},{0xA380C867L,0xC307A7CDL,0xC307A7CDL,0xA380C867L},{(-1L),7L,0x9C3350A8L,0xC307A7CDL},{7L,0x5EBEB647L,0x4117C1CBL,0xD5D197A6L},{(-1L),(-1L),0xC307A7CDL,0xD5D197A6L}}};
            int32_t l_1326 = 4L;
            int32_t l_1330 = 0L;
            int32_t l_1331 = 1L;
            int32_t l_1332 = 7L;
            int32_t l_1333 = 0xEA8F4BB0L;
            int32_t l_1334 = (-5L);
            int32_t l_1335[7][1][7] = {{{(-3L),(-1L),2L,7L,6L,(-4L),(-4L)}},{{0x3CE09B0AL,6L,3L,6L,0x3CE09B0AL,(-1L),(-3L)}},{{1L,(-1L),(-4L),(-7L),0x3CE09B0AL,(-3L),0x3CE09B0AL}},{{0x21025120L,0x51B3FB4AL,0x51B3FB4AL,0x21025120L,6L,(-7L),1L}},{{1L,(-7L),6L,0x21025120L,0x51B3FB4AL,0x51B3FB4AL,0x21025120L}},{{0x3CE09B0AL,(-3L),0x3CE09B0AL,(-7L),(-4L),(-1L),1L}},{{(-3L),(-1L),0x3CE09B0AL,6L,3L,6L,0x3CE09B0AL}}};
            uint32_t l_1336[3];
            int8_t ***l_1343 = &g_228;
            int32_t l_1351 = (-6L);
            int16_t l_1352[4][6][3] = {{{0x17AEL,0x2EA7L,0x17AEL},{0xCB7AL,0x739BL,0xB51FL},{0xDD1FL,0x2EA7L,0xFF98L},{0x4669L,0x4669L,0xB51FL},{0x17AEL,(-1L),0x17AEL},{0x4669L,0x739BL,0x739BL}},{{0xDD1FL,(-1L),0xFF98L},{0xCB7AL,0x4669L,0x739BL},{0x17AEL,0x2EA7L,0x17AEL},{0xCB7AL,0x739BL,0xB51FL},{0xDD1FL,0x2EA7L,0xFF98L},{0x4669L,0x4669L,0xB51FL}},{{0x17AEL,(-1L),0x17AEL},{0x4669L,0x739BL,0x739BL},{0xDD1FL,(-1L),0xFF98L},{0xCB7AL,0x4669L,0x739BL},{0x17AEL,0x2EA7L,0x17AEL},{0xCB7AL,0x739BL,0xB51FL}},{{0xDD1FL,0x2EA7L,0xFF98L},{0x4669L,0x4669L,0xB51FL},{0x17AEL,(-1L),0x17AEL},{0x4669L,0x739BL,0x739BL},{0xDD1FL,(-1L),0xFF98L},{0xCB7AL,0x4669L,0x739BL}}};
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1336[i] = 0xDFD3B9ADL;
            l_1321[3][1][2] |= ((void*)0 == &g_740);
        }
        l_1328[2][0][1] = (safe_mod_func_int16_t_s_s(((safe_add_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s((safe_add_func_int32_t_s_s(((void*)0 != (*l_1148)), (*g_24))), 13)), l_1328[1][5][0])) <= (safe_add_func_int32_t_s_s(((((*l_1390)++) , p_50) != l_1393), (((*g_447) , p_47) != 1L)))), p_47));
        if ((*p_50))
        { 
            if (g_3)
                goto lbl_1394;
            return &g_902;
        }
        else
        { 
            int32_t l_1395 = 0L;
            uint64_t *l_1400 = &l_1081;
            int64_t l_1403[5][2][7] = {{{0x83B1D6CAB39FF5EBLL,1L,1L,0x83B1D6CAB39FF5EBLL,(-6L),(-5L),1L},{(-5L),1L,0x5E760E9185466AECLL,0x0BEF779C240A22D1LL,0x8A78F7B1C32D88D8LL,(-6L),0xC34D09FA7663B721LL}},{{1L,1L,(-5L),(-9L),(-5L),1L,1L},{0x04CA61C70E9D2D08LL,(-9L),1L,0xC34D09FA7663B721LL,(-5L),0xCBDD8BA3CE37B5D4LL,1L}},{{0L,0xCBDD8BA3CE37B5D4LL,0x0BEF779C240A22D1LL,(-5L),0x8A78F7B1C32D88D8LL,0x8A78F7B1C32D88D8LL,(-5L)},{1L,0x0F9701F1DB231032LL,1L,0xCAE7178C605A35CDLL,(-6L),0L,0xCBDD8BA3CE37B5D4LL}},{{1L,0xC34D09FA7663B721LL,(-5L),0xCBDD8BA3CE37B5D4LL,1L,0x0F9701F1DB231032LL,0L},{0L,0x04CA61C70E9D2D08LL,0x5E760E9185466AECLL,0x5E760E9185466AECLL,0x04CA61C70E9D2D08LL,0L,0x83B1D6CAB39FF5EBLL}},{{0x04CA61C70E9D2D08LL,(-5L),1L,0x5E760E9185466AECLL,0x0BEF779C240A22D1LL,0x8A78F7B1C32D88D8LL,(-6L)},{1L,0L,0x974C06630E3D3C8ELL,0xCBDD8BA3CE37B5D4LL,0xC34D09FA7663B721LL,0xCBDD8BA3CE37B5D4LL,0x974C06630E3D3C8ELL}}};
            uint64_t *l_1424 = &l_1396;
            int i, j, k;
            --l_1396;
            (*g_1399) = p_50;
            l_1403[1][1][2] = (p_47 != (++(*l_1400)));
            (*g_1033) = (~l_1403[1][1][2]);
            for (g_89 = 0; (g_89 <= 18); g_89 = safe_add_func_uint16_t_u_u(g_89, 9))
            { 
                uint32_t *l_1420 = &g_758;
                int8_t *l_1421 = &l_1325[2][5];
                int32_t l_1423 = 0xB11CED9DL;
                int32_t l_1445 = 0x03B6B2E9L;
                if ((safe_unary_minus_func_uint32_t_u((safe_rshift_func_int16_t_s_s(((l_1400 = p_46) != l_1424), 8)))))
                { 
                    uint8_t **l_1431 = &g_607[0];
                    int32_t l_1443 = 0xEA10E85BL;
                    int64_t l_1444 = 0x21FC24E335FFCD5CLL;
                    if ((*p_50))
                        break;
                    l_1445 ^= (safe_div_func_int16_t_s_s((((*l_1390) = ((safe_add_func_uint8_t_u_u(((*p_50) != (*p_50)), (g_899[0][0] > (safe_rshift_func_int8_t_s_s((((*l_1431) = &g_189) != (void*)0), 6))))) , (safe_div_func_int8_t_s_s(((((*l_1420) = ((((((((l_1434 >= (((*g_24) ^= (safe_add_func_int64_t_s_s((safe_sub_func_uint8_t_u_u(((safe_div_func_int32_t_s_s((safe_rshift_func_int16_t_s_u((*g_141), 9)), p_47)) & 0x9E0EL), l_1443)), (*g_740)))) < 4294967295UL)) && g_1071) != p_48) && (*g_1074)) , l_1444) , 4UL) | l_1423) ^ (***g_227))) != p_47) && g_1107[5][1]), l_1403[1][1][2])))) ^ (*g_1103)), 0x7A51L));
                    ++l_1446[0][0];
                    if (l_1444)
                        continue;
                    ++l_1449;
                }
                else
                { 
                    return &g_599;
                }
            }
        }
    }
    return &g_599;
}



static uint16_t  func_62(int64_t * p_63, int64_t  p_64, int16_t * p_65, const uint32_t * const  p_66, int32_t  p_67)
{ 
    const int32_t **l_1075 = &g_1074;
    (*l_1075) = p_66;
    return (**l_1075);
}



static int64_t * func_68(int8_t  p_69, int64_t  p_70)
{ 
    uint32_t *l_75 = &g_25;
    int32_t l_702 = 0xB8E1CBB9L;
    int32_t l_703 = 0xFD9D6586L;
    int16_t l_730 = 0L;
    int32_t l_731[2];
    uint16_t l_787 = 1UL;
    int32_t l_874 = (-4L);
    const uint32_t l_901[2] = {0UL,0UL};
    union U0 l_938[1][3] = {{{0x0E4DL},{0x0E4DL},{0x0E4DL}}};
    int32_t **l_965 = &g_81[0][2];
    int16_t ** const *l_992 = (void*)0;
    int32_t l_993 = (-4L);
    uint64_t l_1009[7];
    int64_t ***l_1035 = (void*)0;
    uint8_t l_1046 = 255UL;
    uint64_t *l_1055[6] = {&l_1009[0],&l_1009[0],&l_1009[3],&l_1009[0],&l_1009[0],&l_1009[3]};
    int32_t l_1062 = (-8L);
    uint32_t l_1063[3][2][2] = {{{4294967294UL,4294967294UL},{4294967291UL,4294967294UL}},{{4294967294UL,4294967291UL},{4294967294UL,4294967294UL}},{{4294967291UL,4294967294UL},{4294967294UL,4294967291UL}}};
    uint16_t l_1064[3][4][7] = {{{0xCBE7L,0xCBE7L,0x88B6L,6UL,0xCBE7L,0x4341L,6UL},{65535UL,0x898BL,65535UL,0UL,65535UL,0x898BL,65535UL},{0x4A23L,6UL,1UL,0x4A23L,0xCBE7L,1UL,1UL},{65535UL,0UL,65535UL,0UL,65535UL,1UL,65535UL}},{{0xCBE7L,0x4A23L,1UL,6UL,0x4A23L,0x4A23L,6UL},{65535UL,0UL,65535UL,0x898BL,65535UL,0x898BL,65535UL},{0xCBE7L,6UL,0x88B6L,0xCBE7L,0xCBE7L,0x88B6L,6UL},{65535UL,1UL,65535UL,0x898BL,65535UL,1UL,0x7716L}},{{0x4341L,0x4A23L,0x88B6L,0x88B6L,0x4A23L,0x4341L,0x88B6L},{65535UL,0x898BL,65535UL,0x898BL,65535UL,0UL,65535UL},{0x4A23L,0x88B6L,0x88B6L,0x4A23L,0x4341L,0x88B6L,1UL},{65535UL,0x898BL,65535UL,1UL,0x7716L,1UL,65535UL}}};
    int32_t ***l_1065 = &g_963;
    int32_t *l_1066[2][1][1];
    uint32_t l_1067 = 4294967295UL;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_731[i] = 0x598C1292L;
    for (i = 0; i < 7; i++)
        l_1009[i] = 3UL;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_1066[i][j][k] = &l_703;
        }
    }
lbl_1044:
    for (g_25 = 16; (g_25 != 43); g_25++)
    { 
        uint32_t * const l_76 = &g_25;
        int16_t *l_698[6];
        int16_t **l_697 = &l_698[4];
        int16_t *l_699 = &g_700;
        int32_t *l_701[2][3];
        uint16_t l_788 = 65535UL;
        int8_t ***l_822[3][3] = {{&g_228,&g_228,&g_228},{(void*)0,(void*)0,(void*)0},{&g_228,&g_228,&g_228}};
        uint8_t l_896 = 1UL;
        int i, j;
        for (i = 0; i < 6; i++)
            l_698[i] = (void*)0;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 3; j++)
                l_701[i][j] = &g_34;
        }
    }
    for (g_60 = 27; (g_60 == (-10)); g_60--)
    { 
        uint8_t **l_985[4] = {&g_607[0],&g_607[0],&g_607[0],&g_607[0]};
        uint8_t ***l_984 = &l_985[2];
        int32_t l_1011 = (-1L);
        int i;
        for (g_700 = (-3); (g_700 != 5); g_700 = safe_add_func_int16_t_s_s(g_700, 4))
        { 
            uint8_t **l_983[3];
            uint8_t ***l_982 = &l_983[2];
            uint8_t ****l_986 = &l_984;
            int8_t ***l_991 = &g_228;
            const int32_t l_994 = 0x19FE7C27L;
            int64_t *l_1045[3];
            int i;
            for (i = 0; i < 3; i++)
                l_983[i] = &g_607[0];
            for (i = 0; i < 3; i++)
                l_1045[i] = &g_19;
            if (((((0x3742FAB6L <= (safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s((safe_mod_func_int16_t_s_s((((((safe_add_func_uint64_t_u_u(((l_982 == ((*l_986) = l_984)) || ((0x93B2503AL <= (*g_24)) ^ (safe_rshift_func_int8_t_s_u(((safe_lshift_func_int16_t_s_u(((((void*)0 == l_991) == 0x07L) ^ 0x05F1L), 0)) , 0x64L), 4)))), 18446744073709551613UL)) || (**l_965)) | p_69) , l_992) == (void*)0), p_70)), (-7L))), (-7L))), p_70)), l_993))) ^ l_994) , (*g_229)) , 0x7FB6354DL))
            { 
                int64_t l_1008 = 1L;
                int32_t l_1010 = (-6L);
                l_1011 |= (l_1010 &= (((***l_982) = p_69) && (p_70 || (safe_div_func_int16_t_s_s(((safe_div_func_int16_t_s_s((((!((*g_24) , ((**g_963) > (safe_add_func_uint8_t_u_u((1UL <= (safe_add_func_uint64_t_u_u(((safe_mod_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u(p_69, (*g_740))) , 5L), (-2L))) || p_69), l_1008))), 0xFDL))))) && (**g_739)) , p_70), l_1009[0])) & l_1008), 1L)))));
            }
            else
            { 
                int8_t ****l_1019 = &l_991;
                int32_t l_1030 = 1L;
                uint32_t **l_1038 = &l_75;
                for (l_1011 = 0; (l_1011 > 10); l_1011++)
                { 
                    int32_t *l_1014[1][7] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
                    int i, j;
                    (*g_963) = (*g_949);
                }
                for (g_34 = 0; (g_34 != (-16)); g_34 = safe_sub_func_uint64_t_u_u(g_34, 4))
                { 
                    int8_t ****l_1032 = &l_991;
                    int8_t *****l_1031 = &l_1032;
                    int32_t l_1040 = (-2L);
                    int64_t *l_1041[7][4] = {{&g_19,&g_19,&g_19,&g_19},{&g_19,&g_19,&g_19,&g_19},{&g_19,&g_19,&g_19,&g_19},{&g_19,&g_19,&g_19,&g_19},{&g_19,&g_19,&g_19,&g_19},{&g_19,&g_19,&g_19,&g_19},{&g_19,&g_19,&g_19,&g_19}};
                    int i, j;
                    (*g_1033) = (safe_mod_func_uint32_t_u_u(p_69, ((l_994 != (l_1019 != ((*l_1031) = (((**l_965) , (safe_add_func_int16_t_s_s((((safe_add_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(g_758, (safe_mod_func_int32_t_s_s((safe_div_func_int8_t_s_s((((**g_228) , l_1011) && (-1L)), 0xA4L)), p_70)))), l_1030)) & p_70) | l_1011), p_69))) , (void*)0)))) , 3UL)));
                    l_1040 = ((((((l_992 != (void*)0) , l_1035) == (((((safe_div_func_uint64_t_u_u(((void*)0 != l_1038), ((+((0UL < (l_938[0][1] , 0xAFL)) , (-8L))) || l_1030))) ^ p_70) ^ (-1L)) , (*g_562)) , l_1035)) ^ (*g_229)) , (void*)0) != (*g_428));
                    return l_1041[5][0];
                }
                for (l_874 = 3; (l_874 > (-20)); l_874--)
                { 
                    return (*g_739);
                }
                (*g_949) = (*g_949);
                if (g_60)
                    goto lbl_1044;
            }
            return l_1045[0];
        }
    }
    (*g_1033) = (l_1046 <= ((l_1065 = ((safe_lshift_func_uint16_t_u_u(p_69, ((**g_949) , (0x9280L | (((((safe_mul_func_int16_t_s_s((((safe_mul_func_int16_t_s_s((((((safe_rshift_func_int16_t_s_s((((**l_965) = ((**l_965) >= p_70)) , ((safe_mod_func_int32_t_s_s((((safe_sub_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_u(((p_69 ^ 0x2BE8L) >= (**l_965)), (**l_965))) || p_69), (**l_965))) | 0x1EL) | l_1062), (**l_965))) < 0x6AL)), 14)) != p_69) & p_69) ^ (*g_229)) == (**g_228)), 0xD4B2L)) , l_1063[0][0][0]) , p_70), g_758)) == p_69) < l_1064[2][2][5]) > 0x059EL) && 1L))))) , (void*)0)) == (void*)0));
    ++l_1067;
    if ((**l_965))
    { 
        for (g_902 = 0; g_902 < 1; g_902 += 1)
        {
            g_607[g_902] = &g_189;
        }
    }
    else
    { 
        return (*g_739);
    }
    return (*g_739);
}



static int16_t * func_73(const int16_t  p_74)
{ 
    int32_t *l_80 = &g_3;
    int32_t l_82 = (-6L);
    int32_t *l_83 = &g_34;
    int32_t *l_84[7][5][1];
    int64_t l_86 = (-1L);
    int16_t l_87 = 0L;
    int64_t l_88 = (-2L);
    uint32_t l_133 = 0xA48E1810L;
    union U0 *l_150 = &g_26[4][3];
    int64_t l_203 = (-1L);
    uint8_t l_270 = 1UL;
    uint32_t l_350 = 0xA675BDBCL;
    uint64_t l_367 = 18446744073709551610UL;
    uint32_t l_372 = 4294967288UL;
    uint64_t l_413[7];
    int8_t *l_439[2][6] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
    int8_t *l_441 = &g_230;
    uint32_t * const *l_475 = &g_24;
    int8_t l_479[6][3][4] = {{{0xEAL,(-1L),(-1L),0xEAL},{(-1L),0xEAL,0x72L,0x7DL},{(-1L),0x72L,(-1L),0x73L}},{{0xEAL,0x7DL,0x73L,0x73L},{0x72L,0x72L,(-5L),0x7DL},{0x7DL,0xEAL,(-5L),0xEAL}},{{0x72L,(-1L),0x73L,(-5L)},{0xEAL,(-1L),(-1L),0xEAL},{(-1L),0xEAL,0x72L,0x7DL}},{{(-1L),0x72L,(-1L),0x73L},{0xEAL,0x7DL,0x73L,0x73L},{0x72L,0x72L,(-5L),0x7DL}},{{0x7DL,0xEAL,(-5L),0xEAL},{0x72L,(-1L),0x73L,(-5L)},{0xEAL,(-1L),(-1L),0xEAL}},{{(-1L),0xEAL,0x72L,0x7DL},{(-1L),0x72L,(-1L),0x73L},{0xEAL,0x7DL,0x73L,0x73L}}};
    int32_t l_483 = 0x7C07B061L;
    int8_t ***l_508[1][3];
    uint32_t l_584 = 0UL;
    uint8_t * const *l_630[4];
    uint8_t * const **l_629 = &l_630[2];
    uint32_t l_688[1][5][5] = {{{0x7BF53412L,0x7BF53412L,0xA9048611L,0x7BF53412L,0x7BF53412L},{0x2995AB1EL,0x5A23AC7DL,0x2995AB1EL,0UL,18446744073709551615UL},{0x7BF53412L,0x05D80220L,0x05D80220L,0x7BF53412L,0x05D80220L},{18446744073709551615UL,0x5A23AC7DL,1UL,0x5A23AC7DL,18446744073709551615UL},{0x05D80220L,0x7BF53412L,0x05D80220L,0x05D80220L,0x05D80220L}}};
    int8_t l_693 = 0xBCL;
    int i, j, k;
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
                l_84[i][j][k] = &g_34;
        }
    }
    for (i = 0; i < 7; i++)
        l_413[i] = 0xB06F934027FAC06CLL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_508[i][j] = &g_228;
    }
    for (i = 0; i < 4; i++)
        l_630[i] = &g_607[0];
lbl_376:
    for (g_19 = 3; (g_19 < 3); g_19 = safe_add_func_uint32_t_u_u(g_19, 8))
    { 
        int32_t l_79 = 0x26DAC17BL;
        if (l_79)
            break;
        g_81[0][2] = l_80;
    }
lbl_155:
    --g_89;
    for (l_82 = 3; (l_82 >= 1); l_82 -= 1)
    { 
        union U0 *l_101 = &g_26[2][3];
        int32_t l_104 = 0L;
        int32_t l_109 = (-1L);
        int32_t l_110 = 0x6F569C0FL;
        int32_t l_111 = 1L;
        int32_t l_116 = 0L;
        int32_t l_117 = (-9L);
        int32_t l_119 = 0x9E08EB9DL;
        int32_t l_128 = 0x29015B96L;
        int32_t l_131 = 0x184226F6L;
        uint64_t l_152[6][1] = {{18446744073709551610UL},{18446744073709551613UL},{18446744073709551610UL},{18446744073709551610UL},{18446744073709551613UL},{18446744073709551610UL}};
        uint16_t l_184 = 65533UL;
        uint8_t *l_224 = &g_189;
        int8_t **l_226 = (void*)0;
        uint32_t *l_280 = &l_133;
        int8_t l_287 = (-2L);
        int32_t **l_290 = &l_84[0][4][0];
        int32_t *l_291[3][5] = {{&g_34,(void*)0,&l_109,&l_109,(void*)0},{&l_116,&l_128,&l_109,&l_116,&l_116},{&l_128,&l_116,&l_128,&l_109,&l_116}};
        int16_t *l_297 = &g_60;
        uint64_t *l_298 = &l_152[3][0];
        uint32_t l_328[3];
        int32_t l_335 = 8L;
        int8_t l_343 = 1L;
        int32_t l_366 = 1L;
        int16_t *l_418[7][3] = {{(void*)0,(void*)0,&l_87},{&g_60,&l_87,&l_87},{&l_87,&g_60,&l_87},{&g_60,&g_60,&g_60},{(void*)0,&l_87,&l_87},{(void*)0,(void*)0,&l_87},{&g_60,&l_87,&l_87}};
        uint8_t l_424 = 0x37L;
        int32_t l_478 = 0xF594564CL;
        uint64_t l_495 = 18446744073709551615UL;
        int64_t l_559 = 0x050016AEEF8DE430LL;
        uint32_t l_644 = 0xD771B5C7L;
        int i, j;
        for (i = 0; i < 3; i++)
            l_328[i] = 4294967291UL;
        for (l_88 = 0; (l_88 <= 4); l_88 += 1)
        { 
            uint32_t l_92 = 0x5247F44FL;
            union U0 * const l_102 = &g_26[3][4];
            int32_t l_103 = (-1L);
            int32_t l_120 = 1L;
            int32_t l_121 = 6L;
            int32_t l_124 = 5L;
            int32_t l_127[1];
            const uint8_t *l_225 = &g_189;
            int16_t l_231 = 3L;
            int i;
            for (i = 0; i < 1; i++)
                l_127[i] = (-1L);
            if (l_92)
            { 
                union U0 *l_99 = &g_26[4][3];
                int32_t l_105 = 1L;
                int32_t l_106 = 0xD0EE85EEL;
                int32_t l_112 = 1L;
                int32_t l_115 = 1L;
                int32_t l_118 = (-6L);
                int32_t l_122 = 0L;
                int32_t l_123[4] = {(-2L),(-2L),(-2L),(-2L)};
                int i;
                for (g_34 = 0; (g_34 <= 0); g_34 += 1)
                { 
                    int16_t *l_100 = &g_60;
                    int i, j, k;
                    l_103 |= (((safe_unary_minus_func_int16_t_s(((*l_100) = (safe_sub_func_int16_t_s_s((~p_74), (&g_26[l_82][l_88] != ((safe_sub_func_int64_t_s_s(g_34, g_60)) , l_99))))))) == ((l_101 != l_102) & 1L)) && 1L);
                    if (p_74)
                        break;
                    if (l_103)
                        break;
                    if (l_104)
                        break;
                    l_84[l_88][l_88][g_34] = &l_103;
                }
                for (l_92 = 0; (l_92 <= 4); l_92 += 1)
                { 
                    int8_t l_107 = 0x28L;
                    int32_t l_108 = 2L;
                    int32_t l_113 = 0x5BAE7EB1L;
                    int32_t l_114 = 0x03DA3A2BL;
                    int32_t l_125 = 0xDF3491AEL;
                    int32_t l_126 = 7L;
                    int32_t l_129 = (-1L);
                    int32_t l_130 = 0x6468E3BEL;
                    int32_t l_132 = 0L;
                    const int16_t *l_139[4] = {&g_140,&g_140,&g_140,&g_140};
                    const int16_t **l_138 = &l_139[2];
                    int64_t l_149 = (-7L);
                    int i, j;
                    --l_133;
                    l_109 = ((*l_83) = l_104);
                    l_127[0] = (safe_rshift_func_uint8_t_u_s((((g_141 = ((*l_138) = &p_74)) == (g_26[l_88][l_88] , &p_74)) >= (!((safe_div_func_int64_t_s_s(g_34, (((~1L) || p_74) , ((safe_sub_func_int16_t_s_s(g_85, g_140)) || 0xBA2FL)))) != p_74))), l_149));
                }
                l_106 = 0xA4494481L;
                for (l_120 = 0; (l_120 <= 4); l_120 += 1)
                { 
                    union U0 **l_151 = &l_101;
                    (*l_151) = l_150;
                }
            }
            else
            { 
                ++l_152[4][0];
            }
            if (l_82)
                goto lbl_155;
            (*l_83) ^= ((!((l_111 ^ 0xE0FEB0444179F8ACLL) | p_74)) || g_26[4][3].f0);
            for (l_121 = 1; (l_121 <= 4); l_121 += 1)
            { 
                return &g_60;
            }
            for (l_92 = 0; (l_92 <= 4); l_92 += 1)
            { 
                int8_t l_157 = 8L;
                int32_t l_158 = 1L;
                uint8_t *l_170 = (void*)0;
                int32_t l_185 = 0x6BEDE737L;
                uint8_t *l_188 = &g_189;
                int8_t *l_194 = &l_157;
                for (g_19 = 4; (g_19 >= 0); g_19 -= 1)
                { 
                    uint64_t l_159[3][6] = {{18446744073709551614UL,0xB2DA1838799992FCLL,0xB2DA1838799992FCLL,18446744073709551614UL,0xAB118BC745B5AC6FLL,0x53D333267E44FFD4LL},{0x53D333267E44FFD4LL,18446744073709551614UL,0xD7481D7BF1BFE3D0LL,18446744073709551614UL,0x53D333267E44FFD4LL,0xFB6B238936EF0B12LL},{18446744073709551614UL,0x53D333267E44FFD4LL,0xFB6B238936EF0B12LL,0xFB6B238936EF0B12LL,0x53D333267E44FFD4LL,18446744073709551614UL}};
                    int i, j;
                    (*l_83) ^= l_117;
                    l_159[2][3]++;
                    return &g_60;
                }
                l_185 |= (safe_add_func_uint32_t_u_u((((safe_mul_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u(l_157, 0)), (g_171[4][0] = (safe_add_func_uint64_t_u_u(g_60, g_25))))) == (safe_mod_func_int32_t_s_s(p_74, ((safe_lshift_func_uint8_t_u_s((1UL != ((safe_rshift_func_int16_t_s_s((safe_add_func_int16_t_s_s((safe_mod_func_uint16_t_u_u((((((*l_83) = l_127[0]) & ((safe_div_func_uint16_t_u_u(g_142, l_158)) , l_124)) ^ l_184) , g_19), l_127[0])), p_74)), (*g_141))) > g_60)), 7)) , p_74)))) , (*g_24)), l_121));
                if ((safe_add_func_int64_t_s_s(p_74, ((--(*l_188)) & (safe_lshift_func_int8_t_s_s(g_85, ((*l_194) = g_34)))))))
                { 
                    uint32_t *l_201[3][7][5] = {{{&g_25,&g_25,&l_133,&g_25,&g_25},{&g_25,&g_25,&g_25,&g_25,&g_25},{&g_25,&g_25,&g_25,&g_25,&g_25},{&g_25,&g_25,&l_133,&g_25,&g_25},{&g_25,&g_25,&g_25,&g_25,&g_25},{&g_25,&g_25,&g_25,&g_25,&g_25},{&g_25,&g_25,&l_133,&g_25,&g_25}},{{&g_25,&g_25,&g_25,&g_25,&g_25},{&g_25,&g_25,&g_25,&g_25,&g_25},{&g_25,&g_25,&l_133,&g_25,&g_25},{&g_25,&g_25,&g_25,&g_25,&g_25},{&g_25,&g_25,&g_25,&g_25,&g_25},{&g_25,&g_25,&l_133,&g_25,&g_25},{&g_25,&g_25,&g_25,&g_25,&g_25}},{{&g_25,&g_25,&g_25,&g_25,&g_25},{&g_25,&g_25,&l_133,&g_25,&g_25},{&g_25,&g_25,&g_25,&g_25,&g_25},{&g_25,&g_25,&g_25,&g_25,&g_25},{&g_25,&g_25,&l_133,&g_25,&g_25},{&g_25,&g_25,&g_25,&g_25,&g_25},{&g_25,&g_25,&g_25,&g_25,&g_25}}};
                    uint32_t **l_202[1];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_202[i] = (void*)0;
                    l_127[0] |= ((*g_141) == ((safe_add_func_int32_t_s_s((safe_mul_func_uint8_t_u_u(g_189, p_74)), ((void*)0 != &g_85))) >= (((safe_sub_func_int32_t_s_s((l_103 = (6UL < ((g_24 = l_201[0][0][0]) == (void*)0))), p_74)) >= 0x889FL) | g_26[4][3].f0)));
                }
                else
                { 
                    int64_t *l_204 = &l_86;
                    int32_t l_211 = 1L;
                    uint16_t *l_212 = &l_184;
                    union U0 **l_213 = &l_150;
                    (*l_213) = ((((*l_204) &= l_203) , (1L ^ ((*l_212) = (((*l_194) ^= (safe_mul_func_uint16_t_u_u(g_3, g_3))) < (safe_add_func_int8_t_s_s(((g_34 , ((safe_rshift_func_int8_t_s_s(((l_211 = (-9L)) ^ p_74), l_127[0])) , g_171[5][1])) & 0L), p_74)))))) , l_150);
                    if (p_74)
                        continue;
                }
            }
            for (l_111 = 4; (l_111 >= 0); l_111 -= 1)
            { 
                uint32_t l_240 = 4294967289UL;
                int32_t l_245[4];
                uint32_t l_252 = 0x26FEDE40L;
                int32_t l_256 = 1L;
                uint64_t *l_267 = (void*)0;
                uint64_t *l_268 = (void*)0;
                int32_t l_269 = 0L;
                int i, j;
                for (i = 0; i < 4; i++)
                    l_245[i] = 7L;
                l_124 = (safe_add_func_uint16_t_u_u((p_74 < (-1L)), (safe_rshift_func_int8_t_s_u((-1L), 6))));
                (*l_83) ^= (-1L);
                l_120 = (safe_mul_func_int8_t_s_s((-2L), (p_74 , (safe_lshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(65535UL, 6)), 7)))));
                if (((*l_83) = (l_224 != l_225)))
                { 
                    uint32_t l_238 = 0x8A07811DL;
                    (*g_227) = l_226;
                    l_231 &= ((*l_101) , ((*l_83) = (&p_74 != &g_140)));
                    l_127[0] = (p_74 | (safe_lshift_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((((l_124 && ((safe_lshift_func_int8_t_s_s(l_238, 1)) & (((*l_83) = 0x4E8EFF70L) >= 0x5F5BBE69L))) > g_25) >= (~l_240)), p_74)), 9)));
                }
                else
                { 
                    int64_t *l_244[3];
                    uint16_t l_248 = 0xAF5CL;
                    uint16_t *l_251[7] = {&l_248,&l_248,&l_184,&l_248,&l_248,&l_184,&l_248};
                    uint32_t l_255 = 18446744073709551608UL;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_244[i] = &l_86;
                    (*l_83) = 0L;
                    (*l_83) = (((~(((safe_sub_func_int64_t_s_s((l_245[3] = p_74), (safe_mod_func_uint16_t_u_u(l_248, (((l_256 = (((*g_24) != ((safe_add_func_uint16_t_u_u((l_252 = g_142), ((p_74 < (*l_83)) == (safe_mod_func_uint16_t_u_u((((l_121 != g_34) | l_121) > l_103), l_255))))) < (*g_229))) == p_74)) < 0x3D7225EB02964983LL) | l_111))))) > 0xAED0L) > 0xB24819A5C94C157FLL)) , g_26[4][3].f0) & p_74);
                    l_245[3] = p_74;
                }
                (*l_83) ^= ((g_26[(l_82 + 1)][l_111] = (*l_150)) , ((p_74 < (l_252 != (safe_sub_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(l_240, (safe_mod_func_int8_t_s_s((((l_269 = (safe_rshift_func_uint16_t_u_s((l_245[3] = (((*g_229) &= ((safe_mul_func_uint8_t_u_u(p_74, p_74)) != 0xD79281EB3C0B517CLL)) && p_74)), 6))) | l_270) != p_74), 0x60L)))), 0x53BFL)))) , 0xDC78A53EL));
            }
        }
        if ((safe_div_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u((g_85 >= 1UL), 8)), (safe_rshift_func_uint16_t_u_u((safe_div_func_int64_t_s_s((!((--(*l_280)) | 0xA7AC40B7L)), (((*l_298) |= ((safe_mul_func_int8_t_s_s(((safe_rshift_func_int8_t_s_s(l_287, p_74)) && (((safe_rshift_func_int8_t_s_u(((l_291[0][1] = &g_34) != (((~((*l_297) = ((safe_div_func_int32_t_s_s((safe_div_func_uint16_t_u_u(((void*)0 == &g_85), (*l_80))), 1UL)) || p_74))) ^ p_74) , (void*)0)), 7)) , p_74) ^ 0xB5L)), (*l_80))) == 0UL)) ^ p_74))), 10)))))
        { 
            uint32_t l_325 = 0xE8802A9FL;
            int32_t l_333 = 1L;
            int32_t l_336 = 8L;
            int32_t l_337 = (-9L);
            int32_t l_338 = 0x9B658798L;
            int32_t l_339 = 5L;
            int32_t l_340 = 0x9DDDB834L;
            int32_t l_341 = 0xFDA33C6EL;
            int32_t l_342 = (-1L);
            int32_t l_344 = 0x83ECCF84L;
            int32_t l_345 = 0x866A7898L;
            int32_t l_346 = (-1L);
            int32_t l_347 = (-1L);
            int32_t l_348 = 0xD0AE51A9L;
            int32_t l_349[3][4][7] = {{{0x44B69D26L,0x44B69D26L,0xDFE44A10L,1L,0x302944E5L,4L,(-1L)},{0xB05631D7L,0x302944E5L,0x798ED294L,0x9344F5B6L,0x9A7CE775L,0xD4CD5FD0L,0xDFE44A10L},{(-1L),0x798ED294L,(-1L),0x53CC7EE4L,1L,0xB05631D7L,1L},{0x954689DDL,0x9A7CE775L,0x9A7CE775L,0x954689DDL,0x39AF1771L,0xB05631D7L,0x287168DBL}},{{0x53CC7EE4L,(-1L),0x798ED294L,(-1L),0x954689DDL,0xD4CD5FD0L,0x44B69D26L},{0x9344F5B6L,8L,1L,0x39AF1771L,1L,(-1L),0x287168DBL},{0x44B69D26L,(-1L),1L,1L,(-1L),0x44B69D26L,1L},{0x44B69D26L,0x9344F5B6L,0xD4CD5FD0L,8L,(-1L),0x302944E5L,0xDFE44A10L}},{{0x9344F5B6L,0x287168DBL,0xDFE44A10L,0x9A7CE775L,0x53CC7EE4L,(-5L),(-1L)},{0x53CC7EE4L,0x9344F5B6L,0x39AF1771L,4L,4L,0x39AF1771L,0x9344F5B6L},{0x954689DDL,(-1L),0x39AF1771L,(-5L),1L,4L,0xD4CD5FD0L},{(-1L),8L,0xDFE44A10L,(-1L),0xB05631D7L,0x798ED294L,0x9A7CE775L}}};
            int32_t *l_361[1];
            int8_t l_365 = (-1L);
            int16_t *l_375 = &l_87;
            union U0 l_457 = {0x16CAL};
            int64_t l_484 = 0L;
            int32_t l_511[4] = {0x7033FC72L,0x7033FC72L,0x7033FC72L,0x7033FC72L};
            int32_t l_522 = (-3L);
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_361[i] = &l_111;
            for (l_117 = 0; (l_117 <= 0); l_117 += 1)
            { 
                uint64_t *l_327 = &g_26[4][3].f2;
                int64_t l_329 = 0x95220B6667741A57LL;
                int32_t l_330 = 0xBAF4FB67L;
                int32_t l_332[6];
                int32_t l_334 = 8L;
                int i, j;
                for (i = 0; i < 6; i++)
                    l_332[i] = 0xAC0A801AL;
                if (((safe_mul_func_uint8_t_u_u((((safe_mod_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((safe_add_func_uint16_t_u_u((l_152[(l_82 + 2)][l_117] <= (safe_mul_func_int8_t_s_s((safe_sub_func_int64_t_s_s((safe_rshift_func_int8_t_s_u(((safe_mod_func_int32_t_s_s((0x5732L ^ (safe_mul_func_uint16_t_u_u((((safe_rshift_func_uint16_t_u_u((l_152[l_117][l_117] != (safe_sub_func_int64_t_s_s((((l_152[(l_117 + 2)][l_117] ^ (((safe_mod_func_int64_t_s_s(((safe_rshift_func_int16_t_s_u(((l_325 ^ (g_326 ^ ((*l_327) = g_19))) < l_328[2]), l_152[l_117][l_117])) , (-2L)), l_329)) > g_3) && (-5L))) , (*l_150)) , g_89), p_74))), 6)) > 0xF4E63ADF2EE78612LL) , 0x0208L), 1L))), l_325)) , 0x3EL), 6)), p_74)), (*l_80)))), 0xC441L)), 1L)), l_325)) && 0x8D91F2BCL) & 4294967295UL), g_89)) , 0xFB1DF407L))
                { 
                    int32_t l_331[1][2];
                    uint16_t *l_360[1][2];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_331[i][j] = 0xBB3360B8L;
                    }
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_360[i][j] = &l_184;
                    }
                    ++l_350;
                    l_331[0][0] = 0x5483D43FL;
                    (*l_83) ^= ((safe_rshift_func_uint16_t_u_s(p_74, (*g_141))) && (l_339 = (((l_298 = &l_152[4][0]) != g_355) , p_74)));
                    (*l_83) = (safe_sub_func_uint32_t_u_u((*g_24), ((safe_div_func_uint16_t_u_u(g_34, ((l_344 = (((((0x660AEF39L > ((0x56761363L & (l_331[0][0] <= (l_330 ^ (l_332[5] ^ 0x9884255D528873DALL)))) >= g_3)) , &l_342) == &g_34) | p_74) , g_230)) || 0x7129L))) && p_74)));
                }
                else
                { 
                    int8_t l_362 = 0xCFL;
                    int32_t l_363 = 0x6838E65FL;
                    int32_t l_364[3];
                    uint8_t **l_371[5][3][5] = {{{&l_224,&l_224,&l_224,&l_224,&l_224},{&l_224,&l_224,&l_224,&l_224,&l_224},{&l_224,&l_224,&l_224,&l_224,&l_224}},{{&l_224,&l_224,&l_224,&l_224,&l_224},{&l_224,&l_224,&l_224,&l_224,&l_224},{&l_224,&l_224,&l_224,&l_224,&l_224}},{{&l_224,&l_224,&l_224,&l_224,&l_224},{&l_224,&l_224,&l_224,&l_224,&l_224},{&l_224,&l_224,&l_224,&l_224,&l_224}},{{&l_224,&l_224,&l_224,&l_224,&l_224},{&l_224,&l_224,&l_224,&l_224,&l_224},{&l_224,&l_224,&l_224,&l_224,&l_224}},{{&l_224,&l_224,&l_224,&l_224,&l_224},{&l_224,&l_224,&l_224,&l_224,&l_224},{&l_224,&l_224,&l_224,&l_224,&l_224}}};
                    uint8_t ***l_370 = &l_371[2][0][3];
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_364[i] = 0xF7F0E821L;
                    l_361[0] = (void*)0;
                    l_367--;
                    if (l_364[2])
                        continue;
                    (*l_370) = (void*)0;
                }
                l_372--;
                return &g_60;
            }
            for (l_131 = 0; (l_131 <= 2); l_131 += 1)
            { 
                uint64_t l_396 = 0x4E0EC9D6DFFC1D8BLL;
                int32_t l_414 = 0xD7D53CF6L;
                int i, j;
                for (l_348 = 0; (l_348 <= 2); l_348 += 1)
                { 
                    int64_t *l_394 = &g_85;
                    int32_t l_395 = 0x3C200DEFL;
                    int i, j, k;
                    if (l_131)
                        goto lbl_376;
                    l_395 ^= ((*l_83) = (safe_sub_func_uint32_t_u_u((safe_unary_minus_func_uint64_t_u((g_26[4][3].f2 = (l_349[l_348][l_131][(l_131 + 2)] && (((safe_lshift_func_int16_t_s_u((safe_add_func_uint32_t_u_u(((l_349[l_131][(l_131 + 1)][(l_348 + 4)] &= p_74) < 4294967289UL), (((safe_add_func_int64_t_s_s(((*l_394) = ((safe_unary_minus_func_uint8_t_u((safe_sub_func_int16_t_s_s(((!(safe_mod_func_int64_t_s_s(p_74, p_74))) & ((((*g_229) = (((safe_rshift_func_int16_t_s_s((*g_141), 3)) >= ((*l_224) &= ((253UL ^ 5UL) >= (*l_83)))) , p_74)) || p_74) != (-1L))), (*l_80))))) < g_60)), 6L)) >= p_74) > p_74))), 13)) <= p_74) >= 0UL))))), (*g_24))));
                    if ((*l_83))
                        continue;
                    (*l_83) = (l_396 | 0x04C8L);
                    (*l_83) &= ((*l_150) , ((safe_add_func_uint32_t_u_u((((safe_add_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_u((safe_add_func_int16_t_s_s(((*l_375) = (safe_mod_func_int8_t_s_s(((*g_229) |= (0x8AL <= ((safe_add_func_int16_t_s_s(((safe_sub_func_int64_t_s_s(0x6B56B94FD7F715A1LL, ((((safe_lshift_func_int8_t_s_s(l_396, 3)) >= g_142) && l_413[1]) == (((void*)0 == &g_19) , g_19)))) && 7L), l_396)) >= 4294967295UL))), p_74))), p_74)), p_74)), g_142)) , g_326) , (*g_24)), p_74)) <= l_396));
                }
                if ((((*l_224) = (((l_414 |= p_74) , l_414) == (p_74 || (~0xBC1AL)))) , (safe_add_func_uint16_t_u_u(((void*)0 == l_418[6][2]), (safe_lshift_func_uint16_t_u_s(((((safe_sub_func_uint64_t_u_u(((((*g_141) < p_74) > (*g_229)) | (*g_229)), 0xBF10E7567CD13A49LL)) , (-6L)) , (*l_83)) && 5UL), 5))))))
                { 
                    int16_t *l_423[6] = {&g_60,&l_87,&g_60,&g_60,&l_87,&g_60};
                    int i;
                    (*l_290) = (void*)0;
                    return &g_60;
                }
                else
                { 
                    (*l_290) = &g_3;
                }
                l_424--;
                for (l_342 = 2; (l_342 >= 0); l_342 -= 1)
                { 
                    int32_t **l_427 = (void*)0;
                    int16_t * const **l_430 = &g_428;
                    int16_t **l_432[3];
                    int16_t ***l_431 = &l_432[1];
                    int8_t **l_440[1];
                    int64_t *l_442 = &g_85;
                    union U0 *l_443 = &g_26[3][0];
                    union U0 **l_444 = (void*)0;
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_432[i] = &l_297;
                    for (i = 0; i < 1; i++)
                        l_440[i] = &g_229;
                    g_81[0][2] = ((*l_290) = &g_34);
                    (*l_83) &= (l_414 = (((g_26[4][1] , (l_349[l_131][(l_342 + 1)][l_131] != (((*l_430) = g_428) != ((*l_431) = (void*)0)))) != (((safe_sub_func_int8_t_s_s(((0xB750L ^ (((*l_442) ^= (safe_rshift_func_uint16_t_u_s((safe_sub_func_int32_t_s_s(((l_441 = l_439[0][3]) == (void*)0), p_74)), 8))) >= g_171[4][0])) || 0x5092L), 0x0DL)) == p_74) != p_74)) <= 0xFC7A7024L));
                    (*g_446) = l_443;
                    return &g_60;
                }
            }
            for (l_109 = 0; (l_109 < 22); ++l_109)
            { 
                uint32_t l_452[7] = {0x03DAD9E1L,0x597E5605L,0x03DAD9E1L,0x03DAD9E1L,0x597E5605L,0x03DAD9E1L,0x03DAD9E1L};
                int64_t *l_474 = &l_88;
                int32_t l_477[6] = {(-1L),(-1L),0x639E40DEL,(-1L),(-1L),0x639E40DEL};
                int8_t ***l_506 = &l_226;
                int8_t ****l_507 = &l_506;
                int64_t *l_515 = &g_85;
                int8_t **l_553 = &l_439[0][1];
                int i;
                for (g_230 = 2; (g_230 >= (-5)); g_230 = safe_sub_func_uint8_t_u_u(g_230, 5))
                { 
                    l_452[5]++;
                }
                if (((safe_sub_func_int8_t_s_s((*g_229), ((0L & (l_457 , (safe_sub_func_int16_t_s_s((safe_div_func_uint8_t_u_u(((safe_add_func_int16_t_s_s((0x32L == (safe_sub_func_int64_t_s_s((safe_div_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u((&g_19 != &l_88), ((*l_83) = (safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(((l_474 = &g_85) != (void*)0), p_74)), (*l_80)))))), (*g_24))), p_74))), (-1L))) == p_74), g_142)), p_74)))) > p_74))) == p_74))
                { 
                    (*l_83) = (&g_24 == l_475);
                }
                else
                { 
                    int32_t *l_476 = &l_333;
                    int32_t l_480 = 9L;
                    int32_t l_481 = (-6L);
                    int32_t l_482 = 1L;
                    int32_t l_485 = 0xD1A792E9L;
                    int32_t l_486 = 0x489532EDL;
                    int32_t l_487 = 0xAAEE6081L;
                    int32_t l_488 = 0x39B2D876L;
                    int32_t l_489 = 1L;
                    int32_t l_490 = 0L;
                    int32_t l_491 = 2L;
                    int32_t l_492 = 0xD0439A7FL;
                    int32_t l_493 = 0xD728899FL;
                    (*l_83) &= ((void*)0 == l_476);
                    --l_495;
                }
                if (((*l_83) = (4294967293UL | ((*l_280) |= (safe_mul_func_int8_t_s_s(0x44L, ((safe_mul_func_uint16_t_u_u(p_74, (safe_rshift_func_uint16_t_u_s((safe_sub_func_uint64_t_u_u(l_452[0], 0x46C84F7A2B9A08E6LL)), 14)))) >= (&g_228 == (l_508[0][0] = ((*l_507) = l_506))))))))))
                { 
                    union U0 *l_512 = (void*)0;
                    int64_t **l_514[4];
                    int32_t l_516 = 0x841AF4BAL;
                    int32_t *l_517 = &l_483;
                    uint32_t *l_525 = &l_372;
                    int i;
                    for (i = 0; i < 4; i++)
                        l_514[i] = &l_474;
                    (*l_83) &= ((safe_mod_func_uint8_t_u_u(((((*l_517) = (((((l_511[1] ^= p_74) == (((g_85 , l_512) == (*g_446)) ^ p_74)) , (~((*l_375) ^= (((*l_101) , (l_515 = &l_484)) != (void*)0)))) , g_171[4][0]) , l_516)) , (void*)0) != (void*)0), p_74)) & (-10L));
                    l_477[3] = ((*l_83) = (((*l_375) = 0x4EFCL) > (((-6L) || (p_74 < (safe_div_func_int32_t_s_s((-4L), p_74)))) , (l_522 > (p_74 ^ 0xF223L)))));
                    if (p_74)
                        break;
                    (*l_83) = (l_477[3] ^ 65535UL);
                    (*l_83) = (safe_mul_func_int16_t_s_s((((*l_525) ^= (*g_24)) < (safe_unary_minus_func_uint16_t_u(((void*)0 != &g_81[0][2])))), (safe_lshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((safe_unary_minus_func_uint64_t_u((safe_div_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(g_142, (safe_mod_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_u((++(*l_224)), (p_74 >= ((safe_mul_func_uint8_t_u_u(((safe_div_func_int64_t_s_s(((!(0L || g_89)) & p_74), (*l_80))) == p_74), 0x9EL)) || (*l_80))))), (-1L))))), 8UL)))), g_171[4][0])), 0))));
                }
                else
                { 
                    if (p_74)
                        break;
                    if (p_74)
                        break;
                    (*l_83) &= ((safe_mod_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s((0xAC5BE4CBL && (((-6L) > 0L) , ((safe_rshift_func_uint16_t_u_u((0x8985L > g_171[0][1]), 13)) || ((((*g_227) == (l_553 = ((**l_507) = &g_229))) ^ l_452[3]) && 1L)))), 11)), p_74)) , l_477[3]);
                    if (p_74)
                        break;
                }
            }
        }
        else
        { 
            const uint64_t l_556 = 0xE840F34B9CBC19A3LL;
            int32_t *l_561 = (void*)0;
            int32_t **l_560[6][3] = {{(void*)0,(void*)0,(void*)0},{&l_561,(void*)0,&l_561},{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0},{&l_561,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0}};
            int32_t l_576 = 8L;
            uint8_t *l_606 = &g_189;
            int32_t l_656 = (-8L);
            int32_t **l_657[3][3][4];
            const int16_t **l_669[1];
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 3; j++)
                {
                    for (k = 0; k < 4; k++)
                        l_657[i][j][k] = &l_291[0][1];
                }
            }
            for (i = 0; i < 1; i++)
                l_669[i] = &g_141;
            if (((safe_mul_func_uint8_t_u_u(((*g_24) == l_556), ((*l_224) &= g_171[1][0]))) || ((((safe_sub_func_int32_t_s_s(l_559, ((g_562 = &l_335) != &l_483))) != (safe_div_func_int16_t_s_s(p_74, 2L))) < p_74) && l_556)))
            { 
                uint64_t l_569 = 18446744073709551611UL;
                (*l_290) = ((p_74 > ((*g_562) , p_74)) , &l_82);
                for (l_117 = 0; (l_117 == 13); l_117 = safe_add_func_int16_t_s_s(l_117, 4))
                { 
                    int64_t l_568 = (-2L);
                    if (p_74)
                        break;
                    l_569++;
                }
            }
            else
            { 
                uint8_t **l_581 = &l_224;
                uint8_t ***l_580 = &l_581;
                int32_t l_603 = 3L;
                union U0 * const l_611 = &g_612[0];
                union U0 * const *l_610 = &l_611;
                int8_t ***l_643 = &l_226;
                if (((*l_83) = (((safe_mul_func_int8_t_s_s(((safe_add_func_int16_t_s_s(((((((l_576 = 18446744073709551612UL) | ((void*)0 == &g_563)) ^ (((safe_mod_func_int16_t_s_s(1L, (+(((p_74 , l_580) != ((safe_mul_func_int16_t_s_s(p_74, 0x0725L)) , (void*)0)) != 0x7A0B4E7D5D557DE2LL)))) , &g_3) == (void*)0)) && (-1L)) && 0UL) || p_74), p_74)) >= p_74), 1L)) && p_74) , l_584)))
                { 
                    (*l_83) |= 5L;
                }
                else
                { 
                    int64_t *l_593 = &l_559;
                    const uint32_t l_598 = 8UL;
                    (*l_83) = (0x70L != (g_599 ^= ((*l_441) = (safe_div_func_int16_t_s_s(((safe_div_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(65535UL, ((safe_add_func_int64_t_s_s(p_74, (((*l_593) = p_74) == (safe_mod_func_int16_t_s_s((*g_141), (safe_add_func_int16_t_s_s((l_576 |= p_74), g_85))))))) >= l_598))), g_171[0][1])) >= p_74), l_598)))));
                }
                if ((safe_lshift_func_uint8_t_u_u((!(g_140 == l_603)), ((safe_mul_func_int8_t_s_s(((g_607[0] = l_606) == ((((safe_rshift_func_uint8_t_u_u(((((*g_141) , (((((p_74 , (&l_150 != (l_610 = &g_447))) ^ g_613[0]) , 0x008F4D25L) , 0x6A39C093308F1712LL) == p_74)) != 0x6E7FL) & 0xDC3B380339B38FD8LL), 1)) , p_74) <= l_603) , &g_189)), (-4L))) ^ p_74))))
                { 
                    uint32_t l_616 = 0xD034F2E7L;
                    int16_t l_631 = 6L;
                    int8_t ***l_642 = &l_226;
                    l_616 = ((*l_83) = ((((safe_div_func_int8_t_s_s(0xD0L, ((0UL > 0x25ADCD53L) , p_74))) >= (&g_24 != &g_24)) >= ((0x81L && p_74) | 0x13FFL)) && p_74));
                    if (p_74)
                        break;
                    (*l_83) ^= ((safe_add_func_int64_t_s_s(((((!p_74) , (safe_sub_func_int64_t_s_s(l_576, 0xAD6B9B39A34CADA5LL))) && ((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u((+p_74), (3UL >= (((safe_unary_minus_func_int64_t_s((65535UL != (+(l_576 &= (((l_616 , (void*)0) == l_629) , l_631)))))) > (*l_80)) & 0L)))), p_74)) , 4UL)) , p_74), p_74)) && l_576);
                    l_644 &= (safe_sub_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(((((*g_24) ^ (((1UL == (p_74 & 0xB14B1D60L)) , &g_613[0]) != (void*)0)) ^ (safe_lshift_func_int16_t_s_u((safe_rshift_func_uint8_t_u_s(((safe_div_func_int32_t_s_s(((((p_74 > 0xE8E31A25L) , 65535UL) , l_642) == l_643), l_603)) | 0xF862L), l_603)), 6))) <= 0x5C2D47142E91D05FLL), (*g_141))), 1UL));
                }
                else
                { 
                    const uint32_t *l_651 = &l_328[2];
                    (*l_83) ^= (safe_add_func_int64_t_s_s((!((((*l_280)++) , (g_650 = &l_644)) == l_651)), ((*l_298)++)));
                }
            }
            if ((((l_656 ^= (safe_lshift_func_uint8_t_u_u((((**g_446) , p_74) != ((*l_83) != l_576)), 7))) || ((&l_109 != (g_81[0][2] = &g_3)) || (0x9AF50D45L > (*l_80)))) , p_74))
            { 
                const int32_t *l_683[3][5];
                int32_t l_686[4] = {3L,3L,3L,3L};
                int32_t l_689 = 1L;
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_683[i][j] = (void*)0;
                }
                for (l_367 = 20; (l_367 == 43); l_367++)
                { 
                    int16_t **l_668 = (void*)0;
                    const int16_t ***l_670[3];
                    int32_t l_680 = 2L;
                    const int32_t **l_684 = (void*)0;
                    const int32_t **l_685 = &l_683[1][1];
                    uint16_t *l_687 = &l_184;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_670[i] = &l_669[0];
                    l_689 ^= (safe_add_func_uint16_t_u_u((p_74 | ((*l_687) = ((safe_add_func_int16_t_s_s(((((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s((p_74 ^ (l_668 != (g_671[0] = l_669[0]))), 1)), ((safe_sub_func_uint8_t_u_u((safe_add_func_int16_t_s_s((safe_mod_func_int64_t_s_s(0xCEB5A0704127D153LL, (safe_div_func_int8_t_s_s((l_680 < (safe_sub_func_int8_t_s_s((((*l_685) = l_683[1][1]) != (void*)0), (*l_83)))), 0xF3L)))), p_74)), 0x6BL)) , p_74))) ^ 0x34AEB3F6L) , p_74) > l_686[1]), 65535UL)) || 0xF15CB012CB8FF71ELL))), l_688[0][3][3]));
                    (*l_290) = (void*)0;
                }
            }
            else
            { 
                int32_t l_690 = (-8L);
                int32_t l_691 = 0L;
                int32_t l_692[1][6] = {{9L,9L,9L,9L,9L,9L}};
                uint32_t l_694 = 0x6EC8C4A0L;
                int i, j;
                l_694--;
                return &g_60;
            }
        }
        return &g_60;
    }
    return &g_60;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_25, "g_25", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_26[i][j].f0, "g_26[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_34, "g_34", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_85, "g_85", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_142, "g_142", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_171[i][j], "g_171[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_189, "g_189", print_hash_value);
    transparent_crc(g_230, "g_230", print_hash_value);
    transparent_crc(g_326, "g_326", print_hash_value);
    transparent_crc(g_494, "g_494", print_hash_value);
    transparent_crc(g_563, "g_563", print_hash_value);
    transparent_crc(g_599, "g_599", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_612[i].f0, "g_612[i].f0", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_613[i], "g_613[i]", print_hash_value);

    }
    transparent_crc(g_700, "g_700", print_hash_value);
    transparent_crc(g_758, "g_758", print_hash_value);
    transparent_crc(g_852, "g_852", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_899[i][j], "g_899[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_902, "g_902", print_hash_value);
    transparent_crc(g_960, "g_960", print_hash_value);
    transparent_crc(g_1034, "g_1034", print_hash_value);
    transparent_crc(g_1071, "g_1071", print_hash_value);
    transparent_crc(g_1076, "g_1076", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_1107[i][j], "g_1107[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1266, "g_1266", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_1487[i][j][k], "g_1487[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1500, "g_1500", print_hash_value);
    transparent_crc(g_1581, "g_1581", print_hash_value);
    transparent_crc(g_1635, "g_1635", print_hash_value);
    transparent_crc(g_2052, "g_2052", print_hash_value);
    transparent_crc(g_2260, "g_2260", print_hash_value);
    transparent_crc(g_2280, "g_2280", print_hash_value);
    transparent_crc(g_2320.f0, "g_2320.f0", print_hash_value);
    transparent_crc(g_2466, "g_2466", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
