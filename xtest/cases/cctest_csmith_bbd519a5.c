// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_bbd519a5.c --- cctest case csmith_bbd519a5 (csmith seed 3151305125)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x20fc7abd */
/* @exp_ticks 0x30d4 */
/* @sim_err 5300 */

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

// Options:   -s 3151305125 -o /tmp/csmith_gen_lilhd6a0/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   uint64_t  f0;
   int8_t * f1;
   int8_t * f2;
};

union U1 {
   volatile uint32_t  f0;
};


static int16_t g_8 = (-1L);
static int8_t g_11 = (-1L);
static int32_t g_36 = 2L;
static uint8_t g_51[6] = {0x74L,0x6DL,0x74L,0x74L,0x6DL,0x74L};
static uint8_t g_54 = 0xABL;
static int64_t g_56 = 0x6A687E91C17854C3LL;
static int32_t g_58 = 0xADBEFC71L;
static volatile uint64_t g_63 = 18446744073709551615UL;
static union U1 g_80[1] = {{0xC4FBB7F4L}};
static uint16_t g_99 = 0x302AL;
static int32_t g_102 = 8L;
static int32_t *g_101 = &g_102;
static int32_t ** volatile g_100[3] = {&g_101,&g_101,&g_101};
static int32_t ** volatile g_103 = &g_101;
static uint64_t g_109 = 18446744073709551615UL;
static volatile union U1 g_113 = {0x7D2F7276L};
static const int8_t g_116 = 0x25L;
static int8_t *g_155 = &g_11;
static int8_t * const *g_154 = &g_155;
static uint32_t g_206 = 1UL;
static int8_t g_216 = 0x61L;
static union U1 g_229[6] = {{0x58BC3E6DL},{0x58BC3E6DL},{0x58BC3E6DL},{0x58BC3E6DL},{0x58BC3E6DL},{0x58BC3E6DL}};
static const union U1 g_239 = {0x45D5CCFCL};
static union U0 g_242 = {0x26B115645DE02A35LL};
static union U1 ** volatile g_300 = (void*)0;
static union U0 g_326 = {18446744073709551613UL};
static const volatile union U1 g_334[3][1][5] = {{{{5UL},{5UL},{0x805C1457L},{5UL},{5UL}}},{{{0xA3FC1005L},{0UL},{0xA3FC1005L},{0xA3FC1005L},{0UL}}},{{{5UL},{18446744073709551615UL},{18446744073709551615UL},{5UL},{18446744073709551615UL}}}};
static uint8_t *g_347 = &g_51[2];
static uint8_t **g_346[4][3] = {{&g_347,&g_347,(void*)0},{&g_347,&g_347,(void*)0},{&g_347,&g_347,(void*)0},{&g_347,&g_347,(void*)0}};
static uint16_t g_402 = 0x570AL;
static int16_t g_403[4] = {(-4L),(-4L),(-4L),(-4L)};
static volatile union U1 g_505 = {8UL};
static const volatile union U1 g_563 = {9UL};
static union U0 *g_568 = &g_242;
static union U0 **g_567 = &g_568;
static uint32_t g_584 = 1UL;
static const union U0 g_607 = {0UL};
static const union U0 *g_606[2][3] = {{&g_607,&g_607,&g_607},{&g_607,&g_607,&g_607}};
static const union U0 **g_605 = &g_606[0][1];
static union U1 g_630 = {18446744073709551615UL};
static int64_t **g_673 = (void*)0;
static int64_t ***g_672 = &g_673;
static volatile union U1 g_738 = {18446744073709551613UL};
static volatile union U1 *g_737 = &g_738;
static volatile union U1 * volatile *g_736[4] = {&g_737,&g_737,&g_737,&g_737};
static union U0 g_748 = {0UL};
static const uint32_t g_766 = 0xA87AE7F1L;
static int32_t * volatile g_778 = &g_58;
static int8_t **g_817 = &g_155;
static int8_t *** volatile g_816 = &g_817;
static int32_t ** volatile g_859 = &g_101;
static int32_t g_865 = (-3L);
static int32_t * volatile g_864 = &g_865;
static int32_t ** const  volatile g_885 = &g_101;
static union U1 *g_895[7] = {&g_630,&g_630,&g_630,&g_630,&g_630,&g_630,&g_630};
static union U1 **g_894 = &g_895[4];
static union U0 ***g_931 = &g_567;
static const union U0 ****g_998 = (void*)0;
static int64_t g_1059[2] = {0L,0L};
static int32_t g_1082 = 1L;
static union U1 *g_1132 = &g_80[0];
static volatile uint32_t * volatile * volatile * volatile *g_1138 = (void*)0;
static int32_t ** volatile g_1140 = &g_101;
static int32_t ** volatile g_1141[5][4] = {{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}};
static const volatile union U1 g_1154[3][3] = {{{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}},{{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}},{{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}}};
static uint16_t g_1194 = 0xF8F7L;
static int32_t ** volatile g_1203 = &g_101;
static int32_t ** volatile g_1223 = &g_101;
static int64_t *g_1240 = &g_1059[1];
static int64_t ** const g_1239[1] = {&g_1240};
static int64_t ** const *g_1238[4][4][4] = {{{&g_1239[0],(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_1239[0],&g_1239[0]},{(void*)0,&g_1239[0],(void*)0,&g_1239[0]},{(void*)0,&g_1239[0],&g_1239[0],&g_1239[0]}},{{(void*)0,(void*)0,&g_1239[0],&g_1239[0]},{&g_1239[0],&g_1239[0],&g_1239[0],&g_1239[0]},{(void*)0,&g_1239[0],&g_1239[0],(void*)0},{(void*)0,&g_1239[0],(void*)0,(void*)0}},{{(void*)0,(void*)0,&g_1239[0],&g_1239[0]},{(void*)0,&g_1239[0],(void*)0,&g_1239[0]},{&g_1239[0],(void*)0,(void*)0,(void*)0},{&g_1239[0],&g_1239[0],&g_1239[0],(void*)0}},{{&g_1239[0],&g_1239[0],&g_1239[0],&g_1239[0]},{&g_1239[0],&g_1239[0],&g_1239[0],&g_1239[0]},{&g_1239[0],(void*)0,&g_1239[0],&g_1239[0]},{&g_1239[0],&g_1239[0],&g_1239[0],&g_1239[0]}}};
static int64_t ** const **g_1237 = &g_1238[0][2][2];
static volatile int32_t g_1266[6][4] = {{0x6B079CCBL,0L,1L,1L},{(-1L),(-1L),0x6B079CCBL,1L},{0xA1FDA129L,0L,0xA1FDA129L,0x6B079CCBL},{0xA1FDA129L,0x6B079CCBL,0x6B079CCBL,0xA1FDA129L},{(-1L),0x6B079CCBL,1L,0x6B079CCBL},{0x6B079CCBL,0L,1L,1L}};
static int32_t ** volatile g_1276 = &g_101;
static uint64_t g_1317 = 1UL;
static volatile union U1 g_1348 = {1UL};
static int16_t g_1350 = 0x6821L;
static const int8_t g_1361 = (-10L);
static int32_t ** volatile g_1385 = &g_101;
static int32_t ** volatile g_1436 = &g_101;
static int16_t g_1449 = 1L;
static union U1 g_1464 = {18446744073709551615UL};
static uint32_t *g_1539[4] = {&g_584,&g_584,&g_584,&g_584};
static uint32_t **g_1538 = &g_1539[1];
static uint32_t ***g_1537 = &g_1538;
static union U1 g_1592 = {18446744073709551615UL};
static int32_t * volatile * volatile *g_1605 = (void*)0;
static int32_t ** volatile g_1610 = &g_101;
static volatile union U1 g_1611 = {3UL};
static int32_t ** const  volatile g_1665 = &g_101;
static uint32_t g_1686 = 0x14DDECD9L;
static int32_t ** volatile g_1835 = &g_101;
static int32_t ***** volatile g_1879[1] = {(void*)0};
static int32_t **g_1883[1] = {(void*)0};
static int32_t ***g_1882 = &g_1883[0];
static int32_t ****g_1881 = &g_1882;
static int32_t ***** const  volatile g_1880 = &g_1881;
static int8_t g_1939 = (-6L);
static int32_t g_2104 = 0x089AE845L;
static union U1 g_2219 = {0UL};
static volatile int8_t *g_2253 = (void*)0;
static volatile int8_t * const *g_2252[7][7] = {{(void*)0,(void*)0,&g_2253,&g_2253,(void*)0,(void*)0,(void*)0},{&g_2253,(void*)0,(void*)0,&g_2253,&g_2253,&g_2253,(void*)0},{(void*)0,(void*)0,(void*)0,&g_2253,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_2253,(void*)0,(void*)0,&g_2253,(void*)0,&g_2253},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,&g_2253,(void*)0}};
static volatile int8_t * const **g_2251 = &g_2252[1][3];
static volatile int8_t * const ** const  volatile *g_2250 = &g_2251;
static int32_t g_2340 = 0L;
static int32_t * volatile g_2339 = &g_2340;
static volatile union U1 g_2341 = {0x793AD1ACL};
static int16_t *** volatile g_2344 = (void*)0;
static uint64_t g_2356 = 18446744073709551615UL;
static int16_t *g_2392 = &g_403[1];
static int16_t ** volatile g_2391[4] = {&g_2392,&g_2392,&g_2392,&g_2392};
static uint32_t **g_2411 = &g_1539[2];
static int32_t ** volatile g_2559 = &g_101;
static const volatile int32_t g_2653 = 0xEAFF3A25L;
static int8_t g_2662 = 0xDBL;
static int32_t g_2698 = (-4L);
static uint16_t *g_2758 = &g_402;
static uint16_t ** volatile g_2757[2][3] = {{&g_2758,&g_2758,&g_2758},{(void*)0,(void*)0,(void*)0}};
static int32_t ** volatile g_2783 = &g_101;
static int32_t * const ****g_2799 = (void*)0;
static volatile union U1 g_2812[2] = {{0UL},{0UL}};
static int32_t * volatile g_2843 = (void*)0;
static int32_t * volatile g_2844 = (void*)0;
static union U1 g_2920[5] = {{0xD86A075CL},{0xD86A075CL},{0xD86A075CL},{0xD86A075CL},{0xD86A075CL}};
static int16_t g_2980 = 0x6C80L;
static int16_t * const g_2979 = &g_2980;
static int16_t * const *g_2978 = &g_2979;
static union U1 g_2986 = {0x6BF491AAL};
static const union U1 g_3044 = {0xE1520708L};
static union U1 g_3059 = {18446744073709551607UL};
static const volatile union U1 g_3060 = {0x688C9492L};
static int32_t ** volatile g_3147 = &g_101;
static const int64_t g_3204 = 0x62E2526D13B7E213LL;
static int32_t g_3208[1] = {0L};
static uint16_t * const *g_3254 = (void*)0;
static uint16_t * const **g_3253 = &g_3254;
static uint16_t * const ***g_3252[6][4] = {{&g_3253,&g_3253,&g_3253,&g_3253},{&g_3253,&g_3253,&g_3253,&g_3253},{&g_3253,&g_3253,&g_3253,&g_3253},{&g_3253,&g_3253,&g_3253,&g_3253},{&g_3253,&g_3253,&g_3253,&g_3253},{&g_3253,&g_3253,&g_3253,&g_3253}};
static int32_t g_3269 = (-2L);
static int32_t ** volatile g_3270 = &g_101;
static union U0 * const ***g_3281 = (void*)0;
static union U0 * const **** const  volatile g_3280 = &g_3281;
static uint16_t g_3359[7][7][2] = {{{0xA87CL,0x5B32L},{4UL,0UL},{0x8FDCL,6UL},{6UL,1UL},{65535UL,65535UL},{65535UL,6UL},{0UL,0x0E00L}},{{4UL,0xF26DL},{0xB640L,3UL},{65535UL,0xB640L},{0UL,0UL},{65529UL,0xA87CL},{65535UL,0UL},{0xA87CL,0xF26DL}},{{1UL,0UL},{0UL,65535UL},{6UL,65535UL},{0x851AL,65535UL},{6UL,65535UL},{0UL,0UL},{1UL,0xF26DL}},{{0xA87CL,0UL},{65535UL,0xA87CL},{65529UL,0UL},{0UL,0xB640L},{65535UL,3UL},{0xB640L,0xF26DL},{4UL,0x0E00L}},{{0UL,6UL},{65535UL,65535UL},{65535UL,1UL},{6UL,6UL},{0x8FDCL,0UL},{4UL,0x5B32L},{0xA87CL,3UL}},{{1UL,0xA87CL},{0UL,65532UL},{0UL,0xA87CL},{1UL,3UL},{0xA87CL,0x5B32L},{4UL,0UL},{0x8FDCL,6UL}},{{6UL,1UL},{65535UL,65535UL},{65535UL,6UL},{0UL,0x0E00L},{4UL,0xF26DL},{0xB640L,3UL},{65535UL,0xB640L}}};
static int16_t * const **g_3366 = (void*)0;
static int16_t * const ***g_3365[3] = {&g_3366,&g_3366,&g_3366};
static int16_t * const **** volatile g_3364 = &g_3365[2];
static const int32_t ** volatile g_3371 = (void*)0;
static volatile int16_t g_3380 = (-6L);
static union U0 g_3393 = {0x13AEFBCAA4B441ADLL};
static uint8_t g_3435 = 0UL;
static const int16_t g_3567 = 0x5A8DL;
static volatile uint8_t g_3575 = 0xA4L;
static const volatile uint8_t *g_3574 = &g_3575;
static const volatile uint8_t ** const  volatile g_3573 = &g_3574;
static uint8_t g_3612 = 255UL;
static union U1 g_3689 = {0x060E6EEBL};
static int8_t ***g_3701 = &g_817;
static int8_t **** volatile g_3700[4] = {&g_3701,&g_3701,&g_3701,&g_3701};
static union U1 g_3763 = {0x944F1ACEL};
static int64_t g_3877 = 1L;
static int64_t g_3880 = 0x2E2108BF921CF169LL;
static int64_t g_3881 = 0xC46BBD6964F0397DLL;
static int64_t g_3882[4][1] = {{0x811EDE0552983F46LL},{(-8L)},{0x811EDE0552983F46LL},{(-8L)}};
static int64_t g_3883 = 0x8B909D14660A246ALL;
static volatile union U1 g_3909[6] = {{3UL},{8UL},{3UL},{3UL},{8UL},{3UL}};
static uint8_t ***g_3918 = &g_346[2][2];
static volatile uint32_t g_3951 = 4294967288UL;
static int8_t g_3953 = 7L;
static int32_t * volatile * volatile g_3960 = (void*)0;
static int32_t * volatile * volatile * volatile g_3959 = &g_3960;
static int16_t g_3974 = (-1L);
static const int32_t g_3988[7] = {0x2CC58D9CL,0x2CC58D9CL,0x2CC58D9CL,0x2CC58D9CL,0x2CC58D9CL,0x2CC58D9CL,0x2CC58D9CL};
static const int32_t **g_3990 = (void*)0;
static const int32_t ***g_3989 = &g_3990;
static int32_t * volatile g_4005[7][5] = {{&g_1082,&g_3269,&g_1082,&g_3269,&g_1082},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_1082,&g_3269,&g_1082,&g_3269,&g_1082},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_1082,&g_3269,&g_1082,&g_3269,&g_1082},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_1082,&g_3269,&g_1082,&g_3269,&g_1082}};
static uint8_t g_4006 = 0xEDL;
static uint32_t g_4032 = 0x92DE4012L;
static int32_t * volatile g_4044 = (void*)0;
static int32_t * volatile g_4061 = &g_3208[0];
static volatile uint64_t g_4125[3][2] = {{0xF999E116CDF123D9LL,0xF999E116CDF123D9LL},{0xF999E116CDF123D9LL,0xF999E116CDF123D9LL},{0xF999E116CDF123D9LL,0xF999E116CDF123D9LL}};
static union U1 g_4141[6] = {{0x54A438EDL},{0x54A438EDL},{0x54A438EDL},{0x54A438EDL},{0x54A438EDL},{0x54A438EDL}};
static volatile int32_t g_4168 = 0xB339C175L;
static volatile int32_t * volatile g_4167[3][7][3] = {{{&g_4168,&g_4168,(void*)0},{&g_4168,&g_4168,&g_4168},{&g_4168,&g_4168,&g_4168},{&g_4168,&g_4168,&g_4168},{(void*)0,&g_4168,&g_4168},{&g_4168,&g_4168,&g_4168},{&g_4168,(void*)0,(void*)0}},{{&g_4168,&g_4168,&g_4168},{(void*)0,&g_4168,&g_4168},{&g_4168,&g_4168,&g_4168},{&g_4168,(void*)0,&g_4168},{&g_4168,&g_4168,&g_4168},{&g_4168,&g_4168,&g_4168},{&g_4168,&g_4168,&g_4168}},{{&g_4168,&g_4168,(void*)0},{&g_4168,&g_4168,&g_4168},{&g_4168,&g_4168,&g_4168},{&g_4168,&g_4168,&g_4168},{(void*)0,&g_4168,&g_4168},{&g_4168,&g_4168,&g_4168},{&g_4168,(void*)0,(void*)0}}};
static volatile int32_t * volatile * volatile g_4169 = &g_4167[2][3][0];
static const int32_t *****g_4201 = (void*)0;
static union U1 g_4256 = {2UL};
static int32_t g_4259 = (-1L);
static volatile uint64_t g_4306[2] = {0x58A695F39F911293LL,0x58A695F39F911293LL};
static uint32_t ****g_4325 = &g_1537;
static int16_t g_4349 = 3L;
static const volatile union U1 g_4397 = {1UL};
static volatile union U1 g_4408 = {1UL};
static const union U1 g_4414 = {1UL};
static union U1 g_4419 = {18446744073709551612UL};
static int16_t **g_4449 = &g_2392;
static int16_t ***g_4448[4] = {&g_4449,&g_4449,&g_4449,&g_4449};
static int32_t *****g_4457 = &g_1881;
static uint16_t g_4466 = 1UL;
static const volatile union U1 g_4482 = {0x5BA80B38L};
static union U1 **g_4499 = &g_1132;
static union U1 ** volatile *g_4548 = &g_300;
static union U1 ** volatile * volatile *g_4547 = &g_4548;
static union U1 ** volatile * volatile ** volatile g_4549[5][5] = {{&g_4547,&g_4547,&g_4547,&g_4547,&g_4547},{&g_4547,&g_4547,&g_4547,&g_4547,&g_4547},{&g_4547,&g_4547,&g_4547,&g_4547,&g_4547},{&g_4547,&g_4547,&g_4547,&g_4547,&g_4547},{&g_4547,&g_4547,&g_4547,&g_4547,&g_4547}};
static volatile uint8_t g_4578 = 0x7CL;
static volatile union U1 g_4579[3][1][5] = {{{{18446744073709551612UL},{18446744073709551612UL},{18446744073709551612UL},{18446744073709551612UL},{18446744073709551612UL}}},{{{0xA65E9689L},{1UL},{0xA65E9689L},{1UL},{0xA65E9689L}}},{{{18446744073709551612UL},{18446744073709551612UL},{18446744073709551612UL},{18446744073709551612UL},{18446744073709551612UL}}}};
static volatile uint64_t g_4673[6][7] = {{18446744073709551612UL,0xEEA79CDB673B3454LL,0UL,0xEEA79CDB673B3454LL,18446744073709551612UL,0x596C84EBD323E343LL,18446744073709551612UL},{0UL,0xCF69D18B01A108D6LL,0xCF69D18B01A108D6LL,0UL,0xCF69D18B01A108D6LL,0xCF69D18B01A108D6LL,0UL},{0x00D05015EE5588E2LL,0xEEA79CDB673B3454LL,0x00D05015EE5588E2LL,0x72574D5922BE139ELL,18446744073709551612UL,0x72574D5922BE139ELL,0x00D05015EE5588E2LL},{0UL,0UL,1UL,0UL,0UL,1UL,0UL},{18446744073709551612UL,0x72574D5922BE139ELL,0x00D05015EE5588E2LL,0xEEA79CDB673B3454LL,0x00D05015EE5588E2LL,0x72574D5922BE139ELL,18446744073709551612UL},{0xCF69D18B01A108D6LL,0UL,0xCF69D18B01A108D6LL,0xCF69D18B01A108D6LL,0UL,0xCF69D18B01A108D6LL,0xCF69D18B01A108D6LL}};
static int32_t *g_4779 = (void*)0;
static int32_t **g_4778 = &g_4779;
static union U1 g_4788 = {0UL};
static union U1 g_4801 = {0xFBBA5198L};
static volatile int32_t g_4826 = 0L;
static volatile int64_t g_4833 = (-3L);
static volatile uint8_t g_4851 = 0x78L;



static const union U0  func_1(void);
static int32_t * func_2(int8_t * p_3);
static int8_t * func_4(int16_t  p_5, int8_t  p_6, int8_t * p_7);
static union U0  func_12(int32_t * p_13, int32_t  p_14, int8_t  p_15, uint64_t  p_16);
static int32_t * func_17(int32_t * p_18, int64_t  p_19, int32_t  p_20, const int8_t * p_21, const int8_t * p_22);
static int32_t * func_23(uint32_t  p_24, uint64_t  p_25, int32_t  p_26, int32_t * p_27, uint64_t  p_28);
static uint64_t  func_37(int64_t  p_38, const uint8_t  p_39, int32_t * p_40, const uint32_t  p_41);
static int64_t  func_42(int64_t  p_43, int32_t * p_44, int32_t * p_45, int32_t * p_46, int32_t * p_47);




static const union U0  func_1(void)
{ 
    uint32_t l_9[4][7] = {{6UL,6UL,0x6BD085C9L,6UL,6UL,0x6BD085C9L,6UL},{6UL,9UL,9UL,6UL,9UL,9UL,6UL},{9UL,6UL,9UL,0x6BD085C9L,9UL,0x6BD085C9L,0x6BD085C9L},{9UL,9UL,6UL,9UL,9UL,6UL,9UL}};
    int8_t *l_10 = &g_11;
    int32_t *l_3919 = (void*)0;
    int32_t *l_3930 = &g_2340;
    int32_t l_3958 = 1L;
    const int32_t *l_3987[5][4] = {{&g_3988[6],&g_3988[6],&g_3988[6],&g_3988[0]},{&g_3988[6],&g_3988[6],&g_3988[6],&g_3988[6]},{&g_3988[6],&g_3988[6],&g_3988[6],&g_3988[6]},{&g_3988[6],&g_3988[6],&g_3988[0],&g_3988[6]},{&g_3988[6],&g_3988[6],&g_3988[0],&g_3988[0]}};
    const int32_t **l_3986 = &l_3987[2][1];
    const int32_t ***l_3985 = &l_3986;
    int32_t ***l_3995 = &g_1883[0];
    int32_t l_4045 = 0x01D6D530L;
    union U0 l_4083 = {18446744073709551608UL};
    int32_t l_4098 = 1L;
    int32_t l_4099 = (-10L);
    int32_t l_4101[3];
    uint8_t l_4106 = 0x30L;
    int64_t l_4264 = 3L;
    int32_t l_4294 = 0L;
    union U0 * const ****l_4373 = &g_3281;
    int32_t l_4462 = (-6L);
    uint32_t l_4477 = 1UL;
    int32_t l_4484[1][4][4] = {{{0x38F51712L,0x38F51712L,8L,0x7CE96EA6L},{0x90AD7A22L,1L,0x90AD7A22L,8L},{0x90AD7A22L,8L,8L,0x90AD7A22L},{0x38F51712L,8L,0x7CE96EA6L,8L}}};
    int8_t l_4505 = 0x67L;
    int32_t l_4533 = 0x3FE851ECL;
    uint64_t l_4543 = 0xE07AF9B48C282412LL;
    int32_t l_4646 = (-1L);
    uint16_t *l_4664 = (void*)0;
    uint64_t l_4669 = 0xC2DD6A5F113441DDLL;
    const union U0 l_4675 = {7UL};
    uint32_t l_4755 = 18446744073709551615UL;
    int32_t *l_4774 = (void*)0;
    int32_t **l_4773 = &l_4774;
    uint64_t l_4777 = 0x69656A59FE014B08LL;
    uint16_t l_4806[2][5][3] = {{{0xEC34L,65532UL,65532UL},{0xEC34L,65532UL,65532UL},{0xEC34L,65532UL,65532UL},{0xEC34L,65532UL,65532UL},{0xEC34L,65532UL,65532UL}},{{0xEC34L,65532UL,65532UL},{0xEC34L,65532UL,65532UL},{0xEC34L,65532UL,65532UL},{0xEC34L,65532UL,65532UL},{0xEC34L,65532UL,65532UL}}};
    const int64_t *l_4812 = &g_56;
    const int64_t **l_4811 = &l_4812;
    const int64_t ***l_4810 = &l_4811;
    const int64_t ****l_4809 = &l_4810;
    uint32_t l_4827[1][7] = {{4UL,4UL,4UL,4UL,4UL,4UL,4UL}};
    uint16_t l_4847 = 0UL;
    uint32_t l_4891 = 0x3FFAFAFBL;
    uint16_t l_4897[2][5];
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_4101[i] = 0xC870AE98L;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
            l_4897[i][j] = 2UL;
    }
    return (**g_605);
}



static int32_t * func_2(int8_t * p_3)
{ 
    uint16_t *l_3872 = &g_3359[6][2][1];
    int64_t * const l_3879[2][6] = {{&g_3880,&g_3880,&g_3880,&g_3880,&g_3880,&g_3880},{&g_3880,&g_3880,&g_3880,&g_3880,&g_3880,&g_3880}};
    int64_t * const *l_3878 = &l_3879[1][4];
    int32_t l_3885 = (-9L);
    int32_t l_3910 = 7L;
    int32_t l_3914 = 1L;
    int32_t l_3915 = (-1L);
    int32_t *l_3916 = &g_1082;
    uint8_t ***l_3917 = &g_346[3][1];
    int i, j;
    for (g_3612 = 0; (g_3612 <= 3); g_3612 += 1)
    { 
        union U0 l_3870 = {18446744073709551615UL};
        union U0 *l_3871 = &g_326;
        int64_t * const l_3876 = &g_3877;
        int64_t * const *l_3875 = &l_3876;
        int64_t * const **l_3874[7];
        uint64_t l_3884 = 0x567DD6464E581288LL;
        int16_t l_3886 = 0x8E05L;
        int32_t *l_3887 = (void*)0;
        int32_t *l_3888 = &g_3208[0];
        uint64_t *l_3889 = &g_748.f0;
        uint8_t *l_3911 = &g_3435;
        int32_t l_3912[2][4][3] = {{{0xFFA33D65L,0xDBD4B9B9L,0x4A2569D8L},{0xFFA33D65L,9L,0x0D32C154L},{0xFFA33D65L,0x5FD4F52DL,0xFFA33D65L},{0xFFA33D65L,0xDBD4B9B9L,0x4A2569D8L}},{{0xFFA33D65L,9L,0x0D32C154L},{0xFFA33D65L,0x5FD4F52DL,0xFFA33D65L},{0xFFA33D65L,0xDBD4B9B9L,0x4A2569D8L},{0xFFA33D65L,9L,0x0D32C154L}}};
        uint64_t *l_3913[4];
        int i, j, k;
        for (i = 0; i < 7; i++)
            l_3874[i] = &l_3875;
        for (i = 0; i < 4; i++)
            l_3913[i] = (void*)0;
        (*l_3888) |= ((safe_lshift_func_int16_t_s_u(((g_403[g_3612] = (safe_rshift_func_uint8_t_u_s((safe_lshift_func_uint8_t_u_s(((*g_347) = g_403[g_3612]), 1)), 4))) || ((*l_3872) = ((safe_div_func_int8_t_s_s((safe_rshift_func_int8_t_s_u(((+(((g_403[g_3612] = (safe_mul_func_int8_t_s_s((((((*g_1240) ^= (safe_mul_func_int8_t_s_s(g_403[g_3612], (**g_3573)))) >= ((safe_lshift_func_int8_t_s_s((((*l_3871) = l_3870) , (((void*)0 != l_3872) > (!(((l_3878 = (*g_672)) == &l_3879[1][4]) == l_3884)))), l_3885)) <= g_403[g_3612])) < g_11) <= l_3885), 0x31L))) & (-1L)) < l_3870.f0)) || 9L), l_3886)), (*g_155))) , g_403[g_3612]))), 1)) && l_3885);
        l_3916 = (*g_1276);
        return (*g_1203);
    }
    g_3918 = l_3917;
    (*l_3916) |= 1L;
    return (*g_1276);
}



static int8_t * func_4(int16_t  p_5, int8_t  p_6, int8_t * p_7)
{ 
    uint32_t l_31[4];
    int32_t *l_35 = &g_36;
    uint8_t *l_50 = &g_51[2];
    uint8_t *l_52 = (void*)0;
    uint8_t *l_53[6][1][6] = {{{&g_54,&g_54,&g_54,&g_54,&g_54,&g_54}},{{&g_54,&g_54,&g_54,&g_54,&g_54,&g_54}},{{&g_54,&g_54,&g_54,&g_54,&g_54,&g_54}},{{&g_54,&g_54,&g_54,&g_54,&g_54,&g_54}},{{&g_54,&g_54,&g_54,&g_54,&g_54,&g_54}},{{&g_54,&g_54,&g_54,&g_54,&g_54,&g_54}}};
    int64_t *l_55 = &g_56;
    int32_t *l_57 = &g_58;
    int32_t l_2096 = 0xA6DD77A2L;
    int32_t **l_2234 = &l_35;
    int8_t **l_3327 = &g_155;
    int32_t *****l_3350 = &g_1881;
    uint64_t l_3352 = 1UL;
    int16_t l_3357[4];
    int32_t l_3358 = 0x5A26A79EL;
    uint32_t l_3379 = 0x32BCC767L;
    int32_t l_3444[2][1][5] = {{{0x577C6F92L,0x577C6F92L,0x577C6F92L,0x577C6F92L,0x577C6F92L}},{{0x8E5B00A0L,(-1L),0x8E5B00A0L,(-1L),0x8E5B00A0L}}};
    int8_t l_3454[6];
    int16_t l_3472 = 0xF3EDL;
    int8_t l_3473 = 0x9AL;
    union U1 ***l_3501 = &g_894;
    const int32_t l_3502 = 0L;
    int16_t l_3517 = 0xBF8FL;
    const union U0 **l_3529 = &g_606[1][1];
    uint8_t l_3538 = 6UL;
    uint32_t l_3580[5][3][2] = {{{0x63CC7107L,0x63CC7107L},{0x63CC7107L,1UL},{4294967292UL,0x4817C453L}},{{1UL,0x4817C453L},{4294967292UL,1UL},{0x63CC7107L,0x63CC7107L}},{{0x63CC7107L,1UL},{4294967292UL,0x4817C453L},{1UL,0x4817C453L}},{{4294967292UL,1UL},{0x63CC7107L,0x63CC7107L},{0x63CC7107L,1UL}},{{4294967292UL,0x63CC7107L},{4294967292UL,0x63CC7107L},{1UL,4294967292UL}}};
    int64_t **** const l_3588 = (void*)0;
    uint8_t *l_3625 = (void*)0;
    const uint32_t l_3773 = 0xA548FC19L;
    int64_t l_3851[5][2][6] = {{{0xC2195E343EDDB1A4LL,0xC2195E343EDDB1A4LL,(-10L),0xC2195E343EDDB1A4LL,0xC2195E343EDDB1A4LL,(-10L)},{0xC2195E343EDDB1A4LL,0xC2195E343EDDB1A4LL,(-10L),0xC2195E343EDDB1A4LL,0xC2195E343EDDB1A4LL,(-10L)}},{{0xC2195E343EDDB1A4LL,0xC2195E343EDDB1A4LL,(-10L),0xC2195E343EDDB1A4LL,0xC2195E343EDDB1A4LL,(-10L)},{0xC2195E343EDDB1A4LL,0xC2195E343EDDB1A4LL,(-10L),0xC2195E343EDDB1A4LL,0xC2195E343EDDB1A4LL,(-10L)}},{{0xC2195E343EDDB1A4LL,0xC2195E343EDDB1A4LL,(-10L),0xC2195E343EDDB1A4LL,0xC2195E343EDDB1A4LL,(-10L)},{0xC2195E343EDDB1A4LL,0xC2195E343EDDB1A4LL,(-10L),0xC2195E343EDDB1A4LL,0xC2195E343EDDB1A4LL,(-10L)}},{{0xC2195E343EDDB1A4LL,0xC2195E343EDDB1A4LL,(-10L),0xC2195E343EDDB1A4LL,0xC2195E343EDDB1A4LL,(-10L)},{0xC2195E343EDDB1A4LL,0xC2195E343EDDB1A4LL,(-10L),0xC2195E343EDDB1A4LL,0xC2195E343EDDB1A4LL,(-10L)}},{{0xC2195E343EDDB1A4LL,0xC2195E343EDDB1A4LL,(-10L),0xC2195E343EDDB1A4LL,0xC2195E343EDDB1A4LL,(-10L)},{0xC2195E343EDDB1A4LL,0xC2195E343EDDB1A4LL,(-10L),0xC2195E343EDDB1A4LL,0xC2195E343EDDB1A4LL,(-10L)}}};
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_31[i] = 0x448112DEL;
    for (i = 0; i < 4; i++)
        l_3357[i] = 0x0C14L;
    for (i = 0; i < 6; i++)
        l_3454[i] = 6L;
    if (((func_12(func_17(((*l_2234) = func_23(((safe_rshift_func_uint8_t_u_s(0xCCL, (l_31[2] != (((+(-3L)) ^ (safe_lshift_func_uint8_t_u_s(1UL, ((void*)0 != l_35)))) , func_37(func_42(((*l_55) ^= (safe_mod_func_int16_t_s_s((((*l_35) = ((*l_50) = 255UL)) < p_5), g_11))), l_57, l_57, l_57, l_57), p_5, l_57, p_5))))) ^ 18446744073709551615UL), p_6, l_2096, l_57, g_1059[0])), p_6, p_5, l_53[0][0][0], (*g_817)), p_6, p_6, g_1361) , (*l_57)) && (**l_2234)))
    { 
        int32_t *l_3326 = &g_58;
        int8_t *l_3335[7][7] = {{&g_216,&g_216,&g_1939,&g_216,&g_216,&g_1939,&g_216},{&g_1939,&g_1939,&g_1939,&g_1939,&g_1939,&g_1939,&g_1939},{&g_2662,&g_216,&g_2662,&g_2662,&g_216,&g_2662,&g_2662},{&g_1939,&g_1939,(void*)0,&g_1939,&g_1939,(void*)0,&g_1939},{&g_216,&g_2662,&g_2662,&g_216,&g_2662,&g_2662,&g_216},{&g_1939,&g_1939,&g_1939,&g_1939,&g_1939,&g_1939,&g_1939},{&g_216,&g_216,&g_1939,&g_216,&g_216,&g_1939,&g_216}};
        int32_t l_3354 = 8L;
        int32_t l_3355 = 0xBE4901ECL;
        int32_t l_3356 = 0x4042C34AL;
        int16_t * const **l_3363 = &g_2978;
        int16_t * const ***l_3362 = &l_3363;
        union U0 l_3373 = {1UL};
        uint32_t l_3459 = 18446744073709551607UL;
        int32_t l_3466 = 0L;
        int32_t *l_3492 = &l_3444[1][0][4];
        uint32_t *l_3493 = &l_31[1];
        int32_t l_3500 = 0x4EA49410L;
        uint8_t l_3503 = 251UL;
        int i, j;
        l_3326 = (*l_2234);
    }
    else
    { 
        uint16_t l_3514 = 6UL;
        uint32_t *l_3515 = &l_31[3];
        union U0 **l_3530 = (void*)0;
        l_3517 ^= (~(p_5 > (safe_div_func_int64_t_s_s(((void*)0 == (*g_672)), (safe_sub_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((~(safe_add_func_int8_t_s_s(l_3514, ((*l_50) ^= ((void*)0 == l_3515))))), (+((l_3514 ^ 0x934756E4ECE0C5BELL) <= (*l_57))))), p_5))))));
        (*l_35) = (((p_5 ^ ((void*)0 == &p_7)) > ((((void*)0 != &g_816) != (safe_lshift_func_int16_t_s_s((**g_2978), (((((*g_816) = l_3327) != &p_7) == p_6) , 0L)))) != (*g_347))) & 0xB8L);
        (*g_1665) = (void*)0;
        (*l_57) = (safe_lshift_func_int8_t_s_u((safe_add_func_uint8_t_u_u(((*l_35) > ((+(safe_div_func_uint8_t_u_u(((*l_50) = (l_3529 == ((**l_2234) , l_3530))), p_6))) , ((((safe_mul_func_uint16_t_u_u((((*g_2979) = ((*g_2392) ^= (p_5 | (((*l_3515) ^= (+(((((safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((p_5 != p_5), 6)), (*g_347))) < p_6) & 9L) ^ l_3538) && p_6))) || 0xD4544382L)))) != l_3514), 0x15DAL)) <= 0x0C34L) , 0xF969L) == 0x1E43L))), 0x41L)), 5));
        (*l_35) = p_6;
    }
    for (g_1686 = 17; (g_1686 == 2); --g_1686)
    { 
        const int16_t *l_3568 = (void*)0;
        int16_t *l_3569 = (void*)0;
        int64_t ** const l_3570[1][5] = {{&l_55,&l_55,&l_55,&l_55,&l_55}};
        int i, j;
        for (g_865 = 0; (g_865 == 19); g_865 = safe_add_func_uint16_t_u_u(g_865, 1))
        { 
            int64_t l_3549 = (-1L);
            const int16_t *l_3566 = &g_3567;
            const int16_t **l_3565[5][2] = {{&l_3566,&l_3566},{&l_3566,&l_3566},{&l_3566,&l_3566},{&l_3566,&l_3566},{&l_3566,&l_3566}};
            int i, j;
            for (g_2662 = 1; (g_2662 <= 5); g_2662 += 1)
            { 
                return (*l_3327);
            }
            (*l_57) = (safe_rshift_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(((((*g_1240) = (*l_35)) >= (safe_add_func_uint32_t_u_u(((((**g_817) = l_3549) , (((!((safe_sub_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u((l_3549 , (safe_add_func_int64_t_s_s((((safe_div_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(0x538AA85C8CAD26B1LL, (((safe_sub_func_uint64_t_u_u(l_3549, ((((*g_2979) ^= (safe_mod_func_int64_t_s_s(((((l_3568 = &p_5) == l_3569) != p_6) || (*l_57)), p_5))) == p_5) > 6UL))) < p_6) == 0xEDAB903E82DFCCC8LL))), (*g_2758))) , &p_7) == (void*)0), (*l_35)))), 13)), 0xCE3A67C9FB14C508LL)) || g_2662)) , (void*)0) != l_3570[0][2])) , g_403[1]), l_3549))) && l_3549), 2)), p_6));
            (*g_2251) = (**g_2250);
        }
    }
    for (g_11 = 0; (g_11 >= (-3)); --g_11)
    { 
        uint16_t l_3583 = 65535UL;
        int8_t l_3611 = 1L;
        uint8_t *l_3627 = &g_3612;
        int32_t l_3647 = 9L;
        int32_t l_3650 = 0xE8BB84C2L;
        int32_t l_3651 = 0x7BD647B3L;
        int32_t l_3665 = 3L;
        int32_t l_3666 = (-3L);
        int32_t l_3668 = 0xCA73B854L;
        int32_t l_3672 = 0x0C67959BL;
        int32_t l_3674 = 0xEF8071EEL;
        int32_t l_3675 = 0x2B858376L;
        int32_t l_3677 = (-9L);
        int32_t l_3680 = 0x7EAFE990L;
        int32_t l_3682 = (-7L);
        int8_t ***l_3703 = &l_3327;
        int64_t l_3709[5][4][4] = {{{0xE737FB5D8C9461E1LL,0x14E42D7F8B035C2ALL,7L,0x3C84CDCD1BC75433LL},{0x1C7ED94478B7EC92LL,0xBF8CA96840CA10B0LL,0x3C84CDCD1BC75433LL,(-6L)},{4L,(-1L),0x14E42D7F8B035C2ALL,0xF740D0077207B8C6LL},{4L,0xB6FADA754A915E6FLL,0x3C84CDCD1BC75433LL,0x1C7ED94478B7EC92LL}},{{0x1C7ED94478B7EC92LL,0xF740D0077207B8C6LL,7L,0xF73DF157C48BE055LL},{0xE737FB5D8C9461E1LL,0L,0x1ABE96D381A6B0CFLL,(-4L)},{(-1L),0x1ABE96D381A6B0CFLL,0L,0L},{0xF73DF157C48BE055LL,0xF73DF157C48BE055LL,0x76DC67E9CCE2FE87LL,0xBF8CA96840CA10B0LL}},{{(-6L),0xC5A459DC33D585B7LL,0xBC26E9BD2219DE6DLL,0xB92861161B78D041LL},{0x76DC67E9CCE2FE87LL,6L,0L,0xBC26E9BD2219DE6DLL},{0xB6FADA754A915E6FLL,6L,0x08EE23DFC475260CLL,0xB92861161B78D041LL},{6L,0xC5A459DC33D585B7LL,(-4L),0xBF8CA96840CA10B0LL}},{{0x2480569D2A65DAEALL,0xF73DF157C48BE055LL,(-6L),0L},{0x08EE23DFC475260CLL,0x1ABE96D381A6B0CFLL,(-3L),(-4L)},{0xC5A459DC33D585B7LL,0L,0xC5A459DC33D585B7LL,0xF73DF157C48BE055LL},{(-4L),0xF740D0077207B8C6LL,(-4L),(-6L)}},{{0x58A90D5A2027ECC3LL,0x1ABE96D381A6B0CFLL,0x6B6EE2C788C89200LL,6L},{0xE737FB5D8C9461E1LL,(-4L),0x6B6EE2C788C89200LL,4L},{0x58A90D5A2027ECC3LL,0xB6FADA754A915E6FLL,(-4L),0x14E42D7F8B035C2ALL},{2L,0xC5A459DC33D585B7LL,0xF740D0077207B8C6LL,0x58A90D5A2027ECC3LL}}};
        uint16_t l_3713 = 0UL;
        uint32_t **l_3814 = &g_1539[1];
        const int32_t *l_3834 = &l_2096;
        uint64_t l_3850 = 0xA4D1045334D3D0FBLL;
        int i, j, k;
    }
    return (*g_817);
}



static union U0  func_12(int32_t * p_13, int32_t  p_14, int8_t  p_15, uint64_t  p_16)
{ 
    uint16_t l_2496[5][7];
    int32_t *****l_2518 = &g_1881;
    const int8_t *l_2558 = &g_216;
    union U0 l_2560 = {0xFF63D02FEEABDCE5LL};
    union U1 *** const l_2578 = &g_894;
    uint8_t l_2605 = 0x06L;
    int8_t ***l_2609 = &g_817;
    int8_t ****l_2608 = &l_2609;
    int32_t l_2623[5][1] = {{0xC9454914L},{0xD7E78537L},{0xC9454914L},{0xD7E78537L},{0xC9454914L}};
    union U0 ***l_2639 = &g_567;
    int16_t l_2700 = (-1L);
    int32_t l_2716[2];
    int32_t l_2717 = (-2L);
    int64_t ***l_2734 = (void*)0;
    int16_t l_2735[6];
    uint16_t **l_2759 = (void*)0;
    uint64_t *l_2766 = &g_109;
    uint32_t l_2769[2][2][6] = {{{0x82063C21L,0UL,0x82063C21L,0x82063C21L,0UL,0x82063C21L},{0x82063C21L,0UL,0x82063C21L,0x82063C21L,0UL,0x82063C21L}},{{0x82063C21L,0UL,0x82063C21L,0x82063C21L,0UL,0x82063C21L},{0x82063C21L,0UL,0x82063C21L,0x82063C21L,0UL,0x82063C21L}}};
    uint16_t l_2781 = 0x4EB0L;
    int16_t l_2832 = 1L;
    int32_t l_2875 = 0x9D47C7E6L;
    int16_t l_2886 = 0x96EDL;
    int16_t l_2950 = 0xDA9BL;
    int16_t * const *l_2977 = &g_2392;
    int8_t l_3021 = 0x2BL;
    uint8_t l_3030 = 0xE2L;
    int32_t l_3040 = 0xB074E546L;
    uint8_t *l_3136[5][3] = {{&l_3030,&l_3030,&l_3030},{&g_51[2],&g_51[2],&g_51[2]},{&l_3030,&l_3030,&l_3030},{&g_51[2],&g_51[2],&g_51[2]},{&l_3030,&l_3030,&l_3030}};
    int64_t *****l_3137 = (void*)0;
    uint16_t l_3173 = 0xB6BFL;
    int8_t l_3232[3];
    uint32_t l_3298[7];
    uint8_t l_3324 = 0x59L;
    int32_t l_3325 = 0x650B3F83L;
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 7; j++)
            l_2496[i][j] = 0xA614L;
    }
    for (i = 0; i < 2; i++)
        l_2716[i] = (-1L);
    for (i = 0; i < 6; i++)
        l_2735[i] = 1L;
    for (i = 0; i < 3; i++)
        l_3232[i] = 1L;
    for (i = 0; i < 7; i++)
        l_3298[i] = 0x30F6BA96L;
    if ((safe_sub_func_uint64_t_u_u((l_2496[1][4] == g_63), (safe_mod_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((0xE14CA5DCCD833A21LL >= (safe_div_func_uint64_t_u_u(p_14, 0x37A239617B31BC2CLL))), ((((safe_div_func_int64_t_s_s((safe_sub_func_uint64_t_u_u(((safe_add_func_uint64_t_u_u(5UL, (&g_2252[5][1] != (void*)0))) , l_2496[2][3]), 18446744073709551608UL)), p_14)) > p_14) , p_14) | (-1L)))), p_14)))))
    { 
        const uint8_t *l_2522[1][2][3] = {{{&g_51[0],&g_51[0],&g_51[0]},{&g_51[2],&g_51[2],&g_51[2]}}};
        const uint8_t **l_2521 = &l_2522[0][0][1];
        int64_t **l_2551 = &g_1240;
        int32_t *l_2552 = &g_102;
        int32_t *****l_2556 = &g_1881;
        int32_t l_2600 = (-1L);
        int32_t l_2626 = 0xAF023F1CL;
        int32_t l_2627 = 0xC28690C7L;
        int32_t l_2628[6] = {0x2ED15347L,0x2ED15347L,0x2ED15347L,0x2ED15347L,0x2ED15347L,0x2ED15347L};
        int32_t *l_2678 = &g_2104;
        int32_t **l_2677 = &l_2678;
        int32_t ***l_2676 = &l_2677;
        int8_t l_2697[5];
        uint16_t ***l_2720 = (void*)0;
        uint16_t ****l_2719[7];
        const uint32_t l_2736 = 7UL;
        uint32_t l_2773 = 0x6AADDAA1L;
        int16_t l_2778 = (-4L);
        const uint32_t l_2782 = 0xD69E5B01L;
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_2697[i] = 3L;
        for (i = 0; i < 7; i++)
            l_2719[i] = &l_2720;
        for (g_1350 = 3; (g_1350 >= 0); g_1350 -= 1)
        { 
            uint32_t *l_2523[2][2];
            const int32_t l_2524 = 5L;
            const int64_t *l_2531[5][1][2];
            const int64_t **l_2530 = &l_2531[2][0][0];
            const int64_t ***l_2529 = &l_2530;
            const int64_t *** const *l_2528[2][7] = {{&l_2529,&l_2529,&l_2529,(void*)0,(void*)0,&l_2529,&l_2529},{&l_2529,&l_2529,&l_2529,(void*)0,(void*)0,&l_2529,&l_2529}};
            const int64_t *** const **l_2527 = &l_2528[1][4];
            int32_t *****l_2557 = &g_1881;
            uint8_t l_2561 = 255UL;
            int32_t l_2595 = 0xB6C5BE27L;
            int32_t l_2599 = 0x3DAA007DL;
            int32_t l_2601 = 0xDFB016FBL;
            int32_t l_2602 = 1L;
            int32_t l_2603 = 0x51FDB16BL;
            int32_t l_2604 = 0xD72819B0L;
            union U0 l_2632 = {0x507DCFA46F0B3899LL};
            const uint16_t *l_2634[4];
            const uint16_t **l_2633 = &l_2634[3];
            union U0 ****l_2640 = &g_931;
            uint16_t l_2664 = 0xEEFFL;
            union U1 **l_2665 = &g_1132;
            uint16_t *****l_2721 = &l_2719[3];
            int32_t *l_2737 = &l_2603;
            int32_t *l_2738 = (void*)0;
            int32_t *l_2739 = (void*)0;
            int32_t *l_2740 = &g_102;
            int32_t *l_2741 = &g_36;
            uint64_t l_2742 = 0UL;
            int64_t l_2768 = 0x4A95140E1DABC594LL;
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                    l_2523[i][j] = &g_206;
            }
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_2531[i][j][k] = (void*)0;
                }
            }
            for (i = 0; i < 4; i++)
                l_2634[i] = &l_2496[1][4];
        }
        (*g_2783) = (*g_103);
        return l_2560;
    }
    else
    { 
        int32_t * const *l_2805[2][1][5] = {{{(void*)0,&g_101,(void*)0,&g_101,&g_101}},{{(void*)0,&g_101,(void*)0,&g_101,&g_101}}};
        int32_t * const **l_2804 = &l_2805[0][0][4];
        int32_t * const ***l_2803[7] = {&l_2804,&l_2804,&l_2804,&l_2804,&l_2804,&l_2804,&l_2804};
        int32_t * const ****l_2802 = &l_2803[2];
        int64_t ** const **l_2813[4][3][1] = {{{&g_1238[2][0][2]},{(void*)0},{&g_1238[2][0][2]}},{{(void*)0},{&g_1238[2][0][2]},{(void*)0}},{{&g_1238[2][0][2]},{(void*)0},{&g_1238[2][0][2]}},{{(void*)0},{&g_1238[2][0][2]},{(void*)0}}};
        int i, j, k;
        for (g_2662 = (-2); (g_2662 <= 3); g_2662 = safe_add_func_uint32_t_u_u(g_2662, 5))
        { 
            int16_t l_2790 = (-5L);
            int32_t * const ***l_2801 = (void*)0;
            int32_t * const ****l_2800 = &l_2801;
            uint64_t l_2814 = 0x132B4BCB320FE013LL;
            uint32_t *l_2815 = (void*)0;
            uint32_t *l_2816 = &l_2769[0][1][4];
            int32_t l_2817 = 0x242D2264L;
            l_2817 = ((*g_101) |= (safe_mul_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((l_2790 == 7UL), (((((*l_2766)++) > ((safe_sub_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((p_16 != ((l_2800 = g_2799) == l_2802)) < ((*l_2816) = ((safe_lshift_func_uint8_t_u_u(((*g_347) ^= ((safe_div_func_int16_t_s_s((safe_add_func_uint64_t_u_u(((l_2814 |= (((g_2812[0] , l_2813[3][2][0]) != &g_1238[0][2][2]) == p_15)) , 0x32B1A559D9C56E21LL), l_2623[3][0])), 0xD320L)) | p_15)), 0)) != 0L))), l_2605)), (*g_2758))) <= (*g_2758))) , p_16) != g_1361))), 0x36L)));
            for (g_216 = 0; (g_216 <= 2); g_216 += 1)
            { 
                int32_t l_2818 = 0x4163B80FL;
                uint32_t l_2819[5][4] = {{0x9520BD67L,0x9520BD67L,1UL,0x6628C529L},{0x9520BD67L,0x1423C714L,0x3FAF5A83L,0x9520BD67L},{1UL,0x6628C529L,1UL,0x3FAF5A83L},{4294967286UL,0x6628C529L,1UL,0x9520BD67L},{0x6628C529L,0x1423C714L,0x1423C714L,0x6628C529L}};
                int i, j;
                for (p_16 = 0; (p_16 <= 1); p_16 += 1)
                { 
                    (*g_101) |= 0xBF60D155L;
                }
                --l_2819[4][3];
            }
        }
    }
    return (**g_605);
}



static int32_t * func_17(int32_t * p_18, int64_t  p_19, int32_t  p_20, const int8_t * p_21, const int8_t * p_22)
{ 
    int32_t l_2247 = (-1L);
    int32_t l_2260 = 3L;
    int32_t l_2261[2][1][7] = {{{0xFC2E2BE6L,(-4L),(-4L),0xFC2E2BE6L,(-1L),0xFC2E2BE6L,(-4L)}},{{(-7L),(-7L),(-4L),0xC9B47AF9L,(-4L),(-7L),(-7L)}}};
    uint64_t l_2300 = 0xD11DC8AE0DA6F0B9LL;
    uint16_t l_2439 = 65535UL;
    uint32_t ****l_2448 = &g_1537;
    uint32_t *****l_2447[5][6] = {{&l_2448,&l_2448,&l_2448,&l_2448,&l_2448,&l_2448},{&l_2448,&l_2448,&l_2448,&l_2448,&l_2448,&l_2448},{&l_2448,&l_2448,&l_2448,&l_2448,&l_2448,&l_2448},{&l_2448,&l_2448,&l_2448,&l_2448,&l_2448,&l_2448},{&l_2448,&l_2448,&l_2448,&l_2448,&l_2448,&l_2448}};
    union U0 l_2475 = {0x0432666E5DAF8DDALL};
    int32_t *l_2484 = (void*)0;
    int32_t *l_2485 = &l_2247;
    int32_t *l_2486[3];
    int32_t l_2487 = 6L;
    int32_t l_2488 = 0x61382A16L;
    int32_t l_2489[7] = {3L,3L,3L,3L,3L,3L,3L};
    int32_t l_2490 = 0x63E7AA22L;
    uint8_t l_2491 = 0x6AL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_2486[i] = (void*)0;
    for (g_11 = 0; (g_11 < 17); g_11++)
    { 
        int32_t *l_2237 = &g_58;
        int32_t l_2262[5];
        union U0 l_2279 = {1UL};
        int64_t l_2361 = (-1L);
        uint32_t ***l_2368 = &g_1538;
        int16_t *l_2389 = (void*)0;
        int16_t **l_2388 = &l_2389;
        int16_t ***l_2390 = &l_2388;
        uint32_t l_2406 = 0UL;
        int i;
        for (i = 0; i < 5; i++)
            l_2262[i] = 7L;
        l_2237 = l_2237;
        if ((+((safe_mul_func_int8_t_s_s((safe_div_func_uint16_t_u_u((safe_div_func_int8_t_s_s((((g_113.f0 > (safe_rshift_func_int16_t_s_u((((0x5D6CB7F0L != l_2247) == (l_2262[0] &= ((safe_add_func_int8_t_s_s((*l_2237), ((void*)0 == g_2250))) | ((((l_2261[0][0][5] = (safe_mul_func_int16_t_s_s((safe_div_func_uint32_t_u_u((safe_mod_func_int8_t_s_s((l_2260 = (((p_19 || 0L) , p_19) & 0xD6399BE1A4DE48ECLL)), (*g_347))), 0xF9D0A132L)), g_766))) , l_2261[0][0][5]) , 4294967295UL) , (*l_2237))))) > l_2247), 13))) , 7UL) > 1L), p_20)), (*l_2237))), (*p_22))) != 4294967295UL)))
        { 
            int32_t *l_2283 = &l_2262[0];
            uint32_t ***l_2367[6] = {&g_1538,&g_1538,&g_1538,&g_1538,&g_1538,&g_1538};
            int i;
            for (g_216 = 0; (g_216 <= 1); g_216 += 1)
            { 
                union U0 ****l_2273 = &g_931;
                union U0 ****l_2274 = &g_931;
                uint64_t *l_2309[2];
                int32_t *l_2310 = &l_2260;
                uint32_t *l_2353[1][2];
                int i, j;
                for (i = 0; i < 2; i++)
                    l_2309[i] = (void*)0;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_2353[i][j] = &g_206;
                }
            }
            for (p_19 = (-1); (p_19 > 9); p_19 = safe_add_func_int64_t_s_s(p_19, 1))
            { 
                const int32_t l_2366 = (-4L);
                int32_t l_2376[2][2] = {{0xA08E5E6BL,0xA08E5E6BL},{0xA08E5E6BL,0xA08E5E6BL}};
                int32_t l_2387 = 0x44C72F99L;
                int i, j;
                if (((((((safe_mul_func_int8_t_s_s(l_2366, ((*l_2283) = 0x21L))) && 0xBA21L) , (l_2367[0] == l_2368)) || p_20) ^ 1L) && (*g_347)))
                { 
                    uint16_t l_2369 = 0x0D29L;
                    l_2369++;
                }
                else
                { 
                    int64_t l_2385 = 3L;
                    int16_t *l_2386 = &g_403[3];
                    l_2387 ^= ((*g_101) = (g_607.f0 , (safe_rshift_func_int16_t_s_u(((*l_2386) = ((safe_sub_func_uint64_t_u_u(g_11, ((l_2376[1][0] = 5L) , ((p_19 & (((safe_add_func_int64_t_s_s((((*l_2283) != p_20) >= (safe_mod_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((safe_sub_func_uint8_t_u_u((*g_347), l_2385)), p_19)), p_20))), 0x5B980044ACA4CA27LL)) ^ g_1348.f0) || 0xA94666CFFB03A117LL)) , (*g_1240))))) , l_2261[1][0][6])), l_2247))));
                    return (*g_1203);
                }
            }
        }
        else
        { 
            return (*g_885);
        }
        if (((*p_18) = (((*l_2390) = l_2388) == g_2391[0])))
        { 
            int64_t l_2399[6];
            int32_t l_2429 = 0x3E7D0B48L;
            int32_t l_2435 = 0x48138F8FL;
            int32_t l_2436 = 0xFA7850B5L;
            int32_t l_2437 = 0x31BCE832L;
            int32_t l_2438 = 0x74364D47L;
            uint32_t ****l_2446[6][5][2] = {{{&l_2368,&l_2368},{&g_1537,&l_2368},{&l_2368,&g_1537},{&l_2368,&l_2368},{&g_1537,&l_2368}},{{&l_2368,&g_1537},{&l_2368,&l_2368},{&g_1537,&l_2368},{&l_2368,&g_1537},{&l_2368,&l_2368}},{{&g_1537,&l_2368},{&l_2368,&g_1537},{&l_2368,&l_2368},{&g_1537,&l_2368},{&l_2368,&g_1537}},{{&l_2368,&l_2368},{&g_1537,&l_2368},{&l_2368,&g_1537},{&l_2368,&l_2368},{&g_1537,&l_2368}},{{&l_2368,&g_1537},{&l_2368,&l_2368},{&g_1537,&l_2368},{&l_2368,&g_1537},{&l_2368,&l_2368}},{{&g_1537,&l_2368},{&l_2368,&g_1537},{&l_2368,&l_2368},{&g_1537,&l_2368},{&l_2368,&g_1537}}};
            uint32_t *****l_2445 = &l_2446[2][0][0];
            int i, j, k;
            for (i = 0; i < 6; i++)
                l_2399[i] = 1L;
            for (g_1686 = (-10); (g_1686 >= 39); ++g_1686)
            { 
                uint16_t l_2397 = 0x7112L;
                uint8_t l_2420 = 0x11L;
                int32_t l_2423 = (-6L);
                int16_t l_2428[3];
                int32_t l_2430 = 0xA7BDD12BL;
                int32_t l_2431 = 0x6843F4B2L;
                int32_t l_2432 = 0xAF4DD5B9L;
                int32_t l_2433 = 0L;
                int32_t l_2434[4][4][4] = {{{0x655EF6E4L,(-9L),0x9253325BL,(-1L)},{(-1L),(-2L),0L,0x8A8A0955L},{0xC85A876BL,8L,(-9L),0x0BC0F618L},{0xD56B3A44L,0x655EF6E4L,0xD56B3A44L,1L}},{{(-8L),0xC85A876BL,0x655EF6E4L,0x9253325BL},{0x1CF3017FL,0x4C7A8684L,0x8A8A0955L,0xC85A876BL},{0xE282A758L,0xCDA75E78L,0x8A8A0955L,0x1CF3017FL},{0x1CF3017FL,0x6DE6D401L,0x655EF6E4L,0x13390D8EL}},{{(-8L),0xEA8A35C7L,0xD56B3A44L,2L},{0xD56B3A44L,2L,(-9L),0x6DE6D401L},{0xC85A876BL,0xE282A758L,0L,0L},{(-1L),(-1L),0x9253325BL,0xEA8A35C7L}},{{0x655EF6E4L,1L,(-1L),(-9L)},{0xEA8A35C7L,0x13390D8EL,(-1L),(-1L)},{0x9253325BL,0x13390D8EL,0xCDA75E78L,(-9L)},{0x13390D8EL,1L,0xE282A758L,0xEA8A35C7L}}};
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_2428[i] = 0x6592L;
                for (l_2247 = 0; (l_2247 <= 0); l_2247 += 1)
                { 
                    union U0 *l_2398 = (void*)0;
                    uint32_t * const *l_2408 = (void*)0;
                    uint32_t * const **l_2407 = &l_2408;
                    uint32_t ***l_2409 = (void*)0;
                    uint32_t ***l_2410 = (void*)0;
                    uint32_t *l_2417[1];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_2417[i] = (void*)0;
                    l_2262[l_2247] = (l_2261[(l_2247 + 1)][l_2247][(l_2247 + 2)] = l_2261[(l_2247 + 1)][l_2247][l_2247]);
                    l_2399[1] |= (safe_lshift_func_int16_t_s_u(l_2262[l_2247], ((*p_18) & (((((*g_1240) = (((*g_567) = ((l_2397 && 0x41L) , l_2398)) == (void*)0)) == p_19) , 0x940A22E7L) & l_2261[0][0][5]))));
                    l_2420 &= (safe_div_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u(l_2406, (l_2397 > (((*l_2407) = (*g_1537)) != (g_2411 = (*g_1537)))))), ((safe_mul_func_int8_t_s_s((((safe_sub_func_uint8_t_u_u((!(g_206++)), (((*g_1240) = 0xECDF4084801C52B6LL) & ((*p_22) >= ((*l_2237) , l_2300))))) > l_2261[0][0][5]) | g_738.f0), 0x98L)) >= 0L))), 1L));
                }
                for (g_36 = (-20); (g_36 == (-3)); ++g_36)
                { 
                    int32_t *l_2424 = &l_2260;
                    int32_t *l_2425 = (void*)0;
                    int32_t *l_2426 = &g_102;
                    int32_t *l_2427[7][3][4] = {{{&l_2247,&l_2247,(void*)0,&g_102},{(void*)0,&g_58,&l_2261[0][0][5],&g_36},{(void*)0,&g_58,&g_102,&l_2261[0][0][5]}},{{&g_58,&g_58,&l_2423,&g_36},{&g_58,&g_58,&g_58,&g_102},{(void*)0,&l_2247,&g_865,&l_2247}},{{&g_865,(void*)0,&g_36,(void*)0},{(void*)0,&l_2261[0][0][5],&l_2262[0],(void*)0},{&g_865,&g_102,&g_865,&g_58}},{{&g_865,&l_2423,&l_2262[0],&g_58},{(void*)0,&g_58,&g_36,(void*)0},{&g_865,&g_865,&g_865,&g_865}},{{(void*)0,&g_36,&g_58,(void*)0},{&g_58,&l_2262[0],&l_2423,&g_865},{&g_58,&g_865,&g_102,&g_58}},{{&l_2262[3],&g_58,&g_58,&g_58},{&l_2262[0],&g_865,&g_865,&l_2261[0][0][5]},{&l_2261[1][0][0],&g_58,&l_2261[1][0][0],&l_2261[0][0][5]}},{{&l_2247,(void*)0,&g_102,(void*)0},{&g_865,&g_102,(void*)0,(void*)0},{&g_58,(void*)0,(void*)0,&l_2262[3]}}};
                    uint8_t l_2442[4][2] = {{246UL,0UL},{246UL,246UL},{0UL,246UL},{246UL,0UL}};
                    int i, j, k;
                    --l_2439;
                    ++l_2442[3][0];
                    return (*g_859);
                }
                if ((*g_2339))
                    continue;
            }
            if ((*p_18))
                break;
            (*p_18) ^= 0xA3583BD0L;
            if (l_2261[0][0][5])
                continue;
            l_2447[3][2] = l_2445;
        }
        else
        { 
            int64_t l_2459 = (-1L);
            int32_t *l_2483 = &g_58;
            for (g_99 = 0; (g_99 == 4); ++g_99)
            { 
                uint16_t *l_2451[5][1][7] = {{{&l_2439,&l_2439,&g_1194,&l_2439,&g_99,&g_99,&l_2439}},{{&g_99,&l_2439,&g_99,(void*)0,&g_99,&l_2439,&g_99}},{{&l_2439,&l_2439,&l_2439,&l_2439,&g_99,&g_1194,&g_1194}},{{&g_1194,&l_2439,(void*)0,&l_2439,&g_1194,&l_2439,(void*)0}},{{&g_99,&l_2439,&l_2439,&l_2439,&l_2439,&g_99,&g_1194}}};
                int32_t l_2458 = 0xAA28781AL;
                int32_t l_2480 = 0L;
                int i, j, k;
                if ((((--g_402) , (((g_402 = (safe_add_func_int64_t_s_s(l_2458, p_19))) > l_2459) <= (((safe_sub_func_uint8_t_u_u(p_20, ((p_20 != g_1059[1]) > (safe_unary_minus_func_uint64_t_u(l_2300))))) , 0xC2279515L) <= (*p_18)))) & (*p_18)))
                { 
                    (*l_2237) = l_2458;
                }
                else
                { 
                    int16_t l_2481 = 0x82D6L;
                    int32_t *l_2482 = (void*)0;
                    l_2481 ^= (l_2480 &= (l_2300 || ((*l_2237) = (safe_mul_func_int16_t_s_s(1L, ((safe_rshift_func_uint16_t_u_u((--g_402), 4)) && (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(p_19, 7)), (safe_mod_func_int64_t_s_s(0L, ((p_20 > (l_2475 , (safe_div_func_int32_t_s_s((((safe_mul_func_int8_t_s_s(l_2458, (*p_22))) != p_20) , 0x39230E06L), (*p_18))))) || 0xCEBCEC93L)))))))))));
                    return l_2482;
                }
            }
            return l_2483;
        }
    }
    ++l_2491;
    return (*g_1665);
}



static int32_t * func_23(uint32_t  p_24, uint64_t  p_25, int32_t  p_26, int32_t * p_27, uint64_t  p_28)
{ 
    uint16_t l_2099[1][4][2];
    int32_t l_2106 = 0L;
    int32_t l_2110 = 0x9B264D43L;
    int32_t l_2111[1];
    union U1 *l_2116 = (void*)0;
    union U1 *** const l_2163 = &g_894;
    uint32_t ****l_2216 = &g_1537;
    uint32_t *****l_2215 = &l_2216;
    int32_t l_2226 = 2L;
    uint32_t l_2233[1];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
                l_2099[i][j][k] = 0x10A3L;
        }
    }
    for (i = 0; i < 1; i++)
        l_2111[i] = 0xFD701C98L;
    for (i = 0; i < 1; i++)
        l_2233[i] = 0xF5201FEAL;
lbl_2115:
    (*p_27) ^= (safe_add_func_int64_t_s_s(l_2099[0][2][1], (l_2099[0][3][0] ^ l_2099[0][2][1])));
    for (g_402 = 0; (g_402 != 35); g_402 = safe_add_func_uint8_t_u_u(g_402, 7))
    { 
        int32_t *l_2103 = &g_2104;
        int32_t **l_2102 = &l_2103;
        int32_t ***l_2105 = &l_2102;
        int32_t *l_2107 = &l_2106;
        int32_t *l_2108 = &g_865;
        int32_t *l_2109[6] = {&g_58,&g_58,&g_58,&g_58,&g_58,&g_58};
        uint32_t l_2112 = 0x9107325BL;
        int i;
        (*l_2105) = l_2102;
        for (g_1939 = 0; g_1939 < 4; g_1939 += 1)
        {
            for (g_865 = 0; g_865 < 4; g_865 += 1)
            {
                for (g_505.f0 = 0; g_505.f0 < 4; g_505.f0 += 1)
                {
                    g_1238[g_1939][g_865][g_505.f0] = &g_1239[0];
                }
            }
        }
        ++l_2112;
        if (l_2112)
            goto lbl_2115;
    }
    l_2116 = l_2116;
    for (p_25 = 0; (p_25 <= 3); p_25 += 1)
    { 
        int32_t *l_2123 = &g_58;
        uint32_t ****l_2214 = (void*)0;
        uint32_t *****l_2213 = &l_2214;
        int32_t l_2221 = 0x9A802726L;
        if ((**g_103))
            break;
        for (g_1939 = 5; (g_1939 >= 0); g_1939 -= 1)
        { 
            uint32_t ** const *l_2118 = &g_1538;
            uint32_t ** const **l_2117 = &l_2118;
            int32_t *l_2121 = &l_2111[0];
            int32_t **l_2122 = &l_2121;
            int i, j;
            (*l_2117) = (void*)0;
            l_2123 = ((*l_2122) = ((safe_rshift_func_int8_t_s_u(g_1266[p_25][p_25], 2)) , l_2121));
        }
        (*g_101) = (*p_27);
        for (p_24 = 0; (p_24 <= 3); p_24 += 1)
        { 
            int16_t l_2157 = (-7L);
            int32_t *l_2173 = &g_865;
            union U0 l_2232 = {18446744073709551615UL};
            for (p_26 = 3; (p_26 >= 0); p_26 -= 1)
            { 
                int32_t l_2143 = 0xEBC635D5L;
                int i, j;
                l_2110 ^= ((safe_sub_func_uint64_t_u_u((p_28 = (safe_mod_func_uint32_t_u_u(g_1266[(p_25 + 2)][p_25], (+255UL)))), (safe_add_func_int32_t_s_s((safe_div_func_uint8_t_u_u(0xE6L, (safe_div_func_uint32_t_u_u(((6L ^ 0xDBL) , ((((((**g_817) = ((safe_div_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s(p_26, (safe_lshift_func_int8_t_s_u(((**g_567) , p_25), l_2143)))), g_748.f0)), (*l_2123))) , l_2099[0][2][1])) & 255UL) ^ 0x80E72D8BL) >= p_26) > 0x29B4L)), g_109)))), g_36)))) == 0L);
            }
            for (g_1686 = 0; (g_1686 <= 5); g_1686 += 1)
            { 
                uint32_t **l_2153 = (void*)0;
                uint32_t *l_2155[2];
                uint32_t **l_2154 = &l_2155[1];
                int32_t l_2156 = 0x73672D71L;
                uint8_t l_2167 = 0xD5L;
                int i;
                for (i = 0; i < 2; i++)
                    l_2155[i] = &g_206;
                l_2157 = ((safe_lshift_func_int16_t_s_s(0xDDD3L, (((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((p_28 ^ (**g_817)), ((*g_1240) = ((safe_rshift_func_uint16_t_u_s((((~18446744073709551608UL) , ((*l_2154) = &g_206)) == p_27), l_2156)) , l_2099[0][3][0])))), 6)) && 249UL) , (*l_2123)))) <= l_2106);
                for (g_99 = 0; (g_99 <= 0); g_99 += 1)
                { 
                    int32_t *l_2158 = &l_2111[0];
                    uint64_t *l_2171 = (void*)0;
                    uint64_t *l_2172[1][5][1] = {{{(void*)0},{&g_109},{(void*)0},{&g_109},{(void*)0}}};
                    int i, j, k;
                    l_2158 = &p_26;
                    if ((*p_27))
                        break;
                    (*g_101) = (safe_div_func_uint32_t_u_u((safe_lshift_func_int8_t_s_s((((void*)0 != l_2163) & ((!(((g_109 |= ((safe_sub_func_uint8_t_u_u(p_28, ((*l_2158) && (l_2167 , 0x4F68993DL)))) , (safe_unary_minus_func_int64_t_s(((((safe_add_func_int8_t_s_s(p_25, l_2099[0][2][1])) >= (*l_2123)) != l_2099[0][2][1]) | (*p_27)))))) < 0x1F947F9F41ADF890LL) && 4294967295UL)) , (*l_2158))), 5)), l_2156));
                    p_27 = &p_26;
                }
                return l_2173;
            }
            for (g_36 = 0; (g_36 <= 5); g_36 += 1)
            { 
                int32_t *l_2186[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                int i;
                if ((safe_mod_func_int8_t_s_s(((*l_2173) = ((*g_155) ^= (safe_rshift_func_int8_t_s_s(((safe_div_func_int8_t_s_s(((safe_sub_func_int64_t_s_s((safe_rshift_func_int8_t_s_u(((safe_sub_func_int64_t_s_s(((((l_2186[3] == (g_334[1][0][1].f0 , (*g_1140))) & ((&g_1882 == &g_1882) , (safe_div_func_int64_t_s_s((&l_2186[3] == (*g_1882)), p_26)))) , l_2173) != (void*)0), p_26)) | g_584), p_25)), p_26)) , (-1L)), p_28)) ^ (*g_347)), p_25)))), p_25)))
                { 
                    uint32_t * const *l_2210 = &g_1539[1];
                    uint32_t * const **l_2209 = &l_2210;
                    uint32_t * const ***l_2208 = &l_2209;
                    int32_t l_2211 = 0x69FAA33FL;
                    int8_t *l_2212 = &g_1939;
                    (*p_27) = (safe_rshift_func_int8_t_s_u((safe_div_func_int64_t_s_s(((!((*g_1240) ^ ((safe_add_func_int32_t_s_s(0x84B879C9L, (safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(((safe_add_func_uint8_t_u_u((safe_div_func_int32_t_s_s((**g_1665), (p_26 , ((safe_lshift_func_uint16_t_u_u((((*l_2212) = ((*g_155) = (l_2211 |= (l_2208 == &l_2209)))) || ((((l_2215 = l_2213) != &l_2216) | 0x98D42F46L) && 0xF3L)), 11)) ^ 0x5C26FF55L)))), 0xCFL)) ^ g_1350), 9)), 0xC43CL)))) <= 0L))) < p_25), 18446744073709551615UL)), (*l_2123)));
                }
                else
                { 
                    int8_t l_2222 = (-1L);
                    int32_t l_2227[6] = {0x1D8FC8FAL,0x41D34D3BL,0x1D8FC8FAL,0x1D8FC8FAL,0x41D34D3BL,0x1D8FC8FAL};
                    int i;
                    (*l_2123) = (safe_mul_func_uint16_t_u_u((g_2219 , (+((g_51[g_36] = ((-5L) >= ((g_403[1] && (l_2227[5] |= (((p_28 , (l_2221 | l_2222)) , (safe_add_func_uint16_t_u_u((+((l_2099[0][0][0] == l_2226) == p_26)), p_26))) != (*l_2123)))) , 0xB7303F68L))) >= (***g_816)))), g_865));
                }
                for (g_584 = 0; (g_584 <= 5); g_584 += 1)
                { 
                    l_2186[3] = &p_26;
                }
                (*l_2173) = (g_102 || (*l_2173));
                l_2233[0] = (safe_rshift_func_uint8_t_u_u((((((safe_div_func_int64_t_s_s((l_2232 , ((l_2099[0][0][1] || 0xD5L) < p_26)), 0x390699391FD40782LL)) >= (p_28 >= ((((*l_2123) ^ 0x0612L) || (*p_27)) < (*l_2123)))) & g_334[1][0][1].f0) > 0x7048B0A975422B1FLL) || 8L), 5));
            }
        }
    }
    (**g_103) &= l_2110;
    return (*g_1835);
}



static uint64_t  func_37(int64_t  p_38, const uint8_t  p_39, int32_t * p_40, const uint32_t  p_41)
{ 
    int32_t l_500 = 2L;
    uint32_t *l_503[5][6] = {{&g_206,&g_206,&g_206,&g_206,&g_206,&g_206},{&g_206,&g_206,&g_206,&g_206,&g_206,&g_206},{&g_206,&g_206,&g_206,&g_206,&g_206,&g_206},{&g_206,&g_206,&g_206,&g_206,&g_206,&g_206},{&g_206,&g_206,&g_206,&g_206,&g_206,&g_206}};
    int32_t l_504 = (-1L);
    uint16_t *l_508[4][3];
    int32_t l_509 = 2L;
    int32_t l_512 = 1L;
    union U0 l_581 = {0x7D9DB9258D981328LL};
    const union U0 *l_602 = &l_581;
    const union U0 **l_601 = &l_602;
    uint32_t l_643 = 0xD1366A92L;
    int32_t l_691[2][2][6] = {{{(-9L),0xBB9C8593L,0xD0D1A3F0L,0xD0D1A3F0L,0xBB9C8593L,(-9L)},{0x4E3F198DL,(-9L),0xD0D1A3F0L,(-9L),0x4E3F198DL,0x4E3F198DL}},{{0x8A9A3251L,(-9L),(-9L),0x8A9A3251L,0xBB9C8593L,0x8A9A3251L},{0x8A9A3251L,0xBB9C8593L,0x8A9A3251L,(-9L),(-9L),0x8A9A3251L}}};
    int32_t l_692 = 0xB23448E2L;
    int32_t l_695 = 0L;
    uint64_t l_699 = 0x6783806EBA17043CLL;
    uint64_t l_707 = 0UL;
    int64_t ** const *l_710[6][7] = {{&g_673,&g_673,&g_673,&g_673,(void*)0,(void*)0,&g_673},{&g_673,(void*)0,(void*)0,&g_673,&g_673,&g_673,&g_673},{&g_673,&g_673,&g_673,(void*)0,&g_673,&g_673,&g_673},{&g_673,(void*)0,&g_673,(void*)0,&g_673,(void*)0,&g_673},{&g_673,&g_673,(void*)0,(void*)0,&g_673,&g_673,&g_673},{(void*)0,&g_673,&g_673,&g_673,&g_673,&g_673,&g_673}};
    int64_t ****l_719 = &g_672;
    union U1 ** const l_735 = (void*)0;
    const uint32_t * const l_765 = &g_766;
    const uint32_t * const *l_764[2];
    int8_t l_876 = 0xCBL;
    union U1 **l_897 = &g_895[6];
    union U0 ***l_925[4];
    uint64_t l_959 = 18446744073709551615UL;
    uint16_t l_1158 = 0UL;
    int32_t l_1173 = 0x1E3D8522L;
    int64_t l_1226 = (-6L);
    int32_t *l_1227 = &g_36;
    int32_t l_1275 = (-1L);
    uint32_t *l_1313 = &l_643;
    uint32_t **l_1312 = &l_1313;
    uint32_t ** const *l_1311 = &l_1312;
    int8_t l_1318[3][6][5] = {{{(-2L),1L,1L,0x74L,(-6L)},{0x04L,0xD4L,0x5AL,9L,0L},{1L,0x5FL,1L,0x11L,0L},{0x74L,0xE5L,1L,0xE5L,0x74L},{1L,0xE5L,0L,0x46L,(-1L)},{(-1L),0x5FL,1L,0x46L,0x31L}},{{0x79L,0xD4L,1L,0xE5L,(-1L)},{0x79L,0x46L,0x5AL,0x11L,0x74L},{(-1L),0xD4L,0x5AL,9L,0L},{1L,0x5FL,1L,0x11L,0L},{0x74L,0xE5L,1L,0xE5L,0x74L},{1L,0xE5L,0L,0x46L,(-1L)}},{{(-1L),0x5FL,1L,0x46L,0x31L},{0x79L,0xD4L,1L,0xE5L,(-1L)},{0x79L,0x46L,0x5AL,0x11L,0x74L},{(-1L),0xD4L,0x5AL,9L,0L},{1L,0x5FL,1L,0x11L,0L},{0x74L,0xE5L,1L,0xE5L,0x74L}}};
    uint32_t l_1328 = 0x345D6B7EL;
    uint32_t ***l_1364 = &l_1312;
    uint32_t ****l_1363 = &l_1364;
    uint32_t *****l_1362[6][3] = {{&l_1363,&l_1363,&l_1363},{&l_1363,&l_1363,&l_1363},{&l_1363,&l_1363,&l_1363},{&l_1363,&l_1363,&l_1363},{&l_1363,&l_1363,&l_1363},{&l_1363,&l_1363,&l_1363}};
    uint32_t l_1378 = 0xA42AEABFL;
    uint64_t l_1383 = 8UL;
    int32_t l_1428 = 0x0196801DL;
    uint8_t l_1501 = 1UL;
    uint32_t l_1561 = 0xB13F5337L;
    int64_t l_1563 = (-5L);
    uint8_t l_1643 = 254UL;
    uint32_t l_1812 = 5UL;
    int32_t l_1834[5][2][4] = {{{0xDF594950L,(-1L),(-1L),(-1L)},{(-1L),(-1L),0xDF594950L,(-10L)}},{{(-1L),(-1L),0xF1399091L,(-1L)},{(-1L),1L,1L,(-1L)}},{{(-1L),(-10L),0xF1399091L,(-10L)},{(-1L),(-1L),0xDF594950L,0xED4239F7L}},{{(-1L),7L,(-1L),0xED4239F7L},{0xDF594950L,(-1L),(-1L),(-10L)}},{{0xF1399091L,(-10L),(-1L),(-1L)},{1L,1L,(-1L),(-1L)}}};
    int32_t *l_1847[3][1];
    int32_t **l_1878 = &g_101;
    int32_t ***l_1877 = &l_1878;
    int32_t ****l_1876 = &l_1877;
    int64_t l_1940 = 7L;
    int32_t l_1969 = 0xAF7F70AEL;
    int32_t l_2028 = 0L;
    union U1 *l_2095 = &g_229[1];
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
            l_508[i][j] = &g_402;
    }
    for (i = 0; i < 2; i++)
        l_764[i] = &l_765;
    for (i = 0; i < 4; i++)
        l_925[i] = &g_567;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_1847[i][j] = (void*)0;
    }
    return g_242.f0;
}



static int64_t  func_42(int64_t  p_43, int32_t * p_44, int32_t * p_45, int32_t * p_46, int32_t * p_47)
{ 
    int64_t l_66 = 0x96354D1843AD33DCLL;
    uint8_t *l_77 = &g_51[3];
    int8_t **l_134 = (void*)0;
    uint16_t * const l_185 = &g_99;
    const int32_t l_189[7] = {2L,2L,0x81DF02EAL,2L,2L,0x81DF02EAL,2L};
    int32_t *l_193 = &g_36;
    int8_t *l_215 = &g_216;
    uint32_t l_223 = 0x11C80456L;
    int32_t l_228[6] = {2L,0x2899F2ADL,0x2899F2ADL,2L,0x2899F2ADL,0x2899F2ADL};
    int32_t l_260 = 4L;
    union U0 *l_324 = &g_242;
    int32_t **l_372 = &g_101;
    int32_t l_409 = (-4L);
    int32_t l_410 = 0xC8A71C66L;
    int32_t l_411 = 0xC0FECBABL;
    int32_t l_471 = 0x480B5607L;
    int32_t l_474 = 8L;
    int32_t l_476 = 1L;
    int32_t l_479 = 0xC4F7654FL;
    int32_t l_482 = (-1L);
    int32_t l_483[5][1][5] = {{{(-7L),0x78884F4CL,(-7L),0x78884F4CL,(-7L)}},{{1L,1L,1L,1L,1L}},{{(-7L),0x78884F4CL,(-7L),0x78884F4CL,(-7L)}},{{1L,1L,1L,1L,1L}},{{(-7L),0x78884F4CL,(-7L),0x78884F4CL,(-7L)}}};
    uint64_t l_497 = 18446744073709551606UL;
    int i, j, k;
    if (g_36)
    { 
        int32_t *l_59 = &g_36;
        int32_t *l_60 = &g_58;
        int32_t *l_61[4][2][1] = {{{&g_36},{&g_58}},{{&g_36},{&g_58}},{{&g_36},{&g_58}},{{&g_36},{&g_58}}};
        int32_t l_62 = 0x3CD0CD8AL;
        const uint8_t * const l_97 = &g_54;
        union U0 l_173 = {0x895B47B8CDD756E6LL};
        int32_t **l_192 = &l_61[0][1][0];
        const int8_t *l_214 = &g_116;
        uint16_t *l_243 = &g_99;
        uint16_t l_314 = 0xBDBBL;
        uint16_t l_371 = 0xE8EBL;
        int i, j, k;
        g_63--;
        if (((l_66 != (((safe_mod_func_int8_t_s_s((((((safe_rshift_func_int8_t_s_s(((((*l_60) &= p_43) || p_43) && (safe_mod_func_int8_t_s_s((safe_div_func_uint64_t_u_u(((safe_rshift_func_uint16_t_u_u(p_43, ((((void*)0 != l_77) , ((safe_rshift_func_uint8_t_u_s((p_43 | (*l_59)), g_58)) ^ 1UL)) & g_54))) | (*l_60)), g_36)), l_66))), l_66)) <= (-3L)) & 0xF7L) , g_36) > 0x492233FFL), 0x53L)) <= 0xA38AL) > p_43)) , (*p_46)))
        { 
            uint16_t *l_98 = &g_99;
            int32_t l_140 = (-10L);
            uint8_t *l_165[5] = {&g_51[2],&g_51[2],&g_51[2],&g_51[2],&g_51[2]};
            int i;
lbl_117:
            (*g_103) = (g_80[0] , ((safe_sub_func_uint8_t_u_u((((safe_rshift_func_uint8_t_u_s((safe_div_func_int16_t_s_s(((g_36 = ((safe_mul_func_uint16_t_u_u(((*l_98) = (safe_lshift_func_uint8_t_u_s((safe_div_func_uint16_t_u_u(0x541EL, ((0xA4BAL < (&g_51[2] == ((safe_rshift_func_uint8_t_u_s((((*p_45) = 1L) & 0xD0B4E555L), 0)) , l_97))) || (*p_47)))), 6))), 65532UL)) == p_43)) <= g_80[0].f0), l_66)), p_43)) , 1L) ^ g_8), g_56)) , p_44));
            for (g_54 = 0; (g_54 <= 5); g_54 += 1)
            { 
                uint16_t l_118 = 0x6053L;
                int8_t **l_139 = (void*)0;
                int8_t * const **l_156 = &g_154;
                uint8_t * const l_166 = &g_54;
                uint64_t *l_182 = &l_173.f0;
                int8_t *l_190[3][1][1];
                int i, j, k;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_190[i][j][k] = &g_11;
                    }
                }
                for (l_62 = 1; (l_62 <= 5); l_62 += 1)
                { 
                    uint64_t *l_107 = (void*)0;
                    uint64_t *l_108 = &g_109;
                    const uint32_t l_112 = 0x7106FA44L;
                    const int8_t *l_115[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    const int8_t **l_114 = &l_115[4];
                    int i;
                    (*p_44) |= (safe_mod_func_uint64_t_u_u(g_51[l_62], p_43));
                    (*p_46) |= (((0x31L > ((!((*l_108)++)) >= l_112)) , (g_113 , ((((*l_114) = &g_11) != (void*)0) < (g_54 & g_56)))) || 65535UL);
                    if (g_8)
                        goto lbl_117;
                    l_118++;
                }
                (*p_46) = (safe_sub_func_int32_t_s_s((safe_rshift_func_uint16_t_u_s(((((safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s(((18446744073709551615UL < (((!(safe_rshift_func_int16_t_s_s((((p_43 > ((((void*)0 != l_134) >= g_36) <= (safe_sub_func_uint64_t_u_u(((((safe_mul_func_int8_t_s_s(g_99, (0x4C26E5228206E4EELL < 18446744073709551615UL))) <= p_43) != g_116) , 0xAE08EB45E8E9F827LL), g_51[2])))) , 0x370F7B9EL) >= l_66), 1))) , (void*)0) == l_139)) <= 5UL), g_99)), g_54)) , p_43) & g_109) >= l_140), 8)), g_51[0]));
                if ((safe_div_func_uint8_t_u_u(((((safe_sub_func_int8_t_s_s((0UL < ((safe_unary_minus_func_int64_t_s(((safe_lshift_func_uint16_t_u_s((safe_add_func_int32_t_s_s((safe_add_func_uint32_t_u_u((safe_sub_func_int64_t_s_s(l_118, (((0L >= (((l_139 != ((*l_156) = g_154)) , (safe_mod_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u(((((*p_46) = ((safe_mul_func_uint16_t_u_u((l_140 , (++g_99)), (l_165[4] == l_166))) != g_58)) | l_118) , g_58), p_43)), l_66))) >= l_118)) >= l_140) , 18446744073709551610UL))), l_140)), l_66)), 9)) , p_43))) | 2L)), l_140)) <= (*l_59)) & 0x7BAF6ACBL) <= g_8), g_80[0].f0)))
                { 
                    int32_t l_178 = 0L;
                    int64_t *l_183 = &g_56;
                    int16_t *l_184 = &g_8;
                    (*p_45) = (safe_rshift_func_uint16_t_u_u((((safe_lshift_func_uint8_t_u_s((safe_div_func_int32_t_s_s((p_43 >= ((l_173 , ((safe_mul_func_int8_t_s_s((*g_155), ((((safe_sub_func_int16_t_s_s(((p_43 , p_43) >= ((*p_45) | ((p_43 != (*l_59)) <= (*l_60)))), 0x6CC5L)) , 0xB3D9A39686C71F3ELL) | 18446744073709551615UL) != 0x6AD03787L))) > l_118)) != l_178)), p_43)), p_43)) | 0x93BAL) <= l_140), l_178));
                    (*p_47) = ((0xFF76L == ((safe_sub_func_int16_t_s_s(((!(((*l_183) = ((void*)0 != l_182)) < ((void*)0 != l_59))) , ((*l_184) ^= p_43)), ((g_80[0] , l_185) != l_184))) == g_51[2])) || p_43);
                    return p_43;
                }
                else
                { 
                    int32_t ***l_191 = (void*)0;
                    (*l_59) ^= ((+8UL) && (((l_189[3] <= ((g_58 , l_165[0]) == l_190[0][0][0])) , ((l_192 = &g_101) == (void*)0)) < (-6L)));
                    if ((*p_46))
                        continue;
                    if ((**l_192))
                        continue;
                    if ((*p_45))
                        break;
                    if ((**g_103))
                        break;
                }
                (*l_192) = l_193;
                (*p_47) = (**g_103);
                for (g_58 = 0; (g_58 <= 0); g_58 += 1)
                { 
                    (*l_193) = 0x86B99F0CL;
                }
            }
            (*p_46) = ((*l_59) = (safe_lshift_func_uint8_t_u_u(g_58, 0)));
        }
        else
        { 
            uint32_t l_199 = 0UL;
            uint32_t *l_205 = &g_206;
            int16_t *l_246 = &g_8;
            uint64_t *l_261 = &g_242.f0;
            union U1 *l_299[3][4][4] = {{{&g_80[0],(void*)0,&g_229[1],&g_229[1]},{&g_80[0],&g_80[0],&g_229[1],&g_80[0]},{&g_80[0],(void*)0,&g_80[0],(void*)0},{&g_229[3],&g_80[0],&g_80[0],&g_80[0]}},{{&g_80[0],&g_80[0],&g_229[3],(void*)0},{&g_80[0],(void*)0,&g_80[0],&g_80[0]},{&g_229[1],&g_80[0],&g_80[0],&g_229[1]},{&g_229[1],(void*)0,&g_80[0],&g_80[0]}},{{&g_80[0],&g_229[1],&g_229[3],&g_229[1]},{&g_80[0],(void*)0,&g_80[0],&g_229[1]},{&g_229[3],&g_229[1],&g_80[0],&g_80[0]},{&g_80[0],(void*)0,&g_229[1],&g_229[1]}}};
            uint8_t **l_345 = &l_77;
            int32_t l_350[7][7] = {{(-1L),0x251489BEL,(-2L),0xF7442A28L,(-1L),0x1D46F6AFL,0xCA1D2760L},{0x8351A493L,0xFD3D5FC5L,0x251489BEL,0L,(-7L),0x292EE644L,(-2L)},{(-1L),1L,0xF7442A28L,0xF7442A28L,1L,(-1L),0x8351A493L},{0x251489BEL,(-2L),0xF7442A28L,(-1L),0x1D46F6AFL,0xCA1D2760L,1L},{0xCA1D2760L,(-7L),0x251489BEL,(-1L),0x3B778325L,1L,0x3B778325L},{0x1D46F6AFL,(-2L),(-2L),0x1D46F6AFL,0xFD3D5FC5L,(-1L),0x292EE644L},{0x1D46F6AFL,1L,5L,(-7L),(-1L),0L,0xF7442A28L}};
            int32_t *l_351 = &g_58;
            int64_t *l_369 = &g_56;
            int i, j, k;
lbl_240:
            (*p_46) = (safe_lshift_func_uint8_t_u_u((+((((((((*g_155) = ((*l_193) = l_199)) ^ (g_56 && (safe_rshift_func_uint16_t_u_s((safe_div_func_uint8_t_u_u((!((*l_205) ^= 0x3320B125L)), (safe_div_func_uint32_t_u_u((((safe_unary_minus_func_int16_t_s((((((safe_mul_func_int16_t_s_s(g_58, (((safe_mod_func_int32_t_s_s((((l_199 , l_214) == l_215) ^ l_199), (**g_103))) < 0x5B2E7BA114AE42E3LL) , 0L))) || p_43) , 0x90AA6365L) >= 4294967295UL) <= g_116))) <= (*g_101)) & g_51[4]), l_199)))), g_51[3])))) <= p_43) > 0x7E255381E5287C32LL) > 0x8D19A333CC60E83FLL) , (*p_45)) , 0xB0AA6693L)), g_109));
            for (g_56 = 1; (g_56 <= 5); g_56 += 1)
            { 
                const int32_t l_234 = 0x7E74460AL;
                int i;
                if ((safe_mod_func_int16_t_s_s(g_51[g_56], g_102)))
                { 
                    uint8_t *l_235 = &g_51[2];
                    uint8_t **l_236 = (void*)0;
                    uint8_t **l_237 = (void*)0;
                    uint8_t **l_238 = &l_235;
                    (*p_45) = ((((safe_add_func_int32_t_s_s((-5L), (safe_mod_func_uint32_t_u_u(((l_199 <= (l_223 | (safe_mod_func_int32_t_s_s((safe_sub_func_int8_t_s_s((l_228[3] && (((g_229[1] , (safe_add_func_uint8_t_u_u(g_54, ((*l_77)++)))) || g_102) ^ 0xDAL)), g_58)), l_234)))) | 4294967295UL), (*g_101))))) > (**l_192)) != p_43) != (-4L));
                    if ((*g_101))
                        continue;
                    (*l_59) |= ((*p_45) = (((*l_238) = l_235) != (g_239 , &g_51[2])));
                    if (g_58)
                        goto lbl_240;
                }
                else
                { 
                    return (*l_193);
                }
                (*l_60) ^= ((safe_unary_minus_func_int32_t_s(((((2UL == (-1L)) == ((((g_242 , &g_51[g_56]) == (void*)0) , ((&g_99 == (l_243 = l_243)) == g_239.f0)) >= g_51[g_56])) , g_51[g_56]) < (*l_193)))) , 0xC302F645L);
                for (g_216 = 0; (g_216 >= 0); --g_216)
                { 
                    (*p_47) ^= (-1L);
                }
            }
lbl_262:
            (*l_60) |= ((l_199 <= (((((((*l_193) = (*g_101)) | (((*l_246) &= (&l_77 == &l_97)) && ((safe_add_func_int16_t_s_s(((*l_246) ^= p_43), (safe_mod_func_int64_t_s_s(1L, 0xE2D6D25A9A4678B7LL)))) , 0x28EEL))) , 0xE18173DE08B5220ELL) && p_43) , 0x8641CA8B2C8D8805LL) >= g_51[2])) , l_199);
            if ((safe_div_func_uint64_t_u_u(((*l_261) = (((safe_mod_func_uint64_t_u_u(p_43, (safe_mod_func_uint64_t_u_u(((safe_add_func_int16_t_s_s(((safe_unary_minus_func_uint64_t_u(g_36)) >= ((void*)0 != (*g_154))), ((void*)0 == (*g_154)))) == ((((((l_260 >= 5L) | l_199) ^ p_43) , p_43) || g_239.f0) || l_199)), 2L)))) == 7UL) != (*l_193))), (*l_193))))
            { 
                (*l_59) ^= (*p_45);
                for (l_223 = 1; (l_223 <= 5); l_223 += 1)
                { 
                    int i;
                    (*g_101) = ((-8L) != l_228[l_223]);
                    return p_43;
                }
                if (g_216)
                    goto lbl_262;
                for (l_62 = 0; (l_62 <= 5); l_62 += 1)
                { 
                    int i;
                    if (g_51[l_62])
                        break;
                    (*l_192) = (*g_103);
                    return g_51[l_62];
                }
            }
            else
            { 
                uint64_t l_265 = 18446744073709551606UL;
                uint8_t **l_277 = &l_77;
                if ((p_43 && 0x6C83C06EL))
                { 
                    uint64_t l_266 = 18446744073709551615UL;
                    uint8_t **l_276 = &l_77;
                    (*l_60) = (safe_add_func_int16_t_s_s((((l_199 , &l_215) == &g_155) >= g_63), ((l_265 , l_266) | (safe_div_func_uint32_t_u_u((safe_mul_func_int8_t_s_s((((safe_rshift_func_uint8_t_u_u(251UL, p_43)) | 1UL) , (*g_155)), 255UL)), 0x92445BC3L)))));
                    (*p_47) = (safe_add_func_uint16_t_u_u(((+(*g_101)) != g_116), (l_276 != l_277)));
                    (*p_47) = l_265;
                }
                else
                { 
                    union U0 *l_279[5][2] = {{&l_173,&l_173},{&l_173,&l_173},{&l_173,&l_173},{&l_173,&l_173},{&l_173,&l_173}};
                    union U0 **l_278 = &l_279[0][1];
                    int32_t l_295 = 0x0F0B6039L;
                    union U1 **l_301[7][1] = {{&l_299[2][2][1]},{&l_299[2][2][1]},{&l_299[2][2][1]},{&l_299[2][2][1]},{&l_299[2][2][1]},{&l_299[2][2][1]},{&l_299[2][2][1]}};
                    int i, j;
                    (*l_278) = (g_239 , (void*)0);
                    (*p_44) = (*p_45);
                    (**g_103) = (safe_mod_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u(((safe_div_func_int32_t_s_s((safe_lshift_func_int8_t_s_u(((!0x9172EC5BL) , (0xE951L & (p_43 || (safe_mul_func_int8_t_s_s(0x30L, 250UL))))), (safe_sub_func_int8_t_s_s((((safe_add_func_uint8_t_u_u(l_295, (+((safe_rshift_func_uint8_t_u_s(g_58, p_43)) & 1L)))) , p_43) , (*l_193)), (*g_155))))), (**g_103))) != 0UL), g_51[2])) == g_56), 0x83CDL));
                    l_299[2][2][1] = (g_51[2] , l_299[2][2][1]);
                }
            }
            for (l_260 = 0; (l_260 >= (-10)); l_260 = safe_sub_func_int64_t_s_s(l_260, 1))
            { 
                union U0 *l_323 = (void*)0;
                union U0 **l_322[1][7] = {{&l_323,&l_323,&l_323,&l_323,&l_323,&l_323,&l_323}};
                int32_t l_325[6] = {0xB85D11EBL,0xB85D11EBL,0xB85D11EBL,0xB85D11EBL,0xB85D11EBL,0xB85D11EBL};
                int64_t *l_368 = &l_66;
                int64_t **l_367 = &l_368;
                uint8_t *l_370[1];
                int i, j;
                for (i = 0; i < 1; i++)
                    l_370[i] = &g_51[0];
                (*g_101) &= (safe_sub_func_int64_t_s_s((((*l_193) , &l_193) == (void*)0), (((l_173 = ((g_326 = ((safe_sub_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(p_43, (safe_lshift_func_uint16_t_u_u(l_314, 6)))), 4)) != ((((safe_unary_minus_func_int8_t_s(((*l_193) <= ((((*l_261) = (safe_lshift_func_uint8_t_u_s((safe_lshift_func_int16_t_s_s(((l_324 = &g_242) != &l_173), 10)), (**g_154)))) < l_325[2]) > 0L)))) || g_51[2]) , 6UL) == 9L)), 5UL)) , (*l_324))) , g_242)) , g_11) & p_43)));
                if ((p_43 || ((**g_154) ^= (!g_8))))
                { 
                    uint8_t l_348 = 0x91L;
                    int32_t l_349 = 0xE19E9376L;
                    (**l_192) = (((*p_44) && (safe_add_func_int64_t_s_s((l_350[1][3] &= (safe_rshift_func_uint8_t_u_s((safe_div_func_int8_t_s_s((-1L), g_51[2])), (g_334[1][0][1] , ((safe_add_func_int64_t_s_s((safe_div_func_uint8_t_u_u(((((safe_div_func_int8_t_s_s(((0UL | ((safe_add_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((*g_155) ^= (l_348 |= (&l_77 == (g_346[1][1] = l_345)))), p_43)), l_349)) >= l_199)) < l_199), l_199)) & (*g_347)) | 0xCD62C57FL) ^ p_43), (*l_59))), g_229[1].f0)) | p_43))))), (-1L)))) && l_325[2]);
                    (*l_192) = l_351;
                    (*l_192) = (*g_103);
                }
                else
                { 
                    (*l_192) = (*g_103);
                }
                for (l_223 = 3; (l_223 != 23); l_223 = safe_add_func_int32_t_s_s(l_223, 1))
                { 
                    return p_43;
                }
                (*p_47) = ((((safe_mod_func_int64_t_s_s((safe_sub_func_int32_t_s_s((!4294967295UL), 3UL)), (safe_add_func_int32_t_s_s(((safe_add_func_uint32_t_u_u((++(*l_205)), (safe_div_func_uint16_t_u_u((((((((**g_154) = 0x77L) & (g_239.f0 == ((l_261 == (l_369 = ((*l_367) = l_261))) && (((*g_347) < 0L) || g_116)))) > 0UL) , l_370[0]) == (void*)0) >= (*p_47)), g_51[4])))) ^ p_43), (*l_351))))) <= g_58) > g_51[2]) != g_326.f0);
                if (l_371)
                    break;
            }
        }
        l_372 = &p_44;
    }
    else
    { 
        uint64_t l_373 = 0UL;
        int64_t *l_388 = (void*)0;
        int64_t **l_387 = &l_388;
        int64_t ***l_389 = &l_387;
        int64_t **l_391 = (void*)0;
        int64_t ***l_390 = &l_391;
        uint32_t *l_404 = &l_223;
        uint8_t l_412 = 0xDCL;
        int32_t l_436[4][2][2] = {{{0xDDADD1EAL,8L},{8L,0xDDADD1EAL}},{{8L,8L},{0xDDADD1EAL,8L}},{{8L,0xDDADD1EAL},{8L,8L}},{{0xDDADD1EAL,8L},{8L,0xDDADD1EAL}}};
        int64_t l_464[7][5] = {{0x7F1E87328B7BCCE4LL,0xE9BB7C597CE2D5DDLL,0xB4B3D1C557F46E1ELL,0xB4B3D1C557F46E1ELL,0xE9BB7C597CE2D5DDLL},{(-1L),0L,2L,0xE9BB7C597CE2D5DDLL,(-1L)},{0L,0xB4B3D1C557F46E1ELL,2L,8L,2L},{(-1L),(-1L),0xB4B3D1C557F46E1ELL,(-1L),3L},{0L,3L,0x7F1E87328B7BCCE4LL,(-1L),(-1L)},{(-1L),0x5E53CC8A1E380211LL,(-1L),8L,1L},{0x7F1E87328B7BCCE4LL,3L,0L,0xE9BB7C597CE2D5DDLL,1L}};
        int32_t l_470[6] = {0xC3E73E67L,0xA120EAABL,0xC3E73E67L,(-6L),0xC3E73E67L,(-6L)};
        int32_t l_478 = (-7L);
        int64_t l_496[4];
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_496[i] = 0x16EE7056886CA492LL;
        l_373 = (**l_372);
        if ((safe_mod_func_int64_t_s_s(((!((((*l_404) = (safe_sub_func_uint32_t_u_u(((safe_mod_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((((safe_div_func_uint8_t_u_u((safe_mod_func_int64_t_s_s(((((*l_390) = ((*l_389) = l_387)) == (void*)0) < ((((((safe_div_func_int64_t_s_s(((((*l_185) = (((l_373 != (g_334[1][0][1].f0 , ((*p_44) ^= (safe_div_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(l_373, ((0x041986C06BF004F3LL <= ((safe_lshift_func_int8_t_s_s((((safe_add_func_int16_t_s_s((p_43 ^ p_43), p_43)) != (*g_101)) , 0x9AL), p_43)) > 0x7A8FL)) && (*l_193)))), 18446744073709551615UL))))) | (*g_101)) > (**l_372))) ^ (*l_193)) , (*l_193)), (**l_372))) ^ g_216) || p_43) == l_373) ^ 5L) != 0x11L)), 18446744073709551615UL)), g_402)) > g_216) < 0xBFL), (**l_372))), g_403[1])) > p_43), p_43))) , (void*)0) == (void*)0)) || (-8L)), p_43)))
        { 
            int32_t l_405 = 6L;
            int32_t *l_406 = (void*)0;
            int32_t l_407 = 0x7A08B2CFL;
            int32_t *l_408[5] = {&l_407,&l_407,&l_407,&l_407,&l_407};
            int64_t * const *l_420[5][1];
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 1; j++)
                    l_420[i][j] = (void*)0;
            }
            --l_412;
            for (l_410 = 3; (l_410 >= 28); l_410 = safe_add_func_int16_t_s_s(l_410, 9))
            { 
                uint8_t l_419[6] = {255UL,255UL,255UL,255UL,255UL,255UL};
                uint32_t *l_435[2][5] = {{(void*)0,&g_206,(void*)0,&g_206,(void*)0},{&g_206,&g_206,&g_206,&g_206,&g_206}};
                uint16_t *l_437[4];
                int32_t l_438[5][2] = {{0x14933FC6L,0x39893001L},{0x14933FC6L,0x39893001L},{0x14933FC6L,0x39893001L},{0x14933FC6L,0x39893001L},{0x14933FC6L,0x39893001L}};
                int i, j;
                for (i = 0; i < 4; i++)
                    l_437[i] = &g_402;
                (*p_45) |= ((safe_sub_func_uint16_t_u_u(((*l_185) &= ((l_419[2] , (void*)0) != l_420[0][0])), (safe_sub_func_uint8_t_u_u(((((((safe_lshift_func_uint8_t_u_u(((l_438[4][0] &= (((l_436[2][1][0] = (safe_rshift_func_uint8_t_u_s((p_43 , (safe_add_func_int16_t_s_s(g_80[0].f0, ((g_326 , ((*l_215) = ((*g_155) |= (safe_mod_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(p_43, g_36)), 2)), l_419[2]))))) & 0x11L)))), 2))) , (*g_155)) ^ p_43)) & l_419[2]), 7)) , 0xF5L) , (*g_101)) , &g_206) != (void*)0) | g_56), 0x56L)))) ^ p_43);
            }
        }
        else
        { 
            int64_t l_441 = 0L;
            int32_t l_456[7] = {(-9L),(-9L),0x92A4B13CL,(-9L),(-9L),0x92A4B13CL,(-9L)};
            int16_t l_468[2][2];
            int64_t l_480 = 0x7DCF14F4EB474E0BLL;
            uint8_t l_484 = 0xA8L;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                    l_468[i][j] = 3L;
            }
            for (g_36 = 3; (g_36 >= 0); g_36 -= 1)
            { 
                int16_t l_439 = 0x50E1L;
                int32_t l_455 = (-1L);
                int32_t l_457 = 0x94B56A9DL;
                int32_t l_458 = 0x4C88D896L;
                int32_t l_459 = (-8L);
                int32_t l_460 = 0L;
                int32_t l_461 = 4L;
                int32_t l_462 = 7L;
                int32_t l_463 = 0x854A81D5L;
                int32_t l_465 = (-1L);
                int32_t l_466 = 1L;
                int64_t l_467 = 0x936F8114C7D5ECA1LL;
                int32_t l_469 = (-5L);
                int32_t l_472 = 4L;
                int32_t l_473 = 0x2199A4D6L;
                int32_t l_475 = 0L;
                int32_t l_477[2][1][7] = {{{1L,1L,8L,0x5C302F5DL,8L,1L,1L}},{{1L,8L,0x5C302F5DL,8L,1L,1L,8L}}};
                int32_t *l_487 = &l_473;
                int32_t *l_488 = &l_436[2][1][0];
                int32_t *l_489 = &l_455;
                int32_t *l_490 = &l_409;
                int32_t *l_491 = &l_475;
                int32_t *l_492 = &l_260;
                int32_t *l_493 = &l_411;
                int32_t *l_494 = &l_260;
                int32_t *l_495[4];
                int i, j, k;
                for (i = 0; i < 4; i++)
                    l_495[i] = &l_260;
                for (l_223 = 0; (l_223 <= 1); l_223 += 1)
                { 
                    int32_t *l_440 = &l_260;
                    int32_t *l_442 = &l_260;
                    int32_t *l_443 = (void*)0;
                    int32_t *l_444 = &l_260;
                    int32_t *l_445 = &l_436[2][0][0];
                    int32_t *l_446 = &l_410;
                    int32_t *l_447 = &l_409;
                    int32_t *l_448 = &l_260;
                    int32_t *l_449 = &g_58;
                    int32_t *l_450 = &g_102;
                    int32_t *l_451 = &l_411;
                    int32_t *l_452 = &l_436[2][1][0];
                    int32_t *l_453 = &l_260;
                    int32_t *l_454[7][2];
                    int32_t l_481 = 0x16B57A69L;
                    int i, j;
                    for (i = 0; i < 7; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_454[i][j] = &l_436[2][1][0];
                    }
                    --l_484;
                }
                --l_497;
                (*l_489) |= (g_51[g_36] == 1UL);
            }
        }
    }
    return p_43;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_51[i], "g_51[i]", print_hash_value);

    }
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_80[i].f0, "g_80[i].f0", print_hash_value);

    }
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_113.f0, "g_113.f0", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_206, "g_206", print_hash_value);
    transparent_crc(g_216, "g_216", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_229[i].f0, "g_229[i].f0", print_hash_value);

    }
    transparent_crc(g_239.f0, "g_239.f0", print_hash_value);
    transparent_crc(g_242.f0, "g_242.f0", print_hash_value);
    transparent_crc(g_326.f0, "g_326.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_334[i][j][k].f0, "g_334[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_402, "g_402", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_403[i], "g_403[i]", print_hash_value);

    }
    transparent_crc(g_505.f0, "g_505.f0", print_hash_value);
    transparent_crc(g_563.f0, "g_563.f0", print_hash_value);
    transparent_crc(g_584, "g_584", print_hash_value);
    transparent_crc(g_607.f0, "g_607.f0", print_hash_value);
    transparent_crc(g_630.f0, "g_630.f0", print_hash_value);
    transparent_crc(g_738.f0, "g_738.f0", print_hash_value);
    transparent_crc(g_748.f0, "g_748.f0", print_hash_value);
    transparent_crc(g_766, "g_766", print_hash_value);
    transparent_crc(g_865, "g_865", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1059[i], "g_1059[i]", print_hash_value);

    }
    transparent_crc(g_1082, "g_1082", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_1154[i][j].f0, "g_1154[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_1194, "g_1194", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_1266[i][j], "g_1266[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1317, "g_1317", print_hash_value);
    transparent_crc(g_1348.f0, "g_1348.f0", print_hash_value);
    transparent_crc(g_1350, "g_1350", print_hash_value);
    transparent_crc(g_1361, "g_1361", print_hash_value);
    transparent_crc(g_1449, "g_1449", print_hash_value);
    transparent_crc(g_1464.f0, "g_1464.f0", print_hash_value);
    transparent_crc(g_1592.f0, "g_1592.f0", print_hash_value);
    transparent_crc(g_1611.f0, "g_1611.f0", print_hash_value);
    transparent_crc(g_1686, "g_1686", print_hash_value);
    transparent_crc(g_1939, "g_1939", print_hash_value);
    transparent_crc(g_2104, "g_2104", print_hash_value);
    transparent_crc(g_2219.f0, "g_2219.f0", print_hash_value);
    transparent_crc(g_2340, "g_2340", print_hash_value);
    transparent_crc(g_2341.f0, "g_2341.f0", print_hash_value);
    transparent_crc(g_2356, "g_2356", print_hash_value);
    transparent_crc(g_2653, "g_2653", print_hash_value);
    transparent_crc(g_2662, "g_2662", print_hash_value);
    transparent_crc(g_2698, "g_2698", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2812[i].f0, "g_2812[i].f0", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2920[i].f0, "g_2920[i].f0", print_hash_value);

    }
    transparent_crc(g_2980, "g_2980", print_hash_value);
    transparent_crc(g_2986.f0, "g_2986.f0", print_hash_value);
    transparent_crc(g_3044.f0, "g_3044.f0", print_hash_value);
    transparent_crc(g_3059.f0, "g_3059.f0", print_hash_value);
    transparent_crc(g_3060.f0, "g_3060.f0", print_hash_value);
    transparent_crc(g_3204, "g_3204", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_3208[i], "g_3208[i]", print_hash_value);

    }
    transparent_crc(g_3269, "g_3269", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_3359[i][j][k], "g_3359[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_3380, "g_3380", print_hash_value);
    transparent_crc(g_3393.f0, "g_3393.f0", print_hash_value);
    transparent_crc(g_3435, "g_3435", print_hash_value);
    transparent_crc(g_3567, "g_3567", print_hash_value);
    transparent_crc(g_3575, "g_3575", print_hash_value);
    transparent_crc(g_3612, "g_3612", print_hash_value);
    transparent_crc(g_3689.f0, "g_3689.f0", print_hash_value);
    transparent_crc(g_3763.f0, "g_3763.f0", print_hash_value);
    transparent_crc(g_3877, "g_3877", print_hash_value);
    transparent_crc(g_3880, "g_3880", print_hash_value);
    transparent_crc(g_3881, "g_3881", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_3882[i][j], "g_3882[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_3883, "g_3883", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_3909[i].f0, "g_3909[i].f0", print_hash_value);

    }
    transparent_crc(g_3951, "g_3951", print_hash_value);
    transparent_crc(g_3953, "g_3953", print_hash_value);
    transparent_crc(g_3974, "g_3974", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_3988[i], "g_3988[i]", print_hash_value);

    }
    transparent_crc(g_4006, "g_4006", print_hash_value);
    transparent_crc(g_4032, "g_4032", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_4125[i][j], "g_4125[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_4141[i].f0, "g_4141[i].f0", print_hash_value);

    }
    transparent_crc(g_4168, "g_4168", print_hash_value);
    transparent_crc(g_4256.f0, "g_4256.f0", print_hash_value);
    transparent_crc(g_4259, "g_4259", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_4306[i], "g_4306[i]", print_hash_value);

    }
    transparent_crc(g_4349, "g_4349", print_hash_value);
    transparent_crc(g_4397.f0, "g_4397.f0", print_hash_value);
    transparent_crc(g_4408.f0, "g_4408.f0", print_hash_value);
    transparent_crc(g_4414.f0, "g_4414.f0", print_hash_value);
    transparent_crc(g_4419.f0, "g_4419.f0", print_hash_value);
    transparent_crc(g_4466, "g_4466", print_hash_value);
    transparent_crc(g_4482.f0, "g_4482.f0", print_hash_value);
    transparent_crc(g_4578, "g_4578", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_4579[i][j][k].f0, "g_4579[i][j][k].f0", print_hash_value);

            }
        }
    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_4673[i][j], "g_4673[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_4788.f0, "g_4788.f0", print_hash_value);
    transparent_crc(g_4801.f0, "g_4801.f0", print_hash_value);
    transparent_crc(g_4826, "g_4826", print_hash_value);
    transparent_crc(g_4833, "g_4833", print_hash_value);
    transparent_crc(g_4851, "g_4851", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
