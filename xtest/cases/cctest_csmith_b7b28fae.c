// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b7b28fae.c --- cctest case csmith_b7b28fae (csmith seed 3081932718)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4cbbb469 */
/* @exp_ticks 0xf99 */
/* @sim_err 4.57 */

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

// Options:   -s 3081932718 -o /tmp/csmith_gen_qhmn61v_/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


union U2 {
   const int16_t  f0;
   const uint32_t  f1;
   uint16_t  f2;
};

struct S0 {
   const volatile int32_t  f0;
   int64_t  f1;
   uint32_t  f2;
   volatile uint16_t  f3;
};

union U5 {
   volatile int64_t  f0;
   struct S0  f1;
};

union U6 {
   uint64_t  f0;
   volatile int32_t  f1;
   const uint32_t  f2;
};


static volatile uint32_t g_2 = 2UL;
static uint32_t g_11[3] = {0x33F23E93L,0x33F23E93L,0x33F23E93L};
static union U2 g_12 = {0xFEB9L};
static uint32_t g_28 = 4294967290UL;
static uint32_t g_35 = 0UL;
static uint8_t g_37 = 251UL;
static uint64_t g_46 = 18446744073709551614UL;
static int8_t g_56 = 1L;
static int64_t g_57[3][4][4] = {{{0xC63704BAE9140DE1LL,0L,0xC63704BAE9140DE1LL,0L},{0xC63704BAE9140DE1LL,0L,0xC63704BAE9140DE1LL,0L},{0xC63704BAE9140DE1LL,0L,0xC63704BAE9140DE1LL,0L},{0xC63704BAE9140DE1LL,0L,0xC63704BAE9140DE1LL,0L}},{{0xC63704BAE9140DE1LL,0L,0xC63704BAE9140DE1LL,0L},{0xC63704BAE9140DE1LL,0L,0xC63704BAE9140DE1LL,0L},{0xC63704BAE9140DE1LL,0L,0xC63704BAE9140DE1LL,0L},{0xC63704BAE9140DE1LL,0L,0xC63704BAE9140DE1LL,0L}},{{0xC63704BAE9140DE1LL,0L,0xC63704BAE9140DE1LL,0L},{0xC63704BAE9140DE1LL,0L,0xC63704BAE9140DE1LL,0L},{0xC63704BAE9140DE1LL,0L,0xC63704BAE9140DE1LL,0L},{0xC63704BAE9140DE1LL,0L,0xC63704BAE9140DE1LL,0L}}};
static uint64_t g_96[1] = {0x137C5FD5384E0590LL};
static int32_t g_105 = 0x498C5D29L;
static uint32_t g_112 = 0x45F4D98BL;
static volatile union U5 g_117[1] = {{0xDB25B5FE41CD9499LL}};
static int32_t g_118 = 0xC83C047CL;
static uint32_t g_119 = 1UL;
static union U6 g_159 = {18446744073709551608UL};
static volatile uint32_t g_166 = 18446744073709551608UL;



static uint64_t  func_1(void);
static uint16_t  func_5(uint32_t  p_6, int64_t  p_7);
static uint32_t  func_8(int16_t  p_9, union U2  p_10);
static const int32_t  func_13(uint32_t  p_14, uint8_t  p_15, int32_t  p_16, int32_t  p_17);




static uint64_t  func_1(void)
{ 
    int32_t l_111 = 0L;
    int8_t l_132 = (-1L);
    g_112 = ((g_2 ^ (safe_lshift_func_uint16_t_u_s(func_5(func_8(g_11[0], g_12), g_12.f0), l_111))) & (-1L));
    if (((safe_sub_func_int32_t_s_s(0xEF5C255FL, (g_119 = (((safe_rshift_func_int8_t_s_u((g_117[0] , (g_118 = (g_56 &= 1L))), 5)) , (0xECB2L & 0x7850L)) | l_111)))) || 255UL))
    { 
        for (g_112 = 0; (g_112 != 48); g_112 = safe_add_func_uint32_t_u_u(g_112, 8))
        { 
            int32_t l_122 = 0xF2A7570BL;
            l_122 = 6L;
        }
    }
    else
    { 
        int64_t l_127[3];
        int32_t l_133 = 1L;
        union U2 l_135[3] = {{-6L},{-6L},{-6L}};
        int i;
        for (i = 0; i < 3; i++)
            l_127[i] = (-10L);
        for (g_46 = 16; (g_46 > 16); g_46 = safe_add_func_uint32_t_u_u(g_46, 9))
        { 
            uint64_t l_138 = 18446744073709551610UL;
            int32_t l_139 = 0xB6C92F55L;
            l_133 = (safe_mul_func_uint8_t_u_u(l_127[2], (safe_div_func_uint8_t_u_u(((l_127[2] , ((g_117[0].f0 < 65532UL) | 0L)) == l_132), g_112))));
            l_139 = ((((((+(g_11[0] = (l_135[0] , ((safe_sub_func_int32_t_s_s((g_118 = l_138), (g_28 = l_111))) && (g_118 & g_105))))) | g_56) != l_138) > g_12.f0) , g_35) | l_138);
        }
    }
    for (g_35 = 0; (g_35 != 52); g_35 = safe_add_func_uint16_t_u_u(g_35, 4))
    { 
        uint8_t l_165 = 3UL;
        for (l_111 = 0; (l_111 < (-29)); l_111 = safe_sub_func_uint16_t_u_u(l_111, 3))
        { 
            int64_t l_164[1][5][5];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 5; j++)
                {
                    for (k = 0; k < 5; k++)
                        l_164[i][j][k] = 0x28C81A46AFD11974LL;
                }
            }
            g_118 |= (safe_div_func_int8_t_s_s((safe_rshift_func_int16_t_s_s((safe_unary_minus_func_uint8_t_u(l_132)), (g_35 | (safe_sub_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s((6UL > ((g_12.f0 > g_112) | 0xA5L)), l_111)) ^ g_96[0]), 0x3D0E5225L))))), g_57[1][3][3]));
            if (g_12.f0)
            { 
                if (g_46)
                    break;
                g_118 = (safe_mul_func_uint8_t_u_u(0xF5L, (l_165 = ((safe_div_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((g_159 , g_112), (safe_rshift_func_uint16_t_u_s((safe_mod_func_uint32_t_u_u(g_28, l_164[0][4][0])), g_56)))), l_111)) , g_11[0]))));
            }
            else
            { 
                g_166++;
                g_118 = (l_132 & l_165);
                return l_111;
            }
            for (g_105 = 2; (g_105 >= 0); g_105 -= 1)
            { 
                return g_11[1];
            }
        }
    }
    return l_132;
}



static uint16_t  func_5(uint32_t  p_6, int64_t  p_7)
{ 
    uint8_t l_22 = 0UL;
    int32_t l_60 = 0xDCBDED69L;
    int32_t l_70 = 0xB2B3A3C3L;
    int16_t l_82 = 0x15DBL;
    uint8_t l_83 = 254UL;
    int32_t l_84 = 0x8B7CB4D6L;
    int32_t l_85 = 0x11FE8BE9L;
    g_57[1][3][3] ^= func_13(p_6, g_12.f2, (safe_rshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(g_11[0], 6)), (g_12.f0 & l_22))), l_22);
    l_70 ^= ((safe_mul_func_int8_t_s_s((l_60 = 0L), g_28)) & (((safe_rshift_func_uint8_t_u_s((((safe_sub_func_int32_t_s_s((safe_div_func_int32_t_s_s(l_22, (safe_unary_minus_func_uint8_t_u((((safe_mod_func_uint64_t_u_u((g_35 < p_6), 2UL)) ^ 0x9EL) || p_6))))), l_22)) >= p_6) == p_6), 4)) | 0x1C9EL) || 0x83L));
    if (((l_85 = ((safe_sub_func_uint32_t_u_u((l_70 = (l_84 &= ((l_83 = (0xC2B4L && (p_7 > ((safe_div_func_uint8_t_u_u((((safe_add_func_uint8_t_u_u((((safe_add_func_int64_t_s_s((l_60 ^= (l_82 = (+(((g_56 &= (safe_mod_func_int16_t_s_s(0x9496L, p_7))) ^ 0L) >= 0UL)))), p_6)) && 0xD1B63E3BL) < g_57[1][3][3]), g_12.f2)) | 0xC4B1E4F3L) && g_12.f0), l_22)) > l_70)))) && 1UL))), l_22)) < 0xEB022B26CBFC796DLL)) ^ 0x51C80F86L))
    { 
        int8_t l_99 = 0x36L;
        for (g_46 = 0; (g_46 >= 18); ++g_46)
        { 
            for (l_84 = 0; (l_84 != 18); l_84++)
            { 
                return g_12.f0;
            }
        }
        if (p_7)
        { 
            uint32_t l_97 = 0x7A9F4782L;
            for (g_28 = 0; (g_28 < 47); g_28 = safe_add_func_uint32_t_u_u(g_28, 3))
            { 
                int64_t l_98 = 0x4B84B6C92F0D9F09LL;
                int32_t l_100 = (-9L);
                l_100 |= (l_60 &= (safe_lshift_func_int16_t_s_u(((((safe_mul_func_int16_t_s_s((g_96[0] , (3UL ^ ((p_6 & (((((l_97 & g_37) , p_6) == 0UL) | g_46) || g_11[0])) == 6UL))), l_98)) >= l_99) ^ g_96[0]) && 0L), 11)));
            }
        }
        else
        { 
            g_105 = (safe_rshift_func_int8_t_s_s(l_99, (safe_lshift_func_int16_t_s_u(l_99, 9))));
            return g_57[1][3][3];
        }
    }
    else
    { 
        int8_t l_110 = 0xB7L;
        l_110 = (safe_rshift_func_uint16_t_u_u((g_11[1] , g_46), ((safe_lshift_func_uint8_t_u_u(l_83, g_96[0])) >= g_46)));
    }
    return l_82;
}



static uint32_t  func_8(int16_t  p_9, union U2  p_10)
{ 
    return g_12.f0;
}



static const int32_t  func_13(uint32_t  p_14, uint8_t  p_15, int32_t  p_16, int32_t  p_17)
{ 
    int32_t l_25[3];
    int32_t l_26 = 0x5EA28C7FL;
    int32_t l_27 = (-1L);
    int i;
    for (i = 0; i < 3; i++)
        l_25[i] = (-1L);
    for (p_14 = (-11); (p_14 < 39); ++p_14)
    { 
        if (g_12.f0)
            break;
        --g_28;
        for (g_12.f2 = 0; (g_12.f2 <= 60); g_12.f2 = safe_add_func_uint64_t_u_u(g_12.f2, 1))
        { 
            for (p_16 = (-7); (p_16 < (-5)); ++p_16)
            { 
                uint32_t l_36 = 1UL;
                l_36 |= (p_16 != (g_35 = (7UL == p_14)));
            }
        }
    }
    g_37++;
    for (l_27 = 0; (l_27 > 0); l_27 = safe_add_func_uint16_t_u_u(l_27, 9))
    { 
        uint32_t l_55 = 1UL;
        g_56 = (safe_add_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s(0x9AE8L, 10)), ((g_46 = 0L) <= ((safe_lshift_func_uint16_t_u_s((l_26 = (safe_add_func_uint32_t_u_u(1UL, ((safe_mod_func_int32_t_s_s((safe_mul_func_int8_t_s_s(l_55, 9L)), 0xCDA6A44FL)) < p_15)))), g_12.f0)) == l_25[0]))));
    }
    return p_15;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_11[i], "g_11[i]", print_hash_value);

    }
    transparent_crc(g_12.f0, "g_12.f0", print_hash_value);
    transparent_crc(g_12.f2, "g_12.f2", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_57[i][j][k], "g_57[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_96[i], "g_96[i]", print_hash_value);

    }
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_117[i].f0, "g_117[i].f0", print_hash_value);

    }
    transparent_crc(g_118, "g_118", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_159.f0, "g_159.f0", print_hash_value);
    transparent_crc(g_159.f1, "g_159.f1", print_hash_value);
    transparent_crc(g_159.f2, "g_159.f2", print_hash_value);
    transparent_crc(g_166, "g_166", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
