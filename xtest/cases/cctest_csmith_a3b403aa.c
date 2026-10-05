// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a3b403aa.c --- cctest case csmith_a3b403aa (csmith seed 2746483626)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x10dd64c2 */
/* @exp_ticks 0x4c5e */
/* @sim_err 0.88 */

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

// Options:   -s 2746483626 -o /tmp/csmith_gen_s1vox26a/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   uint16_t  f0;
   const uint8_t  f1;
   uint8_t  f2;
   const uint16_t  f3;
   uint32_t  f4;
};

union U1 {
   volatile int8_t * f0;
   int32_t  f1;
   const volatile uint32_t  f2;
   uint32_t  f3;
};


static int32_t g_2 = 5L;
static int8_t g_14[2][5][6] = {{{1L,1L,1L,1L,1L,1L},{(-1L),0xCFL,1L,1L,0x4FL,(-1L)},{0xB1L,0xCFL,1L,0xB1L,1L,0xB1L},{0xB1L,1L,0xB1L,1L,0xCFL,0xB1L},{(-1L),0x4FL,1L,1L,0xCFL,(-1L)}},{{1L,1L,1L,1L,1L,1L},{(-1L),0xCFL,1L,1L,0x4FL,(-1L)},{0xB1L,0xCFL,1L,0xB1L,(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L),0xB1L,(-1L)},{0x75L,1L,(-1L),(-1L),0xB1L,0x75L}}};
static int32_t g_39 = 1L;
static int32_t * volatile g_38 = &g_39;
static int32_t * volatile g_46[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static uint8_t g_66 = 0x1BL;
static uint8_t g_70 = 0x23L;
static uint16_t g_73[2][7] = {{1UL,0UL,0x2854L,0x75FFL,0x2854L,0UL,1UL},{1UL,0UL,0x2854L,0x75FFL,0x2854L,0UL,1UL}};
static uint16_t g_75 = 0x3674L;
static volatile union U0 g_83[7][3][6] = {{{{65532UL},{9UL},{0xF2F4L},{65532UL},{65526UL},{0x8828L}},{{0xD8B2L},{0x29C6L},{65528UL},{0x8828L},{0x0BCCL},{0x21F4L}},{{0UL},{65526UL},{0x461DL},{0xF408L},{0x0BCCL},{65528UL}}},{{{0x21F4L},{0x29C6L},{0xEE25L},{1UL},{65526UL},{65528UL}},{{65528UL},{9UL},{0UL},{0UL},{9UL},{65528UL}},{{1UL},{0x51D1L},{0xEE25L},{0UL},{1UL},{65528UL}}},{{{0xF2F4L},{0x2286L},{0x461DL},{65528UL},{0UL},{0x21F4L}},{{0xF2F4L},{0x5B79L},{65528UL},{0UL},{0UL},{0x8828L}},{{1UL},{1UL},{0xF2F4L},{0UL},{0x29C6L},{0xF2F4L}}},{{{65528UL},{1UL},{0xF408L},{1UL},{0UL},{0UL}},{{0x21F4L},{0x5B79L},{0UL},{0xF408L},{0UL},{0xF408L}},{{0UL},{0x2286L},{0UL},{0x8828L},{1UL},{0UL}}},{{{0xD8B2L},{0x51D1L},{0xF408L},{65532UL},{9UL},{0xF2F4L}},{{65532UL},{9UL},{0xF2F4L},{65532UL},{65526UL},{0x8828L}},{{0xD8B2L},{0x29C6L},{65528UL},{0x8828L},{0x0BCCL},{0x21F4L}}},{{{0UL},{65526UL},{0x461DL},{0xF408L},{0x0BCCL},{65528UL}},{{0x21F4L},{0x29C6L},{0xEE25L},{1UL},{65526UL},{65528UL}},{{65528UL},{9UL},{0UL},{0UL},{9UL},{65528UL}}},{{{1UL},{0x51D1L},{0xEE25L},{0UL},{1UL},{65528UL}},{{0xF2F4L},{0x2286L},{0x461DL},{65528UL},{0UL},{0x21F4L}},{{0xF2F4L},{0x5B79L},{65528UL},{0UL},{0UL},{0x8828L}}}};
static union U0 g_87 = {0xFBA6L};
static int64_t g_91 = (-6L);
static int32_t * volatile g_93 = (void*)0;
static int32_t g_99[5] = {(-8L),(-8L),(-8L),(-8L),(-8L)};
static union U0 *g_134 = (void*)0;
static union U0 ** volatile g_133 = &g_134;
static union U1 g_179 = {0};
static union U0 ** volatile g_187 = &g_134;
static int32_t *g_193 = &g_99[0];
static int32_t ** volatile g_192 = &g_193;
static int32_t *g_203[2][7][1] = {{{(void*)0},{&g_99[1]},{(void*)0},{&g_2},{&g_99[0]},{&g_2},{(void*)0}},{{&g_99[1]},{(void*)0},{&g_2},{&g_99[0]},{&g_2},{(void*)0},{&g_99[1]}}};
static uint64_t g_223 = 1UL;
static int32_t g_230 = (-1L);
static int32_t g_233 = 6L;
static int32_t * const g_232 = &g_233;
static int32_t * const *g_231 = &g_232;
static int16_t g_303 = 0x1A63L;
static volatile int32_t g_314[3] = {(-1L),(-1L),(-1L)};
static volatile int32_t *g_313 = &g_314[0];
static volatile int32_t **g_312 = &g_313;
static volatile int32_t *** volatile g_311 = &g_312;
static volatile int32_t *** volatile * volatile g_310 = &g_311;
static uint8_t * const g_342 = &g_70;
static uint8_t * const *g_341 = &g_342;
static uint8_t * const ** volatile g_340[2] = {&g_341,&g_341};
static uint32_t g_365[6][6] = {{1UL,0x8A1AE870L,1UL,0x8A1AE870L,1UL,0x8A1AE870L},{1UL,0x8A1AE870L,1UL,0x8A1AE870L,1UL,0x8A1AE870L},{1UL,0x8A1AE870L,1UL,0x8A1AE870L,1UL,0x8A1AE870L},{1UL,0x8A1AE870L,1UL,0x8A1AE870L,1UL,0x8A1AE870L},{1UL,0x8A1AE870L,1UL,0x8A1AE870L,1UL,0x8A1AE870L},{1UL,0x8A1AE870L,1UL,0x8A1AE870L,1UL,0x8A1AE870L}};
static uint32_t *g_367 = &g_365[2][4];
static uint32_t **g_366 = &g_367;
static int32_t *** const *g_401 = (void*)0;
static int32_t *** const **g_400[4][1][6] = {{{(void*)0,&g_401,(void*)0,&g_401,(void*)0,&g_401}},{{(void*)0,&g_401,(void*)0,&g_401,(void*)0,&g_401}},{{(void*)0,&g_401,(void*)0,&g_401,(void*)0,&g_401}},{{(void*)0,&g_401,(void*)0,&g_401,(void*)0,&g_401}}};
static union U1 ** volatile g_404 = (void*)0;
static const int32_t *****g_464 = (void*)0;
static uint32_t g_494[5] = {8UL,8UL,8UL,8UL,8UL};
static int32_t ** const  volatile g_500 = &g_203[0][1][0];
static int32_t ** volatile g_522 = &g_203[0][2][0];
static int32_t g_581 = 0L;
static const volatile union U1 g_591 = {0};
static union U1 g_609 = {0};
static union U1 g_640 = {0};
static int32_t ** volatile g_693 = (void*)0;
static union U1 *g_722 = &g_609;
static union U1 **g_721 = &g_722;
static volatile uint8_t * const ** const * volatile g_731 = (void*)0;
static volatile uint8_t * const ** const * volatile * volatile g_730 = &g_731;
static uint8_t g_788[1][1][1] = {{{0x9BL}}};
static int64_t g_810[2] = {0xB0698EB1F814E8C0LL,0xB0698EB1F814E8C0LL};
static volatile union U1 g_860 = {0};



static uint8_t  func_1(void);
static int32_t  func_7(int64_t  p_8, uint32_t  p_9, union U0  p_10, int64_t  p_11, int16_t  p_12);
static union U0  func_16(int8_t * p_17, const uint32_t  p_18, int16_t  p_19);
static const uint32_t  func_20(int8_t * const  p_21, const uint8_t  p_22, int64_t  p_23, int8_t  p_24, int32_t  p_25);
static union U0  func_27(int8_t * p_28);
static int8_t * func_29(int8_t * p_30, const int8_t * const  p_31, int8_t * p_32, int8_t * p_33, int8_t * p_34);
static int32_t * func_40(int32_t  p_41, int8_t  p_42);
static int64_t  func_52(int32_t * p_53, const uint16_t  p_54, int8_t * p_55, int8_t * p_56, int8_t * p_57);




static uint8_t  func_1(void)
{ 
    uint32_t l_5 = 0xDA622A14L;
    uint64_t l_6 = 0x2CA3C0BF90A23371LL;
    int8_t *l_13 = &g_14[1][1][2];
    int8_t *l_36 = &g_14[0][0][5];
    int32_t l_951 = 0x8B36D7E4L;
    int32_t l_965 = (-2L);
    for (g_2 = (-9); (g_2 < 15); g_2 = safe_add_func_int32_t_s_s(g_2, 1))
    { 
        int8_t *l_35 = &g_14[0][2][3];
        int32_t l_443 = 0x64223A04L;
        int32_t l_943 = 1L;
        int32_t *l_966 = (void*)0;
        int32_t *l_967 = &g_99[0];
        int32_t *l_968[2];
        uint8_t l_969 = 0xE1L;
        int i;
        for (i = 0; i < 2; i++)
            l_968[i] = &l_965;
    }
    (*g_192) = &l_965;
    return (*g_342);
}



static int32_t  func_7(int64_t  p_8, uint32_t  p_9, union U0  p_10, int64_t  p_11, int16_t  p_12)
{ 
    union U0 l_917 = {65535UL};
    uint8_t *l_918 = &l_917.f2;
    uint8_t **l_919 = &l_918;
    int8_t *l_926 = &g_14[0][1][2];
    int32_t l_927 = (-1L);
    int32_t l_928 = 0x2269AD9EL;
    uint32_t *l_929 = (void*)0;
    uint16_t *l_930 = &l_917.f0;
    (*g_232) = (((*l_930) = ((safe_mul_func_uint16_t_u_u((l_917 , ((g_39 ^ (((((void*)0 == &l_917) , (((l_928 = (((*l_919) = l_918) != ((safe_sub_func_uint64_t_u_u((0xA2L == (((safe_mul_func_int8_t_s_s((l_927 = ((*l_926) = (safe_rshift_func_uint16_t_u_s(0x54A2L, 15)))), 0L)) <= 0xAE029BA43E1E88A2LL) < p_12)), 18446744073709551607UL)) , l_926))) , l_929) != &g_494[1])) ^ p_8) != g_66)) < p_9)), 0x6D20L)) || l_928)) <= g_788[0][0][0]);
    return l_927;
}



static union U0  func_16(int8_t * p_17, const uint32_t  p_18, int16_t  p_19)
{ 
    const int16_t l_471 = (-1L);
    int32_t l_485 = 0x48EF92FAL;
    int32_t l_486 = (-5L);
    int32_t l_491 = (-1L);
    int32_t l_520 = (-10L);
    int32_t *l_539 = &l_491;
    int32_t l_553 = 1L;
    int32_t l_554 = 1L;
    int32_t l_556 = 0x8534AAFDL;
    const union U0 *l_604 = &g_87;
    int64_t l_626 = 0x68401D7CD12CA5CDLL;
    union U1 *l_632 = (void*)0;
    union U1 *l_633 = &g_609;
    int32_t l_672 = 0x53890FDBL;
    int32_t l_673 = 1L;
    int32_t l_676 = (-3L);
    int32_t l_677 = 0x80D91C46L;
    uint16_t l_678 = 0xB1A4L;
    int8_t l_802 = 0x80L;
    int32_t l_803 = 8L;
    int32_t l_805 = 0x22CC811CL;
    int32_t l_806[1];
    int32_t l_807 = 0x3C5D8E2BL;
    int32_t l_808 = 0x633A3E4BL;
    int64_t l_809 = 0xA66C010E871E28D2LL;
    uint32_t l_813 = 4294967292UL;
    int32_t l_893 = 0x19FA1572L;
    int i;
    for (i = 0; i < 1; i++)
        l_806[i] = (-1L);
    if ((safe_mul_func_int8_t_s_s((+l_471), (**g_341))))
    { 
        int64_t *l_478[3][7][2] = {{{&g_91,&g_91},{&g_91,&g_91},{&g_91,&g_91},{&g_91,&g_91},{&g_91,&g_91},{&g_91,&g_91},{&g_91,&g_91}},{{&g_91,&g_91},{&g_91,&g_91},{&g_91,&g_91},{&g_91,&g_91},{&g_91,&g_91},{&g_91,&g_91},{&g_91,&g_91}},{{&g_91,&g_91},{&g_91,&g_91},{&g_91,&g_91},{&g_91,&g_91},{&g_91,&g_91},{&g_91,&g_91},{&g_91,&g_91}}};
        int32_t l_479 = 0x7E7BB519L;
        uint32_t *l_480 = &g_87.f4;
        uint32_t *l_481 = &g_87.f4;
        int32_t l_482[3][6][3] = {{{0L,0x7BE9538FL,0L},{0x0D7EB7A5L,3L,0x0D7EB7A5L},{0x0D7EB7A5L,0L,3L},{0L,0x0D7EB7A5L,0x0D7EB7A5L},{3L,0x0D7EB7A5L,0L},{0x7BE9538FL,0L,(-1L)}},{{3L,3L,(-1L)},{0L,0x7BE9538FL,0L},{0x0D7EB7A5L,3L,0x0D7EB7A5L},{0x0D7EB7A5L,0L,3L},{0L,0x0D7EB7A5L,0x0D7EB7A5L},{3L,0x0D7EB7A5L,0L}},{{0x7BE9538FL,0L,(-1L)},{3L,3L,(-1L)},{0L,0x7BE9538FL,0L},{0x0D7EB7A5L,3L,0x0D7EB7A5L},{0x0D7EB7A5L,0L,3L},{0L,0x0D7EB7A5L,0x0D7EB7A5L}}};
        uint32_t *l_483 = &g_87.f4;
        uint32_t *l_484 = (void*)0;
        uint32_t *l_487 = &g_179.f3;
        uint32_t *l_488 = &g_179.f3;
        uint32_t *l_489 = &g_179.f3;
        uint32_t *l_490 = &g_87.f4;
        uint32_t *l_492 = &g_87.f4;
        uint32_t *l_493[7][2][3] = {{{&g_494[1],&g_87.f4,&g_87.f4},{&g_494[1],&g_87.f4,&g_87.f4}},{{&g_494[1],&g_87.f4,&g_87.f4},{&g_494[1],&g_87.f4,&g_87.f4}},{{&g_494[1],&g_87.f4,&g_87.f4},{&g_494[1],&g_87.f4,&g_87.f4}},{{&g_494[1],&g_87.f4,&g_87.f4},{&g_494[1],&g_87.f4,&g_87.f4}},{{&g_494[1],&g_87.f4,&g_87.f4},{&g_494[1],&g_87.f4,&g_87.f4}},{{&g_494[1],&g_87.f4,&g_494[1]},{&g_87.f4,&g_494[1],&g_494[1]}},{{&g_87.f4,&g_494[1],&g_494[1]},{&g_87.f4,&g_494[1],&g_494[1]}}};
        uint32_t l_499 = 4294967290UL;
        uint16_t *l_517 = &g_87.f0;
        int i, j, k;
        (*g_232) = (*g_38);
        (*g_500) = (*g_192);
        l_520 &= (safe_div_func_uint64_t_u_u(((((l_482[0][1][0] = (safe_mul_func_int16_t_s_s(l_471, ((l_485 &= ((safe_lshift_func_int16_t_s_u(((safe_sub_func_uint8_t_u_u((p_19 < ((-10L) <= (safe_add_func_uint64_t_u_u(18446744073709551610UL, (safe_rshift_func_int16_t_s_u(g_233, (safe_div_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_u(0x487CL, (++(*l_517)))), (g_230 ^ (-1L)))))))))), l_491)) && 1UL), 6)) , p_18)) , p_18)))) < g_303) == g_91) <= (**g_341)), 0x3176F2395F17322DLL));
        if (g_39)
            goto lbl_899;
    }
    else
    { 
        int32_t *l_521 = &g_230;
        uint64_t *l_538 = &g_223;
        int32_t l_550 = (-7L);
        int32_t l_552 = 0L;
        uint32_t l_623 = 0xA8BDE4D6L;
        union U1 *l_630 = (void*)0;
        int32_t l_667 = 0x8C9E1050L;
        int32_t l_668 = 1L;
        int32_t l_669 = 1L;
        int32_t l_670 = 0x2153A4DDL;
        int32_t l_671 = 0L;
        int32_t l_674 = 0x12987237L;
        int32_t l_675[5] = {0xEAD01E0DL,0xEAD01E0DL,0xEAD01E0DL,0xEAD01E0DL,0xEAD01E0DL};
        union U0 l_773 = {65535UL};
        int32_t l_804 = 0xC12DB752L;
        int16_t l_892 = 0x018EL;
        int i;
        (*g_522) = l_521;
    }
lbl_899:
    (*l_539) = (0x27L < (*l_539));
    for (l_676 = 4; (l_676 >= 0); l_676 -= 1)
    { 
        uint8_t *l_901[3][3][6] = {{{&g_788[0][0][0],&g_788[0][0][0],&g_788[0][0][0],&g_788[0][0][0],(void*)0,&g_788[0][0][0]},{&g_788[0][0][0],(void*)0,&g_788[0][0][0],&g_788[0][0][0],&g_788[0][0][0],&g_788[0][0][0]},{&g_66,&g_66,&g_788[0][0][0],&g_788[0][0][0],&g_788[0][0][0],&g_66}},{{&g_788[0][0][0],(void*)0,&g_788[0][0][0],&g_788[0][0][0],(void*)0,&g_788[0][0][0]},{&g_66,&g_788[0][0][0],&g_788[0][0][0],&g_788[0][0][0],&g_66,&g_66},{&g_788[0][0][0],&g_788[0][0][0],&g_788[0][0][0],&g_788[0][0][0],(void*)0,&g_788[0][0][0]}},{{&g_788[0][0][0],(void*)0,&g_788[0][0][0],&g_788[0][0][0],&g_788[0][0][0],&g_788[0][0][0]},{&g_66,&g_66,&g_788[0][0][0],&g_788[0][0][0],&g_788[0][0][0],&g_66},{&g_788[0][0][0],(void*)0,&g_788[0][0][0],&g_788[0][0][0],(void*)0,&g_788[0][0][0]}}};
        uint8_t **l_900 = &l_901[0][2][0];
        int64_t *l_904 = &l_809;
        int16_t *l_905 = (void*)0;
        int16_t *l_906 = &g_303;
        int64_t **l_907 = &l_904;
        int32_t *l_908 = &l_491;
        int32_t *l_909 = &g_99[l_676];
        int32_t *l_910 = &g_99[0];
        int32_t *l_911[1][2];
        uint32_t l_912[2];
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_911[i][j] = &l_672;
        }
        for (i = 0; i < 2; i++)
            l_912[i] = 6UL;
        for (l_808 = 0; l_808 < 3; l_808 += 1)
        {
            g_314[l_808] = 0xA857230EL;
        }
        (*g_232) |= (((((((*l_900) = &g_70) != (void*)0) , ((*l_906) |= ((safe_mod_func_int32_t_s_s((((*l_904) = ((((((*l_633) , &g_303) == (void*)0) & g_99[l_676]) != (0x69L != 8UL)) < g_365[2][4])) ^ 0xBB30E3B18B4A7C3DLL), p_18)) == (*l_539)))) <= g_99[l_676]) , (void*)0) == l_907);
        --l_912[0];
        if ((*l_539))
            continue;
    }
    return (*l_604);
}



static const uint32_t  func_20(int8_t * const  p_21, const uint8_t  p_22, int64_t  p_23, int8_t  p_24, int32_t  p_25)
{ 
    uint64_t l_458 = 0x592A3D58362AD116LL;
    int32_t l_466 = 0x001F8D31L;
    uint32_t l_467 = 0x163E4180L;
    for (p_23 = 17; (p_23 >= 14); p_23--)
    { 
        int32_t ***l_448 = (void*)0;
        union U0 l_453 = {0x4324L};
        const int32_t *l_463 = &g_99[0];
        const int32_t **l_462 = &l_463;
        const int32_t ***l_461 = &l_462;
        const int32_t ****l_460 = &l_461;
        const int32_t *****l_459 = &l_460;
        uint32_t *l_465[4];
        int i;
        for (i = 0; i < 4; i++)
            l_465[i] = &g_179.f3;
        (*g_232) &= ((((safe_sub_func_uint32_t_u_u(((void*)0 == l_448), ((safe_lshift_func_int16_t_s_s(((l_466 = ((~(&g_310 == (g_464 = ((+((l_453 , (safe_add_func_uint8_t_u_u((((safe_add_func_uint8_t_u_u(((0x226CL > 0xEFCAL) > ((*g_342) = l_458)), g_75)) ^ l_458) == 0L), p_25))) <= (-5L))) , l_459)))) && g_14[0][3][2])) == l_467), 11)) , (**l_462)))) != 0UL) == g_314[0]) && 0x7531L);
        return l_467;
    }
    return p_24;
}



static union U0  func_27(int8_t * p_28)
{ 
    uint8_t *l_417[7][1][5] = {{{&g_87.f2,(void*)0,(void*)0,(void*)0,(void*)0}},{{&g_70,&g_87.f2,&g_70,(void*)0,&g_66}},{{&g_87.f2,(void*)0,&g_70,&g_87.f2,&g_70}},{{&g_66,&g_66,(void*)0,&g_70,&g_66}},{{&g_87.f2,&g_66,&g_87.f2,&g_70,&g_70}},{{&g_70,&g_70,&g_70,&g_87.f2,&g_66}},{{&g_87.f2,&g_66,&g_87.f2,(void*)0,&g_66}}};
    uint8_t **l_416 = &l_417[0][0][4];
    uint8_t ***l_415 = &l_416;
    uint8_t ****l_414 = &l_415;
    uint32_t l_420[2];
    int32_t **l_427[4] = {&g_203[0][2][0],&g_203[0][2][0],&g_203[0][2][0],&g_203[0][2][0]};
    uint16_t *l_428 = &g_87.f0;
    uint32_t *l_431 = &g_87.f4;
    uint8_t l_439[7][4] = {{0xE1L,0x79L,8UL,8UL},{3UL,3UL,0xE1L,8UL},{249UL,0x79L,249UL,0xE1L},{249UL,0xE1L,0xE1L,249UL},{3UL,0xE1L,8UL,0xE1L},{0xE1L,0x79L,8UL,8UL},{3UL,3UL,0xE1L,8UL}};
    uint32_t l_440 = 0xC2060253L;
    int32_t *l_441 = &g_2;
    union U0 l_442 = {0x57E4L};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_420[i] = 18446744073709551613UL;
    (*g_312) = ((((g_314[0] ^ (0xC29A3562F081EF1BLL & (safe_rshift_func_int8_t_s_u((l_414 != (void*)0), ((((((*l_428) ^= (safe_rshift_func_int8_t_s_u(l_420[0], (safe_sub_func_int8_t_s_s((safe_add_func_uint64_t_u_u(g_233, (safe_mul_func_uint16_t_u_u(((l_420[0] , l_427[3]) != l_427[1]), 65527UL)))), g_73[0][0]))))) | g_14[1][1][2]) , (*g_367)) , g_365[2][4]) && (*g_232)))))) == (-1L)) <= 0x4C62L) , (void*)0);
    (*g_192) = l_441;
    return l_442;
}



static int8_t * func_29(int8_t * p_30, const int8_t * const  p_31, int8_t * p_32, int8_t * p_33, int8_t * p_34)
{ 
    uint8_t l_37 = 0x0FL;
    int32_t **l_403 = &g_203[0][2][0];
    union U1 *l_406 = &g_179;
    union U1 **l_405 = &l_406;
    uint8_t * const **l_408 = (void*)0;
    uint8_t * const ***l_407 = &l_408;
    uint8_t * const ****l_409[1];
    uint8_t * const ***l_410 = &l_408;
    int8_t *l_411 = &g_14[1][1][1];
    int i;
    for (i = 0; i < 1; i++)
        l_409[i] = &l_407;
    (*g_38) &= l_37;
    (*l_403) = func_40((safe_lshift_func_int8_t_s_u((*p_31), 3)), (*p_30));
    (*l_405) = &g_179;
    l_410 = l_407;
    return l_411;
}



static int32_t * func_40(int32_t  p_41, int8_t  p_42)
{ 
    const int8_t l_45 = (-1L);
    int32_t *l_47 = &g_39;
    const int64_t l_58 = 7L;
    uint8_t *l_65 = &g_66;
    uint8_t *l_67 = (void*)0;
    uint8_t *l_68 = (void*)0;
    uint8_t *l_69 = &g_70;
    uint16_t *l_71 = (void*)0;
    uint16_t *l_72 = &g_73[1][0];
    uint16_t *l_74 = &g_75;
    int32_t l_105 = 6L;
    int32_t l_145 = 1L;
    int32_t l_146 = (-1L);
    int32_t l_148 = 8L;
    uint16_t l_218[5];
    uint64_t l_258[3][7] = {{0x656AFC290DDE9A8ALL,18446744073709551615UL,18446744073709551615UL,0x656AFC290DDE9A8ALL,18446744073709551615UL,18446744073709551615UL,0x656AFC290DDE9A8ALL},{18446744073709551615UL,0x656AFC290DDE9A8ALL,18446744073709551615UL,18446744073709551615UL,0x656AFC290DDE9A8ALL,18446744073709551615UL,18446744073709551615UL},{0x656AFC290DDE9A8ALL,0x656AFC290DDE9A8ALL,0x456694A0AEEF7D3CLL,0x656AFC290DDE9A8ALL,0x656AFC290DDE9A8ALL,0x456694A0AEEF7D3CLL,0x656AFC290DDE9A8ALL}};
    int64_t *l_266 = &g_91;
    int64_t **l_265 = &l_266;
    uint16_t l_267 = 0UL;
    int32_t **l_317 = &g_203[1][4][0];
    int32_t ***l_316 = &l_317;
    int32_t *** const *l_315 = &l_316;
    const union U0 l_372[6] = {{1UL},{1UL},{1UL},{1UL},{1UL},{1UL}};
    uint8_t l_395 = 0xEFL;
    int32_t *l_402[4][2][2] = {{{&g_99[4],&g_99[4]},{&g_99[4],&g_99[4]}},{{&g_99[4],&g_99[4]},{&g_99[4],&g_99[4]}},{{&g_99[4],&g_99[4]},{&g_99[4],&g_99[4]}},{{&g_99[4],&g_99[4]},{&g_99[4],&g_99[4]}}};
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_218[i] = 65535UL;
lbl_398:
    (*l_47) = l_45;
lbl_379:
    if (((-7L) && (safe_sub_func_int8_t_s_s((safe_mod_func_int64_t_s_s(func_52(l_47, l_58, &p_42, &g_14[1][1][2], (((safe_mul_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((((*l_74) = ((*l_72) |= (((*l_47) == (safe_rshift_func_uint8_t_u_s(((*l_69) ^= ((*l_65) = (((*l_47) != (*l_47)) > 0xDA50E28AB82AEC7FLL))), 6))) == 8L))) & p_42), (-4L))), 0x57AFL)) <= 65528UL) , (void*)0)), p_42)), p_41))))
    { 
        int16_t l_111 = 3L;
        int32_t l_112[7] = {0L,5L,0L,0L,5L,0L,0L};
        uint8_t l_113 = 0UL;
        int i;
        for (g_39 = 13; (g_39 < 10); --g_39)
        { 
            int32_t l_97 = 0x6755D88DL;
            int32_t *l_98 = &g_99[0];
            int32_t *l_106 = &g_99[0];
            int32_t l_107 = 0xBB530338L;
            int32_t *l_108 = &l_105;
            int32_t l_109 = 0xB028A4BDL;
            int32_t *l_110[7];
            int i;
            for (i = 0; i < 7; i++)
                l_110[i] = (void*)0;
            l_97 = ((void*)0 != &g_39);
            (*l_98) ^= l_97;
            for (g_91 = (-11); (g_91 == 29); g_91 = safe_add_func_int32_t_s_s(g_91, 5))
            { 
                for (g_87.f4 = 0; (g_87.f4 == 30); ++g_87.f4)
                { 
                    int32_t **l_104 = (void*)0;
                    l_47 = &g_39;
                }
            }
            --l_113;
        }
    }
    else
    { 
        int32_t l_123 = (-1L);
        int32_t *l_136 = &g_99[0];
        int32_t l_137 = (-10L);
        int32_t l_138 = (-1L);
        int32_t l_140 = 0L;
        int32_t l_142 = 0x4CB239F5L;
        int32_t l_143[4][3][3] = {{{0x796E21E6L,0x62DB5C16L,0x796E21E6L},{0x0E12151EL,0x0376A86DL,(-9L)},{0x5FF2B429L,0x5FF2B429L,0x796E21E6L}},{{0x485BC65AL,(-1L),(-1L)},{0x796E21E6L,0L,0x62DB5C16L},{0x485BC65AL,0x0E12151EL,0x485BC65AL}},{{0x5FF2B429L,0x796E21E6L,0x62DB5C16L},{0x0376A86DL,0x0376A86DL,(-1L)},{(-6L),0x796E21E6L,0x796E21E6L}},{{(-1L),0x0E12151EL,(-9L)},{(-6L),0L,(-6L)},{0x0376A86DL,(-1L),(-9L)}}};
        const union U0 l_190 = {65526UL};
        uint8_t *l_191 = &g_87.f2;
        uint32_t l_215 = 7UL;
        int i, j, k;
        for (g_39 = 0; (g_39 >= 21); g_39 = safe_add_func_int32_t_s_s(g_39, 8))
        { 
            int32_t **l_118 = &l_47;
            union U0 *l_132 = &g_87;
            int32_t *l_135 = (void*)0;
            int32_t l_141[3][4];
            uint32_t l_152[5] = {18446744073709551606UL,18446744073709551606UL,18446744073709551606UL,18446744073709551606UL,18446744073709551606UL};
            uint16_t *l_162[7][5][2] = {{{&g_75,&g_87.f0},{&g_73[0][2],&g_75},{&g_87.f0,&g_73[1][5]},{&g_87.f0,&g_87.f0},{&g_75,(void*)0}},{{&g_87.f0,&g_75},{&g_87.f0,&g_75},{&g_87.f0,(void*)0},{&g_75,&g_87.f0},{&g_87.f0,&g_73[1][5]}},{{&g_87.f0,&g_75},{&g_73[0][2],&g_87.f0},{&g_75,&g_75},{&g_73[1][1],&g_75},{&g_73[0][3],&g_87.f0}},{{&g_73[0][4],&g_73[1][0]},{&g_73[1][0],&g_73[0][4]},{&g_73[1][5],&g_75},{&g_73[1][5],&g_73[0][4]},{&g_73[1][0],&g_73[1][0]}},{{&g_73[0][4],&g_87.f0},{&g_73[0][3],&g_75},{&g_73[1][1],&g_75},{&g_75,&g_87.f0},{&g_73[0][2],&g_75}},{{&g_87.f0,&g_73[1][5]},{&g_87.f0,&g_87.f0},{&g_75,(void*)0},{&g_87.f0,&g_75},{&g_87.f0,&g_75}},{{&g_87.f0,(void*)0},{&g_75,&g_87.f0},{&g_87.f0,&g_73[1][5]},{&g_87.f0,&g_75},{&g_73[0][2],&g_87.f0}}};
            int16_t l_182[5][5][5] = {{{0x9656L,(-10L),3L,0xFC8DL,0x433BL},{0L,0L,0L,0x2415L,5L},{0xDAD2L,0L,0L,0xDAD2L,0xFCB3L},{5L,0xFC8DL,0x34F4L,0L,0xDAD2L},{0x2415L,0L,0x27B4L,0xB6ABL,0x5187L}},{{0xA1FCL,0xAFF2L,0xA4D1L,0L,0x15A4L},{(-10L),1L,0x92B1L,0xDAD2L,0x269AL},{0xAFF2L,(-2L),0xB6ABL,0x2415L,8L},{0xA1FCL,0xA4D1L,0xFCB3L,0xFC8DL,3L},{1L,0L,(-5L),8L,0xAA35L}},{{0x27B4L,5L,0xAFF2L,0xDFB2L,0xAA35L},{0xDAD2L,7L,0xA4D1L,0x5187L,3L},{0x433BL,0x5187L,0xBC8CL,0x9656L,8L},{0xADB9L,0x269AL,0L,0L,0x269AL},{0x723EL,0x27B4L,0L,0xA1FCL,0x15A4L}},{{0L,0L,(-8L),0x9656L,0x5187L},{0xDFB2L,7L,2L,1L,0xDAD2L},{0xDFB2L,(-10L),0x92B1L,0L,(-3L)},{0x15A4L,0xA4D1L,(-10L),0L,0L},{3L,3L,0x34F4L,0xBC8CL,0xFF96L}},{{0xFF96L,(-3L),(-5L),0xA4D1L,0x63EEL},{0xAFF2L,0x27B4L,5L,0xAFF2L,0xDFB2L},{0x63EEL,0x27B4L,0x5CAAL,(-5L),0xAFF2L},{0xA4D1L,(-3L),0x63EEL,0xFCB3L,(-8L)},{(-1L),3L,0x9656L,0xB6ABL,0xB6ABL}}};
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 4; j++)
                    l_141[i][j] = 0x8AC6A973L;
            }
            (*l_118) = (void*)0;
            for (g_66 = 0; (g_66 <= 4); g_66 += 1)
            { 
                int32_t l_144[6];
                int i;
                for (i = 0; i < 6; i++)
                    l_144[i] = 0L;
                g_46[2] = &g_99[g_66];
                for (p_42 = 0; (p_42 <= 4); p_42 += 1)
                { 
                    int i;
                    g_99[g_66] = (safe_mod_func_int64_t_s_s((safe_add_func_uint8_t_u_u(l_123, (p_41 >= (g_70 , (((((p_41 ^ ((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s(2UL, ((safe_lshift_func_int8_t_s_s((safe_add_func_uint32_t_u_u(4294967294UL, (&g_46[0] != (void*)0))), p_42)) , g_87.f0))), 0x3BL)) ^ p_41)) != g_99[g_66]) >= p_42) , g_99[g_66]) & g_73[1][0]))))), g_73[0][2]));
                    (*g_133) = (g_39 , l_132);
                    g_99[g_66] ^= ((*g_133) == l_132);
                    (*l_118) = l_135;
                    (*l_118) = l_136;
                }
                for (g_70 = 0; (g_70 <= 1); g_70 += 1)
                { 
                    int32_t *l_139[2][2][7] = {{{&g_99[0],&g_99[0],(void*)0,&g_99[4],&l_138,&g_99[4],(void*)0},{&g_99[0],&g_99[0],(void*)0,&g_2,&g_39,&g_2,(void*)0}},{{&g_99[0],&g_99[0],(void*)0,&g_99[4],&l_138,&g_99[4],(void*)0},{&g_99[0],&g_99[0],(void*)0,&g_2,&g_39,&g_2,(void*)0}}};
                    int32_t l_147 = 0x699ED955L;
                    uint16_t l_149 = 65529UL;
                    int i, j, k;
                    (*l_136) = g_73[g_70][(g_66 + 1)];
                    ++l_149;
                    (*l_136) = (g_83[3][0][4].f2 >= l_152[0]);
                }
                for (l_145 = 2; (l_145 >= 0); l_145 -= 1)
                { 
                    int64_t *l_153 = &g_91;
                    int i, j, k;
                    l_141[l_145][(l_145 + 1)] = (l_143[l_145][l_145][l_145] ^ (((((*l_153) = (0xB3L != (0x8CL || 0xE4L))) != l_143[(l_145 + 1)][l_145][l_145]) , (((0xA702L || ((*l_72) ^= ((((*l_153) &= (safe_mul_func_uint8_t_u_u((1L == l_141[l_145][l_145]), g_2))) > p_42) < 0x14L))) > l_143[l_145][l_145][l_145]) || g_87.f0)) >= 0L));
                    if (l_144[5])
                        break;
                    if (p_42)
                        break;
                }
            }
            (*l_136) |= (((safe_unary_minus_func_int64_t_s(g_73[0][5])) || (g_66 | (0x62BAD161L ^ p_42))) , (safe_div_func_uint32_t_u_u(p_41, p_42)));
            if (((safe_mod_func_int32_t_s_s((~((void*)0 != l_162[6][4][1])), g_87.f1)) || p_41))
            { 
                return &g_99[1];
            }
            else
            { 
                for (l_138 = 2; (l_138 >= 0); l_138 -= 1)
                { 
                    int8_t *l_165 = (void*)0;
                    int8_t *l_166 = &g_14[1][1][2];
                    uint32_t *l_181[1];
                    int32_t *l_183 = &l_137;
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_181[i] = (void*)0;
                    (*l_183) ^= (safe_rshift_func_int8_t_s_u(((*l_166) = (l_141[l_138][(l_138 + 1)] < g_91)), (((((safe_sub_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s(((*l_65) = (safe_mod_func_int64_t_s_s(((((*l_74) = p_42) <= (safe_lshift_func_int16_t_s_u((((safe_lshift_func_int8_t_s_s(p_41, 5)) || ((safe_rshift_func_uint16_t_u_s(((*l_72) |= (g_179 , ((safe_unary_minus_func_uint32_t_u((g_87.f4 = ((*l_136) = ((void*)0 == l_132))))) ^ p_41))), p_41)) != g_66)) != p_42), l_182[1][2][1]))) >= g_66), g_70))), g_91)), g_2)) < p_41) != 1UL) , p_41) | g_39)));
                    if ((*l_183))
                        break;
                }
            }
        }
        for (p_42 = 0; p_42 < 2; p_42 += 1)
        {
            for (g_87.f2 = 0; g_87.f2 < 7; g_87.f2 += 1)
            {
                g_73[p_42][g_87.f2] = 0xC360L;
            }
        }
        for (p_41 = 27; (p_41 < 15); p_41 = safe_sub_func_int8_t_s_s(p_41, 8))
        { 
            union U0 *l_186[1];
            int32_t l_200 = (-3L);
            int32_t l_209 = 1L;
            int32_t l_210 = (-1L);
            int32_t l_212 = 3L;
            int32_t l_213 = 0x13966968L;
            int32_t **l_225 = &g_193;
            uint32_t *l_245 = &l_215;
            int i;
            for (i = 0; i < 1; i++)
                l_186[i] = &g_87;
            (*g_187) = l_186[0];
            if ((safe_rshift_func_uint16_t_u_s(((l_190 , &g_66) == l_191), g_75)))
            { 
                int64_t *l_201 = &g_91;
                int32_t l_205 = 0L;
                int32_t l_208 = 0x919D2B6AL;
                int32_t l_211 = 0x1E22622BL;
                int32_t l_214 = 0xD1298545L;
                (*g_192) = (l_136 = &g_99[0]);
                if ((**g_192))
                { 
                    (*l_136) = 8L;
                    return (*g_192);
                }
                else
                { 
                    int32_t **l_202 = &l_136;
                    int64_t *l_204 = &g_91;
                    int32_t *l_206 = &l_148;
                    int32_t *l_207[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_207[i] = &l_105;
                    (*g_38) = (-10L);
                    (*l_206) |= (((*g_193) || (0x8E19L < (safe_add_func_uint64_t_u_u((&l_58 != ((safe_div_func_int16_t_s_s(((l_200 >= (l_201 != ((((*l_202) = (*g_192)) == (g_203[0][2][0] = &l_138)) , l_204))) <= p_42), 0x44C0L)) , (void*)0)), l_205)))) > p_41);
                    l_215++;
                    if (p_42)
                        continue;
                    l_218[4] |= l_205;
                }
                (*g_193) |= p_42;
            }
            else
            { 
                int32_t l_224 = (-1L);
                for (l_212 = 0; (l_212 != (-26)); l_212--)
                { 
                    int32_t **l_221 = &g_203[0][2][0];
                    uint64_t *l_222 = &g_223;
                    int32_t ***l_226 = &l_225;
                    int32_t * const l_229 = &g_230;
                    int32_t * const *l_228 = &l_229;
                    int32_t * const **l_227[6][2][4] = {{{&l_228,&l_228,&l_228,&l_228},{&l_228,(void*)0,(void*)0,&l_228}},{{(void*)0,&l_228,(void*)0,(void*)0},{&l_228,&l_228,&l_228,&l_228}},{{&l_228,(void*)0,(void*)0,&l_228},{(void*)0,&l_228,(void*)0,(void*)0}},{{&l_228,&l_228,&l_228,&l_228},{&l_228,(void*)0,(void*)0,&l_228}},{{(void*)0,&l_228,(void*)0,(void*)0},{&l_228,&l_228,&l_228,&l_228}},{{&l_228,(void*)0,(void*)0,&l_228},{(void*)0,&l_228,(void*)0,(void*)0}}};
                    int i, j, k;
                    (*l_221) = (void*)0;
                    (*g_193) = (((g_39 | (((*l_222) = 0UL) || l_224)) != 0xFBC9L) | (((0x76L | ((((((((*l_226) = l_225) != (g_231 = &g_203[0][2][0])) == p_41) == 0x7EL) && 0xB623L) , g_14[0][4][0]) <= (*l_136))) & p_41) & p_41));
                    if (p_42)
                        break;
                    (*l_229) |= p_41;
                }
            }
            l_142 |= (safe_div_func_uint16_t_u_u(((-1L) & (safe_sub_func_int8_t_s_s(p_41, (((+(safe_rshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((((safe_add_func_uint8_t_u_u(g_83[3][0][4].f3, ((((*l_245)--) , (0x6D26L != (safe_rshift_func_int16_t_s_s(((safe_add_func_uint32_t_u_u((!g_39), ((+((safe_mul_func_int8_t_s_s(g_39, p_42)) | g_87.f0)) >= 4294967292UL))) < 0x9F230F88L), g_73[1][0])))) | g_14[0][4][2]))) , g_91) , g_75), 7)), 6))) , g_99[1]) >= g_233)))), p_42));
        }
    }
    if ((((*g_192) == (l_47 = ((((safe_rshift_func_uint8_t_u_u(((g_73[1][0] &= (l_258[0][6] < (((safe_div_func_int8_t_s_s(((safe_div_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(l_58, (((g_87.f3 | ((((*l_65) |= ((l_258[0][6] | 0x0E8DCDA3L) != (((((*l_265) = &g_91) == (void*)0) , &p_42) != &g_14[1][0][2]))) > p_41) | l_267)) , &g_203[0][2][0]) == (void*)0))), 0xE3A1L)) < 0xA4E1F72A75F50E9BLL), p_42)) , p_42) , p_41))) ^ g_230), p_42)) > 0UL) == g_2) , &g_99[0]))) , p_41))
    { 
        int32_t l_271 = 7L;
        int32_t l_272 = 0x09FBC4ABL;
        for (g_223 = 0; (g_223 <= 1); g_223 += 1)
        { 
            uint8_t l_277[1][4] = {{0xCCL,0xCCL,0xCCL,0xCCL}};
            int i, j;
            for (g_75 = 0; (g_75 <= 1); g_75 += 1)
            { 
                for (p_42 = 1; (p_42 <= 4); p_42 += 1)
                { 
                    int32_t **l_268 = &l_47;
                    int i;
                    (*l_268) = &g_99[(g_223 + 2)];
                    return (*g_192);
                }
                for (g_91 = 0; (g_91 <= 1); g_91 += 1)
                { 
                    int32_t *l_269 = &g_39;
                    int32_t *l_270 = (void*)0;
                    int32_t *l_273 = &g_230;
                    int32_t *l_274 = &g_230;
                    int32_t *l_275 = (void*)0;
                    int32_t *l_276[1][2];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_276[i][j] = &g_39;
                    }
                    l_277[0][3]++;
                }
            }
            return (*g_192);
        }
        (*l_47) ^= 1L;
    }
    else
    { 
        int32_t *l_304 = &g_2;
        int32_t l_345 = (-4L);
        int32_t l_352 = (-10L);
        int32_t l_353 = 0xD1AE91BEL;
        int32_t l_354 = (-1L);
        int32_t l_358 = (-1L);
        int32_t l_359 = 0x845C9411L;
        uint32_t *l_364[2];
        uint32_t **l_363[2];
        uint32_t l_377 = 4294967292UL;
        int i;
        for (i = 0; i < 2; i++)
            l_364[i] = &g_365[2][4];
        for (i = 0; i < 2; i++)
            l_363[i] = &l_364[1];
        for (g_87.f4 = 0; (g_87.f4 <= 4); g_87.f4 += 1)
        { 
            int32_t **l_295[2][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
            int32_t ***l_294[1][6][2] = {{{&l_295[0][0],&l_295[0][0]},{&l_295[0][0],&l_295[0][0]},{&l_295[0][0],&l_295[0][0]},{&l_295[0][0],&l_295[0][0]},{&l_295[0][0],&l_295[0][0]},{&l_295[0][0],&l_295[0][0]}}};
            int32_t ****l_293 = &l_294[0][3][1];
            int32_t ***l_297[6][6] = {{&l_295[0][0],&l_295[0][0],&l_295[0][0],&l_295[0][0],&l_295[0][0],&l_295[0][0]},{&l_295[0][0],&l_295[1][0],&l_295[0][2],&l_295[0][0],&l_295[1][0],&l_295[0][0]},{&l_295[0][0],&l_295[0][2],&l_295[0][0],&l_295[0][0],&l_295[0][2],&l_295[0][2]},{&l_295[0][0],&l_295[0][0],&l_295[0][0],&l_295[0][0],&l_295[0][0],&l_295[0][0]},{&l_295[0][0],&l_295[1][0],&l_295[0][2],&l_295[0][0],&l_295[1][0],&l_295[0][0]},{&l_295[0][0],&l_295[0][2],&l_295[0][0],&l_295[0][0],&l_295[0][2],&l_295[0][2]}};
            int32_t ****l_296 = &l_297[1][5];
            int16_t *l_302 = &g_303;
            int32_t l_356[2];
            int32_t *l_380[1][4][3] = {{{&g_39,&l_358,&g_39},{&g_39,&l_358,&g_39},{&g_39,&l_358,&g_39},{&g_39,&l_358,&g_39}}};
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_356[i] = (-1L);
            (*g_232) &= (!(((*l_47) && ((safe_mod_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(((*l_302) &= ((safe_add_func_int8_t_s_s(((safe_add_func_int32_t_s_s((*l_47), (((safe_div_func_uint8_t_u_u((p_41 != (safe_sub_func_int32_t_s_s(((((*l_296) = ((*l_293) = (void*)0)) != &g_231) == (safe_div_func_int8_t_s_s((*l_47), (safe_lshift_func_uint16_t_u_s((p_42 && p_41), 0))))), p_42))), 0x50L)) ^ 0UL) <= g_83[3][0][4].f3))) && 9UL), 255UL)) || 0L)), (*l_47))), g_66)) & 4L)) < 0L));
            for (g_223 = 1; (g_223 <= 4); g_223 += 1)
            { 
                int32_t *l_305 = &g_99[0];
                int32_t *** const **l_318 = (void*)0;
                int32_t *** const **l_319 = (void*)0;
                uint32_t *l_333[5][3][7] = {{{&g_179.f3,&g_87.f4,&g_87.f4,&g_87.f4,&g_87.f4,(void*)0,&g_87.f4},{(void*)0,&g_87.f4,&g_87.f4,&g_87.f4,&g_87.f4,(void*)0,&g_87.f4},{(void*)0,&g_87.f4,&g_87.f4,&g_87.f4,&g_87.f4,(void*)0,&g_87.f4}},{{(void*)0,&g_87.f4,&g_87.f4,&g_87.f4,&g_87.f4,(void*)0,&g_87.f4},{(void*)0,&g_87.f4,&g_87.f4,&g_87.f4,&g_87.f4,(void*)0,&g_87.f4},{(void*)0,&g_87.f4,&g_87.f4,&g_87.f4,&g_87.f4,(void*)0,&g_87.f4}},{{(void*)0,&g_87.f4,&g_87.f4,&g_87.f4,&g_87.f4,(void*)0,&g_87.f4},{(void*)0,&g_87.f4,&g_87.f4,&g_87.f4,&g_87.f4,(void*)0,&g_87.f4},{(void*)0,&g_87.f4,&g_87.f4,&g_87.f4,&g_87.f4,(void*)0,&g_87.f4}},{{(void*)0,&g_87.f4,&g_87.f4,&g_87.f4,&g_87.f4,(void*)0,&g_87.f4},{(void*)0,&g_87.f4,&g_87.f4,&g_87.f4,&g_87.f4,(void*)0,&g_87.f4},{(void*)0,&g_87.f4,&g_87.f4,&g_87.f4,&g_87.f4,(void*)0,&g_87.f4}},{{(void*)0,&g_87.f4,&g_87.f4,&g_87.f4,&g_87.f4,(void*)0,&g_87.f4},{(void*)0,&g_87.f4,&g_87.f4,&g_87.f4,&g_87.f4,(void*)0,&g_87.f4},{(void*)0,&g_87.f4,&g_87.f4,&g_87.f4,&g_87.f4,(void*)0,&g_87.f4}}};
                uint64_t *l_334 = (void*)0;
                uint64_t *l_335 = (void*)0;
                uint64_t *l_336 = (void*)0;
                uint64_t *l_337 = &l_258[0][0];
                int16_t l_344 = (-2L);
                int32_t l_348 = 0xD415E4E6L;
                int32_t l_357 = 0xE7248802L;
                uint32_t **l_370[2];
                uint8_t *l_376 = &g_70;
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_370[i] = &l_364[1];
                l_305 = l_304;
                (*l_317) = ((safe_rshift_func_int8_t_s_u((safe_sub_func_uint64_t_u_u((*l_47), p_41)), ((((*l_47) | ((*l_304) != (((((*l_72) = (l_218[g_223] |= 0x4F9BL)) , g_310) == (l_315 = l_315)) | 0x7FL))) , g_91) && p_41))) , l_304);
                if ((safe_rshift_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(((*l_337) = (safe_sub_func_uint16_t_u_u(((~(0xA3L == ((*l_69) |= g_91))) , (safe_mod_func_uint64_t_u_u(((g_14[1][4][5] = (p_42 = 1L)) == (((((*l_74) = p_41) && (g_2 | (((g_179.f3 = ((((*g_232) &= (safe_rshift_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(g_87.f0, (p_41 , (*l_304)))), 7))) && 0x9A8E6CA8L) , p_41)) == (*l_304)) == 0xD3E3L))) < (*l_304)) || g_314[0])), 18446744073709551608UL))), 65530UL))), p_41)), p_41)))
                { 
                    int32_t l_338[4][1] = {{0x799DE595L},{(-1L)},{0x799DE595L},{(-1L)}};
                    uint8_t * const * const l_339 = &l_69;
                    uint8_t * const *l_343 = &l_67;
                    int32_t l_346 = 0xD2820C1FL;
                    int32_t l_347 = 0xC69D2BE7L;
                    int32_t l_349 = (-5L);
                    int32_t l_350 = 0xF4893DD3L;
                    int32_t l_351 = 0xAC3623F3L;
                    int32_t l_355[1];
                    uint16_t l_360 = 0x180CL;
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_355[i] = 0xA0BCDF9DL;
                    (*g_313) |= 0L;
                    l_338[3][0] |= p_41;
                    l_343 = l_339;
                    --l_360;
                    g_366 = l_363[0];
                }
                else
                { 
                    uint32_t ***l_371 = &l_363[0];
                    int32_t l_378 = 1L;
                    l_359 = ((((void*)0 == l_302) , (void*)0) == (void*)0);
                    l_378 |= (safe_sub_func_uint8_t_u_u((((*l_371) = l_370[0]) == ((p_41 , l_372[2]) , (void*)0)), (g_14[0][4][1] = ((safe_add_func_uint64_t_u_u((!((((*g_341) == (((4L != p_42) || 0xD0107DBF3D6430BFLL) , l_376)) >= p_41) | p_41)), p_41)) & l_377))));
                    if (l_148)
                        goto lbl_379;
                    return (*g_192);
                }
            }
            l_358 ^= (l_148 &= (((*l_302) = 0x0DBCL) != ((*l_304) | ((((*g_192) = (*g_192)) == (*g_312)) != (safe_unary_minus_func_uint8_t_u(((*l_65) = ((((~(p_42 , ((safe_add_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((safe_mul_func_int8_t_s_s((((safe_lshift_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_s(p_41, ((((*l_47) ^ 0xF3CAL) , g_87) , (-1L)))) , (*g_342)), 3)) && (*l_47)) >= p_41), g_233)), p_42)), l_395)) ^ (*g_232)))) | p_41) || p_42) < p_41))))))));
            for (g_39 = 1; (g_39 < (-10)); --g_39)
            { 
                if (g_39)
                    goto lbl_398;
                (*l_47) &= 0L;
            }
        }
        for (l_354 = 1; (l_354 >= 0); l_354 -= 1)
        { 
            int32_t *** const **l_399 = &l_315;
            g_400[3][0][2] = l_399;
            for (l_148 = 0; (l_148 <= 1); l_148 += 1)
            { 
                int i, j;
                (*g_232) &= g_73[l_148][l_354];
                return (*g_192);
            }
        }
        return (*g_192);
    }
    return (*g_192);
}



static int64_t  func_52(int32_t * p_53, const uint16_t  p_54, int8_t * p_55, int8_t * p_56, int8_t * p_57)
{ 
    uint8_t l_88 = 0UL;
    for (g_66 = (-6); (g_66 < 2); g_66 = safe_add_func_int8_t_s_s(g_66, 2))
    { 
        int8_t l_84[7][5][7] = {{{0xC7L,0xC7L,0x94L,(-7L),6L,1L,(-5L)},{0xEBL,6L,0x16L,0x44L,0x71L,0xB5L,1L},{0x65L,0xCBL,0x64L,0x52L,6L,0x44L,3L},{1L,0x7AL,0x64L,1L,(-6L),0x58L,0x8CL},{5L,(-3L),0x16L,0x58L,0L,(-7L),0x17L}},{{1L,5L,0x94L,0x27L,(-1L),(-7L),(-4L)},{0x65L,5L,(-5L),0xEBL,0xCAL,0x58L,0x3CL},{0xEBL,0xFBL,0x3CL,0x27L,1L,0x44L,0x64L},{0xC7L,0xFBL,0xE5L,0x58L,(-1L),0xB5L,(-6L)},{0x0BL,5L,(-4L),1L,1L,1L,0x64L}},{{6L,5L,1L,0x52L,1L,0x21L,0x3CL},{0xF2L,(-3L),0xBCL,0x44L,(-1L),0x5FL,0x0BL},{1L,0xBDL,1L,0x06L,0x3CL,0xADL,0xF2L},{1L,1L,0x0BL,0x6CL,(-1L),4L,0xCBL},{(-6L),0xCAL,5L,0x06L,0xBBL,0xADL,1L}},{{0xCAL,0xADL,(-1L),0x06L,0xDDL,0x5FL,0x7AL},{(-3L),(-6L),0xC8L,0x6CL,(-1L),0x6CL,0xC8L},{0xADL,0xADL,(-3L),0x06L,0L,2L,0xC8L},{(-1L),0xCAL,6L,9L,5L,5L,0x7AL},{(-1L),1L,5L,(-1L),0L,9L,1L}},{{0xE2L,0xBDL,5L,0L,(-1L),9L,0xCBL},{5L,0xBCL,6L,9L,0xDDL,0x06L,0xF2L},{0xE2L,5L,(-3L),0x72L,0xBBL,0x06L,0x0BL},{(-1L),1L,0xC8L,1L,(-1L),9L,(-1L)},{(-1L),0x71L,(-1L),0x72L,0x3CL,9L,5L}},{{0xADL,0x71L,5L,9L,0x0CL,5L,0xC7L},{(-3L),1L,0x0BL,0L,3L,2L,5L},{0xCAL,5L,1L,(-1L),3L,0x6CL,(-1L)},{(-6L),0xBCL,0x65L,9L,0x0CL,0x5FL,0x0BL},{1L,0xBDL,1L,0x06L,0x3CL,0xADL,0xF2L}},{{1L,1L,0x0BL,0x6CL,(-1L),4L,0xCBL},{(-6L),0xCAL,5L,0x06L,0xBBL,0xADL,1L},{0xCAL,0xADL,(-1L),0x06L,0xDDL,0x5FL,0x7AL},{(-3L),(-6L),0xC8L,0x6CL,(-1L),0x6CL,0xC8L},{0xADL,0xADL,(-3L),0x06L,0L,2L,0xC8L}}};
        int64_t *l_89 = (void*)0;
        int64_t *l_90[5];
        int32_t l_92 = 0x9BD427A3L;
        int32_t *l_94 = &l_92;
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_90[i] = &g_91;
        if ((*g_38))
            break;
        (*p_53) = (!(safe_mul_func_int16_t_s_s((safe_add_func_int32_t_s_s(((g_73[1][0] && (((g_83[3][0][4] , g_73[0][5]) ^ (l_84[5][0][0] , ((safe_lshift_func_int8_t_s_s((p_54 & (l_92 = (((((g_87 , (((4294967295UL == 0xBD11537CL) || l_88) < 0xA82083236DA35237LL)) || g_87.f3) >= g_73[0][3]) , g_14[1][1][2]) >= 0x0B35339FE21AC514LL))), 2)) <= g_87.f3))) == l_88)) || (-5L)), l_88)), l_84[5][0][0])));
        (*l_94) &= (*p_53);
        if ((*l_94))
            continue;
    }
    return g_83[3][0][4].f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_14[i][j][k], "g_14[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_73[i][j], "g_73[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_75, "g_75", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_83[i][j][k].f0, "g_83[i][j][k].f0", print_hash_value);
                transparent_crc(g_83[i][j][k].f1, "g_83[i][j][k].f1", print_hash_value);
                transparent_crc(g_83[i][j][k].f2, "g_83[i][j][k].f2", print_hash_value);
                transparent_crc(g_83[i][j][k].f3, "g_83[i][j][k].f3", print_hash_value);

            }
        }
    }
    transparent_crc(g_87.f0, "g_87.f0", print_hash_value);
    transparent_crc(g_87.f1, "g_87.f1", print_hash_value);
    transparent_crc(g_87.f2, "g_87.f2", print_hash_value);
    transparent_crc(g_87.f3, "g_87.f3", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_99[i], "g_99[i]", print_hash_value);

    }
    transparent_crc(g_223, "g_223", print_hash_value);
    transparent_crc(g_230, "g_230", print_hash_value);
    transparent_crc(g_233, "g_233", print_hash_value);
    transparent_crc(g_303, "g_303", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_314[i], "g_314[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_365[i][j], "g_365[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_494[i], "g_494[i]", print_hash_value);

    }
    transparent_crc(g_581, "g_581", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_788[i][j][k], "g_788[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_810[i], "g_810[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
