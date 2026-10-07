// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_058c9196.c --- cctest case csmith_058c9196 (csmith seed 93098390)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc171d5f5 */
/* @exp_ticks 0x5b4a */
/* @sim_err 10301 */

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

// Options:   -s 93098390 -o /tmp/csmith_gen_s_2i88j5/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   int8_t  f0;
};

union U1 {
   int8_t  f0;
};

union U2 {
   uint32_t  f0;
   uint32_t  f1;
};


static int32_t g_16 = 0x89226C31L;
static int8_t g_27[7][7][5] = {{{4L,0xA0L,9L,0L,0L},{4L,0x23L,0x76L,0x76L,0x23L},{0x8EL,0xA0L,0x76L,0x7CL,(-1L)},{0x8CL,0L,9L,0x76L,(-1L)},{2L,0L,0x7CL,0L,0x23L},{0x8CL,0L,(-1L),7L,0L},{0x8EL,0L,0x7CL,7L,8L}},{{4L,0xA0L,9L,0L,0L},{4L,0x23L,0x76L,0x76L,0x23L},{0x8EL,1L,(-1L),0L,(-1L)},{0x3FL,1L,0x23L,(-1L),(-1L)},{0x46L,0L,0L,0xA0L,0xCCL},{0x3FL,0L,8L,0xEDL,1L},{0L,1L,0L,0xEDL,0L}},{{0x92L,1L,0x23L,0xA0L,1L},{0x92L,0xCCL,(-1L),(-1L),0xCCL},{0L,1L,(-1L),0L,(-1L)},{0x3FL,1L,0x23L,(-1L),(-1L)},{0x46L,0L,0L,0xA0L,0xCCL},{0x3FL,0L,8L,0xEDL,1L},{0L,1L,0L,0xEDL,0L}},{{0x92L,1L,0x23L,0xA0L,1L},{0x92L,0xCCL,(-1L),(-1L),0xCCL},{0L,1L,(-1L),0L,(-1L)},{0x3FL,1L,0x23L,(-1L),(-1L)},{0x46L,0L,0L,0xA0L,0xCCL},{0x3FL,0L,8L,0xEDL,1L},{0L,1L,0L,0xEDL,0L}},{{0x92L,1L,0x23L,0xA0L,1L},{0x92L,0xCCL,(-1L),(-1L),0xCCL},{0L,1L,(-1L),0L,(-1L)},{0x3FL,1L,0x23L,(-1L),(-1L)},{0x46L,0L,0L,0xA0L,0xCCL},{0x3FL,0L,8L,0xEDL,1L},{0L,1L,0L,0xEDL,0L}},{{0x92L,1L,0x23L,0xA0L,1L},{0x92L,0xCCL,(-1L),(-1L),0xCCL},{0L,1L,(-1L),0L,(-1L)},{0x3FL,1L,0x23L,(-1L),(-1L)},{0x46L,0L,0L,0xA0L,0xCCL},{0x3FL,0L,8L,0xEDL,1L},{0L,1L,0L,0xEDL,0L}},{{0x92L,1L,0x23L,0xA0L,1L},{0x92L,0xCCL,(-1L),(-1L),0xCCL},{0L,1L,(-1L),0L,(-1L)},{0x3FL,1L,0x23L,(-1L),(-1L)},{0x46L,0L,0L,0xA0L,0xCCL},{0x3FL,0L,0L,0x19L,4L},{0L,4L,1L,0x19L,0x8CL}}};
static volatile int32_t g_28[7][6] = {{(-6L),5L,0xFBFCC013L,0xFBFCC013L,5L,(-6L)},{9L,(-6L),0xFBFCC013L,(-6L),9L,9L},{(-3L),(-6L),(-6L),(-3L),5L,(-3L)},{(-3L),5L,(-3L),(-6L),(-6L),(-3L)},{9L,9L,(-6L),0xFBFCC013L,(-6L),9L},{(-6L),5L,0xFBFCC013L,0xFBFCC013L,5L,(-6L)},{9L,(-6L),0xFBFCC013L,(-6L),9L,9L}};
static int32_t g_29 = 0x9200279EL;
static volatile int32_t g_30[1] = {(-1L)};
static volatile int32_t g_31 = 7L;
static int32_t g_32 = 0x9C5A74D4L;
static int32_t g_35[3] = {1L,1L,1L};
static int32_t * volatile g_55 = &g_35[1];
static int32_t *g_89[7][3] = {{&g_35[0],&g_29,&g_35[0]},{(void*)0,(void*)0,&g_35[2]},{&g_35[2],&g_29,&g_29},{&g_35[2],(void*)0,&g_35[0]},{&g_35[2],(void*)0,&g_35[2]},{(void*)0,&g_35[2],&g_35[0]},{&g_35[0],&g_35[0],&g_29}};
static int32_t ** volatile g_88 = &g_89[5][1];
static uint16_t g_91 = 1UL;
static volatile union U0 g_97 = {0L};
static union U1 g_98 = {8L};
static int16_t g_110 = 5L;
static int32_t * volatile g_111 = (void*)0;
static int32_t * volatile g_112[7][5][7] = {{{(void*)0,&g_32,&g_32,(void*)0,&g_35[0],&g_35[0],&g_35[2]},{(void*)0,&g_32,(void*)0,(void*)0,(void*)0,&g_32,&g_35[0]},{(void*)0,&g_35[1],&g_29,&g_32,&g_35[1],&g_29,&g_35[2]},{&g_35[0],&g_29,&g_35[0],&g_29,&g_29,&g_29,&g_35[1]},{(void*)0,&g_29,&g_35[2],(void*)0,&g_35[0],(void*)0,&g_29}},{{(void*)0,&g_35[0],&g_35[0],&g_35[1],(void*)0,&g_29,&g_35[0]},{(void*)0,&g_32,&g_35[0],&g_35[2],&g_35[0],&g_29,&g_35[0]},{&g_32,&g_29,&g_29,&g_35[0],&g_32,(void*)0,&g_29},{&g_35[0],(void*)0,&g_29,&g_35[0],(void*)0,(void*)0,&g_29},{&g_29,&g_35[2],&g_35[0],(void*)0,&g_35[1],&g_32,&g_29}},{{&g_35[0],&g_35[2],&g_29,(void*)0,(void*)0,(void*)0,(void*)0},{&g_35[0],(void*)0,&g_35[1],(void*)0,&g_32,&g_35[0],(void*)0},{&g_32,&g_29,&g_35[2],&g_35[0],&g_29,(void*)0,&g_35[0]},{(void*)0,&g_32,&g_32,&g_35[0],(void*)0,(void*)0,&g_29},{(void*)0,&g_35[0],(void*)0,(void*)0,(void*)0,&g_29,(void*)0}},{{&g_29,&g_29,&g_32,&g_35[0],&g_35[0],&g_32,&g_29},{(void*)0,&g_29,&g_29,&g_35[1],(void*)0,&g_35[0],&g_32},{&g_35[1],&g_29,&g_32,(void*)0,&g_29,&g_35[1],&g_35[0]},{&g_29,&g_35[0],&g_35[0],&g_35[1],&g_32,&g_29,(void*)0},{&g_32,&g_35[0],&g_35[1],&g_29,&g_35[2],&g_35[0],&g_35[1]}},{{(void*)0,(void*)0,(void*)0,&g_29,&g_35[1],&g_35[0],&g_35[2]},{&g_35[0],&g_32,(void*)0,(void*)0,&g_32,(void*)0,&g_32},{&g_32,&g_35[1],&g_35[0],&g_32,(void*)0,(void*)0,&g_29},{&g_35[1],&g_32,(void*)0,&g_35[0],&g_32,&g_35[0],&g_35[0]},{&g_32,&g_29,(void*)0,&g_35[0],&g_35[0],&g_35[0],(void*)0}},{{(void*)0,&g_35[2],&g_32,(void*)0,&g_32,&g_35[0],(void*)0},{&g_29,&g_35[1],&g_29,&g_32,&g_29,&g_35[0],&g_32},{&g_35[1],(void*)0,&g_35[1],&g_32,(void*)0,(void*)0,&g_35[1]},{(void*)0,&g_35[1],&g_32,&g_29,(void*)0,(void*)0,&g_29},{&g_29,&g_35[0],(void*)0,(void*)0,&g_29,&g_35[0],&g_32}},{{&g_32,(void*)0,&g_35[2],(void*)0,(void*)0,&g_35[0],&g_35[0]},{&g_35[1],&g_35[2],&g_35[0],&g_35[2],&g_35[1],&g_29,(void*)0},{&g_35[0],&g_29,(void*)0,(void*)0,&g_32,&g_35[1],&g_29},{&g_35[0],&g_32,&g_29,&g_35[2],&g_29,&g_35[0],&g_35[0]},{&g_35[0],(void*)0,&g_29,(void*)0,&g_32,&g_32,&g_35[2]}}};
static int16_t g_123 = 8L;
static int32_t * volatile g_125 = &g_32;
static uint64_t g_145 = 0xC8F446CBE4C42515LL;
static volatile union U2 g_153 = {18446744073709551615UL};
static uint64_t g_155 = 0x3F6D29B2AF55E833LL;
static union U2 g_161 = {18446744073709551611UL};
static union U2 *g_176 = &g_161;
static union U2 * volatile * volatile g_175[5][3] = {{&g_176,&g_176,&g_176},{&g_176,&g_176,&g_176},{&g_176,&g_176,&g_176},{&g_176,&g_176,&g_176},{&g_176,&g_176,&g_176}};
static uint32_t g_220 = 0x91CF3017L;
static union U0 g_269 = {0x8DL};
static union U0 * const g_268 = &g_269;
static union U0 *g_270 = (void*)0;
static int64_t g_389 = 0L;
static int32_t * volatile g_398 = &g_35[0];
static int32_t * volatile g_410 = &g_35[0];
static int32_t g_435 = 0x3685B005L;
static uint32_t g_438[5] = {0UL,0UL,0UL,0UL,0UL};
static int32_t g_460 = (-9L);
static int16_t g_472 = (-1L);
static uint8_t g_490 = 255UL;
static volatile int8_t * volatile g_525[3][2] = {{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}};
static volatile int8_t * const  volatile * volatile g_524[6][3][1] = {{{&g_525[0][1]},{&g_525[1][0]},{&g_525[2][0]}},{{&g_525[1][0]},{&g_525[0][1]},{&g_525[0][1]}},{{&g_525[1][0]},{&g_525[2][0]},{&g_525[1][0]}},{{&g_525[0][1]},{&g_525[0][1]},{&g_525[1][0]}},{{&g_525[2][0]},{&g_525[1][0]},{&g_525[0][1]}},{{&g_525[0][1]},{&g_525[1][0]},{&g_525[2][0]}}};
static int32_t * const  volatile g_527 = &g_35[0];
static union U2 *** volatile g_576 = (void*)0;
static uint32_t g_581[1] = {7UL};
static const union U0 * volatile *g_643[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
static const union U0 * volatile **g_642[1][4][5] = {{{&g_643[3],&g_643[3],&g_643[3],&g_643[3],&g_643[3]},{&g_643[3],&g_643[3],&g_643[3],&g_643[3],&g_643[3]},{&g_643[3],&g_643[3],&g_643[3],&g_643[3],&g_643[3]},{&g_643[3],&g_643[1],&g_643[3],&g_643[3],&g_643[1]}}};
static volatile union U0 *g_661 = &g_97;
static volatile int32_t g_668 = 0x8E043C9AL;
static volatile int32_t g_669 = 0x439F02FFL;
static volatile int32_t g_670 = 6L;
static volatile int32_t g_671 = 0x6BFB0F4FL;
static volatile int32_t g_672[5][3] = {{0x65F58009L,(-1L),(-1L)},{0xE908E6E4L,(-1L),(-1L)},{0x65F58009L,(-1L),(-1L)},{0xE908E6E4L,(-1L),(-1L)},{0x65F58009L,(-1L),(-1L)}};
static volatile int32_t g_673 = 2L;
static volatile int32_t g_674 = (-1L);
static volatile int32_t g_675 = 0xBEE7ABFAL;
static volatile int32_t g_676 = 0xB31F5064L;
static volatile int32_t * const g_667[6][4][1] = {{{&g_671},{&g_668},{&g_673},{&g_676}},{{(void*)0},{&g_676},{&g_673},{&g_668}},{{&g_671},{&g_672[4][0]},{&g_671},{&g_668}},{{&g_673},{&g_676},{(void*)0},{&g_676}},{{&g_673},{&g_668},{&g_671},{&g_672[4][0]}},{{&g_671},{&g_668},{&g_673},{&g_676}}};
static volatile uint32_t g_699[5][2] = {{18446744073709551613UL,0x84920C57L},{18446744073709551613UL,18446744073709551613UL},{0x84920C57L,18446744073709551613UL},{18446744073709551613UL,0x84920C57L},{18446744073709551613UL,18446744073709551613UL}};
static int32_t ** const  volatile g_722 = &g_89[1][2];
static int32_t *** volatile g_767 = (void*)0;
static int32_t ** volatile g_788 = &g_89[5][1];
static int32_t g_810 = (-1L);
static uint8_t g_811[3][3] = {{0x2FL,0xC0L,0x2FL},{0x2FL,0xC0L,0x2FL},{0x2FL,0xC0L,0x2FL}};
static volatile uint32_t g_862[4] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
static const union U2 *** volatile g_867 = (void*)0;
static int32_t ** volatile g_870 = &g_89[5][1];
static uint16_t g_888 = 0xC682L;
static int8_t ***g_910 = (void*)0;
static int8_t ****g_909[5] = {&g_910,&g_910,&g_910,&g_910,&g_910};
static int8_t ***** volatile g_908 = &g_909[4];
static union U0 **g_912 = (void*)0;
static union U0 **g_913 = &g_270;
static const uint32_t *g_925[3] = {&g_581[0],&g_581[0],&g_581[0]};
static const uint32_t ** volatile g_924 = &g_925[1];
static const uint32_t ** volatile * volatile g_923 = &g_924;
static uint32_t * const * const g_980 = (void*)0;
static uint32_t * const * const *g_979 = &g_980;
static uint32_t g_985[1] = {3UL};
static int32_t g_997 = 0x466EE7C8L;
static int16_t g_1013 = 0L;
static int32_t ** const  volatile g_1175 = &g_89[5][1];
static int32_t ** const  volatile * const  volatile g_1174 = &g_1175;
static int32_t ** const  volatile * const  volatile *g_1173 = &g_1174;
static int32_t **g_1233 = &g_89[2][0];
static int32_t ***g_1232 = &g_1233;
static union U1 **g_1241 = (void*)0;
static union U1 *** volatile g_1240 = &g_1241;
static volatile uint32_t g_1250 = 0UL;
static uint32_t ** const **g_1252 = (void*)0;
static uint32_t ** const ** volatile *g_1251 = &g_1252;
static int8_t **** volatile g_1278 = &g_910;
static uint64_t g_1286 = 0x83D3B5DB2CEFDC69LL;
static const uint8_t g_1320 = 0x1CL;
static const uint8_t g_1322 = 0x00L;
static const uint8_t *g_1321 = &g_1322;
static volatile uint64_t g_1366[7] = {5UL,5UL,5UL,5UL,5UL,5UL,5UL};
static volatile int16_t g_1401 = 0x8782L;
static volatile int16_t *g_1400 = &g_1401;
static volatile int16_t ** volatile g_1399 = &g_1400;
static volatile int16_t ** volatile * volatile g_1398 = &g_1399;
static uint16_t g_1419 = 0xC453L;
static uint16_t g_1420 = 0xDF5CL;
static uint32_t g_1492 = 7UL;
static volatile int32_t g_1525 = 0L;
static volatile int32_t *g_1524 = &g_1525;
static volatile int32_t * const  volatile * const  volatile g_1523 = &g_1524;
static volatile int32_t * const  volatile * volatile g_1527[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static volatile int32_t * const  volatile * volatile * volatile g_1526[2][5][7] = {{{&g_1527[3],&g_1527[3],&g_1527[4],&g_1527[3],&g_1527[2],&g_1527[4],&g_1527[5]},{&g_1527[4],&g_1527[0],&g_1527[3],&g_1527[3],&g_1527[0],&g_1527[4],(void*)0},{(void*)0,&g_1527[3],&g_1527[3],(void*)0,&g_1527[3],&g_1527[3],&g_1527[3]},{&g_1527[0],(void*)0,&g_1527[3],(void*)0,&g_1527[3],(void*)0,(void*)0},{&g_1527[4],&g_1527[3],&g_1527[3],&g_1527[2],&g_1527[5],&g_1527[3],&g_1527[3]}},{{&g_1527[5],&g_1527[0],&g_1527[3],&g_1527[0],&g_1527[5],&g_1527[3],&g_1527[3]},{&g_1527[3],&g_1527[3],&g_1527[2],&g_1527[3],&g_1527[3],(void*)0,&g_1527[3]},{&g_1527[3],&g_1527[3],(void*)0,&g_1527[3],&g_1527[3],&g_1527[2],&g_1527[3]},{&g_1527[3],&g_1527[3],&g_1527[3],&g_1527[5],&g_1527[0],&g_1527[3],&g_1527[0]},{&g_1527[5],&g_1527[3],&g_1527[3],&g_1527[5],&g_1527[2],&g_1527[3],&g_1527[3]}}};
static volatile int8_t g_1536 = 0xF8L;
static int32_t g_1549 = 0x76CF8709L;
static int32_t * const *g_1677 = (void*)0;
static int32_t * const **g_1676 = &g_1677;
static int32_t * const ** const *g_1675 = &g_1676;
static uint16_t g_1690 = 65527UL;
static int8_t g_1691 = (-1L);
static union U2 **g_1816 = (void*)0;
static union U2 ***g_1815 = &g_1816;
static union U2 ****g_1814 = &g_1815;
static const uint32_t g_1821 = 0xBC875AEDL;
static volatile union U2 * const g_1895 = &g_153;
static volatile union U2 * const  volatile *g_1894 = &g_1895;
static volatile union U2 * const  volatile **g_1893 = &g_1894;
static volatile union U2 * const  volatile ***g_1892 = &g_1893;
static uint64_t g_1957 = 0xDF31B6A8595B3CA4LL;
static int32_t *g_2017 = &g_435;
static uint16_t g_2085[7][7] = {{65535UL,0xCFBCL,65530UL,65530UL,0xCFBCL,65535UL,0xCFBCL},{0xEDE1L,65535UL,0xD368L,1UL,0x310FL,1UL,0xD368L},{65526UL,65526UL,65535UL,65530UL,65535UL,65526UL,65526UL},{0UL,65535UL,0x6B75L,65535UL,0UL,1UL,0xD368L},{0UL,65526UL,65530UL,0UL,0UL,65530UL,65526UL},{0xEDE1L,1UL,0x310FL,0xE3A6L,0UL,1UL,0UL},{65530UL,0UL,0UL,65530UL,65526UL,65530UL,0UL}};
static uint16_t g_2119[4] = {0xE15FL,0xE15FL,0xE15FL,0xE15FL};
static int32_t **g_2122 = &g_2017;
static int32_t *** volatile g_2121 = &g_2122;
static volatile uint8_t g_2136 = 247UL;
static uint16_t *g_2155 = &g_2119[3];
static uint16_t **g_2154 = &g_2155;
static uint16_t ***g_2153 = &g_2154;
static int16_t g_2237 = 0x0F8AL;
static uint8_t g_2274[1] = {255UL};
static int32_t g_2382 = 9L;
static int32_t ****g_2388 = &g_1232;
static int32_t *****g_2387[6][1] = {{&g_2388},{&g_2388},{&g_2388},{&g_2388},{&g_2388},{&g_2388}};



static int32_t  func_1(void);
static uint8_t  func_8(union U0  p_9);
static union U1  func_10(uint32_t  p_11, int64_t  p_12, uint64_t  p_13, const int32_t  p_14);
static int32_t  func_17(int8_t  p_18, const uint32_t  p_19, uint32_t  p_20);
static int8_t  func_25(const int64_t  p_26);
static uint32_t  func_60(uint32_t  p_61, int16_t  p_62, const uint64_t  p_63);
static int32_t * func_66(uint32_t  p_67, int32_t * p_68, int32_t ** p_69, int16_t  p_70, const int8_t  p_71);
static int32_t  func_76(uint32_t  p_77, uint32_t  p_78, uint64_t  p_79, int32_t ** p_80);




static int32_t  func_1(void)
{ 
    uint32_t l_15[2];
    int32_t l_2420 = 0xCFBAF210L;
    int64_t l_2421 = 0x47F5C0F97191F854LL;
    int i;
    for (i = 0; i < 2; i++)
        l_15[i] = 18446744073709551614UL;
    l_2420 = ((*g_527) = ((safe_div_func_uint16_t_u_u(((safe_add_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(func_8((func_10(l_15[1], g_16, g_16, func_17(((safe_mul_func_uint16_t_u_u((((safe_div_func_int8_t_s_s(func_25(l_15[1]), 8UL)) < (safe_mul_func_int16_t_s_s(g_123, l_15[1]))) , g_675), 1UL)) , 0xE3L), l_15[0], g_997)) , (*g_268))), l_15[1])), 65529UL)) < l_15[1]), 0x6C8EL)) == l_15[0]));
    (***g_2388) = &l_2420;
    return l_2421;
}



static uint8_t  func_8(union U0  p_9)
{ 
    uint64_t l_2287 = 18446744073709551615UL;
    int32_t l_2290 = 0x94FB15B3L;
    int32_t l_2292 = (-1L);
    int32_t l_2297[3];
    uint64_t l_2299 = 0x22DB01AC9A113FE0LL;
    int32_t *l_2308 = &g_35[0];
    int32_t *** const l_2317 = &g_2122;
    uint16_t l_2318 = 0x3E45L;
    union U0 ***l_2324[2][5][4] = {{{&g_912,(void*)0,&g_912,(void*)0},{&g_912,&g_913,&g_913,&g_912},{&g_912,(void*)0,&g_913,&g_913},{&g_913,&g_913,&g_913,&g_912},{&g_912,&g_912,&g_913,(void*)0}},{{&g_912,&g_913,&g_912,&g_913},{&g_912,&g_913,&g_912,(void*)0},{&g_913,&g_912,&g_912,&g_912},{&g_913,&g_913,&g_913,&g_913},{&g_913,(void*)0,&g_912,&g_912}}};
    union U0 ****l_2323 = &l_2324[0][0][3];
    union U1 ***l_2334 = (void*)0;
    union U1 ****l_2333[4][1][3] = {{{&l_2334,&l_2334,&l_2334}},{{&l_2334,&l_2334,&l_2334}},{{&l_2334,&l_2334,&l_2334}},{{&l_2334,&l_2334,&l_2334}}};
    union U1 *****l_2332 = &l_2333[3][0][2];
    int32_t l_2367 = 0x53778EEBL;
    uint8_t l_2368 = 0x45L;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_2297[i] = 0xC7CBF5A2L;
    for (g_1419 = 0; (g_1419 > 45); g_1419++)
    { 
        int16_t *l_2280 = &g_110;
        int8_t *l_2291 = (void*)0;
        uint64_t *l_2293[4] = {&l_2287,&l_2287,&l_2287,&l_2287};
        int32_t l_2294 = 0L;
        int32_t *l_2295 = &g_29;
        int32_t *l_2296[1][6][6];
        int64_t l_2298 = 1L;
        union U0 l_2304 = {0x87L};
        union U1 ***l_2331 = &g_1241;
        union U1 ****l_2330 = &l_2331;
        union U1 *****l_2329 = &l_2330;
        int16_t **l_2336 = (void*)0;
        int16_t ***l_2335 = &l_2336;
        int16_t l_2337 = 0xDEE9L;
        uint16_t l_2340 = 0x1263L;
        int32_t ** const *l_2403 = &g_2122;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 6; j++)
            {
                for (k = 0; k < 6; k++)
                    l_2296[i][j][k] = &g_997;
            }
        }
        l_2294 = (((*l_2280) |= 0x6C51L) >= ((safe_sub_func_int32_t_s_s(p_9.f0, ((safe_mul_func_int8_t_s_s(((((*g_1321) == ((((g_1286 = ((l_2287 , (safe_mul_func_int8_t_s_s((l_2290 = 0xD9L), (l_2292 = (-3L))))) || 0xAC8DL)) > l_2294) || (*g_1321)) == p_9.f0)) < l_2294) > p_9.f0), (*g_1321))) , (**g_924)))) || 0x84L));
        l_2294 = ((*l_2295) = l_2294);
        --l_2299;
        for (g_1690 = 0; (g_1690 != 4); g_1690 = safe_add_func_int64_t_s_s(g_1690, 4))
        { 
            int32_t *l_2305 = &l_2297[1];
            union U0 *****l_2325 = &l_2323;
            int32_t l_2356 = 0xFC45FE55L;
            uint32_t l_2357 = 0xC1EC1189L;
            uint8_t l_2362 = 249UL;
            int32_t l_2365[3];
            int64_t l_2375 = 0x2B3BCA4ED89C221ELL;
            int64_t l_2393 = (-9L);
            uint16_t l_2394 = 1UL;
            int32_t l_2404 = (-4L);
            int i;
            for (i = 0; i < 3; i++)
                l_2365[i] = 0L;
            l_2308 = func_66((p_9 , (l_2304 , g_670)), l_2305, &l_2296[0][1][2], p_9.f0, (((((safe_rshift_func_uint16_t_u_u((((*l_2305) &= g_1690) == 18446744073709551615UL), 13)) && 0x18L) || l_2297[1]) , 0x9D5F96E83B054FF1LL) >= 0xB0CD92A08017210FLL));
            l_2318 = (safe_div_func_uint32_t_u_u((safe_lshift_func_int16_t_s_u(0x2651L, (((((((((&l_2292 == l_2305) , (*l_2305)) <= 1L) & (((p_9.f0 | ((((safe_add_func_int16_t_s_s(((*l_2280) = (safe_lshift_func_uint8_t_u_u(0xDBL, p_9.f0))), p_9.f0)) < 0xECL) , l_2317) == (void*)0)) <= 0x2E07E76BL) <= (*l_2295))) , 0x1074L) >= (*g_2155)) , (*l_2305)) < (***g_1398)) < 1L))), (-9L)));
            (*g_1233) = l_2305;
            (*l_2295) = ((*g_398) = (~((***g_1398) <= ((+(safe_lshift_func_int16_t_s_s((((*l_2325) = l_2323) != &l_2324[0][1][2]), (((*l_2305) = (((((((void*)0 == (**g_1892)) & (safe_mod_func_int8_t_s_s(((!(g_490 ^= (l_2329 == (l_2332 = (p_9.f0 , (void*)0))))) == p_9.f0), 0x0BL))) , (void*)0) != l_2335) & p_9.f0) ^ 3UL)) & 250UL)))) & (***g_2153)))));
            if (((l_2337 > (*l_2305)) && 0UL))
            { 
                uint16_t *l_2341 = &g_91;
                int64_t l_2351 = 0x3F277E40716CD58FLL;
                union U0 *l_2360[4] = {&g_269,&g_269,&g_269,&g_269};
                int32_t l_2361[1];
                int8_t l_2366[6] = {0x9FL,(-8L),0x9FL,0x9FL,(-8L),0x9FL};
                int i;
                for (i = 0; i < 1; i++)
                    l_2361[i] = 0x959B999FL;
                if ((safe_sub_func_int16_t_s_s((g_123 = 0xAB0EL), ((*l_2341) ^= (l_2340 |= (*g_2155))))))
                { 
                    uint8_t l_2346[6] = {0x5CL,0x5CL,0x5CL,0x5CL,0x5CL,0x5CL};
                    int i;
                    (*l_2305) = (-3L);
                    (*l_2305) ^= (safe_rshift_func_uint16_t_u_s(0x6A59L, 14));
                    (*l_2305) |= ((*l_2295) = (safe_rshift_func_uint8_t_u_s(0UL, (0UL > p_9.f0))));
                    if (p_9.f0)
                        continue;
                    l_2346[5]--;
                }
                else
                { 
                    return (*g_1321);
                }
                for (g_123 = 0; (g_123 <= (-3)); --g_123)
                { 
                    uint16_t l_2352 = 0x9432L;
                    int32_t l_2355 = 0x2980B40BL;
                    ++l_2352;
                    l_2357--;
                    l_2355 = p_9.f0;
                    l_2355 |= (((*g_913) = l_2360[1]) == &p_9);
                    (**g_1232) = (*g_1175);
                }
                l_2362++;
                --l_2368;
                for (g_145 = 2; (g_145 == 24); g_145 = safe_add_func_uint64_t_u_u(g_145, 8))
                { 
                    uint32_t *l_2376 = (void*)0;
                    uint32_t *l_2377 = &g_581[0];
                    (**g_1232) = (**g_1174);
                    if ((*g_410))
                        break;
                    if (p_9.f0)
                        continue;
                    (*l_2295) = l_2351;
                    (*l_2305) = (l_2365[1] ^= (safe_mul_func_uint8_t_u_u((((*l_2377) = l_2375) >= ((*l_2305) < (p_9.f0 > ((*l_2295) != (safe_rshift_func_int8_t_s_u(((g_2382 >= ((*g_527) || p_9.f0)) != 1UL), p_9.f0)))))), p_9.f0)));
                }
            }
            else
            { 
                int32_t ****l_2386 = &g_1232;
                int32_t *****l_2385 = &l_2386;
                uint8_t *l_2417[2];
                uint32_t *l_2418 = &g_985[0];
                int32_t l_2419 = (-1L);
                int i;
                for (i = 0; i < 2; i++)
                    l_2417[i] = &l_2368;
                for (l_2357 = 6; (l_2357 <= 10); l_2357 = safe_add_func_int8_t_s_s(l_2357, 7))
                { 
                    (*g_1233) = (*g_88);
                    g_2387[2][0] = l_2385;
                    if (p_9.f0)
                        continue;
                    (*l_2305) = (*l_2305);
                }
                l_2404 |= (((safe_add_func_int8_t_s_s((p_9.f0 & ((safe_mod_func_int16_t_s_s(l_2393, (*l_2295))) != l_2394)), ((l_2317 != ((safe_mod_func_int8_t_s_s((safe_div_func_int32_t_s_s(0xF9CC4676L, (((safe_mod_func_uint32_t_u_u(((*l_2305) |= (safe_div_func_int64_t_s_s(((0x0C84B37BD30FE8C0LL && 0xF2B708AAB3CDEB0CLL) == 0x6317L), 0x9784A2C315A7D8E6LL))), p_9.f0)) == (*g_2155)) ^ (*g_1321)))), p_9.f0)) , l_2403)) || p_9.f0))) < (-1L)) <= (**g_2154));
                (*l_2295) = (((*g_2155) = ((((*l_2305) != (((((safe_sub_func_uint16_t_u_u((0x12232508L < ((*l_2418) ^= ((**g_2154) || ((safe_add_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s((-8L), ((***g_1398) | (safe_mul_func_uint16_t_u_u((((safe_add_func_int8_t_s_s(((p_9.f0 & ((g_811[2][1] |= p_9.f0) || 0xF0L)) | p_9.f0), p_9.f0)) , 0x44969655L) ^ p_9.f0), 0xEB47L))))), (*l_2295))), 0x26CF2143L)) || (*g_1400))))), l_2419)) & (*l_2295)) == l_2419) ^ p_9.f0) <= l_2368)) & (-1L)) & g_1419)) != g_1957);
            }
        }
    }
    return (*g_1321);
}



static union U1  func_10(uint32_t  p_11, int64_t  p_12, uint64_t  p_13, const int32_t  p_14)
{ 
    int32_t **l_2194 = &g_89[3][1];
    int32_t l_2199 = 0xF7A4CD5AL;
    int32_t l_2200 = 1L;
    int32_t l_2202 = 0xF817E185L;
    int32_t l_2203 = 0L;
    int32_t l_2204[7][4] = {{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)}};
    union U1 ***l_2262 = &g_1241;
    union U1 ****l_2261 = &l_2262;
    union U1 *****l_2260[2];
    union U0 l_2266[7] = {{0x5EL},{0x5EL},{0xF5L},{0x5EL},{0x5EL},{0xF5L},{0x5EL}};
    uint8_t *l_2269 = &g_811[0][2];
    uint8_t *l_2272 = (void*)0;
    uint8_t *l_2273 = &g_490;
    uint64_t *l_2275[7][2][7] = {{{&g_1286,&g_1286,&g_155,&g_155,&g_1286,&g_1286,&g_145},{&g_145,(void*)0,(void*)0,(void*)0,&g_1957,&g_1957,(void*)0}},{{&g_155,&g_1286,&g_155,&g_145,&g_145,&g_1286,&g_1286},{(void*)0,(void*)0,&g_145,&g_1286,&g_145,(void*)0,(void*)0}},{{&g_155,&g_1286,&g_1286,&g_145,&g_145,&g_1286,&g_145},{(void*)0,&g_145,&g_145,(void*)0,&g_1957,&g_1957,&g_1286}},{{&g_1957,&g_1957,&g_1286,&g_155,&g_155,&g_1286,&g_1957},{&g_1957,(void*)0,&g_145,&g_1957,&g_1286,(void*)0,(void*)0}},{{&g_1286,&g_1286,&g_1286,&g_1286,&g_1286,&g_155,&g_145},{&g_1957,&g_145,&g_1286,(void*)0,&g_1957,(void*)0,&g_1286}},{{&g_145,&g_145,&g_145,&g_1286,&g_1286,&g_1957,&g_155},{&g_1957,(void*)0,&g_145,&g_145,(void*)0,&g_1957,&g_1957}},{{&g_1286,&g_145,&g_1286,&g_1957,&g_1286,&g_1286,&g_1957},{&g_1957,(void*)0,&g_1957,(void*)0,&g_1957,&g_155,&g_1957}}};
    int16_t l_2276 = (-1L);
    int32_t *l_2277 = &l_2200;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_2260[i] = &l_2261;
    if (((*g_1400) | p_11))
    { 
        union U1 l_2187 = {2L};
        for (g_98.f0 = 4; (g_98.f0 < (-19)); --g_98.f0)
        { 
            (*g_913) = (void*)0;
        }
        return l_2187;
    }
    else
    { 
        int8_t **l_2190 = (void*)0;
        union U2 l_2191 = {18446744073709551606UL};
        int32_t *l_2192 = &g_810;
        uint32_t *l_2193 = &g_1492;
        int32_t *l_2195 = &g_32;
        int32_t *l_2196 = &g_32;
        int32_t *l_2197 = &g_35[0];
        int32_t *l_2198[5][2] = {{&g_29,&g_810},{&g_29,&g_810},{&g_29,&g_810},{&g_29,&g_810},{&g_29,&g_810}};
        int16_t l_2201 = (-9L);
        uint32_t l_2205 = 0UL;
        union U1 l_2265 = {1L};
        int i, j;
lbl_2212:
        (*l_2194) = l_2193;
lbl_2264:
        l_2205++;
        for (g_1690 = 0; (g_1690 < 17); g_1690++)
        { 
            uint16_t l_2238 = 4UL;
            union U1 l_2253 = {0L};
            union U1 *****l_2263 = &l_2261;
            (*l_2194) = (*l_2194);
            for (g_997 = 0; (g_997 == 1); g_997 = safe_add_func_int64_t_s_s(g_997, 7))
            { 
                int32_t l_2240 = (-1L);
                if (l_2205)
                    goto lbl_2212;
                for (g_810 = (-25); (g_810 >= (-28)); g_810--)
                { 
                    uint8_t *l_2239 = &g_490;
                    int8_t *l_2241 = &g_269.f0;
                    int16_t *l_2242 = &g_123;
                    (*l_2196) = (+((safe_lshift_func_int16_t_s_u(((*l_2242) = (safe_mul_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_div_func_int8_t_s_s((safe_mul_func_int16_t_s_s((safe_sub_func_int64_t_s_s(g_811[0][2], (((*l_2241) = (((safe_sub_func_int32_t_s_s(((((*l_2197) = (safe_mod_func_uint8_t_u_u((((((((6L == ((((*l_2239) = ((((safe_sub_func_int64_t_s_s(((((9L <= (safe_add_func_int64_t_s_s(((*g_1398) != (void*)0), ((g_2237 = (~0x280EL)) , 18446744073709551611UL)))) > 6L) && p_11) >= l_2238), g_1322)) < p_12) ^ p_14) | p_14)) , 0x98C8L) <= p_11)) && (*g_1321)) && l_2240) || (-8L)) , l_2240) <= (*l_2197)) || 0xDC8CL), 0x6EL))) <= p_14) || g_985[0]), p_11)) > 5L) & p_11)) >= p_12))), p_13)), p_13)), 0UL)), p_14))), p_12)) <= 0x995512F6BACA21FALL));
                    (*l_2195) ^= (safe_div_func_uint8_t_u_u(((*l_2239) |= (safe_div_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((p_11 , (safe_sub_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_u((l_2253 , (***g_2153)), (safe_mod_func_uint32_t_u_u((safe_mod_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s(0x2EL, ((p_12 && (**g_2154)) > (p_14 != l_2240)))) == p_12), p_13)), 0xF691A5FCL)))) && p_11), (*g_1321)))), (*g_1321))), (*l_2192)))), p_11));
                }
                (*l_2197) = l_2253.f0;
            }
            l_2263 = l_2260[0];
            for (l_2201 = 0; (l_2201 <= 4); l_2201 += 1)
            { 
                if (g_490)
                    goto lbl_2264;
            }
            return l_2265;
        }
        l_2198[4][1] = l_2196;
        (*g_125) = (*g_55);
    }
    (*l_2194) = (*l_2194);
    g_2274[0] &= p_13;
    (*l_2277) ^= (l_2204[0][3] = (0x4450C69CL & (p_14 , (l_2276 = (((***g_2153) & (**g_2154)) != (p_13 & (p_11 && (g_155 ^= p_13))))))));
    return g_98;
}



static int32_t  func_17(int8_t  p_18, const uint32_t  p_19, uint32_t  p_20)
{ 
    int64_t l_1285 = 0L;
    union U2 **l_1289 = &g_176;
    uint32_t l_1290 = 0x88DE1770L;
    int32_t l_1297[2][6][6] = {{{7L,7L,7L,7L,7L,7L},{7L,7L,7L,7L,7L,7L},{7L,7L,7L,7L,7L,7L},{7L,7L,7L,7L,7L,7L},{7L,7L,7L,7L,7L,7L},{7L,7L,7L,7L,7L,7L}},{{7L,7L,7L,7L,7L,7L},{7L,7L,7L,7L,7L,7L},{7L,7L,7L,7L,7L,7L},{7L,7L,7L,7L,7L,7L},{7L,7L,7L,7L,7L,7L},{7L,7L,7L,7L,7L,7L}}};
    int32_t *** const *l_1304 = &g_1232;
    uint64_t l_1347 = 1UL;
    uint8_t *l_1350 = &g_811[0][2];
    uint8_t * const *l_1349 = &l_1350;
    int32_t l_1386 = (-1L);
    const union U1 *l_1396 = &g_98;
    union U0 ****l_1442 = (void*)0;
    uint16_t *l_1460 = &g_91;
    uint16_t **l_1459 = &l_1460;
    int64_t l_1499 = 0x293BDE4296C8D8AALL;
    int8_t l_1596 = 4L;
    uint32_t l_1662 = 4294967295UL;
    uint16_t l_1726 = 0x1B2BL;
    int32_t l_1727 = (-1L);
    const int32_t l_1737[7] = {0x6DC9F93DL,0x6DC9F93DL,0x6DC9F93DL,0x6DC9F93DL,0x6DC9F93DL,0x6DC9F93DL,0x6DC9F93DL};
    int16_t **l_1775 = (void*)0;
    int16_t ***l_1774 = &l_1775;
    const uint32_t * const *l_1818 = &g_925[1];
    union U2 ****l_1831 = &g_1815;
    const uint32_t l_1832 = 4294967290UL;
    int16_t l_1873 = 0L;
    int32_t l_1887 = 0x39BE277CL;
    uint32_t l_1904 = 0xC9CFEC5CL;
    union U1 l_1949[7][6][5] = {{{{1L},{1L},{1L},{0x5BL},{1L}},{{5L},{0x91L},{1L},{5L},{1L}},{{0x92L},{0x92L},{-1L},{1L},{1L}},{{0xE4L},{0x11L},{1L},{1L},{0x11L}},{{1L},{0x37L},{1L},{1L},{0x5BL}},{{0x87L},{0x11L},{0x7BL},{0x11L},{0x87L}}},{{{1L},{0x92L},{0x37L},{0x5BL},{0x92L}},{{0x87L},{0x91L},{0x91L},{0x87L},{1L}},{{1L},{1L},{-1L},{0x92L},{0x92L}},{{0xE4L},{0x87L},{0xE4L},{1L},{0x87L}},{{0x92L},{0x37L},{0x5BL},{0x92L},{0x5BL}},{{5L},{0xE4L},{5L},{0x91L},{1L}}},{{{0L},{0x5BL},{0xDAL},{0xDAL},{0x5BL}},{{1L},{0x7BL},{-1L},{1L},{0x53L}},{{0x37L},{0x5BL},{0x92L},{0x5BL},{0x37L}},{{-1L},{0xE4L},{0x7BL},{0x53L},{0xE4L}},{{0x37L},{-1L},{-1L},{0x37L},{0xDAL}},{{1L},{0x91L},{5L},{0xE4L},{0xE4L}}},{{{0L},{0x37L},{0L},{0xDAL},{0x37L}},{{0xE4L},{0x7BL},{0x53L},{0xE4L},{0x53L}},{{1L},{1L},{0x92L},{0x37L},{0x5BL}},{{-1L},{1L},{0x53L},{0x53L},{1L}},{{0x5BL},{-1L},{0L},{0x5BL},{0xDAL}},{{0x91L},{1L},{5L},{1L},{0x91L}}},{{{0L},{1L},{-1L},{0xDAL},{1L}},{{0x91L},{0x7BL},{0x7BL},{0x91L},{0x53L}},{{0x5BL},{0x37L},{0x92L},{1L},{1L}},{{-1L},{0x91L},{-1L},{0x53L},{0x91L}},{{1L},{-1L},{0xDAL},{1L},{0xDAL}},{{0xE4L},{0xE4L},{5L},{0x91L},{1L}}},{{{0L},{0x5BL},{0xDAL},{0xDAL},{0x5BL}},{{1L},{0x7BL},{-1L},{1L},{0x53L}},{{0x37L},{0x5BL},{0x92L},{0x5BL},{0x37L}},{{-1L},{0xE4L},{0x7BL},{0x53L},{0xE4L}},{{0x37L},{-1L},{-1L},{0x37L},{0xDAL}},{{1L},{0x91L},{5L},{0xE4L},{0xE4L}}},{{{0L},{0x37L},{0L},{0xDAL},{0x37L}},{{0xE4L},{0x7BL},{0x53L},{0xE4L},{0x53L}},{{1L},{1L},{0x92L},{0x37L},{0x5BL}},{{-1L},{1L},{0x53L},{0x53L},{1L}},{{0x5BL},{-1L},{0L},{0x5BL},{0xDAL}},{{0x91L},{1L},{5L},{1L},{0x91L}}}};
    union U2 ** const *l_1950 = (void*)0;
    int16_t l_1995 = 0x572FL;
    int32_t *l_2022[2][4] = {{&l_1887,&l_1887,&l_1887,&l_1887},{&l_1887,&l_1887,&l_1887,&l_1887}};
    int8_t l_2038[3][1];
    int16_t l_2044 = 0xFD37L;
    uint8_t l_2057 = 0x44L;
    uint32_t l_2182 = 4294967291UL;
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_2038[i][j] = 0L;
    }
    l_1290 |= (0UL && (((safe_add_func_uint8_t_u_u(((((safe_mul_func_uint8_t_u_u((l_1285 == ((g_1286 < (safe_add_func_int32_t_s_s((&g_176 != l_1289), l_1285))) & (p_18 && p_18))), 0x7FL)) , p_18) & 0x3E4BL) != 0x4BAF132B70CAC03ALL), p_20)) && 0L) > l_1285));
    for (g_123 = (-17); (g_123 <= (-11)); g_123++)
    { 
        int16_t *l_1295 = &g_1013;
        int32_t l_1296 = 0xA7CE3790L;
        int8_t *** const *l_1339 = &g_910;
        int8_t *** const **l_1338[4] = {&l_1339,&l_1339,&l_1339,&l_1339};
        int32_t l_1340 = 0x082BECBBL;
        int32_t l_1360[4][5] = {{0x47F5B3CFL,(-1L),0x47F5B3CFL,0x47F5B3CFL,(-1L)},{0x3B326040L,(-1L),(-1L),0x3B326040L,(-1L)},{(-1L),(-1L),0x39D556CCL,(-1L),(-1L)},{(-1L),0x3B326040L,(-1L),(-1L),0x3B326040L}};
        uint8_t l_1371[6] = {0x27L,255UL,255UL,0x27L,255UL,0xBEL};
        int32_t l_1416 = 0xD574A4DBL;
        int32_t **l_1479 = (void*)0;
        union U0 ***l_1493[2];
        uint32_t l_1521 = 7UL;
        uint64_t l_1531 = 0xB6C4F405C9F7B48BLL;
        int16_t l_1537[1][6] = {{0x5041L,0x5041L,0x5041L,0x5041L,0x5041L,0x5041L}};
        uint8_t l_1538 = 252UL;
        uint64_t l_1575[3];
        int32_t ****l_1584 = (void*)0;
        int32_t l_1618 = 1L;
        int16_t l_1634 = 3L;
        int64_t l_1635 = 4L;
        uint8_t l_1639 = 255UL;
        uint64_t l_1714 = 1UL;
        const int16_t l_1725 = 0xDEB6L;
        int32_t ** const l_1759[2] = {&g_89[5][1],&g_89[5][1]};
        int16_t * const *l_1773 = &l_1295;
        int16_t * const **l_1772 = &l_1773;
        uint16_t l_1778 = 0UL;
        union U2 *l_1780 = (void*)0;
        int8_t l_1811[6];
        uint32_t *l_1836 = &g_985[0];
        uint32_t ** const l_1835 = &l_1836;
        int8_t l_1843 = 0x41L;
        uint32_t l_1859 = 0UL;
        union U1 *l_1890 = &g_98;
        int32_t **l_1914 = &g_89[5][1];
        int8_t l_1960 = 0L;
        int8_t l_1961 = 0x4EL;
        uint32_t l_1987[4] = {18446744073709551611UL,18446744073709551611UL,18446744073709551611UL,18446744073709551611UL};
        int32_t *l_2023 = &g_16;
        int32_t l_2056 = 0xB182BC92L;
        int32_t l_2109 = 0x213425B4L;
        int64_t l_2131 = (-10L);
        int i, j;
        for (i = 0; i < 2; i++)
            l_1493[i] = &g_913;
        for (i = 0; i < 3; i++)
            l_1575[i] = 0xD0FB72F844C2BF39LL;
        for (i = 0; i < 6; i++)
            l_1811[i] = 4L;
        l_1297[0][0][3] |= ((safe_sub_func_int16_t_s_s(((*l_1295) = 3L), (-4L))) || (1UL | (l_1296 = l_1290)));
    }
    return p_18;
}



static int8_t  func_25(const int64_t  p_26)
{ 
    int32_t l_37[7][3] = {{(-2L),0xEE49CE57L,0xEE49CE57L},{0x63C10B42L,0xEE49CE57L,0x1302D9CAL},{1L,0xEE49CE57L,(-6L)},{(-2L),0xEE49CE57L,0xEE49CE57L},{0x63C10B42L,0xEE49CE57L,0x1302D9CAL},{1L,0xEE49CE57L,(-6L)},{(-2L),0xEE49CE57L,0xEE49CE57L}};
    int16_t l_38 = (-1L);
    int32_t l_44 = 0x069E5F9CL;
    uint8_t l_49 = 0x53L;
    uint64_t l_703[3][2] = {{0xD7613F2209786FA9LL,18446744073709551607UL},{0xD7613F2209786FA9LL,0xD7613F2209786FA9LL},{18446744073709551607UL,0xD7613F2209786FA9LL}};
    uint32_t * const **l_732 = (void*)0;
    union U2 l_733 = {0x6E82E559L};
    union U0 **l_796 = &g_270;
    int32_t l_838 = 0x28B1E845L;
    const union U2 *l_866 = &l_733;
    const union U2 **l_865[2][1];
    int32_t *l_869 = &l_37[4][2];
    int32_t **l_873 = &g_89[5][1];
    int8_t ****l_907 = (void*)0;
    int16_t l_1015[4];
    uint16_t l_1061 = 65535UL;
    int64_t l_1095 = 0xDD1C9025E3C2F1EFLL;
    union U2 l_1097 = {0x79A3CB02L};
    int32_t ** const *l_1106 = &l_873;
    uint8_t l_1122 = 0xE0L;
    uint32_t l_1186 = 4294967295UL;
    union U1 l_1192 = {0x91L};
    uint32_t ** const ** volatile *l_1253 = &g_1252;
    int32_t l_1267 = 4L;
    uint8_t l_1268 = 0x52L;
    union U0 l_1276 = {2L};
    int8_t ***l_1277 = (void*)0;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_865[i][j] = &l_866;
    }
    for (i = 0; i < 4; i++)
        l_1015[i] = 0L;
    for (g_29 = 4; (g_29 >= 1); g_29 -= 1)
    { 
        int8_t l_39[1];
        int32_t l_40 = (-1L);
        int32_t l_41 = 0x99E60473L;
        int32_t l_42 = (-7L);
        int32_t l_43 = 1L;
        int32_t l_45 = 0x7ECB515FL;
        int32_t l_46 = 0L;
        int32_t l_47 = 5L;
        int32_t l_48 = 0xCFB0F81AL;
        union U1 l_729 = {-1L};
        uint32_t *l_736 = &g_581[0];
        uint32_t **l_735 = &l_736;
        uint32_t *** const l_734 = &l_735;
        uint64_t *l_737 = &l_703[1][1];
        int32_t *l_738 = &g_435;
        int32_t *l_739 = &g_35[2];
        union U0 * const * const l_795 = &g_268;
        uint16_t *l_885 = (void*)0;
        uint16_t *l_886 = &g_91;
        uint16_t *l_887 = &g_888;
        int32_t *l_889 = &l_40;
        const union U2 l_898 = {0x44911ACBL};
        int i;
        for (i = 0; i < 1; i++)
            l_39[i] = 0xF5L;
        for (g_32 = 0; (g_32 <= 4); g_32 += 1)
        { 
            int32_t *l_33 = (void*)0;
            int32_t *l_34 = &g_35[0];
            int32_t *l_36[7] = {(void*)0,&g_35[0],&g_35[0],(void*)0,&g_35[0],&g_35[0],(void*)0};
            int i;
            ++l_49;
            for (l_42 = 3; (l_42 >= 0); l_42 -= 1)
            { 
                int i, j, k;
                (*l_34) &= ((g_27[g_32][(g_29 + 1)][g_32] < p_26) == 0xAAL);
            }
        }
        for (l_48 = 4; (l_48 >= 0); l_48 -= 1)
        { 
            int32_t *l_52 = &l_41;
            int8_t ***l_683 = (void*)0;
            int32_t *l_688 = (void*)0;
            int32_t l_695 = 0x92860438L;
            int32_t l_696 = 0x6AADB97DL;
            int32_t l_698 = (-1L);
            (*l_52) &= 0xFF67D69BL;
            for (l_41 = 4; (l_41 >= 1); l_41 -= 1)
            { 
                int16_t l_689 = 0xC17EL;
                int32_t l_697 = 0x5F82F534L;
                int32_t *l_702[5][6] = {{&l_698,&l_698,&l_698,&l_698,&l_698,&l_698},{&l_698,&l_698,&l_698,&l_698,&l_698,&l_698},{&l_698,&l_698,&l_698,&l_698,&l_698,&l_698},{&l_698,&l_698,&l_698,&l_698,&l_698,&l_698},{&l_698,&l_698,&l_698,&l_698,&l_698,&l_698}};
                uint8_t *l_717 = (void*)0;
                uint8_t *l_718 = (void*)0;
                uint8_t *l_719 = &g_490;
                uint32_t *l_720 = &g_220;
                uint16_t *l_721 = &g_91;
                int i, j, k;
            }
        }
        if ((*g_410))
            break;
        if ((safe_sub_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((((*l_738) &= (safe_mul_func_uint16_t_u_u(((l_729 , (&l_48 == (void*)0)) != ((*l_737) ^= (l_48 = (safe_lshift_func_uint8_t_u_u(((-8L) > ((l_732 != (l_733 , ((0xE498B67AL && l_48) , l_734))) < (-1L))), p_26))))), p_26))) , l_43), 7)), g_153.f0)))
        { 
            l_739 = &l_37[3][1];
        }
        else
        { 
            int32_t *l_761 = &l_42;
            uint16_t *l_762 = &g_91;
            int32_t l_837 = (-1L);
            int32_t l_839 = 0x95AE1B63L;
            int32_t l_841 = (-1L);
            int32_t l_843[3];
            int i;
            for (i = 0; i < 3; i++)
                l_843[i] = 0L;
            for (g_32 = 4; (g_32 >= 0); g_32 -= 1)
            { 
                uint32_t l_763[6];
                int64_t *l_764[5][7] = {{(void*)0,&g_389,&g_389,&g_389,&g_389,&g_389,&g_389},{(void*)0,(void*)0,&g_389,&g_389,&g_389,(void*)0,&g_389},{&g_389,&g_389,&g_389,(void*)0,&g_389,&g_389,&g_389},{&g_389,&g_389,(void*)0,&g_389,&g_389,(void*)0,&g_389},{&g_389,&g_389,(void*)0,&g_389,&g_389,&g_389,&g_389}};
                uint8_t *l_765 = (void*)0;
                uint8_t *l_766 = &g_490;
                int32_t l_787 = 7L;
                int32_t l_842 = 0xD1B4909EL;
                int32_t l_844 = 0x6D694EB5L;
                uint8_t l_845 = 0x7FL;
                int8_t l_859 = 0L;
                int32_t *l_860 = (void*)0;
                int32_t *l_861[7] = {&l_37[4][2],&l_41,&l_41,&l_37[4][2],&l_41,&l_41,&l_37[4][2]};
                uint8_t l_882[2][1][5] = {{{0UL,255UL,0UL,0UL,255UL}},{{255UL,0UL,0UL,255UL,0UL}}};
                int i, j, k;
                for (i = 0; i < 6; i++)
                    l_763[i] = 0xC7617D37L;
            }
        }
        l_838 = ((*l_889) = ((safe_mul_func_uint16_t_u_u(0UL, ((*l_869) ^= ((*l_887) = ((*l_886) = p_26))))) || ((*l_869) , ((*l_739) && 0x65L))));
        for (g_389 = 1; (g_389 <= 4); g_389 += 1)
        { 
            union U0 l_894 = {-7L};
            for (l_41 = 1; (l_41 <= 4); l_41 += 1)
            { 
                union U0 *l_896 = (void*)0;
                for (l_48 = 0; (l_48 <= 4); l_48 += 1)
                { 
                    int i, j, k;
                    (*l_869) &= (safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((((void*)0 == &l_885) , (((*g_268) , ((l_894 , ((*l_737) = (safe_unary_minus_func_uint8_t_u(g_27[g_389][(l_41 + 2)][g_29])))) || 1L)) , l_896)) == (void*)0), l_894.f0)), p_26));
                }
                if (p_26)
                    break;
                for (g_472 = 0; (g_472 <= 4); g_472 += 1)
                { 
                    (*g_410) ^= (-1L);
                    if (l_894.f0)
                        continue;
                }
                if (p_26)
                    break;
            }
            for (l_42 = 0; (l_42 <= 4); l_42 += 1)
            { 
                const int16_t l_897 = 1L;
                if (((p_26 , l_897) > (l_898 , ((safe_add_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u(g_811[0][2], (((*l_889) = (safe_add_func_int16_t_s_s((p_26 ^ (((*l_739) = ((safe_rshift_func_int8_t_s_u(p_26, (g_490 &= g_699[1][1]))) && p_26)) && 0x49BFCCAAL)), g_32))) > p_26))) & p_26), 0x55L)) | 4UL))))
                { 
                    (*g_908) = l_907;
                    (*l_869) ^= 0xEC10AEBAL;
                }
                else
                { 
                    union U0 ***l_911[5][6] = {{(void*)0,(void*)0,&l_796,&l_796,(void*)0,&l_796},{&l_796,(void*)0,&l_796,(void*)0,&l_796,&l_796},{&l_796,(void*)0,&l_796,&l_796,(void*)0,(void*)0},{&l_796,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_796,&l_796,&l_796,&l_796,(void*)0,&l_796}};
                    int i, j;
                    (*l_739) |= p_26;
                    g_913 = (g_912 = &g_270);
                }
                if (p_26)
                { 
                    int8_t *l_920 = &l_39[0];
                    int i, j, k;
                    (*l_889) ^= (((*l_920) = (safe_div_func_int16_t_s_s(0xABCBL, ((p_26 | (safe_rshift_func_uint16_t_u_u((safe_unary_minus_func_int16_t_s((safe_unary_minus_func_int8_t_s((g_27[(g_389 + 1)][(g_389 + 1)][g_389] = p_26))))), 1))) , 0x74B3L)))) || ((safe_rshift_func_int16_t_s_s((((g_923 != l_732) >= (p_26 ^ l_897)) == p_26), 2)) > (*l_869)));
                    (*l_869) ^= (safe_add_func_int16_t_s_s(g_27[(g_389 + 2)][(g_389 + 1)][g_389], g_35[0]));
                    (*l_873) = (*g_788);
                }
                else
                { 
                    (*l_869) = 0x159A02D0L;
                    if ((*g_410))
                        continue;
                }
            }
        }
    }
    for (l_38 = (-22); (l_38 > 16); l_38 = safe_add_func_int64_t_s_s(l_38, 3))
    { 
        int32_t l_934 = 0x3394D617L;
        union U0 ***l_935 = &l_796;
        int16_t l_940 = 1L;
        int32_t l_941[4] = {4L,4L,4L,4L};
        uint8_t l_944 = 0xEFL;
        uint32_t * const l_984 = &g_985[0];
        uint32_t * const * const l_983 = &l_984;
        uint32_t * const * const *l_982 = &l_983;
        union U2 **l_1003[2];
        int32_t l_1011[5] = {(-10L),(-10L),(-10L),(-10L),(-10L)};
        int16_t l_1016 = 0x7F18L;
        int32_t l_1090 = 4L;
        int32_t l_1114 = 0xE06F00A2L;
        uint16_t *l_1146 = &g_91;
        union U0 l_1147[6] = {{0x53L},{0x53L},{0x53L},{0x53L},{0x53L},{0x53L}};
        int16_t *l_1148 = (void*)0;
        const uint64_t l_1176 = 18446744073709551615UL;
        uint8_t l_1178[2][2][6] = {{{255UL,0UL,0UL,0UL,0UL,255UL},{0UL,255UL,0UL,255UL,0UL,0UL}},{{0UL,255UL,255UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL,0UL,0UL}}};
        int8_t *l_1206[2][2] = {{&g_269.f0,&g_269.f0},{&g_269.f0,&g_269.f0}};
        int8_t l_1212[5];
        union U1 **l_1271 = (void*)0;
        union U1 *l_1273 = &g_98;
        union U1 **l_1272 = &l_1273;
        union U1 *l_1275 = &l_1192;
        union U1 **l_1274 = &l_1275;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1003[i] = &g_176;
        for (i = 0; i < 5; i++)
            l_1212[i] = 0xF1L;
    }
    (*g_1278) = (l_1276 , l_1277);
    return p_26;
}



static uint32_t  func_60(uint32_t  p_61, int16_t  p_62, const uint64_t  p_63)
{ 
    return g_672[4][0];
}



static int32_t * func_66(uint32_t  p_67, int32_t * p_68, int32_t ** p_69, int16_t  p_70, const int8_t  p_71)
{ 
    int32_t *l_83 = &g_29;
    int32_t **l_84 = &l_83;
    union U2 l_87 = {0xBBC9484AL};
    uint16_t *l_90 = &g_91;
    uint32_t l_452[5][1][7] = {{{0xB26DCFB2L,0x3A155E93L,0x9B35411EL,0x2EFB791FL,0x9B35411EL,0x3A155E93L,0xB26DCFB2L}},{{4294967286UL,0xD5BF75DFL,4294967286UL,4294967286UL,0xD5BF75DFL,4294967286UL,4294967286UL}},{{0xB26DCFB2L,0x2EFB791FL,0xF0201BE4L,0x2EFB791FL,0xB26DCFB2L,0xF5473FEEL,0xB26DCFB2L}},{{0xD5BF75DFL,4294967286UL,4294967286UL,0xD5BF75DFL,4294967286UL,4294967286UL,0xD5BF75DFL}},{{0x9B35411EL,0x2EFB791FL,0x9B35411EL,0x3A155E93L,0xB26DCFB2L,0x3A155E93L,0x9B35411EL}}};
    int64_t l_461 = 1L;
    union U0 l_470 = {-8L};
    union U1 l_482 = {0L};
    uint8_t *l_489 = &g_490;
    int8_t *l_550 = &g_98.f0;
    int32_t l_565 = 0x767308E1L;
    int32_t l_571 = 0x46174EB0L;
    int32_t l_572 = 0x8F2C1774L;
    uint64_t l_573 = 0x372CA7BB5CFBE9D9LL;
    int16_t l_615 = 0x1A7FL;
    int32_t l_616 = 0x7104A4EAL;
    int32_t l_617 = 0L;
    int32_t l_618 = (-3L);
    int32_t l_619 = 0x3C2DF9A7L;
    int32_t l_620 = 0x049A7B92L;
    int16_t l_636 = 0xDF40L;
    union U2 l_650[3][1][3] = {{{{1UL},{1UL},{0x428FDB16L}}},{{{1UL},{1UL},{0x428FDB16L}}},{{{1UL},{1UL},{0x428FDB16L}}}};
    const int8_t l_659[5] = {0xD5L,0xD5L,0xD5L,0xD5L,0xD5L};
    int32_t *l_660[4][2];
    int8_t *l_662 = &l_470.f0;
    int32_t *l_663 = &l_620;
    union U0 **l_665 = &g_270;
    union U0 ***l_664 = &l_665;
    union U0 ****l_666 = &l_664;
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
            l_660[i][j] = &g_435;
    }
    (*p_68) = func_76((safe_add_func_int16_t_s_s(p_70, ((*l_90) = ((((*l_84) = l_83) == (void*)0) | (((((safe_mul_func_int16_t_s_s(0xE030L, (((l_87 , g_88) != &g_89[5][1]) , 0x246FL))) , l_87.f0) >= p_67) , g_35[0]) == p_70))))), g_16, p_71, &g_89[5][1]);
    if ((*l_83))
    { 
        return p_68;
    }
    else
    { 
        uint16_t l_447 = 2UL;
        int32_t l_467 = 6L;
        union U2 l_488 = {0x69D7D1AEL};
        union U0 l_536 = {0x77L};
        int32_t l_569 = 0xD0B6CA36L;
        int32_t l_570[1][3][3];
        int32_t l_599[4];
        int32_t **l_602 = (void*)0;
        uint32_t l_621 = 4294967289UL;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 3; k++)
                    l_570[i][j][k] = 8L;
            }
        }
        for (i = 0; i < 4; i++)
            l_599[i] = (-1L);
lbl_532:
        for (g_110 = 0; (g_110 <= 9); g_110 = safe_add_func_uint8_t_u_u(g_110, 7))
        { 
            int8_t l_456 = 0x7DL;
            union U0 l_457 = {0L};
            int64_t *l_459 = &g_389;
            uint32_t *l_462 = &g_161.f1;
            if (l_447)
                break;
            if ((((*l_90) ^= g_30[0]) >= (((safe_add_func_uint16_t_u_u(((((*l_462) = (safe_sub_func_int8_t_s_s(((l_452[0][0][3] >= g_220) || (+((g_145 , (l_456 < (((*g_268) = l_457) , ((safe_unary_minus_func_int64_t_s(((*l_459) = p_67))) < 0x44L)))) , g_460))), l_461))) , 0x1F181244L) == 0x177C50C2L), (-5L))) | l_456) <= 0x31D48FA4L)))
            { 
                if (l_447)
                    break;
                (*l_84) = (*g_88);
            }
            else
            { 
                return (*g_88);
            }
            (*p_68) = l_447;
            for (l_87.f0 = 6; (l_87.f0 != 40); l_87.f0 = safe_add_func_uint8_t_u_u(l_87.f0, 2))
            { 
                uint32_t l_471[1];
                int16_t *l_473 = &g_123;
                union U0 **l_476 = &g_270;
                union U0 ***l_477 = &l_476;
                int i;
                for (i = 0; i < 1; i++)
                    l_471[i] = 1UL;
                (*p_68) = ((((safe_mul_func_uint8_t_u_u(l_467, (((((safe_lshift_func_int16_t_s_u(((*l_473) = (l_470 , ((((*l_459) |= 0x04E26F352B7028BALL) ^ (l_87 , l_447)) ^ (g_472 = l_471[0])))), 1)) & (safe_add_func_uint32_t_u_u((((*p_68) , 1UL) || 0xD4L), 4294967295UL))) < 0x88B56258C4E30D97LL) < (*p_68)) != l_456))) > (*p_68)) , p_71) <= 0x33L);
                (*p_68) = (((*l_477) = l_476) != (void*)0);
            }
        }
        for (g_161.f1 = (-11); (g_161.f1 == 60); g_161.f1 = safe_add_func_int8_t_s_s(g_161.f1, 5))
        { 
            int16_t l_487 = 1L;
            uint64_t *l_491 = &g_155;
            uint32_t l_492 = 4294967286UL;
            int8_t *l_547[5];
            int32_t *l_553 = &g_35[0];
            int i;
            for (i = 0; i < 5; i++)
                l_547[i] = &g_27[3][1][3];
            if ((safe_mul_func_int16_t_s_s(((g_438[2] & (l_482 , 0xF07B805DFF00C246LL)) < (safe_mod_func_int16_t_s_s(p_71, 0xD8C3L))), (safe_sub_func_uint8_t_u_u((((l_487 & (((((((*l_491) ^= ((l_488 , l_489) == (void*)0)) <= 0x72E51143485E18F3LL) < g_35[0]) > l_492) , 0x87L) ^ l_467)) && p_70) != g_16), p_70)))))
            { 
                uint8_t *l_495 = &g_490;
                int32_t l_500 = 0x08DDFDF7L;
                union U2 l_535[2] = {{0xAB3DFD3FL},{0xAB3DFD3FL}};
                int i;
                if ((safe_mul_func_int16_t_s_s(g_30[0], ((void*)0 != l_495))))
                { 
                    uint32_t l_501[7] = {0x60456300L,0x60456300L,0x60456300L,0x60456300L,0x60456300L,0x60456300L,0x60456300L};
                    int64_t *l_502 = &g_389;
                    int64_t *l_521 = &l_461;
                    int8_t *l_522 = &g_27[5][3][2];
                    int16_t *l_523 = &g_472;
                    volatile int8_t * const  volatile * volatile *l_526 = &g_524[1][2][0];
                    int i;
                    (*p_68) = (safe_mod_func_int16_t_s_s(((*l_523) |= (safe_add_func_uint32_t_u_u((((l_500 > ((*l_502) ^= l_501[6])) ^ p_70) != (safe_mul_func_uint8_t_u_u((safe_add_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(((*l_522) = (safe_lshift_func_uint8_t_u_s((safe_mod_func_uint8_t_u_u(((((void*)0 != &g_97) || (safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((4UL ^ (((safe_div_func_int64_t_s_s(((*l_521) = ((-3L) & 0x33L)), g_155)) ^ 0UL) & 1L)), 0xFA22L)), l_500)), 1))) < 0x6B69L), p_70)), 2))), 5UL)), g_28[6][1])), 7L))), 4294967287UL))), 65529UL));
                    (*l_526) = g_524[1][2][0];
                    if ((*g_398))
                        continue;
                    (*g_527) &= (*p_68);
                }
                else
                { 
                    int32_t *l_528 = &g_32;
                    l_528 = (*g_88);
                    (*l_84) = (p_67 , (*g_88));
                }
                for (l_487 = 0; (l_487 != 9); l_487++)
                { 
                    uint32_t l_531 = 2UL;
                    int32_t l_539 = 0x3936FDE1L;
                    union U2 l_544 = {1UL};
                    int8_t *l_548 = &g_269.f0;
                    int8_t **l_549[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_549[i] = (void*)0;
                    (*l_84) = (*g_88);
                    if (l_531)
                        continue;
                    if (p_71)
                        goto lbl_532;
                    l_539 ^= ((*p_68) ^= (l_467 = (safe_add_func_int8_t_s_s((l_489 != (l_535[0] , &p_71)), (p_67 >= (l_536 , ((safe_lshift_func_uint8_t_u_s(((l_535[0].f1 <= (&l_482 == &g_98)) > g_98.f0), p_67)) | p_67)))))));
                    (*p_68) = (safe_sub_func_uint64_t_u_u(0xD80616FD3B7E5FB1LL, ((safe_lshift_func_uint16_t_u_s(((l_544 = (*g_176)) , ((((safe_rshift_func_int8_t_s_u(9L, 6)) , l_547[3]) != (l_550 = l_548)) & (l_536 , (((safe_mod_func_int8_t_s_s(0xD9L, l_492)) , p_67) , 3L)))), g_29)) >= 9UL)));
                }
                (*g_125) = (-1L);
                return l_553;
            }
            else
            { 
                return (*g_88);
            }
        }
        for (l_87.f0 = 0; (l_87.f0 != 5); l_87.f0++)
        { 
            int16_t *l_556 = &g_110;
            int32_t l_566 = 0L;
            int32_t l_567 = (-5L);
            int32_t l_568[4];
            int32_t l_614 = 0L;
            int i;
            for (i = 0; i < 4; i++)
                l_568[i] = 8L;
            if ((p_70 ^ ((*l_556) = l_488.f1)))
            { 
                int32_t *l_557 = &g_35[0];
                int32_t *l_558 = &g_35[0];
                int32_t *l_559 = &g_35[1];
                int32_t *l_560 = (void*)0;
                int32_t *l_561 = &g_35[1];
                int32_t *l_562 = &l_467;
                int32_t *l_563 = &l_467;
                int32_t *l_564[7][2] = {{&g_29,&g_29},{&g_29,&g_29},{&g_29,&g_29},{&g_29,&g_29},{&g_29,&g_29},{&g_29,&g_29},{&g_29,&g_29}};
                int i, j;
                --l_573;
                (*p_68) = 0x0FBAD007L;
            }
            else
            { 
                union U2 **l_578 = (void*)0;
                union U2 ***l_577 = &l_578;
                int32_t l_604 = 0x3A14A721L;
                int32_t l_605 = 8L;
                int32_t l_606[6][2][7] = {{{5L,7L,(-1L),0xD78DC329L,0xD78DC329L,(-1L),7L},{(-9L),(-8L),0x9C102C26L,0xC4822256L,0xC4822256L,0x9C102C26L,(-8L)}},{{5L,7L,(-1L),0xD78DC329L,0xD78DC329L,(-1L),7L},{(-9L),(-8L),0x9C102C26L,0xC4822256L,0xC4822256L,0x9C102C26L,(-8L)}},{{5L,7L,(-1L),0xD78DC329L,0xD78DC329L,(-1L),7L},{(-9L),(-8L),0x9C102C26L,0xC4822256L,0xC4822256L,0x9C102C26L,(-8L)}},{{5L,7L,(-1L),0xD78DC329L,0xD78DC329L,(-1L),7L},{(-9L),(-8L),0x9C102C26L,0xC4822256L,0xC4822256L,0x9C102C26L,(-8L)}},{{5L,7L,(-1L),0xD78DC329L,0xD78DC329L,(-1L),7L},{(-9L),(-8L),0x9C102C26L,0xC4822256L,0xC4822256L,0x9C102C26L,(-8L)}},{{5L,7L,(-1L),0xD78DC329L,0xD78DC329L,(-1L),7L},{(-9L),(-8L),0x9C102C26L,0xC4822256L,0xC4822256L,0x9C102C26L,(-8L)}}};
                uint16_t l_607 = 0x0466L;
                int32_t *l_611 = (void*)0;
                int32_t *l_612 = (void*)0;
                int32_t *l_613[1][5][6] = {{{&l_467,&l_467,&l_467,&l_467,&l_467,&l_467},{&l_467,&l_467,&l_467,&l_467,&l_467,&l_467},{&l_467,&l_467,&l_467,&l_467,&l_467,&l_467},{&l_467,&l_467,&l_467,&l_467,&l_467,&l_467},{&l_467,&l_467,&l_467,&l_467,&l_467,&l_467}}};
                int16_t *l_630 = (void*)0;
                int16_t *l_631 = &g_472;
                int i, j, k;
                (*l_577) = &g_176;
                if ((*p_68))
                { 
                    int64_t *l_579 = &g_389;
                    int64_t *l_580[4][3][4] = {{{&l_461,&l_461,&l_461,&l_461},{&l_461,&l_461,&l_461,&l_461},{&l_461,&l_461,(void*)0,&l_461}},{{&l_461,&l_461,&l_461,&l_461},{&l_461,&l_461,&l_461,&l_461},{&l_461,&l_461,(void*)0,&l_461}},{{&l_461,&l_461,&l_461,&l_461},{&l_461,&l_461,&l_461,&l_461},{&l_461,&l_461,(void*)0,&l_461}},{{&l_461,&l_461,&l_461,&l_461},{&l_461,&l_461,&l_461,&l_461},{&l_461,&l_461,(void*)0,&l_461}}};
                    int32_t ** const l_603[7][7][3] = {{{&l_83,&g_89[5][1],&g_89[5][1]},{&g_89[5][1],&l_83,&l_83},{&l_83,&g_89[5][1],&g_89[5][1]},{&g_89[5][1],&l_83,&l_83},{&l_83,&g_89[5][1],&g_89[5][1]},{&g_89[5][1],&l_83,&l_83},{&l_83,&g_89[5][1],&g_89[5][1]}},{{&g_89[5][1],&l_83,&l_83},{&l_83,&g_89[5][1],&g_89[5][1]},{&g_89[5][1],&l_83,&l_83},{&l_83,&g_89[5][1],&g_89[5][1]},{&g_89[5][1],&l_83,&l_83},{&l_83,&g_89[5][1],&g_89[5][1]},{&g_89[5][1],&l_83,&l_83}},{{&l_83,&g_89[5][1],&g_89[5][1]},{&g_89[5][1],&l_83,&l_83},{&l_83,&g_89[5][1],&g_89[5][1]},{&g_89[5][1],&l_83,&l_83},{&l_83,&g_89[5][1],&g_89[5][1]},{&g_89[5][1],&l_83,&l_83},{&l_83,&g_89[5][1],&g_89[5][1]}},{{&g_89[5][1],&l_83,&l_83},{&l_83,&g_89[5][1],&g_89[5][1]},{&g_89[5][1],&l_83,&l_83},{&l_83,&g_89[5][1],&g_89[5][1]},{&g_89[5][1],&l_83,&l_83},{&l_83,&g_89[5][1],&g_89[5][1]},{&g_89[5][1],&l_83,&l_83}},{{&l_83,&g_89[5][1],&g_89[5][1]},{&g_89[5][1],&l_83,&l_83},{&l_83,&g_89[5][1],&g_89[5][1]},{&g_89[5][1],&l_83,&l_83},{&l_83,&g_89[5][1],&g_89[5][1]},{&g_89[5][1],&l_83,&l_83},{&l_83,&g_89[5][1],&g_89[5][1]}},{{&g_89[5][1],&l_83,&l_83},{&l_83,&g_89[5][1],&g_89[5][1]},{&g_89[5][1],&l_83,&l_83},{&l_83,&g_89[5][1],&g_89[5][1]},{&g_89[5][1],&l_83,&l_83},{&l_83,&g_89[5][1],&g_89[5][1]},{&g_89[5][1],&l_83,&l_83}},{{&l_83,&g_89[5][1],&g_89[5][1]},{&g_89[5][1],&l_83,&l_83},{&l_83,&g_89[5][1],&g_89[5][1]},{&g_89[5][1],(void*)0,(void*)0},{&g_89[5][1],(void*)0,(void*)0},{&l_83,(void*)0,(void*)0},{&g_89[5][1],(void*)0,(void*)0}}};
                    int i, j, k;
                    l_566 ^= (((((g_581[0] ^= ((*l_579) &= g_490)) != 18446744073709551609UL) || (safe_sub_func_uint32_t_u_u(((--(*l_489)) == (!((*p_68) <= (safe_div_func_int8_t_s_s((~(safe_sub_func_uint64_t_u_u((((***l_577) = (*g_176)) , (+(safe_div_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s((l_599[2] ^ (((safe_mul_func_uint8_t_u_u((l_602 != l_603[0][6][2]), g_28[0][0])) | g_438[0]) & g_438[1])), l_604)), g_438[1])) , 0xB585L), l_604)))), 0L))), 0xEEL))))), p_70))) < 9UL) || p_70);
                    l_607++;
                }
                else
                { 
                    int32_t *l_610 = (void*)0;
                    return l_610;
                }
                l_621++;
                if ((safe_lshift_func_uint8_t_u_u((((safe_rshift_func_int16_t_s_u(((*l_631) = ((*l_556) ^= (safe_lshift_func_uint8_t_u_s((l_567 &= (&g_438[3] != &l_452[0][0][3])), 5)))), (0xF373L >= (-2L)))) != g_28[6][2]) , ((((*g_88) == (l_470 , &l_570[0][2][0])) <= 0UL) | 0x5D66B107L)), 6)))
                { 
                    int32_t ***l_632 = &l_84;
                    int32_t l_633 = 1L;
                    int32_t l_634 = (-1L);
                    int32_t l_635[7];
                    uint64_t l_637 = 18446744073709551615UL;
                    int i;
                    for (i = 0; i < 7; i++)
                        l_635[i] = 0xE3B84CB1L;
                    (*l_632) = &p_68;
                    (*g_125) = (-3L);
                    if ((**l_84))
                        continue;
                    l_637++;
                }
                else
                { 
                    volatile int8_t * volatile *l_641 = (void*)0;
                    volatile int8_t * volatile **l_640[7][3] = {{&l_641,&l_641,&l_641},{&l_641,&l_641,&l_641},{&l_641,&l_641,&l_641},{&l_641,&l_641,&l_641},{&l_641,&l_641,&l_641},{&l_641,&l_641,&l_641},{&l_641,&l_641,&l_641}};
                    const union U0 * volatile ***l_644 = &g_642[0][1][1];
                    int32_t *l_645 = &l_565;
                    int i, j;
                    g_524[4][1][0] = &g_525[2][0];
                    (*l_644) = g_642[0][1][1];
                    return (*g_88);
                }
            }
        }
        (*p_68) = (safe_lshift_func_int16_t_s_u((0x239D47C7L <= g_581[0]), 12));
    }
    (*l_663) ^= (safe_mod_func_int32_t_s_s(((((*l_662) = (g_389 , ((g_153.f0 , ((l_650[1][0][2] , ((g_460 = (safe_sub_func_int32_t_s_s((l_617 = (((*l_489) = ((g_145 = 18446744073709551615UL) , (safe_sub_func_uint64_t_u_u((safe_rshift_func_int8_t_s_s((g_98.f0 = (safe_rshift_func_int16_t_s_u((0xFB67C23F50734534LL >= ((0x0B8B2388AE51D758LL && (((g_98.f0 , (void*)0) == &g_524[1][0][0]) && (-7L))) | p_67)), g_581[0]))), l_659[2])), p_71)))) <= g_123)), 0x69D2C12CL))) , p_67)) , g_661)) != &g_269))) , 0xC9D5F5B5L) | (*p_68)), 1L));
    (*l_663) |= ((*p_68) = (((*l_666) = l_664) == &l_665));
    return p_68;
}



static int32_t  func_76(uint32_t  p_77, uint32_t  p_78, uint64_t  p_79, int32_t ** p_80)
{ 
    uint32_t l_96 = 1UL;
    const int32_t l_107 = 1L;
    const uint16_t *l_124 = &g_91;
    int16_t l_143 = 0x37E9L;
    uint64_t * const l_154 = &g_155;
    int32_t l_156 = 1L;
    uint64_t *l_157 = (void*)0;
    union U2 *l_160[2];
    int32_t l_179 = 7L;
    int32_t l_180[5] = {0x7A439626L,0x7A439626L,0x7A439626L,0x7A439626L,0x7A439626L};
    uint16_t l_206[7];
    union U0 *l_315[2][6][3] = {{{&g_269,&g_269,&g_269},{&g_269,&g_269,&g_269},{&g_269,&g_269,&g_269},{&g_269,&g_269,&g_269},{&g_269,&g_269,&g_269},{&g_269,&g_269,&g_269}},{{&g_269,&g_269,&g_269},{&g_269,&g_269,&g_269},{&g_269,&g_269,&g_269},{&g_269,&g_269,&g_269},{&g_269,&g_269,&g_269},{&g_269,&g_269,&g_269}}};
    const union U1 *l_403 = &g_98;
    int8_t l_411 = 0xEFL;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_160[i] = &g_161;
    for (i = 0; i < 7; i++)
        l_206[i] = 0xAF41L;
    for (p_78 = 21; (p_78 < 57); ++p_78)
    { 
        uint64_t l_108 = 1UL;
        int32_t l_113[1];
        int i;
        for (i = 0; i < 1; i++)
            l_113[i] = (-1L);
        for (p_77 = 0; (p_77 != 10); p_77++)
        { 
            int8_t l_117 = (-1L);
            int32_t *l_126 = &g_35[0];
            if (p_78)
            { 
                union U1 *l_99 = &g_98;
                int16_t *l_109 = &g_110;
                if (p_78)
                    break;
                l_113[0] = ((l_96 != ((*l_109) = ((((g_97 , ((*l_99) = g_98)) , (safe_sub_func_int32_t_s_s((g_16 == p_78), (!(safe_mul_func_uint8_t_u_u(g_30[0], (safe_add_func_uint64_t_u_u(((18446744073709551610UL <= p_79) != p_77), 0x35A0DCE6BA5C885BLL)))))))) , l_107) < l_108))) >= p_77);
            }
            else
            { 
                uint32_t l_116 = 0x2C6D1ADBL;
                (*g_125) |= (((l_113[0] , ((safe_add_func_uint32_t_u_u((l_113[0] || (0x27043079L || l_116)), l_117)) >= ((0xAFF8L == (safe_lshift_func_int16_t_s_s(((((((+(safe_lshift_func_uint8_t_u_s((g_123 = ((l_107 && 65527UL) & g_35[0])), 1))) , l_124) == l_124) , (void*)0) != (void*)0) || p_77), 13))) & p_78))) ^ l_108) || 0x13F0835FL);
            }
            (*l_126) = l_117;
        }
    }
    for (g_110 = 4; (g_110 >= 0); g_110 -= 1)
    { 
        uint64_t *l_144[7][7][3] = {{{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145}},{{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145}},{{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145}},{{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145}},{{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145}},{{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145}},{{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145},{&g_145,&g_145,&g_145}}};
        int32_t l_146 = 0xAD11DC8AL;
        int32_t *l_158 = &l_146;
        uint8_t l_159 = 0x22L;
        union U2 **l_162 = &l_160[0];
        int32_t l_181 = 7L;
        uint32_t l_182 = 4294967295UL;
        int32_t l_204[5][5][7] = {{{0L,0x15AC9E3CL,0xC4F51457L,0x15AC9E3CL,0L,(-1L),(-7L)},{0xBE090258L,4L,0x989C7748L,1L,0L,0x60EDE611L,0L},{0L,0x29F82947L,0xC4F4EFCBL,1L,0x0FC9D27DL,0xDE5B750BL,0x4F83ABEFL},{0xBE090258L,1L,0x9AEFA68BL,(-4L),0x3127A17FL,0x3127A17FL,(-4L)},{0L,0xF0693F87L,0L,0xDE5B750BL,(-1L),0xCC2E19C6L,0x4F83ABEFL}},{{0x60EDE611L,0x8C18C883L,0L,0x9AEFA68BL,6L,0x9AEFA68BL,0L},{(-1L),0x5A23FF21L,0x0FC9D27DL,0L,(-2L),0xCC2E19C6L,(-7L)},{0L,0x989C7748L,0x3127A17FL,4L,4L,0x3127A17FL,0x989C7748L},{0xC4F4EFCBL,(-1L),(-1L),4L,(-2L),0xDE5B750BL,0xB163B826L},{0x3127A17FL,0x60EDE611L,6L,0x989C7748L,6L,0x60EDE611L,0x3127A17FL}},{{0xB163B826L,0xDE5B750BL,(-2L),4L,(-1L),(-1L),0xC4F4EFCBL},{0x989C7748L,0x3127A17FL,4L,4L,0x3127A17FL,0x989C7748L,0L},{(-7L),0xCC2E19C6L,(-2L),0L,0x0FC9D27DL,0x5A23FF21L,(-1L)},{0L,0x9AEFA68BL,6L,0x9AEFA68BL,0L,0x8C18C883L,0x60EDE611L},{0x4F83ABEFL,0xCC2E19C6L,(-1L),0xDE5B750BL,0L,0xF0693F87L,0L}},{{(-4L),0x3127A17FL,0x3127A17FL,(-4L),0x9AEFA68BL,1L,0xBE090258L},{0x4F83ABEFL,0xDE5B750BL,0x0FC9D27DL,1L,0xC4F4EFCBL,0x29F82947L,0L},{0L,0x60EDE611L,0L,1L,0x989C7748L,4L,0xBE090258L},{(-7L),(-1L),0L,0x15AC9E3CL,0xC4F51457L,0x15AC9E3CL,0L},{0x989C7748L,0x989C7748L,0x9AEFA68BL,0L,0x249C78A0L,4L,0x60EDE611L}},{{0xB163B826L,0x5A23FF21L,0xC4F4EFCBL,0xCC2E19C6L,2L,0x29F82947L,(-1L)},{0x3127A17FL,0x8C18C883L,0x989C7748L,0L,0x249C78A0L,1L,0L},{0xC4F4EFCBL,0xF0693F87L,0xC4F51457L,0x5A23FF21L,0xC4F51457L,0xF0693F87L,0xC4F4EFCBL},{1L,0x8C18C883L,6L,4L,0x9AEFA68BL,0x249C78A0L,(-4L)},{0x0FC9D27DL,1L,0xC4F4EFCBL,0x29F82947L,0L,0x15AC9E3CL,0xC9E74196L}}};
        uint8_t l_233 = 255UL;
        int16_t *l_349 = &g_123;
        union U0 *l_356 = &g_269;
        uint32_t *l_364[2][1];
        uint32_t **l_363 = &l_364[1][0];
        uint64_t l_374[2][1];
        const int16_t l_423 = 7L;
        int16_t l_424 = 0x022AL;
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_364[i][j] = (void*)0;
        }
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_374[i][j] = 0x54561179FA2C3473LL;
        }
    }
    return (*g_410);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_16, "g_16", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_27[i][j][k], "g_27[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_28[i][j], "g_28[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_29, "g_29", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_30[i], "g_30[i]", print_hash_value);

    }
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_35[i], "g_35[i]", print_hash_value);

    }
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_97.f0, "g_97.f0", print_hash_value);
    transparent_crc(g_98.f0, "g_98.f0", print_hash_value);
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_153.f0, "g_153.f0", print_hash_value);
    transparent_crc(g_153.f1, "g_153.f1", print_hash_value);
    transparent_crc(g_155, "g_155", print_hash_value);
    transparent_crc(g_161.f0, "g_161.f0", print_hash_value);
    transparent_crc(g_161.f1, "g_161.f1", print_hash_value);
    transparent_crc(g_220, "g_220", print_hash_value);
    transparent_crc(g_269.f0, "g_269.f0", print_hash_value);
    transparent_crc(g_389, "g_389", print_hash_value);
    transparent_crc(g_435, "g_435", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_438[i], "g_438[i]", print_hash_value);

    }
    transparent_crc(g_460, "g_460", print_hash_value);
    transparent_crc(g_472, "g_472", print_hash_value);
    transparent_crc(g_490, "g_490", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_581[i], "g_581[i]", print_hash_value);

    }
    transparent_crc(g_668, "g_668", print_hash_value);
    transparent_crc(g_669, "g_669", print_hash_value);
    transparent_crc(g_670, "g_670", print_hash_value);
    transparent_crc(g_671, "g_671", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_672[i][j], "g_672[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_673, "g_673", print_hash_value);
    transparent_crc(g_674, "g_674", print_hash_value);
    transparent_crc(g_675, "g_675", print_hash_value);
    transparent_crc(g_676, "g_676", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_699[i][j], "g_699[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_810, "g_810", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_811[i][j], "g_811[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_862[i], "g_862[i]", print_hash_value);

    }
    transparent_crc(g_888, "g_888", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_985[i], "g_985[i]", print_hash_value);

    }
    transparent_crc(g_997, "g_997", print_hash_value);
    transparent_crc(g_1013, "g_1013", print_hash_value);
    transparent_crc(g_1250, "g_1250", print_hash_value);
    transparent_crc(g_1286, "g_1286", print_hash_value);
    transparent_crc(g_1320, "g_1320", print_hash_value);
    transparent_crc(g_1322, "g_1322", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1366[i], "g_1366[i]", print_hash_value);

    }
    transparent_crc(g_1401, "g_1401", print_hash_value);
    transparent_crc(g_1419, "g_1419", print_hash_value);
    transparent_crc(g_1420, "g_1420", print_hash_value);
    transparent_crc(g_1492, "g_1492", print_hash_value);
    transparent_crc(g_1525, "g_1525", print_hash_value);
    transparent_crc(g_1536, "g_1536", print_hash_value);
    transparent_crc(g_1549, "g_1549", print_hash_value);
    transparent_crc(g_1690, "g_1690", print_hash_value);
    transparent_crc(g_1691, "g_1691", print_hash_value);
    transparent_crc(g_1821, "g_1821", print_hash_value);
    transparent_crc(g_1957, "g_1957", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_2085[i][j], "g_2085[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_2119[i], "g_2119[i]", print_hash_value);

    }
    transparent_crc(g_2136, "g_2136", print_hash_value);
    transparent_crc(g_2237, "g_2237", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2274[i], "g_2274[i]", print_hash_value);

    }
    transparent_crc(g_2382, "g_2382", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
