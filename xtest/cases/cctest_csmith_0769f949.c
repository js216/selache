// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_0769f949.c --- cctest case csmith_0769f949 (csmith seed 124385609)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7cb20896 */
/* @exp_ticks 0x2e4a */
/* @sim_err 6.11 */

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

// Options:   -s 124385609 -o /tmp/csmith_gen_17h34ai8/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int32_t g_2 = 6L;
static int32_t g_5 = 0xA136951AL;
static volatile int32_t g_8 = 4L;
static int32_t g_9 = 0xA00F47A6L;
static uint32_t g_12[3][5] = {{0xC9A57B5BL,0x0D72276BL,0xC9A57B5BL,0xC9A57B5BL,0x0D72276BL},{0x0D72276BL,0xC9A57B5BL,0xC9A57B5BL,0x0D72276BL,0xC9A57B5BL},{0x0D72276BL,0x0D72276BL,0xA5166941L,0x0D72276BL,0x0D72276BL}};
static int32_t g_13 = (-1L);
static int16_t g_20[1][4][6] = {{{0xAB3CL,1L,0xAB3CL,(-1L),0x299EL,0x299EL},{3L,0xAB3CL,0xAB3CL,3L,1L,0xC1B6L},{0xC1B6L,3L,0x299EL,3L,0xC1B6L,(-1L)},{3L,0xC1B6L,(-1L),(-1L),0xC1B6L,3L}}};
static int16_t g_43[7][7] = {{0L,0x6E28L,0L,0x6E28L,0L,0x6E28L,0L},{0L,0L,0x7B35L,0x7B35L,0L,0L,0x7B35L},{(-2L),0x6E28L,(-2L),0x6E28L,(-2L),0x6E28L,(-2L)},{0L,0x7B35L,0x7B35L,0L,0L,0x7B35L,0x7B35L},{0L,0x6E28L,0L,0x6E28L,0L,0x6E28L,0L},{0L,0L,0x7B35L,0x7B35L,0L,0L,0x7B35L},{(-2L),0x6E28L,(-2L),0x6E28L,(-2L),0x6E28L,(-2L)}};
static int16_t * const g_42[6][7] = {{&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0]},{&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0]},{&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0]},{&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0]},{&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0]},{&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0],&g_43[0][0]}};
static int32_t g_46 = 0x22C7E12FL;
static int64_t g_48 = 1L;
static int16_t g_49[3] = {0L,0L,0L};
static int32_t g_50 = 9L;
static volatile int32_t g_51 = 0x2969FBC0L;
static int64_t g_52 = (-10L);
static int32_t g_53[1][6][4] = {{{9L,0x0936A74BL,2L,2L},{0L,0L,2L,0x54FD57ECL},{9L,0L,0x1DABEE07L,0x0936A74BL},{0x80146BFEL,0x1DABEE07L,0x54FD57ECL,0x1DABEE07L},{0x54FD57ECL,0x1DABEE07L,0x80146BFEL,0x0936A74BL},{0x1DABEE07L,0L,9L,0x54FD57ECL}}};
static int8_t g_55 = (-5L);
static int32_t g_56[6][4] = {{0x590452CFL,0x963F4458L,0x13C509C0L,(-1L)},{0x99485C88L,0x963F4458L,0x963F4458L,0x99485C88L},{0x963F4458L,0x99485C88L,0x590452CFL,(-1L)},{0x963F4458L,0x590452CFL,0x963F4458L,0x13C509C0L},{0x99485C88L,(-1L),0x13C509C0L,0x13C509C0L},{0x590452CFL,0x590452CFL,(-1L),(-1L)}};
static uint32_t g_176[3][2] = {{0xD5A4208AL,0xD5A4208AL},{0xD5A4208AL,0xD5A4208AL},{0xD5A4208AL,0xD5A4208AL}};
static int32_t * volatile g_178 = (void*)0;
static volatile uint64_t g_192 = 1UL;
static int16_t g_215 = 3L;
static volatile uint32_t g_218[5] = {0xC667A19EL,0xC667A19EL,0xC667A19EL,0xC667A19EL,0xC667A19EL};
static int32_t * volatile g_235 = (void*)0;
static int32_t * volatile * volatile g_236 = &g_178;
static int8_t g_246[5][5] = {{0x14L,0x14L,0x14L,0x14L,0x14L},{0x14L,0x14L,0x14L,0x14L,0x14L},{0x14L,0x14L,0x14L,0x14L,0x14L},{0x14L,0x14L,0x14L,0x14L,0x14L},{0x14L,0x14L,0x14L,0x14L,0x14L}};
static int32_t * volatile g_247 = (void*)0;
static int32_t * const  volatile g_248 = &g_46;
static uint16_t g_275 = 65531UL;
static uint64_t g_277 = 4UL;
static uint8_t g_305 = 0UL;
static uint8_t * volatile g_304 = &g_305;
static int32_t g_315 = 0L;
static int32_t g_316[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
static int32_t g_317[5][7] = {{0x0BD54115L,0x0BD54115L,0x0BD54115L,0x0BD54115L,0x0BD54115L,0x0BD54115L,0x0BD54115L},{0x0BD54115L,0x0BD54115L,0x0BD54115L,0x0BD54115L,0x0BD54115L,0x0BD54115L,0x0BD54115L},{0x0BD54115L,0x0BD54115L,0x0BD54115L,0x0BD54115L,0x0BD54115L,0x0BD54115L,0x0BD54115L},{0x0BD54115L,0x0BD54115L,0x0BD54115L,0x0BD54115L,0x0BD54115L,0x0BD54115L,0x0BD54115L},{0x0BD54115L,0x0BD54115L,0x0BD54115L,0x0BD54115L,0x0BD54115L,0x0BD54115L,0x0BD54115L}};
static int32_t g_318[3][5][4] = {{{(-5L),0x59E0C647L,(-5L),0x59E0C647L},{(-5L),0x59E0C647L,(-5L),0x59E0C647L},{(-5L),0x59E0C647L,(-5L),0x59E0C647L},{(-5L),0x59E0C647L,(-5L),0x59E0C647L},{(-5L),0x59E0C647L,(-5L),0x59E0C647L}},{{(-5L),0x59E0C647L,(-5L),0x59E0C647L},{(-5L),0x59E0C647L,(-5L),0x59E0C647L},{(-5L),0x59E0C647L,(-5L),0x59E0C647L},{(-5L),0x59E0C647L,(-5L),0x59E0C647L},{(-5L),0x59E0C647L,(-5L),0x59E0C647L}},{{(-5L),0x59E0C647L,(-5L),0x59E0C647L},{(-5L),0x59E0C647L,(-5L),0x59E0C647L},{(-5L),0x59E0C647L,(-5L),0x59E0C647L},{(-5L),0x59E0C647L,(-5L),0x59E0C647L},{(-5L),0x59E0C647L,(-5L),0x59E0C647L}}};
static int32_t g_319 = 0x99AA9D4DL;
static int32_t g_320 = 0xFCF70D31L;
static int32_t g_321[3][2] = {{1L,1L},{1L,1L},{1L,1L}};
static int32_t g_322 = (-1L);
static int32_t g_325 = 0x8EC6E611L;
static uint16_t g_441 = 65529UL;
static uint16_t g_443[7] = {65533UL,65533UL,65533UL,65533UL,65533UL,65533UL,65533UL};
static int32_t * volatile * volatile g_444 = &g_247;
static int32_t *g_463[7][2] = {{&g_321[1][1],&g_321[1][1]},{&g_321[1][1],&g_321[1][1]},{&g_321[1][1],&g_321[1][1]},{&g_321[1][1],&g_321[1][1]},{&g_321[1][1],&g_321[1][1]},{&g_321[1][1],&g_321[1][1]},{&g_321[1][1],&g_321[1][1]}};
static int32_t * const  volatile *g_538 = &g_463[3][0];
static int32_t * const  volatile **g_537 = &g_538;
static volatile uint32_t *g_554 = (void*)0;
static volatile uint32_t **g_553[2] = {&g_554,&g_554};
static int64_t g_572 = (-4L);
static uint8_t g_665 = 251UL;
static const uint64_t g_669 = 0x764EEB6273A8379BLL;
static const uint64_t *g_668 = &g_669;
static uint32_t g_671 = 18446744073709551613UL;
static volatile int16_t g_682 = 1L;
static volatile int64_t g_726 = 5L;
static int64_t g_749[4][6] = {{0x6267A1026401EAAALL,0x6267A1026401EAAALL,(-2L),0x6C5CCBCAB8897978LL,(-5L),0xD5C1C62DEF34DEBALL},{1L,(-2L),2L,0xD5C1C62DEF34DEBALL,2L,(-2L)},{0x6C5CCBCAB8897978LL,1L,2L,(-1L),0x6267A1026401EAAALL,0xD5C1C62DEF34DEBALL},{1L,(-1L),(-2L),(-2L),(-1L),1L}};
static uint16_t *g_803[5] = {&g_443[6],&g_443[6],&g_443[6],&g_443[6],&g_443[6]};
static const uint8_t *g_855 = &g_665;
static const uint8_t **g_854 = &g_855;
static const uint8_t ***g_853 = &g_854;
static int32_t * volatile * volatile g_860 = &g_247;
static uint32_t g_902 = 0xF56859EEL;
static uint8_t *g_939 = (void*)0;
static uint8_t **g_938[2] = {&g_939,&g_939};
static uint8_t ** const * volatile g_937 = &g_938[1];
static uint8_t ** const * volatile *g_936 = &g_937;
static uint8_t ** const * volatile **g_935 = &g_936;
static int32_t * volatile g_972 = &g_316[4];
static int32_t ** volatile g_989 = &g_463[2][1];
static int32_t *g_1003[1] = {&g_53[0][1][3]};
static int32_t * volatile * volatile g_1058 = (void*)0;
static int32_t * volatile * volatile g_1059[3][7] = {{&g_178,&g_178,&g_178,&g_178,&g_178,&g_178,&g_178},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_178,&g_178,&g_178,&g_178,&g_178,&g_178,&g_178}};
static int32_t * volatile g_1066 = &g_318[0][0][2];
static int32_t * volatile g_1092 = &g_46;
static uint64_t g_1131 = 0UL;
static uint16_t g_1150 = 0xDE7CL;
static uint16_t **g_1161[2] = {(void*)0,(void*)0};
static uint16_t *** const  volatile g_1160 = &g_1161[1];
static volatile int8_t * volatile g_1182 = (void*)0;
static uint64_t g_1241[4] = {18446744073709551607UL,18446744073709551607UL,18446744073709551607UL,18446744073709551607UL};
static int32_t * const  volatile g_1242 = &g_318[0][4][3];
static int32_t * volatile * const  volatile g_1261[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static int16_t *g_1264 = &g_43[4][1];
static int32_t ** volatile g_1265 = &g_463[6][1];
static int8_t g_1296 = 0xEEL;
static uint64_t g_1319 = 0x1087713CC7AE3295LL;
static int16_t ** volatile g_1370[7] = {&g_1264,&g_1264,&g_1264,&g_1264,&g_1264,&g_1264,&g_1264};
static int16_t ** volatile *g_1369 = &g_1370[3];
static int32_t * volatile g_1449 = &g_56[1][1];
static uint32_t *g_1459 = (void*)0;
static uint32_t **g_1458 = &g_1459;
static int32_t g_1484[4] = {0xD6AD79EDL,0xD6AD79EDL,0xD6AD79EDL,0xD6AD79EDL};
static volatile uint32_t *g_1536 = (void*)0;
static volatile uint32_t **g_1535 = &g_1536;
static int32_t ** volatile g_1555 = (void*)0;
static const volatile int8_t g_1643[1][6][7] = {{{0x65L,1L,(-2L),4L,4L,0x6EL,0x9EL},{(-2L),0x17L,1L,0xCDL,0xC3L,0x6EL,1L},{(-7L),0x16L,4L,0x65L,(-6L),0xA9L,(-6L)},{0xCDL,(-6L),(-6L),0xCDL,(-1L),1L,0x65L},{1L,(-6L),(-7L),0xA9L,(-2L),(-1L),0xA4L},{0x65L,0x16L,1L,0x17L,1L,0x16L,0x65L}}};



static uint64_t  func_1(void);
static int32_t  func_21(int16_t * p_22, int32_t  p_23, uint64_t  p_24, int64_t  p_25, int16_t * p_26);
static int16_t * func_28(uint32_t  p_29, int16_t * const  p_30, int8_t  p_31, uint32_t  p_32, int16_t * p_33);
static uint16_t  func_36(int16_t * p_37, uint32_t  p_38, int16_t * const  p_39);
static int32_t * func_71(int8_t  p_72, int16_t * p_73);
static int16_t * func_90(int16_t  p_91, int16_t ** p_92, int64_t  p_93);
static uint16_t  func_98(int32_t  p_99, int32_t  p_100, int32_t  p_101);
static int32_t  func_106(uint8_t  p_107, int32_t  p_108, uint16_t  p_109, int8_t  p_110, uint64_t  p_111);




static uint64_t  func_1(void)
{ 
    uint32_t l_41 = 0xFE44FA3FL;
    uint8_t ***l_1713 = (void*)0;
    uint8_t ****l_1712 = &l_1713;
    int16_t *l_1715 = &g_43[0][3];
    for (g_2 = 0; (g_2 == (-30)); g_2 = safe_sub_func_int32_t_s_s(g_2, 6))
    { 
        int32_t l_1373 = 3L;
        int32_t l_1678[6] = {(-10L),(-1L),(-1L),(-10L),(-1L),(-1L)};
        uint8_t l_1683 = 0x09L;
        int32_t * volatile *l_1686 = &g_235;
        uint16_t l_1688 = 0UL;
        int16_t l_1697 = 0xA55FL;
        uint8_t *l_1702 = &l_1683;
        int32_t l_1711 = 0x3594E2DBL;
        uint32_t *l_1714 = &g_176[2][1];
        int16_t **l_1716 = &l_1715;
        int i;
        for (g_5 = 17; (g_5 > (-26)); g_5--)
        { 
            int16_t *l_40 = (void*)0;
            const int32_t l_60 = 0x7C424A88L;
            uint16_t *l_1684 = &g_441;
            int32_t *l_1685 = &g_325;
            for (g_9 = 16; (g_9 < 12); g_9 = safe_sub_func_int8_t_s_s(g_9, 1))
            { 
                int16_t *l_19 = &g_20[0][2][2];
                const int32_t l_27 = 4L;
                int32_t **l_1671[5][7] = {{&g_463[2][1],(void*)0,&g_463[3][0],&g_463[3][0],(void*)0,&g_463[2][1],(void*)0},{(void*)0,&g_463[2][1],&g_463[2][1],(void*)0,(void*)0,(void*)0,&g_463[2][1]},{(void*)0,(void*)0,&g_463[2][1],&g_463[3][0],&g_463[2][1],(void*)0,(void*)0},{(void*)0,&g_463[2][1],&g_463[3][0],&g_463[2][1],(void*)0,(void*)0,&g_463[2][1]},{(void*)0,(void*)0,(void*)0,&g_463[2][1],&g_463[2][1],(void*)0,(void*)0}};
                int i, j;
                for (g_13 = 0; (g_13 <= 2); g_13 += 1)
                { 
                    int i, j;
                    if (g_12[g_13][(g_13 + 1)])
                        break;
                    if (g_12[1][1])
                        break;
                }
            }
            (*l_1685) = (safe_div_func_int8_t_s_s((safe_div_func_int32_t_s_s((safe_div_func_int32_t_s_s(((***g_537) |= l_60), (0xCCL | (l_41 > (((l_1678[4] , ((safe_lshift_func_uint16_t_u_u(((*l_1684) = ((!(0xB289F6A3L < (g_12[2][4] = (safe_unary_minus_func_uint32_t_u((((l_1683 = l_41) <= l_41) , l_60)))))) < 0L)), l_60)) | l_1678[5])) > g_902) > 0x1BD7L))))), l_41)), 0x01L));
        }
        (*l_1686) = (**g_537);
        (**l_1686) = (((((void*)0 != &l_41) >= (safe_unary_minus_func_int32_t_s(l_1688))) , (safe_lshift_func_int8_t_s_u(((&l_1688 != (void*)0) > ((safe_add_func_int32_t_s_s((*g_972), (safe_sub_func_int8_t_s_s(((safe_div_func_int32_t_s_s(l_1697, 0xDC8FC2FFL)) ^ 1UL), g_52)))) <= 0UL)), 6))) & l_41);
    }
    return (*g_668);
}



static int32_t  func_21(int16_t * p_22, int32_t  p_23, uint64_t  p_24, int64_t  p_25, int16_t * p_26)
{ 
    int64_t l_1376 = (-1L);
    uint32_t *l_1385 = &g_12[0][3];
    uint32_t *l_1386 = &g_12[1][0];
    int16_t *l_1387 = &g_215;
    uint32_t *l_1388[6] = {(void*)0,(void*)0,&g_671,(void*)0,(void*)0,&g_671};
    int32_t l_1389 = (-1L);
    uint32_t *l_1403[6][3][3] = {{{&g_902,&g_902,&g_902},{&g_902,&g_902,&g_902},{&g_902,&g_902,&g_902}},{{&g_902,&g_902,&g_902},{&g_902,&g_902,&g_902},{&g_902,&g_902,&g_902}},{{&g_902,&g_902,&g_902},{(void*)0,&g_902,&g_902},{&g_902,&g_902,&g_902}},{{&g_902,(void*)0,&g_902},{&g_902,&g_902,&g_902},{(void*)0,&g_902,&g_902}},{{&g_902,&g_902,&g_902},{&g_902,(void*)0,&g_902},{&g_902,&g_902,&g_902}},{{&g_902,&g_902,&g_902},{&g_902,&g_902,&g_902},{&g_902,&g_902,&g_902}}};
    uint16_t *l_1406 = (void*)0;
    uint16_t *l_1407 = &g_441;
    uint64_t l_1408 = 18446744073709551615UL;
    uint16_t *l_1409 = (void*)0;
    uint16_t *l_1410 = (void*)0;
    uint16_t *l_1411 = &g_443[0];
    int32_t l_1492 = (-1L);
    const uint16_t *l_1534 = (void*)0;
    const uint16_t **l_1533 = &l_1534;
    int32_t l_1568 = 0x80C7D96CL;
    int32_t l_1569 = (-9L);
    int32_t l_1570[2][4][4] = {{{1L,0x446D3283L,1L,3L},{0x4273D8F4L,1L,9L,1L},{1L,1L,0L,0L},{1L,1L,9L,0x2F749B8CL}},{{0x4273D8F4L,0L,1L,1L},{1L,(-5L),1L,1L},{3L,(-5L),3L,1L},{(-5L),0L,8L,0x2F749B8CL}}};
    uint8_t ** const *l_1584 = &g_938[1];
    uint8_t ** const **l_1583 = &l_1584;
    uint8_t ** const ***l_1582[4][4] = {{&l_1583,(void*)0,&l_1583,&l_1583},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&l_1583,&l_1583,(void*)0},{&l_1583,(void*)0,&l_1583,&l_1583}};
    uint8_t ***l_1603[1];
    uint8_t l_1648[2];
    int64_t *l_1661 = &g_749[0][1];
    int8_t *l_1662[6];
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1603[i] = &g_938[1];
    for (i = 0; i < 2; i++)
        l_1648[i] = 0x0CL;
    for (i = 0; i < 6; i++)
        l_1662[i] = &g_1296;
    (**g_538) = (p_23 & ((l_1389 = ((safe_sub_func_uint32_t_u_u(l_1376, (safe_div_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(0xC0CFL, ((((l_1376 == (safe_sub_func_int16_t_s_s(((*l_1387) = (safe_mod_func_uint64_t_u_u(((l_1385 = (void*)0) == l_1386), 0x387DEE97E4C20D19LL))), p_24))) , &g_50) == (void*)0) < (***g_537)))), 0x70A3D1B6115FFB1BLL)))) ^ p_25)) , 0xC3791AB0780CD656LL));
    (**g_538) = (safe_sub_func_uint16_t_u_u(l_1389, (safe_sub_func_int16_t_s_s(((safe_unary_minus_func_uint8_t_u((safe_lshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s((safe_lshift_func_int8_t_s_u(l_1389, (((((safe_add_func_uint16_t_u_u((l_1376 ^ (g_902 ^= ((*l_1386) = l_1376))), ((((((*l_1411) = ((((((*l_1407) = ((((*l_1387) ^= ((safe_div_func_uint16_t_u_u(0xABA4L, l_1389)) ^ l_1376)) <= 0xD610L) , p_23)) && l_1376) | p_24) <= l_1376) | l_1408)) >= p_25) > g_5) <= l_1376) < l_1408))) , (void*)0) == (void*)0) ^ p_24) < 18446744073709551615UL))), 11)), 15)))) | l_1389), 0UL))));
    if (((l_1389 || ((g_572 = p_23) ^ (l_1376 & ((void*)0 != &g_989)))) > (&p_26 != (*g_1369))))
    { 
        const int32_t l_1418 = (-3L);
        const int64_t l_1426 = 0xB59EEB601EA9B8DALL;
        int32_t l_1435 = 0xEA19352FL;
        uint32_t **l_1454[6];
        int i;
        for (i = 0; i < 6; i++)
            l_1454[i] = &l_1388[1];
        if ((safe_rshift_func_uint16_t_u_s((safe_sub_func_uint16_t_u_u((l_1418 , l_1418), (l_1418 <= ((((((safe_sub_func_int8_t_s_s((+l_1418), (safe_rshift_func_int16_t_s_s(((void*)0 != &g_936), 3)))) | (safe_div_func_uint16_t_u_u((((*l_1407) ^= l_1389) | l_1418), 0x0D10L))) <= l_1426) && 0xE6448A7BL) | l_1418) , l_1389)))), 3)))
        { 
            const uint64_t l_1429 = 0x9136F86604C7A034LL;
            int32_t l_1445 = 0x63358E5EL;
            int32_t l_1447[7][1];
            int i, j;
            for (i = 0; i < 7; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1447[i][j] = 8L;
            }
            for (g_215 = 2; (g_215 > (-15)); g_215 = safe_sub_func_int64_t_s_s(g_215, 2))
            { 
                uint64_t l_1430 = 0xD9A8A608E241596ELL;
                int8_t *l_1434 = (void*)0;
                int32_t l_1444 = (-1L);
                uint8_t l_1446[5];
                int32_t l_1448 = 0L;
                int i;
                for (i = 0; i < 5; i++)
                    l_1446[i] = 255UL;
            }
            return p_23;
        }
        else
        { 
            int32_t **l_1486[3];
            uint8_t * const *l_1495 = (void*)0;
            int8_t *l_1496[4][3][3] = {{{&g_55,&g_55,(void*)0},{&g_55,&g_55,&g_55},{(void*)0,(void*)0,&g_55}},{{&g_246[1][3],&g_246[1][3],&g_55},{(void*)0,(void*)0,&g_55},{&g_246[1][3],&g_246[1][3],&g_55}},{{(void*)0,(void*)0,&g_55},{&g_246[1][3],&g_246[1][3],&g_55},{(void*)0,(void*)0,&g_55}},{{&g_246[1][3],&g_246[1][3],&g_55},{(void*)0,(void*)0,&g_55},{&g_246[1][3],&g_246[1][3],&g_55}}};
            uint64_t *l_1502 = &g_277;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1486[i] = (void*)0;
            (*g_860) = (void*)0;
            (***g_537) = (~p_25);
            (***g_537) = (safe_add_func_int16_t_s_s(((((*l_1502) = (safe_mul_func_int8_t_s_s((l_1492 == ((-1L) & ((safe_sub_func_int8_t_s_s((l_1495 == ((l_1389 = 0x29L) , (*g_937))), (+65535UL))) <= (safe_mod_func_uint64_t_u_u((((safe_sub_func_uint32_t_u_u(p_24, 0x789762D6L)) >= p_23) <= l_1426), (*g_668)))))), g_665))) && p_25) > p_24), 0x159BL));
            return p_23;
        }
    }
    else
    { 
        uint32_t l_1503 = 0xFA0B1036L;
        int32_t l_1508 = 0xAE9A7739L;
        int32_t l_1518 = 3L;
        int16_t * const l_1551 = &g_215;
        int32_t l_1565 = 0x5A43507AL;
        int32_t l_1567 = 0L;
        int32_t l_1571[6][2] = {{0xF66B3905L,6L},{0xF66B3905L,6L},{0xF66B3905L,6L},{0xF66B3905L,6L},{0xF66B3905L,6L},{0xF66B3905L,6L}};
        uint8_t ***l_1604 = &g_938[1];
        int16_t *l_1633 = (void*)0;
        const uint16_t ***l_1652[1];
        const uint16_t ****l_1651[5] = {&l_1652[0],&l_1652[0],&l_1652[0],&l_1652[0],&l_1652[0]};
        const uint16_t *****l_1653 = &l_1651[1];
        int i, j;
        for (i = 0; i < 1; i++)
            l_1652[i] = &l_1533;
        l_1503--;
        for (g_50 = 3; (g_50 >= 1); g_50 -= 1)
        { 
            int64_t l_1513 = 0x8B72BF9F4F2D7356LL;
            uint64_t *l_1537 = (void*)0;
            uint64_t *l_1538 = &g_1241[1];
            int32_t *l_1556 = &g_318[0][2][3];
            int32_t l_1561 = 1L;
            int32_t l_1562 = (-9L);
            int32_t l_1563 = 0x9585DC34L;
            int32_t l_1564 = 0x80A395B4L;
            int32_t l_1566[3];
            uint8_t ***l_1581 = (void*)0;
            uint8_t ****l_1580[3][3] = {{&l_1581,&l_1581,&l_1581},{&l_1581,&l_1581,&l_1581},{&l_1581,&l_1581,&l_1581}};
            uint8_t *****l_1579 = &l_1580[2][2];
            uint32_t **l_1587 = &g_1459;
            uint16_t * const *l_1593[3][7][6] = {{{(void*)0,&l_1409,&l_1406,&l_1410,&g_803[1],&l_1409},{&g_803[2],&l_1409,&l_1407,&g_803[1],&l_1409,&l_1410},{&l_1407,(void*)0,(void*)0,&l_1411,&l_1406,&l_1411},{(void*)0,&l_1406,(void*)0,&l_1410,&g_803[2],&l_1410},{&g_803[1],&l_1410,&l_1407,&l_1409,&l_1406,&l_1409},{&l_1411,&l_1409,&l_1406,&l_1409,&l_1407,&l_1410},{&g_803[1],&l_1410,&g_803[2],&l_1410,(void*)0,&l_1406}},{{(void*)0,&l_1411,&l_1406,&l_1411,(void*)0,(void*)0},{&l_1407,&l_1410,&l_1409,&g_803[1],&l_1407,&l_1409},{&g_803[2],&l_1409,&g_803[1],&l_1410,&l_1406,&l_1409},{(void*)0,&l_1410,&l_1409,&g_803[4],&g_803[2],(void*)0},{&l_1406,&l_1406,&l_1406,&l_1409,&l_1406,&l_1406},{&l_1406,(void*)0,&g_803[2],&g_803[4],&l_1409,&l_1410},{(void*)0,&l_1409,&l_1406,&l_1410,&g_803[1],&l_1409}},{{&g_803[2],&l_1409,&l_1407,&g_803[1],&l_1409,&l_1410},{&l_1407,(void*)0,(void*)0,&l_1411,&l_1406,&l_1411},{(void*)0,&l_1406,(void*)0,&l_1410,&g_803[2],&l_1410},{&g_803[1],&l_1410,&l_1407,&l_1409,&l_1406,&l_1409},{&l_1411,&l_1409,&l_1406,&l_1409,&l_1407,&l_1410},{&g_803[1],&l_1410,&g_803[2],&l_1410,(void*)0,&l_1406},{(void*)0,&l_1411,&l_1406,&l_1411,(void*)0,(void*)0}}};
            uint16_t * const **l_1592 = &l_1593[0][0][1];
            int64_t *l_1597[7] = {&l_1376,&g_48,&l_1376,&l_1376,&g_48,&l_1376,&l_1376};
            uint32_t l_1616 = 1UL;
            uint16_t ***l_1617[2][6] = {{&g_1161[1],&g_1161[1],&g_1161[1],&g_1161[1],&g_1161[1],&g_1161[1]},{&g_1161[1],&g_1161[1],&g_1161[1],&g_1161[1],&g_1161[1],&g_1161[1]}};
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1566[i] = 1L;
            (***g_537) |= (g_218[(g_50 + 1)] < (((((l_1503 < ((safe_rshift_func_int16_t_s_u(((1UL > (l_1508 = 0UL)) ^ (safe_lshift_func_int16_t_s_s(l_1389, 8))), ((safe_sub_func_uint32_t_u_u(0x61F48C6BL, (p_24 , p_23))) || p_25))) == l_1376)) & l_1513) && l_1508) , 0xAC08EB4EL) , l_1513));
            if (((((safe_rshift_func_int8_t_s_s((((*l_1538) = (safe_mul_func_int16_t_s_s(l_1518, (safe_mul_func_int16_t_s_s(0L, ((*l_1387) = ((safe_lshift_func_int16_t_s_u(l_1408, 2)) && ((((safe_mul_func_uint8_t_u_u(((g_749[3][5] &= l_1518) == p_25), (safe_rshift_func_uint16_t_u_s((++(*l_1407)), (safe_mul_func_int8_t_s_s((&l_1407 != (((((safe_rshift_func_int16_t_s_s(l_1508, 1)) && 0x917BD136L) , 0x29L) ^ g_218[(g_50 + 1)]) , l_1533)), l_1508)))))) , g_1535) != &l_1386) ^ p_25)))))))) && 0xA67087E020431C03LL), 4)) < l_1408) != 0x2BE4L) == p_23))
            { 
                uint64_t l_1549 = 0x9E9D43394E1E5CB0LL;
                int32_t l_1550 = (-1L);
                int16_t *l_1554[6] = {(void*)0,(void*)0,&g_49[1],(void*)0,(void*)0,&g_49[1]};
                int32_t *l_1558 = (void*)0;
                int32_t *l_1559 = &g_1484[0];
                int32_t *l_1560[4];
                uint32_t l_1572 = 9UL;
                int i;
                for (i = 0; i < 4; i++)
                    l_1560[i] = &g_322;
                if (p_24)
                    break;
                for (g_572 = 1; (g_572 <= 4); g_572 += 1)
                { 
                    uint8_t *l_1539 = &g_305;
                    int16_t **l_1552[2];
                    int16_t **l_1553 = &l_1387;
                    int32_t l_1557 = 0x2F51451DL;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1552[i] = &l_1387;
                }
                --l_1572;
            }
            else
            { 
                int32_t l_1578 = 6L;
                for (l_1376 = 0; (l_1376 <= 4); l_1376 += 1)
                { 
                    return (*g_1092);
                }
                (***g_537) = ((*l_1556) ^= (!(+(!l_1578))));
                (**g_538) |= ((((((*l_1411) = 0x9504L) , 0x7D9B6519L) | 5L) , l_1579) == l_1582[1][0]);
            }
            (**g_538) &= (safe_lshift_func_uint8_t_u_u(((void*)0 != l_1587), (safe_sub_func_uint32_t_u_u((((*l_1556) = (safe_rshift_func_int8_t_s_u((l_1492 = ((((p_25 , 0x9578L) , l_1592) != &g_1161[1]) && (safe_unary_minus_func_uint32_t_u((safe_mod_func_int8_t_s_s((((g_572 = g_5) != 0UL) , 0L), p_23)))))), (*g_304)))) , 1UL), 4294967295UL))));
            (*l_1556) = ((**g_538) = (safe_mul_func_int16_t_s_s((*l_1556), l_1518)));
            for (l_1564 = 1; (l_1564 >= 0); l_1564 -= 1)
            { 
                uint8_t ***l_1602 = &g_938[1];
                int8_t *l_1640 = &g_1296;
                int i, j;
                if (((((safe_mul_func_uint16_t_u_u(((((g_321[(l_1564 + 1)][l_1564] , ((l_1603[0] = l_1602) == l_1604)) && (safe_sub_func_uint8_t_u_u(((5L != ((((safe_sub_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u((l_1567 = (l_1571[5][1] |= ((*l_1407) = 0xCD6AL))), ((*l_1411) = 0x926DL))) | ((void*)0 != l_1551)), g_321[(l_1564 + 1)][l_1564])) , p_24) < l_1503) && 0x11083522L)) , 0x64L), (***g_853)))) ^ p_24) == 0x014BL), 0x76A9L)) == p_24) || 0L) , p_24))
                { 
                    uint8_t ****l_1613[1];
                    uint8_t *****l_1614 = &l_1613[0];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1613[i] = &l_1603[0];
                    (***g_537) = ((((safe_lshift_func_uint8_t_u_u(((247UL & 253UL) , (**g_854)), ((g_321[(l_1564 + 1)][l_1564] , ((*l_1579) = &l_1604)) == ((*l_1614) = l_1613[0])))) ^ (((((!((l_1616 , (**g_538)) == l_1389)) , (*g_972)) > (**g_538)) != l_1567) , 0xD0L)) > 0x45L) == l_1565);
                }
                else
                { 
                    uint16_t ****l_1618 = &l_1617[0][5];
                    int32_t l_1630[4][7][7] = {{{0xC14E85C7L,0L,0x879F0536L,0x1E957406L,0xC14E85C7L,0xB79D71A5L,0x4A2FFDD2L},{0xB6CC588CL,(-1L),0x399DA95CL,0x56C3456DL,0x399DA95CL,(-1L),0xB6CC588CL},{0x18606348L,0x4A2FFDD2L,0xC9DF0C9CL,(-8L),(-8L),1L,0xC9DF0C9CL},{(-1L),0x56C3456DL,8L,1L,(-1L),0x133B6484L,(-1L)},{0xC14E85C7L,(-1L),0xC9DF0C9CL,1L,(-8L),0x18606348L,1L},{0xFB46B835L,0x99AFEDE5L,0x399DA95CL,0x647795CFL,0x30D41D16L,0L,(-3L)},{0L,1L,0x879F0536L,(-8L),(-8L),0x879F0536L,1L}},{{(-1L),(-1L),0xC5E07A2BL,0x99AFEDE5L,8L,0x647795CFL,(-1L)},{0x18606348L,0xC14E85C7L,(-6L),1L,0xC14E85C7L,(-1L),0xC9DF0C9CL},{2L,0x99AFEDE5L,(-1L),0x99AFEDE5L,2L,0x133B6484L,0xB6CC588CL},{(-8L),0xC9DF0C9CL,1L,(-8L),(-8L),0xC9DF0C9CL,0x4A2FFDD2L},{0xC5E07A2BL,0x56C3456DL,0L,0x647795CFL,(-1L),0x647795CFL,0L},{(-8L),(-8L),0x879F0536L,1L,0L,0xB79D71A5L,0x1E957406L},{2L,(-1L),(-3L),1L,0x399DA95CL,0L,2L}},{{0x18606348L,0x1E957406L,1L,(-8L),0L,(-6L),0xC9DF0C9CL},{(-1L),1L,8L,0x56C3456DL,(-1L),0x133B6484L,0x1FDCFCDEL},{0L,(-1L),(-6L),0x1E957406L,(-8L),(-8L),0x1E957406L},{0xFB46B835L,1L,0xFB46B835L,0x647795CFL,2L,(-1L),(-3L)},{0xC14E85C7L,0x1E957406L,0x879F0536L,0L,0xC14E85C7L,0x879F0536L,0x4A2FFDD2L},{(-1L),(-1L),8L,0x56C3456DL,8L,(-1L),(-1L)},{0x18606348L,(-8L),0xC9DF0C9CL,1L,(-8L),(-8L),0xC9DF0C9CL}},{{0xB6CC588CL,0x56C3456DL,(-1L),1L,0x30D41D16L,0x133B6484L,0x30D41D16L},{0xC14E85C7L,0xC9DF0C9CL,0xC9DF0C9CL,0xC14E85C7L,(-8L),(-6L),1L},{0xC5E07A2BL,0x99AFEDE5L,8L,0x647795CFL,(-1L),0L,0L},{0L,0xC14E85C7L,0x879F0536L,0x4A2FFDD2L,(-8L),0xB79D71A5L,0xC9DF0C9CL},{0x399DA95CL,0x133B6484L,0x74E4729AL,0x647795CFL,0x9FA7CF09L,1L,0x399DA95CL},{9L,0xC9DF0C9CL,(-1L),1L,(-1L),0x879F0536L,0x879F0536L},{0L,0x647795CFL,(-1L),0x647795CFL,0L,0x56C3456DL,0xC5E07A2BL}}};
                    int i, j, k;
                    (*g_236) = func_71((((((*l_1618) = l_1617[0][0]) != ((safe_mod_func_int8_t_s_s(((safe_rshift_func_int8_t_s_s((safe_mul_func_int16_t_s_s(((((safe_sub_func_uint32_t_u_u(0x9079366AL, 4294967295UL)) & (-1L)) || (safe_div_func_int64_t_s_s((!p_23), (l_1630[2][6][3] , (safe_mod_func_uint64_t_u_u(l_1518, (*g_668))))))) | 1L), 1L)), p_25)) <= p_23), l_1570[1][2][0])) , (void*)0)) ^ p_23) >= 5UL), l_1633);
                    return p_25;
                }
                l_1492 &= (safe_div_func_uint8_t_u_u(((g_749[2][2] && (((!(safe_unary_minus_func_uint16_t_u(((((p_25 | 1UL) >= (((*l_1538) = (*g_668)) > (((safe_rshift_func_int8_t_s_u(((*l_1640) = ((void*)0 == (*l_1587))), ((((safe_sub_func_uint16_t_u_u(l_1408, p_25)) , g_1643[0][2][2]) ^ p_23) > 1UL))) & 246UL) && 0x28256F84L))) >= (-2L)) && l_1518)))) , &p_24) == (void*)0)) > p_25), g_321[(l_1564 + 1)][l_1564]));
                for (l_1565 = 5; (l_1565 >= 2); l_1565 -= 1)
                { 
                    int32_t *l_1644 = &l_1570[1][2][0];
                    int32_t *l_1645 = &l_1566[0];
                    int32_t *l_1646 = &l_1508;
                    int32_t *l_1647[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1647[i] = &l_1571[3][1];
                    l_1648[0]--;
                    return p_23;
                }
            }
        }
        (*l_1653) = l_1651[1];
    }
    (**g_538) = l_1570[1][2][0];
    l_1570[1][2][0] &= (safe_add_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((l_1568 = (!(p_25 != ((*l_1661) &= (((((p_23 || (&g_749[2][2] != (p_24 , (void*)0))) & 0x96L) & (safe_add_func_int64_t_s_s(g_56[1][1], 18446744073709551610UL))) , (void*)0) == &l_1388[1]))))), (***g_853))), 0UL));
    return p_24;
}



static int16_t * func_28(uint32_t  p_29, int16_t * const  p_30, int8_t  p_31, uint32_t  p_32, int16_t * p_33)
{ 
    uint64_t l_61[3];
    int32_t *l_62[7] = {&g_56[1][1],&g_56[1][1],&g_56[1][1],&g_56[1][1],&g_56[1][1],&g_56[1][1],&g_56[1][1]};
    uint8_t l_63 = 0xEEL;
    uint16_t l_64 = 1UL;
    int8_t l_1294 = (-3L);
    int32_t l_1297 = 8L;
    const uint16_t *l_1311 = &g_443[2];
    int32_t l_1318[7][6][6] = {{{0xA4E3055CL,0x73383AFDL,0x576DC5ABL,0x2648D521L,0L,0x424343CBL},{0xCDD4C2CDL,0x9E1A2F40L,0x3A119EC4L,0L,0x43CD44DFL,(-3L)},{0xFFF3A0A5L,0x4C615998L,(-1L),(-8L),(-1L),0xFFF3A0A5L},{0x55D3CC1CL,(-2L),1L,0x0E142C27L,4L,0x7DB9E6ADL},{1L,0x694A46E0L,0L,(-3L),0x576DC5ABL,0x744E2108L},{(-1L),0x424343CBL,(-3L),0L,1L,(-6L)}},{{0L,4L,1L,(-1L),0x9E1A2F40L,0x4C615998L},{0xFFF3A0A5L,(-3L),0x2648D521L,0L,1L,1L},{0x744E2108L,0x0093C307L,0L,0L,(-10L),0L},{0x0E142C27L,0x694A46E0L,0x0E142C27L,(-2L),(-3L),1L},{1L,(-6L),(-9L),0x8DEA51D0L,0x4C615998L,(-1L)},{0x8A47C2DDL,(-1L),1L,0x8DEA51D0L,0x43CD44DFL,(-2L)}},{{1L,(-8L),1L,(-2L),0xA4E3055CL,6L},{0x0E142C27L,(-9L),0x576DC5ABL,0L,1L,0x7DB9E6ADL},{0x744E2108L,0x9E1A2F40L,0L,0L,(-9L),6L},{0xFFF3A0A5L,(-1L),(-8L),(-1L),0x4C615998L,0xFFF3A0A5L},{0L,0x0724B85DL,0x3A119EC4L,0L,4L,0x0093C307L},{(-1L),0xCDD4C2CDL,0x4D083570L,(-3L),4L,6L}},{{1L,0x0093C307L,(-3L),0x0E142C27L,5L,0L},{0x55D3CC1CL,4L,1L,(-8L),(-8L),1L},{0xFFF3A0A5L,0xFFF3A0A5L,(-9L),0L,1L,1L},{0xCDD4C2CDL,0L,0L,0x2648D521L,(-10L),(-9L)},{0xA4E3055CL,0xCDD4C2CDL,0L,(-2L),0xFFF3A0A5L,1L},{(-3L),(-2L),(-9L),0xDA8374F7L,(-1L),1L}},{{0xDA8374F7L,(-1L),1L,0x8A47C2DDL,(-9L),0L},{1L,1L,(-3L),0x705E847BL,0L,6L},{0L,0x43CD44DFL,0x4D083570L,0x2648D521L,1L,0L},{0L,1L,(-10L),0L,0xCDD4C2CDL,(-9L)},{0x2648D521L,0xDA8374F7L,1L,1L,0L,0x2648D521L},{0x705E847BL,0x424343CBL,0x4D083570L,1L,0L,0x3A119EC4L}},{{0x8A47C2DDL,0L,(-3L),0x43CD44DFL,(-3L),0L},{0xDA8374F7L,1L,0x43CD44DFL,0x9E1A2F40L,4L,0x7DB9E6ADL},{(-2L),0L,1L,1L,0x4C615998L,0x8A47C2DDL},{0x2648D521L,0L,0x744E2108L,0x705E847BL,4L,1L},{0L,1L,(-1L),0x744E2108L,(-3L),4L},{(-8L),0L,1L,0L,0L,0x4C615998L}},{{0x0E142C27L,0x424343CBL,0x694A46E0L,4L,0L,0xDA8374F7L},{(-3L),0xDA8374F7L,1L,6L,0xCDD4C2CDL,0x0093C307L},{0L,1L,0L,1L,1L,0L},{(-1L),6L,(-9L),0x744E2108L,1L,0x3A119EC4L},{0L,0x4C615998L,0L,0x0724B85DL,0x744E2108L,(-9L)},{0L,0L,(-1L),(-1L),0L,0L}}};
    int32_t **l_1355[6][1][6];
    uint32_t l_1368 = 18446744073709551615UL;
    uint64_t *l_1371 = &l_61[1];
    int16_t **l_1372 = &g_1264;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_61[i] = 0xCAE3A4B37CA69BD5LL;
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 6; k++)
                l_1355[i][j][k] = (void*)0;
        }
    }
    l_63 = l_61[0];
    l_64++;
    for (g_55 = 13; (g_55 > (-20)); g_55 = safe_sub_func_uint64_t_u_u(g_55, 9))
    { 
        const int32_t l_1293 = 0L;
        int32_t l_1298 = 0xB7ABDFE0L;
        int32_t l_1300[6];
        uint8_t *l_1335 = (void*)0;
        int i;
        for (i = 0; i < 6; i++)
            l_1300[i] = 0x27ACD57DL;
        for (p_29 = 0; (p_29 < 25); p_29 = safe_add_func_uint8_t_u_u(p_29, 4))
        { 
            int16_t *l_75 = &g_49[0];
            int16_t **l_74 = &l_75;
            int32_t l_1286[5][3] = {{(-1L),0x9C32A8DBL,(-1L)},{(-2L),0xE35AE232L,(-2L)},{(-1L),0x9C32A8DBL,(-1L)},{(-2L),0xE35AE232L,(-2L)},{(-1L),0x9C32A8DBL,(-1L)}};
            int64_t l_1317 = 0L;
            int i, j;
        }
    }
    (**g_538) = (safe_add_func_uint64_t_u_u((((safe_mul_func_uint8_t_u_u((((safe_div_func_uint32_t_u_u((((((safe_lshift_func_int8_t_s_u(p_32, 4)) > (&g_49[1] != ((*l_1372) = ((p_29 > (((*l_1371) = ((safe_sub_func_uint8_t_u_u(((((void*)0 == l_1355[4][0][1]) < (((((safe_sub_func_uint32_t_u_u(((safe_add_func_uint8_t_u_u(((safe_add_func_int64_t_s_s((((safe_div_func_int64_t_s_s((safe_div_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_s((l_1311 != (void*)0), 2)) > (*g_1264)), l_1368)), (*g_668))) | p_29) , g_749[2][2]), 0UL)) == g_55), 255UL)) , g_902), (*g_1092))) && 0x5CL) & p_29) , g_1369) == g_1369)) && (*g_1264)), p_31)) != 0UL)) >= g_1150)) , (void*)0)))) || 1L) < p_29) & 0x21EDL), (**g_538))) == g_321[1][0]) == 65535UL), 2UL)) , g_321[1][1]) < p_29), 3L));
    return (*l_1372);
}



static uint16_t  func_36(int16_t * p_37, uint32_t  p_38, int16_t * const  p_39)
{ 
    int32_t l_44 = (-1L);
    int32_t *l_45 = &g_46;
    int32_t *l_47[2][6] = {{&g_46,&g_46,&g_46,&g_46,&g_46,&g_46},{&g_46,&g_46,&g_46,&g_46,&g_46,&g_46}};
    int64_t l_54 = 0xB805D31C11D73CB4LL;
    uint32_t l_57 = 18446744073709551608UL;
    int i, j;
    l_57++;
    return g_46;
}



static int32_t * func_71(int8_t  p_72, int16_t * p_73)
{ 
    int32_t *l_76 = &g_56[1][1];
    int32_t *l_77 = (void*)0;
    int32_t *l_78 = &g_46;
    int32_t *l_79 = &g_56[1][1];
    int32_t *l_80 = &g_56[1][1];
    int32_t *l_81 = &g_46;
    int32_t *l_82 = (void*)0;
    int32_t *l_83 = &g_46;
    int32_t *l_84 = &g_56[1][3];
    int32_t *l_85 = (void*)0;
    int32_t *l_86[7][2] = {{&g_56[1][1],&g_56[1][1]},{&g_2,&g_56[1][1]},{&g_56[1][1],&g_2},{(void*)0,(void*)0},{(void*)0,&g_2},{&g_56[1][1],&g_56[1][1]},{&g_2,&g_56[1][1]}};
    uint8_t l_87 = 255UL;
    uint32_t *l_104 = (void*)0;
    uint32_t *l_105[5] = {&g_12[0][3],&g_12[0][3],&g_12[0][3],&g_12[0][3],&g_12[0][3]};
    int16_t *l_117 = &g_43[4][4];
    int16_t **l_1263[7][1] = {{&l_117},{&l_117},{&l_117},{&l_117},{&l_117},{&l_117},{&l_117}};
    int i, j;
    l_87++;
    (*l_84) = func_36((g_1264 = func_90((safe_sub_func_int32_t_s_s(g_50, ((*l_79) , ((safe_lshift_func_uint16_t_u_s(func_98(((*l_83) = (safe_add_func_uint32_t_u_u((g_12[1][4] = g_50), (1UL >= func_106((*l_81), (((-1L) == (safe_div_func_uint64_t_u_u((+(safe_mod_func_uint32_t_u_u((((((((*l_117) = (0x92L ^ g_48)) < g_46) , p_72) == g_5) || p_72) , (*l_79)), g_56[1][1]))), (*l_76)))) , g_56[5][0]), p_72, p_72, p_72))))), p_72, g_53[0][1][1]), 14)) , 0UL)))), &l_117, p_72)), p_72, g_803[1]);
    return (*g_989);
}



static int16_t * func_90(int16_t  p_91, int16_t ** p_92, int64_t  p_93)
{ 
    uint32_t l_873 = 0x23EC13E5L;
    uint32_t *l_884 = &g_671;
    uint32_t l_906 = 8UL;
    int32_t l_908 = 9L;
    int32_t l_915 = 0x4A67CE89L;
    int32_t l_916 = 0L;
    const uint8_t **l_951 = &g_855;
    uint32_t l_1039 = 0x9440F505L;
    int32_t l_1153 = (-5L);
    int32_t l_1154 = 0x27C41D8EL;
    int32_t l_1156 = 0xE4507699L;
    int32_t **l_1165 = &g_463[3][0];
    int32_t ***l_1164 = &l_1165;
    int8_t *l_1171 = &g_246[4][0];
    const uint64_t l_1189 = 0xE4765E652A027F24LL;
    int32_t l_1251[2];
    int i;
    for (i = 0; i < 2; i++)
        l_1251[i] = 0x1A2794EEL;
    for (g_48 = 0; (g_48 <= 1); g_48 += 1)
    { 
        uint32_t l_874 = 1UL;
        uint32_t * const l_875 = &g_176[1][1];
        int32_t l_914[4];
        uint8_t *l_932 = &g_305;
        uint8_t ** const l_931 = &l_932;
        uint8_t ** const * volatile **l_940 = &g_936;
        int32_t l_952 = (-1L);
        int32_t l_1032 = 0x6266EA90L;
        const int32_t **l_1054 = (void*)0;
        int32_t * const *l_1068 = &g_463[3][0];
        int32_t *l_1096[4][4][2] = {{{&g_315,&g_316[0]},{&g_315,&g_315},{&g_316[0],&g_315},{&g_315,&g_316[0]}},{{&g_315,&g_315},{&g_316[0],&g_315},{&g_315,&g_316[0]},{&g_315,&g_315}},{{&g_316[0],&g_315},{&g_315,&g_316[0]},{&g_315,&g_315},{&g_316[0],&g_315}},{{&g_315,&g_316[0]},{&g_315,&g_315},{&g_316[0],&g_315},{&g_315,&g_316[0]}}};
        uint32_t l_1157 = 0xB4BE7910L;
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_914[i] = 3L;
    }
    if (((***g_537) = p_91))
    { 
        uint64_t *l_1176 = (void*)0;
        int32_t l_1177 = 1L;
        uint64_t *l_1178 = &g_1131;
        uint32_t l_1181 = 0x08CAB933L;
        uint8_t ***l_1185[5][5] = {{&g_938[1],&g_938[1],&g_938[1],&g_938[1],&g_938[1]},{&g_938[1],&g_938[1],&g_938[1],&g_938[1],&g_938[1]},{&g_938[1],&g_938[1],&g_938[1],&g_938[1],&g_938[1]},{&g_938[1],&g_938[1],&g_938[1],&g_938[1],&g_938[1]},{&g_938[1],&g_938[1],&g_938[1],&g_938[1],&g_938[1]}};
        uint8_t ****l_1184[1][2][1];
        uint8_t *****l_1186 = &l_1184[0][1][0];
        uint32_t l_1187 = 1UL;
        const int32_t *l_1188[3];
        int32_t l_1250[1][5][1];
        int32_t * volatile *l_1262 = &g_235;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 1; k++)
                    l_1184[i][j][k] = &l_1185[4][4];
            }
        }
        for (i = 0; i < 3; i++)
            l_1188[i] = &g_50;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 5; j++)
            {
                for (k = 0; k < 1; k++)
                    l_1250[i][j][k] = 0xAB376034L;
            }
        }
        if (((safe_add_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((((((l_1171 == ((safe_rshift_func_int8_t_s_s((safe_add_func_int8_t_s_s(0xFCL, ((--(*l_1178)) == (l_1181 , g_56[1][1])))), 7)) , g_1182)) ^ ((((((((p_93 > (((!((((*l_1186) = l_1184[0][0][0]) != (void*)0) < l_1181)) & (**p_92)) == l_1187)) , l_1188[2]) == (void*)0) , p_91) || (**p_92)) != 65535UL) , 0x73ECL) == 0x64D4L)) | p_91) , (*g_855)) & l_1189), 0x0194L)), (**g_538))) != l_1181))
        { 
            int64_t l_1200 = (-1L);
            l_1177 |= (safe_sub_func_uint16_t_u_u(0x9A75L, ((safe_div_func_uint8_t_u_u(l_1187, (0xF2F78C9273E9D74BLL | (safe_div_func_int16_t_s_s(((**p_92) = ((safe_add_func_int32_t_s_s((-3L), (*g_972))) , ((safe_div_func_uint32_t_u_u(l_1200, ((safe_div_func_int8_t_s_s(p_93, p_93)) ^ 255UL))) , (**p_92)))), 0xDA08L))))) || (***l_1164))));
        }
        else
        { 
            uint8_t l_1205 = 1UL;
            int32_t l_1206 = 0x882F52CEL;
            int32_t *l_1229 = &g_325;
            int32_t l_1248 = 0xB58F0925L;
            int32_t l_1249[2];
            uint32_t l_1252[6] = {0x4D50FE19L,4294967290UL,4294967290UL,0x4D50FE19L,4294967290UL,4294967290UL};
            int32_t *l_1255 = &l_1153;
            int16_t l_1256 = 6L;
            int32_t *l_1257 = &l_1251[1];
            uint64_t l_1258[4][5][1] = {{{0UL},{0xBDAF799D9029BA95LL},{0UL},{0x224B70C928AD7108LL},{0xBDAF799D9029BA95LL}},{{0xAA49ADE30E52FBACLL},{0xAA49ADE30E52FBACLL},{0xBDAF799D9029BA95LL},{0x224B70C928AD7108LL},{0UL}},{{0xBDAF799D9029BA95LL},{0UL},{0x224B70C928AD7108LL},{0xBDAF799D9029BA95LL},{0xAA49ADE30E52FBACLL}},{{0xAA49ADE30E52FBACLL},{0xBDAF799D9029BA95LL},{0x224B70C928AD7108LL},{0UL},{0xBDAF799D9029BA95LL}}};
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_1249[i] = 0x89494D32L;
            for (g_46 = 26; (g_46 < (-9)); g_46 = safe_sub_func_int64_t_s_s(g_46, 4))
            { 
                int16_t l_1211 = 4L;
                int32_t l_1228 = 0L;
                int32_t *l_1243 = &g_316[4];
                int32_t *l_1244 = &g_319;
                int32_t *l_1245 = &g_318[1][4][1];
                int32_t *l_1246 = &g_319;
                int32_t *l_1247[4][6] = {{&g_13,&g_322,&g_56[1][1],&g_322,&g_13,(void*)0},{&g_13,&g_322,&g_56[1][1],&g_322,&g_13,(void*)0},{&g_13,&g_322,&g_56[1][1],&g_322,&g_13,(void*)0},{&g_13,&g_322,&g_56[1][1],&g_322,&g_13,(void*)0}};
                int i, j;
                if (l_1205)
                { 
                    int16_t ***l_1207 = (void*)0;
                    int16_t **l_1209 = (void*)0;
                    int16_t ***l_1208 = &l_1209;
                    int32_t *l_1210[2];
                    uint32_t l_1212[7] = {1UL,1UL,5UL,1UL,1UL,5UL,1UL};
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1210[i] = &g_316[2];
                    (**g_538) = 0xD9EED0A4L;
                    l_1206 = l_1205;
                    (*l_1208) = (void*)0;
                    l_1212[1]++;
                    l_1228 |= ((safe_lshift_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((p_93 | ((-1L) > ((p_91 , l_1181) || ((((void*)0 != &g_553[0]) && (safe_lshift_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((~(safe_lshift_func_int16_t_s_u((safe_mod_func_uint8_t_u_u(((*g_668) == 0x06759D3A7572F9AELL), 5UL)), p_93))), 0xD300L)), 15))) > 0L)))), 0xF8L)), l_1177)) > (**l_1165));
                }
                else
                { 
                    l_1229 = (void*)0;
                    (**l_1165) |= p_93;
                    (**l_1165) &= ((p_93 , (*g_668)) > ((safe_add_func_int16_t_s_s(((~(((safe_mul_func_int16_t_s_s(((l_1181 < ((safe_sub_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(65534UL, ((g_318[2][3][3] && ((p_93 < 0xC7C9L) , 0x75BE6796L)) == l_1211))), (-2L))) | p_93)) >= (**p_92)), l_1211)) | (-8L)) | (-3L))) & g_1241[3]), 0UL)) < l_1177));
                    (*g_1242) = ((***g_537) = (*g_1066));
                }
                l_1252[0]++;
            }
            ++l_1258[1][3][0];
        }
        (*l_1262) = (*g_538);
    }
    else
    { 
        (**l_1165) = (**l_1165);
    }
    return (*p_92);
}



static uint16_t  func_98(int32_t  p_99, int32_t  p_100, int32_t  p_101)
{ 
    int8_t l_167 = 0x8AL;
    int32_t l_182[1];
    int32_t l_226 = 0xA0A1EA45L;
    uint8_t l_232 = 246UL;
    int16_t *l_244[6] = {&g_49[1],&g_49[1],&g_49[1],&g_49[1],&g_49[1],&g_49[1]};
    int8_t *l_245 = &g_246[1][1];
    uint16_t *l_273 = (void*)0;
    uint16_t *l_274 = &g_275;
    uint64_t *l_276 = &g_277;
    int64_t *l_280 = &g_48;
    uint32_t l_281 = 0UL;
    int32_t *l_283 = &l_226;
    int32_t ** const l_282[1] = {&l_283};
    uint32_t *l_289 = (void*)0;
    uint32_t **l_288 = &l_289;
    int32_t l_336 = (-8L);
    uint32_t *l_387 = &l_281;
    uint32_t l_394 = 4294967289UL;
    uint32_t l_395 = 0x7E9149D5L;
    uint32_t l_396 = 0xA9D1C434L;
    uint32_t **l_401 = (void*)0;
    uint32_t l_437 = 18446744073709551615UL;
    int32_t *l_445[1];
    uint32_t l_490 = 0xD67BDBF5L;
    int32_t *l_540 = &g_319;
    int16_t l_566[2];
    int32_t l_709 = 0xC46A6D0FL;
    uint8_t l_714[1][7];
    uint8_t *l_791 = (void*)0;
    uint8_t **l_790 = &l_791;
    int64_t l_808 = 0L;
    int i, j;
    for (i = 0; i < 1; i++)
        l_182[i] = 0x713517DEL;
    for (i = 0; i < 1; i++)
        l_445[i] = (void*)0;
    for (i = 0; i < 2; i++)
        l_566[i] = 0x9480L;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
            l_714[i][j] = 0xFEL;
    }
    if ((safe_mod_func_uint16_t_u_u(0x72FBL, g_49[1])))
    { 
        uint8_t l_149 = 248UL;
        const int16_t *l_159 = &g_43[6][5];
        int16_t *l_160 = (void*)0;
        int32_t l_185 = 0x1C5A3C14L;
        int32_t l_186 = 0xF6A4EA3BL;
        int32_t l_187[6][2][4] = {{{(-1L),0x60856D30L,(-1L),0x60856D30L},{(-1L),0x60856D30L,(-1L),0x60856D30L}},{{(-1L),0x60856D30L,(-1L),0x60856D30L},{(-1L),0x60856D30L,(-1L),0x60856D30L}},{{(-1L),0x60856D30L,(-1L),0x60856D30L},{(-1L),0x60856D30L,(-1L),0x60856D30L}},{{(-1L),0x60856D30L,(-1L),0x60856D30L},{(-1L),0x60856D30L,(-1L),0x60856D30L}},{{(-1L),0x60856D30L,(-1L),0x60856D30L},{(-1L),0x60856D30L,(-1L),0x60856D30L}},{{(-1L),0x60856D30L,(-1L),0x60856D30L},{(-1L),0x60856D30L,(-1L),0x60856D30L}}};
        int32_t *l_231[7][7] = {{&g_46,&g_2,&l_226,(void*)0,&g_56[1][2],&g_56[1][1],&g_56[1][2]},{&l_187[2][1][0],(void*)0,(void*)0,&l_187[2][1][0],&l_226,&g_46,&l_182[0]},{&g_5,&g_46,&l_226,&l_185,&l_185,&l_226,&g_46},{&l_226,&l_226,&l_226,(void*)0,(void*)0,&l_182[0],&l_182[0]},{&g_56[1][1],&g_5,&l_185,&g_5,&g_56[1][1],&g_2,&g_56[1][2]},{(void*)0,&g_46,&l_226,(void*)0,&g_2,(void*)0,&l_226},{&g_56[1][2],&g_56[1][2],&g_46,&l_185,&g_46,&l_182[0],&l_226}};
        int i, j, k;
        for (p_99 = 19; (p_99 > (-17)); p_99 = safe_sub_func_uint8_t_u_u(p_99, 9))
        { 
            uint8_t l_122 = 5UL;
            int32_t *l_170 = (void*)0;
            int16_t *l_177 = &g_43[5][6];
            int32_t l_183 = (-1L);
            int32_t l_189[5] = {0x1937B280L,0x1937B280L,0x1937B280L,0x1937B280L,0x1937B280L};
            int i;
            if (l_122)
            { 
                int8_t l_148 = 1L;
                uint32_t *l_175 = &g_176[2][1];
                int32_t l_184 = 1L;
                int32_t l_188 = (-1L);
                int32_t l_190 = (-8L);
                int32_t l_191 = 0L;
                for (g_46 = 0; (g_46 != 14); g_46 = safe_add_func_uint16_t_u_u(g_46, 2))
                { 
                    uint32_t *l_139 = (void*)0;
                    int32_t l_147 = (-1L);
                    int32_t *l_150 = (void*)0;
                    int32_t *l_151 = &g_56[4][3];
                    (*l_151) ^= (safe_mul_func_int8_t_s_s((safe_div_func_uint64_t_u_u(((safe_lshift_func_int8_t_s_u((g_53[0][1][3] , (((safe_mul_func_int16_t_s_s((safe_div_func_uint32_t_u_u(0xF8ADBACCL, ((g_52 <= (safe_mod_func_int8_t_s_s(((safe_lshift_func_int16_t_s_s(((l_139 = &g_12[2][1]) == (void*)0), (safe_unary_minus_func_int32_t_s(p_99)))) , (safe_sub_func_int8_t_s_s((safe_div_func_uint64_t_u_u(((safe_add_func_uint8_t_u_u(l_147, l_148)) == 0x9E60L), 0xDEC445B8245084BBLL)), g_8))), 250UL))) | g_43[0][0]))), p_99)) || g_46) || l_149)), 6)) || l_148), g_49[1])), 1UL));
                    (*l_151) = (safe_add_func_int32_t_s_s((safe_add_func_uint64_t_u_u((!((l_159 != (l_160 = &g_43[0][0])) || ((safe_rshift_func_int8_t_s_u(g_43[2][4], ((safe_rshift_func_int16_t_s_s(((safe_add_func_uint64_t_u_u(((((g_43[0][0] & p_99) | 0x1FAC7061L) | (p_101 != g_43[0][0])) , 4UL), g_2)) < g_49[1]), 4)) > p_99))) < l_167))), 0xC2C7609B5FE7B200LL)), g_48));
                }
                p_101 = (g_49[1] & (safe_mod_func_uint16_t_u_u(((p_101 , l_170) == &p_101), (safe_lshift_func_int8_t_s_s(((((((*l_175) = (safe_mul_func_int16_t_s_s(p_100, (((void*)0 != &g_49[1]) & g_43[0][0])))) , l_177) != (void*)0) ^ g_8) && g_2), l_149)))));
                for (p_101 = 0; (p_101 != (-6)); p_101 = safe_sub_func_uint32_t_u_u(p_101, 6))
                { 
                    int32_t *l_181[4] = {&g_56[1][1],&g_56[1][1],&g_56[1][1],&g_56[1][1]};
                    int i;
                    g_192--;
                }
            }
            else
            { 
                int8_t *l_212 = &l_167;
                int8_t *l_213 = (void*)0;
                int8_t *l_214[6] = {&g_55,&g_55,&g_55,&g_55,&g_55,&g_55};
                int16_t *l_216 = &g_49[1];
                int32_t *l_217 = &l_183;
                int i;
                (*l_217) |= (((safe_mod_func_int8_t_s_s((safe_add_func_uint32_t_u_u((l_187[3][0][3] || (safe_rshift_func_uint8_t_u_s((+g_43[4][3]), 4))), p_100)), (safe_rshift_func_uint16_t_u_u(((((safe_lshift_func_int16_t_s_s(((*l_216) = (!(((safe_sub_func_int32_t_s_s(((~(safe_sub_func_int8_t_s_s((g_215 |= ((*l_212) = (g_49[1] > l_186))), g_56[2][3]))) , (0x4A8A97399BAD2D41LL || g_43[0][0])), p_100)) != p_100) <= 2L))), 0)) , 0x5C5504C168BAD667LL) == 1UL) | l_182[0]), p_99)))) ^ g_50) < p_101);
                if (g_218[1])
                    break;
                for (g_51 = 0; g_51 < 1; g_51 += 1)
                {
                    l_182[g_51] = 0x22A9C7A8L;
                }
                for (g_215 = 5; (g_215 < (-3)); g_215 = safe_sub_func_int32_t_s_s(g_215, 9))
                { 
                    uint32_t l_229[2][2] = {{18446744073709551610UL,18446744073709551610UL},{18446744073709551610UL,18446744073709551610UL}};
                    uint8_t *l_230 = &l_149;
                    int i, j;
                    (*l_217) = ((((safe_sub_func_int16_t_s_s((safe_div_func_int16_t_s_s(((l_182[0] != (l_186 , (l_226 ^= (~g_5)))) , (*l_217)), ((p_100 & (safe_div_func_uint32_t_u_u((g_52 >= ((*l_230) = (1L != l_229[1][1]))), p_100))) & g_2))), g_49[1])) == g_56[1][1]) , 0xD9L) , g_49[2]);
                }
            }
        }
        l_232++;
        g_8 |= (-1L);
    }
    else
    { 
lbl_350:
        (*g_236) = g_235;
    }
    (*g_248) = (safe_mul_func_uint8_t_u_u((&p_101 == (void*)0), (((safe_div_func_uint16_t_u_u((((g_52 == ((*l_245) ^= (safe_mod_func_uint32_t_u_u(((&l_232 == (void*)0) | (l_226 = ((safe_unary_minus_func_uint16_t_u((l_167 > (-1L)))) , (-2L)))), l_182[0])))) != g_53[0][4][1]) > g_8), 0xB865L)) < 0x38L) ^ p_101)));
    g_56[1][1] |= (p_100 != ((safe_mul_func_uint16_t_u_u(l_226, (safe_add_func_int16_t_s_s((p_100 > (((*l_276) ^= (((safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u(((void*)0 == &l_167), 4)), ((*l_245) = (safe_div_func_uint16_t_u_u(((safe_add_func_uint16_t_u_u(((*l_274) = (safe_add_func_int8_t_s_s(((p_101 >= (((safe_mod_func_int32_t_s_s((safe_lshift_func_uint8_t_u_s((l_182[0] |= (safe_unary_minus_func_uint32_t_u((~((safe_sub_func_int8_t_s_s((&l_232 != &l_232), 0xF5L)) | 0xB3DB9095E050D9FCLL))))), 2)), (*g_248))) || p_100) == g_43[0][0])) <= p_99), g_53[0][1][3]))), l_232)) | g_53[0][3][2]), g_5))))) , g_275) , l_226)) != 0UL)), 1L)))) && 0xC0162A6EB47831BFLL));
    (*g_248) = (((l_226 = (&g_246[1][1] != ((safe_add_func_int64_t_s_s(((*l_280) = 0x5E1E7725FC3209E2LL), l_281)) , &l_167))) , l_282[0]) != (void*)0);
    if (((p_101 & (safe_lshift_func_uint16_t_u_s(((safe_mul_func_uint16_t_u_u(65535UL, (l_283 == ((*l_288) = l_283)))) < (*l_283)), 11))) , (safe_lshift_func_uint16_t_u_s((((((((*l_283) & (safe_mod_func_uint16_t_u_u((safe_mod_func_int8_t_s_s((safe_mul_func_int8_t_s_s(((*l_245) |= p_99), g_2)), 0x3BL)), g_218[0]))) , (void*)0) == (void*)0) , 0xE496C660L) <= g_2) > (*l_283)), p_100))))
    { 
        uint32_t *l_308 = &l_281;
        int32_t * const l_324 = &g_325;
        int32_t * const *l_323 = &l_324;
        int32_t *l_334 = &l_182[0];
        int32_t l_337 = 0x1C68407BL;
        int32_t l_339 = 0xD6F66ED1L;
        int8_t l_340 = (-9L);
        uint32_t l_343[6] = {0x987D1B0BL,0x987D1B0BL,0x987D1B0BL,0x987D1B0BL,0x987D1B0BL,0x987D1B0BL};
        int64_t * const l_361[3][2] = {{&g_48,&g_48},{&g_48,&g_48},{&g_48,&g_48}};
        uint8_t *l_388[2][1];
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_388[i][j] = &g_305;
        }
        for (p_99 = 0; (p_99 != 6); p_99++)
        { 
            return p_100;
        }
        (*l_283) &= (p_99 ^ 0xC10DL);
        if ((((*l_308) |= (safe_mul_func_int8_t_s_s(((((p_101 || ((((g_304 != &l_232) == 0UL) & ((void*)0 == &l_289)) >= (safe_mul_func_int16_t_s_s(p_99, 0x997CL)))) == 3L) <= 1UL) , 0xC5L), g_277))) != g_49[1]))
        { 
            int64_t l_309 = 9L;
            uint32_t l_332 = 0UL;
            int32_t *l_378 = &g_322;
            if (l_309)
            { 
                int32_t * const **l_311 = (void*)0;
                int32_t * const l_314[7][3] = {{&g_322,&g_316[4],&g_322},{&g_319,&g_319,&g_315},{&g_318[0][4][3],&g_316[4],&g_318[0][4][3]},{&g_319,&g_315,&g_315},{&g_322,&g_316[4],&g_322},{&g_319,&g_319,&g_315},{&g_318[0][4][3],&g_316[4],&g_318[0][4][3]}};
                int32_t * const *l_313[5] = {&l_314[5][2],&l_314[5][2],&l_314[5][2],&l_314[5][2],&l_314[5][2]};
                int32_t * const **l_312[1];
                int i, j;
                for (i = 0; i < 1; i++)
                    l_312[i] = &l_313[2];
                (*g_248) = ((((!((l_323 = (void*)0) != &g_178)) > g_53[0][1][3]) | (safe_rshift_func_uint8_t_u_s(((l_309 > (safe_div_func_int32_t_s_s(l_309, 1L))) == ((safe_sub_func_int32_t_s_s((((((*l_283) < p_99) <= l_309) < 0x32L) , p_100), 4294967295UL)) || p_100)), 0))) | l_332);
            }
            else
            { 
                int32_t l_335 = 0xAEA75927L;
                int32_t l_341 = 1L;
                int32_t l_342 = (-1L);
                if (p_99)
                { 
                    int32_t *l_333 = &g_316[4];
                    int32_t l_338 = (-7L);
                    l_333 = (void*)0;
                    l_334 = (l_333 = &g_321[1][1]);
                    ++l_343[1];
                }
                else
                { 
                    (*g_236) = (*g_236);
                    return g_316[4];
                }
                (*g_236) = &p_100;
            }
            for (g_46 = 0; (g_46 == 28); g_46 = safe_add_func_int32_t_s_s(g_46, 3))
            { 
                int8_t l_355 = (-6L);
                int64_t *l_362 = &l_309;
                for (l_309 = 0; (l_309 != (-14)); l_309 = safe_sub_func_int8_t_s_s(l_309, 7))
                { 
                    uint8_t *l_363 = &l_232;
                    if (g_277)
                        goto lbl_350;
                    (*l_283) = (((safe_div_func_int8_t_s_s((((18446744073709551614UL == ((safe_mod_func_uint16_t_u_u(((l_355 , g_321[0][0]) >= (safe_div_func_uint64_t_u_u(((+(--(*l_276))) , ((l_361[1][1] != l_362) < (((*l_363) = (0xF7F9L != ((void*)0 != &l_324))) == p_99))), 0x3B8E048721688ACCLL))), 0x7F38L)) >= l_309)) , (void*)0) == (void*)0), 1L)) , (void*)0) != &p_101);
                    (*l_334) = ((safe_lshift_func_int8_t_s_s(g_305, 3)) , (*g_248));
                }
            }
            if ((1L >= g_51))
            { 
                return p_99;
            }
            else
            { 
                int16_t l_377 = 0x385FL;
                for (g_48 = 0; (g_48 < 6); g_48 = safe_add_func_int32_t_s_s(g_48, 4))
                { 
                    uint32_t l_381[5] = {0x5A4F82BEL,0x5A4F82BEL,0x5A4F82BEL,0x5A4F82BEL,0x5A4F82BEL};
                    int i;
                    (*l_324) |= (~((safe_unary_minus_func_int64_t_s((((safe_rshift_func_int16_t_s_s((safe_div_func_uint8_t_u_u(((*l_334) = ((safe_unary_minus_func_uint16_t_u((l_377 > ((&g_43[0][0] != l_244[5]) <= (((*l_274) = (&p_100 == l_378)) | p_100))))) ^ (((*l_289) = (safe_mul_func_uint8_t_u_u(((((*l_378) = ((void*)0 != &p_100)) <= 0x5F58L) , (*g_304)), p_100))) , (-6L)))), l_381[3])), p_101)) <= 0L) , g_322))) <= l_381[3]));
                }
                return g_5;
            }
        }
        else
        { 
            for (p_101 = 0; (p_101 == (-22)); p_101--)
            { 
                if (p_101)
                    break;
                return g_55;
            }
            (*l_283) |= (&g_218[1] == ((safe_unary_minus_func_int8_t_s(((*l_245) ^= (safe_mul_func_int16_t_s_s((((*g_248) , (*l_288)) == l_334), p_99))))) , (l_387 = &l_281)));
        }
        (*g_248) &= ((((g_48 && (*l_324)) ^ (*l_334)) == (*l_283)) & ((l_388[0][0] == ((safe_sub_func_int8_t_s_s(((p_100 = (p_101 ^= (*l_334))) || (safe_mul_func_int16_t_s_s((l_395 = (~((l_394 && (*l_324)) != (*l_283)))), g_43[6][3]))), 1L)) , &l_232)) , p_99));
        --l_396;
    }
    else
    { 
        int8_t l_406 = 0L;
        uint32_t *l_435 = &l_281;
        uint8_t *l_439 = &g_305;
        int32_t *l_462 = &g_317[1][1];
        int16_t *l_489 = &g_215;
        int32_t *l_498 = &l_182[0];
        int16_t **l_500 = &l_244[3];
        int8_t *l_518 = &g_246[1][1];
        uint32_t **l_555 = &l_289;
        int32_t l_568[2][1];
        uint16_t l_592 = 0x45E6L;
        uint64_t l_593 = 6UL;
        uint8_t l_610 = 8UL;
        int32_t ** const *l_618 = &l_282[0];
        uint32_t l_646 = 0xD8AEF9ACL;
        uint32_t l_647 = 0x93537270L;
        uint16_t l_685 = 0x50A8L;
        uint8_t *l_702[1][5][1];
        int16_t l_710 = 0x3018L;
        const int64_t l_839 = 0x4C1587AB201A94C9LL;
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_568[i][j] = (-10L);
        }
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 5; j++)
            {
                for (k = 0; k < 1; k++)
                    l_702[i][j][k] = (void*)0;
            }
        }
    }
    return p_100;
}



static int32_t  func_106(uint8_t  p_107, int32_t  p_108, uint16_t  p_109, int8_t  p_110, uint64_t  p_111)
{ 
    return g_51;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_9, "g_9", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_12[i][j], "g_12[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_13, "g_13", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_20[i][j][k], "g_20[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_43[i][j], "g_43[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_49[i], "g_49[i]", print_hash_value);

    }
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_53[i][j][k], "g_53[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_55, "g_55", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_56[i][j], "g_56[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_176[i][j], "g_176[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_192, "g_192", print_hash_value);
    transparent_crc(g_215, "g_215", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_218[i], "g_218[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_246[i][j], "g_246[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_275, "g_275", print_hash_value);
    transparent_crc(g_277, "g_277", print_hash_value);
    transparent_crc(g_305, "g_305", print_hash_value);
    transparent_crc(g_315, "g_315", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_316[i], "g_316[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_317[i][j], "g_317[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_318[i][j][k], "g_318[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_319, "g_319", print_hash_value);
    transparent_crc(g_320, "g_320", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_321[i][j], "g_321[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_322, "g_322", print_hash_value);
    transparent_crc(g_325, "g_325", print_hash_value);
    transparent_crc(g_441, "g_441", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_443[i], "g_443[i]", print_hash_value);

    }
    transparent_crc(g_572, "g_572", print_hash_value);
    transparent_crc(g_665, "g_665", print_hash_value);
    transparent_crc(g_669, "g_669", print_hash_value);
    transparent_crc(g_671, "g_671", print_hash_value);
    transparent_crc(g_682, "g_682", print_hash_value);
    transparent_crc(g_726, "g_726", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_749[i][j], "g_749[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_902, "g_902", print_hash_value);
    transparent_crc(g_1131, "g_1131", print_hash_value);
    transparent_crc(g_1150, "g_1150", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1241[i], "g_1241[i]", print_hash_value);

    }
    transparent_crc(g_1296, "g_1296", print_hash_value);
    transparent_crc(g_1319, "g_1319", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1484[i], "g_1484[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_1643[i][j][k], "g_1643[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
