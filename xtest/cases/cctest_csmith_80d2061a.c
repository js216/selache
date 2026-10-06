// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_80d2061a.c --- cctest case csmith_80d2061a (csmith seed 2161247770)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xae558d25 */
/* @exp_ticks 0x255b */
/* @sim_err 6.27 */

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

// Options:   -s 2161247770 -o /tmp/csmith_gen_04ub0s93/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   int64_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int8_t  f0;
   int32_t  f1;
};
#pragma pack(pop)

union U2 {
   uint32_t  f0;
   const int32_t  f1;
   int32_t  f2;
   uint8_t  f3;
};

union U3 {
   int32_t  f0;
   uint8_t  f1;
};


static int32_t g_2 = 0xD1E814B7L;
static int8_t g_28[1][5][4] = {{{0x69L,(-3L),(-3L),0x69L},{(-3L),0x69L,(-8L),2L},{(-3L),(-8L),(-3L),3L},{0x69L,2L,3L,3L},{(-8L),(-8L),0x88L,2L}}};
static uint64_t g_29 = 1UL;
static uint32_t g_42 = 0x770CE404L;
static uint32_t g_57 = 0x6275F98AL;
static int64_t g_71 = 0xBD7A89A43D547597LL;
static int64_t g_72 = (-10L);
static int32_t g_125 = (-7L);
static uint32_t g_130 = 18446744073709551614UL;
static struct S0 g_132 = {0xE63E716AL,1L};
static int32_t g_154 = 0x539B47A1L;
static int32_t g_193 = 0xF66018A5L;
static uint8_t g_196 = 255UL;
static union U3 g_204 = {-1L};
static union U2 g_209 = {9UL};
static struct S1 g_255 = {-2L,0xC8C352A3L};
static int32_t g_265 = 0x635EDB8BL;
static int16_t g_266 = (-8L);
static int16_t g_267 = 2L;
static int32_t g_268 = 0x9572028FL;
static uint64_t g_270 = 18446744073709551607UL;



static uint32_t  func_1(void);
static int16_t  func_11(const uint16_t  p_12, struct S1  p_13, uint8_t  p_14, uint64_t  p_15);
static int32_t  func_18(uint8_t  p_19);
static uint8_t  func_36(uint16_t  p_37, int32_t  p_38, int16_t  p_39);




static uint32_t  func_1(void)
{ 
    int64_t l_20 = 0x0FC520EA0C8D4675LL;
    int8_t l_213 = 0L;
    struct S0 l_216[3] = {{0xA0285C29L,0x1755174FDF7665E0LL},{0xA0285C29L,0x1755174FDF7665E0LL},{0xA0285C29L,0x1755174FDF7665E0LL}};
    int64_t l_222 = 0x1FD321574C0D45AALL;
    int8_t l_234 = 0x42L;
    int32_t l_235[4][5] = {{0L,0L,(-4L),0L,(-1L)},{5L,0x5D0A9E49L,0x5D0A9E49L,5L,0L},{5L,0L,0xC1EDEDEBL,0xC1EDEDEBL,0L},{0L,0x5D0A9E49L,0xC1EDEDEBL,(-4L),(-4L)}};
    int32_t l_275[1][2][3] = {{{0x833E0D82L,0x833E0D82L,0L},{(-1L),(-1L),0x833E0D82L}}};
    int i, j, k;
    for (g_2 = 0; (g_2 < 25); g_2 = safe_add_func_uint32_t_u_u(g_2, 5))
    { 
        int32_t l_5 = 0L;
        int32_t l_8 = 0xCF257925L;
        struct S1 l_21 = {0x20L,0x20A6FF60L};
        if ((l_213 = (l_5 ^ (safe_add_func_int8_t_s_s((l_8 &= 0L), (((((safe_add_func_int16_t_s_s(func_11((safe_div_func_int32_t_s_s(func_18(l_20), 4294967292UL)), l_21, l_20, g_2), 65535UL)) || l_20) > l_20) ^ l_5) || l_20))))))
        { 
            for (g_130 = 1; (g_130 < 13); ++g_130)
            { 
                if (g_28[0][2][3])
                    break;
            }
        }
        else
        { 
            g_193 = (-1L);
        }
        g_132 = l_216[2];
    }
    if ((safe_add_func_uint16_t_u_u((((0x76L >= (((+((safe_add_func_int16_t_s_s(l_20, ((((l_222 <= (((safe_lshift_func_uint8_t_u_s(0x32L, l_216[2].f0)) || g_42) && 9UL)) && g_28[0][2][3]) , g_209.f3) || 7UL))) ^ l_20)) , g_29) < l_222)) <= g_132.f0) | l_213), 65533UL)))
    { 
        int64_t l_233[2];
        int i;
        for (i = 0; i < 2; i++)
            l_233[i] = 1L;
        l_235[3][1] = (((safe_rshift_func_int8_t_s_s(g_209.f2, (safe_mul_func_int16_t_s_s(((safe_sub_func_int64_t_s_s((safe_lshift_func_uint16_t_u_u((l_233[1] || (l_234 = 7L)), 0)), (l_222 , 1UL))) , 0x324AL), g_204.f0)))) == l_20) < 1L);
    }
    else
    { 
        uint16_t l_254 = 0x7587L;
        const struct S0 l_256 = {-6L,0L};
        int32_t l_263 = 0L;
        int32_t l_264 = 0x8A8F1D4CL;
        int32_t l_269[2][3][4] = {{{(-6L),(-6L),0x66869ADCL,(-6L)},{(-6L),0L,0L,(-6L)},{0L,(-6L),0L,0L}},{{(-6L),(-6L),0x66869ADCL,(-6L)},{(-6L),0L,0L,(-6L)},{0L,(-6L),0L,0L}}};
        int i, j, k;
        if ((safe_sub_func_uint64_t_u_u((safe_mod_func_int16_t_s_s((safe_sub_func_int64_t_s_s(((safe_sub_func_int8_t_s_s((safe_lshift_func_int8_t_s_s(((g_28[0][0][3] <= (safe_add_func_uint32_t_u_u((g_154 & (((((safe_div_func_uint32_t_u_u((1UL ^ ((safe_add_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s(l_254, g_71)), g_42)) < g_154)), g_154)) >= g_57) , l_216[2].f1) , g_204.f0) <= l_254)), (-1L)))) & 0xD1BBL), 2)), l_20)) ^ g_125), g_71)), g_209.f3)), g_28[0][2][3])))
        { 
            for (l_20 = 0; (l_20 <= 2); l_20 += 1)
            { 
                int i;
                g_255 = g_255;
                l_216[l_20] = l_256;
            }
            g_193 = (safe_lshift_func_int8_t_s_u(l_256.f0, 6));
        }
        else
        { 
            struct S1 l_261 = {-5L,1L};
            if (((safe_sub_func_int32_t_s_s((1UL & (g_209 , (4294967289UL > (g_125 = ((0x2462F065L == g_154) != l_254))))), g_209.f2)) == 1L))
            { 
                struct S1 l_262 = {0L,5L};
                l_262 = l_261;
                g_2 = 0x428253F6L;
            }
            else
            { 
                return g_196;
            }
        }
        g_270--;
    }
    g_125 = (g_2 = (((4294967295UL > (safe_sub_func_int64_t_s_s((((l_275[0][1][1] = 4294967295UL) && l_213) >= (safe_sub_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(0x744DL, g_209.f2)) , g_268), 0xE1A4L))), l_235[3][1]))) & l_213) == l_234));
    return g_132.f0;
}



static int16_t  func_11(const uint16_t  p_12, struct S1  p_13, uint8_t  p_14, uint64_t  p_15)
{ 
    int32_t l_41 = (-4L);
    union U2 l_48 = {0x7B6C411EL};
    int32_t l_56 = (-1L);
    for (p_13.f0 = (-22); (p_13.f0 <= 26); p_13.f0++)
    { 
        for (p_15 = 0; (p_15 >= 22); ++p_15)
        { 
            for (p_14 = 0; (p_14 < 25); p_14++)
            { 
                --g_29;
            }
        }
    }
    for (p_15 = 0; (p_15 <= 7); p_15 = safe_add_func_int8_t_s_s(p_15, 9))
    { 
        int16_t l_40 = (-9L);
        union U2 l_55 = {18446744073709551615UL};
        int32_t l_212 = 0x00C7963AL;
        l_212 = (safe_mod_func_int32_t_s_s(func_18((p_14 = func_36((++g_42), (g_57 = (safe_rshift_func_int16_t_s_s(((~(p_15 <= (l_56 = (g_28[0][3][2] & ((l_48 , ((g_29 = (safe_rshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(((l_55 , p_13.f1) != (-8L)), l_48.f2)), 0x1119L)), g_29))) & p_13.f0)) >= 0x6AC1L))))) && 0L), 7))), l_55.f3))), p_12));
    }
    return l_48.f1;
}



static int32_t  func_18(uint8_t  p_19)
{ 
    return g_2;
}



static uint8_t  func_36(uint16_t  p_37, int32_t  p_38, int16_t  p_39)
{ 
    uint8_t l_60 = 0x21L;
    struct S0 l_65 = {0xDF1C911BL,0xBEFC5446ED9A830FLL};
    const union U2 l_77 = {18446744073709551615UL};
    struct S1 l_107 = {0x52L,0xDABF61A3L};
    int8_t l_108 = 0xA1L;
    union U3 l_143 = {-1L};
    int32_t l_155 = 0x392C9DD3L;
    uint8_t l_172 = 0xC5L;
    if ((p_38 == (safe_sub_func_int16_t_s_s((l_60 , l_60), l_60))))
    { 
        uint8_t l_96 = 0UL;
        int32_t l_119 = 9L;
        uint64_t l_129[4][3][1];
        int64_t l_174[4] = {1L,1L,1L,1L};
        int32_t l_183[4][5][2] = {{{0x6F73C81CL,0x884385FFL},{4L,4L},{0x884385FFL,0x6F73C81CL},{0x9792C5CFL,0x6F73C81CL},{0x884385FFL,4L}},{{4L,0x884385FFL},{0x6F73C81CL,0x9792C5CFL},{0x6F73C81CL,0x884385FFL},{4L,4L},{0x884385FFL,0x6F73C81CL}},{{0x9792C5CFL,0x6F73C81CL},{0x884385FFL,4L},{4L,0x884385FFL},{0x6F73C81CL,0x9792C5CFL},{0x6F73C81CL,0x884385FFL}},{{4L,4L},{0x884385FFL,0x6F73C81CL},{0x9792C5CFL,0x6F73C81CL},{0x884385FFL,4L},{4L,0x884385FFL}}};
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 1; k++)
                    l_129[i][j][k] = 0x7427E885CFE2AFDDLL;
            }
        }
        if ((safe_mul_func_int8_t_s_s(0x64L, g_28[0][3][1])))
        { 
            int32_t l_73 = 2L;
            int32_t l_74[1][2];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                    l_74[i][j] = 0x2F310E27L;
            }
            for (p_38 = 0; p_38 < 1; p_38 += 1)
            {
                for (p_39 = 0; p_39 < 5; p_39 += 1)
                {
                    for (l_60 = 0; l_60 < 4; l_60 += 1)
                    {
                        g_28[p_38][p_39][l_60] = 7L;
                    }
                }
            }
            l_74[0][0] = (safe_sub_func_uint16_t_u_u((l_60 > (0x9FD40FD7L == ((l_65 , ((!((safe_sub_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u(((g_72 ^= ((g_71 |= g_42) || g_29)) <= l_65.f1), l_73)), 0x95L)) ^ 0x34L)) , p_39)) || 4UL))), p_37));
            if (((safe_mul_func_int8_t_s_s(l_65.f1, 0UL)) && (l_77 , (safe_add_func_uint32_t_u_u(g_42, g_72)))))
            { 
                uint32_t l_90[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_90[i] = 0x1B24C01DL;
                p_38 = (safe_rshift_func_uint16_t_u_u(p_38, 9));
                l_96 = ((safe_sub_func_uint16_t_u_u(((p_38 != (safe_lshift_func_int16_t_s_u(((((safe_lshift_func_int16_t_s_u(((g_2 | (g_29++)) , ((((l_90[2] = (l_74[0][1] = 8UL)) && (+((((safe_div_func_uint16_t_u_u((((((safe_sub_func_uint16_t_u_u(g_29, 0xDABDL)) , 18446744073709551608UL) < 0xEA9B86155BF9BF4ALL) == 0xE3L) >= g_71), 0xAA41L)) > p_38) >= g_71) || g_71))) & l_65.f0) != g_57)), l_77.f1)) && l_74[0][0]) & g_42) < g_28[0][1][1]), g_72))) >= 0x3DL), p_37)) == g_71);
            }
            else
            { 
                p_38 = ((((p_37 <= g_28[0][2][3]) , l_65) , p_37) && l_96);
            }
        }
        else
        { 
            uint32_t l_99 = 0x7292F902L;
            for (g_42 = 0; (g_42 == 47); g_42++)
            { 
                uint32_t l_102 = 0x68087100L;
                l_99--;
                l_102 = l_65.f1;
            }
            p_38 = (l_65.f0 , ((((safe_mul_func_int8_t_s_s(((safe_lshift_func_int16_t_s_s(0xF4B6L, 8)) & ((l_107 , l_99) != p_37)), 249UL)) , g_42) > 1L) <= p_38));
        }
        if ((0xF2F772618A8B4E14LL >= ((p_38 <= l_108) < (safe_sub_func_int64_t_s_s((safe_mod_func_uint64_t_u_u(1UL, g_28[0][1][0])), g_28[0][2][1])))))
        { 
            int8_t l_117 = 0x90L;
            int32_t l_118 = 0L;
            int32_t l_131 = 0L;
            if ((l_118 &= (safe_sub_func_int32_t_s_s((safe_mod_func_uint8_t_u_u(l_96, l_117)), (1L || 0x5690L)))))
            { 
                uint32_t l_120 = 1UL;
                l_119 ^= p_39;
                --l_120;
                l_118 = p_38;
            }
            else
            { 
                uint32_t l_128 = 0x233F3924L;
                l_131 &= (g_130 = ((safe_sub_func_int32_t_s_s((g_29 && 8L), ((g_125 = 0x6F2BE0B9L) , (((safe_div_func_int64_t_s_s((((l_118 > l_128) ^ 0xA2D83E4BC4670F82LL) & p_38), 0xBE94C56F68EFB8CCLL)) > g_72) || l_129[0][1][0])))) && g_2));
            }
            g_132 = g_132;
            for (g_125 = 0; (g_125 <= 0); g_125 += 1)
            { 
                union U3 l_144 = {-9L};
                int32_t l_156[1][3][1];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_156[i][j][k] = (-9L);
                    }
                }
                p_38 = (safe_mul_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u(2UL, ((!(((safe_div_func_int64_t_s_s((safe_add_func_int8_t_s_s((safe_unary_minus_func_uint8_t_u(((l_155 |= ((l_144 = l_143) , (~(((((safe_mod_func_uint32_t_u_u((safe_add_func_uint64_t_u_u(((safe_rshift_func_uint8_t_u_u((((((safe_div_func_uint8_t_u_u((((p_38 | 0x55L) || (-7L)) == g_125), g_2)) & l_117) | p_37) , g_154) != p_39), p_39)) | 0UL), l_144.f0)), 0xD4BA02FEL)) & g_154) && l_77.f2) < l_144.f0) == 65526UL)))) < p_38))), l_156[0][1][0])), l_118)) || g_132.f0) >= p_37)) , 1L))) && g_28[0][4][0]), l_129[0][1][0]));
            }
        }
        else
        { 
            struct S0 l_171 = {0x61721145L,0xE63AD9904AA4E289LL};
            const int16_t l_173 = (-3L);
            l_155 = l_65.f0;
            l_119 = (safe_sub_func_uint32_t_u_u(l_119, (((safe_mod_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u(((((safe_add_func_uint32_t_u_u(((safe_div_func_uint32_t_u_u(((safe_rshift_func_int8_t_s_u(6L, ((safe_lshift_func_int8_t_s_s((0x10DD622EL ^ ((l_171 = l_65) , 0xBE6C43ABL)), l_119)) >= 0L))) && l_172), p_39)) , 4294967295UL), l_129[0][1][0])) , g_57) < l_173) < 3L), p_39)), l_173)) > p_38) < l_174[1])));
            l_171 = (g_132 = (((safe_add_func_int32_t_s_s(l_77.f3, (safe_div_func_int64_t_s_s((((((l_155 = (safe_sub_func_uint32_t_u_u((safe_add_func_int16_t_s_s(p_38, p_39)), p_37))) , 65535UL) > l_171.f0) < 0x1AL) > l_173), l_174[2])))) ^ l_183[0][4][1]) , l_65));
        }
    }
    else
    { 
        uint64_t l_184[2][3] = {{0x3EB8F91888F903EALL,0x3EB8F91888F903EALL,0x3EB8F91888F903EALL},{0x019615F9F8B71BD9LL,0x019615F9F8B71BD9LL,0x019615F9F8B71BD9LL}};
        int i, j;
        l_184[0][2]--;
        if ((((l_155 ^= ((safe_add_func_uint16_t_u_u(((-1L) <= ((safe_rshift_func_int8_t_s_u(p_37, (g_193 &= (((g_154 || (safe_mul_func_int16_t_s_s((l_65.f1 != l_107.f0), p_39))) != g_132.f0) , p_38)))) & p_39)), g_28[0][4][1])) | l_184[0][0])) || p_37) , g_72))
        { 
            int32_t l_201[2][5][1] = {{{0xB24F3459L},{1L},{0xB24F3459L},{1L},{0xB24F3459L}},{{1L},{0xB24F3459L},{1L},{0xB24F3459L},{1L}}};
            int i, j, k;
            l_201[1][1][0] = (safe_unary_minus_func_int64_t_s((safe_unary_minus_func_uint64_t_u(((g_196 = g_71) , (4294967290UL > ((safe_add_func_uint16_t_u_u(0x63B9L, (safe_mod_func_uint8_t_u_u(p_38, (-1L))))) != g_125)))))));
            g_193 = (safe_mul_func_uint8_t_u_u((g_204 , (0x6D06614CL ^ ((g_71 ^ 0xB4L) || l_77.f1))), 0x61L));
            p_38 = ((p_37 = (safe_sub_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((l_201[1][1][0] && ((g_71 && g_2) > (g_209 , g_196))) >= l_77.f1), g_132.f0)), l_184[0][2]))) == 65535UL);
        }
        else
        { 
            g_125 = (l_184[0][2] && p_38);
        }
    }
    for (g_57 = 21; (g_57 >= 56); g_57++)
    { 
        if (l_143.f1)
            break;
    }
    l_155 = 0x540276F7L;
    return g_28[0][2][3];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_28[i][j][k], "g_28[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_132.f0, "g_132.f0", print_hash_value);
    transparent_crc(g_132.f1, "g_132.f1", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_193, "g_193", print_hash_value);
    transparent_crc(g_196, "g_196", print_hash_value);
    transparent_crc(g_204.f0, "g_204.f0", print_hash_value);
    transparent_crc(g_204.f1, "g_204.f1", print_hash_value);
    transparent_crc(g_209.f0, "g_209.f0", print_hash_value);
    transparent_crc(g_209.f1, "g_209.f1", print_hash_value);
    transparent_crc(g_209.f2, "g_209.f2", print_hash_value);
    transparent_crc(g_209.f3, "g_209.f3", print_hash_value);
    transparent_crc(g_255.f0, "g_255.f0", print_hash_value);
    transparent_crc(g_255.f1, "g_255.f1", print_hash_value);
    transparent_crc(g_265, "g_265", print_hash_value);
    transparent_crc(g_266, "g_266", print_hash_value);
    transparent_crc(g_267, "g_267", print_hash_value);
    transparent_crc(g_268, "g_268", print_hash_value);
    transparent_crc(g_270, "g_270", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
