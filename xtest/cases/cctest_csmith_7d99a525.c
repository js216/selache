// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7d99a525.c --- cctest case csmith_7d99a525 (csmith seed 2107221285)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb072f087 */
/* @exp_ticks 0x334f */
/* @sim_err 0.90 */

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

// Options:   -s 2107221285 -o /tmp/csmith_gen_18i62ug3/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   int64_t  f1;
   volatile int32_t  f2;
   uint8_t  f3;
   uint32_t  f4;
   volatile uint32_t  f5;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   volatile int32_t  f0;
   volatile int32_t  f1;
   volatile int32_t  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   struct S0  f0;
   const int16_t  f1;
   volatile int32_t  f2;
   uint32_t  f3;
   struct S1  f4;
   struct S0  f5;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S3 {
   volatile uint64_t  f0;
   int8_t  f1;
   struct S1  f2;
};
#pragma pack(pop)

struct S4 {
   struct S1  f0;
};

union U5 {
   volatile int8_t  f0;
   const uint64_t  f1;
   const struct S4  f2;
   const volatile struct S3  f3;
};

union U6 {
   int32_t  f0;
   int32_t  f1;
   const uint64_t  f2;
};


static int32_t g_9 = 1L;
static volatile int32_t g_12 = 1L;
static volatile int32_t g_13[4] = {0xC4A87FCEL,0xC4A87FCEL,0xC4A87FCEL,0xC4A87FCEL};
static volatile int32_t g_14[1][3][2] = {{{0x06D8BC0DL,0x06D8BC0DL},{0x06D8BC0DL,0x06D8BC0DL},{0x06D8BC0DL,0x06D8BC0DL}}};
static int32_t g_15 = 0xAAB39E22L;
static volatile int32_t g_18[3] = {(-1L),(-1L),(-1L)};
static volatile int32_t g_19 = 0L;
static volatile int32_t g_20[4] = {0x868FDADFL,0x868FDADFL,0x868FDADFL,0x868FDADFL};
static volatile int32_t g_21[4] = {0x38F58595L,0x38F58595L,0x38F58595L,0x38F58595L};
static volatile int32_t g_22[5][5][3] = {{{7L,1L,7L},{(-8L),(-8L),(-8L)},{7L,1L,7L},{(-8L),(-8L),(-8L)},{7L,1L,7L}},{{(-8L),(-8L),(-8L)},{7L,1L,7L},{(-8L),(-8L),(-8L)},{7L,1L,7L},{(-8L),(-8L),(-8L)}},{{7L,1L,7L},{(-8L),(-8L),(-8L)},{7L,1L,7L},{(-8L),(-8L),(-8L)},{7L,1L,7L}},{{(-8L),(-8L),(-8L)},{7L,1L,7L},{(-8L),(-8L),(-8L)},{7L,1L,7L},{(-8L),(-8L),(-8L)}},{{7L,1L,7L},{(-8L),(-8L),(-8L)},{7L,1L,7L},{(-8L),(-8L),(-8L)},{7L,1L,7L}}};
static int32_t g_23 = 0x491D0B6BL;
static int32_t g_26 = 0x57440E70L;
static uint64_t g_96 = 1UL;
static uint32_t g_97 = 0x256C2D0CL;
static uint16_t g_98 = 0xDFE5L;
static struct S3 g_101[2][4] = {{{0x36D62ACC67245343LL,0x27L,{0xFAA54225L,0x93BA38B5L,1L}},{7UL,0xA6L,{0x51F09745L,0xAEA00BF5L,0x1DF6FF76L}},{0x36D62ACC67245343LL,0x27L,{0xFAA54225L,0x93BA38B5L,1L}},{0x36D62ACC67245343LL,0x27L,{0xFAA54225L,0x93BA38B5L,1L}}},{{7UL,0xA6L,{0x51F09745L,0xAEA00BF5L,0x1DF6FF76L}},{7UL,0xA6L,{0x51F09745L,0xAEA00BF5L,0x1DF6FF76L}},{18446744073709551610UL,0xB5L,{0x43CA2BCDL,0x28A808B7L,0L}},{7UL,0xA6L,{0x51F09745L,0xAEA00BF5L,0x1DF6FF76L}}}};
static union U6 g_105 = {0xD22BE5E2L};
static struct S4 g_112 = {{0xCED94F1BL,4L,0L}};
static struct S4 g_113 = {{-6L,0x2723F935L,-3L}};
static struct S4 g_114[1] = {{{-4L,0xEF97A493L,9L}}};
static struct S1 g_145 = {0x182A6E03L,0L,0L};
static struct S1 g_146 = {0xDE42899FL,0xADBE4ED9L,0x820683FDL};
static int64_t g_149 = 0x281A18FF7EC82828LL;
static volatile struct S3 g_160 = {0UL,0x8CL,{1L,0x025CEF9BL,0x45106E73L}};
static uint8_t g_193 = 4UL;
static struct S0 g_208 = {0UL,0xAA80392AC9F6F6BELL,0x60827D36L,0x20L,0x17AFFB45L,0xAE0783CDL};
static struct S0 g_209 = {0xA41FA78DL,0x7419F2FE954CA772LL,0xDF5B5EA1L,1UL,0x5DD68335L,18446744073709551608UL};
static const struct S3 g_231 = {0x4E0B6B5915617971LL,-4L,{5L,0x443CEC6AL,-1L}};
static uint32_t g_265[5] = {4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL};
static struct S2 g_273 = {{0UL,0x6940AC3FDCEB1211LL,-4L,0x74L,0x09ECD1DAL,0xB34B949FL},-2L,4L,1UL,{7L,0L,0x8E1D7094L},{0xA9637104L,0x986C06BF004F304ALL,0x43DC1E37L,0UL,0x8C3CEA6FL,0x00449A5EL}};
static volatile int64_t g_287 = 5L;
static struct S3 g_314 = {0x7FC88A001155E840LL,0x1AL,{0x3FC22944L,0xAC04568DL,-8L}};
static struct S3 g_315 = {0x53B68B4E7201B4DFLL,5L,{0L,0xAAF9E480L,-1L}};
static volatile struct S1 g_316 = {0x13E002D6L,0x056E4013L,0x2DB749B4L};
static struct S0 g_317[2][5] = {{{4294967292UL,2L,1L,255UL,0xE069CBDFL,0x0C4930CAL},{4294967292UL,2L,1L,255UL,0xE069CBDFL,0x0C4930CAL},{4294967292UL,2L,1L,255UL,0xE069CBDFL,0x0C4930CAL},{4294967292UL,2L,1L,255UL,0xE069CBDFL,0x0C4930CAL},{4294967292UL,2L,1L,255UL,0xE069CBDFL,0x0C4930CAL}},{{4294967292UL,2L,1L,255UL,0xE069CBDFL,0x0C4930CAL},{4294967292UL,2L,1L,255UL,0xE069CBDFL,0x0C4930CAL},{4294967292UL,2L,1L,255UL,0xE069CBDFL,0x0C4930CAL},{4294967292UL,2L,1L,255UL,0xE069CBDFL,0x0C4930CAL},{4294967292UL,2L,1L,255UL,0xE069CBDFL,0x0C4930CAL}}};
static volatile uint32_t g_340 = 0xB73E2DC8L;
static volatile union U5 g_345 = {0xDBL};
static struct S3 g_363 = {1UL,0xC3L,{8L,-4L,0x345A46EAL}};
static const int16_t g_370 = 0x64D7L;
static struct S0 g_371 = {0UL,0L,0xAEACB07AL,252UL,0xF22F9A0FL,18446744073709551615UL};
static struct S0 g_372 = {4294967293UL,1L,0x748D05F8L,0xE6L,0xCB5F9788L,0xBA344D73L};
static struct S3 g_378[3][2] = {{{0x20AAA16B57A69455LL,0x23L,{0x6032137EL,-10L,0xB39624D6L}},{0x20AAA16B57A69455LL,0x23L,{0x6032137EL,-10L,0xB39624D6L}}},{{0x20AAA16B57A69455LL,0x23L,{0x6032137EL,-10L,0xB39624D6L}},{0x20AAA16B57A69455LL,0x23L,{0x6032137EL,-10L,0xB39624D6L}}},{{0x20AAA16B57A69455LL,0x23L,{0x6032137EL,-10L,0xB39624D6L}},{0x20AAA16B57A69455LL,0x23L,{0x6032137EL,-10L,0xB39624D6L}}}};



static struct S3  func_1(void);
static uint16_t  func_6(int32_t  p_7, uint32_t  p_8);
static uint32_t  func_10(const int16_t  p_11);
static uint64_t  func_32(uint64_t  p_33, uint32_t  p_34, int64_t  p_35, const uint32_t  p_36, uint16_t  p_37);




static struct S3  func_1(void)
{ 
    int8_t l_291 = 8L;
    const int8_t l_292 = (-4L);
    int32_t l_320 = (-5L);
    int64_t l_333 = 4L;
    int32_t l_334 = 0x328B7BCCL;
    int32_t l_335 = 0L;
    int32_t l_336 = 0x1BB4B3D1L;
    int32_t l_337 = 0x6E1EE88EL;
    int8_t l_338 = 0x2DL;
    int32_t l_339[3][2] = {{0xE2D56DB8L,0x67305FA4L},{0x67305FA4L,0xE2D56DB8L},{0x67305FA4L,0x67305FA4L}};
    int32_t l_351 = 0x6337ED4DL;
    int i, j;
    if ((safe_add_func_uint32_t_u_u(((safe_mul_func_uint16_t_u_u(func_6(g_9, func_10(g_9)), l_291)) ^ l_292), 0xBE6095AEL)))
    { 
        int8_t l_299 = 0x41L;
        for (g_209.f4 = 0; (g_209.f4 != 42); g_209.f4++)
        { 
            const int32_t l_302 = 0x828AE584L;
            int32_t l_313 = 0L;
            g_23 &= (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u(l_299, 11)), (((safe_sub_func_uint32_t_u_u(l_302, ((safe_rshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((l_313 ^= (safe_rshift_func_int8_t_s_s((((safe_mod_func_uint8_t_u_u((0x25D56D3FL | ((!(safe_unary_minus_func_int8_t_s((-9L)))) <= g_18[0])), g_273.f5.f0)) , 4294967287UL) == 2UL), g_96))), l_299)), l_299)) >= g_231.f1))) , g_209.f2) | l_302)));
            g_315 = g_314;
        }
        g_146 = g_316;
    }
    else
    { 
        uint16_t l_324 = 0x1076L;
        g_317[1][1] = (g_273.f0.f2 , g_273.f0);
        for (g_273.f0.f4 = (-5); (g_273.f0.f4 < 3); g_273.f0.f4 = safe_add_func_uint32_t_u_u(g_273.f0.f4, 8))
        { 
            uint32_t l_321 = 4294967295UL;
            ++l_321;
            l_324 = 5L;
        }
        l_320 ^= (((safe_rshift_func_int8_t_s_u((safe_sub_func_int8_t_s_s(0x57L, l_324)), ((safe_lshift_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((5L == (l_291 | 0UL)), g_9)), 6)) || l_324))) , 255UL) != 0x70L);
        if (g_105.f1)
            goto lbl_343;
    }
lbl_343:
    g_340++;
    if ((+g_208.f1))
    { 
        uint32_t l_350 = 0x67E2228EL;
        l_336 = ((g_345 , (safe_sub_func_int16_t_s_s(g_101[1][2].f1, (((((0x6179L || (0xF811L < g_105.f0)) < l_339[1][0]) > g_193) ^ g_160.f2.f0) >= l_350)))) < 255UL);
        l_351 = 2L;
        for (l_291 = 0; (l_291 <= 1); l_291 += 1)
        { 
            int32_t l_366 = 2L;
            for (g_149 = 0; (g_149 <= 1); g_149 += 1)
            { 
                int32_t l_361 = 0xE73E674AL;
                uint64_t l_362 = 0xB56072FF73BCDCAELL;
                int64_t l_369[4][1][4] = {{{0xB41999C207EE671ALL,0xB7AA1AE933EC5F40LL,0xB7AA1AE933EC5F40LL,0xB41999C207EE671ALL}},{{0xB41999C207EE671ALL,0xB7AA1AE933EC5F40LL,0xB7AA1AE933EC5F40LL,0xB41999C207EE671ALL}},{{0xB41999C207EE671ALL,0xB7AA1AE933EC5F40LL,0xB7AA1AE933EC5F40LL,0xB41999C207EE671ALL}},{{0xB41999C207EE671ALL,0xB7AA1AE933EC5F40LL,0xB7AA1AE933EC5F40LL,0xB41999C207EE671ALL}}};
                int i, j, k;
                l_361 ^= (safe_sub_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((((safe_mul_func_uint16_t_u_u(((g_317[g_149][(l_291 + 2)] , (((!(safe_rshift_func_uint16_t_u_u(l_339[l_291][g_149], l_339[(g_149 + 1)][g_149]))) , g_21[(l_291 + 1)]) > g_265[0])) != l_350), 0xCF14L)) & g_273.f3) <= 5UL), (-1L))), l_350));
                g_26 = ((l_362 && ((g_363 , (g_315.f1 = ((((safe_div_func_int8_t_s_s(l_366, (safe_sub_func_uint64_t_u_u(18446744073709551608UL, g_345.f0)))) && l_369[2][0][1]) || g_193) == g_370))) != l_339[(g_149 + 1)][g_149])) != g_209.f4);
            }
            for (g_149 = 1; (g_149 >= 0); g_149 -= 1)
            { 
                g_372 = g_371;
            }
        }
    }
    else
    { 
        int64_t l_377 = (-6L);
        for (g_96 = 0; (g_96 < 37); g_96++)
        { 
            if ((safe_mul_func_int8_t_s_s((g_371.f4 & l_291), (l_377 = g_19))))
            { 
                g_19 = 0x0BC62BDAL;
            }
            else
            { 
                g_315.f2 = g_114[0].f0;
            }
        }
    }
    return g_378[2][0];
}



static uint16_t  func_6(int32_t  p_7, uint32_t  p_8)
{ 
    uint8_t l_207 = 249UL;
    int32_t l_216 = 0x3E6784C5L;
    int32_t l_217 = (-1L);
    int32_t l_218[1];
    uint32_t l_224 = 0x5B255EBFL;
    int8_t l_241 = 0x29L;
    int i;
    for (i = 0; i < 1; i++)
        l_218[i] = (-1L);
    for (g_98 = 24; (g_98 == 52); g_98++)
    { 
        uint32_t l_186 = 0xEB1FCE9CL;
        int32_t l_219[2];
        uint8_t l_288 = 0x83L;
        int i;
        for (i = 0; i < 2; i++)
            l_219[i] = 0xC3111986L;
        if (((g_96 = (safe_rshift_func_uint16_t_u_s((((((p_8 > l_186) , (safe_rshift_func_uint8_t_u_u(g_113.f0.f1, 3))) != (safe_div_func_int32_t_s_s(((g_193 |= ((((safe_add_func_int8_t_s_s(6L, g_149)) , g_105.f0) ^ 3L) & 0x0CL)) & g_23), 0x45C0E92FL))) >= p_7) < l_186), 1))) <= g_23))
        { 
            uint64_t l_214 = 2UL;
            int32_t l_215[1][5][2];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 5; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_215[i][j][k] = 0L;
                }
            }
            p_7 = (-1L);
            if (((safe_mul_func_uint16_t_u_u(g_160.f2.f0, (safe_add_func_uint32_t_u_u((p_7 <= g_149), p_7)))) <= 0UL))
            { 
                g_105.f1 = g_114[0].f0.f2;
                if (l_186)
                    continue;
                p_7 = ((safe_sub_func_uint8_t_u_u(((((safe_mul_func_int16_t_s_s((!(p_7 < ((safe_div_func_uint16_t_u_u((0x0F4CF030322844F2LL ^ (l_207 || 18446744073709551615UL)), p_7)) > (-1L)))), l_186)) < 0UL) , p_7) | g_112.f0.f1), g_26)) != l_207);
            }
            else
            { 
                g_209 = g_208;
                g_105.f1 = (((safe_mul_func_uint8_t_u_u((((p_7 <= (safe_rshift_func_int16_t_s_u((0x20385269L <= 0x5F5AD00FL), ((l_214 || g_18[2]) >= g_97)))) ^ p_8) <= p_8), 0x9EL)) < g_209.f3) , 0L);
            }
            for (g_208.f4 = 0; (g_208.f4 <= 0); g_208.f4 += 1)
            { 
                int32_t l_220 = 0xB59948B2L;
                int32_t l_221[2];
                int32_t l_222 = (-1L);
                int32_t l_223[2][2][2] = {{{1L,1L},{1L,1L}},{{1L,1L},{1L,1L}}};
                int16_t l_240 = 0xDB1EL;
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_221[i] = 1L;
                if (g_18[(g_208.f4 + 1)])
                    break;
                l_224++;
                l_217 &= (safe_add_func_uint64_t_u_u(((safe_div_func_int16_t_s_s((g_231 , (l_214 | (((safe_lshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(g_146.f1, (l_241 = (safe_add_func_int8_t_s_s(((l_223[1][1][0] = ((p_7 < 0x5FC5F3B7L) == l_240)) < 0x1489L), p_7))))), p_7)) | g_231.f1) >= 0x69L))), 0xD12AL)) != l_216), 0x10EDCCFC09306EC7LL));
            }
        }
        else
        { 
            uint64_t l_249[4][2] = {{0x7E19047CAE5D46BALL,0x7E19047CAE5D46BALL},{0x7E19047CAE5D46BALL,0x7E19047CAE5D46BALL},{0x7E19047CAE5D46BALL,0x7E19047CAE5D46BALL},{0x7E19047CAE5D46BALL,0x7E19047CAE5D46BALL}};
            int32_t l_260 = 5L;
            int i, j;
            for (g_208.f1 = 0; (g_208.f1 == (-4)); g_208.f1--)
            { 
                g_22[3][3][2] = (safe_sub_func_uint8_t_u_u(((g_149 |= ((safe_sub_func_uint64_t_u_u(p_8, (l_219[0] = (((~g_12) ^ p_7) != p_8)))) && p_7)) , p_8), p_8));
                ++l_249[3][1];
                if (l_224)
                    continue;
            }
            l_219[1] = (((safe_lshift_func_int16_t_s_u((safe_mul_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s((l_249[3][1] || ((safe_mul_func_uint16_t_u_u((l_260 |= l_249[3][0]), (g_265[0] = ((safe_unary_minus_func_uint32_t_u((l_186 != (safe_div_func_int32_t_s_s(((+(((0x756B02ECL || g_208.f3) & l_219[1]) != (-10L))) == g_114[0].f0.f1), l_249[3][1]))))) >= g_208.f1)))) , 0x322C7234715A6FE4LL)), 6UL)) || g_160.f2.f1), p_7)), p_7)) ^ 0UL) && g_22[3][3][2]);
            if (g_208.f2)
                continue;
        }
        for (g_208.f4 = (-6); (g_208.f4 >= 17); g_208.f4 = safe_add_func_int32_t_s_s(g_208.f4, 5))
        { 
            uint32_t l_268 = 0x7C9F123DL;
            int32_t l_280 = 0x807EF009L;
            int32_t l_281[2];
            int i;
            for (i = 0; i < 2; i++)
                l_281[i] = 1L;
            if (l_241)
            { 
                return l_268;
            }
            else
            { 
                l_219[0] = (((safe_lshift_func_uint16_t_u_u(0xF860L, 13)) <= (safe_lshift_func_int8_t_s_u(((g_273 , (p_7 = ((((safe_div_func_uint32_t_u_u((0L > (safe_rshift_func_int8_t_s_s(p_7, 2))), 0x65DB6DB1L)) , 0x8B637A08L) && g_21[3]) >= 0x4BL))) >= g_209.f1), 2))) & 65535UL);
                if (g_105.f1)
                    break;
                l_218[0] &= p_7;
            }
            for (p_7 = 0; (p_7 == 22); p_7 = safe_add_func_uint8_t_u_u(p_7, 8))
            { 
                int64_t l_282 = 6L;
                int32_t l_283 = (-8L);
                int32_t l_284 = 0x1AE7726EL;
                int32_t l_285 = 0L;
                int32_t l_286[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_286[i] = 6L;
                l_280 = 8L;
                --l_288;
            }
        }
    }
    return p_7;
}



static uint32_t  func_10(const int16_t  p_11)
{ 
    int32_t l_30 = 0xF9080254L;
    int32_t l_31 = 0xFBC6A687L;
    union U6 l_39 = {0x364F2CA1L};
    uint16_t l_44 = 0UL;
lbl_161:
    for (g_15 = 0; (g_15 >= 14); ++g_15)
    { 
        uint16_t l_27 = 0x744EL;
        for (g_23 = (-22); (g_23 > (-17)); g_23 = safe_add_func_uint16_t_u_u(g_23, 4))
        { 
            for (g_26 = 3; (g_26 >= 0); g_26 -= 1)
            { 
                int i;
                --l_27;
                if (p_11)
                    continue;
            }
        }
    }
    l_31 = l_30;
    if (l_31)
    { 
        uint32_t l_148 = 0x5CCFC83EL;
        g_149 |= (((func_32(g_12, ((safe_unary_minus_func_int32_t_s(((l_39 , (safe_lshift_func_int8_t_s_u(l_39.f1, (safe_lshift_func_uint8_t_u_s(((l_44 != g_26) ^ 0x9AEA1DC7L), 1))))) >= g_9))) >= 0x4A839BB816E149F7LL), p_11, l_30, g_15) == p_11) <= l_148) | l_148);
    }
    else
    { 
        uint64_t l_150 = 0UL;
        int32_t l_170 = 0x51C5C8A0L;
lbl_159:
        l_150 ^= 1L;
        if (((safe_add_func_uint8_t_u_u((safe_add_func_uint8_t_u_u(l_39.f0, p_11)), (safe_sub_func_int8_t_s_s((((safe_div_func_uint64_t_u_u((0x2A35L <= ((65534UL | p_11) && g_21[2])), l_39.f1)) < p_11) != g_97), g_9)))) & 0xCD383C10L))
        { 
            g_105.f1 = p_11;
            if (g_15)
                goto lbl_159;
        }
        else
        { 
            int64_t l_162 = 0x678B7D319A833028LL;
            int32_t l_163 = 1L;
            if (p_11)
            { 
                g_101[1][2] = g_160;
                if (l_31)
                    goto lbl_165;
                if (g_9)
                    goto lbl_161;
            }
            else
            { 
lbl_164:
                l_162 |= g_145.f0;
                l_163 = (g_105 , l_39.f0);
            }
lbl_165:
            if (l_31)
                goto lbl_164;
            for (g_15 = 3; (g_15 >= 0); g_15 -= 1)
            { 
                int32_t l_181 = 0xE6B40D53L;
                int i;
                l_31 = ((g_13[g_15] != p_11) | (l_170 = ((l_39.f1 = (((0x19L != (safe_mod_func_int8_t_s_s((0x2F4CF316L >= l_150), p_11))) > p_11) ^ l_163)) >= 0xCD7B2C77L)));
                l_181 |= (safe_add_func_uint32_t_u_u(((safe_rshift_func_int16_t_s_u((safe_div_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_u((l_30 | l_163), (g_105 , ((safe_rshift_func_uint16_t_u_u(l_150, g_13[g_15])) != l_31)))) | 0xCEE3CB9E092BE84DLL), 0xA836L)), 12)) | l_30), 0x5FEA347EL));
                return p_11;
            }
        }
        if (l_150)
            goto lbl_159;
    }
    return l_44;
}



static uint64_t  func_32(uint64_t  p_33, uint32_t  p_34, int64_t  p_35, const uint32_t  p_36, uint16_t  p_37)
{ 
    int16_t l_45 = 0xF236L;
    int32_t l_46[1];
    int64_t l_47 = (-1L);
    int64_t l_48[5];
    int8_t l_49 = 1L;
    int64_t l_50 = (-3L);
    uint32_t l_51 = 0x429592AEL;
    uint8_t l_58 = 0x9EL;
    int32_t l_70 = 0L;
    uint32_t l_72 = 8UL;
    uint32_t l_99 = 0UL;
    int32_t l_100[1];
    int i;
    for (i = 0; i < 1; i++)
        l_46[i] = 0x1817887BL;
    for (i = 0; i < 5; i++)
        l_48[i] = 0xB58ECE9E61979B99LL;
    for (i = 0; i < 1; i++)
        l_100[i] = (-3L);
    l_51++;
    if (((0x06L > p_33) , (safe_lshift_func_int16_t_s_u(((safe_div_func_int64_t_s_s(l_58, 0x35EF5641E62B9925LL)) & 0x9A20850DL), 4))))
    { 
        int32_t l_59 = 0x23D7FF4CL;
        int32_t l_60 = 0x97FD74DCL;
        int32_t l_61 = 0L;
        int32_t l_62[5] = {(-5L),(-5L),(-5L),(-5L),(-5L)};
        uint8_t l_63[1];
        int i;
        for (i = 0; i < 1; i++)
            l_63[i] = 0xF6L;
        --l_63[0];
        for (l_60 = 0; (l_60 >= (-9)); l_60 = safe_sub_func_uint16_t_u_u(l_60, 8))
        { 
            return l_60;
        }
    }
    else
    { 
        uint16_t l_68 = 65535UL;
        int32_t l_69[4] = {0x853116D3L,0x853116D3L,0x853116D3L,0x853116D3L};
        int64_t l_71[4][1][3] = {{{8L,0x621383E184C74488LL,8L}},{{0x5FDE158D97F9692DLL,4L,(-8L)}},{{0x5FDE158D97F9692DLL,0x5FDE158D97F9692DLL,4L}},{{8L,4L,4L}}};
        int i, j, k;
        l_68 ^= 0xD28A62AFL;
        l_72--;
        if ((((((safe_add_func_uint16_t_u_u((l_100[0] = (safe_mul_func_uint8_t_u_u(((safe_div_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(((g_98 = (g_97 = (p_34 == (l_46[0] = (((safe_lshift_func_int8_t_s_u((safe_rshift_func_uint16_t_u_u((+((g_96 &= ((safe_mul_func_uint8_t_u_u(l_50, (safe_add_func_int32_t_s_s((safe_rshift_func_int16_t_s_u((-7L), p_33)), g_21[0])))) ^ 0x0277B54E5BA6927BLL)) , (-1L))), p_33)), 1)) , l_51) ^ g_26))))) ^ l_99), g_26)), 0x2C8CL)) , g_18[0]), l_51)) , 0UL), 0x4CL))), 0xDEFAL)) || (-3L)) && g_13[1]) , g_101[1][2]) , g_20[1]))
        { 
            int16_t l_106[2];
            int32_t l_128 = 0x3D9690AAL;
            int i;
            for (i = 0; i < 2; i++)
                l_106[i] = (-3L);
            if ((safe_unary_minus_func_uint64_t_u((g_9 < (safe_rshift_func_uint16_t_u_u(g_101[1][2].f2.f0, (g_105 , l_106[1])))))))
            { 
                l_46[0] ^= (safe_rshift_func_uint16_t_u_s(((safe_div_func_uint8_t_u_u(((g_101[1][2].f2 , (((0xD81A4CD4L != ((!l_100[0]) >= (p_33 < 0xE6L))) >= p_34) & g_101[1][2].f1)) , g_101[1][2].f1), 0x1CL)) >= 65535UL), 8));
                g_20[3] &= (p_35 != (p_33 |= 18446744073709551610UL));
            }
            else
            { 
                g_113 = g_112;
            }
            g_114[0] = g_113;
            l_128 = ((((!(safe_mul_func_uint8_t_u_u(p_33, (safe_div_func_uint32_t_u_u((safe_rshift_func_int16_t_s_u(((safe_mul_func_uint16_t_u_u((safe_div_func_int8_t_s_s(((safe_add_func_int8_t_s_s((g_22[2][3][0] , l_50), 0x47L)) & g_105.f0), p_33)), l_48[3])) != g_105.f0), 11)), p_33))))) < 0xE7BA114AL) < 0xE4L) , p_37);
        }
        else
        { 
            int64_t l_147[4][1][5] = {{{0xFCDAD931553874B7LL,0x460A3BB4AA2B9E0ALL,0x1A7C047C511B62D1LL,0xFCDAD931553874B7LL,0x1A7C047C511B62D1LL}},{{0xFCDAD931553874B7LL,0xFCDAD931553874B7LL,1L,0x66A91BF880E97096LL,0x1A44FB7190DC9CCBLL}},{{0L,0x1A44FB7190DC9CCBLL,0x1A7C047C511B62D1LL,0x1A7C047C511B62D1LL,0x1A44FB7190DC9CCBLL}},{{0x1A44FB7190DC9CCBLL,0x460A3BB4AA2B9E0ALL,0L,0x1A44FB7190DC9CCBLL,0x1A7C047C511B62D1LL}}};
            int i, j, k;
            for (l_58 = 0; (l_58 >= 53); l_58 = safe_add_func_int64_t_s_s(l_58, 6))
            { 
                g_23 &= ((safe_rshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s((safe_sub_func_int32_t_s_s(g_14[0][2][0], (p_33 || g_97))), ((safe_sub_func_int64_t_s_s(p_33, 1L)) && g_96))), 3)) || p_37);
                g_23 ^= (safe_sub_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u((((p_37 && ((safe_div_func_uint64_t_u_u(0xCD76EB741D22127DLL, p_34)) <= (l_71[1][0][2] || 0x993CL))) ^ 0x2EE5L) | g_22[3][2][0]), 2)), l_72));
                g_146 = g_145;
            }
            l_147[1][0][0] |= p_33;
        }
    }
    for (p_35 = 0; p_35 < 1; p_35 += 1)
    {
        l_46[p_35] = (-5L);
    }
    return g_23;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_12, "g_12", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_13[i], "g_13[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_14[i][j][k], "g_14[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_15, "g_15", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_18[i], "g_18[i]", print_hash_value);

    }
    transparent_crc(g_19, "g_19", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_20[i], "g_20[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_21[i], "g_21[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_22[i][j][k], "g_22[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_26, "g_26", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_101[i][j].f0, "g_101[i][j].f0", print_hash_value);
            transparent_crc(g_101[i][j].f1, "g_101[i][j].f1", print_hash_value);
            transparent_crc(g_101[i][j].f2.f0, "g_101[i][j].f2.f0", print_hash_value);
            transparent_crc(g_101[i][j].f2.f1, "g_101[i][j].f2.f1", print_hash_value);
            transparent_crc(g_101[i][j].f2.f2, "g_101[i][j].f2.f2", print_hash_value);

        }
    }
    transparent_crc(g_105.f0, "g_105.f0", print_hash_value);
    transparent_crc(g_105.f1, "g_105.f1", print_hash_value);
    transparent_crc(g_112.f0.f0, "g_112.f0.f0", print_hash_value);
    transparent_crc(g_112.f0.f1, "g_112.f0.f1", print_hash_value);
    transparent_crc(g_112.f0.f2, "g_112.f0.f2", print_hash_value);
    transparent_crc(g_113.f0.f0, "g_113.f0.f0", print_hash_value);
    transparent_crc(g_113.f0.f1, "g_113.f0.f1", print_hash_value);
    transparent_crc(g_113.f0.f2, "g_113.f0.f2", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_114[i].f0.f0, "g_114[i].f0.f0", print_hash_value);
        transparent_crc(g_114[i].f0.f1, "g_114[i].f0.f1", print_hash_value);
        transparent_crc(g_114[i].f0.f2, "g_114[i].f0.f2", print_hash_value);

    }
    transparent_crc(g_145.f0, "g_145.f0", print_hash_value);
    transparent_crc(g_145.f1, "g_145.f1", print_hash_value);
    transparent_crc(g_145.f2, "g_145.f2", print_hash_value);
    transparent_crc(g_146.f0, "g_146.f0", print_hash_value);
    transparent_crc(g_146.f1, "g_146.f1", print_hash_value);
    transparent_crc(g_146.f2, "g_146.f2", print_hash_value);
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_160.f0, "g_160.f0", print_hash_value);
    transparent_crc(g_160.f1, "g_160.f1", print_hash_value);
    transparent_crc(g_160.f2.f0, "g_160.f2.f0", print_hash_value);
    transparent_crc(g_160.f2.f1, "g_160.f2.f1", print_hash_value);
    transparent_crc(g_160.f2.f2, "g_160.f2.f2", print_hash_value);
    transparent_crc(g_193, "g_193", print_hash_value);
    transparent_crc(g_208.f0, "g_208.f0", print_hash_value);
    transparent_crc(g_208.f1, "g_208.f1", print_hash_value);
    transparent_crc(g_208.f2, "g_208.f2", print_hash_value);
    transparent_crc(g_208.f3, "g_208.f3", print_hash_value);
    transparent_crc(g_208.f4, "g_208.f4", print_hash_value);
    transparent_crc(g_208.f5, "g_208.f5", print_hash_value);
    transparent_crc(g_209.f0, "g_209.f0", print_hash_value);
    transparent_crc(g_209.f1, "g_209.f1", print_hash_value);
    transparent_crc(g_209.f2, "g_209.f2", print_hash_value);
    transparent_crc(g_209.f3, "g_209.f3", print_hash_value);
    transparent_crc(g_209.f4, "g_209.f4", print_hash_value);
    transparent_crc(g_209.f5, "g_209.f5", print_hash_value);
    transparent_crc(g_231.f0, "g_231.f0", print_hash_value);
    transparent_crc(g_231.f1, "g_231.f1", print_hash_value);
    transparent_crc(g_231.f2.f0, "g_231.f2.f0", print_hash_value);
    transparent_crc(g_231.f2.f1, "g_231.f2.f1", print_hash_value);
    transparent_crc(g_231.f2.f2, "g_231.f2.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_265[i], "g_265[i]", print_hash_value);

    }
    transparent_crc(g_273.f0.f0, "g_273.f0.f0", print_hash_value);
    transparent_crc(g_273.f0.f1, "g_273.f0.f1", print_hash_value);
    transparent_crc(g_273.f0.f2, "g_273.f0.f2", print_hash_value);
    transparent_crc(g_273.f0.f3, "g_273.f0.f3", print_hash_value);
    transparent_crc(g_273.f0.f4, "g_273.f0.f4", print_hash_value);
    transparent_crc(g_273.f0.f5, "g_273.f0.f5", print_hash_value);
    transparent_crc(g_273.f1, "g_273.f1", print_hash_value);
    transparent_crc(g_273.f2, "g_273.f2", print_hash_value);
    transparent_crc(g_273.f3, "g_273.f3", print_hash_value);
    transparent_crc(g_273.f4.f0, "g_273.f4.f0", print_hash_value);
    transparent_crc(g_273.f4.f1, "g_273.f4.f1", print_hash_value);
    transparent_crc(g_273.f4.f2, "g_273.f4.f2", print_hash_value);
    transparent_crc(g_273.f5.f0, "g_273.f5.f0", print_hash_value);
    transparent_crc(g_273.f5.f1, "g_273.f5.f1", print_hash_value);
    transparent_crc(g_273.f5.f2, "g_273.f5.f2", print_hash_value);
    transparent_crc(g_273.f5.f3, "g_273.f5.f3", print_hash_value);
    transparent_crc(g_273.f5.f4, "g_273.f5.f4", print_hash_value);
    transparent_crc(g_273.f5.f5, "g_273.f5.f5", print_hash_value);
    transparent_crc(g_287, "g_287", print_hash_value);
    transparent_crc(g_314.f0, "g_314.f0", print_hash_value);
    transparent_crc(g_314.f1, "g_314.f1", print_hash_value);
    transparent_crc(g_314.f2.f0, "g_314.f2.f0", print_hash_value);
    transparent_crc(g_314.f2.f1, "g_314.f2.f1", print_hash_value);
    transparent_crc(g_314.f2.f2, "g_314.f2.f2", print_hash_value);
    transparent_crc(g_315.f0, "g_315.f0", print_hash_value);
    transparent_crc(g_315.f1, "g_315.f1", print_hash_value);
    transparent_crc(g_315.f2.f0, "g_315.f2.f0", print_hash_value);
    transparent_crc(g_315.f2.f1, "g_315.f2.f1", print_hash_value);
    transparent_crc(g_315.f2.f2, "g_315.f2.f2", print_hash_value);
    transparent_crc(g_316.f0, "g_316.f0", print_hash_value);
    transparent_crc(g_316.f1, "g_316.f1", print_hash_value);
    transparent_crc(g_316.f2, "g_316.f2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_317[i][j].f0, "g_317[i][j].f0", print_hash_value);
            transparent_crc(g_317[i][j].f1, "g_317[i][j].f1", print_hash_value);
            transparent_crc(g_317[i][j].f2, "g_317[i][j].f2", print_hash_value);
            transparent_crc(g_317[i][j].f3, "g_317[i][j].f3", print_hash_value);
            transparent_crc(g_317[i][j].f4, "g_317[i][j].f4", print_hash_value);
            transparent_crc(g_317[i][j].f5, "g_317[i][j].f5", print_hash_value);

        }
    }
    transparent_crc(g_340, "g_340", print_hash_value);
    transparent_crc(g_345.f0, "g_345.f0", print_hash_value);
    transparent_crc(g_363.f0, "g_363.f0", print_hash_value);
    transparent_crc(g_363.f1, "g_363.f1", print_hash_value);
    transparent_crc(g_363.f2.f0, "g_363.f2.f0", print_hash_value);
    transparent_crc(g_363.f2.f1, "g_363.f2.f1", print_hash_value);
    transparent_crc(g_363.f2.f2, "g_363.f2.f2", print_hash_value);
    transparent_crc(g_370, "g_370", print_hash_value);
    transparent_crc(g_371.f0, "g_371.f0", print_hash_value);
    transparent_crc(g_371.f1, "g_371.f1", print_hash_value);
    transparent_crc(g_371.f2, "g_371.f2", print_hash_value);
    transparent_crc(g_371.f3, "g_371.f3", print_hash_value);
    transparent_crc(g_371.f4, "g_371.f4", print_hash_value);
    transparent_crc(g_371.f5, "g_371.f5", print_hash_value);
    transparent_crc(g_372.f0, "g_372.f0", print_hash_value);
    transparent_crc(g_372.f1, "g_372.f1", print_hash_value);
    transparent_crc(g_372.f2, "g_372.f2", print_hash_value);
    transparent_crc(g_372.f3, "g_372.f3", print_hash_value);
    transparent_crc(g_372.f4, "g_372.f4", print_hash_value);
    transparent_crc(g_372.f5, "g_372.f5", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_378[i][j].f0, "g_378[i][j].f0", print_hash_value);
            transparent_crc(g_378[i][j].f1, "g_378[i][j].f1", print_hash_value);
            transparent_crc(g_378[i][j].f2.f0, "g_378[i][j].f2.f0", print_hash_value);
            transparent_crc(g_378[i][j].f2.f1, "g_378[i][j].f2.f1", print_hash_value);
            transparent_crc(g_378[i][j].f2.f2, "g_378[i][j].f2.f2", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
