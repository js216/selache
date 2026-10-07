// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_575d1417.c --- cctest case csmith_575d1417 (csmith seed 1465717783)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1c1d3776 */
/* @exp_ticks 0x1856 */
/* @sim_err 4007 */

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

// Options:   -s 1465717783 -o /tmp/csmith_gen_ma3qyk1q/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int8_t  f0;
};

union U1 {
   int64_t  f0;
};

union U2 {
   const uint32_t  f0;
   const uint64_t  f1;
   int32_t  f2;
   int8_t  f3;
};

union U3 {
   volatile int32_t  f0;
   struct S0  f1;
};

union U4 {
   volatile int8_t  f0;
   volatile uint16_t  f1;
   volatile uint8_t  f2;
   volatile uint32_t  f3;
};


static volatile int32_t g_2 = 0L;
static int32_t g_3[4] = {0L,0L,0L,0L};
static uint8_t g_15 = 0x89L;
static int64_t g_17[1] = {0x37C5B1510AFBD13DLL};
static volatile struct S0 g_32 = {1L};
static uint32_t g_72 = 4UL;
static const union U1 g_112 = {0x5671B2A7AC8E6169LL};
static union U3 g_113 = {0L};
static int32_t g_139 = (-8L);
static int8_t g_142 = 0L;
static uint16_t g_143 = 0xBF82L;
static volatile uint32_t g_161 = 4294967295UL;
static const union U2 g_167 = {4294967288UL};
static uint32_t g_189[1] = {0UL};
static uint32_t g_246 = 4294967291UL;
static union U4 g_282 = {4L};
static uint16_t g_287 = 0UL;
static int16_t g_303[4] = {0L,0L,0L,0L};



static uint8_t  func_1(void);
static int64_t  func_11(int8_t  p_12, const uint32_t  p_13, uint64_t  p_14);
static struct S0  func_22(struct S0  p_23, const struct S0  p_24, int8_t  p_25, uint8_t  p_26, const union U2  p_27);
static struct S0  func_28(uint64_t  p_29, const int8_t  p_30, uint8_t  p_31);




static uint8_t  func_1(void)
{ 
    uint32_t l_10 = 4294967295UL;
    const struct S0 l_166 = {0xA1L};
    union U2 l_186[3][3][1] = {{{{0xA11E95E8L}},{{0x68B38836L}},{{0xA11E95E8L}}},{{{0x68B38836L}},{{0xA11E95E8L}},{{0x68B38836L}}},{{{0xA11E95E8L}},{{0x68B38836L}},{{0xA11E95E8L}}}};
    uint32_t l_197 = 0xC54BD25BL;
    int32_t l_224 = 0x50514DB4L;
    int32_t l_225[5][2] = {{(-8L),(-8L)},{(-8L),(-8L)},{(-8L),(-8L)},{(-8L),(-8L)},{(-8L),(-8L)}};
    uint32_t l_231 = 18446744073709551607UL;
    int64_t l_247 = 0x5A78384601AF3654LL;
    int16_t l_329 = 0L;
    struct S0 l_332 = {-4L};
    int i, j, k;
    for (g_3[2] = 9; (g_3[2] != (-15)); g_3[2] = safe_sub_func_int16_t_s_s(g_3[2], 6))
    { 
        uint64_t l_16 = 0x45B0E82CA9683648LL;
        g_2 = ((safe_div_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(l_10, (func_11(g_15, g_3[2], (g_17[0] = (l_16 == g_3[2]))) >= g_3[2]))), l_16)) != l_16);
        g_2 = (g_3[2] != g_2);
    }
lbl_274:
    if (((func_22(func_28(g_15, ((g_32 , (-1L)) , ((~0x6DF3E2E16658069DLL) & l_10)), g_3[0]), l_166, l_10, g_112.f0, g_167) , g_32.f0) , 0x9E36F560L))
    { 
        uint8_t l_220 = 251UL;
        int32_t l_221 = 0x6E321628L;
        int16_t l_223[1][5];
        int32_t l_226 = 0xF9FE6F2AL;
        int32_t l_227[3];
        int64_t l_228 = 0x9A4AA047A856C622LL;
        int32_t l_229[1][1][5] = {{{0x7864A00AL,0x7864A00AL,0x7864A00AL,0x7864A00AL,0x7864A00AL}}};
        int64_t l_230 = (-1L);
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 5; j++)
                l_223[i][j] = 0xED61L;
        }
        for (i = 0; i < 3; i++)
            l_227[i] = (-5L);
        if ((g_139 = (g_189[0] ^= ((safe_sub_func_uint32_t_u_u(((g_3[3] ^= 0xC69C585CL) && (65526UL < ((safe_mul_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((l_186[0][1][0] , ((safe_mod_func_int8_t_s_s(((0x9AL && l_10) == g_3[3]), g_167.f3)) | 0x8F8E0B2DDA5E6622LL)), g_15)), 5L)) > 3UL))), 0xD89C7B4AL)) , g_139))))
        { 
            uint32_t l_196 = 0x52837081L;
            l_197 = ((g_113 , (g_72 && (safe_mul_func_uint16_t_u_u(0xBE55L, (safe_mul_func_int16_t_s_s(((safe_add_func_uint16_t_u_u(l_196, 0xFA78L)) , 0xC73AL), 0UL)))))) | (-1L));
        }
        else
        { 
            int8_t l_198 = 0xC4L;
            int32_t l_199[5][1] = {{(-5L)},{(-5L)},{(-5L)},{(-5L)},{(-5L)}};
            struct S0 l_222 = {0x6AL};
            int i, j;
            l_199[2][0] = l_198;
            for (g_72 = 0; (g_72 > 1); ++g_72)
            { 
                const uint32_t l_214[1][2] = {{0x3CDDDCD2L,0x3CDDDCD2L}};
                int i, j;
                l_221 = (((((safe_sub_func_uint16_t_u_u(g_189[0], ((((((safe_sub_func_int64_t_s_s(((safe_rshift_func_int8_t_s_s((safe_mul_func_int8_t_s_s((g_113.f1.f0 = (safe_add_func_int64_t_s_s((safe_add_func_uint64_t_u_u(((l_214[0][0] ^ (safe_div_func_int8_t_s_s(((safe_unary_minus_func_int32_t_s(g_113.f0)) < (safe_lshift_func_int16_t_s_u(l_214[0][0], 1))), 0x96L))) | l_186[0][1][0].f3), g_142)), 0x16BE1404719F1796LL))), 0xB5L)), 6)) > g_189[0]), 0UL)) >= 4294967295UL) , l_214[0][0]) && l_220) == l_199[2][0]) > 0xD0L))) > 0xF96A7537L) != g_189[0]) ^ l_214[0][0]) < g_142);
                l_222 = l_222;
            }
        }
        l_231--;
    }
    else
    { 
        int64_t l_248[4];
        uint64_t l_254 = 18446744073709551615UL;
        int32_t l_255 = 0L;
        int i;
        for (i = 0; i < 4; i++)
            l_248[i] = (-4L);
        l_225[0][0] = (safe_mul_func_int8_t_s_s(((safe_mod_func_int16_t_s_s((safe_add_func_int64_t_s_s(0xEC58549399D508ECLL, (((safe_sub_func_int16_t_s_s((g_246 = (safe_add_func_int32_t_s_s(((safe_rshift_func_int16_t_s_u(0L, 3)) == l_166.f0), g_161))), 6L)) <= l_186[0][1][0].f2) & g_112.f0))), 0x823DL)) <= g_139), g_17[0]));
        for (g_246 = 0; (g_246 <= 1); g_246 += 1)
        { 
            uint32_t l_249 = 4294967295UL;
            ++l_249;
            for (l_249 = 0; (l_249 <= 1); l_249 += 1)
            { 
                int i, j;
                l_225[(g_246 + 1)][g_246] = 0xB46097EDL;
                l_255 = (g_3[2] = ((l_225[(l_249 + 1)][l_249] , g_167.f3) > ((((g_161 == 1UL) || g_189[0]) >= g_3[3]) > l_254)));
                if (g_189[0])
                    break;
            }
        }
        l_255 = g_112.f0;
    }
    if (((safe_mod_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(((safe_mod_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(g_189[0], ((safe_mul_func_uint16_t_u_u((~(safe_lshift_func_uint8_t_u_s(((g_246 > 0x68L) | (safe_lshift_func_uint16_t_u_s((safe_sub_func_uint64_t_u_u(g_15, g_15)), 15))), l_225[2][0]))), g_113.f0)) , l_186[0][1][0].f2))), g_167.f2)) >= l_231), g_112.f0)), g_167.f0)) == g_143))
    { 
        uint32_t l_279 = 0x4C1E5BB9L;
        int32_t l_310 = (-1L);
        int8_t l_315 = 0x82L;
        int32_t l_316 = (-5L);
        uint32_t l_318[3];
        int i;
        for (i = 0; i < 3; i++)
            l_318[i] = 0xBD0654C1L;
        if ((g_3[2] &= 0L))
        { 
            const int64_t l_273 = (-1L);
            if ((l_273 >= ((g_167.f3 , l_166) , 0x77L)))
            { 
                int64_t l_275 = 1L;
                if (l_231)
                    goto lbl_274;
                return l_275;
            }
            else
            { 
                const int32_t l_278 = 0xB15BCE0FL;
                l_224 ^= ((safe_div_func_int8_t_s_s(0x75L, l_278)) != l_279);
                g_139 = (safe_mul_func_uint16_t_u_u(0x056DL, (g_287 |= (l_273 != (g_282 , (safe_add_func_int8_t_s_s((safe_mul_func_int8_t_s_s(g_2, 0x40L)), l_273)))))));
                g_303[0] |= (((safe_sub_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u(((g_112 , l_279) , (safe_mul_func_int16_t_s_s(((((safe_mod_func_uint16_t_u_u(g_282.f2, (safe_mul_func_uint8_t_u_u((~(safe_lshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_s(l_273, g_139)), l_166.f0))), g_167.f2)))) && l_247) >= 0x61C5L) >= g_112.f0), l_186[0][1][0].f3))), g_112.f0)), l_273)) ^ g_112.f0) <= g_3[3]);
            }
        }
        else
        { 
            uint8_t l_311 = 0xB9L;
            for (l_231 = (-4); (l_231 != 17); l_231 = safe_add_func_int16_t_s_s(l_231, 7))
            { 
                g_3[2] = (safe_sub_func_uint32_t_u_u(l_279, ((g_282 , (safe_div_func_uint64_t_u_u(g_142, (l_279 || g_17[0])))) || g_32.f0)));
                ++l_311;
            }
        }
        for (g_143 = 0; (g_143 <= 1); g_143 += 1)
        { 
            int8_t l_314 = 0x3BL;
            int32_t l_317 = 1L;
            uint64_t l_325[2];
            int i;
            for (i = 0; i < 2; i++)
                l_325[i] = 0UL;
            l_318[2]++;
            for (l_310 = 0; (l_310 <= 1); l_310 += 1)
            { 
                int i, j;
                g_139 = (safe_mod_func_uint64_t_u_u((l_325[1] = (l_225[(l_310 + 1)][g_143] || ((g_17[0] <= (1UL && ((safe_sub_func_uint32_t_u_u(l_314, (-1L))) || l_225[(l_310 + 1)][g_143]))) == g_143))), 0x10924762700E5FE5LL));
                g_3[2] = l_225[2][1];
            }
        }
    }
    else
    { 
        const struct S0 l_326 = {5L};
        uint32_t l_330 = 0x6B128E4DL;
        uint32_t l_331 = 0xD050AC26L;
        l_332 = func_22(g_32, l_326, (((safe_div_func_uint32_t_u_u((l_326.f0 >= (((((((-8L) & l_329) > g_167.f2) , g_17[0]) & l_326.f0) < l_326.f0) > l_326.f0)), g_112.f0)) >= l_330) , l_331), g_287, l_186[0][0][0]);
    }
    return l_225[1][0];
}



static int64_t  func_11(int8_t  p_12, const uint32_t  p_13, uint64_t  p_14)
{ 
    int32_t l_20 = 0x365DEA31L;
    for (p_14 = 22; (p_14 <= 51); p_14 = safe_add_func_int32_t_s_s(p_14, 1))
    { 
        uint64_t l_21[2][1][3] = {{{18446744073709551606UL,0UL,0UL}},{{18446744073709551606UL,0UL,18446744073709551614UL}}};
        int i, j, k;
        l_20 &= g_17[0];
        l_21[0][0][2] ^= (-6L);
    }
    return g_15;
}



static struct S0  func_22(struct S0  p_23, const struct S0  p_24, int8_t  p_25, uint8_t  p_26, const union U2  p_27)
{ 
    int64_t l_177[2];
    int32_t l_178 = 0xA764D508L;
    struct S0 l_179 = {3L};
    int i;
    for (i = 0; i < 2; i++)
        l_177[i] = (-7L);
    l_178 &= ((p_26 != ((((safe_lshift_func_uint8_t_u_s(((~g_17[0]) , p_27.f0), 6)) <= (safe_mod_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((g_113.f1.f0 = ((safe_sub_func_uint16_t_u_u(0x1D2AL, g_3[2])) ^ g_17[0])), p_26)), p_27.f3))) | 1L) >= g_15)) || l_177[1]);
    l_178 = p_27.f2;
    return l_179;
}



static struct S0  func_28(uint64_t  p_29, const int8_t  p_30, uint8_t  p_31)
{ 
    int8_t l_34 = (-6L);
    int32_t l_35 = 1L;
    int32_t l_36 = 0xFF323E62L;
    uint64_t l_60[1][1][1];
    uint16_t l_71[2];
    const union U1 l_85 = {0xE6A876A4828161DDLL};
    int16_t l_116[3];
    union U1 l_150 = {0xA06BD8D7B0DA7797LL};
    int32_t l_156 = 0xD55B7793L;
    int32_t l_158[3][2][2] = {{{0x436BBB4AL,0x40A59923L},{0x436BBB4AL,0x436BBB4AL}},{{0x40A59923L,0x436BBB4AL},{0x436BBB4AL,0x40A59923L}},{{0x436BBB4AL,0x436BBB4AL},{0x40A59923L,0x436BBB4AL}}};
    struct S0 l_165 = {2L};
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_60[i][j][k] = 0x5BEA6296EF6A07EBLL;
        }
    }
    for (i = 0; i < 2; i++)
        l_71[i] = 0x13E6L;
    for (i = 0; i < 3; i++)
        l_116[i] = 1L;
    for (p_29 = 0; (p_29 <= 0); p_29 += 1)
    { 
        uint16_t l_37 = 1UL;
        struct S0 l_40 = {0L};
        int32_t l_41 = 0L;
        int32_t l_55 = 0L;
        struct S0 l_57[2][2][5] = {{{{0xF7L},{0xC4L},{0x57L},{0xD7L},{0xD7L}},{{0xC4L},{0xF7L},{0xC4L},{0x57L},{0xD7L}}},{{{-7L},{0xE0L},{0xD7L},{0xE0L},{-7L}},{{0xC4L},{0xE0L},{0xF7L},{-7L},{0xF7L}}}};
        int i, j, k;
        for (p_31 = 0; (p_31 <= 0); p_31 += 1)
        { 
            int i;
            l_37--;
            g_2 = g_17[p_29];
            return l_40;
        }
        g_32 = l_40;
        l_41 = g_17[p_29];
        for (l_34 = 0; (l_34 >= 0); l_34 -= 1)
        { 
            int64_t l_49[4][3][5] = {{{(-1L),0x0C2DF100F83BF0B6LL,(-1L),0x0C2DF100F83BF0B6LL,(-1L)},{0xD6E19CCD29D3EAFCLL,0x746B3257B06F8616LL,0x746B3257B06F8616LL,0xD6E19CCD29D3EAFCLL,0xD6E19CCD29D3EAFCLL},{(-10L),0x0C2DF100F83BF0B6LL,(-10L),0x0C2DF100F83BF0B6LL,(-10L)}},{{0xD6E19CCD29D3EAFCLL,0xD6E19CCD29D3EAFCLL,0x746B3257B06F8616LL,0x746B3257B06F8616LL,0xD6E19CCD29D3EAFCLL},{(-1L),0x0C2DF100F83BF0B6LL,(-1L),0x0C2DF100F83BF0B6LL,(-1L)},{0xD6E19CCD29D3EAFCLL,0x746B3257B06F8616LL,0x746B3257B06F8616LL,0xD6E19CCD29D3EAFCLL,0xD6E19CCD29D3EAFCLL}},{{(-10L),0x0C2DF100F83BF0B6LL,(-10L),0x0C2DF100F83BF0B6LL,(-10L)},{0xD6E19CCD29D3EAFCLL,0xD6E19CCD29D3EAFCLL,0x746B3257B06F8616LL,0x746B3257B06F8616LL,0xD6E19CCD29D3EAFCLL},{(-1L),0x0C2DF100F83BF0B6LL,(-1L),0x0C2DF100F83BF0B6LL,(-1L)}},{{0xD6E19CCD29D3EAFCLL,0x746B3257B06F8616LL,0x746B3257B06F8616LL,0xD6E19CCD29D3EAFCLL,0xD6E19CCD29D3EAFCLL},{(-10L),0x0C2DF100F83BF0B6LL,(-10L),0x0C2DF100F83BF0B6LL,(-10L)},{0xD6E19CCD29D3EAFCLL,0xD6E19CCD29D3EAFCLL,0x746B3257B06F8616LL,0x746B3257B06F8616LL,0xD6E19CCD29D3EAFCLL}}};
            int32_t l_54 = (-9L);
            struct S0 l_56 = {0L};
            int i, j, k;
            if (((safe_div_func_int32_t_s_s(((~(((((l_35 | (safe_mul_func_uint16_t_u_u((l_36 = g_17[0]), ((safe_sub_func_uint32_t_u_u((l_49[0][2][1] = 0x4485E09BL), ((((g_3[3] = (((safe_sub_func_int32_t_s_s((safe_add_func_int64_t_s_s(((0xA52C43DAL >= 0x2EEDF219L) ^ 6L), l_54)), 0x4A9B53ABL)) ^ 0x20L) != p_29)) == g_32.f0) , 253UL) >= g_17[0]))) < 0x4DL)))) , l_49[0][2][1]) == 0L) >= l_35) > l_55)) >= g_17[0]), g_15)) || l_37))
            { 
                l_40 = (l_57[1][0][4] = l_56);
                l_41 ^= (safe_mul_func_uint8_t_u_u((l_36 != (g_15 == g_3[2])), (l_54 = 0x7CL)));
                l_41 ^= p_31;
            }
            else
            { 
                int32_t l_75 = (-1L);
                int i;
                ++l_60[0][0][0];
                g_2 ^= (g_72 &= (safe_add_func_int32_t_s_s((safe_sub_func_uint32_t_u_u(0x9A1548EBL, p_31)), (safe_sub_func_uint8_t_u_u(p_30, (((safe_mul_func_uint8_t_u_u(l_71[0], g_3[2])) == g_17[0]) && g_15))))));
                g_3[2] = (l_75 ^= ((l_36 = 18446744073709551615UL) >= (safe_mul_func_int8_t_s_s(p_29, ((g_17[p_29] = 0x56AB65697B4E6B2ELL) | (g_32.f0 && g_2))))));
            }
            for (g_72 = (-20); (g_72 < 2); g_72++)
            { 
                return g_32;
            }
        }
    }
    g_32 = g_32;
    for (g_72 = 0; (g_72 == 44); g_72++)
    { 
        const int16_t l_92[3][1][5] = {{{(-1L),(-5L),(-1L),(-5L),(-1L)}},{{0xE7BBL,(-5L),(-1L),(-1L),(-1L)}},{{(-1L),(-1L),(-1L),(-1L),0x9F9BL}}};
        int32_t l_94 = (-9L);
        int32_t l_108 = 0x7EB3ECD4L;
        int32_t l_109 = 1L;
        uint32_t l_122 = 18446744073709551608UL;
        struct S0 l_126 = {0L};
        int i, j, k;
        if (p_31)
        { 
            const uint16_t l_93 = 0xEAD1L;
            l_94 = (~(safe_mod_func_int8_t_s_s((((safe_lshift_func_int8_t_s_s((((l_85 , (+(g_2 , g_32.f0))) ^ (((safe_unary_minus_func_int64_t_s((((safe_rshift_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u(l_60[0][0][0], 1UL)) < g_3[2]), 2)) == g_3[0]) || p_31))) ^ l_92[2][0][2]) == 0x687E89A4CE3ABF99LL)) , 0xD6L), p_29)) && p_30) | g_3[1]), l_93)));
            if (l_92[2][0][2])
                break;
        }
        else
        { 
            volatile struct S0 l_95 = {0x3DL};
            l_95 = g_32;
        }
        l_109 &= (65528UL >= (l_108 = ((safe_div_func_int16_t_s_s(0x8DAFL, (safe_add_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(((safe_add_func_uint64_t_u_u(((safe_mul_func_int8_t_s_s((-1L), (safe_rshift_func_uint16_t_u_u(0x2202L, 9)))) == l_36), p_30)) < p_29), 1L)), p_31)))) >= g_3[3])));
        if ((safe_rshift_func_uint16_t_u_s(((g_112 , (g_113 , (((safe_lshift_func_int16_t_s_s(g_112.f0, 2)) | ((0xB9L || 0x20L) <= l_116[1])) , l_116[1]))) & l_108), p_29)))
        { 
            int16_t l_117 = (-2L);
            struct S0 l_125 = {-1L};
            int32_t l_140 = 0x2C81858AL;
            int32_t l_141 = 0x754EFB19L;
            if (l_117)
            { 
                g_2 = (safe_sub_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u(l_122, ((p_30 < (4294967288UL >= ((safe_mod_func_uint8_t_u_u(g_2, 1L)) & l_109))) == l_117))), g_72));
            }
            else
            { 
                l_126 = l_125;
                if (l_125.f0)
                    break;
            }
            for (g_15 = 0; (g_15 >= 39); g_15 = safe_add_func_int32_t_s_s(g_15, 6))
            { 
                uint16_t l_129 = 65533UL;
                int32_t l_138 = (-8L);
                l_129--;
                g_139 ^= (((safe_sub_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u(((safe_mod_func_uint32_t_u_u((g_113 , l_92[2][0][2]), (g_143--))) != ((((l_108 &= (safe_mod_func_int64_t_s_s((safe_mul_func_uint16_t_u_u((l_150 , (safe_rshift_func_uint16_t_u_u(0x4BE9L, g_15))), p_30)), g_15))) >= 0x48L) & p_29) >= 0x6EB578CF17765441LL)), p_29)), p_31)) ^ p_29) < p_30);
            }
        }
        else
        { 
            int32_t l_157 = 0x5F2E48B9L;
            int32_t l_159 = 0x009EE3F6L;
            int32_t l_160 = 0x29E641F7L;
            struct S0 l_164 = {0x9AL};
            for (g_143 = 0; (g_143 >= 14); g_143++)
            { 
                uint64_t l_155 = 0x85A4DA777F1D446CLL;
                l_36 ^= l_155;
            }
            g_161--;
            for (g_139 = 0; (g_139 >= 0); g_139 -= 1)
            { 
                g_32 = l_164;
                g_2 = 0xD2E0C58DL;
                l_165 = l_164;
            }
        }
    }
    return g_32;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_3[i], "g_3[i]", print_hash_value);

    }
    transparent_crc(g_15, "g_15", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_17[i], "g_17[i]", print_hash_value);

    }
    transparent_crc(g_32.f0, "g_32.f0", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_112.f0, "g_112.f0", print_hash_value);
    transparent_crc(g_113.f0, "g_113.f0", print_hash_value);
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_142, "g_142", print_hash_value);
    transparent_crc(g_143, "g_143", print_hash_value);
    transparent_crc(g_161, "g_161", print_hash_value);
    transparent_crc(g_167.f0, "g_167.f0", print_hash_value);
    transparent_crc(g_167.f2, "g_167.f2", print_hash_value);
    transparent_crc(g_167.f3, "g_167.f3", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_189[i], "g_189[i]", print_hash_value);

    }
    transparent_crc(g_246, "g_246", print_hash_value);
    transparent_crc(g_282.f0, "g_282.f0", print_hash_value);
    transparent_crc(g_282.f2, "g_282.f2", print_hash_value);
    transparent_crc(g_287, "g_287", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_303[i], "g_303[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
