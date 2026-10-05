// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_2bc54fbc.c --- cctest case csmith_2bc54fbc (csmith seed 734351292)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x91602982 */
/* @exp_ticks 0x11b1 */
/* @sim_err 4.05 */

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

// Options:   -s 734351292 -o /tmp/csmith_gen_w7wnvdik/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
   const volatile uint8_t  f1;
   const int64_t  f2;
};

struct S1 {
   uint32_t  f0;
   uint32_t  f1;
   struct S0  f2;
};

union U2 {
   volatile int32_t  f0;
   int32_t  f1;
   const struct S1  f2;
};

union U3 {
   uint32_t  f0;
   uint32_t  f1;
   volatile uint16_t  f2;
};


static const uint16_t g_2 = 0UL;
static int32_t g_4 = 0xD9DCEE34L;
static uint32_t g_5 = 0x3E713E19L;
static int8_t g_8 = 0x84L;
static volatile union U2 g_42 = {0x18DB0686L};
static uint64_t g_44 = 8UL;
static volatile struct S1 g_45 = {18446744073709551615UL,8UL,{9UL,0x4EL,-5L}};
static volatile union U3 g_48 = {18446744073709551615UL};
static uint8_t g_49 = 0UL;
static union U2 g_50 = {0xA8FD5F39L};
static uint32_t g_52 = 4294967293UL;
static uint32_t g_59 = 0x40293E9FL;
static uint64_t g_68[1][4][4] = {{{0x5FCA9972037C870DLL,18446744073709551615UL,0x5FCA9972037C870DLL,0x5FCA9972037C870DLL},{18446744073709551615UL,18446744073709551615UL,0xA418E4AA22976827LL,18446744073709551615UL},{18446744073709551615UL,0x5FCA9972037C870DLL,0x5FCA9972037C870DLL,18446744073709551615UL},{0x5FCA9972037C870DLL,18446744073709551615UL,0x5FCA9972037C870DLL,0x5FCA9972037C870DLL}}};
static uint16_t g_69[3][5] = {{65528UL,65528UL,65528UL,65528UL,65528UL},{65528UL,65528UL,65528UL,65528UL,65528UL},{65528UL,65528UL,65528UL,65528UL,65528UL}};
static volatile int16_t g_71[5] = {(-6L),(-6L),(-6L),(-6L),(-6L)};
static union U3 g_72 = {18446744073709551615UL};
static volatile int32_t g_73 = (-4L);
static volatile int32_t g_74 = 0xEC100FABL;
static uint64_t g_78[3][2][5] = {{{2UL,2UL,2UL,2UL,2UL},{18446744073709551607UL,1UL,18446744073709551607UL,1UL,18446744073709551607UL}},{{2UL,2UL,2UL,2UL,2UL},{18446744073709551607UL,1UL,18446744073709551607UL,1UL,18446744073709551607UL}},{{2UL,2UL,2UL,2UL,2UL},{18446744073709551607UL,1UL,18446744073709551607UL,1UL,18446744073709551607UL}}};
static volatile int16_t g_109 = 0L;
static uint64_t g_120 = 1UL;
static volatile uint16_t g_132 = 65535UL;
static volatile uint32_t g_135 = 4294967286UL;
static uint8_t g_136 = 255UL;



static uint16_t  func_1(void);
static uint8_t  func_11(uint8_t  p_12);
static uint8_t  func_13(const int32_t  p_14, uint64_t  p_15, uint64_t  p_16);
static union U3  func_17(uint16_t  p_18, int32_t  p_19, const int16_t  p_20, int64_t  p_21);




static uint16_t  func_1(void)
{ 
    uint8_t l_3 = 4UL;
    int64_t l_6 = 0x5D56974EDF0EBF90LL;
    uint8_t l_7 = 0x71L;
    int32_t l_37 = (-1L);
    int64_t l_38[2];
    int i;
    for (i = 0; i < 2; i++)
        l_38[i] = 1L;
    g_5 = (g_4 = (((0x5653D42374B1B055LL | (((g_2 >= g_2) || (g_2 > 1L)) ^ l_3)) || (-4L)) && l_3));
    g_8 = (l_7 = l_6);
    g_136 &= (safe_lshift_func_uint8_t_u_u(func_11(func_13(l_7, (func_17((safe_mul_func_int8_t_s_s((safe_add_func_int8_t_s_s(((safe_unary_minus_func_int16_t_s(((((safe_rshift_func_uint16_t_u_s(((safe_mul_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(18446744073709551615UL, ((safe_rshift_func_uint8_t_u_s((safe_rshift_func_int16_t_s_u(0x98D0L, 15)), (l_37 |= (l_3 >= l_7)))) && g_5))), g_2)) >= g_2), l_38[0])) && g_4) == 0x15L) ^ g_2))) >= l_38[1]), (-1L))), g_8)), g_8, l_38[1], g_8) , g_59), l_38[0])), g_2));
    return g_73;
}



static uint8_t  func_11(uint8_t  p_12)
{ 
    uint16_t l_90 = 0xD396L;
    int32_t l_104[2][4] = {{0xEBCB29D2L,0xEBCB29D2L,0xEBCB29D2L,0xEBCB29D2L},{0xEBCB29D2L,0xEBCB29D2L,0xEBCB29D2L,0xEBCB29D2L}};
    int i, j;
    for (g_72.f1 = (-1); (g_72.f1 == 33); ++g_72.f1)
    { 
        uint16_t l_85 = 0x3AF4L;
        int32_t l_105[3];
        int i;
        for (i = 0; i < 3; i++)
            l_105[i] = 0x3CB06C31L;
        if ((((safe_add_func_int32_t_s_s(p_12, ((g_50.f1 ^ (l_85 && (l_90 = ((safe_sub_func_int16_t_s_s((((((((0x3887L != 9UL) && g_48.f0) | l_85) ^ 0x90EF9F67763B3A31LL) & 0xBD1E8AE5L) && 0L) && 7L), p_12)) , 0x3E2C01BB24D46519LL)))) ^ 0xFC62L))) & 0xE199L) > 0xD6L))
        { 
            uint64_t l_107[4][2][2];
            int i, j, k;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_107[i][j][k] = 0x517F063A1A89D357LL;
                }
            }
            for (g_8 = 0; (g_8 <= 2); g_8 += 1)
            { 
                int32_t l_106[3];
                int64_t l_108 = 7L;
                int i, j;
                for (i = 0; i < 3; i++)
                    l_106[i] = (-5L);
                l_108 &= (l_85 == ((safe_sub_func_int64_t_s_s((l_106[1] = (safe_add_func_uint16_t_u_u((safe_div_func_int8_t_s_s((safe_mod_func_uint32_t_u_u(((((((((((((safe_add_func_uint32_t_u_u((((g_69[g_8][(g_8 + 1)] = (safe_sub_func_int64_t_s_s(p_12, (~(l_105[1] = (l_104[1][3] &= g_72.f0)))))) || l_105[0]) | p_12), 0xF121BC9AL)) >= l_106[1]) != l_106[1]) != 0xFF280140L) ^ 0x5684B0DFAB60A8A2LL) == l_106[1]) >= g_72.f2) || 0xD911L) && l_85) , l_107[2][1][0]) < g_52) || g_48.f1), l_90)), 0x79L)), (-1L)))), g_72.f1)) > 1UL));
                g_109 &= 5L;
                l_105[0] = (g_120 &= (safe_sub_func_uint8_t_u_u((g_49 = (safe_mod_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((safe_add_func_int8_t_s_s((6UL == (l_104[1][1] && ((0x9B2EL || g_49) , p_12))), g_45.f2.f1)), 0)), g_78[0][1][2])), g_69[1][0]))), g_69[1][0])));
            }
        }
        else
        { 
            l_104[1][3] = (safe_add_func_int32_t_s_s((l_104[0][3] & (safe_mod_func_int64_t_s_s((((l_105[1] ^= ((0x28D9L != (safe_add_func_int64_t_s_s((65535UL <= ((safe_rshift_func_uint8_t_u_s(((((((g_42.f1 <= g_69[1][0]) <= 4294967294UL) ^ p_12) , g_45.f1) != g_69[1][0]) & 1L), g_78[2][0][2])) || 0xB5E83B3B4D8F4AAFLL)), p_12))) & l_104[1][3])) >= 18446744073709551609UL) , 0xF7DD28A493C9A845LL), 7UL))), g_5));
        }
    }
    for (p_12 = 0; (p_12 <= 0); p_12 += 1)
    { 
        int32_t l_129 = (-4L);
        for (g_72.f0 = 0; (g_72.f0 <= 0); g_72.f0 += 1)
        { 
            for (l_90 = 0; l_90 < 1; l_90 += 1)
            {
                for (g_42.f1 = 0; g_42.f1 < 4; g_42.f1 += 1)
                {
                    for (g_50.f0 = 0; g_50.f0 < 4; g_50.f0 += 1)
                    {
                        g_68[l_90][g_42.f1][g_50.f0] = 18446744073709551608UL;
                    }
                }
            }
            for (g_4 = 1; (g_4 >= 0); g_4 -= 1)
            { 
                int i, j, k;
                return g_68[p_12][(g_72.f0 + 2)][g_72.f0];
            }
        }
        for (g_44 = 0; (g_44 <= 0); g_44 += 1)
        { 
            for (g_72.f1 = 0; (g_72.f1 <= 0); g_72.f1 += 1)
            { 
                int32_t l_130 = 1L;
                int32_t l_131 = 8L;
                int i, j, k;
                l_129 = (((g_68[p_12][(g_44 + 3)][(p_12 + 1)] > 248UL) | 4L) , 0xF4936DCCL);
                l_130 = (-10L);
                g_132--;
            }
            if (p_12)
                break;
            g_135 |= 0x19F011E3L;
            for (l_90 = 0; (l_90 <= 0); l_90 += 1)
            { 
                int i, j, k;
                return g_68[l_90][g_44][(l_90 + 2)];
            }
        }
    }
    return p_12;
}



static uint8_t  func_13(const int32_t  p_14, uint64_t  p_15, uint64_t  p_16)
{ 
    int16_t l_75 = 0x344EL;
    int32_t l_76 = 3L;
    int32_t l_77[2];
    int i;
    for (i = 0; i < 2; i++)
        l_77[i] = 4L;
    --g_78[2][0][2];
    return l_75;
}



static union U3  func_17(uint16_t  p_18, int32_t  p_19, const int16_t  p_20, int64_t  p_21)
{ 
    const uint16_t l_39 = 0x2FFAL;
    int32_t l_43[3];
    int64_t l_67 = (-5L);
    uint32_t l_70 = 0x81B22E00L;
    int i;
    for (i = 0; i < 3; i++)
        l_43[i] = 9L;
    if (l_39)
    { 
        l_43[1] = (safe_rshift_func_uint8_t_u_u((g_42 , 0xAEL), 6));
        g_44 = p_20;
        g_49 = (g_45 , (safe_rshift_func_int16_t_s_u((g_48 , p_20), (0xCDE333B8L && g_2))));
    }
    else
    { 
        uint32_t l_51 = 0x8693C254L;
        int32_t l_53 = 4L;
        l_53 &= (g_52 &= ((p_21 = (4294967295UL & (-1L))) > (g_50 , (((l_51 < p_18) ^ g_50.f0) != 5UL))));
        if (p_20)
        { 
            int8_t l_56 = 0xC6L;
            if (p_18)
            { 
                uint8_t l_64 = 1UL;
                g_59 = ((((l_56 = (safe_div_func_uint16_t_u_u(0xC0DBL, (g_42.f1 && p_20)))) | (safe_rshift_func_uint16_t_u_u((p_18 == 0xDC18L), g_5))) ^ g_8) <= p_18);
                g_69[1][0] = (safe_lshift_func_uint8_t_u_s((g_68[0][0][0] = (g_49 = ((((safe_add_func_int8_t_s_s(l_64, (safe_div_func_int16_t_s_s((g_2 != ((0xC87CL == (((g_45.f2 , l_67) | 0xBB7A7919L) == 1L)) > l_39)), p_18)))) < 0xA2685807L) == p_19) > g_49))), 1));
                l_43[1] = l_70;
            }
            else
            { 
                l_53 &= g_50.f0;
            }
            l_53 = (-1L);
        }
        else
        { 
            for (l_67 = 2; (l_67 >= 0); l_67 -= 1)
            { 
                g_71[2] &= (-1L);
            }
        }
    }
    return g_72;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_42.f0, "g_42.f0", print_hash_value);
    transparent_crc(g_42.f1, "g_42.f1", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_45.f0, "g_45.f0", print_hash_value);
    transparent_crc(g_45.f1, "g_45.f1", print_hash_value);
    transparent_crc(g_45.f2.f0, "g_45.f2.f0", print_hash_value);
    transparent_crc(g_45.f2.f1, "g_45.f2.f1", print_hash_value);
    transparent_crc(g_45.f2.f2, "g_45.f2.f2", print_hash_value);
    transparent_crc(g_48.f0, "g_48.f0", print_hash_value);
    transparent_crc(g_48.f1, "g_48.f1", print_hash_value);
    transparent_crc(g_48.f2, "g_48.f2", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_50.f0, "g_50.f0", print_hash_value);
    transparent_crc(g_50.f1, "g_50.f1", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_68[i][j][k], "g_68[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_69[i][j], "g_69[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_71[i], "g_71[i]", print_hash_value);

    }
    transparent_crc(g_72.f0, "g_72.f0", print_hash_value);
    transparent_crc(g_72.f1, "g_72.f1", print_hash_value);
    transparent_crc(g_72.f2, "g_72.f2", print_hash_value);
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_78[i][j][k], "g_78[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
