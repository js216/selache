// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_2defe9c6.c --- cctest case csmith_2defe9c6 (csmith seed 770697670)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xbce890f4 */
/* @exp_ticks 0x11c3 */
/* @sim_err 3.86 */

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

// Options:   -s 770697670 -o /tmp/csmith_gen_bi8ynw87/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
   int16_t  f1;
};

union U1 {
   uint64_t  f0;
   struct S0  f1;
   const int32_t  f2;
};

union U2 {
   uint8_t  f0;
   uint8_t  f1;
};


static uint8_t g_10 = 0x44L;
static uint16_t g_27[4][3] = {{2UL,1UL,2UL},{0x0678L,0xADCAL,0x0678L},{2UL,1UL,2UL},{0x0678L,0xADCAL,0x0678L}};
static uint64_t g_28 = 0x283BC1B0FE2CF456LL;
static int8_t g_39 = 0x71L;
static struct S0 g_43 = {0xC19AC4E69A4575F7LL,-1L};
static uint32_t g_60 = 1UL;
static union U1 g_63[3][2] = {{{0xC165AAE70C30F141LL},{0xC165AAE70C30F141LL}},{{0xC165AAE70C30F141LL},{0xC165AAE70C30F141LL}},{{0xC165AAE70C30F141LL},{0xC165AAE70C30F141LL}}};
static uint32_t g_107 = 18446744073709551614UL;
static uint32_t g_112 = 18446744073709551615UL;
static int64_t g_127 = 0xC69F0B4AB819B161LL;
static uint32_t g_139 = 1UL;
static uint16_t g_187 = 0xDFFEL;
static uint8_t g_210 = 0UL;
static int8_t g_216 = 0L;
static uint64_t g_217 = 0x190075437D32D898LL;
static uint32_t g_227 = 0xC005B26DL;
static uint8_t g_232 = 0x20L;
static uint8_t g_302[5] = {7UL,7UL,7UL,7UL,7UL};
static int32_t g_308[2][1] = {{1L},{1L}};



static int64_t  func_1(void);
static int32_t  func_2(int32_t  p_3, int32_t  p_4, const int16_t  p_5, int32_t  p_6);
static union U1  func_15(int32_t  p_16, uint64_t  p_17, int32_t  p_18, const uint8_t  p_19, int8_t  p_20);
static uint8_t  func_25(int16_t  p_26);




static int64_t  func_1(void)
{ 
    uint32_t l_9 = 4294967294UL;
    int16_t l_149[2][3] = {{(-1L),(-1L),(-1L)},{(-5L),(-5L),(-5L)}};
    int32_t l_150 = 0x83277048L;
    int i, j;
    g_308[1][0] = func_2((l_150 = ((safe_mod_func_int16_t_s_s(l_9, (++g_10))) , (safe_rshift_func_uint8_t_u_s((((func_15(((((safe_add_func_uint64_t_u_u(0UL, (((safe_rshift_func_uint8_t_u_s(func_25((g_27[2][1] = 0xE5ABL)), 7)) <= g_10) < l_9))) , g_27[2][1]) > g_39) | 18446744073709551615UL), g_39, g_10, l_9, g_10) , l_149[1][2]) != l_9) | 0x2A38L), 0)))), g_63[2][1].f2, g_63[2][1].f2, l_149[1][2]);
    return l_149[0][0];
}



static int32_t  func_2(int32_t  p_3, int32_t  p_4, const int16_t  p_5, int32_t  p_6)
{ 
    uint16_t l_157[5];
    struct S0 l_160 = {0x3BC08C7137E7E5D3LL,-5L};
    int32_t l_161 = 0xF8944229L;
    int32_t l_163 = 0x32FC06C7L;
    const union U1 l_186 = {8UL};
    int8_t l_212 = 5L;
    const uint8_t l_239 = 0x2CL;
    int32_t l_305 = 0xE0A1EFB2L;
    int32_t l_307 = (-1L);
    int32_t l_309 = 0x6DC1C949L;
    int32_t l_310 = (-1L);
    int i;
    for (i = 0; i < 5; i++)
        l_157[i] = 0UL;
    if ((((((safe_lshift_func_uint16_t_u_s((((safe_add_func_int64_t_s_s((0xDD67205CL ^ 0xCDDFB24AL), ((p_3 <= (safe_lshift_func_int16_t_s_s((g_63[2][1].f0 ^ l_157[3]), 11))) <= 0xABL))) , l_157[3]) | 0xC049L), l_157[3])) & 0x3F1EC4A5L) || g_112) | l_157[3]) | 1UL))
    { 
        for (g_60 = 0; (g_60 >= 24); g_60 = safe_add_func_int64_t_s_s(g_60, 1))
        { 
            l_160 = (g_63[2][1].f1 = g_43);
        }
    }
    else
    { 
        int8_t l_162[2][3][5] = {{{0x2EL,0x38L,(-8L),(-1L),0xB5L},{0x30L,0x7CL,0x7CL,0x30L,0xB2L},{0xEBL,0x30L,(-8L),0xB5L,0x38L}},{{0x2EL,0x1AL,(-1L),0x1AL,0x2EL},{0x7CL,0x30L,0xB2L,0x38L,0x0BL},{0xB2L,0x30L,0x7CL,0x7CL,0x30L}}};
        uint32_t l_164 = 0xD89A0F2DL;
        int32_t l_249 = 0xBA308FB7L;
        int i, j, k;
        if (((((l_164--) != (safe_div_func_uint16_t_u_u(((safe_div_func_int8_t_s_s(((((safe_sub_func_uint32_t_u_u(0xB8F03842L, (safe_sub_func_int32_t_s_s(g_27[2][1], (((safe_mul_func_uint16_t_u_u(((safe_sub_func_int32_t_s_s(g_107, (((g_10 == g_60) == l_160.f1) > g_112))) <= p_3), (-5L))) & p_6) | l_162[1][2][4]))))) != g_112) || l_160.f1) != 1UL), l_161)) == l_160.f1), g_27[2][1]))) <= g_28) >= p_3))
        { 
            union U2 l_181 = {247UL};
            int32_t l_204 = 1L;
            for (g_112 = 0; (g_112 >= 1); g_112++)
            { 
                uint64_t l_190 = 0x4EE24373CAA1AAD4LL;
                p_4 = ((l_181 , ((!((safe_div_func_int32_t_s_s((~((((g_187 = (l_186 , 0x7937C942L)) >= (safe_sub_func_int8_t_s_s((l_181.f1 & g_127), l_190))) != 0L) | p_4)), l_181.f1)) && p_5)) ^ p_5)) >= p_3);
                if (l_190)
                    continue;
                g_43 = g_43;
            }
            for (g_60 = (-2); (g_60 >= 50); ++g_60)
            { 
                if (g_107)
                    break;
                if (l_164)
                    continue;
                l_204 = (safe_unary_minus_func_uint64_t_u((((safe_rshift_func_int8_t_s_u((safe_mod_func_int64_t_s_s((safe_mod_func_uint64_t_u_u(0xB7B0691E2C180532LL, ((safe_rshift_func_int8_t_s_s(0xFCL, (safe_rshift_func_int16_t_s_u((0x7201BE58L >= p_6), 15)))) | 0UL))), 0x47C53A199AC2BE04LL)), 1)) && 0xC4L) <= l_181.f1)));
            }
        }
        else
        { 
            const int8_t l_209 = (-2L);
            int32_t l_211[5][2][2] = {{{1L,0x7FA6E5F8L},{1L,0x7FA6E5F8L}},{{1L,0x7FA6E5F8L},{1L,0x7FA6E5F8L}},{{1L,0x7FA6E5F8L},{1L,0x7FA6E5F8L}},{{1L,0x7FA6E5F8L},{1L,0x7FA6E5F8L}},{{1L,0x7FA6E5F8L},{1L,0x7FA6E5F8L}}};
            int32_t l_226[4];
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_226[i] = 0x0EBA8DA9L;
            g_210 ^= (safe_mod_func_uint32_t_u_u((safe_mul_func_int8_t_s_s(0x65L, l_209)), 0x10AD92B7L));
            for (g_127 = 0; (g_127 <= 2); g_127 += 1)
            { 
                int16_t l_213[1][4][1];
                int32_t l_214 = (-1L);
                int32_t l_215 = 0L;
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 4; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_213[i][j][k] = 0x6E37L;
                    }
                }
                ++g_217;
                l_211[0][1][0] |= p_6;
                g_227 &= (safe_sub_func_uint32_t_u_u(g_27[2][1], ((safe_add_func_int16_t_s_s(g_63[2][1].f2, ((safe_add_func_uint8_t_u_u(l_211[3][0][0], (l_226[0] &= 246UL))) && 0x91B6E25FL))) ^ g_139)));
            }
        }
        for (l_164 = (-18); (l_164 <= 36); l_164 = safe_add_func_int16_t_s_s(l_164, 1))
        { 
            uint8_t l_248 = 0x4AL;
            if (g_43.f1)
            { 
                l_161 = 0x0E378A0CL;
            }
            else
            { 
                return g_187;
            }
            for (g_43.f1 = 0; (g_43.f1 <= 15); g_43.f1 = safe_add_func_uint32_t_u_u(g_43.f1, 1))
            { 
                g_232++;
            }
            p_3 ^= (safe_div_func_uint64_t_u_u((safe_mod_func_int32_t_s_s(l_162[0][2][2], (g_227 = g_43.f0))), (g_63[2][1].f1.f0 = ((l_239 , (safe_mul_func_uint16_t_u_u((((safe_sub_func_int16_t_s_s((l_249 = ((safe_mul_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_u(l_162[1][2][2], l_248)) <= 0x1CC889B6L), p_4)) | 1UL)), 65532UL)) & g_217) != l_186.f0), g_210))) , g_139))));
        }
    }
    for (g_60 = (-26); (g_60 != 39); g_60 = safe_add_func_uint16_t_u_u(g_60, 5))
    { 
        uint32_t l_281 = 18446744073709551615UL;
        int32_t l_282[1];
        union U1 l_287 = {0UL};
        int16_t l_301[3];
        int i;
        for (i = 0; i < 1; i++)
            l_282[i] = 1L;
        for (i = 0; i < 3; i++)
            l_301[i] = (-1L);
        for (g_107 = 0; (g_107 < 46); g_107 = safe_add_func_uint8_t_u_u(g_107, 7))
        { 
            uint32_t l_278 = 4294967288UL;
            for (l_160.f1 = 0; (l_160.f1 > (-6)); --l_160.f1)
            { 
                const uint16_t l_256 = 1UL;
                if (l_256)
                    break;
                return g_27[2][1];
            }
            if (g_43.f1)
                continue;
            for (g_232 = 1; (g_232 <= 4); g_232 += 1)
            { 
                int i;
                l_282[0] |= (safe_lshift_func_uint16_t_u_u((((~(l_157[g_232] | (((safe_lshift_func_int16_t_s_u(((safe_rshift_func_uint8_t_u_s((safe_lshift_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(((safe_div_func_uint64_t_u_u(((l_157[g_232] || ((g_217++) == (safe_rshift_func_int16_t_s_u((safe_sub_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u((l_278 = p_3), ((((safe_sub_func_int64_t_s_s((((p_5 != p_3) <= 0x4123AD31088CC242LL) != 4L), p_3)) >= 0L) && g_187) < l_157[3]))) && g_28), p_5)), 14)))) < 0xBCF2L), p_3)) && 0L), l_281)), p_3)), g_10)) == g_216), 7)) != p_6) | g_127))) ^ p_3) ^ g_43.f1), 3));
                p_3 = g_43.f0;
            }
        }
        if (p_5)
            continue;
        for (l_281 = 10; (l_281 > 51); l_281++)
        { 
            const int32_t l_300[2] = {0x071142A2L,0x071142A2L};
            int32_t l_306 = 0xDCD77730L;
            int i;
            for (g_210 = 18; (g_210 > 5); g_210--)
            { 
                uint64_t l_299[5][2] = {{0UL,18446744073709551615UL},{0x5453080C64B01C82LL,18446744073709551615UL},{0UL,0x5453080C64B01C82LL},{0x1C92298D2E864B6CLL,0x1C92298D2E864B6CLL},{0x1C92298D2E864B6CLL,0x5453080C64B01C82LL}};
                int i, j;
                g_302[1] ^= (l_287 , ((safe_lshift_func_uint16_t_u_s((safe_sub_func_int32_t_s_s((0xB6L < (safe_mul_func_int16_t_s_s((((!g_139) , (safe_lshift_func_int8_t_s_u(((safe_lshift_func_uint16_t_u_s(l_212, 5)) && l_299[4][1]), 1))) == l_300[0]), g_232))), 5UL)), 9)) > l_301[2]));
                l_160 = l_160;
            }
            l_287.f1 = l_160;
            for (p_4 = 0; (p_4 != 7); p_4++)
            { 
                uint8_t l_311 = 0xC8L;
                l_311--;
            }
        }
    }
    return l_307;
}



static union U1  func_15(int32_t  p_16, uint64_t  p_17, int32_t  p_18, const uint8_t  p_19, int8_t  p_20)
{ 
    struct S0 l_42 = {0x4FB66C146DF80008LL,1L};
    int32_t l_46 = (-9L);
    int16_t l_59 = 0L;
    int32_t l_75[2];
    int32_t l_125 = 0x36C3AAFFL;
    uint64_t l_126 = 2UL;
    union U1 l_148[5] = {{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}};
    int i;
    for (i = 0; i < 2; i++)
        l_75[i] = 0xDA0BF3FDL;
    for (p_17 = (-30); (p_17 < 56); p_17++)
    { 
        l_42 = l_42;
        g_43 = g_43;
        l_46 &= (safe_mod_func_int8_t_s_s(l_42.f1, (0x85L & ((-1L) < 0xC254L))));
    }
    if (p_20)
    { 
        for (p_18 = 16; (p_18 < (-8)); --p_18)
        { 
            int32_t l_53[3][2];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 2; j++)
                    l_53[i][j] = (-3L);
            }
            g_60 = (g_39 <= (safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((l_53[1][0] ^= 0x63L), 5)), (safe_sub_func_int8_t_s_s((safe_div_func_uint32_t_u_u(((~(g_27[2][1] != ((0L ^ p_18) , (-4L)))) | p_16), 0x7F794FC7L)), l_59)))));
        }
        for (g_60 = 0; (g_60 > 14); g_60 = safe_add_func_uint32_t_u_u(g_60, 4))
        { 
            return g_63[2][1];
        }
    }
    else
    { 
        l_75[1] = (safe_sub_func_int16_t_s_s((-1L), ((0x68D1L >= p_16) , ((safe_mod_func_uint64_t_u_u(((++p_17) <= (+((safe_sub_func_int32_t_s_s(((safe_rshift_func_uint16_t_u_s(((p_20 <= 0x6E0EL) , 0xF60DL), 9)) <= l_42.f1), 0x9FA00A4EL)) < p_20))), g_28)) , 65527UL))));
    }
    if (g_63[2][1].f2)
    { 
        int8_t l_89[4][3][3] = {{{(-1L),(-1L),(-7L)},{(-1L),0xF0L,(-1L)},{(-1L),(-7L),(-7L)}},{{0x22L,0xF0L,0x22L},{(-1L),(-1L),(-7L)},{(-1L),0xF0L,(-1L)}},{{(-1L),(-7L),(-7L)},{0x22L,0xF0L,0x22L},{(-1L),(-1L),(-7L)}},{{(-1L),0xF0L,(-1L)},{(-1L),(-7L),(-7L)},{0x22L,0xF0L,0x22L}}};
        int32_t l_104 = 0x9E1CF7F8L;
        int32_t l_110 = 0x96B8AE43L;
        int i, j, k;
        for (g_39 = 0; (g_39 < 29); g_39 = safe_add_func_int32_t_s_s(g_39, 8))
        { 
            int32_t l_95 = 0xAA55A693L;
            int32_t l_108 = (-1L);
            int32_t l_109 = 0L;
            int32_t l_111 = 1L;
            l_46 &= (g_60 <= ((safe_add_func_int16_t_s_s((l_89[1][0][0] ^= (safe_unary_minus_func_int32_t_s((safe_mul_func_int8_t_s_s((1UL | ((((safe_mul_func_uint16_t_u_u(l_59, ((safe_rshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_u(9L, p_16)), 0)) && 0xE7L))) < g_10) || p_20) ^ g_43.f1)), p_18))))), p_18)) != p_20));
            for (l_46 = 0; (l_46 > 3); l_46++)
            { 
                union U2 l_94[2] = {{246UL},{246UL}};
                int i;
                l_104 ^= ((safe_mod_func_int8_t_s_s((((l_94[0] , ((((l_95 & (((safe_add_func_int32_t_s_s((safe_div_func_int16_t_s_s(g_60, (safe_div_func_int64_t_s_s((-5L), l_75[1])))), (-2L))) || 0UL) == g_63[2][1].f0)) || l_89[1][0][0]) != g_43.f1) >= g_39)) >= g_39) != 0x6DF6EF7DL), g_27[2][1])) , 1L);
                g_107 &= (safe_div_func_int32_t_s_s(g_27[3][1], l_94[0].f1));
            }
            ++g_112;
        }
        l_104 = (safe_sub_func_uint8_t_u_u((p_20 <= (safe_rshift_func_uint16_t_u_u((safe_div_func_int32_t_s_s((g_127 = (((g_63[2][1] , ((((((l_125 = (l_46 = (safe_div_func_uint64_t_u_u(((p_19 , (safe_lshift_func_uint16_t_u_s(g_28, p_16))) > g_63[2][1].f2), l_110)))) > p_20) > 0x72592CB3L) == l_126) ^ l_75[0]) | 255UL)) , p_20) | g_43.f1)), g_107)), 13))), g_28));
    }
    else
    { 
        uint16_t l_135 = 0UL;
        int32_t l_138[4][2];
        const struct S0 l_147 = {0xDE94EDE484D6026BLL,0xDD53L};
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
                l_138[i][j] = 0x7B41CF22L;
        }
        g_139 = ((safe_div_func_uint64_t_u_u((safe_unary_minus_func_int32_t_s((safe_rshift_func_int16_t_s_u((safe_mod_func_uint16_t_u_u((p_16 , (l_135 = g_107)), (safe_mod_func_int16_t_s_s((l_138[2][0] , (l_138[0][0] = (g_43.f1 &= (((p_18 , 0UL) <= p_20) & l_126)))), 0xCA72L)))), p_19)))), g_127)) , (-3L));
        for (g_43.f0 = 0; (g_43.f0 >= (-10)); g_43.f0 = safe_sub_func_uint16_t_u_u(g_43.f0, 4))
        { 
            uint32_t l_142 = 1UL;
            l_42 = ((((p_16 >= l_142) ^ ((((g_28 = ((safe_mul_func_uint16_t_u_u((g_27[0][2] >= ((((safe_sub_func_uint8_t_u_u(p_16, 1UL)) || l_138[2][1]) == p_17) , p_20)), p_18)) , l_142)) || p_17) < 0x56471FAEL) | 0xD52E2DA1L)) == (-1L)) , l_147);
        }
    }
    return l_148[1];
}



static uint8_t  func_25(int16_t  p_26)
{ 
    union U2 l_35 = {246UL};
    int32_t l_38 = 0xE62B5009L;
    --g_28;
    l_38 ^= ((safe_sub_func_int32_t_s_s(p_26, p_26)) , (safe_rshift_func_uint8_t_u_s((((l_35 , ((safe_lshift_func_uint16_t_u_s((g_27[3][2] = 0x16DEL), p_26)) || 0xE011B55E97312B94LL)) && 8L) || l_35.f1), 0)));
    return g_27[2][0];
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_10, "g_10", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_27[i][j], "g_27[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_43.f0, "g_43.f0", print_hash_value);
    transparent_crc(g_43.f1, "g_43.f1", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_187, "g_187", print_hash_value);
    transparent_crc(g_210, "g_210", print_hash_value);
    transparent_crc(g_216, "g_216", print_hash_value);
    transparent_crc(g_217, "g_217", print_hash_value);
    transparent_crc(g_227, "g_227", print_hash_value);
    transparent_crc(g_232, "g_232", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_302[i], "g_302[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_308[i][j], "g_308[i][j]", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
