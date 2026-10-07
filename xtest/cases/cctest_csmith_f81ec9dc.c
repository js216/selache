// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f81ec9dc.c --- cctest case csmith_f81ec9dc (csmith seed 4162767324)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x494a456b */
/* @exp_ticks 0x1349 */
/* @sim_err 3211 */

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

// Options:   -s 4162767324 -o /tmp/csmith_gen_t1dpr40z/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   uint8_t  f1;
   const volatile int8_t  f2;
};

struct S1 {
   uint32_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S3 {
   int8_t  f0;
   int64_t  f1;
   volatile int8_t  f2;
};
#pragma pack(pop)

struct S4 {
   const volatile uint64_t  f0;
   int32_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S6 {
   uint64_t  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S5 {
   const uint64_t  f0;
   struct S3  f1;
   uint32_t  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S7 {
   const struct S6  f0;
   uint16_t  f1;
   int64_t  f2;
   const struct S5  f3;
   const uint8_t  f4;
   struct S6  f5;
};
#pragma pack(pop)

union U9 {
   int8_t  f0;
   const volatile int64_t  f1;
};

union U10 {
   uint32_t  f0;
   uint32_t  f1;
   uint32_t  f2;
   int16_t  f3;
};


static int64_t g_6 = 1L;
static struct S3 g_9[1] = {{0xE1L,-1L,0xE5L}};
static int8_t g_14 = 0xAFL;
static uint32_t g_16[4] = {0x3E80C654L,0x3E80C654L,0x3E80C654L,0x3E80C654L};
static struct S6 g_24 = {0x62D50C857617C0ECLL};
static union U9 g_25[2][5] = {{{0x3BL},{1L},{0L},{0L},{1L}},{{0x3BL},{1L},{0L},{0L},{1L}}};
static volatile int32_t g_31 = (-1L);
static uint8_t g_32 = 0xEBL;
static int64_t g_37 = 0x76E30F4AEDF2FFA3LL;
static int32_t g_38 = 0x84F3AC16L;
static volatile uint8_t g_39[2][3][1] = {{{0xE2L},{0xE2L},{0xE2L}},{{0xE2L},{0xE2L},{0xE2L}}};
static int32_t g_44 = 0xD97F668CL;
static uint32_t g_49[1] = {0xA7181CA8L};
static volatile struct S4 g_52 = {0x54F4D21FD00955DFLL,6L};
static volatile int32_t g_53 = 0xB79375E7L;
static uint32_t g_57 = 18446744073709551609UL;
static volatile union U9 g_76[1] = {{0xB8L}};
static struct S0 g_87[3][3] = {{{0xF62EB7B5L,1UL,0x42L},{0xF62EB7B5L,1UL,0x42L},{0xF62EB7B5L,1UL,0x42L}},{{4294967287UL,0UL,0xA6L},{4294967287UL,0UL,0xA6L},{4294967287UL,0UL,0xA6L}},{{0xF62EB7B5L,1UL,0x42L},{0xF62EB7B5L,1UL,0x42L},{0xF62EB7B5L,1UL,0x42L}}};
static volatile uint32_t g_94[1] = {0UL};
static volatile int16_t g_100 = 1L;
static int8_t g_101 = (-1L);
static volatile uint32_t g_102 = 0x7325C604L;
static struct S0 g_112 = {0x228708D2L,0x2CL,1L};
static int32_t g_114[3][4] = {{0x1281BCF5L,0x1281BCF5L,0x1281BCF5L,0x1281BCF5L},{0x1281BCF5L,0x1281BCF5L,0x1281BCF5L,0x1281BCF5L},{0x1281BCF5L,0x1281BCF5L,0x1281BCF5L,0x1281BCF5L}};
static volatile struct S7 g_122 = {{0x523D0AF2EBD030DFLL},65528UL,0xE5F25790E88B3BFFLL,{0x3A4BFF4CCE49B202LL,{0x98L,0x4011989475B274B4LL,0xCEL},8UL},1UL,{0x5C14C05431493BB8LL}};



static uint32_t  func_1(void);
static int32_t  func_3(uint32_t  p_4, int16_t  p_5);
static struct S1  func_10(uint32_t  p_11);
static union U9  func_21(uint32_t  p_22, struct S6  p_23);




static uint32_t  func_1(void)
{ 
    int8_t l_2[2];
    uint32_t l_67 = 0x39DA5D7AL;
    int32_t l_74 = (-5L);
    int32_t l_75 = 0x006E7424L;
    uint64_t l_77 = 0xA549BDA14E7E3198LL;
    int32_t l_99 = 0x49A7EFCCL;
    int i;
    for (i = 0; i < 2; i++)
        l_2[i] = 0x5DL;
    if ((l_2[0] , func_3(l_2[0], g_6)))
    { 
        uint8_t l_54 = 0x53L;
        g_38 = (g_44 = g_39[0][1][0]);
        --l_54;
    }
    else
    { 
lbl_89:
        g_57--;
    }
    if (((((((~(safe_mod_func_int16_t_s_s((((((((safe_lshift_func_uint8_t_u_s(((l_75 = (safe_lshift_func_int8_t_s_s(((l_67 >= (safe_mod_func_int16_t_s_s(((g_53 == ((g_16[0] ^= 4294967292UL) && ((safe_lshift_func_int8_t_s_s((l_74 = (safe_lshift_func_uint16_t_u_s(g_38, 8))), 1)) && g_57))) ^ 0x7682755FL), l_67))) != 0UL), 4))) || g_9[0].f0), 1)) && g_44) != l_2[0]) | g_57) , g_76[0]) , 1L) || 1L), 1UL))) | g_49[0]) < l_77) <= l_2[0]) & l_67) && g_76[0].f0))
    { 
        int32_t l_83 = 0xC8AB2937L;
        int32_t l_113 = 0L;
        if ((safe_add_func_uint32_t_u_u((safe_mod_func_int8_t_s_s((safe_unary_minus_func_int8_t_s(((l_83 ^ (safe_add_func_int32_t_s_s((g_9[0].f1 > (g_16[0] ^= (((((65535UL < (((+(g_87[2][2] , 0x9C39L)) <= l_74) == 0L)) , l_74) ^ l_77) != 0UL) , 0xF45EF5D7L))), 7L))) >= g_9[0].f1))), g_49[0])), l_67)))
        { 
            int64_t l_88 = 0xB513C549E5CE90A8LL;
            l_83 &= (l_88 = g_16[3]);
            if (l_67)
                goto lbl_105;
        }
        else
        { 
            if (l_67)
                goto lbl_89;
            for (g_24.f0 = (-15); (g_24.f0 < 50); g_24.f0 = safe_add_func_int16_t_s_s(g_24.f0, 7))
            { 
                int32_t l_92[4] = {0L,0L,0L,0L};
                int32_t l_93 = 0x5A0D0093L;
                int i;
                g_38 = 0xA31468BDL;
                g_94[0]--;
            }
            for (g_37 = (-10); (g_37 < (-12)); g_37 = safe_sub_func_int64_t_s_s(g_37, 9))
            { 
                if (l_83)
                    goto lbl_89;
                g_52.f1 = (-5L);
            }
        }
lbl_105:
        g_102--;
        g_38 &= (((((safe_div_func_int8_t_s_s((safe_sub_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(((g_112 , ((g_37 ^= (0xB34BL | (l_83 &= g_87[2][2].f2))) | (((g_114[1][3] &= (g_14 ^ l_113)) <= l_113) <= l_113))) || l_83), 3)), (-3L))), l_77)) | l_75) == g_57) <= 0x68L) ^ 0xDFAB60A8L);
    }
    else
    { 
        uint32_t l_123 = 0x7B03FFABL;
        for (l_99 = 0; (l_99 > (-17)); l_99--)
        { 
            uint8_t l_117 = 0x57L;
            union U10 l_120 = {1UL};
            l_75 = ((l_117 >= (0UL != (safe_div_func_int32_t_s_s(((l_120 , (((!(g_122 , l_75)) | g_9[0].f1) > l_120.f3)) || l_123), 0x46493B66L)))) >= g_112.f1);
        }
        return g_114[1][3];
    }
    if (g_112.f1)
        goto lbl_89;
    return l_99;
}



static int32_t  func_3(uint32_t  p_4, int16_t  p_5)
{ 
    struct S1 l_30 = {0x2F4FE10EL};
    int32_t l_35 = 0x98EF544BL;
    int32_t l_36[4] = {0xF5063F37L,0xF5063F37L,0xF5063F37L,0xF5063F37L};
    int32_t l_47 = 0L;
    int i;
    for (p_4 = (-15); (p_4 != 33); p_4 = safe_add_func_int8_t_s_s(p_4, 2))
    { 
        int32_t l_15 = 0xB2B058EFL;
        l_30 = (g_9[0] , func_10((safe_sub_func_uint64_t_u_u((g_16[0]++), (p_5 , l_15)))));
        g_32++;
    }
    ++g_39[1][2][0];
    for (g_38 = 0; (g_38 >= 0); g_38 -= 1)
    { 
        int32_t l_48 = 0xA6C34309L;
        for (p_4 = 0; (p_4 <= 3); p_4 += 1)
        { 
            int8_t l_42 = (-7L);
            int32_t l_46[2][3] = {{(-1L),4L,4L},{(-1L),4L,4L}};
            int i, j;
            for (g_37 = 0; (g_37 <= 0); g_37 += 1)
            { 
                int32_t l_43 = 8L;
                int32_t l_45 = 0x8FBA323AL;
                int i, j, k;
                l_42 = (g_39[g_38][g_37][g_37] == g_16[(g_38 + 1)]);
                g_49[0]++;
            }
            if (p_5)
                break;
            for (g_6 = 0; (g_6 >= 0); g_6 -= 1)
            { 
                if (p_5)
                    break;
                g_44 |= (g_52 , 0x236C3428L);
            }
        }
        for (g_24.f0 = 0; (g_24.f0 <= 3); g_24.f0 += 1)
        { 
            int i;
            return g_16[g_24.f0];
        }
    }
    return g_9[0].f1;
}



static struct S1  func_10(uint32_t  p_11)
{ 
    int64_t l_26 = 0L;
    uint8_t l_27 = 254UL;
    int32_t l_28 = 1L;
    struct S1 l_29 = {5UL};
    l_28 = ((safe_sub_func_uint32_t_u_u(((func_21(p_11, g_24) , ((l_26 >= 2L) == 0xD0L)) , l_26), l_27)) | g_14);
    return l_29;
}



static union U9  func_21(uint32_t  p_22, struct S6  p_23)
{ 
    return g_25[0][1];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_6, "g_6", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_9[i].f0, "g_9[i].f0", print_hash_value);
        transparent_crc(g_9[i].f1, "g_9[i].f1", print_hash_value);
        transparent_crc(g_9[i].f2, "g_9[i].f2", print_hash_value);

    }
    transparent_crc(g_14, "g_14", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_16[i], "g_16[i]", print_hash_value);

    }
    transparent_crc(g_24.f0, "g_24.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_25[i][j].f0, "g_25[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_39[i][j][k], "g_39[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_44, "g_44", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_49[i], "g_49[i]", print_hash_value);

    }
    transparent_crc(g_52.f0, "g_52.f0", print_hash_value);
    transparent_crc(g_52.f1, "g_52.f1", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_76[i].f0, "g_76[i].f0", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_87[i][j].f0, "g_87[i][j].f0", print_hash_value);
            transparent_crc(g_87[i][j].f1, "g_87[i][j].f1", print_hash_value);
            transparent_crc(g_87[i][j].f2, "g_87[i][j].f2", print_hash_value);

        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_94[i], "g_94[i]", print_hash_value);

    }
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_112.f0, "g_112.f0", print_hash_value);
    transparent_crc(g_112.f1, "g_112.f1", print_hash_value);
    transparent_crc(g_112.f2, "g_112.f2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_114[i][j], "g_114[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_122.f0.f0, "g_122.f0.f0", print_hash_value);
    transparent_crc(g_122.f1, "g_122.f1", print_hash_value);
    transparent_crc(g_122.f2, "g_122.f2", print_hash_value);
    transparent_crc(g_122.f3.f0, "g_122.f3.f0", print_hash_value);
    transparent_crc(g_122.f3.f1.f0, "g_122.f3.f1.f0", print_hash_value);
    transparent_crc(g_122.f3.f1.f1, "g_122.f3.f1.f1", print_hash_value);
    transparent_crc(g_122.f3.f1.f2, "g_122.f3.f1.f2", print_hash_value);
    transparent_crc(g_122.f3.f2, "g_122.f3.f2", print_hash_value);
    transparent_crc(g_122.f4, "g_122.f4", print_hash_value);
    transparent_crc(g_122.f5.f0, "g_122.f5.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
