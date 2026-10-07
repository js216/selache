// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_0991a22c.c --- cctest case csmith_0991a22c (csmith seed 160539180)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xcc5b723c */
/* @exp_ticks 0x2593 */
/* @sim_err 4763 */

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

// Options:   -s 160539180 -o /tmp/csmith_gen_4lects4s/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
   volatile int32_t  f1;
   uint8_t  f2;
};
#pragma pack(pop)

union U1 {
   const uint8_t  f0;
};


static int32_t g_2 = 0x1F94964AL;
static int32_t g_6 = 0xA2B3B7BEL;
static union U1 g_14 = {0x29L};
static int16_t g_38 = (-1L);
static volatile struct S0 g_43 = {0xB87CL,-1L,0xA7L};
static volatile int8_t g_51 = 0x30L;
static int16_t g_52 = 0x8A24L;
static uint16_t g_53 = 0x7EE0L;
static uint32_t g_62 = 0x6287676EL;
static uint32_t g_79 = 0UL;
static uint32_t g_82 = 0xB5E4941AL;
static int8_t g_110 = 3L;
static uint64_t g_111 = 1UL;
static int32_t g_112 = 0x2D4CE278L;
static volatile int64_t g_114 = 7L;
static volatile uint64_t g_115 = 0xD285881B6A48933ALL;
static volatile uint32_t g_139 = 0x16A65199L;
static volatile uint64_t g_152 = 1UL;
static struct S0 g_155 = {0xD813L,0x62BBE412L,9UL};
static volatile struct S0 g_156 = {2UL,8L,0x31L};
static volatile struct S0 g_157[3] = {{0UL,0xDF7C4787L,255UL},{0UL,0xDF7C4787L,255UL},{0UL,0xDF7C4787L,255UL}};
static volatile int8_t g_164 = 0x22L;
static volatile int64_t g_166[4][5][4] = {{{0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL},{0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL},{0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL},{0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL},{0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL}},{{0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL},{0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL},{0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL},{0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL},{0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL}},{{0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL},{0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL},{0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL},{0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL},{0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL}},{{0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL},{0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL},{0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL},{0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL},{0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL,0x106CF207F55A02C1LL}}};
static volatile uint32_t g_169[4][4][5] = {{{4294967294UL,4294967294UL,0x36B73638L,4294967295UL,0xF8BA2E11L},{4294967295UL,7UL,0x36B73638L,0x6677A2EFL,0xA8E61E94L},{0xEA5EAF73L,0x36B73638L,4294967295UL,0x36B73638L,0xEA5EAF73L},{4294967295UL,7UL,0xF8BA2E11L,0xEA5EAF73L,4294967294UL}},{{4294967295UL,4294967294UL,0xA8E61E94L,4294967291UL,4294967291UL},{0xEA5EAF73L,0x417E072EL,0xEA5EAF73L,7UL,4294967294UL},{4294967295UL,4294967291UL,4294967294UL,7UL,0xEA5EAF73L},{4294967294UL,0xA8E61E94L,4294967291UL,4294967291UL,0xA8E61E94L}},{{0xA8E61E94L,0UL,4294967294UL,0xEA5EAF73L,0xF8BA2E11L},{0x417E072EL,0UL,0xEA5EAF73L,0x36B73638L,4294967295UL},{0x6677A2EFL,0xA8E61E94L,0xA8E61E94L,0x6677A2EFL,0x36B73638L},{0x417E072EL,4294967291UL,0xF8BA2E11L,4294967295UL,0x36B73638L}},{{0xA8E61E94L,0x417E072EL,4294967295UL,4294967294UL,4294967295UL},{4294967294UL,4294967294UL,0x36B73638L,4294967295UL,0xF8BA2E11L},{4294967295UL,7UL,0x36B73638L,0x6677A2EFL,0xA8E61E94L},{0xEA5EAF73L,0x36B73638L,4294967295UL,0x36B73638L,0xEA5EAF73L}}};
static int64_t g_174[1][4] = {{(-10L),(-10L),(-10L),(-10L)}};
static int32_t g_175 = 0x9C081A07L;
static struct S0 g_185 = {65529UL,5L,246UL};
static volatile struct S0 g_190 = {0xDD5DL,-9L,250UL};
static volatile uint32_t g_205 = 0xEDF4294BL;
static uint64_t g_215 = 0x3F65977C529044EALL;
static volatile struct S0 g_307[5][2][1] = {{{{0x5E5BL,0L,1UL}},{{0x82E6L,1L,0xA3L}}},{{{0x5E5BL,0L,1UL}},{{0x82E6L,1L,0xA3L}}},{{{0x5E5BL,0L,1UL}},{{0x82E6L,1L,0xA3L}}},{{{0x5E5BL,0L,1UL}},{{0x82E6L,1L,0xA3L}}},{{{0x5E5BL,0L,1UL}},{{0x82E6L,1L,0xA3L}}}};
static volatile int64_t g_319 = 0x4BFFB17AC4D622D2LL;
static volatile uint32_t g_323 = 0x61EEE091L;
static uint8_t g_347 = 0x26L;
static uint64_t g_348 = 18446744073709551615UL;
static uint64_t g_351 = 0xAD49497A160B67DDLL;
static int32_t g_358[4][2][3] = {{{(-3L),0L,(-3L)},{(-7L),(-7L),(-7L)}},{{(-3L),0L,(-3L)},{(-7L),(-7L),(-7L)}},{{(-3L),0L,(-3L)},{(-7L),(-7L),(-7L)}},{{(-3L),0L,(-3L)},{(-7L),(-7L),(-7L)}}};
static volatile uint32_t g_412 = 0xC5BDC9EAL;
static struct S0 g_414 = {3UL,-1L,255UL};
static volatile struct S0 g_415 = {4UL,0L,0x9CL};



static int32_t  func_1(void);
static uint32_t  func_9(int64_t  p_10, union U1  p_11, const uint16_t  p_12, union U1  p_13);
static struct S0  func_15(uint32_t  p_16, int64_t  p_17);
static int32_t  func_20(int64_t  p_21, union U1  p_22);




static int32_t  func_1(void)
{ 
    int32_t l_5[4] = {0x845D811FL,0x845D811FL,0x845D811FL,0x845D811FL};
    int32_t l_346 = (-1L);
    int32_t l_376 = 0x2D06EF46L;
    uint8_t l_391[5][3];
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
            l_391[i][j] = 0x97L;
    }
    for (g_2 = 0; (g_2 > 25); ++g_2)
    { 
        int64_t l_23 = 0x657863718BD85027LL;
        int32_t l_49[1];
        union U1 l_186[1][5][3] = {{{{6UL},{0x9CL},{6UL}},{{0x78L},{0x78L},{0x78L}},{{6UL},{0x9CL},{6UL}},{{0x78L},{0x78L},{0x78L}},{{6UL},{0x9CL},{6UL}}}};
        int16_t l_352 = (-1L);
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_49[i] = 0x2DB60270L;
        l_5[0] = l_5[0];
        for (g_6 = 0; (g_6 != (-18)); g_6 = safe_sub_func_uint16_t_u_u(g_6, 3))
        { 
            uint32_t l_24 = 5UL;
            union U1 l_25 = {255UL};
            if ((((g_2 <= (((l_49[0] = func_9(g_2, g_14, (func_15((safe_sub_func_int8_t_s_s(((l_49[0] = func_20(((l_23 , l_24) , l_5[3]), l_25)) < 5L), (-1L))), l_23) , l_5[0]), l_186[0][0][2])) , l_25.f0) | g_185.f0)) , l_5[2]) <= (-1L)))
            { 
                int16_t l_335 = 0x62B9L;
                int32_t l_343 = (-8L);
                g_112 = (safe_rshift_func_int8_t_s_s((g_348 = (safe_div_func_int32_t_s_s((safe_sub_func_uint32_t_u_u((safe_mod_func_int64_t_s_s((l_335 = g_112), (safe_div_func_int64_t_s_s((safe_lshift_func_int8_t_s_u((!(safe_add_func_uint64_t_u_u((l_343 & (l_5[0] = l_23)), ((g_347 = (g_110 = (safe_add_func_int32_t_s_s(l_49[0], l_346)))) , g_62)))), g_52)), 0x07C1DD5F38A1A9F4LL)))), 0x1823D53BL)), 1L))), 5));
                if (g_174[0][1])
                    continue;
            }
            else
            { 
                return g_166[0][2][1];
            }
        }
        l_352 |= (safe_sub_func_uint16_t_u_u(g_156.f2, ((g_53 | (((l_49[0] = (((((-7L) && (-3L)) ^ 255UL) , 0UL) > g_14.f0)) , 0L) | g_351)) >= 0UL)));
    }
    for (g_110 = 0; (g_110 >= 0); g_110 -= 1)
    { 
        uint8_t l_359 = 1UL;
        union U1 l_394 = {0x2CL};
        int32_t l_399 = 1L;
        for (g_111 = 0; (g_111 <= 0); g_111 += 1)
        { 
            int32_t l_357 = (-3L);
            int32_t l_377 = (-3L);
            int i, j;
            l_357 = (((g_174[g_111][g_111] || (safe_lshift_func_uint16_t_u_u((g_185.f0 = g_174[g_111][(g_111 + 3)]), 12))) == ((((g_112 | (safe_lshift_func_uint8_t_u_u((g_110 & 0x29L), g_51))) , 0xDFBDC08BL) ^ g_14.f0) == l_5[0])) | g_112);
            l_359--;
            for (g_6 = 0; (g_6 <= 0); g_6 += 1)
            { 
                uint16_t l_372 = 0UL;
                int32_t l_378 = (-8L);
                g_112 = (safe_sub_func_int64_t_s_s(((safe_mod_func_uint32_t_u_u(g_155.f1, (((((safe_lshift_func_int16_t_s_u((safe_mod_func_uint16_t_u_u((((((safe_lshift_func_int8_t_s_s(((((((l_378 = ((l_372 != (((safe_rshift_func_uint8_t_u_s((l_346 >= (((((!(((g_174[0][1] = (((g_52 < l_5[3]) == 1UL) != g_174[g_111][(g_111 + 3)])) >= l_357) & g_53)) , l_376) == l_357) || 1UL) < l_372)), 6)) == l_372) > 0UL)) <= l_377)) != l_359) == l_359) <= 0UL) | l_377) > g_215), 2)) > 0UL) > l_359) > l_372) >= 1L), l_359)), 4)) > g_185.f2) | g_79) , g_38) ^ l_346))) >= g_155.f0), 9UL));
            }
        }
        for (l_346 = 0; (l_346 <= 0); l_346 += 1)
        { 
            uint64_t l_400 = 6UL;
            int32_t l_413 = 0L;
            g_358[1][0][0] = (safe_sub_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u((((safe_add_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s(l_391[0][0], 12)), (((safe_mul_func_int16_t_s_s((g_38 = ((l_394 , 0UL) < ((safe_div_func_uint32_t_u_u(((l_399 |= (safe_div_func_uint64_t_u_u(0x0CF09760387FDDEALL, g_169[1][0][4]))) >= g_155.f0), g_358[2][1][2])) ^ 0xEB46AB84D604C6C6LL))), 0x64CCL)) == l_359) ^ l_394.f0))) > l_400) && g_157[1].f0), 255UL)) != l_394.f0), 0x2577L)) != g_174[0][1]), 0x77C8L)), 18446744073709551615UL));
            l_376 = (l_413 = (safe_lshift_func_int16_t_s_u((((safe_sub_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((((0xC3L >= ((g_155.f0 , (~(safe_add_func_uint32_t_u_u(l_359, ((l_391[0][0] , 8L) < 0xC0BEE4B2L))))) && g_412)) || g_43.f0) <= 8UL), l_399)), 2)) ^ (-1L)), l_400)) > g_111) & l_359), 15)));
            for (g_82 = 0; (g_82 <= 0); g_82 += 1)
            { 
                int i, j, k;
                g_307[(g_82 + 3)][g_110][g_82] = g_307[(l_346 + 2)][l_346][g_110];
                g_307[(l_346 + 2)][l_346][g_110] = g_414;
                g_415 = g_156;
            }
        }
    }
    g_307[4][0][0] = g_307[4][0][0];
    return g_164;
}



static uint32_t  func_9(int64_t  p_10, union U1  p_11, const uint16_t  p_12, union U1  p_13)
{ 
    uint8_t l_187 = 0x6FL;
    int32_t l_247[4] = {0L,0L,0L,0L};
    int32_t l_286 = 0x506466B9L;
    int32_t l_313 = (-2L);
    int i;
    if (l_187)
    { 
        int16_t l_197 = 0xCFB1L;
lbl_214:
        for (g_155.f0 = 0; (g_155.f0 >= 19); g_155.f0 = safe_add_func_uint16_t_u_u(g_155.f0, 1))
        { 
            g_190 = g_43;
            for (g_51 = 0; g_51 < 4; g_51 += 1)
            {
                for (g_53 = 0; g_53 < 5; g_53 += 1)
                {
                    for (l_187 = 0; l_187 < 4; l_187 += 1)
                    {
                        g_166[g_51][g_53][l_187] = 6L;
                    }
                }
            }
            for (g_111 = (-9); (g_111 < 22); g_111 = safe_add_func_uint64_t_u_u(g_111, 6))
            { 
                if (g_38)
                    break;
                if (p_13.f0)
                    continue;
            }
        }
        for (g_112 = 0; (g_112 > (-26)); g_112--)
        { 
            uint32_t l_201 = 4294967295UL;
            int32_t l_204 = 0x4536AC00L;
            for (g_82 = 0; (g_82 >= 55); ++g_82)
            { 
                uint16_t l_198 = 0UL;
                l_198++;
                l_201 &= p_12;
            }
            for (p_10 = 26; (p_10 <= (-4)); p_10--)
            { 
                int8_t l_210[4] = {2L,2L,2L,2L};
                int32_t l_213 = 0x5C51E81EL;
                int i;
                g_205--;
                l_213 &= (safe_div_func_int32_t_s_s((((0UL < 1UL) > l_210[3]) != (safe_add_func_int8_t_s_s(l_197, 0x83L))), 0xEE8A5D0DL));
                if (l_213)
                    goto lbl_214;
            }
            g_215 = p_13.f0;
        }
    }
    else
    { 
        int32_t l_248 = 0xDA9155C0L;
        int32_t l_252 = 0xB368D486L;
        int32_t l_285 = 0xF5E1A509L;
        if ((((((safe_add_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(p_12, g_156.f1)), (!(safe_add_func_int64_t_s_s(l_187, ((safe_add_func_uint16_t_u_u(g_185.f0, g_174[0][0])) || p_11.f0)))))) <= g_6) && p_10) > 0x7A2CL) | p_13.f0))
        { 
            uint16_t l_249[5];
            int32_t l_250 = 0L;
            int32_t l_251 = 1L;
            int i;
            for (i = 0; i < 5; i++)
                l_249[i] = 65535UL;
            l_252 = (safe_add_func_int64_t_s_s((safe_rshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_u(((safe_add_func_uint32_t_u_u((l_251 = (safe_sub_func_int32_t_s_s((safe_sub_func_uint16_t_u_u((((safe_sub_func_int16_t_s_s(((safe_rshift_func_int16_t_s_u((l_250 |= (safe_mul_func_int8_t_s_s(8L, (((((safe_unary_minus_func_int32_t_s(((l_249[2] = (((-7L) ^ ((~(((l_247[0] = ((g_14 , (1L > 1UL)) || p_10)) == l_248) >= 255UL)) != p_10)) == g_190.f2)) , p_11.f0))) && (-8L)) || 9UL) | 4294967291UL) | 4UL)))), 8)) > l_187), g_155.f0)) || g_152) < l_187), g_175)), g_174[0][0]))), l_248)) < 1UL), 3)), 4)), l_187));
        }
        else
        { 
            int16_t l_261 = 0xFAABL;
            g_112 = ((((g_110 = (safe_lshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s(l_252, (safe_rshift_func_int8_t_s_u(g_110, l_247[0])))), 14))) <= (safe_add_func_uint8_t_u_u(0x4DL, l_261))) >= l_187) >= p_12);
            g_112 = (~(((safe_mod_func_int16_t_s_s(((safe_div_func_uint8_t_u_u(p_11.f0, (safe_mod_func_uint8_t_u_u(g_6, (safe_rshift_func_uint8_t_u_s((((safe_div_func_uint32_t_u_u(((safe_add_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s((safe_mul_func_uint16_t_u_u((p_13.f0 > (+((+((l_286 = (g_175 = (l_247[0] ^= ((g_38 = ((l_285 |= (safe_div_func_uint64_t_u_u((safe_mod_func_uint32_t_u_u((((p_12 > g_174[0][1]) > p_11.f0) ^ 1UL), g_185.f2)), p_13.f0))) , g_164)) & 2UL)))) , 0x8B35087B76564831LL)) ^ 0x1AL))), l_187)), l_261)), g_174[0][1])) | l_261), 0x91A108BFL)) != p_10) ^ l_252), 2)))))) < p_13.f0), l_248)) != l_248) & g_155.f0));
        }
    }
    for (g_155.f0 = 0; (g_155.f0 <= 3); g_155.f0 += 1)
    { 
        uint32_t l_290 = 0UL;
        l_290 &= (~(safe_sub_func_int64_t_s_s(p_11.f0, g_164)));
        for (l_187 = 0; (l_187 <= 3); l_187 += 1)
        { 
            uint16_t l_306 = 0xDF0BL;
            for (g_175 = 0; (g_175 <= 3); g_175 += 1)
            { 
                int32_t l_305[2][3] = {{0x6F371BD3L,(-10L),0x6F371BD3L},{0x6F371BD3L,(-10L),0x6F371BD3L}};
                uint32_t l_312 = 18446744073709551615UL;
                int i, j, k;
                l_305[1][0] = (g_169[g_155.f0][g_175][g_175] != ((safe_add_func_int8_t_s_s(((((safe_mul_func_uint8_t_u_u((((((safe_div_func_uint16_t_u_u(((0xBAC8L & (((safe_mul_func_int16_t_s_s((safe_mod_func_int32_t_s_s(((safe_mod_func_uint64_t_u_u((safe_div_func_int32_t_s_s(g_185.f2, g_52)), l_290)) & g_215), (-7L))), 0x9F6BL)) < l_305[1][2]) == l_286)) <= g_82), l_290)) != l_305[1][2]) && (-1L)) != l_247[0]) & 0xD747B503CBCB4272LL), 0x43L)) , 0x0F176138E7733B7CLL) <= g_174[0][1]) != 0xE64BL), l_247[1])) != l_306));
                g_307[4][0][0] = g_157[1];
                g_112 ^= (p_12 > (g_157[1].f2 < (((((safe_mul_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s(p_13.f0, l_290)) && g_215), g_52)) || l_312) <= l_290) && l_313) < 0x37E9A4C5BC5EB18ELL)));
            }
        }
    }
    for (g_38 = 0; (g_38 == 10); g_38 = safe_add_func_int64_t_s_s(g_38, 5))
    { 
        int32_t l_316 = 0x812A04C1L;
        l_316 = l_313;
        if (l_316)
        { 
            for (g_52 = 13; (g_52 <= 2); g_52 = safe_sub_func_int32_t_s_s(g_52, 1))
            { 
                int64_t l_320 = 0xE2B50ECB852471F1LL;
                int32_t l_321 = 0xC3B88169L;
                int32_t l_322 = 0xF99576B8L;
                --g_323;
            }
            for (g_175 = 3; (g_175 >= 0); g_175 -= 1)
            { 
                return p_10;
            }
        }
        else
        { 
            if (g_157[1].f2)
                break;
            g_112 = (!1L);
        }
        return g_307[4][0][0].f0;
    }
    return g_169[1][0][4];
}



static struct S0  func_15(uint32_t  p_16, int64_t  p_17)
{ 
    int16_t l_50 = 0x69B2L;
    int32_t l_58 = (-4L);
    int32_t l_59 = 0xBCB8161DL;
    int32_t l_63[3][5][1] = {{{0xA52FA57AL},{(-1L)},{0xA52FA57AL},{(-1L)},{0xA52FA57AL}},{{(-1L)},{0xA52FA57AL},{(-1L)},{0xA52FA57AL},{(-1L)}},{{0xA52FA57AL},{(-1L)},{0xA52FA57AL},{(-1L)},{0xA52FA57AL}}};
    int32_t l_80 = 0x98F97443L;
    uint8_t l_106[2];
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_106[i] = 2UL;
    g_53++;
    l_63[1][2][0] = (safe_sub_func_int32_t_s_s((0UL == (l_58 = 1UL)), ((l_59 |= g_14.f0) < (g_62 = (safe_add_func_uint32_t_u_u(g_43.f0, g_2))))));
    for (p_17 = 0; (p_17 >= 0); p_17 -= 1)
    { 
        int16_t l_65 = 1L;
        int32_t l_66 = 8L;
        uint16_t l_105 = 0UL;
        int32_t l_151 = 0xD49C48DCL;
        g_43 = g_43;
        l_66 = (g_14.f0 <= (p_17 || (+l_65)));
        if (((safe_rshift_func_uint8_t_u_s((safe_div_func_int64_t_s_s(((safe_rshift_func_uint8_t_u_u(((safe_div_func_int16_t_s_s((l_66 &= ((((safe_sub_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((g_43.f1 , (g_38 == (g_62 , p_17))), g_38)), 2L)) , p_16) & 1UL) != p_17)), g_38)) ^ 1L), g_79)) >= l_65), l_63[1][3][0])), l_80)) , p_17))
        { 
            int8_t l_81 = (-1L);
            uint16_t l_98 = 65535UL;
            int32_t l_108[1];
            int i;
            for (i = 0; i < 1; i++)
                l_108[i] = 5L;
            for (p_16 = 0; (p_16 <= 0); p_16 += 1)
            { 
                g_82++;
            }
            if ((safe_rshift_func_int16_t_s_u((((safe_mod_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(((((safe_mod_func_uint16_t_u_u((((safe_lshift_func_int16_t_s_s((safe_unary_minus_func_int32_t_s((l_98 < (safe_sub_func_int32_t_s_s((g_6 == (((safe_sub_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u(l_105, g_51)), l_50)) >= p_16) <= g_14.f0)), p_17))))), 4)) > g_53) ^ g_52), g_52)) , p_17) & l_106[1]) && 0xC325DF25B48F2706LL), 7)), 3)) & 7UL), p_16)) == p_17) & 0x061DL), 14)))
            { 
                int32_t l_107 = 0xB88B27CDL;
                uint16_t l_109 = 7UL;
                g_111 = (g_51 == ((g_110 = (l_80 , ((((l_66 = (l_108[0] = (((l_107 | (p_16 | g_53)) | p_16) , g_82))) , 7L) || g_53) > l_109))) <= p_17));
                if (g_43.f1)
                    continue;
            }
            else
            { 
                int64_t l_113 = (-1L);
                uint32_t l_135 = 0xAA0F805AL;
                int16_t l_136 = 0xE5C3L;
                int32_t l_137 = 2L;
                g_115--;
                g_112 ^= ((safe_rshift_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((0x1F35E5FAL || ((g_52 = ((l_66 &= ((safe_unary_minus_func_uint64_t_u(((safe_mod_func_int16_t_s_s(((safe_sub_func_int16_t_s_s((l_137 = ((safe_mod_func_int64_t_s_s(((safe_lshift_func_uint16_t_u_u((p_16 != (p_16 , ((safe_div_func_uint8_t_u_u(((safe_mul_func_int8_t_s_s(l_135, 0L)) , l_98), 255UL)) < g_38))), l_136)) || g_79), l_65)) | g_6)), p_16)) , 0L), 1UL)) , l_106[0]))) && g_115)) <= l_98)) & (-6L))), (-8L))), l_63[1][2][0])) < l_63[1][2][0]);
                if (p_17)
                    continue;
            }
        }
        else
        { 
            int16_t l_138 = 0x02A8L;
            int32_t l_150 = (-1L);
            int32_t l_158 = 1L;
            int32_t l_160 = 0x06811DC0L;
            int32_t l_165 = 0x6E12AA01L;
            int32_t l_168 = (-1L);
            for (g_79 = 0; (g_79 <= 0); g_79 += 1)
            { 
                uint8_t l_142 = 9UL;
                g_139--;
                l_58 = ((l_142 ^ g_53) >= (((!(g_139 ^ (safe_sub_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((l_59 = 0x1CD18219L), 0x4DCDAB58L)), 0x58B8L)))) == g_112) != g_6));
            }
            if ((safe_lshift_func_uint8_t_u_s(l_138, (l_63[0][2][0] = p_17))))
            { 
                --g_152;
                return g_155;
            }
            else
            { 
                int64_t l_159 = 0x6B1AA685BE0904B3LL;
                int32_t l_161 = 0x38C22D3DL;
                int32_t l_162 = 0x77237EC0L;
                int32_t l_163[3][3] = {{0x0882539FL,0xEE271D16L,0x0882539FL},{(-10L),(-10L),(-10L)},{0x0882539FL,0xEE271D16L,0x0882539FL}};
                int16_t l_167 = 2L;
                int i, j;
                g_157[1] = g_156;
                g_169[1][0][4]++;
            }
        }
        for (g_38 = 0; (g_38 >= 0); g_38 -= 1)
        { 
            uint64_t l_176 = 9UL;
            for (g_155.f2 = 0; (g_155.f2 <= 0); g_155.f2 += 1)
            { 
                uint32_t l_172 = 0xE7BB6F39L;
                int32_t l_173 = (-6L);
                int i, j, k;
                l_63[(g_155.f2 + 2)][(g_155.f2 + 3)][p_17] = ((p_16 = (p_17 | (((((l_172 < (--l_176)) || (safe_add_func_uint8_t_u_u(((safe_mod_func_int8_t_s_s(((((((safe_sub_func_int64_t_s_s((-7L), (((g_110 &= l_58) && 0x85L) || 0UL))) >= l_176) , l_105) , g_169[1][0][4]) | l_173) , p_17), l_172)) | 0x3A72L), l_172))) | 0xCE77L) == 0x05L) | 1L))) & p_17);
            }
        }
    }
    return g_185;
}



static int32_t  func_20(int64_t  p_21, union U1  p_22)
{ 
    uint32_t l_30 = 1UL;
    int32_t l_37 = 0x939C0105L;
    g_38 = ((safe_mul_func_uint8_t_u_u((((safe_div_func_int16_t_s_s(l_30, (((0x2F5A260DF39281C1LL != (safe_add_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s(g_6, 4)), (((safe_lshift_func_int8_t_s_s(((l_37 = (p_22.f0 < l_30)) != 251UL), l_30)) > g_2) , l_37)))) == p_22.f0) | 1UL))) , 0xC6F0D4A7C769867FLL) , g_14.f0), p_22.f0)) >= l_30);
    l_37 = (safe_mod_func_uint8_t_u_u((((safe_mod_func_int64_t_s_s(l_37, (g_43 , (safe_lshift_func_uint16_t_u_s((l_37 & (safe_mul_func_uint8_t_u_u((safe_unary_minus_func_int16_t_s(g_43.f1)), l_37))), g_38))))) > l_37) ^ l_30), l_30));
    return p_22.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_14.f0, "g_14.f0", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_43.f0, "g_43.f0", print_hash_value);
    transparent_crc(g_43.f1, "g_43.f1", print_hash_value);
    transparent_crc(g_43.f2, "g_43.f2", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_111, "g_111", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_114, "g_114", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_152, "g_152", print_hash_value);
    transparent_crc(g_155.f0, "g_155.f0", print_hash_value);
    transparent_crc(g_155.f1, "g_155.f1", print_hash_value);
    transparent_crc(g_155.f2, "g_155.f2", print_hash_value);
    transparent_crc(g_156.f0, "g_156.f0", print_hash_value);
    transparent_crc(g_156.f1, "g_156.f1", print_hash_value);
    transparent_crc(g_156.f2, "g_156.f2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_157[i].f0, "g_157[i].f0", print_hash_value);
        transparent_crc(g_157[i].f1, "g_157[i].f1", print_hash_value);
        transparent_crc(g_157[i].f2, "g_157[i].f2", print_hash_value);

    }
    transparent_crc(g_164, "g_164", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_166[i][j][k], "g_166[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_169[i][j][k], "g_169[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_174[i][j], "g_174[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_175, "g_175", print_hash_value);
    transparent_crc(g_185.f0, "g_185.f0", print_hash_value);
    transparent_crc(g_185.f1, "g_185.f1", print_hash_value);
    transparent_crc(g_185.f2, "g_185.f2", print_hash_value);
    transparent_crc(g_190.f0, "g_190.f0", print_hash_value);
    transparent_crc(g_190.f1, "g_190.f1", print_hash_value);
    transparent_crc(g_190.f2, "g_190.f2", print_hash_value);
    transparent_crc(g_205, "g_205", print_hash_value);
    transparent_crc(g_215, "g_215", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_307[i][j][k].f0, "g_307[i][j][k].f0", print_hash_value);
                transparent_crc(g_307[i][j][k].f1, "g_307[i][j][k].f1", print_hash_value);
                transparent_crc(g_307[i][j][k].f2, "g_307[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_319, "g_319", print_hash_value);
    transparent_crc(g_323, "g_323", print_hash_value);
    transparent_crc(g_347, "g_347", print_hash_value);
    transparent_crc(g_348, "g_348", print_hash_value);
    transparent_crc(g_351, "g_351", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_358[i][j][k], "g_358[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_412, "g_412", print_hash_value);
    transparent_crc(g_414.f0, "g_414.f0", print_hash_value);
    transparent_crc(g_414.f1, "g_414.f1", print_hash_value);
    transparent_crc(g_414.f2, "g_414.f2", print_hash_value);
    transparent_crc(g_415.f0, "g_415.f0", print_hash_value);
    transparent_crc(g_415.f1, "g_415.f1", print_hash_value);
    transparent_crc(g_415.f2, "g_415.f2", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
