// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7aafc219.c --- cctest case csmith_7aafc219 (csmith seed 2058338841)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc221ba82 */
/* @exp_ticks 0x2eb4 */
/* @sim_err 0.34 */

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

// Options:   -s 2058338841 -o /tmp/csmith_gen_to9ujmsw/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   volatile int8_t  f0;
   uint16_t  f1;
};

union U1 {
   const int32_t  f0;
   uint8_t  f1;
   struct S0  f2;
   int64_t  f3;
   const int32_t  f4;
};

union U2 {
   volatile uint64_t  f0;
   volatile uint32_t  f1;
};


static int32_t g_3 = 3L;
static int8_t g_16 = (-1L);
static volatile int16_t g_17 = 0xD246L;
static volatile int8_t g_18 = (-9L);
static uint64_t g_19 = 18446744073709551615UL;
static int32_t g_43 = 0xA4EF21DDL;
static int32_t *g_42[2] = {&g_43,&g_43};
static int32_t *g_44[1] = {&g_43};
static struct S0 g_78 = {1L,65534UL};
static int32_t **g_82[1][3] = {{&g_42[1],&g_42[1],&g_42[1]}};
static const int32_t g_110[2][2] = {{9L,9L},{9L,9L}};
static const int32_t *g_112 = &g_43;
static const int32_t ** volatile g_111[1] = {&g_112};
static struct S0 g_115 = {-7L,1UL};
static struct S0 * volatile g_114 = &g_115;
static uint32_t g_150 = 0x8789B19EL;
static uint32_t * volatile g_158 = (void*)0;
static uint16_t g_163 = 65535UL;
static union U1 g_202[3] = {{8L},{8L},{8L}};
static struct S0 g_204 = {0L,0xAC25L};
static union U1 g_216 = {0x347CC124L};
static volatile struct S0 g_247 = {0x44L,65533UL};
static union U1 g_274 = {0x4A9CFC38L};
static struct S0 *g_286[2] = {&g_274.f2,&g_274.f2};
static struct S0 *g_288 = &g_204;
static int16_t g_291 = 0x0B28L;
static struct S0 g_303 = {0xCBL,0x3294L};
static union U1 * const g_308 = &g_202[0];
static union U1 * const *g_307 = &g_308;
static union U1 * const ** volatile g_306 = &g_307;
static const union U1 g_378 = {0xEB821A7CL};
static union U2 g_388 = {0x1F5D44BDA93536A5LL};
static union U1 *g_420 = (void*)0;
static struct S0 g_456 = {4L,0x2A1CL};
static int64_t g_552 = 0xE7A60EF6D088349CLL;
static struct S0 g_577 = {-1L,9UL};
static int32_t g_613 = 0x3EB2C9BCL;
static int32_t g_639 = (-1L);
static struct S0 g_687 = {4L,65535UL};
static volatile int64_t g_713 = (-1L);
static const int8_t g_737 = 8L;
static int32_t g_750 = 0xA8EE3CAFL;
static volatile int32_t g_757 = (-8L);
static volatile uint16_t g_759 = 3UL;
static struct S0 g_766 = {-2L,0xC944L};
static struct S0 g_770 = {1L,0x2CE8L};
static volatile struct S0 g_809 = {-4L,0x112FL};
static volatile struct S0 g_810[7] = {{0x16L,6UL},{0x16L,6UL},{0x16L,6UL},{0x16L,6UL},{0x16L,6UL},{0x16L,6UL},{0x16L,6UL}};
static volatile uint16_t g_829 = 0UL;
static struct S0 g_854[1][1] = {{{0xFBL,0x3AD0L}}};
static volatile uint64_t g_866 = 1UL;
static struct S0 g_870 = {-1L,0xE3CFL};
static volatile struct S0 g_875 = {1L,0xE059L};
static union U2 g_879 = {18446744073709551615UL};
static uint64_t g_917 = 18446744073709551608UL;
static uint16_t * volatile g_941[4] = {&g_770.f1,&g_770.f1,&g_770.f1,&g_770.f1};
static uint16_t * volatile * volatile g_940 = &g_941[3];
static int32_t * volatile g_961 = &g_750;
static struct S0 **g_965 = &g_286[0];
static struct S0 ***g_964 = &g_965;
static struct S0 **** volatile g_963 = &g_964;
static int8_t g_1020[7] = {0xE8L,0xE8L,0xE8L,0xE8L,0xE8L,0xE8L,0xE8L};
static const volatile union U1 g_1082[4] = {{0x19097DE5L},{0x19097DE5L},{0x19097DE5L},{0x19097DE5L}};
static struct S0 ****g_1167 = &g_964;
static const int16_t g_1232 = 0xE4D0L;
static int8_t *** const  volatile g_1251 = (void*)0;
static int8_t *g_1254 = (void*)0;
static int8_t **g_1253 = &g_1254;
static int8_t *** volatile g_1252 = &g_1253;
static union U2 g_1274[2] = {{18446744073709551615UL},{18446744073709551615UL}};
static const union U1 g_1289 = {-4L};
static int16_t g_1301 = 0x0825L;
static int16_t g_1314 = 0xC0D7L;
static struct S0 g_1317 = {0x71L,0x921DL};
static uint16_t *g_1343 = &g_770.f1;
static uint16_t **g_1342 = &g_1343;
static uint16_t ***g_1341 = &g_1342;
static uint16_t **** volatile g_1340[2][7] = {{&g_1341,&g_1341,&g_1341,&g_1341,&g_1341,&g_1341,&g_1341},{&g_1341,&g_1341,&g_1341,&g_1341,&g_1341,&g_1341,&g_1341}};
static int32_t ** volatile g_1345 = (void*)0;
static union U1 g_1352 = {0L};
static struct S0 g_1358 = {0xB8L,2UL};
static union U2 g_1361 = {18446744073709551612UL};
static struct S0 g_1366 = {0x7CL,0x1A81L};
static struct S0 g_1367[7] = {{0xC5L,0UL},{0xC5L,0UL},{0xC5L,0UL},{0xC5L,0UL},{0xC5L,0UL},{0xC5L,0UL},{0xC5L,0UL}};
static int16_t *g_1402 = &g_291;
static int16_t **g_1401 = &g_1402;
static const union U1 g_1410 = {0xBBD98BCEL};
static volatile struct S0 g_1460 = {0L,0UL};
static union U1 g_1467 = {0x371CE14EL};
static volatile union U2 g_1538 = {0x569586D9D9A34630LL};
static struct S0 g_1558 = {1L,0x3A8CL};
static uint8_t g_1572 = 0xA2L;
static volatile struct S0 g_1577 = {-8L,1UL};
static union U1 g_1581 = {0x31784644L};
static union U1 *g_1580[3][5] = {{&g_1581,&g_1581,&g_1581,&g_1581,&g_1581},{&g_1581,&g_1581,&g_1581,&g_1581,&g_1581},{&g_1581,&g_1581,&g_1581,&g_1581,&g_1581}};
static volatile struct S0 g_1603[5][6] = {{{0xBEL,0x4CA2L},{0L,1UL},{0L,1UL},{0xBEL,0x4CA2L},{0xCEL,65535UL},{0x94L,0x1946L}},{{0x94L,0x1946L},{0xBEL,0x4CA2L},{-1L,1UL},{0xBEL,0x4CA2L},{0x94L,0x1946L},{6L,0x4C9CL}},{{0xBEL,0x4CA2L},{0x94L,0x1946L},{6L,0x4C9CL},{6L,0x4C9CL},{0x94L,0x1946L},{0xBEL,0x4CA2L}},{{0L,1UL},{0xBEL,0x4CA2L},{0xCEL,65535UL},{0x94L,0x1946L},{0xCEL,65535UL},{0xBEL,0x4CA2L}},{{0xCEL,65535UL},{0L,1UL},{6L,0x4C9CL},{-1L,1UL},{-1L,1UL},{6L,0x4C9CL}}};
static volatile int32_t g_1641 = (-1L);
static volatile int32_t * volatile g_1640[2][5] = {{&g_1641,(void*)0,&g_1641,(void*)0,&g_1641},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
static int32_t g_1660 = 0x93502A59L;
static volatile struct S0 g_1664 = {0x5AL,7UL};
static union U2 ** volatile g_1722 = (void*)0;
static union U2 *g_1724 = (void*)0;
static union U2 ** volatile g_1723 = &g_1724;
static struct S0 g_1744 = {0xD6L,0x57B7L};
static union U1 g_1786 = {1L};
static uint32_t ***g_1825 = (void*)0;
static uint32_t ****g_1824 = &g_1825;
static volatile struct S0 g_1828 = {0xCCL,0UL};
static union U1 g_1831 = {-1L};
static union U2 g_1874 = {18446744073709551615UL};
static union U2 g_1876 = {0x5F7F127D5239E142LL};
static union U2 g_1878 = {0x5D4F4A26DC673B8DLL};
static int16_t ***g_1897 = &g_1401;
static int16_t ****g_1896 = &g_1897;
static int16_t ***** volatile g_1895 = &g_1896;
static int8_t g_1953 = 0x7DL;
static volatile struct S0 g_1963 = {0xA5L,0xB72AL};
static uint8_t g_1971[4][1][5] = {{{0xCEL,0xCEL,0xCEL,0xCEL,0xCEL}},{{0xCEL,0xCEL,0xCEL,0xCEL,0xCEL}},{{0xCEL,0xCEL,0xCEL,0xCEL,0xCEL}},{{0xCEL,0xCEL,0xCEL,0xCEL,0xCEL}}};
static const struct S0 g_2034[4][6] = {{{1L,3UL},{0xB1L,65535UL},{0xB1L,65535UL},{1L,3UL},{0xB1L,65535UL},{0xB1L,65535UL}},{{1L,3UL},{0xB1L,65535UL},{0xB1L,65535UL},{1L,3UL},{0xB1L,65535UL},{0xB1L,65535UL}},{{1L,3UL},{0xB1L,65535UL},{0xB1L,65535UL},{1L,3UL},{0xB1L,65535UL},{0xB1L,65535UL}},{{1L,3UL},{0xB1L,65535UL},{0xB1L,65535UL},{1L,3UL},{0xB1L,65535UL},{0xB1L,65535UL}}};
static struct S0 g_2035 = {0x19L,0x75ECL};
static union U2 g_2040 = {18446744073709551614UL};
static volatile union U2 g_2051 = {0UL};
static union U1 ** volatile g_2054 = &g_1580[2][1];
static volatile int16_t *g_2064 = (void*)0;
static volatile int16_t * volatile * volatile g_2063 = &g_2064;
static volatile int16_t * volatile * volatile *g_2062 = &g_2063;
static int32_t * volatile g_2068 = (void*)0;
static volatile uint16_t g_2086 = 0xC88CL;
static const int32_t ** volatile g_2197 = &g_112;
static volatile struct S0 g_2214 = {0x7EL,0x3EC2L};
static struct S0 g_2220 = {-1L,0x5EA5L};
static struct S0 *g_2221 = &g_1558;
static union U2 g_2225 = {0x0CBC14AD7364B51ALL};
static volatile struct S0 g_2280 = {1L,65535UL};
static uint32_t ***g_2298 = (void*)0;
static union U1 g_2300 = {0x2A7D4FD7L};
static uint32_t g_2329[2] = {0xB67EA167L,0xB67EA167L};



static int32_t  func_1(void);
static uint64_t  func_26(int32_t  p_27, uint32_t  p_28);
static uint64_t  func_31(int32_t * p_32, int8_t  p_33, uint64_t  p_34, uint64_t  p_35);
static int32_t * func_36(int32_t * p_37, int32_t * p_38, int32_t * p_39);
static int32_t * func_47(int8_t  p_48, int16_t  p_49, int32_t ** p_50);
static uint16_t  func_53(int32_t ** p_54, int8_t  p_55, int32_t * p_56);
static int8_t * func_64(uint64_t  p_65, uint8_t  p_66);
static int32_t * func_69(int32_t ** p_70, int32_t  p_71, int8_t * p_72, int32_t ** p_73, int32_t * p_74);




static int32_t  func_1(void)
{ 
    int32_t *l_2 = &g_3;
    int32_t *l_4 = &g_3;
    int32_t *l_5 = &g_3;
    int32_t *l_6 = &g_3;
    int32_t *l_7 = (void*)0;
    int32_t *l_8 = &g_3;
    int32_t l_9 = 0x97412DF3L;
    int32_t l_10 = 3L;
    int32_t *l_11 = &l_9;
    int32_t l_12 = 0L;
    int32_t *l_13 = (void*)0;
    int32_t *l_14 = (void*)0;
    int32_t *l_15[2];
    int32_t l_29 = 0xE2095E04L;
    int32_t **l_40 = &l_6;
    int32_t **l_41[7] = {&l_14,&l_14,&l_11,&l_14,&l_14,&l_11,&l_14};
    int32_t *l_45 = &l_9;
    uint32_t l_2209[4][3][1] = {{{1UL},{4294967295UL},{1UL}},{{4294967295UL},{1UL},{4294967295UL}},{{1UL},{4294967295UL},{1UL}},{{4294967295UL},{1UL},{4294967295UL}}};
    union U2 ** const l_2279 = &g_1724;
    int8_t l_2295 = 1L;
    int32_t l_2321 = 0x05008FC8L;
    int32_t l_2333[6];
    int8_t l_2350[4] = {0xA0L,0xA0L,0xA0L,0xA0L};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_15[i] = (void*)0;
    for (i = 0; i < 6; i++)
        l_2333[i] = (-1L);
    --g_19;
    if (((*l_45) = (safe_mul_func_uint16_t_u_u((((safe_mod_func_int8_t_s_s((1L | ((*l_8) , g_19)), g_19)) , 0xA6EBBFAD0D7276CCLL) < (func_26(l_29, (!(func_31(func_36((g_44[0] = (g_42[1] = ((*l_40) = &g_3))), &g_3, l_45), g_18, g_16, g_3) <= g_78.f1))) >= g_577.f1)), (*l_5)))))
    { 
        const int32_t *l_2195[5][1] = {{&g_3},{&g_3},{&g_3},{&g_3},{&g_3}};
        const int32_t **l_2196 = &l_2195[0][0];
        int32_t l_2210 = 0L;
        uint16_t **l_2283 = &g_1343;
        int i, j;
        (*g_2197) = ((*l_2196) = l_2195[0][0]);
    }
    else
    { 
        uint32_t ***l_2296 = (void*)0;
        uint32_t ****l_2297[3][1];
        const int8_t l_2301[4][6] = {{(-6L),0x92L,0x92L,(-6L),0x92L,0x92L},{(-6L),0x92L,0x92L,(-6L),0x92L,0x92L},{(-6L),0x92L,0x92L,(-6L),0x92L,0x92L},{(-6L),0x92L,0x92L,(-6L),0x92L,0x92L}};
        uint32_t l_2308 = 18446744073709551611UL;
        int32_t l_2320 = 0L;
        int32_t l_2324 = 0xDDF9FD1DL;
        int32_t l_2325 = 8L;
        int32_t l_2326 = 0L;
        int32_t l_2328 = 0xD2C9C5B4L;
        uint32_t l_2334 = 0x73503454L;
        int32_t *l_2347 = &l_9;
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_2297[i][j] = (void*)0;
        }
        (*l_6) = ((*g_1824) == (g_2298 = l_2296));
        for (g_1467.f3 = 0; (g_1467.f3 >= 0); g_1467.f3 -= 1)
        { 
            int32_t l_2299 = (-6L);
            int32_t l_2303[6][4] = {{(-1L),0L,(-1L),0L},{(-1L),0L,(-1L),0L},{(-1L),0L,(-1L),0L},{(-1L),0L,(-1L),0L},{(-1L),0L,(-1L),0L},{(-1L),0L,(-1L),0L}};
            int32_t **l_2314[6] = {&l_4,&l_8,&l_8,&l_4,&l_8,&l_8};
            int i, j;
            for (g_216.f1 = 0; (g_216.f1 <= 1); g_216.f1 += 1)
            { 
                return (*g_961);
            }
            for (g_216.f2.f1 = 0; (g_216.f2.f1 <= 0); g_216.f2.f1 += 1)
            { 
                uint8_t l_2306 = 0xA8L;
                uint32_t *l_2307 = &g_150;
                int32_t ***l_2315 = &l_41[6];
                int32_t l_2322 = 0x1592F310L;
                int32_t l_2323 = 0L;
                int32_t l_2327[5];
                int64_t l_2332 = 0L;
                int i, j;
                for (i = 0; i < 5; i++)
                    l_2327[i] = 0x2837C5EFL;
                (*l_11) = ((((**g_1401) = (l_2299 | (((*l_2307) = ((g_2300 , ((l_2301[2][2] , (~g_1410.f1)) > (l_2303[3][2] || ((g_1274[1].f1 ^ (safe_mod_func_uint32_t_u_u(l_2301[1][1], l_2306))) == l_2301[3][2])))) || l_2306)) >= g_750))) != 65530UL) >= l_2308);
                (*l_4) = (((safe_sub_func_uint8_t_u_u(l_2301[2][2], ((safe_unary_minus_func_int16_t_s((safe_add_func_int64_t_s_s((((*l_2315) = l_2314[4]) == (void*)0), g_202[1].f0)))) > (safe_mul_func_int8_t_s_s(5L, (safe_add_func_uint32_t_u_u(((**g_1896) == (***g_1895)), (-5L)))))))) & (***g_1341)) , 0xAF73D957L);
                g_2329[1]++;
                l_2334--;
                for (g_2300.f3 = 0; (g_2300.f3 >= 0); g_2300.f3 -= 1)
                { 
                    int32_t *l_2345 = (void*)0;
                    int32_t *l_2346 = &g_750;
                    int i, j, k;
                    (*l_40) = func_36(((*l_40) = (*l_40)), l_2346, l_2346);
                }
            }
        }
        l_2347 = (*l_40);
    }
    for (g_552 = 15; (g_552 > (-19)); g_552 = safe_sub_func_uint64_t_u_u(g_552, 5))
    { 
        (*l_40) = (*l_40);
    }
    return l_2350[3];
}



static uint64_t  func_26(int32_t  p_27, uint32_t  p_28)
{ 
    uint32_t l_1537[4][6][4] = {{{0x33087914L,0x4420D790L,0xDD189453L,0x4918FBE9L},{0x06A744FDL,0xFEB09C12L,0x3A6B7261L,0xDD189453L},{2UL,0xFEB09C12L,4294967295UL,0x4918FBE9L},{0xFEB09C12L,0x4420D790L,2UL,0x541D3701L},{1UL,0UL,1UL,0UL},{0UL,7UL,0x4918FBE9L,0x33087914L}},{{0x9BA6F108L,0xDD189453L,0x60AD66EFL,0x06A744FDL},{1UL,0x3A6B7261L,0UL,2UL},{1UL,4294967295UL,0x60AD66EFL,0xFEB09C12L},{0x9BA6F108L,2UL,0x4918FBE9L,1UL},{0UL,1UL,1UL,0UL},{1UL,0x4918FBE9L,2UL,0x9BA6F108L}},{{0xFEB09C12L,0x60AD66EFL,4294967295UL,1UL},{2UL,0UL,0x3A6B7261L,1UL},{0x06A744FDL,0x60AD66EFL,0xDD189453L,0x9BA6F108L},{0x33087914L,0x4918FBE9L,7UL,0UL},{0UL,1UL,0UL,1UL},{0x541D3701L,2UL,0x4420D790L,0xFEB09C12L}},{{0x4918FBE9L,4294967295UL,0xFEB09C12L,2UL},{0xDD189453L,0x3A6B7261L,0xFEB09C12L,0x06A744FDL},{0x4918FBE9L,0xDD189453L,0x4420D790L,0x33087914L},{0x541D3701L,7UL,0UL,0UL},{0UL,0UL,7UL,0x541D3701L},{0x33087914L,0x4420D790L,0xDD189453L,0x4918FBE9L}}};
    int32_t l_1551 = 0xA71567E3L;
    int64_t l_1560 = (-1L);
    int32_t **l_1565 = &g_44[0];
    int8_t l_1606 = 0x87L;
    int32_t l_1648 = 1L;
    int32_t l_1649 = 0L;
    int32_t l_1650 = 0x67342D61L;
    int32_t l_1651 = 0x5AE1E2B3L;
    int32_t l_1652 = 0x3EA95431L;
    int32_t l_1653 = 0xF074A7B8L;
    int32_t l_1655 = 0x9D0C17D0L;
    int32_t l_1657 = 1L;
    int32_t l_1658 = 0L;
    int32_t l_1659[6] = {(-5L),(-6L),(-6L),(-5L),(-6L),(-6L)};
    int16_t * const l_1667[5] = {&g_291,&g_291,&g_291,&g_291,&g_291};
    struct S0 *l_1680 = &g_456;
    int64_t l_1696 = 0x5ADB3A94F37D5DF8LL;
    int32_t l_1720[7][6] = {{7L,7L,0x39B16E47L,7L,7L,0x39B16E47L},{7L,7L,0x39B16E47L,7L,7L,0x39B16E47L},{7L,7L,0x39B16E47L,7L,7L,0x39B16E47L},{7L,7L,0x39B16E47L,7L,7L,0x39B16E47L},{7L,7L,0x39B16E47L,7L,7L,0x39B16E47L},{7L,7L,0x39B16E47L,7L,7L,0x39B16E47L},{7L,7L,0x39B16E47L,7L,7L,0x39B16E47L}};
    struct S0 ***l_1739 = &g_965;
    uint16_t ***l_1787 = &g_1342;
    uint16_t ****l_1788 = (void*)0;
    uint16_t ****l_1789 = &g_1341;
    uint16_t l_1790 = 3UL;
    uint64_t l_1791 = 18446744073709551611UL;
    uint32_t ****l_1822[1];
    uint16_t l_1890 = 0x8646L;
    int32_t l_1927 = 1L;
    int16_t ** const **l_1951 = (void*)0;
    int8_t l_2002 = 0x32L;
    int32_t l_2082 = (-5L);
    uint32_t l_2146 = 0xAC3623F3L;
    uint16_t l_2148[7];
    int16_t l_2173 = 1L;
    int32_t l_2181 = 0x27531CD4L;
    int32_t *l_2185 = &l_1551;
    int32_t *l_2186 = &l_1658;
    int32_t *l_2187 = &l_1649;
    int32_t *l_2188 = &g_43;
    int32_t *l_2189[6] = {&l_1655,&l_1655,&l_1659[1],&l_1655,&l_1655,&l_1659[1]};
    int32_t l_2190 = 0x49837155L;
    int64_t l_2191 = 0x15E499DFDD9C073FLL;
    uint32_t l_2192 = 0x19D7B9F8L;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1822[i] = (void*)0;
    for (i = 0; i < 7; i++)
        l_2148[i] = 0x3D22L;
    for (g_163 = 0; (g_163 <= 0); g_163 += 1)
    { 
        uint16_t ***l_1539 = &g_1342;
        uint16_t ****l_1540 = &l_1539;
        int32_t l_1541 = 1L;
        uint8_t *l_1550[7][5] = {{&g_274.f1,&g_216.f1,&g_202[1].f1,&g_202[1].f1,&g_202[1].f1},{&g_1352.f1,&g_216.f1,&g_1352.f1,&g_1352.f1,&g_216.f1},{&g_202[1].f1,&g_1352.f1,&g_1352.f1,&g_202[1].f1,&g_1352.f1},{&g_202[1].f1,&g_202[1].f1,&g_202[1].f1,&g_216.f1,&g_274.f1},{&g_1352.f1,&g_274.f1,&g_1352.f1,&g_1352.f1,&g_274.f1},{&g_274.f1,&g_1352.f1,&g_216.f1,&g_1352.f1,&g_1352.f1},{&g_1352.f1,&g_1352.f1,&g_202[1].f1,&g_1352.f1,&g_1352.f1}};
        int64_t *l_1552 = &g_1467.f3;
        int32_t l_1553 = (-7L);
        int32_t **l_1563 = &g_44[0];
        const struct S0 **l_1571 = (void*)0;
        const struct S0 ***l_1570[7][3][4] = {{{&l_1571,&l_1571,&l_1571,&l_1571},{&l_1571,(void*)0,&l_1571,&l_1571},{&l_1571,(void*)0,&l_1571,&l_1571}},{{&l_1571,&l_1571,&l_1571,&l_1571},{&l_1571,&l_1571,(void*)0,(void*)0},{(void*)0,&l_1571,(void*)0,&l_1571}},{{&l_1571,&l_1571,(void*)0,&l_1571},{(void*)0,&l_1571,(void*)0,&l_1571},{&l_1571,&l_1571,&l_1571,&l_1571}},{{&l_1571,&l_1571,&l_1571,&l_1571},{&l_1571,(void*)0,&l_1571,(void*)0},{&l_1571,(void*)0,&l_1571,&l_1571}},{{&l_1571,(void*)0,&l_1571,(void*)0},{(void*)0,(void*)0,&l_1571,&l_1571},{&l_1571,&l_1571,&l_1571,&l_1571}},{{&l_1571,&l_1571,(void*)0,&l_1571},{&l_1571,&l_1571,(void*)0,&l_1571},{&l_1571,&l_1571,&l_1571,&l_1571}},{{&l_1571,&l_1571,(void*)0,(void*)0},{&l_1571,&l_1571,(void*)0,&l_1571},{&l_1571,&l_1571,&l_1571,&l_1571}}};
        union U1 *l_1578[4] = {&g_274,&g_274,&g_274,&g_274};
        uint32_t l_1592 = 0x1B7910F4L;
        uint32_t l_1608 = 5UL;
        uint32_t *l_1620 = (void*)0;
        uint32_t **l_1619 = &l_1620;
        uint32_t l_1626 = 0x4B70A4D1L;
        int32_t *l_1636 = (void*)0;
        int32_t *l_1642 = &g_43;
        int32_t *l_1643 = (void*)0;
        int32_t *l_1644 = &l_1541;
        int32_t *l_1645 = (void*)0;
        int32_t *l_1646 = &l_1553;
        int32_t *l_1647[1][7][4] = {{{&l_1541,&g_750,&l_1541,&g_750},{&l_1541,&g_750,&l_1541,&g_750},{&l_1541,&g_750,&l_1541,&g_750},{&l_1541,&g_750,&l_1541,&g_750},{&l_1541,&g_750,&l_1541,&g_750},{&l_1541,&g_750,&l_1541,&g_750},{&l_1541,&g_750,&l_1541,&g_750}}};
        int16_t l_1654 = 0x4E7AL;
        int32_t l_1656 = 0L;
        uint64_t l_1661[1][1];
        int64_t l_1728 = 0x66DBE6F2EA14CEDCLL;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
                l_1661[i][j] = 18446744073709551611UL;
        }
        if (((safe_div_func_uint16_t_u_u((safe_div_func_int64_t_s_s(g_613, ((*l_1552) = ((((((((safe_mul_func_int16_t_s_s(((l_1541 = ((*g_1402) = (l_1537[2][0][3] < (g_1538 , (((*l_1540) = l_1539) == (void*)0))))) || (((safe_add_func_int16_t_s_s(l_1541, ((safe_rshift_func_uint8_t_u_s((l_1551 = (safe_rshift_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u((0UL <= l_1541), l_1541)) <= p_27), 10))), l_1541)) & (-1L)))) ^ g_456.f0) >= p_28)), 0L)) && p_28) > p_28) >= 0xF8A5L) | l_1537[0][3][2]) ^ g_274.f4) == 1L) , 0xDD82164CB944B27BLL)))), 4UL)) >= l_1553))
        { 
            int64_t l_1559 = 0x4FC074FF1056229ALL;
            int32_t ***l_1564[7][5][7] = {{{(void*)0,&l_1563,&g_82[0][1],&l_1563,&l_1563,&g_82[0][1],(void*)0},{&g_82[0][2],&l_1563,&g_82[0][1],&l_1563,&g_82[0][1],&l_1563,&g_82[0][2]},{&g_82[0][1],&g_82[0][1],&g_82[0][1],(void*)0,&l_1563,&g_82[0][2],&g_82[0][1]},{(void*)0,(void*)0,&g_82[0][0],(void*)0,&l_1563,&g_82[0][1],&g_82[0][2]},{&g_82[0][1],&l_1563,&g_82[0][1],(void*)0,&g_82[0][1],(void*)0,&g_82[0][1]}},{{(void*)0,(void*)0,&g_82[0][1],(void*)0,&g_82[0][1],&l_1563,&l_1563},{&g_82[0][1],&l_1563,&g_82[0][1],&g_82[0][1],&g_82[0][1],&l_1563,&l_1563},{(void*)0,&g_82[0][1],&l_1563,&g_82[0][0],&g_82[0][1],(void*)0,&g_82[0][1]},{(void*)0,&g_82[0][1],&g_82[0][1],(void*)0,&g_82[0][1],&g_82[0][1],&g_82[0][1]},{&g_82[0][0],&l_1563,&g_82[0][1],(void*)0,&g_82[0][1],(void*)0,(void*)0}},{{&g_82[0][1],(void*)0,(void*)0,&g_82[0][1],(void*)0,&l_1563,&l_1563},{(void*)0,&g_82[0][0],(void*)0,(void*)0,&g_82[0][0],(void*)0,(void*)0},{&l_1563,&g_82[0][1],&l_1563,(void*)0,(void*)0,&l_1563,&g_82[0][1]},{&l_1563,(void*)0,&g_82[0][1],(void*)0,(void*)0,&g_82[0][1],&l_1563},{&g_82[0][1],&g_82[0][1],&g_82[0][1],(void*)0,(void*)0,&g_82[0][1],&g_82[0][1]}},{{&g_82[0][1],&g_82[0][0],(void*)0,&g_82[0][1],(void*)0,&l_1563,(void*)0},{&l_1563,(void*)0,&g_82[0][1],&l_1563,&g_82[0][1],&g_82[0][1],&l_1563},{(void*)0,&g_82[0][2],(void*)0,&g_82[0][1],&g_82[0][1],&g_82[0][1],&g_82[0][1]},{(void*)0,&l_1563,(void*)0,(void*)0,&g_82[0][1],&g_82[0][1],&l_1563},{&g_82[0][0],&g_82[0][1],(void*)0,(void*)0,&l_1563,&g_82[0][0],&g_82[0][1]}},{{&l_1563,(void*)0,&g_82[0][1],(void*)0,&g_82[0][1],&g_82[0][1],&g_82[0][1]},{&l_1563,(void*)0,(void*)0,(void*)0,&l_1563,&g_82[0][1],(void*)0},{&l_1563,&l_1563,&l_1563,&g_82[0][1],&g_82[0][1],&g_82[0][1],&l_1563},{&g_82[0][2],&g_82[0][1],&g_82[0][0],&l_1563,&l_1563,&l_1563,&g_82[0][1]},{&l_1563,&g_82[0][1],&g_82[0][1],&l_1563,&g_82[0][1],&g_82[0][1],&l_1563}},{{&l_1563,(void*)0,&l_1563,(void*)0,(void*)0,&g_82[0][1],(void*)0},{&l_1563,&g_82[0][1],&l_1563,&g_82[0][1],&l_1563,&l_1563,&l_1563},{&g_82[0][0],(void*)0,&l_1563,(void*)0,(void*)0,(void*)0,&l_1563},{(void*)0,(void*)0,&g_82[0][1],&l_1563,(void*)0,&l_1563,(void*)0},{(void*)0,(void*)0,&g_82[0][0],&l_1563,(void*)0,(void*)0,&g_82[0][1]}},{{&l_1563,&g_82[0][1],&l_1563,&g_82[0][1],(void*)0,&g_82[0][1],(void*)0},{&g_82[0][1],(void*)0,(void*)0,&g_82[0][1],(void*)0,&l_1563,(void*)0},{&g_82[0][1],&l_1563,&g_82[0][1],&l_1563,&l_1563,&l_1563,&l_1563},{&l_1563,&g_82[0][0],(void*)0,(void*)0,(void*)0,&g_82[0][2],(void*)0},{&l_1563,&g_82[0][1],(void*)0,(void*)0,&g_82[0][1],&l_1563,(void*)0}}};
            uint32_t *l_1573 = (void*)0;
            uint32_t *l_1574 = (void*)0;
            uint32_t *l_1575 = (void*)0;
            uint32_t *l_1576 = &l_1537[2][0][3];
            int i, j, k;
            l_1551 ^= (safe_add_func_uint8_t_u_u((((((*l_1576) = (((g_1352.f3 = (safe_mod_func_int8_t_s_s((g_1558 , (l_1559 < ((**g_1401) = (((l_1560 = 4UL) , (safe_lshift_func_int16_t_s_s(((g_82[0][2] = l_1563) != l_1565), ((safe_mod_func_int32_t_s_s((((safe_mul_func_int16_t_s_s((-1L), (l_1570[4][2][3] != (void*)0))) || 0xF3ACL) >= 1UL), g_1572)) && g_1317.f1)))) ^ 0UL)))), (**l_1563)))) != 0x319F3F6622CFD77CLL) >= (**l_1565))) | 1L) || 0xED24B4FBL) , p_27), p_28));
            (**g_965) = g_1577;
            if (p_28)
            { 
                return p_27;
            }
            else
            { 
                l_1551 &= p_27;
                return p_27;
            }
        }
        else
        { 
            union U1 **l_1579[4];
            int32_t l_1588 = 0xB9CF7B03L;
            int16_t *l_1604 = &g_1301;
            int16_t *l_1605 = &g_1314;
            uint64_t *l_1607 = &g_917;
            int i;
            for (i = 0; i < 4; i++)
                l_1579[i] = &g_420;
            g_1580[2][1] = l_1578[3];
            p_27 = ((safe_mod_func_uint64_t_u_u(((-1L) ^ (safe_mul_func_int8_t_s_s(((safe_add_func_int32_t_s_s((l_1588 > ((+((safe_mod_func_int64_t_s_s(l_1592, ((*l_1607) &= (((safe_sub_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((((safe_rshift_func_int8_t_s_s((-4L), 4)) , g_110[0][0]) | ((g_216.f1 = (safe_mod_func_int16_t_s_s((((*g_1402) = (**l_1563)) < ((*l_1605) = (((*l_1604) = (g_1603[3][1] , 0L)) && l_1588))), l_1606))) > (**l_1563))), 0x5FC00C0A2C6C22F8LL)), 9)), p_27)) == p_28) , g_274.f4)))) && 0xC7E13AA6L)) > (*g_1343))), 3L)) <= 0x69EAB5CBCC8AB93ELL), l_1608))), 0xA7F2D7D681DF3731LL)) && l_1588);
        }
        for (g_1572 = 0; (g_1572 <= 0); g_1572 += 1)
        { 
            return p_27;
        }
        for (g_1558.f1 = 0; (g_1558.f1 <= 0); g_1558.f1 += 1)
        { 
            uint32_t l_1621[6] = {1UL,1UL,1UL,1UL,1UL,1UL};
            int32_t l_1622 = (-7L);
            int32_t l_1634 = 0x91AC1097L;
            int32_t l_1637 = 0L;
            int i;
            l_1551 |= (safe_lshift_func_int8_t_s_u(1L, p_27));
            for (g_78.f1 = 0; (g_78.f1 <= 0); g_78.f1 += 1)
            { 
                uint64_t *l_1616[5][2] = {{&g_917,&g_917},{&g_917,&g_917},{&g_917,&g_917},{&g_917,&g_917},{&g_917,&g_917}};
                int8_t *l_1635[5] = {&g_1020[4],&g_1020[4],&g_1020[4],&g_1020[4],&g_1020[4]};
                const int32_t l_1638 = 0x8D6E807BL;
                int64_t *l_1639 = &g_216.f3;
                int i, j;
                g_1640[0][2] = ((p_27 ^ ((*l_1639) = ((*l_1552) &= (safe_rshift_func_uint8_t_u_u((l_1637 = ((((p_28 && ((((l_1626 = (safe_mul_func_int8_t_s_s(((!(g_917--)) > (l_1622 = (l_1621[3] = (&g_158 == l_1619)))), (safe_lshift_func_int16_t_s_s((+(**l_1563)), 1))))) >= ((safe_add_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u((**l_1563), (((((+(l_1634 = (((safe_div_func_int8_t_s_s(((p_27 || p_28) == 1L), 5L)) | (**l_1565)) != l_1634))) > 18446744073709551611UL) , (void*)0) != l_1636) == 0x2B52L))) , (-5L)), (***g_1341))) < 0L)) & (-1L)) | p_28)) , p_27) && l_1637) <= p_27)), l_1638))))) , (void*)0);
            }
        }
        l_1661[0][0]++;
        (*g_288) = g_1664;
        for (g_1352.f1 = 0; (g_1352.f1 <= 0); g_1352.f1 += 1)
        { 
            uint64_t l_1681[3];
            int32_t l_1688 = (-4L);
            int32_t l_1689 = (-1L);
            int32_t l_1693 = 0x40603332L;
            int32_t l_1695 = 0L;
            int32_t l_1697 = 9L;
            int32_t l_1699 = 0xEA8A3622L;
            int32_t l_1700 = (-1L);
            uint64_t l_1702[7][5][3] = {{{1UL,3UL,0x0514ADEA7B685F76LL},{0xD92A8464F7FCD9A8LL,0x076750D8B238F158LL,0xE19396CF09BE9112LL},{0x0514ADEA7B685F76LL,0xF252C1327301C41DLL,0x703ED07D2CB1F362LL},{2UL,1UL,2UL},{0x3B150AC01D722DA1LL,0xF252C1327301C41DLL,18446744073709551606UL}},{{0x703ED07D2CB1F362LL,0x076750D8B238F158LL,2UL},{1UL,3UL,0x5F82458921F69C13LL},{0x5F82458921F69C13LL,0x3B150AC01D722DA1LL,0x5F82458921F69C13LL},{0x28B5853992771E90LL,0x0514ADEA7B685F76LL,2UL},{0x39D04DC1EA05A61DLL,0xE19396CF09BE9112LL,18446744073709551606UL}},{{0xB903480CB5A84E34LL,0x703ED07D2CB1F362LL,2UL},{0xE19396CF09BE9112LL,2UL,0x703ED07D2CB1F362LL},{0xB903480CB5A84E34LL,18446744073709551606UL,0xE19396CF09BE9112LL},{0x39D04DC1EA05A61DLL,2UL,0x0514ADEA7B685F76LL},{0x28B5853992771E90LL,0x5F82458921F69C13LL,0x3B150AC01D722DA1LL}},{{0x5F82458921F69C13LL,0x5F82458921F69C13LL,3UL},{1UL,2UL,0x076750D8B238F158LL},{0x703ED07D2CB1F362LL,18446744073709551606UL,0xF252C1327301C41DLL},{0x3B150AC01D722DA1LL,2UL,1UL},{2UL,0x703ED07D2CB1F362LL,0xF252C1327301C41DLL}},{{0x0514ADEA7B685F76LL,0xE19396CF09BE9112LL,0x076750D8B238F158LL},{0xD92A8464F7FCD9A8LL,0x0514ADEA7B685F76LL,3UL},{1UL,0x3B150AC01D722DA1LL,0x3B150AC01D722DA1LL},{1UL,3UL,0x0514ADEA7B685F76LL},{0xD92A8464F7FCD9A8LL,0x076750D8B238F158LL,0xE19396CF09BE9112LL}},{{0x0514ADEA7B685F76LL,0xF252C1327301C41DLL,0x703ED07D2CB1F362LL},{2UL,1UL,2UL},{0x3B150AC01D722DA1LL,0xF252C1327301C41DLL,18446744073709551606UL},{0x703ED07D2CB1F362LL,0x076750D8B238F158LL,2UL},{1UL,3UL,0x5F82458921F69C13LL}},{{0x5F82458921F69C13LL,0x3B150AC01D722DA1LL,0x5F82458921F69C13LL},{0x28B5853992771E90LL,0x0514ADEA7B685F76LL,2UL},{0x39D04DC1EA05A61DLL,0xE19396CF09BE9112LL,18446744073709551606UL},{0xB903480CB5A84E34LL,0x703ED07D2CB1F362LL,2UL},{0xE19396CF09BE9112LL,2UL,0x703ED07D2CB1F362LL}}};
            int8_t *l_1709 = &l_1606;
            int32_t l_1770 = 0x019EBF17L;
            int32_t l_1771 = 4L;
            uint8_t l_1772 = 248UL;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1681[i] = 0UL;
            for (g_291 = 0; (g_291 >= 0); g_291 -= 1)
            { 
                int64_t l_1670 = 1L;
                int32_t l_1687 = 0x2F41CB0BL;
                int32_t l_1690[1];
                int32_t l_1701 = (-10L);
                int i;
                for (i = 0; i < 1; i++)
                    l_1690[i] = (-1L);
                for (g_750 = 0; (g_750 <= 0); g_750 += 1)
                { 
                    uint64_t *l_1672 = &g_917;
                    uint32_t l_1677 = 8UL;
                    (*l_1646) |= (safe_mul_func_uint8_t_u_u((((g_1467.f3 = (((void*)0 != l_1667[1]) , (safe_sub_func_uint16_t_u_u(l_1670, (+((*l_1672)--)))))) != (((0xB6B7BCB20436EB8CLL > (safe_sub_func_int64_t_s_s(0x96897293DB323373LL, ((l_1670 | (4294967295UL == (*l_1642))) != p_28)))) & g_1301) & 0x5EF44CBBL)) >= 0x32745077L), 0L));
                    l_1677--;
                    (*l_1644) = 1L;
                }
                (*g_965) = l_1680;
                for (p_27 = 3; (p_27 >= 0); p_27 -= 1)
                { 
                    int32_t l_1684 = 4L;
                    int32_t l_1691 = (-10L);
                    int32_t l_1692 = 0x0B84662DL;
                    int32_t l_1694 = 0L;
                    int32_t l_1698[5][5][3] = {{{(-1L),(-7L),0x80C3C321L},{0x9157E8C7L,0x4B8852F5L,0x9157E8C7L},{1L,(-1L),(-5L)},{1L,0x918ABAA4L,0x9157E8C7L},{(-5L),1L,0x80C3C321L}},{{(-1L),0x55810CD1L,0L},{(-5L),(-5L),0x00A9E30CL},{1L,0x1D35E399L,0xDEC0D0D6L},{1L,(-5L),1L},{0x9157E8C7L,0x55810CD1L,0xD8F60A88L}},{{(-1L),1L,1L},{0xD8F60A88L,0x918ABAA4L,0xDEC0D0D6L},{(-7L),(-1L),0x00A9E30CL},{0xD8F60A88L,0x4B8852F5L,0L},{(-1L),(-7L),0x80C3C321L}},{{0x9157E8C7L,0x4B8852F5L,0x9157E8C7L},{1L,(-1L),(-5L)},{1L,0x918ABAA4L,0x9157E8C7L},{(-5L),1L,0x80C3C321L},{(-1L),0x55810CD1L,0L}},{{(-5L),(-5L),0x00A9E30CL},{1L,0x1D35E399L,0xDEC0D0D6L},{1L,(-5L),1L},{0x9157E8C7L,0x55810CD1L,0xD8F60A88L},{(-1L),1L,1L}}};
                    int i, j, k;
                    --l_1681[2];
                    if (l_1684)
                        continue;
                    (*l_1642) ^= (safe_rshift_func_uint16_t_u_s(((***l_1539) = ((***g_1341) == (-1L))), 10));
                    l_1702[6][3][0]--;
                }
            }
            if (((safe_lshift_func_uint8_t_u_u((3UL & (safe_add_func_int64_t_s_s((((l_1709 == ((0x862E2E5EL & ((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((safe_div_func_int8_t_s_s(0x2EL, (((safe_mod_func_uint64_t_u_u((((****l_1540) = (safe_mul_func_uint8_t_u_u((l_1689 = 0UL), l_1695))) <= (**l_1565)), p_28)) | 1L) || 8UL))), (**l_1563))), l_1720[2][5])) == (**l_1565))) , (void*)0)) , 65526UL) , p_28), g_866))), p_27)) < p_27))
            { 
                union U2 * const l_1721 = &g_879;
                int32_t l_1745 = 0x6B4A4B09L;
                int32_t l_1759 = 0x80147217L;
                int32_t l_1764 = 1L;
                int32_t l_1765 = 0x5AE9C97BL;
                int32_t l_1766 = (-1L);
                int32_t l_1767 = 1L;
                int32_t l_1768 = (-7L);
                int32_t l_1769 = (-1L);
                uint32_t l_1775 = 0x0E6B68A0L;
                (*g_1723) = l_1721;
                for (l_1693 = 0; (l_1693 >= 0); l_1693 -= 1)
                { 
                    uint32_t l_1725 = 0xB2FD07AAL;
                    uint64_t *l_1732 = &l_1702[6][3][0];
                    int64_t *l_1742 = &g_552;
                    uint32_t *l_1743 = &l_1592;
                    int i, j;
                    l_1689 = (p_27 = ((*g_961) &= l_1725));
                    p_27 ^= (safe_mul_func_uint16_t_u_u(l_1728, (safe_add_func_int16_t_s_s((~((*l_1732) |= (g_82[g_1352.f1][(g_163 + 1)] != (void*)0))), (p_28 , ((((safe_mul_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((((*g_1402) |= 0x1EEAL) | (((((*g_1167) = l_1739) == ((((*l_1743) = (((*l_1742) &= ((*l_1552) = (safe_div_func_uint64_t_u_u(g_1082[3].f1, 5UL)))) < 0xF43046DC9DFCA646LL)) , g_1744) , (void*)0)) != p_28) > 0x6FA10178L)), (**l_1565))) && g_1664.f0), l_1745)) || g_1558.f1) == 0UL) && (**l_1563)))))));
                    l_1688 = (!((safe_rshift_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s((l_1745 = ((safe_unary_minus_func_uint64_t_u((safe_mod_func_int16_t_s_s((safe_mul_func_int8_t_s_s(p_28, ((*l_1642) = (safe_rshift_func_int16_t_s_u(l_1702[6][3][0], 5))))), (**g_1401))))) ^ (safe_unary_minus_func_int64_t_s(g_110[0][0])))), (l_1759 <= (safe_mul_func_int16_t_s_s(1L, (l_1689 = (safe_rshift_func_uint8_t_u_u(l_1697, 2)))))))) && (**g_1401)), 14)) != l_1759));
                    return l_1693;
                }
                l_1772--;
                l_1775++;
                return g_766.f1;
            }
            else
            { 
                for (g_770.f1 = 0; (g_770.f1 <= 2); g_770.f1 += 1)
                { 
                    int i;
                    return l_1659[(g_770.f1 + 3)];
                }
                return g_1020[2];
            }
        }
    }
    p_27 = (*g_112);
    if (((safe_mod_func_uint8_t_u_u(p_28, (safe_div_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((p_27 && ((safe_mod_func_uint8_t_u_u((g_1786 , ((((l_1787 == ((*l_1789) = ((0x6C03L < (-1L)) , l_1787))) | (**l_1565)) || p_28) ^ p_28)), l_1790)) || 1UL)), p_27)), (**l_1565))))) && l_1791))
    { 
        int32_t l_1799 = (-1L);
        int32_t l_1845 = (-3L);
        union U2 *l_1877 = &g_1878;
        int32_t l_1887 = 1L;
        int32_t l_1888[7][6][2] = {{{(-1L),5L},{0x3975D858L,5L},{5L,(-1L)},{(-1L),0x3975D858L},{(-1L),0x3975D858L},{(-1L),(-1L)}},{{5L,5L},{5L,(-1L)},{(-1L),0x3975D858L},{(-1L),0x3975D858L},{(-1L),(-1L)},{5L,5L}},{{5L,(-1L)},{(-1L),0x3975D858L},{(-1L),0x3975D858L},{(-1L),(-1L)},{5L,5L},{5L,(-1L)}},{{(-1L),0x3975D858L},{(-1L),0x3975D858L},{(-1L),(-1L)},{5L,5L},{5L,(-1L)},{(-1L),0x3975D858L}},{{(-1L),0x3975D858L},{(-1L),(-1L)},{5L,5L},{5L,(-1L)},{(-1L),0x3975D858L},{(-1L),0x3975D858L}},{{(-1L),(-1L)},{5L,5L},{5L,(-1L)},{(-1L),0x3975D858L},{(-1L),0x3975D858L},{(-1L),(-1L)}},{{5L,5L},{5L,(-1L)},{(-1L),0x3975D858L},{(-1L),0x3975D858L},{(-1L),(-1L)},{5L,5L}}};
        int16_t ***l_1894 = &g_1401;
        int16_t ****l_1893 = &l_1894;
        uint16_t l_1928[7] = {0xBFCAL,0xBFCAL,0xCAE9L,0xBFCAL,0xBFCAL,0xCAE9L,0xBFCAL};
        int64_t l_1950 = 0x05FCAF600D476A27LL;
        int32_t l_1952 = 0xF4BB62B1L;
        int i, j, k;
        for (l_1651 = (-22); (l_1651 < (-2)); l_1651 = safe_add_func_uint8_t_u_u(l_1651, 5))
        { 
            if ((**l_1565))
                break;
        }
        for (g_1358.f1 = 0; (g_1358.f1 <= 3); g_1358.f1 += 1)
        { 
            int8_t *l_1804 = &g_16;
            int32_t l_1807 = 1L;
            int32_t l_1855 = 1L;
            int32_t l_1858[6] = {0x1041100FL,0x1041100FL,0x1041100FL,0x1041100FL,0x1041100FL,0x1041100FL};
            int32_t l_1859 = (-2L);
            uint32_t * const l_1872 = (void*)0;
            uint32_t * const *l_1871 = &l_1872;
            uint32_t * const **l_1870 = &l_1871;
            uint32_t * const ***l_1869[5][2][2] = {{{&l_1870,&l_1870},{&l_1870,&l_1870}},{{&l_1870,&l_1870},{&l_1870,&l_1870}},{{&l_1870,&l_1870},{&l_1870,&l_1870}},{{&l_1870,&l_1870},{&l_1870,&l_1870}},{{&l_1870,&l_1870},{&l_1870,&l_1870}}};
            union U2 * const l_1873 = &g_1874;
            union U2 *l_1875 = &g_1876;
            int32_t l_1889[4][4][7] = {{{1L,(-1L),0x61588B6FL,0x87FCBAC9L,3L,0xC48ADCFCL,3L},{1L,(-2L),(-2L),1L,0x04F27FCDL,(-2L),0xF42AB682L},{1L,0x87FCBAC9L,(-1L),(-1L),0x2E35C052L,0x2E35C052L,(-1L)},{(-1L),6L,(-1L),(-2L),(-7L),0x6D21F19AL,0xF42AB682L}},{{0xC48ADCFCL,(-5L),3L,(-1L),3L,(-1L),3L},{(-7L),(-7L),0x04F27FCDL,0x78764F47L,0x51FB0482L,0x6D21F19AL,6L},{0xAA4739B3L,0x61588B6FL,0x2E35C052L,(-1L),(-1L),0x2E35C052L,0x61588B6FL},{(-2L),(-1L),(-7L),(-1L),0x51FB0482L,(-2L),0x78764F47L}},{{0x2E35C052L,0xC48ADCFCL,3L,0x61588B6FL,3L,0xC48ADCFCL,0x2E35C052L},{0x78764F47L,(-2L),0x51FB0482L,(-1L),(-7L),(-1L),(-2L)},{0x61588B6FL,0x2E35C052L,(-1L),(-1L),0x2E35C052L,0x61588B6FL,0x87FCBAC9L},{0x78764F47L,(-2L),0x1DC8FB5CL,(-2L),6L,0x04F27FCDL,0x04F27FCDL}},{{(-1L),0xC48ADCFCL,1L,0xC48ADCFCL,(-1L),0x2159FF6EL,0xAA4739B3L},{(-1L),(-2L),0x04F27FCDL,(-1L),0x6D21F19AL,0x78764F47L,0x6D21F19AL},{0x61588B6FL,(-1L),(-1L),0x61588B6FL,0xC48ADCFCL,(-5L),3L},{(-1L),(-1L),6L,(-7L),1L,1L,(-7L)}}};
            int16_t *****l_1922 = &l_1893;
            struct S0 ***l_1995 = &g_965;
            int16_t l_2001 = (-3L);
            int i, j, k;
        }
    }
    else
    { 
        struct S0 *****l_2011 = &g_1167;
        union U2 *l_2014[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
        int32_t l_2019[1];
        int16_t l_2049 = 1L;
        int16_t ***l_2052[6][3][7] = {{{(void*)0,&g_1401,&g_1401,&g_1401,&g_1401,(void*)0,&g_1401},{&g_1401,&g_1401,&g_1401,&g_1401,&g_1401,&g_1401,&g_1401},{&g_1401,&g_1401,&g_1401,&g_1401,&g_1401,&g_1401,&g_1401}},{{(void*)0,&g_1401,&g_1401,&g_1401,&g_1401,(void*)0,&g_1401},{&g_1401,&g_1401,&g_1401,&g_1401,&g_1401,&g_1401,&g_1401},{&g_1401,&g_1401,&g_1401,&g_1401,&g_1401,(void*)0,&g_1401}},{{(void*)0,&g_1401,(void*)0,&g_1401,&g_1401,&g_1401,&g_1401},{&g_1401,&g_1401,&g_1401,&g_1401,&g_1401,&g_1401,&g_1401},{&g_1401,&g_1401,(void*)0,&g_1401,&g_1401,(void*)0,&g_1401}},{{(void*)0,&g_1401,&g_1401,&g_1401,&g_1401,(void*)0,&g_1401},{&g_1401,&g_1401,&g_1401,&g_1401,&g_1401,&g_1401,&g_1401},{&g_1401,&g_1401,&g_1401,&g_1401,&g_1401,&g_1401,&g_1401}},{{(void*)0,&g_1401,&g_1401,&g_1401,&g_1401,(void*)0,&g_1401},{&g_1401,&g_1401,&g_1401,&g_1401,&g_1401,&g_1401,&g_1401},{&g_1401,&g_1401,&g_1401,&g_1401,&g_1401,(void*)0,&g_1401}},{{(void*)0,&g_1401,(void*)0,&g_1401,&g_1401,&g_1401,&g_1401},{&g_1401,&g_1401,&g_1401,&g_1401,&g_1401,&g_1401,&g_1401},{&g_1401,&g_1401,(void*)0,&g_1401,&g_1401,(void*)0,&g_1401}}};
        int32_t l_2066 = (-10L);
        uint32_t * const *l_2119 = (void*)0;
        int8_t l_2124 = (-3L);
        int32_t *l_2130[6][6] = {{&l_1658,&l_1649,&l_1658,&l_1649,&l_1658,&l_1658},{&l_1653,&l_1649,&l_1649,&l_1653,&l_1650,&l_1653},{&l_1653,&l_1650,&l_1653,&l_1649,&l_1649,&l_1653},{&l_1658,&l_1658,&l_1649,&l_1658,&l_1649,&l_1658},{&l_1649,&l_1658,&l_1650,&l_1650,&l_1658,&l_1653},{&l_1649,&l_1653,&l_1650,&l_1653,&l_1649,&l_1649}};
        uint64_t l_2177 = 0x40CDF68A1C2368A5LL;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_2019[i] = (-9L);
        for (g_1831.f3 = 0; (g_1831.f3 >= (-20)); g_1831.f3 = safe_sub_func_uint64_t_u_u(g_1831.f3, 3))
        { 
            int8_t l_2012 = 0xBEL;
            int32_t l_2023 = 0x9ADB9C43L;
            int32_t l_2028 = 0xB1CBCA9DL;
            int32_t l_2029 = 0L;
            int32_t l_2030 = 0xFD0F9B15L;
            uint32_t l_2037 = 18446744073709551608UL;
            const uint32_t l_2041 = 1UL;
            struct S0 ***l_2055 = &g_965;
            int32_t l_2084[1];
            int32_t *l_2089[5];
            int32_t l_2096 = 0xD8F268BEL;
            int32_t *l_2135 = &l_1720[2][5];
            int8_t ***l_2151 = &g_1253;
            int64_t l_2172 = 8L;
            int32_t l_2180 = 1L;
            uint64_t l_2182 = 0x4798927D9AA1CA35LL;
            int i;
            for (i = 0; i < 1; i++)
                l_2084[i] = 0xC2458ECAL;
            for (i = 0; i < 5; i++)
                l_2089[i] = &l_1652;
            for (g_639 = 0; (g_639 <= (-7)); g_639 = safe_sub_func_uint64_t_u_u(g_639, 2))
            { 
                uint64_t l_2031[1];
                int32_t l_2036 = 0x2886F20AL;
                int64_t *l_2046 = &l_1560;
                int64_t *l_2047[2];
                int32_t *l_2050 = &l_1657;
                union U1 *l_2053[7][2][4] = {{{(void*)0,&g_274,(void*)0,(void*)0},{&g_274,&g_274,&g_202[1],&g_274}},{{&g_274,(void*)0,(void*)0,&g_274},{(void*)0,&g_274,(void*)0,(void*)0}},{{&g_274,&g_274,&g_202[1],&g_274},{&g_274,(void*)0,(void*)0,&g_274}},{{(void*)0,&g_274,(void*)0,(void*)0},{&g_274,&g_274,&g_202[1],&g_274}},{{&g_274,(void*)0,(void*)0,&g_274},{(void*)0,&g_274,(void*)0,(void*)0}},{{&g_274,&g_274,&g_202[1],&g_274},{&g_274,(void*)0,(void*)0,&g_274}},{{(void*)0,&g_274,(void*)0,(void*)0},{&g_274,&g_274,&g_202[1],&g_274}}};
                int32_t l_2080[3];
                int8_t l_2083 = 1L;
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_2031[i] = 0x9C13BAC8EDC9C167LL;
                for (i = 0; i < 2; i++)
                    l_2047[i] = &g_1467.f3;
                for (i = 0; i < 3; i++)
                    l_2080[i] = (-1L);
                l_2011 = &g_1167;
                if (l_2012)
                { 
                    union U2 *l_2013 = &g_1274[1];
                    l_2014[3] = l_2013;
                }
                else
                { 
                    int32_t *l_2015 = &l_1551;
                    int32_t *l_2016 = &l_1659[2];
                    int32_t *l_2017 = &l_1551;
                    int32_t *l_2018 = &l_1649;
                    int32_t *l_2020 = (void*)0;
                    int32_t *l_2021 = &l_1658;
                    int32_t *l_2022 = (void*)0;
                    int32_t *l_2024 = &l_1659[3];
                    int32_t *l_2025 = &g_43;
                    int32_t *l_2026 = &l_2019[0];
                    int32_t *l_2027[1][1];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_2027[i][j] = &g_43;
                    }
                    ++l_2031[0];
                    (*g_961) = ((*l_2018) |= (*l_2015));
                    if (p_28)
                        break;
                    g_2035 = g_2034[1][2];
                    l_2037--;
                }
                (*l_2050) &= ((g_2040 , 18446744073709551615UL) > (l_2041 < (!((safe_unary_minus_func_int16_t_s(((**l_1565) ^ ((safe_add_func_int64_t_s_s(p_27, (l_2019[0] = ((*l_2046) = p_27)))) | ((****g_1896) = ((!(1L > l_2049)) <= l_2049)))))) & 0x9BL))));
                if (((g_2051 , (*g_1896)) == l_2052[1][1][3]))
                { 
                    uint32_t l_2060 = 0x30DE83DBL;
                    const uint8_t l_2061 = 0xD9L;
                    int32_t *l_2065[4][7] = {{&l_1659[4],&g_3,&l_1659[4],&l_2028,&l_2028,&l_1659[4],&g_3},{&l_2028,&l_2030,&l_1659[3],&l_1659[3],&l_2030,&l_2028,&l_2030},{&l_1659[4],&l_2028,&l_2028,&l_1659[4],&g_3,&l_1659[4],&l_2028},{&g_43,&g_43,&l_2028,&l_1659[3],&l_2028,&g_43,&g_43}};
                    int i, j;
                    (*g_2054) = l_2053[0][1][2];
                    l_2066 ^= (p_27 <= ((((*l_2050) | ((void*)0 != l_2055)) == 1UL) == ((255UL ^ ((((safe_lshift_func_int8_t_s_s((((((((((((*g_114) , (**l_1565)) , p_27) , 0x6697B6F9F128CB9ALL) ^ 6L) | l_2012) ^ l_2019[0]) != l_2060) | g_1581.f0) > (**l_1565)) == l_2061), p_27)) > l_2060) , g_2062) != (void*)0)) , p_27)));
                }
                else
                { 
                    int32_t *l_2067 = (void*)0;
                    int32_t *l_2069 = &l_2029;
                    int32_t *l_2070 = &g_1660;
                    int32_t *l_2071 = (void*)0;
                    int32_t *l_2072 = &l_1652;
                    int32_t *l_2073 = &l_2028;
                    int32_t *l_2074 = &l_2066;
                    int32_t l_2075 = (-1L);
                    int32_t *l_2076 = &l_1649;
                    int32_t *l_2077 = &l_2028;
                    int32_t *l_2078 = &l_1551;
                    int32_t *l_2079[3];
                    int8_t l_2081 = (-2L);
                    int32_t l_2085 = 0L;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_2079[i] = &l_1649;
                    (*l_2069) = ((*l_2050) = 6L);
                    if (p_28)
                        break;
                    g_2086--;
                    (*l_1680) = (*g_288);
                }
            }
            l_1649 = (p_27 = (-1L));
            for (g_1352.f3 = 0; (g_1352.f3 <= 17); g_1352.f3 = safe_add_func_uint32_t_u_u(g_1352.f3, 7))
            { 
                uint32_t *l_2118 = &l_1537[0][2][3];
                uint32_t **l_2117 = &l_2118;
                uint32_t * const **l_2120 = &l_2119;
                int64_t *l_2121 = &g_1786.f3;
                int64_t *l_2122 = &g_202[1].f3;
                int64_t *l_2123 = &l_1696;
                int32_t l_2125 = (-8L);
                int32_t **l_2131 = (void*)0;
                int32_t **l_2132 = &l_2089[2];
                int32_t *l_2133 = (void*)0;
                int32_t **l_2134[3];
                uint8_t *l_2142 = &g_1581.f1;
                uint64_t *l_2147 = &g_917;
                int32_t l_2158 = 0x5C9411BCL;
                int32_t l_2162 = 6L;
                int32_t l_2164 = 0x7535FF06L;
                int32_t l_2165 = (-1L);
                int32_t l_2167 = 0x94CD54B4L;
                int32_t l_2168 = 0x53E8852DL;
                uint32_t l_2169 = 1UL;
                int i;
                for (i = 0; i < 3; i++)
                    l_2134[i] = (void*)0;
            }
            l_2177--;
            ++l_2182;
        }
    }
    ++l_2192;
    return g_870.f0;
}



static uint64_t  func_31(int32_t * p_32, int8_t  p_33, uint64_t  p_34, uint64_t  p_35)
{ 
    int32_t **l_57 = &g_44[0];
    int8_t *l_58 = &g_16;
    const uint64_t l_1493[4] = {1UL,1UL,1UL,1UL};
    int64_t *l_1502 = &g_552;
    int8_t *l_1503 = &g_1020[1];
    uint8_t *l_1504 = (void*)0;
    uint8_t *l_1505 = &g_1467.f1;
    uint16_t ****l_1515 = &g_1341;
    uint16_t *****l_1516 = &l_1515;
    struct S0 *l_1527 = &g_1367[5];
    uint64_t l_1528 = 0UL;
    int i;
    (*l_57) = p_32;
    l_1528 &= (((safe_div_func_int8_t_s_s(((**l_57) >= ((*l_1505) = (safe_div_func_uint16_t_u_u((((safe_rshift_func_int8_t_s_s((((((**l_57) >= ((**l_57) < (((*l_1516) = l_1515) != (void*)0))) == (((safe_sub_func_int8_t_s_s((((safe_sub_func_uint16_t_u_u(8UL, (safe_mod_func_int8_t_s_s(((safe_div_func_uint8_t_u_u(((+(~((**g_964) != l_1527))) && (*g_1343)), g_1274[1].f1)) || 65535UL), 253UL)))) >= p_34) , g_1020[6]), 0UL)) < 0xB5A4BC28L) & 0x5816EEDFL)) , 0x6C55BAA5L) , 0xC3L), (**l_57))) != g_737) || (**l_57)), 0x7734L)))), 0xDBL)) >= (**l_57)) == 3UL);
    (*p_32) |= (safe_lshift_func_int16_t_s_s(((**g_1401) = (**g_1401)), 14));
    return g_1460.f0;
}



static int32_t * func_36(int32_t * p_37, int32_t * p_38, int32_t * p_39)
{ 
    int32_t *l_46 = &g_43;
    (*p_39) |= (*p_37);
    return l_46;
}



static int32_t * func_47(int8_t  p_48, int16_t  p_49, int32_t ** p_50)
{ 
    uint16_t l_1506[3][2] = {{0x2B9BL,0x2B9BL},{6UL,0x2B9BL},{0x2B9BL,6UL}};
    int32_t l_1507 = 0x17F1CA25L;
    int32_t *l_1508 = &g_43;
    int i, j;
    l_1507 = l_1506[0][0];
    (*p_50) = (*p_50);
    return l_1508;
}



static uint16_t  func_53(int32_t ** p_54, int8_t  p_55, int32_t * p_56)
{ 
    uint16_t l_746 = 0x0D87L;
    int32_t l_756 = 2L;
    int32_t l_758 = 4L;
    int8_t l_789[5];
    int32_t l_790[3];
    uint8_t l_805 = 0x4DL;
    int32_t l_808 = 0L;
    uint16_t *l_823[1][1];
    uint16_t **l_822 = &l_823[0][0];
    uint64_t l_979 = 0xE8296A74126E9712LL;
    uint64_t l_1014[4];
    int32_t l_1021 = 6L;
    struct S0 *l_1053[7][1][4] = {{{(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0}}};
    int8_t l_1141 = 0x77L;
    uint32_t *l_1161 = &g_150;
    uint32_t ** const l_1160[6] = {&l_1161,&l_1161,&l_1161,&l_1161,&l_1161,&l_1161};
    struct S0 ****l_1166 = &g_964;
    int64_t l_1184 = 0x2CA548B98549CB63LL;
    uint8_t l_1185 = 0x12L;
    uint32_t l_1316 = 1UL;
    int16_t *l_1327 = (void*)0;
    int16_t **l_1326 = &l_1327;
    int32_t *l_1347[2];
    int64_t l_1452 = 0xAD0AF2F182C2E9D1LL;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_789[i] = 0L;
    for (i = 0; i < 3; i++)
        l_790[i] = 0x5C6B03A1L;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_823[i][j] = &g_687.f1;
    }
    for (i = 0; i < 4; i++)
        l_1014[i] = 0UL;
    for (i = 0; i < 2; i++)
        l_1347[i] = &l_758;
    return (**g_1342);
}



static int8_t * func_64(uint64_t  p_65, uint8_t  p_66)
{ 
    uint32_t l_75[1];
    int8_t *l_173 = &g_16;
    int32_t l_174[6][1][7] = {{{0xE6761AD4L,1L,1L,0xE6761AD4L,1L,1L,0xE6761AD4L}},{{0x3BD686DDL,(-1L),0x3BD686DDL,0x3BD686DDL,(-1L),0x3BD686DDL,0x3BD686DDL}},{{0xE6761AD4L,0xE6761AD4L,0x47FD4F96L,0xE6761AD4L,0xE6761AD4L,0x47FD4F96L,0xE6761AD4L}},{{(-1L),0x3BD686DDL,0x3BD686DDL,(-1L),0x3BD686DDL,0x3BD686DDL,(-1L)}},{{1L,0xE6761AD4L,1L,1L,0xE6761AD4L,1L,1L}},{{(-1L),(-1L),0x4D135FA0L,(-1L),(-1L),0x4D135FA0L,(-1L)}}};
    uint16_t *l_200[6][4][5] = {{{&g_115.f1,&g_115.f1,&g_115.f1,&g_115.f1,&g_115.f1},{&g_115.f1,&g_78.f1,&g_115.f1,&g_115.f1,&g_78.f1},{&g_78.f1,&g_78.f1,&g_115.f1,&g_115.f1,&g_78.f1},{&g_78.f1,&g_78.f1,&g_115.f1,&g_115.f1,&g_78.f1}},{{&g_115.f1,&g_115.f1,&g_78.f1,&g_115.f1,&g_115.f1},{&g_115.f1,&g_115.f1,&g_115.f1,&g_115.f1,&g_115.f1},{&g_78.f1,&g_115.f1,&g_78.f1,&g_115.f1,(void*)0},{&g_78.f1,&g_78.f1,&g_115.f1,&g_115.f1,&g_78.f1}},{{&g_78.f1,&g_78.f1,&g_115.f1,&g_115.f1,&g_78.f1},{&g_115.f1,&g_115.f1,&g_78.f1,&g_115.f1,&g_115.f1},{&g_115.f1,&g_115.f1,&g_115.f1,&g_115.f1,&g_115.f1},{&g_78.f1,&g_115.f1,&g_78.f1,&g_115.f1,(void*)0}},{{&g_78.f1,&g_78.f1,&g_115.f1,&g_115.f1,&g_78.f1},{&g_78.f1,&g_78.f1,&g_115.f1,&g_115.f1,&g_78.f1},{&g_115.f1,&g_115.f1,&g_78.f1,&g_115.f1,&g_115.f1},{&g_115.f1,&g_115.f1,&g_115.f1,&g_115.f1,&g_115.f1}},{{&g_78.f1,&g_115.f1,&g_78.f1,&g_115.f1,(void*)0},{&g_78.f1,&g_78.f1,&g_115.f1,&g_115.f1,&g_78.f1},{&g_78.f1,&g_78.f1,&g_115.f1,&g_115.f1,&g_78.f1},{&g_115.f1,&g_115.f1,&g_78.f1,&g_115.f1,&g_115.f1}},{{&g_115.f1,&g_115.f1,&g_115.f1,&g_115.f1,&g_115.f1},{&g_78.f1,&g_115.f1,&g_78.f1,&g_115.f1,(void*)0},{&g_78.f1,&g_78.f1,&g_115.f1,&g_115.f1,&g_78.f1},{&g_78.f1,&g_78.f1,&g_115.f1,&g_115.f1,&g_78.f1}}};
    int32_t *l_255[3][7][6] = {{{(void*)0,&g_43,&g_43,&l_174[4][0][4],&l_174[4][0][4],&g_43},{&g_3,&g_3,(void*)0,&l_174[4][0][4],&g_43,&g_3},{(void*)0,(void*)0,(void*)0,&g_3,(void*)0,(void*)0},{&l_174[4][0][4],(void*)0,(void*)0,&g_3,&g_3,&g_3},{&g_43,&g_3,(void*)0,(void*)0,&g_3,&g_43},{(void*)0,&g_3,&g_43,(void*)0,&g_3,(void*)0},{(void*)0,(void*)0,&l_174[4][0][4],(void*)0,(void*)0,&g_3}},{{(void*)0,(void*)0,(void*)0,(void*)0,&g_43,&g_43},{(void*)0,&g_3,&g_3,(void*)0,&l_174[4][0][4],&g_43},{&g_43,&g_43,(void*)0,&g_3,(void*)0,&g_3},{&l_174[4][0][4],&l_174[5][0][3],&l_174[4][0][4],&g_3,(void*)0,(void*)0},{(void*)0,&g_43,&g_43,&l_174[4][0][4],&l_174[4][0][4],&g_43},{&g_3,&g_3,(void*)0,&l_174[4][0][4],&g_43,&g_3},{(void*)0,(void*)0,&g_43,(void*)0,&g_43,&g_3}},{{&g_3,&l_174[5][0][3],&g_43,(void*)0,&g_3,(void*)0},{&l_174[4][0][4],(void*)0,&g_3,&g_3,(void*)0,&l_174[4][0][4]},{&g_3,(void*)0,&l_174[4][0][4],&g_43,&g_3,&g_43},{&g_43,&l_174[5][0][3],&g_3,&l_174[5][0][3],&g_43,(void*)0},{&g_43,&g_3,&l_174[5][0][3],&g_43,(void*)0,(void*)0},{&g_3,&g_3,&g_3,&g_3,&g_3,(void*)0},{&l_174[4][0][4],(void*)0,&l_174[5][0][3],(void*)0,&g_43,(void*)0}}};
    struct S0 *l_289 = &g_202[1].f2;
    int16_t l_305 = (-10L);
    int32_t l_374 = (-1L);
    int32_t *l_390 = &g_43;
    union U1 ***l_466[3];
    int8_t l_470 = 0xFFL;
    const int32_t l_471 = 0L;
    uint16_t l_532 = 65535UL;
    int8_t l_620[1][3];
    uint32_t l_621[1];
    uint32_t l_675 = 0x9AFE82A9L;
    int32_t ***l_689 = &g_82[0][2];
    int16_t l_693 = 0x90E9L;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_75[i] = 0xE11B4C51L;
    for (i = 0; i < 3; i++)
        l_466[i] = (void*)0;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_620[i][j] = 0xFFL;
    }
    for (i = 0; i < 1; i++)
        l_621[i] = 0x24150625L;
    for (p_66 = 0; (p_66 <= 1); p_66 += 1)
    { 
        uint16_t l_76 = 0x5916L;
        int8_t *l_77 = &g_16;
        int32_t ***l_79 = (void*)0;
        int32_t **l_81[3];
        int32_t ***l_80[7][1][3] = {{{&l_81[2],&l_81[2],&l_81[2]}},{{&l_81[2],&l_81[2],&l_81[2]}},{{&l_81[2],&l_81[2],&l_81[2]}},{{&l_81[2],&l_81[2],&l_81[2]}},{{&l_81[2],&l_81[2],&l_81[2]}},{{&l_81[2],&l_81[2],&l_81[2]}},{{&l_81[2],&l_81[2],&l_81[2]}}};
        const int32_t *l_109 = &g_110[0][0];
        const int32_t **l_108 = &l_109;
        const int32_t **l_113 = &g_112;
        uint16_t l_140 = 0x7A65L;
        const int32_t *l_231 = &g_43;
        uint32_t l_242 = 0UL;
        union U1 *l_273 = &g_274;
        struct S0 *l_287 = &g_115;
        uint16_t l_304 = 1UL;
        int16_t l_331 = 1L;
        uint8_t *l_333 = &g_202[1].f1;
        uint8_t *l_340 = &g_274.f1;
        uint32_t l_351 = 18446744073709551614UL;
        uint64_t l_352 = 0xBE0B242C87262FD1LL;
        int16_t *l_353 = &l_331;
        union U1 **l_373 = &l_273;
        union U1 ***l_372 = &l_373;
        union U1 *l_441 = &g_274;
        int32_t l_448 = 0x13F7E572L;
        uint64_t l_511 = 1UL;
        int16_t l_528 = 0x2814L;
        int32_t l_589[1][7] = {{0x7203B889L,0x084C4120L,0x084C4120L,0x7203B889L,0x084C4120L,0x084C4120L,0x7203B889L}};
        uint32_t *l_651 = (void*)0;
        uint32_t **l_650[6] = {&l_651,&l_651,&l_651,&l_651,&l_651,&l_651};
        uint32_t *l_680[1];
        uint32_t **l_679 = &l_680[0];
        int32_t l_696[5][3] = {{0L,0L,0L},{1L,0xE06F1DDBL,1L},{0L,0L,0L},{1L,0xE06F1DDBL,1L},{0L,0L,0L}};
        int16_t l_701 = 2L;
        int64_t l_722 = 0x8D2B3A6A972A233ALL;
        uint32_t l_731 = 2UL;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_81[i] = &g_44[0];
        for (i = 0; i < 1; i++)
            l_680[i] = &l_675;
        (*l_113) = ((*l_108) = func_69(&g_42[0], (l_76 |= l_75[0]), l_77, (g_82[0][1] = (g_78 , &g_44[0])), g_42[p_66]));
    }
    return &g_16;
}



static int32_t * func_69(int32_t ** p_70, int32_t  p_71, int8_t * p_72, int32_t ** p_73, int32_t * p_74)
{ 
    int32_t l_90 = 0L;
    int8_t l_97 = 1L;
    int32_t l_98 = 0xCDF3DC49L;
    int32_t *** const l_101 = &g_82[0][1];
    int32_t ** const *l_104 = &g_82[0][1];
    int8_t l_105[1];
    int i;
    for (i = 0; i < 1; i++)
        l_105[i] = 0xF7L;
    l_90 = (l_98 ^= (~(safe_rshift_func_int8_t_s_s((&g_16 != &g_18), (safe_sub_func_uint64_t_u_u((p_71 > (safe_sub_func_int64_t_s_s(0x2CC01E3B40BBFB6FLL, l_90))), (safe_div_func_uint16_t_u_u(p_71, ((safe_sub_func_int8_t_s_s((l_90 >= 0L), l_97)) | l_97)))))))));
    l_90 &= l_98;
    l_105[0] ^= (((safe_add_func_uint64_t_u_u(18446744073709551615UL, p_71)) > ((l_101 != &g_82[0][1]) < (1L | g_17))) , ((((safe_sub_func_int16_t_s_s(p_71, p_71)) <= 0xCDL) , (void*)0) != l_104));
    for (p_71 = 0; (p_71 != 5); p_71 = safe_add_func_int16_t_s_s(p_71, 5))
    { 
        return (*p_73);
    }
    return (*p_73);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_17, "g_17", print_hash_value);
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_78.f0, "g_78.f0", print_hash_value);
    transparent_crc(g_78.f1, "g_78.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_110[i][j], "g_110[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_115.f0, "g_115.f0", print_hash_value);
    transparent_crc(g_115.f1, "g_115.f1", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_202[i].f0, "g_202[i].f0", print_hash_value);
        transparent_crc(g_202[i].f1, "g_202[i].f1", print_hash_value);
        transparent_crc(g_202[i].f4, "g_202[i].f4", print_hash_value);

    }
    transparent_crc(g_204.f0, "g_204.f0", print_hash_value);
    transparent_crc(g_204.f1, "g_204.f1", print_hash_value);
    transparent_crc(g_216.f1, "g_216.f1", print_hash_value);
    transparent_crc(g_247.f0, "g_247.f0", print_hash_value);
    transparent_crc(g_247.f1, "g_247.f1", print_hash_value);
    transparent_crc(g_291, "g_291", print_hash_value);
    transparent_crc(g_303.f0, "g_303.f0", print_hash_value);
    transparent_crc(g_303.f1, "g_303.f1", print_hash_value);
    transparent_crc(g_378.f0, "g_378.f0", print_hash_value);
    transparent_crc(g_378.f1, "g_378.f1", print_hash_value);
    transparent_crc(g_378.f4, "g_378.f4", print_hash_value);
    transparent_crc(g_388.f0, "g_388.f0", print_hash_value);
    transparent_crc(g_388.f1, "g_388.f1", print_hash_value);
    transparent_crc(g_456.f0, "g_456.f0", print_hash_value);
    transparent_crc(g_456.f1, "g_456.f1", print_hash_value);
    transparent_crc(g_552, "g_552", print_hash_value);
    transparent_crc(g_577.f0, "g_577.f0", print_hash_value);
    transparent_crc(g_577.f1, "g_577.f1", print_hash_value);
    transparent_crc(g_613, "g_613", print_hash_value);
    transparent_crc(g_639, "g_639", print_hash_value);
    transparent_crc(g_687.f0, "g_687.f0", print_hash_value);
    transparent_crc(g_687.f1, "g_687.f1", print_hash_value);
    transparent_crc(g_713, "g_713", print_hash_value);
    transparent_crc(g_737, "g_737", print_hash_value);
    transparent_crc(g_750, "g_750", print_hash_value);
    transparent_crc(g_757, "g_757", print_hash_value);
    transparent_crc(g_759, "g_759", print_hash_value);
    transparent_crc(g_766.f0, "g_766.f0", print_hash_value);
    transparent_crc(g_766.f1, "g_766.f1", print_hash_value);
    transparent_crc(g_770.f0, "g_770.f0", print_hash_value);
    transparent_crc(g_770.f1, "g_770.f1", print_hash_value);
    transparent_crc(g_809.f0, "g_809.f0", print_hash_value);
    transparent_crc(g_809.f1, "g_809.f1", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_810[i].f0, "g_810[i].f0", print_hash_value);
        transparent_crc(g_810[i].f1, "g_810[i].f1", print_hash_value);

    }
    transparent_crc(g_829, "g_829", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_854[i][j].f0, "g_854[i][j].f0", print_hash_value);
            transparent_crc(g_854[i][j].f1, "g_854[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_866, "g_866", print_hash_value);
    transparent_crc(g_870.f0, "g_870.f0", print_hash_value);
    transparent_crc(g_870.f1, "g_870.f1", print_hash_value);
    transparent_crc(g_875.f0, "g_875.f0", print_hash_value);
    transparent_crc(g_875.f1, "g_875.f1", print_hash_value);
    transparent_crc(g_879.f0, "g_879.f0", print_hash_value);
    transparent_crc(g_879.f1, "g_879.f1", print_hash_value);
    transparent_crc(g_917, "g_917", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1020[i], "g_1020[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1082[i].f0, "g_1082[i].f0", print_hash_value);
        transparent_crc(g_1082[i].f1, "g_1082[i].f1", print_hash_value);
        transparent_crc(g_1082[i].f4, "g_1082[i].f4", print_hash_value);

    }
    transparent_crc(g_1232, "g_1232", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1274[i].f0, "g_1274[i].f0", print_hash_value);
        transparent_crc(g_1274[i].f1, "g_1274[i].f1", print_hash_value);

    }
    transparent_crc(g_1289.f0, "g_1289.f0", print_hash_value);
    transparent_crc(g_1289.f1, "g_1289.f1", print_hash_value);
    transparent_crc(g_1289.f4, "g_1289.f4", print_hash_value);
    transparent_crc(g_1301, "g_1301", print_hash_value);
    transparent_crc(g_1314, "g_1314", print_hash_value);
    transparent_crc(g_1317.f0, "g_1317.f0", print_hash_value);
    transparent_crc(g_1317.f1, "g_1317.f1", print_hash_value);
    transparent_crc(g_1352.f1, "g_1352.f1", print_hash_value);
    transparent_crc(g_1358.f0, "g_1358.f0", print_hash_value);
    transparent_crc(g_1358.f1, "g_1358.f1", print_hash_value);
    transparent_crc(g_1361.f0, "g_1361.f0", print_hash_value);
    transparent_crc(g_1361.f1, "g_1361.f1", print_hash_value);
    transparent_crc(g_1366.f0, "g_1366.f0", print_hash_value);
    transparent_crc(g_1366.f1, "g_1366.f1", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1367[i].f0, "g_1367[i].f0", print_hash_value);
        transparent_crc(g_1367[i].f1, "g_1367[i].f1", print_hash_value);

    }
    transparent_crc(g_1410.f0, "g_1410.f0", print_hash_value);
    transparent_crc(g_1410.f1, "g_1410.f1", print_hash_value);
    transparent_crc(g_1410.f4, "g_1410.f4", print_hash_value);
    transparent_crc(g_1460.f0, "g_1460.f0", print_hash_value);
    transparent_crc(g_1460.f1, "g_1460.f1", print_hash_value);
    transparent_crc(g_1467.f1, "g_1467.f1", print_hash_value);
    transparent_crc(g_1538.f0, "g_1538.f0", print_hash_value);
    transparent_crc(g_1538.f1, "g_1538.f1", print_hash_value);
    transparent_crc(g_1558.f0, "g_1558.f0", print_hash_value);
    transparent_crc(g_1558.f1, "g_1558.f1", print_hash_value);
    transparent_crc(g_1572, "g_1572", print_hash_value);
    transparent_crc(g_1577.f0, "g_1577.f0", print_hash_value);
    transparent_crc(g_1577.f1, "g_1577.f1", print_hash_value);
    transparent_crc(g_1581.f0, "g_1581.f0", print_hash_value);
    transparent_crc(g_1581.f1, "g_1581.f1", print_hash_value);
    transparent_crc(g_1581.f4, "g_1581.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_1603[i][j].f0, "g_1603[i][j].f0", print_hash_value);
            transparent_crc(g_1603[i][j].f1, "g_1603[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_1641, "g_1641", print_hash_value);
    transparent_crc(g_1660, "g_1660", print_hash_value);
    transparent_crc(g_1664.f0, "g_1664.f0", print_hash_value);
    transparent_crc(g_1664.f1, "g_1664.f1", print_hash_value);
    transparent_crc(g_1744.f0, "g_1744.f0", print_hash_value);
    transparent_crc(g_1744.f1, "g_1744.f1", print_hash_value);
    transparent_crc(g_1786.f0, "g_1786.f0", print_hash_value);
    transparent_crc(g_1786.f1, "g_1786.f1", print_hash_value);
    transparent_crc(g_1786.f4, "g_1786.f4", print_hash_value);
    transparent_crc(g_1828.f0, "g_1828.f0", print_hash_value);
    transparent_crc(g_1828.f1, "g_1828.f1", print_hash_value);
    transparent_crc(g_1831.f0, "g_1831.f0", print_hash_value);
    transparent_crc(g_1831.f1, "g_1831.f1", print_hash_value);
    transparent_crc(g_1831.f4, "g_1831.f4", print_hash_value);
    transparent_crc(g_1874.f0, "g_1874.f0", print_hash_value);
    transparent_crc(g_1874.f1, "g_1874.f1", print_hash_value);
    transparent_crc(g_1876.f0, "g_1876.f0", print_hash_value);
    transparent_crc(g_1876.f1, "g_1876.f1", print_hash_value);
    transparent_crc(g_1878.f0, "g_1878.f0", print_hash_value);
    transparent_crc(g_1878.f1, "g_1878.f1", print_hash_value);
    transparent_crc(g_1953, "g_1953", print_hash_value);
    transparent_crc(g_1963.f0, "g_1963.f0", print_hash_value);
    transparent_crc(g_1963.f1, "g_1963.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_1971[i][j][k], "g_1971[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_2034[i][j].f0, "g_2034[i][j].f0", print_hash_value);
            transparent_crc(g_2034[i][j].f1, "g_2034[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_2035.f0, "g_2035.f0", print_hash_value);
    transparent_crc(g_2035.f1, "g_2035.f1", print_hash_value);
    transparent_crc(g_2040.f0, "g_2040.f0", print_hash_value);
    transparent_crc(g_2040.f1, "g_2040.f1", print_hash_value);
    transparent_crc(g_2051.f0, "g_2051.f0", print_hash_value);
    transparent_crc(g_2051.f1, "g_2051.f1", print_hash_value);
    transparent_crc(g_2086, "g_2086", print_hash_value);
    transparent_crc(g_2214.f0, "g_2214.f0", print_hash_value);
    transparent_crc(g_2214.f1, "g_2214.f1", print_hash_value);
    transparent_crc(g_2220.f0, "g_2220.f0", print_hash_value);
    transparent_crc(g_2220.f1, "g_2220.f1", print_hash_value);
    transparent_crc(g_2225.f0, "g_2225.f0", print_hash_value);
    transparent_crc(g_2225.f1, "g_2225.f1", print_hash_value);
    transparent_crc(g_2280.f0, "g_2280.f0", print_hash_value);
    transparent_crc(g_2280.f1, "g_2280.f1", print_hash_value);
    transparent_crc(g_2300.f0, "g_2300.f0", print_hash_value);
    transparent_crc(g_2300.f1, "g_2300.f1", print_hash_value);
    transparent_crc(g_2300.f4, "g_2300.f4", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2329[i], "g_2329[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
