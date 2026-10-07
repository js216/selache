// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_0e8c88db.c --- cctest case csmith_0e8c88db (csmith seed 244091099)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1c769c05 */
/* @exp_ticks 0x1f1a4 */
/* @sim_err 55544 */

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

// Options:   -s 244091099 -o /tmp/csmith_gen_ncskj50_/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int32_t  f0;
   uint8_t  f1;
   const uint32_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int32_t  f0;
   const uint32_t  f1;
   int32_t  f2;
   const struct S0  f3;
   uint32_t  f4;
   struct S0  f5;
};
#pragma pack(pop)

struct S2 {
   int64_t  f0;
   const uint64_t  f1;
   uint64_t  f2;
   int16_t  f3;
   const int64_t  f4;
};

union U3 {
   int64_t  f0;
};


static int32_t g_2 = 1L;
static uint16_t g_12 = 0xB8C1L;
static uint32_t g_18 = 6UL;
static struct S2 g_33 = {-1L,0x28B80BBE90AECF93LL,0x29ADD9258C0F86F4LL,-1L,6L};
static uint8_t g_47 = 255UL;
static int32_t g_55 = (-1L);
static uint8_t g_72 = 246UL;
static uint64_t g_76 = 0xFD6D778B148893BALL;
static struct S1 g_88 = {0x643F339DL,0UL,6L,{0x58E765C7L,255UL,0x7F326F70L},0xD436FCA1L,{0xF1EE0366L,0UL,0x9BDCC1C6L}};
static uint16_t g_131 = 0x5139L;
static uint8_t g_139 = 0x07L;
static int8_t g_155 = 0x3CL;
static uint64_t g_184[4][1] = {{2UL},{2UL},{2UL},{2UL}};
static uint64_t g_197[3][3][2] = {{{0UL,1UL},{0UL,0UL},{0UL,1UL}},{{0UL,0UL},{0UL,1UL},{0UL,0UL}},{{0UL,1UL},{0UL,0UL},{0UL,1UL}}};
static uint64_t g_220 = 0xA10F6662E9EBED4ALL;



static uint16_t  func_1(void);
static const uint16_t  func_8(uint16_t  p_9, int16_t  p_10, struct S1  p_11);
static int32_t  func_16(uint32_t  p_17);
static uint32_t  func_23(uint32_t  p_24, struct S2  p_25, int32_t  p_26, uint32_t  p_27);




static uint16_t  func_1(void)
{ 
    int64_t l_110 = 0x995BFD217CE365D6LL;
    int32_t l_115 = 0xFFF7591BL;
    int32_t l_116 = 0x5BE4CFF9L;
    uint16_t l_117 = 1UL;
    struct S0 l_136 = {4L,1UL,0xCD5190A7L};
    uint32_t l_156 = 4294967292UL;
    int64_t l_195 = 0x4C13849F51E4EA56LL;
    const union U3 l_202 = {-4L};
    int8_t l_205 = 0x30L;
    uint64_t l_218 = 0x6147B0E61FE24285LL;
    struct S2 l_225 = {0x3510A1EBC7C74925LL,18446744073709551614UL,0xBC9507E2888BD116LL,0xCFAAL,-3L};
    for (g_2 = 0; (g_2 <= 28); g_2 = safe_add_func_uint64_t_u_u(g_2, 7))
    { 
        struct S1 l_13 = {-1L,4294967294UL,0L,{-1L,0x04L,0xB3659EA4L},0x59FF446CL,{0L,0xC4L,0xBC227363L}};
        int32_t l_183 = 1L;
        if (((safe_mod_func_uint8_t_u_u(((((+func_8((g_12 = g_2), g_2, l_13)) , l_110) & l_13.f2) && g_88.f0), 1L)) != l_110))
        { 
            uint16_t l_118 = 0xF1E0L;
            if (((safe_mul_func_int8_t_s_s(((g_33 , (9L != (l_115 = (safe_rshift_func_uint8_t_u_u((g_47 = g_88.f5.f1), 5))))) > ((l_116 = l_13.f1) >= l_117)), g_55)) != l_118))
            { 
                int32_t l_119 = 0L;
                int32_t l_122[1][1];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_122[i][j] = 0xB728ABA7L;
                }
                l_119 |= g_88.f1;
                l_122[0][0] ^= (g_88.f5.f0 , (safe_lshift_func_uint8_t_u_s(l_115, 3)));
                g_55 = ((safe_rshift_func_uint16_t_u_s(g_88.f5.f0, 3)) >= g_33.f2);
            }
            else
            { 
                int32_t l_137 = 6L;
                int32_t l_138 = 1L;
                uint8_t l_140 = 0UL;
                l_116 = (safe_lshift_func_int8_t_s_u(((safe_mul_func_int16_t_s_s(((l_13 , ((safe_lshift_func_int8_t_s_s((g_139 = ((((g_131 = g_33.f0) >= (safe_rshift_func_int16_t_s_s((l_138 ^= (safe_div_func_int8_t_s_s(((g_33.f1 != (((l_136 , l_118) & l_136.f0) > l_13.f5.f2)) > l_137), g_88.f4))), g_88.f4))) , (-1L)) <= l_136.f2)), 5)) >= l_137)) & l_13.f1), 0x5461L)) > (-7L)), l_118));
                l_140++;
                g_88.f0 &= (safe_sub_func_uint16_t_u_u((((safe_div_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((g_131 = l_13.f5.f2), l_138)), (safe_add_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s((((((((safe_div_func_uint8_t_u_u(((g_33.f0 , 1UL) , 0UL), l_136.f2)) & 0x5F34EB0A2725A889LL) || g_155) >= 6UL) != 8UL) | 7L) & g_88.f5.f2), 12)), g_55)))) ^ l_118) , l_13.f5.f1), g_72));
            }
            if (g_55)
                break;
            return l_156;
        }
        else
        { 
            int64_t l_179 = (-1L);
            int32_t l_182[2];
            int i;
            for (i = 0; i < 2; i++)
                l_182[i] = (-4L);
            for (g_155 = 0; (g_155 < 24); g_155 = safe_add_func_int32_t_s_s(g_155, 9))
            { 
                const uint16_t l_180 = 0x900EL;
                uint8_t l_181 = 0x52L;
                if (l_110)
                    break;
                l_181 = (((safe_sub_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s((safe_mod_func_uint8_t_u_u(((+(safe_add_func_uint8_t_u_u(((l_115 = (safe_mod_func_uint32_t_u_u((safe_mul_func_int8_t_s_s(2L, (((safe_mod_func_int32_t_s_s((((~(-1L)) & g_76) , l_13.f5.f2), l_136.f0)) > g_12) ^ g_33.f1))), 4294967292UL))) > l_13.f3.f1), g_33.f0))) ^ l_179), l_179)), 0x3AA2L)), g_88.f3.f2)), g_33.f1)) != (-6L)), 0xDDL)) <= l_180) , g_76);
                --g_184[3][0];
            }
            l_182[1] ^= g_88.f5.f2;
        }
        for (g_18 = 0; (g_18 != 50); g_18 = safe_add_func_int64_t_s_s(g_18, 1))
        { 
            uint32_t l_194 = 0x45C538B7L;
            int32_t l_196 = 0x304239EFL;
            l_194 = (safe_add_func_int16_t_s_s((safe_unary_minus_func_int16_t_s((l_13.f5.f2 < ((safe_lshift_func_int8_t_s_s((g_155 = (g_88.f5 , g_88.f5.f1)), 3)) != 5UL)))), 0x1C73L));
            if (g_88.f5.f1)
                continue;
            --g_197[0][2][0];
        }
    }
    if ((safe_rshift_func_uint8_t_u_s(((l_195 == l_156) , ((l_116 = (l_202 , (((safe_rshift_func_uint8_t_u_u(l_136.f1, g_33.f3)) >= l_205) && l_136.f2))) | g_88.f5.f2)), g_33.f3)))
    { 
        uint32_t l_210 = 4294967290UL;
        int32_t l_219[2][4] = {{2L,2L,2L,2L},{2L,2L,2L,2L}};
        int i, j;
        g_88.f2 &= (safe_mul_func_int8_t_s_s(((((safe_mod_func_uint16_t_u_u(((g_12 = 1UL) ^ ((((l_210 != (safe_add_func_uint8_t_u_u(((((g_155 ^= (((!(safe_add_func_uint32_t_u_u(g_88.f3.f0, (safe_div_func_int8_t_s_s(l_115, 255UL))))) <= g_76) >= g_197[0][2][0])) < l_218) <= 0x4FF5F6CEBD2D59B1LL) <= g_88.f3.f0), g_55))) > g_76) , 0xE0L) && 0x99L)), l_136.f0)) <= l_218) <= l_210) && g_2), 0x38L));
        g_88.f2 = g_88.f1;
        ++g_220;
    }
    else
    { 
        int32_t l_223 = 0L;
        int32_t l_243 = 0x2DA5E5B5L;
lbl_224:
        g_55 = g_2;
        if (l_223)
        { 
            if (g_88.f3.f0)
                goto lbl_224;
        }
        else
        { 
            uint32_t l_228 = 1UL;
            uint8_t l_241 = 255UL;
            uint64_t l_249[1];
            int i;
            for (i = 0; i < 1; i++)
                l_249[i] = 0x380C518982161C94LL;
            g_88.f2 = ((l_225 , 4L) != (((safe_rshift_func_int16_t_s_u(l_228, 11)) && (safe_add_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_u((l_115 || l_225.f4), 1)) == g_197[0][2][0]), g_76))) , l_218));
            for (l_223 = (-19); (l_223 == (-29)); l_223--)
            { 
                int8_t l_242 = 0L;
                l_243 = ((((!g_18) >= ((((g_139 |= g_76) && (safe_mod_func_int16_t_s_s(((((l_241 |= ((safe_div_func_int16_t_s_s((!(l_225.f1 > (l_228 || l_223))), 65528UL)) | 0x9D77L)) <= 254UL) || g_88.f3.f2) , 1L), 0x1F60L))) || 0x35015749L) && g_88.f1)) == 0x29CB9F3FC713C8F7LL) | l_242);
            }
            l_243 = (safe_sub_func_int16_t_s_s(g_88.f5.f0, (!(((safe_div_func_int16_t_s_s((l_115 = l_249[0]), (g_131 = (((g_139 < (l_136 , 255UL)) | l_249[0]) & g_88.f5.f2)))) | l_223) ^ g_88.f4))));
        }
        l_223 = g_33.f1;
    }
    return l_110;
}



static const uint16_t  func_8(uint16_t  p_9, int16_t  p_10, struct S1  p_11)
{ 
    for (p_10 = 0; (p_10 <= 11); p_10 = safe_add_func_int8_t_s_s(p_10, 1))
    { 
        g_88.f2 = func_16(p_11.f5.f2);
    }
    return g_88.f1;
}



static int32_t  func_16(uint32_t  p_17)
{ 
    int32_t l_31 = 0xB785AA1EL;
    int32_t l_71 = 0x854D9B32L;
    int32_t l_75 = 0xBD5B712FL;
    union U3 l_93[2] = {{0xC5CA8165F177B599LL},{0xC5CA8165F177B599LL}};
    struct S1 l_101 = {-8L,0UL,6L,{1L,0x78L,18446744073709551610UL},0x5B4F6F77L,{9L,0x4CL,1UL}};
    int8_t l_109 = 0x05L;
    int i;
    if (g_2)
    { 
        g_18 = p_17;
    }
    else
    { 
        int16_t l_34 = 1L;
        struct S2 l_63 = {2L,18446744073709551611UL,1UL,0xCAB8L,0xF77F61DB45122417LL};
        for (p_17 = 16; (p_17 <= 32); ++p_17)
        { 
            struct S2 l_28 = {-4L,0xBCB1743E62C90ACELL,0xCE06DFE53505CE4ELL,0L,0x132F4BB0F55F5DDALL};
            for (g_12 = 0; (g_12 != 57); g_12++)
            { 
                int32_t l_32 = 0L;
                int32_t l_62 = (-1L);
                int32_t l_64 = 0xC9CB7C8AL;
                l_64 &= ((((l_62 ^= (func_23((l_28 , ((safe_add_func_int32_t_s_s(l_31, (p_17 & (0xBEL ^ l_32)))) < g_18)), g_33, l_34, l_32) & 1L)) && l_28.f0) , l_63) , 5L);
                l_64 = ((((safe_mod_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u(1UL, (safe_rshift_func_int8_t_s_u((g_72 = (l_71 |= g_18)), 0)))), p_17)) & (((safe_mod_func_uint8_t_u_u(g_12, p_17)) | l_63.f0) & l_31)) && (-7L)) && 0x19L);
            }
            return g_18;
        }
        g_76++;
        g_55 = g_76;
    }
    for (g_55 = (-11); (g_55 < (-19)); g_55 = safe_sub_func_uint32_t_u_u(g_55, 7))
    { 
        if ((safe_mod_func_int32_t_s_s(((safe_sub_func_int64_t_s_s((safe_mod_func_int8_t_s_s((-2L), g_72)), (~(g_88 , (safe_rshift_func_uint16_t_u_s((safe_mod_func_uint64_t_u_u((((l_93[0] , 1L) >= g_88.f3.f1) >= 255UL), l_71)), 12)))))) < g_88.f1), 1UL)))
        { 
            for (p_17 = 0; (p_17 <= 1); p_17 += 1)
            { 
                g_88.f0 = (l_75 = 0xB716CAE9L);
                if (p_17)
                    continue;
            }
        }
        else
        { 
            struct S0 l_98 = {0xB6A621C5L,0x02L,0xB06419DAL};
            int32_t l_108 = (-1L);
            g_88.f0 = (safe_sub_func_uint32_t_u_u((safe_div_func_uint16_t_u_u(((l_98 , (p_17 >= ((safe_lshift_func_int16_t_s_u((l_101 , (l_108 = (safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((safe_rshift_func_uint16_t_u_u(g_2, 6)), p_17)), g_88.f5.f0)))), 13)) || 0x97C9880E71BFC32DLL))) > g_88.f5.f1), p_17)), l_98.f0));
        }
    }
    return l_109;
}



static uint32_t  func_23(uint32_t  p_24, struct S2  p_25, int32_t  p_26, uint32_t  p_27)
{ 
    uint16_t l_39[1][4];
    int32_t l_45[4][5][3] = {{{0x8156AC6DL,0xF4046227L,0xA280505BL},{0L,(-1L),0xA280505BL},{(-1L),0xA280505BL,0x8156AC6DL},{0x6F5CA208L,3L,1L},{0xA280505BL,0xA280505BL,0xEA3FEE22L}},{{(-1L),0x8156AC6DL,1L},{(-1L),0x84D571F7L,(-1L)},{3L,0x16E9DE47L,0x8156AC6DL},{(-1L),(-1L),(-1L)},{(-1L),0xF4046227L,1L}},{{0x6F5CA208L,0xF4046227L,0xEA3FEE22L},{0x16E9DE47L,(-1L),0L},{0xA280505BL,0x16E9DE47L,0x16E9DE47L},{0x16E9DE47L,0x84D571F7L,3L},{0x6F5CA208L,0x8156AC6DL,3L}},{{(-1L),3L,0x16E9DE47L},{(-1L),0xEA3FEE22L,0L},{3L,3L,0xEA3FEE22L},{(-1L),0x8156AC6DL,1L},{(-1L),0x84D571F7L,(-1L)}}};
    int64_t l_46 = (-1L);
    uint32_t l_53 = 1UL;
    int32_t l_54[4][1] = {{(-1L)},{1L},{(-1L)},{1L}};
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_39[i][j] = 0x66DFL;
    }
    g_47 &= (((safe_mod_func_int64_t_s_s((((safe_div_func_uint32_t_u_u(g_33.f2, l_39[0][0])) < (safe_add_func_int64_t_s_s(0L, (safe_add_func_int64_t_s_s((l_45[1][3][1] = ((+g_33.f1) && 1UL)), p_25.f4))))) , l_46), g_12)) || 1UL) , l_45[1][3][2]);
    if (((((g_33.f3 == (l_54[0][0] &= (l_45[1][3][1] = (g_33.f3 <= (safe_add_func_int32_t_s_s((((+((g_33.f3 ^ (safe_sub_func_uint32_t_u_u(1UL, p_25.f0))) == l_39[0][0])) != p_25.f1) <= p_25.f2), l_53)))))) || l_54[0][0]) , g_18) , (-1L)))
    { 
        g_55 = l_46;
    }
    else
    { 
        g_55 = g_33.f4;
    }
    for (g_47 = 0; (g_47 <= 0); g_47 += 1)
    { 
        int16_t l_56 = 1L;
        if (g_12)
            break;
        g_55 |= (l_56 > (safe_mod_func_int8_t_s_s((+(safe_mod_func_int32_t_s_s(((0L || l_45[1][3][1]) ^ (((((l_54[0][0] = ((((p_27 || p_25.f2) & l_39[0][0]) > p_24) & g_18)) >= p_25.f1) & p_25.f3) , (-2L)) > g_47)), g_2))), p_26)));
        for (g_18 = 0; (g_18 <= 0); g_18 += 1)
        { 
            int i, j;
            return l_39[g_47][(g_47 + 2)];
        }
    }
    return p_25.f3;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_33.f0, "g_33.f0", print_hash_value);
    transparent_crc(g_33.f1, "g_33.f1", print_hash_value);
    transparent_crc(g_33.f2, "g_33.f2", print_hash_value);
    transparent_crc(g_33.f3, "g_33.f3", print_hash_value);
    transparent_crc(g_33.f4, "g_33.f4", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_88.f0, "g_88.f0", print_hash_value);
    transparent_crc(g_88.f1, "g_88.f1", print_hash_value);
    transparent_crc(g_88.f2, "g_88.f2", print_hash_value);
    transparent_crc(g_88.f3.f0, "g_88.f3.f0", print_hash_value);
    transparent_crc(g_88.f3.f1, "g_88.f3.f1", print_hash_value);
    transparent_crc(g_88.f3.f2, "g_88.f3.f2", print_hash_value);
    transparent_crc(g_88.f4, "g_88.f4", print_hash_value);
    transparent_crc(g_88.f5.f0, "g_88.f5.f0", print_hash_value);
    transparent_crc(g_88.f5.f1, "g_88.f5.f1", print_hash_value);
    transparent_crc(g_88.f5.f2, "g_88.f5.f2", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_155, "g_155", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_184[i][j], "g_184[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_197[i][j][k], "g_197[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_220, "g_220", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
