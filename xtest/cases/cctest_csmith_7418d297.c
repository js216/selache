// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7418d297.c --- cctest case csmith_7418d297 (csmith seed 1947783831)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc3ed5028 */
/* @exp_ticks 0x1cdb */
/* @sim_err 2.45 */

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

// Options:   -s 1947783831 -o /tmp/csmith_gen_4429bvxf/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int32_t g_3 = 1L;
static volatile int32_t g_4 = 0L;
static volatile int32_t g_5 = 6L;
static volatile int16_t g_13 = 7L;
static int32_t g_16[5] = {3L,3L,3L,3L,3L};
static volatile int32_t g_17 = 0L;
static int32_t g_18 = (-9L);
static volatile int32_t g_19[4][7] = {{0xBFEDAACDL,0L,0L,0xBFEDAACDL,0L,0L,0xBFEDAACDL},{0L,0xBFEDAACDL,0L,0L,0xBFEDAACDL,0L,0L},{0xBFEDAACDL,0xBFEDAACDL,0x2A6CA0CEL,0xBFEDAACDL,0xBFEDAACDL,0x2A6CA0CEL,0xBFEDAACDL},{0xBFEDAACDL,0L,0L,0xBFEDAACDL,0L,0L,0xBFEDAACDL}};
static int32_t g_41 = (-3L);
static uint64_t g_115 = 18446744073709551615UL;
static uint32_t g_120[4] = {8UL,8UL,8UL,8UL};
static int16_t g_138 = 0xF0A6L;
static int32_t g_140[5][4][4] = {{{0x14FDFC62L,0x14FDFC62L,(-1L),(-2L)},{0x14FDFC62L,0x165B360EL,1L,0x14FDFC62L},{0L,0x165B360EL,0xF185F0ADL,(-1L)},{1L,0x165B360EL,0x14FDFC62L,0L}},{{0x165B360EL,(-1L),(-1L),0x165B360EL},{0xF185F0ADL,0L,(-1L),(-1L)},{0x165B360EL,1L,0x14FDFC62L,1L},{1L,(-1L),0xF185F0ADL,1L}},{{0xF185F0ADL,1L,(-1L),(-1L)},{0L,0L,0x14FDFC62L,0x165B360EL},{0L,(-1L),(-1L),0L},{0xF185F0ADL,0x165B360EL,0xF185F0ADL,(-1L)}},{{1L,0x165B360EL,0x14FDFC62L,0L},{0x165B360EL,(-1L),(-1L),0x165B360EL},{0xF185F0ADL,0L,(-1L),(-1L)},{0x165B360EL,1L,0x14FDFC62L,1L}},{{1L,(-1L),0xF185F0ADL,1L},{0xF185F0ADL,1L,(-1L),(-1L)},{0L,0L,0x14FDFC62L,0x165B360EL},{0L,(-1L),(-1L),0L}}};
static uint16_t g_157[5] = {0xB388L,0xB388L,0xB388L,0xB388L,0xB388L};
static uint32_t g_164 = 0UL;
static uint8_t g_165[3][2] = {{0UL,0UL},{0UL,0UL},{0UL,0UL}};
static uint8_t g_225[1][3] = {{248UL,248UL,248UL}};
static volatile int32_t **g_228 = (void*)0;
static uint32_t g_237 = 0x6FD5E33EL;
static int32_t g_261 = 0xC258296FL;
static int64_t g_270[6] = {(-1L),0x6496B39EC0072ACFLL,0x6496B39EC0072ACFLL,(-1L),0x6496B39EC0072ACFLL,0x6496B39EC0072ACFLL};
static int32_t g_275[2][3] = {{0x19678BD9L,0x19678BD9L,0x19678BD9L},{(-4L),(-4L),(-4L)}};
static uint16_t g_276 = 0x570CL;
static int8_t g_286 = (-1L);
static int32_t *g_291 = &g_140[2][2][3];
static int16_t g_302 = (-1L);
static int16_t *g_306[6] = {&g_302,&g_302,&g_302,&g_302,&g_302,&g_302};
static int16_t **g_310 = (void*)0;
static uint64_t g_330 = 5UL;
static const int8_t g_361 = 0x82L;
static const int8_t *g_363 = (void*)0;
static volatile int64_t * volatile *g_366 = (void*)0;
static int8_t g_374 = 1L;
static uint64_t *g_466 = &g_115;
static uint64_t **g_465[7][1][6] = {{{&g_466,&g_466,&g_466,&g_466,&g_466,&g_466}},{{&g_466,(void*)0,&g_466,(void*)0,&g_466,&g_466}},{{&g_466,&g_466,&g_466,&g_466,&g_466,&g_466}},{{&g_466,&g_466,(void*)0,&g_466,&g_466,(void*)0}},{{&g_466,&g_466,(void*)0,(void*)0,&g_466,&g_466}},{{&g_466,&g_466,&g_466,&g_466,&g_466,(void*)0}},{{&g_466,&g_466,&g_466,&g_466,&g_466,&g_466}}};
static uint64_t g_476 = 0xA27FF7EFD16A6CDCLL;
static uint16_t g_486 = 8UL;
static int64_t *g_538 = &g_270[0];
static int64_t **g_537 = &g_538;
static uint32_t g_539 = 1UL;
static volatile int16_t * volatile * const  volatile * volatile *g_558 = (void*)0;
static uint32_t *g_617 = &g_237;
static uint32_t **g_616 = &g_617;
static int64_t g_794 = 0x15F5D117469D4DF5LL;
static int32_t **g_803 = &g_291;
static uint8_t g_846[6][6] = {{0x2BL,0x2BL,1UL,0x7FL,0x4FL,0x7FL},{0UL,0x2BL,0UL,7UL,1UL,1UL},{1UL,0UL,0UL,1UL,0x2BL,0x7FL},{0x7FL,1UL,1UL,1UL,0x7FL,7UL},{1UL,0x7FL,7UL,7UL,0x7FL,1UL},{0UL,1UL,0x2BL,0x7FL,0x2BL,1UL}};
static uint8_t *g_912 = &g_225[0][1];
static int16_t *g_953 = &g_138;
static int16_t ** const g_952 = &g_953;
static int16_t ** const *g_951 = &g_952;
static int16_t ** const * const *g_962[3] = {&g_951,&g_951,&g_951};
static int16_t ** const * const **g_961 = &g_962[0];
static volatile uint32_t g_983 = 0xE363CC5EL;
static volatile uint32_t *g_982 = &g_983;
static volatile uint32_t **g_981 = &g_982;
static volatile uint32_t ** volatile *g_980 = &g_981;
static volatile uint32_t ** volatile * volatile *g_979 = &g_980;
static const uint32_t g_1039 = 8UL;
static int32_t *g_1129 = &g_275[0][2];
static const int8_t **g_1195[2][4] = {{&g_363,&g_363,&g_363,&g_363},{&g_363,&g_363,&g_363,&g_363}};
static const int8_t *** volatile g_1194 = &g_1195[0][3];
static const int8_t *** volatile *g_1193 = &g_1194;
static int8_t *g_1221 = &g_286;
static int8_t **g_1220 = &g_1221;
static int8_t ***g_1219 = &g_1220;
static int8_t ****g_1218 = &g_1219;
static uint8_t **g_1338 = &g_912;
static uint32_t g_1447 = 0x7CCCBD35L;
static int16_t ** const **g_1580 = &g_951;
static int16_t ** const ***g_1579 = &g_1580;
static int8_t *****g_1621 = (void*)0;
static uint64_t * volatile *g_1680 = &g_466;
static uint64_t * volatile * volatile *g_1679 = &g_1680;
static int64_t g_1765 = 0x4AF074D33D753C46LL;
static uint16_t * volatile g_1768[3][4][7] = {{{&g_276,&g_276,&g_157[1],&g_276,&g_157[1],&g_157[1],&g_276},{&g_486,&g_486,&g_486,(void*)0,&g_486,&g_486,&g_486},{&g_276,&g_276,&g_276,&g_276,&g_157[1],&g_157[1],&g_157[1]},{&g_276,&g_486,&g_157[1],&g_486,&g_276,&g_486,&g_157[1]}},{{&g_157[1],&g_276,&g_276,&g_276,&g_276,&g_157[1],&g_157[1]},{&g_486,(void*)0,&g_486,&g_486,&g_486,(void*)0,&g_486},{&g_157[1],&g_276,&g_157[1],&g_276,&g_276,&g_157[1],&g_276},{&g_276,(void*)0,&g_157[1],(void*)0,&g_276,(void*)0,&g_157[1]}},{{&g_276,&g_276,&g_157[1],&g_276,&g_157[1],&g_157[1],&g_276},{&g_486,&g_486,&g_486,(void*)0,&g_486,&g_486,&g_486},{&g_276,&g_276,&g_276,&g_276,&g_157[1],&g_157[1],&g_157[1]},{&g_276,&g_486,&g_157[1],&g_486,&g_276,&g_486,&g_157[1]}}};
static uint16_t * volatile * const g_1767 = &g_1768[1][0][2];
static int32_t g_1784 = 0xCA6EFCA6L;
static int32_t g_1801 = (-5L);
static uint32_t g_1814[3] = {0xA32E0AE3L,0xA32E0AE3L,0xA32E0AE3L};
static int32_t * volatile g_1828 = &g_1801;
static int64_t ***g_1856[4][1][5] = {{{&g_537,&g_537,&g_537,&g_537,&g_537}},{{&g_537,&g_537,&g_537,&g_537,&g_537}},{{&g_537,&g_537,&g_537,&g_537,&g_537}},{{&g_537,&g_537,&g_537,&g_537,&g_537}}};
static volatile int16_t g_1936 = 0xE1A4L;
static volatile uint16_t g_2041 = 1UL;
static uint16_t *g_2138[3][1][3] = {{{(void*)0,&g_157[1],(void*)0}},{{&g_276,&g_276,&g_276}},{{(void*)0,&g_157[1],(void*)0}}};
static int8_t ***g_2163 = (void*)0;
static int8_t **** const g_2162 = &g_2163;
static int8_t **** const *g_2161 = &g_2162;
static int32_t g_2248 = 0xF4DA58E1L;
static int8_t g_2249[3] = {1L,1L,1L};
static const int64_t ***g_2279 = (void*)0;
static int32_t * volatile g_2325 = (void*)0;
static int32_t * volatile g_2326[3][4] = {{&g_140[2][2][0],&g_3,&g_140[2][2][0],&g_140[2][2][0]},{&g_3,&g_3,(void*)0,&g_3},{&g_3,&g_140[2][2][0],&g_140[2][2][0],&g_3}};
static int32_t ** volatile g_2351 = (void*)0;
static int32_t ***g_2369 = &g_803;
static int32_t ****g_2368 = &g_2369;
static int32_t ** const  volatile g_2423 = &g_1129;
static int32_t ** volatile g_2452 = &g_1129;
static int32_t ** volatile g_2489 = &g_1129;
static uint32_t ***g_2553 = (void*)0;
static uint32_t ****g_2552[6][7] = {{&g_2553,&g_2553,&g_2553,&g_2553,&g_2553,&g_2553,&g_2553},{&g_2553,&g_2553,&g_2553,&g_2553,&g_2553,&g_2553,&g_2553},{&g_2553,&g_2553,&g_2553,&g_2553,&g_2553,&g_2553,&g_2553},{&g_2553,&g_2553,&g_2553,&g_2553,&g_2553,&g_2553,&g_2553},{&g_2553,&g_2553,&g_2553,&g_2553,&g_2553,&g_2553,&g_2553},{&g_2553,&g_2553,&g_2553,&g_2553,&g_2553,&g_2553,&g_2553}};
static int64_t ****g_2599 = &g_1856[1][0][0];
static int64_t **** const *g_2598 = &g_2599;
static uint8_t g_2610 = 0UL;
static int32_t g_2628 = 0x7AF41F73L;
static uint32_t g_2652 = 0xC053E083L;
static const int32_t ** volatile g_2672 = (void*)0;
static const int32_t *g_2675 = (void*)0;
static const int32_t ** volatile g_2674[6] = {&g_2675,&g_2675,&g_2675,&g_2675,&g_2675,&g_2675};
static const int32_t ** volatile g_2677 = &g_2675;
static int32_t g_2732 = 1L;



static int64_t  func_1(void);
static int32_t  func_51(int32_t  p_52, uint32_t  p_53, int32_t * const  p_54, const uint32_t  p_55, uint8_t  p_56);
static int32_t  func_63(int32_t * const  p_64, int32_t * p_65, uint16_t  p_66);
static int32_t * const  func_67(int32_t  p_68, int32_t * p_69);
static int32_t * func_70(int32_t * p_71, int8_t  p_72);
static const uint32_t  func_74(int32_t * p_75, const int32_t * p_76, uint8_t  p_77, uint8_t  p_78, int32_t * p_79);
static int32_t * func_80(int32_t  p_81, uint8_t  p_82, int32_t  p_83, const int32_t * p_84, const int32_t  p_85);
static uint8_t  func_91(int8_t  p_92, int64_t  p_93, int8_t  p_94, int32_t * p_95);




static int64_t  func_1(void)
{ 
    uint8_t l_2[3][1][5] = {{{0UL,0xC8L,0x18L,3UL,0x18L}},{{0x18L,0x18L,0x85L,3UL,0UL}},{{0UL,3UL,3UL,0UL,0UL}}};
    int32_t l_10 = (-7L);
    int32_t l_11 = 0xBB4AAD9DL;
    int32_t l_12 = (-10L);
    int32_t l_15 = (-1L);
    int32_t l_42 = (-6L);
    int32_t l_43 = 2L;
    int32_t l_44 = (-1L);
    int32_t l_45 = 0x8DAE6E92L;
    int32_t l_46[6] = {0x0B67C402L,0x0B67C402L,0x0B67C402L,0x0B67C402L,0x0B67C402L,0x0B67C402L};
    int32_t l_47 = 7L;
    int16_t l_73[1][1];
    int32_t l_2576 = 0x64076DD9L;
    uint16_t l_2582 = 0x445EL;
    int64_t ***l_2602[3];
    int64_t **** const l_2601 = &l_2602[2];
    int64_t **** const *l_2600[5][5][4] = {{{(void*)0,&l_2601,&l_2601,&l_2601},{&l_2601,&l_2601,&l_2601,&l_2601},{(void*)0,&l_2601,(void*)0,&l_2601},{&l_2601,&l_2601,&l_2601,&l_2601},{&l_2601,&l_2601,&l_2601,&l_2601}},{{(void*)0,&l_2601,&l_2601,(void*)0},{&l_2601,&l_2601,&l_2601,(void*)0},{&l_2601,&l_2601,(void*)0,(void*)0},{(void*)0,(void*)0,&l_2601,(void*)0},{&l_2601,&l_2601,&l_2601,(void*)0}},{{(void*)0,&l_2601,(void*)0,(void*)0},{&l_2601,&l_2601,&l_2601,&l_2601},{&l_2601,&l_2601,(void*)0,&l_2601},{(void*)0,&l_2601,&l_2601,&l_2601},{&l_2601,&l_2601,&l_2601,&l_2601}},{{(void*)0,&l_2601,(void*)0,&l_2601},{&l_2601,&l_2601,&l_2601,&l_2601},{&l_2601,&l_2601,&l_2601,&l_2601},{(void*)0,&l_2601,&l_2601,(void*)0},{&l_2601,&l_2601,&l_2601,(void*)0}},{{&l_2601,&l_2601,(void*)0,(void*)0},{(void*)0,(void*)0,&l_2601,(void*)0},{&l_2601,&l_2601,&l_2601,(void*)0},{(void*)0,&l_2601,(void*)0,(void*)0},{&l_2601,&l_2601,&l_2601,&l_2601}}};
    int32_t l_2612 = (-1L);
    int32_t *l_2666 = &l_47;
    const int32_t * const l_2670 = &g_140[3][0][0];
    int16_t l_2688 = 1L;
    uint16_t l_2746 = 0UL;
    int32_t *l_2759 = &g_2628;
    int32_t l_2763 = 0x70B0497AL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_73[i][j] = 0xD61AL;
    }
    for (i = 0; i < 3; i++)
        l_2602[i] = (void*)0;
    for (g_3 = 0; g_3 < 3; g_3 += 1)
    {
        for (g_4 = 0; g_4 < 1; g_4 += 1)
        {
            for (g_5 = 0; g_5 < 5; g_5 += 1)
            {
                l_2[g_3][g_4][g_5] = 0xFDL;
            }
        }
    }
    if (g_3)
    { 
        int16_t l_6[3][7][2] = {{{0L,0L},{0xCA9DL,0L},{0L,0xCA9DL},{(-1L),(-1L)},{(-1L),0xCA9DL},{0L,0L},{0xCA9DL,0L}},{{0L,0xCA9DL},{(-1L),(-1L)},{(-1L),0xCA9DL},{0L,0L},{0xCA9DL,0L},{0L,0xCA9DL},{(-1L),(-1L)}},{{(-1L),0xCA9DL},{0L,0L},{0xCA9DL,0L},{0L,0xCA9DL},{(-1L),(-1L)},{(-1L),0xCA9DL},{0L,0L}}};
        int32_t *l_7 = &g_3;
        int32_t *l_8 = &g_3;
        int32_t *l_9[4] = {&g_3,&g_3,&g_3,&g_3};
        int32_t l_14[7][7] = {{1L,0x365DEA31L,0x365DEA31L,1L,0x365DEA31L,0x365DEA31L,1L},{0x365DEA31L,1L,0x365DEA31L,0x365DEA31L,1L,0x365DEA31L,0x365DEA31L},{1L,1L,6L,1L,1L,6L,1L},{1L,0x365DEA31L,0x365DEA31L,1L,0x365DEA31L,0x365DEA31L,1L},{0x365DEA31L,1L,0x365DEA31L,0x365DEA31L,1L,0x365DEA31L,6L},{0x365DEA31L,0x365DEA31L,1L,0x365DEA31L,0x365DEA31L,1L,0x365DEA31L},{0x365DEA31L,6L,6L,0x365DEA31L,6L,6L,0x365DEA31L}};
        uint64_t l_20[1];
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_20[i] = 0x5D3C095B676BD76DLL;
        l_20[0]++;
    }
    else
    { 
        int32_t *l_23 = &l_12;
        int32_t *l_24 = (void*)0;
        int32_t *l_25 = &l_10;
        int32_t *l_26 = &l_12;
        int32_t l_27 = 1L;
        int32_t *l_28 = &g_18;
        int32_t *l_29 = (void*)0;
        int32_t *l_30 = &l_12;
        int32_t *l_31 = &l_10;
        int32_t *l_32 = &l_10;
        int32_t *l_33 = &l_15;
        int32_t *l_34 = &g_3;
        int32_t *l_35 = (void*)0;
        int32_t *l_36 = (void*)0;
        int32_t *l_37 = &g_18;
        int32_t *l_38 = &l_12;
        int32_t *l_39 = &l_27;
        int32_t *l_40[6][6] = {{&l_12,&l_27,&l_12,&l_27,&l_12,&l_27},{&l_12,&l_27,&l_12,&l_27,&l_12,&l_27},{&l_12,&l_27,&l_12,&l_27,&l_12,&l_27},{&l_12,&l_27,&l_12,&l_27,&l_12,&l_27},{&l_12,&l_27,&l_12,&l_27,&l_12,&l_27},{&l_12,&l_27,&l_12,&l_27,&l_12,&l_27}};
        uint8_t l_48[7][7][3] = {{{255UL,0xB2L,0UL},{254UL,254UL,8UL},{0UL,0x83L,0x09L},{254UL,255UL,254UL},{255UL,0xCCL,0x09L},{1UL,0x7CL,8UL},{1UL,0xCCL,0UL}},{{8UL,255UL,0x96L},{1UL,0x83L,1UL},{1UL,254UL,0x96L},{255UL,0xB2L,0UL},{254UL,254UL,8UL},{0UL,0x83L,0x09L},{254UL,255UL,254UL}},{{255UL,0xCCL,0x09L},{1UL,0x7CL,8UL},{1UL,0xCCL,0UL},{8UL,255UL,0x96L},{1UL,0x83L,1UL},{1UL,254UL,0x96L},{255UL,0xB2L,0UL}},{{254UL,254UL,8UL},{0UL,0x83L,0x09L},{254UL,255UL,254UL},{255UL,0xCCL,0x09L},{1UL,0x7CL,8UL},{1UL,0xCCL,0UL},{8UL,255UL,0x96L}},{{1UL,0x83L,1UL},{1UL,254UL,0x96L},{255UL,0xB2L,0UL},{254UL,254UL,8UL},{0UL,0x83L,0x09L},{254UL,255UL,254UL},{255UL,0xCCL,0x09L}},{{1UL,0x7CL,8UL},{1UL,0xCCL,0UL},{8UL,255UL,0x96L},{1UL,0x83L,1UL},{1UL,254UL,0x96L},{255UL,0xB2L,0UL},{254UL,254UL,8UL}},{{0UL,0x83L,0x09L},{254UL,255UL,254UL},{255UL,0xCCL,0x09L},{1UL,0x7CL,8UL},{1UL,0xCCL,255UL},{0xCDL,1UL,0x1BL},{0x39L,255UL,0x39L}}};
        uint32_t l_86[1][4][4] = {{{0xD05B2AB3L,0UL,0x683BAF00L,0UL},{0UL,0xCFFD8E0AL,0x683BAF00L,0x683BAF00L},{0xD05B2AB3L,0xD05B2AB3L,0UL,0x683BAF00L},{18446744073709551611UL,0xCFFD8E0AL,18446744073709551611UL,0UL}}};
        const int32_t *l_806 = (void*)0;
        int32_t l_2574 = (-2L);
        uint64_t l_2597[6] = {0x24FF903EC2F4BA8DLL,0x24FF903EC2F4BA8DLL,0x9532C6DF3298D81ELL,0x24FF903EC2F4BA8DLL,0x24FF903EC2F4BA8DLL,0x9532C6DF3298D81ELL};
        int32_t l_2611[2][3][3] = {{{1L,1L,0x29953DABL},{0xB44D2C27L,0L,0xB44D2C27L},{1L,0x29953DABL,0x29953DABL}},{{(-1L),0L,(-1L)},{1L,1L,0x29953DABL},{0xB44D2C27L,0L,0xB44D2C27L}}};
        uint16_t l_2627 = 0UL;
        uint64_t l_2629 = 18446744073709551614UL;
        uint32_t l_2637 = 0x5A01C0CBL;
        int16_t l_2755 = 6L;
        uint64_t l_2760 = 0xC5299044DB0578FCLL;
        int i, j, k;
        l_48[6][5][2]--;
        if (func_51(l_46[4], (((safe_mul_func_uint8_t_u_u(0x65L, (safe_add_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u(((((*l_39) & (func_63(func_67(g_19[1][4], func_70(&g_18, (l_73[0][0] && func_74(func_80(g_3, l_86[0][2][1], g_18, &g_3, g_16[2]), l_806, l_44, (*l_30), &l_11)))), g_617, l_42) && 0x0FAE2105L)) < l_43) == 0xE9C41ADBFA43E7FDLL), (*l_26))), g_1447)))) , l_12) < g_16[1]), &l_27, g_1039, l_45))
        { 
            uint8_t l_2554 = 0xD5L;
            return l_2554;
        }
        else
        { 
            uint8_t l_2565 = 0x25L;
            int32_t l_2566 = 0L;
            int32_t l_2578[6][6][2] = {{{8L,8L},{0x4396A70DL,8L},{8L,0x4396A70DL},{8L,8L},{0x4396A70DL,8L},{8L,0x4396A70DL}},{{8L,8L},{0x4396A70DL,8L},{8L,0x4396A70DL},{8L,8L},{0x4396A70DL,8L},{8L,0x4396A70DL}},{{8L,8L},{0x4396A70DL,8L},{8L,0x4396A70DL},{8L,8L},{0x4396A70DL,8L},{8L,0x4396A70DL}},{{8L,8L},{0x4396A70DL,8L},{8L,0x4396A70DL},{8L,8L},{0x4396A70DL,8L},{8L,0x4396A70DL}},{{8L,8L},{0x4396A70DL,8L},{8L,0x4396A70DL},{8L,8L},{0x4396A70DL,8L},{8L,0x4396A70DL}},{{8L,8L},{0x4396A70DL,8L},{8L,0x4396A70DL},{8L,8L},{0x4396A70DL,8L},{8L,0x4396A70DL}}};
            int32_t *l_2633[6] = {&g_18,&g_18,&l_46[1],&g_18,&g_18,&l_46[1]};
            int64_t l_2653 = 6L;
            uint16_t *l_2663[1];
            int32_t l_2743 = 0xF66EA465L;
            uint8_t l_2761 = 0xF5L;
            int8_t *l_2762 = &g_2249[0];
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_2663[i] = &g_157[1];
            if (((*l_33) = (-3L)))
            { 
                uint32_t l_2557[2][5][3] = {{{1UL,3UL,0xB4A787ECL},{1UL,0xCF218528L,0xD9399E39L},{1UL,1UL,0xD9399E39L},{0xCF218528L,1UL,0xB4A787ECL},{3UL,1UL,3UL}},{{3UL,0xCF218528L,1UL},{0xCF218528L,3UL,3UL},{1UL,3UL,0xB4A787ECL},{1UL,0xCF218528L,0xD9399E39L},{1UL,1UL,0xD9399E39L}}};
                int32_t ****l_2571 = &g_2369;
                uint32_t l_2572 = 0xBDEDD947L;
                int32_t l_2577 = 0x2FE50AA9L;
                int32_t l_2579 = (-10L);
                int32_t l_2581 = (-1L);
                int i, j, k;
                (*l_37) = (*g_1129);
lbl_2558:
                (***g_2368) = (void*)0;
                for (g_374 = 17; (g_374 == 14); g_374 = safe_sub_func_int8_t_s_s(g_374, 2))
                { 
                    int64_t l_2573 = 0x4A5FECDD40C54AD1LL;
                    int32_t l_2575 = 1L;
                    int32_t l_2580 = 0L;
                    if (l_2557[1][3][1])
                        break;
                    if (l_11)
                        goto lbl_2558;
                    (*l_30) = (safe_add_func_int32_t_s_s(((safe_add_func_int16_t_s_s(((safe_sub_func_int64_t_s_s(((l_2565 & (l_2566 = l_73[0][0])) <= 9UL), ((safe_rshift_func_int16_t_s_s(((***g_951) = ((((((safe_div_func_int32_t_s_s(0x168778ADL, (((void*)0 == l_2571) | ((l_2572 , 0L) == l_2573)))) != l_2565) != l_2565) > (*l_23)) > l_73[0][0]) != 0x2FB510B9702632D2LL)), l_2574)) == (*l_34)))) <= (*l_30)), l_2573)) & (**g_2452)), (*l_26)));
                    if ((*g_1828))
                        break;
                    --l_2582;
                }
                (*l_37) = 0xA4428225L;
            }
            else
            { 
                int8_t l_2591 = 0xB6L;
                uint8_t * const l_2609 = &g_2610;
                uint8_t * const *l_2608 = &l_2609;
                uint8_t * const **l_2607 = &l_2608;
                uint32_t *l_2624 = &g_237;
                uint64_t l_2630 = 0x64BDADBF2D430CDALL;
                int32_t l_2669 = 0x654E699CL;
                (*l_31) &= (((safe_sub_func_int16_t_s_s((safe_add_func_uint16_t_u_u((((*g_912) = (safe_rshift_func_uint8_t_u_u(l_2591, ((safe_mod_func_uint32_t_u_u((((safe_add_func_int16_t_s_s((~(l_2597[2] >= (((((l_2600[0][4][1] = g_2598) == (void*)0) & ((***g_951) = ((*g_912) , ((safe_rshift_func_uint8_t_u_s((safe_sub_func_int16_t_s_s((&g_912 != ((*l_2607) = &g_912)), l_2591)), 2)) == (***g_951))))) & l_2611[0][0][2]) , l_73[0][0]))), 0xEC57L)) & (*g_912)) >= 0x9616L), 4294967295UL)) <= (**g_2489))))) || l_2591), l_2591)), l_2591)) > (*l_34)) < l_2612);
                (***g_2368) = (*g_2452);
                if (((safe_rshift_func_uint16_t_u_s(((((safe_unary_minus_func_int64_t_s(l_42)) && (safe_lshift_func_int8_t_s_u((((l_2629 &= (safe_unary_minus_func_int32_t_s((safe_unary_minus_func_uint8_t_u((safe_mul_func_uint8_t_u_u((safe_sub_func_int16_t_s_s(((l_2624 == ((*g_616) = func_70(((*g_803) = ((*l_26) , &l_44)), l_2578[2][3][0]))) > (((safe_mod_func_uint64_t_u_u((((l_2627 |= l_45) || 0x1E6FCAB2F0A06616LL) && l_12), g_2628)) ^ 0x6DDF92009A47B9C6LL) == 1UL)), 0x2E67L)), l_2566))))))) | l_12) , 0x8BL), l_2612))) , 1L) > l_12), 11)) & l_2630))
                { 
                    int64_t l_2634 = (-1L);
                    int32_t l_2635 = 1L;
                    int32_t l_2636 = (-1L);
                    uint16_t l_2654 = 0xDA89L;
                    uint8_t l_2655 = 0xF0L;
                    (***g_2368) = l_2633[3];
                    --l_2637;
                    if (l_10)
                        goto lbl_2656;
lbl_2656:
                    (***g_2368) = &l_46[1];
                    (*l_31) = ((safe_add_func_int64_t_s_s(0L, (((((safe_mod_func_int32_t_s_s(((safe_mul_func_uint8_t_u_u((*g_912), ((****g_1218) &= l_46[2]))) >= (l_2663[0] == &l_2582)), (safe_add_func_int16_t_s_s((l_2591 , ((*****g_961) |= 0x33A8L)), l_2591)))) ^ l_15) , (void*)0) != l_2666) < 9UL))) , (*l_34));
                }
                else
                { 
                    (*l_30) &= ((void*)0 != (*g_2598));
                }
                l_2669 = (safe_mul_func_uint16_t_u_u(l_2582, l_2591));
            }
            for (g_330 = 0; (g_330 <= 0); g_330 += 1)
            { 
                const int32_t **l_2671[7][6][1] = {{{&l_806},{(void*)0},{&l_806},{&l_806},{&l_806},{&l_806}},{{&l_806},{&l_806},{(void*)0},{&l_806},{&l_806},{&l_806}},{{&l_806},{&l_806},{&l_806},{(void*)0},{&l_806},{&l_806}},{{&l_806},{&l_806},{&l_806},{&l_806},{(void*)0},{&l_806}},{{&l_806},{&l_806},{&l_806},{&l_806},{&l_806},{(void*)0}},{{&l_806},{&l_806},{&l_806},{&l_806},{&l_806},{&l_806}},{{(void*)0},{&l_806},{(void*)0},{&l_806},{&l_806},{(void*)0}}};
                const int32_t **l_2673[3][5][1] = {{{&l_806},{&l_806},{&l_806},{&l_806},{&l_806}},{{&l_806},{&l_806},{&l_806},{&l_806},{&l_806}},{{&l_806},{&l_806},{&l_806},{&l_806},{&l_806}}};
                const int32_t **l_2676 = (void*)0;
                int16_t ** const **l_2699 = &g_951;
                int16_t *** const *l_2700 = (void*)0;
                uint64_t l_2701 = 0xA60463D6DD0E25A1LL;
                int16_t l_2702 = 0L;
                const int32_t *l_2708 = &g_2628;
                int32_t l_2731 = 0x1FF7B15DL;
                int32_t l_2737 = (-1L);
                int32_t l_2740 = 0x870A34D2L;
                int32_t l_2741[2];
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_2741[i] = 0x11DB24D3L;
                (*g_803) = (void*)0;
                (*g_2677) = l_2670;
                if ((safe_rshift_func_uint16_t_u_s(((safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s(((**g_952) = (safe_rshift_func_int8_t_s_s(((*g_1221) = (*g_1221)), 0))), 1)), ((((safe_lshift_func_uint16_t_u_s(((l_2688 = (*l_34)) <= (safe_div_func_int32_t_s_s(((safe_div_func_uint16_t_u_u(((safe_unary_minus_func_int16_t_s((safe_lshift_func_int16_t_s_s((*l_2670), (*l_2670))))) >= (((*l_25) = ((+(((((*g_538) |= (safe_mod_func_uint64_t_u_u((252UL != (l_2699 == l_2700)), (*l_28)))) >= l_2701) & (-1L)) >= (**g_1680))) , (*l_2670))) <= (*l_28))), l_2702)) >= (*g_466)), g_1814[2]))), (*l_2670))) , (*l_2670)) >= (*l_2670)) > g_302))) == 0UL), (*l_2670))))
                { 
                    uint32_t l_2703[2][5] = {{0xE5A259A6L,0xEA03C6BAL,0xE5A259A6L,0xEA03C6BAL,0xE5A259A6L},{18446744073709551608UL,18446744073709551608UL,18446744073709551608UL,18446744073709551608UL,18446744073709551608UL}};
                    uint64_t *l_2715 = &l_2701;
                    int32_t *l_2733 = &g_3;
                    int i, j;
                    (*l_31) = ((*l_38) = (((*****g_961) >= l_2703[0][4]) , (((4294967295UL >= ((**g_1338) <= (safe_div_func_int64_t_s_s((l_46[1] = ((safe_add_func_uint32_t_u_u(4294967286UL, (**g_2452))) && ((((l_2708 != &g_16[2]) , 0x6E6CBF87L) & l_2703[0][4]) >= 0x2C22L))), (***g_1679))))) , (*l_2670)) ^ (*l_28))));
                    (*l_32) ^= (safe_sub_func_uint16_t_u_u((safe_mod_func_int8_t_s_s((((*g_466) = l_2703[0][1]) , ((++(*g_466)) & ((*l_2715) = 1UL))), (safe_rshift_func_uint8_t_u_u(((((((safe_mul_func_uint8_t_u_u((((safe_mul_func_uint8_t_u_u((!((safe_mul_func_uint8_t_u_u((*g_912), ((*l_38) , (safe_div_func_uint8_t_u_u((~(safe_mod_func_uint16_t_u_u((l_44 = ((((*g_912) == (+250UL)) , (((0UL >= (*l_30)) == 0xA2477AFFAB4964FALL) , l_2731)) | (**g_952))), (*l_30)))), (*g_1221)))))) < 8UL)), (*l_2670))) , (void*)0) != (void*)0), 0xEAL)) ^ 0L) ^ (**g_1220)) , (*g_912)) , (void*)0) != &g_1039), 4)))), g_2732));
                    (**g_2369) = l_2733;
                }
                else
                { 
                    uint16_t l_2734 = 0x888DL;
                    int32_t l_2738 = 1L;
                    int32_t l_2739 = 0x0AC910F1L;
                    int32_t l_2742 = 0L;
                    int32_t l_2744 = (-10L);
                    int32_t l_2745 = 1L;
                    (*g_2677) = (void*)0;
                    (*l_23) ^= (**g_2423);
                    if ((**g_2489))
                        continue;
                    --l_2734;
                    --l_2746;
                }
                for (l_2582 = 0; (l_2582 <= 3); l_2582 += 1)
                { 
                    (*l_28) = (*l_2670);
                    return (*g_538);
                }
            }
            (*g_1828) = ((safe_mul_func_int8_t_s_s((((((((safe_sub_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(0UL, ((*l_2762) = (((*****g_1579) | l_2755) , ((*g_1221) = (safe_div_func_int16_t_s_s(((safe_unary_minus_func_int16_t_s((l_2759 != l_2633[5]))) | ((*l_39) = (((*l_2670) || l_2760) , l_2761))), 0xA2E9L))))))), (*l_2670))) | (*l_2670)) , l_2763) , 0x6A489089L) == 0x2E3686C4L) && (*l_34)) == (*l_2670)), (*g_912))) < 0xF0L);
            return (*l_2670);
        }
    }
    return (*l_2670);
}



static int32_t  func_51(int32_t  p_52, uint32_t  p_53, int32_t * const  p_54, const uint32_t  p_55, uint8_t  p_56)
{ 
    uint64_t l_2021 = 18446744073709551607UL;
    int32_t l_2035 = 1L;
    int32_t l_2036 = 0xA9147FF7L;
    int32_t l_2040 = (-2L);
    int8_t *l_2065 = &g_374;
    uint32_t l_2133 = 0xEF7D8BC4L;
    int8_t **** const *l_2160 = &g_1218;
    uint64_t * const *l_2179 = (void*)0;
    uint64_t * const **l_2178 = &l_2179;
    int32_t l_2182 = 6L;
    int32_t l_2184[7][4][5] = {{{1L,1L,0xAA1A869FL,0x5A2F57F1L,3L},{0x493F59B2L,1L,1L,0x493F59B2L,1L},{0x493F59B2L,0x5A2F57F1L,7L,7L,0x5A2F57F1L},{1L,1L,7L,0xAA1A869FL,0xAA1A869FL}},{{1L,1L,1L,7L,0xAA1A869FL},{0x5A2F57F1L,0x493F59B2L,0xAA1A869FL,0x493F59B2L,0x5A2F57F1L},{1L,0x493F59B2L,1L,0x5A2F57F1L,1L},{1L,1L,0xAA1A869FL,0x5A2F57F1L,3L}},{{0x493F59B2L,1L,1L,0x493F59B2L,1L},{0x493F59B2L,0x5A2F57F1L,7L,7L,0x5A2F57F1L},{1L,1L,7L,0xAA1A869FL,0xAA1A869FL},{1L,1L,1L,7L,0xAA1A869FL}},{{0x5A2F57F1L,0x493F59B2L,0xAA1A869FL,0x493F59B2L,0x5A2F57F1L},{1L,0x493F59B2L,1L,0x5A2F57F1L,1L},{1L,1L,0xAA1A869FL,0x5A2F57F1L,3L},{0x493F59B2L,1L,1L,0x493F59B2L,1L}},{{0x493F59B2L,0x5A2F57F1L,7L,7L,0x5A2F57F1L},{1L,1L,7L,0xAA1A869FL,0xAA1A869FL},{1L,1L,1L,7L,0xAA1A869FL},{0x5A2F57F1L,0x493F59B2L,0xAA1A869FL,0x493F59B2L,0x5A2F57F1L}},{{1L,0x493F59B2L,1L,0x5A2F57F1L,1L},{1L,1L,0xAA1A869FL,0x5A2F57F1L,3L},{0x493F59B2L,1L,1L,0x493F59B2L,1L},{0x493F59B2L,0x5A2F57F1L,7L,7L,0x5A2F57F1L}},{{1L,1L,7L,0xAA1A869FL,0xAA1A869FL},{1L,1L,1L,7L,0xAA1A869FL},{0x5A2F57F1L,0x493F59B2L,0xAA1A869FL,0x493F59B2L,0x5A2F57F1L},{1L,0x493F59B2L,1L,0x5A2F57F1L,1L}}};
    int32_t ****l_2222 = (void*)0;
    int32_t l_2245 = 0xD53355C2L;
    int32_t l_2261[3][5][2] = {{{(-1L),0x8FB0C4F3L},{0xBC4638B1L,0L},{0x8FB0C4F3L,0L},{0xBC4638B1L,0x8FB0C4F3L},{(-1L),(-1L)}},{{(-1L),0x8FB0C4F3L},{0xBC4638B1L,0L},{0x8FB0C4F3L,0L},{0xBC4638B1L,0x8FB0C4F3L},{(-1L),0x8FB0C4F3L}},{{0x8FB0C4F3L,0xBC4638B1L},{0xAE879CFDL,(-1L)},{0xBC4638B1L,(-1L)},{0xAE879CFDL,0xBC4638B1L},{0x8FB0C4F3L,0x8FB0C4F3L}}};
    int16_t *l_2276 = &g_138;
    int64_t ***l_2282 = (void*)0;
    int32_t *l_2400 = (void*)0;
    int32_t l_2411 = 0xD9BE9A1AL;
    uint8_t ***l_2418[3];
    uint8_t ****l_2417 = &l_2418[1];
    uint8_t l_2441 = 0UL;
    uint32_t ***l_2444 = &g_616;
    uint32_t ****l_2443 = &l_2444;
    uint64_t l_2472[6];
    uint64_t * volatile * volatile **l_2475 = &g_1679;
    uint8_t l_2505 = 0xAAL;
    int16_t l_2533[1];
    int32_t l_2539 = 4L;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_2418[i] = &g_1338;
    for (i = 0; i < 6; i++)
        l_2472[i] = 0UL;
    for (i = 0; i < 1; i++)
        l_2533[i] = 0x1018L;
    (*g_803) = (void*)0;
    for (g_138 = 0; (g_138 >= (-30)); g_138 = safe_sub_func_int8_t_s_s(g_138, 1))
    { 
        int64_t l_2034[5][3][6] = {{{0x047EF3C4C6379102LL,0x047EF3C4C6379102LL,1L,0L,(-9L),0x9219F436D21D560BLL},{(-1L),0x4D75E31A22FB9265LL,(-9L),0x1B92C53B8628A3B8LL,0xAC14DA66EEAA9398LL,1L},{0L,(-1L),(-9L),0x1061EB107930D2D8LL,0x047EF3C4C6379102LL,0x9219F436D21D560BLL}},{{9L,0x1061EB107930D2D8LL,1L,0x9B2A80B2F81B6FEDLL,0xE4DB5F511D9E7321LL,0xDE0D60EDDF65CBE8LL},{0x9B2A80B2F81B6FEDLL,0xE4DB5F511D9E7321LL,0xDE0D60EDDF65CBE8LL,0x9B2A80B2F81B6FEDLL,0x1B92C53B8628A3B8LL,(-1L)},{9L,0L,0x5B8849EF455095C0LL,0x1061EB107930D2D8LL,0L,(-1L)}},{{0L,0x1B92C53B8628A3B8LL,0x6CAFE3646CFEC9B3LL,0x1B92C53B8628A3B8LL,0L,0xBE96D5FCCFC16692LL},{(-1L),0L,(-4L),0L,0x1B92C53B8628A3B8LL,0x5B8849EF455095C0LL},{0x047EF3C4C6379102LL,0xE4DB5F511D9E7321LL,0x9219F436D21D560BLL,0L,0xE4DB5F511D9E7321LL,0x5B8849EF455095C0LL}},{{0L,0x1061EB107930D2D8LL,(-4L),0L,0x047EF3C4C6379102LL,0xBE96D5FCCFC16692LL},{0xE4DB5F511D9E7321LL,(-1L),0x6CAFE3646CFEC9B3LL,0x047EF3C4C6379102LL,0xAC14DA66EEAA9398LL,(-1L)},{0xE4DB5F511D9E7321LL,0x4D75E31A22FB9265LL,0x5B8849EF455095C0LL,0L,(-9L),(-1L)}},{{0L,0x047EF3C4C6379102LL,0xDE0D60EDDF65CBE8LL,0L,0L,0xDE0D60EDDF65CBE8LL},{0x047EF3C4C6379102LL,0x047EF3C4C6379102LL,1L,0L,(-9L),0x9219F436D21D560BLL},{(-1L),0x4D75E31A22FB9265LL,(-9L),0x1B92C53B8628A3B8LL,0xAC14DA66EEAA9398LL,1L}}};
        int32_t *l_2037 = &g_140[4][0][1];
        int32_t *l_2038 = &g_41;
        int32_t *l_2039[6] = {&g_3,&g_3,&g_275[0][2],&g_3,&g_3,&g_275[0][2]};
        int8_t *l_2066 = &g_286;
        int32_t l_2067[5][5] = {{0L,(-1L),0L,(-1L),0L},{0xA53BA41EL,0xA53BA41EL,0xC43E9757L,0xC43E9757L,0xA53BA41EL},{1L,(-1L),1L,(-1L),1L},{0xA53BA41EL,0xC43E9757L,0xC43E9757L,0xA53BA41EL,0xA53BA41EL},{0L,(-1L),0L,(-1L),0L}};
        int16_t l_2070 = 7L;
        int64_t ** const *l_2101[6][3][5] = {{{&g_537,&g_537,(void*)0,&g_537,(void*)0},{&g_537,&g_537,&g_537,&g_537,&g_537},{(void*)0,&g_537,&g_537,(void*)0,&g_537}},{{&g_537,&g_537,&g_537,&g_537,&g_537},{&g_537,&g_537,&g_537,&g_537,&g_537},{(void*)0,&g_537,&g_537,&g_537,&g_537}},{{&g_537,(void*)0,&g_537,&g_537,&g_537},{&g_537,&g_537,&g_537,&g_537,&g_537},{&g_537,&g_537,&g_537,&g_537,&g_537}},{{&g_537,&g_537,&g_537,&g_537,(void*)0},{&g_537,&g_537,&g_537,&g_537,&g_537},{(void*)0,&g_537,&g_537,(void*)0,(void*)0}},{{(void*)0,&g_537,&g_537,&g_537,&g_537},{&g_537,(void*)0,&g_537,(void*)0,&g_537},{(void*)0,&g_537,&g_537,&g_537,&g_537}},{{&g_537,&g_537,&g_537,(void*)0,&g_537},{&g_537,(void*)0,&g_537,&g_537,(void*)0},{&g_537,&g_537,&g_537,&g_537,(void*)0}}};
        uint64_t * const l_2144 = &g_476;
        uint16_t l_2145 = 0UL;
        uint8_t ***l_2173[2];
        uint64_t l_2204[5][7] = {{2UL,1UL,1UL,2UL,2UL,1UL,1UL},{1UL,0x01AA19A8256EA7F9LL,1UL,0x01AA19A8256EA7F9LL,1UL,0x01AA19A8256EA7F9LL,1UL},{2UL,2UL,1UL,1UL,2UL,2UL,1UL},{0x26996F29D8ED350ELL,0x01AA19A8256EA7F9LL,0x26996F29D8ED350ELL,0x01AA19A8256EA7F9LL,0x26996F29D8ED350ELL,0x01AA19A8256EA7F9LL,0x26996F29D8ED350ELL},{2UL,1UL,1UL,2UL,2UL,1UL,1UL}};
        int32_t l_2246 = 0L;
        uint64_t l_2250[2][5][1] = {{{0xACD6BA8DAD4F6C55LL},{0xACD6BA8DAD4F6C55LL},{0xF7A0D7C8A36A77D7LL},{0xFC7DF39F3C5A4A10LL},{0xF7A0D7C8A36A77D7LL}},{{0xACD6BA8DAD4F6C55LL},{0xACD6BA8DAD4F6C55LL},{0xF7A0D7C8A36A77D7LL},{0xFC7DF39F3C5A4A10LL},{0xF7A0D7C8A36A77D7LL}}};
        uint32_t l_2253 = 4294967290UL;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_2173[i] = &g_1338;
        (*p_54) = (safe_add_func_int8_t_s_s(((***g_1219) = 0x29L), ((safe_sub_func_uint8_t_u_u(((**g_1338)--), l_2021)) >= (((((!p_52) && l_2021) | 247UL) , ((safe_lshift_func_uint16_t_u_u((((safe_add_func_uint8_t_u_u(0xD8L, ((safe_mul_func_int16_t_s_s((((((((safe_sub_func_uint64_t_u_u(((+(safe_lshift_func_int8_t_s_u(((l_2034[3][2][3] > l_2021) && 1UL), 5))) , 0UL), l_2021)) , 0x24L) == 0x50L) == p_53) <= 0UL) & l_2034[3][2][3]) && l_2034[3][2][3]), l_2034[3][2][3])) , l_2021))) <= p_56) , l_2021), l_2021)) , p_55)) != p_53))));
        if ((*p_54))
            break;
        (*g_1129) &= 0xD318D603L;
        --g_2041;
        for (l_2040 = 0; (l_2040 <= (-2)); --l_2040)
        { 
            int8_t l_2062 = (-1L);
            int32_t l_2063[7][1] = {{0x072D9C13L},{0xF193123EL},{0x072D9C13L},{0xF193123EL},{0x072D9C13L},{0xF193123EL},{0x072D9C13L}};
            uint16_t *l_2064 = &g_276;
            uint16_t *l_2068[1];
            int32_t l_2069[3];
            uint32_t *l_2130[2];
            uint32_t l_2188 = 0x210D6D13L;
            int16_t l_2199 = 0x3D1DL;
            int32_t ***l_2219 = &g_803;
            int32_t ****l_2218[5];
            int32_t l_2223[4] = {(-1L),(-1L),(-1L),(-1L)};
            uint8_t l_2266 = 0x0EL;
            int8_t l_2278 = 0x9BL;
            int i, j;
            for (i = 0; i < 1; i++)
                l_2068[i] = &g_157[3];
            for (i = 0; i < 3; i++)
                l_2069[i] = 0x9B1E5598L;
            for (i = 0; i < 2; i++)
                l_2130[i] = &g_164;
            for (i = 0; i < 5; i++)
                l_2218[i] = &l_2219;
        }
    }
    for (g_1784 = 0; (g_1784 >= 0); g_1784 -= 1)
    { 
        const int16_t l_2323 = 1L;
        int64_t *l_2348 = &g_1765;
        int8_t *****l_2350 = &g_1218;
        int32_t ****l_2371[7][6][4] = {{{&g_2369,&g_2369,&g_2369,&g_2369},{&g_2369,&g_2369,&g_2369,&g_2369},{(void*)0,&g_2369,(void*)0,&g_2369},{(void*)0,&g_2369,&g_2369,&g_2369},{&g_2369,&g_2369,&g_2369,&g_2369},{(void*)0,&g_2369,&g_2369,&g_2369}},{{&g_2369,(void*)0,&g_2369,(void*)0},{(void*)0,&g_2369,(void*)0,(void*)0},{(void*)0,(void*)0,&g_2369,&g_2369},{&g_2369,&g_2369,&g_2369,&g_2369},{&g_2369,&g_2369,&g_2369,&g_2369},{(void*)0,&g_2369,(void*)0,&g_2369}},{{(void*)0,&g_2369,&g_2369,&g_2369},{&g_2369,&g_2369,&g_2369,&g_2369},{(void*)0,&g_2369,&g_2369,&g_2369},{&g_2369,(void*)0,&g_2369,(void*)0},{(void*)0,&g_2369,(void*)0,(void*)0},{(void*)0,(void*)0,&g_2369,&g_2369}},{{&g_2369,&g_2369,&g_2369,&g_2369},{&g_2369,&g_2369,&g_2369,&g_2369},{(void*)0,&g_2369,(void*)0,&g_2369},{(void*)0,&g_2369,&g_2369,&g_2369},{&g_2369,&g_2369,&g_2369,&g_2369},{(void*)0,&g_2369,&g_2369,&g_2369}},{{&g_2369,(void*)0,&g_2369,(void*)0},{(void*)0,&g_2369,(void*)0,(void*)0},{&g_2369,&g_2369,(void*)0,(void*)0},{(void*)0,(void*)0,&g_2369,&g_2369},{(void*)0,&g_2369,(void*)0,(void*)0},{&g_2369,&g_2369,&g_2369,(void*)0}},{{&g_2369,&g_2369,&g_2369,(void*)0},{&g_2369,&g_2369,&g_2369,&g_2369},{&g_2369,(void*)0,&g_2369,(void*)0},{&g_2369,&g_2369,&g_2369,&g_2369},{&g_2369,&g_2369,&g_2369,&g_2369},{&g_2369,&g_2369,(void*)0,(void*)0}},{{(void*)0,(void*)0,&g_2369,&g_2369},{(void*)0,&g_2369,(void*)0,(void*)0},{&g_2369,&g_2369,&g_2369,(void*)0},{&g_2369,&g_2369,&g_2369,(void*)0},{&g_2369,&g_2369,&g_2369,&g_2369},{&g_2369,(void*)0,&g_2369,(void*)0}}};
        int32_t l_2372 = 0xBABF467CL;
        uint32_t l_2398[6] = {0xAD76B04DL,0xAD76B04DL,0xAD76B04DL,0xAD76B04DL,0xAD76B04DL,0xAD76B04DL};
        uint8_t ****l_2420 = &l_2418[1];
        uint64_t l_2442 = 0UL;
        uint32_t ****l_2445 = &l_2444;
        int32_t *l_2453 = &g_2248;
        int32_t *** const l_2485 = &g_803;
        int64_t ****l_2512 = &l_2282;
        int16_t ** const * const *l_2537 = &g_951;
        int i, j, k;
    }
    return (*p_54);
}



static int32_t  func_63(int32_t * const  p_64, int32_t * p_65, uint16_t  p_66)
{ 
    int32_t *l_2011 = &g_18;
    int32_t **l_2012[2][2] = {{&g_1129,&g_1129},{&g_1129,&g_1129}};
    int i, j;
    p_65 = ((*g_803) = l_2011);
    return (*p_64);
}



static int32_t * const  func_67(int32_t  p_68, int32_t * p_69)
{ 
    uint32_t **l_1806 = &g_617;
    uint32_t * const l_1811 = (void*)0;
    uint32_t * const *l_1810 = &l_1811;
    uint32_t * const **l_1809[7] = {&l_1810,&l_1810,&l_1810,&l_1810,&l_1810,&l_1810,&l_1810};
    uint32_t * const l_1813 = &g_1814[1];
    uint32_t * const *l_1812 = &l_1813;
    int32_t l_1827 = 7L;
    int32_t *l_1829 = &l_1827;
    int32_t *l_1830 = (void*)0;
    int32_t *l_1831 = &g_18;
    int32_t *l_1832 = (void*)0;
    int32_t *l_1833 = &l_1827;
    int32_t *l_1834 = &g_140[4][0][2];
    int32_t *l_1835 = &g_1801;
    int32_t *l_1836 = &g_3;
    int32_t *l_1837 = &g_1784;
    int32_t *l_1838[6];
    int64_t l_1839 = (-1L);
    int32_t l_1840[3][5] = {{0x1E7D1027L,0x1ECE9B9AL,0x1E7D1027L,0L,8L},{5L,1L,8L,1L,5L},{0x1E7D1027L,1L,0x1ECE9B9AL,5L,0x1ECE9B9AL}};
    uint8_t l_1841 = 254UL;
    uint64_t l_1862[4][5] = {{0x96C8E74E9D3CD87ELL,0xCECF07BCF07C5B54LL,0x96C8E74E9D3CD87ELL,0x3C853EBE23F790BALL,0x3C853EBE23F790BALL},{0x6E6585B969177882LL,18446744073709551615UL,0x6E6585B969177882LL,9UL,9UL},{0x96C8E74E9D3CD87ELL,0xCECF07BCF07C5B54LL,0x96C8E74E9D3CD87ELL,0x3C853EBE23F790BALL,0x3C853EBE23F790BALL},{0x6E6585B969177882LL,18446744073709551615UL,0x6E6585B969177882LL,9UL,9UL}};
    uint32_t l_1871 = 2UL;
    int16_t **l_1929 = &g_306[4];
    int32_t l_1935 = 0xD3392F3EL;
    const int8_t **l_1944 = &g_363;
    const int8_t * const *l_1953[3][2];
    const int8_t * const **l_1952 = &l_1953[2][0];
    const int8_t * const ***l_1951[4][3] = {{&l_1952,&l_1952,&l_1952},{&l_1952,&l_1952,&l_1952},{&l_1952,&l_1952,&l_1952},{&l_1952,&l_1952,&l_1952}};
    uint8_t *l_1974 = &g_225[0][1];
    int64_t l_2007 = 0x82A3E3A0E05E083ELL;
    int32_t l_2009 = 0x33DE52F6L;
    int i, j;
    for (i = 0; i < 6; i++)
        l_1838[i] = (void*)0;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            l_1953[i][j] = (void*)0;
    }
    (*g_1828) |= ((l_1806 == (*g_980)) ^ ((safe_rshift_func_int8_t_s_s(((l_1812 = l_1806) == ((safe_add_func_int32_t_s_s(((*g_1129) = (safe_add_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_div_func_int8_t_s_s((((*g_912) = ((safe_lshift_func_int16_t_s_s((((*g_538) &= 0x0A9F8FBFF0FC14D6LL) != (safe_rshift_func_int8_t_s_s(l_1827, 6))), (&l_1827 == &p_68))) , 0x29L)) | 0xB8L), 0xDAL)), l_1827)), 1UL))), p_68)) , (*g_980))), 4)) > l_1827));
    l_1841--;
    (*l_1836) |= (safe_rshift_func_uint8_t_u_u(((*g_912) = p_68), 7));
    for (g_794 = 0; (g_794 <= 0); g_794 += 1)
    { 
        uint64_t *l_1846 = &g_476;
        int32_t l_1848[6][4][7] = {{{0x2A9E40DFL,1L,(-9L),0x41C27089L,0x838F3724L,7L,7L},{0xDF4E895FL,8L,0xA5045191L,8L,0xDF4E895FL,(-1L),0L},{0L,0x42505823L,1L,0x41C27089L,0xA7C85429L,0x41C27089L,1L},{0L,0x1D54FA64L,0x8568F3CBL,1L,(-1L),0xB4F5670CL,0x43405F43L}},{{0L,0x41C27089L,0xB62751DDL,0xB62751DDL,0x41C27089L,0L,0xA7C85429L},{0xDF4E895FL,0x4D7DD71BL,0x00356B8BL,2L,(-1L),0x90C1AE43L,0xC44DE3FBL},{0x2A9E40DFL,(-10L),0x2A9E40DFL,7L,0xA7C85429L,(-9L),0L},{0x00356B8BL,0x4D7DD71BL,0xDF4E895FL,0xB4F5670CL,0xDF4E895FL,0x4D7DD71BL,0x00356B8BL}},{{0xB62751DDL,0x41C27089L,0L,0xA7C85429L,0x838F3724L,(-9L),7L},{0L,0xB4F5670CL,(-4L),0x1D54FA64L,0xADFD946EL,0x00DF152DL,0x00356B8BL},{(-10L),(-9L),0x2A9E40DFL,0x41C27089L,0x41C27089L,0x2A9E40DFL,(-9L)},{0xADFD946EL,0xD901B9D1L,0x43405F43L,0x4D7DD71BL,(-4L),8L,0x00356B8BL}},{{0L,(-10L),0x41C27089L,(-10L),0L,0xB62751DDL,7L},{0xA5045191L,0x00DF152DL,(-1L),0x4D7DD71BL,(-1L),0x4D7DD71BL,(-1L)},{7L,7L,0x838F3724L,0x41C27089L,(-9L),1L,0x2A9E40DFL},{0xA5045191L,0x4D7DD71BL,0L,0x1D54FA64L,0x8568F3CBL,1L,(-1L)}},{{0L,0x838F3724L,(-10L),0x42505823L,(-9L),(-9L),0x42505823L},{0xADFD946EL,2L,0xADFD946EL,8L,(-1L),2L,0xA5045191L},{(-10L),0x838F3724L,0L,1L,0L,0x838F3724L,(-10L)},{0L,0x4D7DD71BL,0xA5045191L,0x90C1AE43L,(-4L),2L,(-4L)}},{{0x838F3724L,7L,7L,0x838F3724L,0x41C27089L,(-9L),1L},{(-1L),0x00DF152DL,0xA5045191L,(-1L),0xADFD946EL,1L,0xDF4E895FL},{0x41C27089L,(-10L),0L,0xB62751DDL,7L,1L,1L},{0x43405F43L,0xD901B9D1L,0xADFD946EL,0xD901B9D1L,0x43405F43L,0x4D7DD71BL,(-4L)}}};
        int64_t ***l_1855 = &g_537;
        uint8_t l_1960 = 255UL;
        uint16_t *l_1994 = &g_157[1];
        uint16_t **l_1993 = &l_1994;
        int32_t **l_1995 = &l_1838[4];
        int8_t ***l_1998[6][1][6] = {{{&g_1220,&g_1220,&g_1220,&g_1220,&g_1220,&g_1220}},{{(void*)0,&g_1220,&g_1220,(void*)0,&g_1220,&g_1220}},{{(void*)0,&g_1220,&g_1220,(void*)0,&g_1220,&g_1220}},{{&g_1220,&g_1220,&g_1220,&g_1220,&g_1220,&g_1220}},{{(void*)0,&g_1220,&g_1220,(void*)0,&g_1220,&g_1220}},{{(void*)0,&g_1220,&g_1220,(void*)0,&g_1220,&g_1220}}};
        int i, j, k;
        (*l_1837) = ((((*l_1846) |= (*g_466)) ^ (0xA6410D760474FB39LL > 0x3FA74E85EEB7FBC5LL)) , (((safe_unary_minus_func_uint8_t_u(((*l_1829) && (((void*)0 == l_1846) | 0x0426L)))) , p_68) <= l_1848[3][3][3]));
    }
    for (g_115 = 0; (g_115 <= 2); g_115 += 1)
    { 
        int32_t *l_2002[3];
        int32_t **l_2001 = &l_2002[1];
        int32_t l_2008[4] = {0xAA37F63FL,0xAA37F63FL,0xAA37F63FL,0xAA37F63FL};
        int i;
        for (i = 0; i < 3; i++)
            l_2002[i] = &g_261;
        (*l_1831) &= ((safe_mul_func_uint16_t_u_u((((****g_1218) = (4294967288UL > ((((((*l_2001) = p_69) != (((((*l_1833) & (safe_sub_func_int64_t_s_s((safe_sub_func_uint16_t_u_u(((l_2007 > ((p_68 , p_68) >= (l_2008[1] | 0xA0L))) && (****g_1218)), l_2008[1])), 1UL))) , p_69) != p_69) , &g_16[2])) < l_2009) && (-8L)) || (-1L)))) ^ 1UL), l_2008[1])) & 1UL);
        for (g_286 = 2; (g_286 >= 0); g_286 -= 1)
        { 
            int64_t l_2010 = 1L;
            if (l_2010)
                break;
        }
    }
    return &g_3;
}



static int32_t * func_70(int32_t * p_71, int8_t  p_72)
{ 
    uint64_t l_1200 = 0xB220F0138BB6A0EFLL;
    int8_t *l_1213[1];
    int8_t *****l_1222 = &g_1218;
    int64_t l_1223 = 0xA2409420C797FD29LL;
    int32_t *l_1227 = &g_275[0][2];
    int16_t ** const l_1240 = &g_306[4];
    int16_t ***l_1252 = (void*)0;
    int32_t l_1259 = 5L;
    int32_t l_1273 = 0xD5FFA08FL;
    int32_t l_1286[3];
    uint8_t **l_1337[1][6][3] = {{{&g_912,&g_912,&g_912},{&g_912,&g_912,&g_912},{&g_912,&g_912,&g_912},{&g_912,&g_912,&g_912},{&g_912,&g_912,&g_912},{&g_912,&g_912,&g_912}}};
    int64_t l_1556 = (-9L);
    uint32_t l_1557[6];
    int16_t ** const ***l_1581 = &g_1580;
    int16_t ****l_1583 = (void*)0;
    int16_t **** const *l_1582 = &l_1583;
    uint32_t l_1598 = 3UL;
    uint16_t *l_1656 = (void*)0;
    int64_t l_1697[2][3] = {{0x672139598EF77361LL,(-1L),0x672139598EF77361LL},{0x672139598EF77361LL,(-1L),0x672139598EF77361LL}};
    uint64_t ***l_1719[4];
    int32_t ***l_1737 = &g_803;
    uint64_t l_1792 = 0x04B1D7F0ABAD13D4LL;
    int32_t *l_1795 = &g_275[0][2];
    int32_t *l_1796 = &g_41;
    int32_t *l_1797 = &g_140[4][0][2];
    int32_t *l_1798 = &l_1286[0];
    int32_t *l_1799 = &l_1273;
    int32_t *l_1800[5][2][4] = {{{&l_1273,&g_140[4][0][2],&l_1273,&l_1273},{&g_140[4][0][2],&g_140[4][0][2],&g_1784,&g_140[4][0][2]}},{{&g_140[4][0][2],&l_1273,&l_1273,&g_140[4][0][2]},{&l_1273,&g_140[4][0][2],&l_1273,&l_1273}},{{&g_140[4][0][2],&g_140[4][0][2],&g_1784,&g_140[4][0][2]},{&g_140[4][0][2],&g_1784,&g_1784,&l_1273}},{{&g_1784,&l_1273,&g_1784,&g_1784},{&l_1273,&l_1273,&g_140[4][0][2],&l_1273}},{{&l_1273,&g_1784,&g_1784,&l_1273},{&g_1784,&l_1273,&g_1784,&g_1784}}};
    int32_t l_1802 = 0L;
    uint16_t l_1803 = 1UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1213[i] = &g_286;
    for (i = 0; i < 3; i++)
        l_1286[i] = 0x40D2B6B7L;
    for (i = 0; i < 6; i++)
        l_1557[i] = 0x0600DA04L;
    for (i = 0; i < 4; i++)
        l_1719[i] = &g_465[1][0][0];
    (*g_1129) &= (g_16[4] > (safe_sub_func_int32_t_s_s((((*****g_961) = (safe_mod_func_uint32_t_u_u(1UL, (*p_71)))) & p_72), ((((*g_912) != (g_1193 != (void*)0)) >= 4294967290UL) <= 0xEAL))));
    (*g_1129) ^= ((((*g_912) |= (safe_lshift_func_uint16_t_u_s(p_72, (safe_div_func_int16_t_s_s(l_1200, (l_1200 && (safe_mul_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((g_286 = ((safe_sub_func_int64_t_s_s((safe_div_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(p_72, g_476)), (4L | (safe_mul_func_uint8_t_u_u(0x61L, 0xB9L))))), l_1200)) && l_1200)), l_1200)), p_72)))))))) , p_72) || p_72);
    (*p_71) = (safe_add_func_uint8_t_u_u((0xC2F3291AD88F9D7FLL >= (((((*l_1222) = g_1218) != (((l_1200 , l_1223) , 0x49L) , &g_1219)) | g_794) > l_1223)), 0x37L));
    if (l_1223)
    { 
        int32_t *l_1226 = &g_3;
        uint8_t *l_1230 = &g_846[5][1];
        int32_t l_1238 = 3L;
        uint32_t l_1239 = 18446744073709551614UL;
        uint32_t l_1253 = 9UL;
        int32_t l_1268 = (-2L);
        int32_t l_1275[1][6][3] = {{{0x76016A8EL,0x76016A8EL,0x76016A8EL},{0xC679F964L,0xC679F964L,0xC679F964L},{0x76016A8EL,0x76016A8EL,0x76016A8EL},{0xC679F964L,0xC679F964L,0xC679F964L},{0x76016A8EL,0x76016A8EL,0x76016A8EL},{0xC679F964L,0xC679F964L,0xC679F964L}}};
        int8_t l_1285 = (-6L);
        uint32_t l_1327 = 0xB8C3F402L;
        int16_t l_1340 = 8L;
        int i, j, k;
        for (g_302 = 0; (g_302 < 9); g_302++)
        { 
            int32_t *l_1233 = (void*)0;
            int32_t l_1281[1];
            uint16_t l_1293 = 0xB1EEL;
            uint16_t *l_1297 = &l_1293;
            uint16_t **l_1296 = &l_1297;
            uint32_t ***l_1302 = &g_616;
            uint32_t ****l_1301 = &l_1302;
            uint64_t *l_1364 = &g_330;
            uint32_t l_1376 = 0xB67F9017L;
            int i;
            for (i = 0; i < 1; i++)
                l_1281[i] = (-8L);
            l_1227 = l_1226;
            (*p_71) ^= (safe_lshift_func_uint8_t_u_s(1UL, ((&g_225[0][1] == l_1230) < (((((((*l_1227) &= (((*****g_961) = 7L) >= 0x6477L)) || (&l_1230 != &l_1230)) , g_1039) , p_72) | p_72) <= p_72))));
            for (g_237 = 3; (g_237 > 55); ++g_237)
            { 
                return l_1233;
            }
        }
    }
    else
    { 
        int8_t l_1397[1][3][1];
        uint32_t l_1401 = 0x2CC98663L;
        uint16_t **l_1404 = (void*)0;
        int32_t l_1419 = (-2L);
        int32_t l_1428 = 0xFCD3BC9CL;
        uint8_t **l_1498 = &g_912;
        int16_t ***l_1506[4] = {&g_310,&g_310,&g_310,&g_310};
        int32_t l_1554 = (-1L);
        int32_t l_1555 = 0x87194DE3L;
        int8_t *l_1607[7][2] = {{&l_1397[0][1][0],&l_1397[0][1][0]},{&l_1397[0][1][0],&l_1397[0][1][0]},{&l_1397[0][1][0],&l_1397[0][1][0]},{&l_1397[0][1][0],&l_1397[0][1][0]},{&l_1397[0][1][0],&l_1397[0][1][0]},{&l_1397[0][1][0],&l_1397[0][1][0]},{&l_1397[0][1][0],&l_1397[0][1][0]}};
        int32_t l_1619 = (-1L);
        int8_t *****l_1620 = &g_1218;
        int8_t l_1626 = 0L;
        int32_t l_1627 = 0x815EF3B1L;
        uint16_t *l_1657 = &g_276;
        int16_t l_1681[6][2][4] = {{{0L,0L,0L,1L},{0L,1L,1L,0L}},{{1L,1L,(-10L),1L},{1L,0L,(-10L),(-10L)}},{{1L,1L,1L,(-10L)},{0L,0L,0L,1L}},{{0L,1L,1L,0L},{1L,1L,(-10L),1L}},{{1L,0L,(-10L),(-10L)},{1L,1L,1L,(-10L)}},{{0L,0L,0L,1L},{0L,1L,1L,0L}}};
        uint64_t ***l_1718 = &g_465[0][0][1];
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 1; k++)
                    l_1397[i][j][k] = 5L;
            }
        }
        (*p_71) = (*p_71);
lbl_1562:
        for (g_41 = 28; (g_41 > 5); --g_41)
        { 
            int32_t l_1398 = 1L;
            uint16_t *l_1403 = (void*)0;
            uint16_t **l_1402 = &l_1403;
            int32_t l_1434 = 0x107E8464L;
            int64_t **l_1460 = &g_538;
            uint64_t l_1469[3];
            int i;
            for (i = 0; i < 3; i++)
                l_1469[i] = 0x5CA51827700CFFA0LL;
            for (p_72 = 1; (p_72 >= 0); p_72 -= 1)
            { 
                uint16_t * const l_1399 = &g_486;
                uint16_t *l_1400 = &g_157[3];
                int32_t l_1427 = (-7L);
                uint64_t l_1435 = 18446744073709551615UL;
                int64_t ***l_1459 = &g_537;
                uint32_t *l_1470 = &g_539;
                int32_t *l_1471[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_1471[i] = &g_275[1][1];
                if (((*l_1227) ^= (*p_71)))
                { 
                    int32_t l_1384 = 7L;
                    uint16_t *l_1394 = &g_276;
                    int i, j;
                    (*g_1129) = (safe_mul_func_int8_t_s_s(0x70L, ((((((l_1384 < p_72) && (((((((**g_1338)--) & ((((l_1397[0][1][0] = (!((safe_lshift_func_int16_t_s_u((safe_rshift_func_uint16_t_u_s(((*l_1394)++), 5)), g_115)) , ((void*)0 != &g_803)))) | ((l_1398 & 0x0A4DL) == (*g_953))) , l_1399) == l_1400)) >= 0L) || 7L) > l_1401) & (*g_1129))) , g_476) , l_1402) != l_1404) | 0xE1L)));
                }
                else
                { 
                    int64_t **l_1426 = &g_538;
                    int32_t *l_1429 = &g_140[4][0][2];
                    int32_t *l_1430 = &g_275[1][2];
                    int32_t *l_1431 = &l_1286[1];
                    int32_t *l_1432 = &l_1286[0];
                    int32_t *l_1433[1][4];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 4; j++)
                            l_1433[i][j] = &g_275[0][2];
                    }
                    l_1428 |= ((!((*l_1400)++)) && ((((p_72 || (safe_sub_func_uint8_t_u_u((&g_1219 == ((*l_1222) = (*l_1222))), (((((safe_lshift_func_int16_t_s_u((((((((((((safe_unary_minus_func_uint64_t_u(((safe_add_func_uint32_t_u_u(5UL, (safe_mul_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_u((l_1419 = 255UL), ((*g_912) = (((safe_mod_func_int32_t_s_s((safe_sub_func_uint16_t_u_u(65535UL, (safe_sub_func_uint16_t_u_u((0xCAL > 0xD9L), p_72)))), p_72)) & p_72) > l_1397[0][1][0])))) && p_72), 0L)))) , p_72))) & (*l_1227)) , l_1426) == &g_538) && 0x46770EAAL) != g_374) != 0xB5L) , p_72) | (-2L)) ^ g_165[0][0]) >= p_72), 6)) & l_1427) | g_115) >= 0x3252L) , p_72)))) != 1UL) >= 1UL) , (*l_1227)));
                    l_1435--;
                    if (l_1435)
                        break;
                    (*g_803) = p_71;
                    (*g_1129) &= (*g_291);
                }
                l_1434 ^= ((((safe_mod_func_uint64_t_u_u(p_72, ((((*l_1470) ^= ((safe_div_func_int8_t_s_s((~(safe_add_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u(g_1447, (!(safe_rshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((safe_mul_func_int16_t_s_s(((safe_add_func_uint32_t_u_u(((++(*g_912)) & (((*l_1459) = &g_538) != (l_1460 = l_1460))), (l_1428 = (safe_lshift_func_uint16_t_u_u(p_72, (((****g_1218) , ((((*g_466) = ((safe_div_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(((safe_lshift_func_int8_t_s_s(0L, 0)) == g_374), p_72)), (*g_466))) , l_1427)) && p_72) == 0x17681F796ACB9C64LL)) & l_1469[0])))))) , (*l_1227)), 65526UL)), (*l_1227))), 4))))), p_72))), 255UL)) < (-5L))) >= 0x22316896L) || l_1435))) , 0L) == p_72) >= l_1397[0][1][0]);
                for (g_261 = 0; (g_261 >= 0); g_261 -= 1)
                { 
                    int32_t **l_1472 = &l_1227;
                    int16_t l_1489 = 0x81B1L;
                    int i;
                    (*l_1472) = ((*g_803) = l_1471[0]);
                    g_140[1][0][0] = (p_72 <= (safe_add_func_int32_t_s_s(((*p_71) = ((((p_71 == (void*)0) | (p_72 , ((safe_rshift_func_int16_t_s_u((((**l_1472) = (((safe_lshift_func_uint16_t_u_s((**l_1472), 8)) > (safe_mul_func_uint16_t_u_u(((safe_add_func_int32_t_s_s(((((safe_mod_func_int8_t_s_s((0x97BCL >= (safe_mod_func_uint32_t_u_u((safe_mod_func_int64_t_s_s((**g_537), 0x8E0A63C833B5A7AFLL)), (*p_71)))), p_72)) < (**g_803)) , g_165[0][0]) , 0xEA0CFF37L), p_72)) && 4L), l_1398))) == (*g_538))) >= g_486), 5)) , l_1489))) , (**l_1472)) == p_72)), l_1398)));
                }
            }
        }
        (*p_71) = ((*g_1129) = 1L);
        if ((((((((((*l_1227) || (((0xDFL >= ((safe_rshift_func_uint16_t_u_s(((*l_1227) && (l_1397[0][2][0] < l_1428)), ((safe_mod_func_uint64_t_u_u(((safe_lshift_func_int8_t_s_s((p_72 = ((*l_1227) , ((safe_rshift_func_int16_t_s_u((-1L), 5)) , p_72))), 6)) != 0x5AL), l_1401)) && 0xC3E6EE0CL))) ^ g_18)) < (*****g_961)) , 0xD4B8E8923BC8CAA8LL)) , l_1498) == (void*)0) ^ (*l_1227)) & 0xD43FL) != l_1397[0][1][0]) || 4294967295UL) < (**g_1338)))
        { 
            int16_t *****l_1511 = (void*)0;
            int16_t ****l_1513[5] = {&l_1252,&l_1252,&l_1252,&l_1252,&l_1252};
            int16_t *****l_1512 = &l_1513[3];
            uint16_t *l_1514 = &g_486;
            int i;
            (*g_803) = (((safe_rshift_func_uint8_t_u_u(((~0x02B0838DL) >= ((safe_add_func_int64_t_s_s((safe_mod_func_uint64_t_u_u(0xE0B79B67C65762E0LL, (((&l_1240 != l_1506[2]) && ((*l_1514) = ((-3L) >= ((*g_961) != ((*l_1512) = ((safe_lshift_func_int8_t_s_s((safe_sub_func_int32_t_s_s(0xEE9DEA0DL, 2L)), (*l_1227))) , (void*)0)))))) & p_72))), (*l_1227))) , (*l_1227))), 1)) >= g_225[0][1]) , &l_1419);
        }
        else
        { 
            int16_t l_1527 = 0xA1A8L;
            int32_t l_1539[3];
            int32_t l_1540 = 0x3EB89299L;
            int32_t l_1541[7] = {8L,8L,8L,8L,8L,8L,8L};
            int32_t *l_1545 = &l_1541[5];
            int32_t *l_1546 = (void*)0;
            int32_t *l_1547 = &g_140[4][0][2];
            int32_t *l_1548 = &g_3;
            int32_t *l_1549 = &l_1273;
            int32_t *l_1550 = &l_1259;
            int32_t *l_1551 = (void*)0;
            int32_t *l_1552 = &l_1286[1];
            int32_t *l_1553[4][7][4] = {{{&g_275[0][2],(void*)0,&g_18,&g_275[1][0]},{&g_275[1][0],(void*)0,(void*)0,&g_275[1][0]},{(void*)0,&g_275[1][0],&g_275[0][2],&l_1286[2]},{(void*)0,&g_275[0][2],(void*)0,&g_18},{&g_275[1][0],&l_1286[2],&g_18,&g_18},{&g_275[0][2],&g_275[0][2],&g_275[1][0],&l_1286[2]},{&l_1286[2],&g_275[1][0],&g_275[1][0],&g_275[1][0]}},{{&g_275[0][2],(void*)0,&g_18,&g_275[1][0]},{&g_275[1][0],(void*)0,(void*)0,&g_275[1][0]},{(void*)0,&g_275[1][0],&g_275[0][2],&l_1286[2]},{(void*)0,&g_275[0][2],(void*)0,&g_18},{&g_275[1][0],&l_1286[2],&g_18,&g_18},{&g_275[0][2],&g_275[0][2],&g_275[1][0],&l_1286[2]},{&l_1286[2],&g_275[1][0],&g_275[1][0],&g_275[1][0]}},{{&g_275[0][2],(void*)0,&g_18,&g_275[1][0]},{&g_275[1][0],(void*)0,(void*)0,&g_275[1][0]},{(void*)0,&g_275[1][0],&g_275[0][2],&l_1286[2]},{(void*)0,&g_275[0][2],(void*)0,&g_18},{&g_275[1][0],&l_1286[2],&g_18,&g_18},{&l_1273,&l_1273,&g_275[0][2],&g_18},{&g_18,(void*)0,&g_275[0][2],(void*)0}},{{&l_1273,&l_1286[2],&g_275[1][0],&g_275[0][2]},{(void*)0,&l_1286[2],&l_1286[2],(void*)0},{&l_1286[2],(void*)0,&l_1273,&g_18},{&l_1286[2],&l_1273,&l_1286[2],&g_275[1][0]},{(void*)0,&g_18,&g_275[1][0],&g_275[1][0]},{&l_1273,&l_1273,&g_275[0][2],&g_18},{&g_18,(void*)0,&g_275[0][2],(void*)0}}};
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1539[i] = 0x8DBDEAA5L;
            for (g_3 = 0; (g_3 <= 6); g_3 = safe_add_func_int32_t_s_s(g_3, 8))
            { 
                return p_71;
            }
            for (g_486 = 0; (g_486 >= 15); g_486 = safe_add_func_int32_t_s_s(g_486, 2))
            { 
                int32_t *l_1532 = &g_140[3][3][0];
                int32_t *l_1533 = &g_41;
                int32_t *l_1534 = (void*)0;
                int32_t *l_1535 = &g_275[1][0];
                int32_t *l_1536 = &g_140[4][0][2];
                int32_t *l_1537 = &l_1419;
                int32_t *l_1538[5];
                uint32_t l_1542 = 0UL;
                int i;
                for (i = 0; i < 5; i++)
                    l_1538[i] = (void*)0;
                (*p_71) = (((p_72 == (((safe_mul_func_uint16_t_u_u(g_361, ((((****g_1218) = p_72) != (safe_div_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u((((safe_rshift_func_int8_t_s_s(p_72, 0)) < (l_1527 , ((((*l_1227) >= (safe_lshift_func_uint8_t_u_s((safe_div_func_uint32_t_u_u(p_72, 4L)), p_72))) || p_72) >= l_1527))) < l_1527), g_275[0][2])) , g_374), l_1397[0][1][0]))) <= 0L))) <= p_72) , 3L)) ^ 0x6981L) | p_72);
                ++l_1542;
            }
            --l_1557[4];
            for (l_1259 = 0; (l_1259 >= (-22)); l_1259 = safe_sub_func_uint32_t_u_u(l_1259, 1))
            { 
                int32_t l_1585 = (-1L);
                if (g_3)
                    goto lbl_1562;
                if ((safe_rshift_func_uint8_t_u_u((((((*l_1552) ^ ((safe_sub_func_uint64_t_u_u((0xE900L | ((p_72 == (safe_div_func_int64_t_s_s(((-1L) && (&g_16[2] != (void*)0)), ((*l_1227) , (*g_538))))) >= g_157[4])), p_72)) , (*l_1227))) , (*l_1227)) | 0x9B037B1BL) == (-1L)), 5)))
                { 
                    int64_t *l_1584 = &l_1223;
                    (*g_1129) = (safe_mul_func_uint8_t_u_u(((((((*l_1227) , 0xA2L) | (safe_sub_func_uint8_t_u_u(p_72, (safe_mod_func_int64_t_s_s(((*l_1584) &= ((safe_lshift_func_int8_t_s_s(((((*g_912) < ((*g_912) && (((l_1581 = g_1579) == l_1582) >= p_72))) & (*g_538)) | g_140[4][0][2]), p_72)) , 0x6D88A886ECCAF962LL)), p_72))))) & (*l_1227)) == (*l_1549)) != l_1585), (*g_912)));
                }
                else
                { 
                    (*g_1129) = (p_72 , ((((l_1273 |= ((*l_1227) | (((((**g_1220) = ((safe_lshift_func_int8_t_s_u((safe_mod_func_int64_t_s_s(0x3AEA794CE03AB053LL, (1L && (((safe_div_func_int64_t_s_s((safe_mod_func_uint8_t_u_u(((((((((safe_add_func_int16_t_s_s((p_72 , (l_1598 & ((p_72 | p_72) < p_72))), 0x2340L)) <= 0x2B36L) | 0x0EAB3520L) != l_1585) && (*l_1227)) , p_72) < (*l_1227)) <= p_72), (****g_1218))), 18446744073709551615UL)) & p_72) && p_72)))), p_72)) | g_157[0])) , (*g_912)) != (**g_1338)) > 0xFD8A21C209AE8AE9LL))) < (-1L)) ^ 4294967295UL) > p_72));
                }
                (*l_1545) = (safe_mod_func_uint8_t_u_u((((*g_1221) , ((**g_1338)--)) , ((*l_1227) &= (**g_1338))), (safe_mul_func_int8_t_s_s((0x3BEA49DBFFE12CDDLL == ((safe_add_func_uint8_t_u_u((&p_72 != l_1607[1][0]), (safe_mod_func_int32_t_s_s((((((((((safe_lshift_func_uint8_t_u_s(1UL, (safe_div_func_int64_t_s_s((g_140[4][0][2] , p_72), 1UL)))) , 0xFFA46A79L) , (*p_71)) , 1UL) , 0xF453C322L) , l_1555) , (void*)0) != (***g_1579)) > g_164), p_72)))) , (*g_538))), 1UL))));
            }
            (*l_1552) = ((*l_1548) , (*p_71));
        }
        if ((p_72 && (((safe_lshift_func_int8_t_s_u((((((safe_unary_minus_func_int64_t_s(((**g_537) = ((safe_rshift_func_int16_t_s_u((l_1619 > (((***g_951) || (((p_72 <= ((g_1621 = l_1620) == &g_1218)) , (safe_mul_func_uint8_t_u_u(((safe_add_func_int32_t_s_s((-1L), 0x4B9C663DL)) <= p_72), p_72))) , l_1397[0][1][0])) <= (*l_1227))), p_72)) > 0L)))) < l_1626) , l_1619) | (**g_1220)) != l_1627), 5)) && l_1555) <= 0UL)))
        { 
            int16_t *****l_1639 = &l_1583;
            int16_t * const l_1644 = (void*)0;
            int16_t * const *l_1643 = &l_1644;
            int16_t * const **l_1642 = &l_1643;
            int16_t * const ***l_1641 = &l_1642;
            int16_t * const ****l_1640 = &l_1641;
            int16_t *****l_1647 = (void*)0;
            int16_t ****l_1649 = &l_1252;
            int16_t *****l_1648 = &l_1649;
            int32_t *l_1650[3];
            int32_t l_1651 = (-1L);
            int32_t l_1652 = 5L;
            uint8_t **l_1653 = &g_912;
            uint16_t *l_1665[1];
            uint64_t *l_1666 = &g_330;
            int32_t l_1667 = 0x80249044L;
            int8_t **l_1668[1];
            uint32_t ****l_1706 = (void*)0;
            int i;
            for (i = 0; i < 3; i++)
                l_1650[i] = (void*)0;
            for (i = 0; i < 1; i++)
                l_1665[i] = &g_276;
            for (i = 0; i < 1; i++)
                l_1668[i] = &l_1607[1][1];
            for (g_330 = 0; (g_330 <= 0); g_330 += 1)
            { 
                uint16_t l_1628 = 1UL;
                (*p_71) = (l_1628 , 0x1EB2D3B7L);
                return p_71;
            }
            if (l_1200)
                goto lbl_1654;
lbl_1654:
            (*l_1227) = (((p_72 ^ (!(safe_lshift_func_uint8_t_u_u((0xA67F26E8L < (((safe_lshift_func_int8_t_s_s(((+(safe_mul_func_int8_t_s_s((safe_add_func_uint64_t_u_u((((((((*l_1639) = &l_1252) == ((*l_1640) = (void*)0)) == ((*p_71) != (((l_1651 ^= (((((safe_sub_func_uint8_t_u_u(((((*l_1648) = (void*)0) != (p_72 , &l_1506[2])) ^ p_72), (-9L))) , p_72) , p_72) || 0x3EC4L) ^ p_72)) , p_72) , p_72))) < l_1397[0][2][0]) <= 0x59B8896C4F3322E0LL) >= l_1419), p_72)), l_1652))) <= (-8L)), (*l_1227))) , (void*)0) != l_1653)), 5)))) < (**g_1338)) , 0xEDE993B1L);
            if ((((l_1213[0] = ((*g_1220) = ((((((l_1651 = (+(p_72 = ((*g_1221) = (l_1401 && (((l_1657 = l_1656) != ((l_1667 |= ((safe_div_func_int32_t_s_s((safe_div_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u(((l_1651 && (((~(((((*g_538) = (-1L)) , (l_1652 = ((((void*)0 == (*l_1643)) || (0x33DFL & p_72)) | (*l_1227)))) , (-9L)) <= p_72)) , &l_1200) != l_1666)) & l_1651), p_72)) < l_1619), 0xBDC6L)), g_115)) <= (-7L))) , l_1665[0])) || g_18)))))) && 18446744073709551615UL) >= l_1397[0][1][0]) , p_72) , p_72) , (*g_1220)))) != (void*)0) <= 0x0AL))
            { 
                int32_t *l_1682 = &l_1667;
                int8_t ***l_1696 = &l_1668[0];
                if ((safe_sub_func_uint64_t_u_u(18446744073709551608UL, (l_1651 , ((*g_538) = (safe_div_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u((safe_div_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_s((0xB4A5L & 0xB6CCL), ((g_1679 != (((p_72 , p_72) >= g_164) , &g_465[6][0][0])) <= 4294967295UL))) == 0L), l_1401)), 65535UL)) | p_72), l_1681[4][0][3])))))))
                { 
                    int32_t l_1695 = (-1L);
                    (*g_803) = l_1682;
                    l_1697[1][2] &= (safe_add_func_int16_t_s_s(((((****g_1580) = (((((*l_1227) = ((1UL || ((((*g_538) = ((*g_466) < p_72)) != (safe_rshift_func_int8_t_s_s(((safe_rshift_func_int8_t_s_u(((safe_sub_func_uint32_t_u_u(((safe_mod_func_uint32_t_u_u(g_237, l_1695)) | (l_1696 == ((*l_1682) , (void*)0))), (**g_803))) , p_72), 5)) < (-1L)), p_72))) <= l_1619)) | 0xE3L)) && (*g_1129)) >= l_1695) , (*l_1227))) > 0xB3A8L) || l_1397[0][1][0]), l_1695));
                    (**g_803) = ((*l_1227) = (safe_mul_func_int8_t_s_s((((safe_mod_func_int8_t_s_s((65535UL < (++g_276)), (safe_rshift_func_uint8_t_u_s((*g_912), l_1695)))) > ((void*)0 == l_1706)) > p_72), ((*g_1221) = (+p_72)))));
                }
                else
                { 
                    return p_71;
                }
                for (l_1273 = 0; l_1273 < 2; l_1273 += 1)
                {
                    for (l_1619 = 0; l_1619 < 3; l_1619 += 1)
                    {
                        l_1697[l_1273][l_1619] = 0L;
                    }
                }
                return p_71;
            }
            else
            { 
                int32_t *l_1724 = &l_1286[0];
                for (l_1200 = 6; (l_1200 > 54); l_1200++)
                { 
                    uint64_t l_1716 = 8UL;
                    int32_t *l_1717 = &l_1286[1];
                    (*l_1717) &= ((*p_71) |= (safe_div_func_uint8_t_u_u((((*l_1227) < ((safe_rshift_func_uint16_t_u_s(0xF13AL, ((l_1397[0][1][0] , p_72) , (safe_add_func_uint64_t_u_u(18446744073709551615UL, (((void*)0 != (**g_1218)) > (*g_538))))))) , p_72)) , l_1716), 0xB4L)));
                    if ((*p_71))
                        continue;
                    if ((*p_71))
                        continue;
                }
                l_1227 = l_1724;
            }
        }
        else
        { 
            int32_t ****l_1734 = (void*)0;
            int32_t ***l_1736 = (void*)0;
            int32_t ****l_1735 = &l_1736;
            int32_t ****l_1738 = (void*)0;
            int32_t ****l_1739 = &l_1737;
            uint16_t **l_1766 = &l_1656;
            int32_t l_1790 = 0x88A0A9ADL;
            if (g_276)
                goto lbl_1562;
            if (((safe_sub_func_int8_t_s_s((((((safe_sub_func_uint32_t_u_u((!(safe_unary_minus_func_uint8_t_u((p_72 , (((!((**g_1680) = 0UL)) && ((*p_71) |= ((safe_div_func_int32_t_s_s(0xC6637033L, (((((*l_1735) = (void*)0) != ((*l_1739) = l_1737)) & (*l_1227)) && ((safe_sub_func_uint32_t_u_u(4294967288UL, g_270[3])) < l_1554)))) || 0x82L))) || 0x4782C41DL))))), l_1626)) , p_72) & (*l_1227)) , (*g_1221)) <= (-10L)), p_72)) ^ l_1554))
            { 
                return p_71;
            }
            else
            { 
                const int8_t l_1764[1][7] = {{(-8L),(-7L),(-7L),(-8L),(-7L),(-7L),(-8L)}};
                uint64_t *l_1778 = &g_330;
                int32_t *l_1779[2];
                int32_t l_1791 = 0x1AF27D6DL;
                int i, j;
                for (i = 0; i < 2; i++)
                    l_1779[i] = &g_18;
                for (g_476 = (-29); (g_476 > 17); g_476 = safe_add_func_int8_t_s_s(g_476, 1))
                { 
                    uint32_t *l_1752 = &l_1557[4];
                    uint32_t *l_1755 = &g_539;
                    int32_t l_1758 = 0x0A8B562CL;
                    int32_t * const *l_1771 = (void*)0;
                    int32_t * const **l_1770[5];
                    int32_t * const ***l_1769[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1770[i] = &l_1771;
                    for (i = 0; i < 5; i++)
                        l_1769[i] = &l_1770[2];
                    (*p_71) ^= ((((((((*g_1221) || ((((safe_lshift_func_uint16_t_u_s((safe_add_func_int16_t_s_s(0xF05AL, ((((g_1765 = ((safe_lshift_func_int16_t_s_u((safe_lshift_func_int8_t_s_u((*g_1221), 2)), (((*l_1755) = ((*l_1752)--)) != ((safe_rshift_func_uint8_t_u_u((l_1758 == ((!(safe_sub_func_uint8_t_u_u(((l_1419 >= ((safe_rshift_func_int8_t_s_s((p_72 = l_1681[3][0][0]), 3)) ^ g_275[0][2])) , l_1764[0][6]), l_1681[4][0][3]))) == 0xF29C3A04E68262D9LL)), (**g_1338))) && l_1758)))) == l_1758)) | (*g_1129)) > (*l_1227)) != 18446744073709551615UL))), l_1681[2][0][0])) , 0x35L) , (**g_1338)) < l_1758)) != (*g_1129)) , l_1766) == g_1767) , l_1758) , l_1769[1]) == (void*)0);
                }
                p_71 = ((***l_1739) = l_1779[1]);
                (*g_1129) = ((*g_617) , (safe_mul_func_uint16_t_u_u(((((***g_1679) = 0x31982F319A2DDA31LL) , 0x6BL) ^ (!(safe_unary_minus_func_uint8_t_u(((g_1784 <= (0xEFFAL || 0xC24DL)) != ((((safe_add_func_uint16_t_u_u(1UL, 0xD696L)) == p_72) > p_72) || (*p_71))))))), (***g_951))));
                for (g_330 = 0; (g_330 <= 0); g_330 += 1)
                { 
                    uint32_t l_1787 = 0xA873CC4DL;
                    if ((*g_291))
                        break;
                    if ((*g_291))
                        break;
                    ++l_1787;
                    if ((**g_803))
                        break;
                }
                l_1792--;
            }
        }
    }
    ++l_1803;
    return p_71;
}



static const uint32_t  func_74(int32_t * p_75, const int32_t * p_76, uint8_t  p_77, uint8_t  p_78, int32_t * p_79)
{ 
    uint32_t l_807 = 4UL;
    uint16_t *l_819[5];
    int32_t l_820[4][1] = {{0xE3830850L},{0x566D3DC5L},{0xE3830850L},{0x566D3DC5L}};
    int16_t ** const *l_824 = &g_310;
    int16_t ** const ** const l_823[4][7] = {{(void*)0,&l_824,&l_824,&l_824,(void*)0,&l_824,(void*)0},{&l_824,&l_824,&l_824,&l_824,&l_824,&l_824,&l_824},{&l_824,&l_824,&l_824,&l_824,(void*)0,&l_824,&l_824},{&l_824,&l_824,&l_824,&l_824,&l_824,&l_824,&l_824}};
    const uint32_t *l_832 = &g_164;
    const uint32_t **l_831 = &l_832;
    int64_t ***l_833 = &g_537;
    int64_t **l_834[6];
    int8_t l_835 = (-7L);
    const int8_t **l_851[6][6][1] = {{{(void*)0},{&g_363},{&g_363},{&g_363},{(void*)0},{&g_363}},{{&g_363},{&g_363},{(void*)0},{&g_363},{&g_363},{&g_363}},{{(void*)0},{&g_363},{&g_363},{&g_363},{(void*)0},{&g_363}},{{&g_363},{&g_363},{(void*)0},{&g_363},{&g_363},{&g_363}},{{(void*)0},{&g_363},{&g_363},{&g_363},{(void*)0},{&g_363}},{{&g_363},{&g_363},{(void*)0},{&g_363},{&g_363},{&g_363}}};
    const int8_t ***l_850 = &l_851[1][5][0];
    int32_t l_879 = (-1L);
    uint32_t l_943[5][5] = {{0xA39F8AB8L,4294967292UL,0xA39F8AB8L,0UL,0x91EF9160L},{6UL,4294967288UL,0x91EF9160L,4294967288UL,6UL},{0xA39F8AB8L,4294967288UL,4294967292UL,6UL,4294967292UL},{4294967292UL,4294967292UL,0x91EF9160L,6UL,4294967295UL},{4294967288UL,0xA39F8AB8L,0xA39F8AB8L,4294967288UL,4294967292UL}};
    uint32_t l_1000 = 4294967289UL;
    uint32_t l_1048 = 0UL;
    uint32_t l_1062[4];
    uint8_t l_1076 = 247UL;
    uint64_t *l_1086 = &g_115;
    uint64_t ***l_1133 = (void*)0;
    uint64_t l_1163 = 0x3C4199AEBC53EA73LL;
    int32_t l_1183 = 1L;
    int64_t l_1184[4][5][2] = {{{1L,0L},{0L,0L},{1L,0L},{0xF568AC1A321431AFLL,(-1L)},{(-3L),1L}},{{0xF1A192CE7AB5C23CLL,(-3L)},{0xFD025B4D801D4A98LL,0x76EDE24CA941BB04LL},{0xFD025B4D801D4A98LL,(-3L)},{0xF1A192CE7AB5C23CLL,1L},{(-3L),(-1L)}},{{0xF568AC1A321431AFLL,0L},{1L,0L},{0L,0L},{1L,0L},{0xF568AC1A321431AFLL,(-1L)}},{{(-3L),1L},{0xF1A192CE7AB5C23CLL,(-3L)},{0xFD025B4D801D4A98LL,0x76EDE24CA941BB04LL},{0xFD025B4D801D4A98LL,(-3L)},{0xF1A192CE7AB5C23CLL,1L}}};
    int64_t l_1185[7][6][2] = {{{0x8D0F82865B081871LL,0xE924E0772CE095D4LL},{0xF08BD21D3B4DA226LL,(-7L)},{4L,0x63648E1CFC5A2790LL},{0x63648E1CFC5A2790LL,0x1F6F98CC28E6EC91LL},{0xA918308AB4744DA2LL,(-1L)},{(-7L),0x971A9D59D1AF3F5BLL}},{{1L,0xF08BD21D3B4DA226LL},{0xA918308AB4744DA2LL,4L},{0x16C5962AF2514057LL,0x1F6F98CC28E6EC91LL},{0L,0x1608E0FCE2DE26A0LL},{1L,(-2L)},{5L,0xA918308AB4744DA2LL}},{{0xE924E0772CE095D4LL,1L},{(-10L),0x1457BC140AF235BELL},{0x13FC4E20A42D3748LL,0L},{0x6B14443DB98EA1B6LL,1L},{1L,1L},{0x6B14443DB98EA1B6LL,0L}},{{0x13FC4E20A42D3748LL,0x1457BC140AF235BELL},{(-10L),1L},{0xE924E0772CE095D4LL,0xA918308AB4744DA2LL},{5L,(-2L)},{1L,0x1608E0FCE2DE26A0LL},{0L,0x1F6F98CC28E6EC91LL}},{{0x16C5962AF2514057LL,4L},{0xA918308AB4744DA2LL,0x4D58149BD4CDC575LL},{0L,(-7L)},{(-1L),0x8D0F82865B081871LL},{1L,0x63648E1CFC5A2790LL},{(-7L),(-7L)}},{{1L,0L},{0x4D58149BD4CDC575LL,(-10L)},{0x971A9D59D1AF3F5BLL,1L},{0x1457BC140AF235BELL,0x971A9D59D1AF3F5BLL},{0x1F0132ABA68913B4LL,1L},{0x1F0132ABA68913B4LL,0x971A9D59D1AF3F5BLL}},{{0x1457BC140AF235BELL,1L},{0x971A9D59D1AF3F5BLL,(-10L)},{0x4D58149BD4CDC575LL,0L},{1L,(-7L)},{(-7L),0x63648E1CFC5A2790LL},{1L,0x8D0F82865B081871LL}}};
    uint32_t l_1186[1];
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_819[i] = &g_276;
    for (i = 0; i < 6; i++)
        l_834[i] = (void*)0;
    for (i = 0; i < 4; i++)
        l_1062[i] = 0xF442D839L;
    for (i = 0; i < 1; i++)
        l_1186[i] = 18446744073709551607UL;
    g_291 = func_80(l_807, l_807, ((safe_div_func_int32_t_s_s(((*p_79) = (safe_rshift_func_int8_t_s_s((((~(safe_div_func_int32_t_s_s((*g_291), ((safe_rshift_func_uint16_t_u_s((((safe_lshift_func_uint16_t_u_s((l_820[0][0] = 0UL), (safe_mul_func_int8_t_s_s(l_807, ((l_823[2][6] == ((**g_537) , (void*)0)) || p_77))))) == g_276) <= p_77), 0)) || g_275[0][2])))) < l_807) <= g_276), l_807))), 0x281AD8DAL)) == l_807), p_75, p_77);
    for (g_794 = (-22); (g_794 == 2); ++g_794)
    { 
        (*g_803) = (*g_803);
    }
    if ((safe_rshift_func_int8_t_s_u(((p_78 , l_807) & ((void*)0 != l_831)), (((((((*l_833) = &g_538) != l_834[5]) == l_807) & g_140[4][0][2]) > p_78) >= 0x5A2948E1L))))
    { 
        uint64_t l_840 = 9UL;
        uint32_t *l_845 = &g_539;
        int8_t *l_849 = &g_374;
        int8_t ** const l_848 = &l_849;
        int8_t ** const *l_847[7][5][1] = {{{(void*)0},{&l_848},{&l_848},{&l_848},{&l_848}},{{&l_848},{(void*)0},{&l_848},{&l_848},{(void*)0}},{{&l_848},{(void*)0},{&l_848},{&l_848},{(void*)0}},{{&l_848},{&l_848},{&l_848},{&l_848},{&l_848}},{{(void*)0},{&l_848},{&l_848},{(void*)0},{&l_848}},{{(void*)0},{&l_848},{&l_848},{(void*)0},{&l_848}},{{&l_848},{&l_848},{&l_848},{&l_848},{(void*)0}}};
        int32_t l_880 = (-5L);
        int32_t l_881 = 0xF7C477DFL;
        int16_t l_889 = 3L;
        int32_t l_890 = 0L;
        int32_t l_891 = 0x3A91C560L;
        int32_t l_892 = 0x6329DDFCL;
        int32_t l_893[1];
        int16_t ***l_949 = &g_310;
        int16_t ** const * const *l_960 = &g_951;
        int16_t ** const * const **l_959 = &l_960;
        uint32_t ***l_973 = &g_616;
        int8_t l_999 = 4L;
        const int64_t l_1044 = 0x31E0F46C60940992LL;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_893[i] = 1L;
        (*p_79) = ((((0x3D04CD18L < (0xCF13D823218E8B90LL && l_835)) && ((**g_803) & (((safe_div_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(l_840, (safe_sub_func_uint32_t_u_u(((*l_845) = (safe_rshift_func_uint8_t_u_s(0x18L, 3))), ((((p_77 & 0x5C6AF15C7B3993E4LL) & g_846[5][1]) & 0x2616A31A75BA524BLL) < l_840))))), p_78)) , l_847[1][3][0]) == l_850))) >= p_78) == p_77);
        if (((**g_803) = (safe_mul_func_int8_t_s_s(((~(l_820[1][0] = p_77)) || (l_881 = ((((safe_rshift_func_uint16_t_u_u((((safe_rshift_func_uint16_t_u_s(((safe_sub_func_int64_t_s_s(l_820[0][0], (((**g_616) = (((((safe_rshift_func_uint16_t_u_s((((safe_div_func_int32_t_s_s((g_302 != g_539), (safe_add_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s(((p_78 < (l_820[0][0] && (safe_lshift_func_int8_t_s_u(((safe_div_func_int8_t_s_s((l_880 = (l_879 &= (safe_div_func_int8_t_s_s((safe_lshift_func_int16_t_s_s(l_840, l_835)), g_16[2])))), 0x54L)) <= p_78), 1)))) <= g_476), p_77)), (-9L))))) & 1L) , l_880), l_840)) & l_820[2][0]) || 0x6E7799FBL) | p_77) < 255UL)) , 0x57C873B76E31C2BBLL))) | 0x2AL), 0)) ^ 65535UL) && l_840), 15)) < (-1L)) == 0UL) > 0x0A2B3B03L))), l_840))))
        { 
            int32_t *l_882 = &l_879;
            int32_t *l_883 = (void*)0;
            int32_t *l_884 = (void*)0;
            int32_t *l_885 = &g_18;
            int32_t *l_886 = &g_3;
            int32_t *l_887 = &l_820[0][0];
            int32_t *l_888[5][3][6] = {{{(void*)0,&l_820[0][0],&g_140[0][3][1],&g_275[0][2],&l_820[0][0],&g_140[2][2][0]},{(void*)0,&g_140[4][3][0],&g_18,(void*)0,&g_41,&g_140[2][2][0]},{&g_140[1][0][1],&l_820[0][0],&g_140[0][3][1],&g_18,&g_275[0][1],&g_18}},{{(void*)0,&l_880,(void*)0,&l_820[1][0],&g_275[0][1],(void*)0},{&g_140[0][3][1],&l_820[0][0],&g_140[1][0][1],(void*)0,&g_41,&g_140[1][0][1]},{&g_18,&g_140[4][3][0],(void*)0,(void*)0,&l_820[0][0],&l_820[1][0]}},{{&g_140[0][3][1],&l_820[0][0],(void*)0,&l_820[1][0],&l_880,(void*)0},{(void*)0,&g_41,(void*)0,&g_18,&g_140[4][3][0],&l_820[1][0]},{&g_140[1][0][1],&l_879,(void*)0,(void*)0,&l_879,&g_140[1][0][1]}},{{(void*)0,&l_879,&g_140[1][0][1],&g_275[0][2],&g_140[4][3][0],(void*)0},{(void*)0,&g_41,(void*)0,&g_140[0][3][1],&l_880,&g_18},{(void*)0,&l_820[0][0],&g_140[0][3][1],&g_275[0][2],&l_820[0][0],&g_140[2][2][0]}},{{(void*)0,&g_140[4][3][0],&g_18,(void*)0,&g_41,&g_140[2][2][0]},{&g_140[1][0][1],&l_820[0][0],&g_140[0][3][1],&g_18,&g_275[0][1],&g_18},{(void*)0,&l_880,&g_18,&g_41,&g_140[2][2][0],&l_820[0][0]}}};
            uint8_t l_894[7][4] = {{255UL,0xA4L,249UL,0xF3L},{0UL,255UL,255UL,0UL},{0UL,1UL,249UL,0xA5L},{255UL,0UL,255UL,0x2FL},{0xF3L,0x15L,0xF3L,0x2FL},{255UL,0UL,255UL,0xA5L},{249UL,1UL,0UL,0UL}};
            uint8_t *l_908 = &g_846[5][1];
            uint8_t **l_907 = &l_908;
            uint8_t **l_909 = (void*)0;
            uint8_t *l_911 = (void*)0;
            uint8_t **l_910[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            int i, j, k;
            --l_894[2][3];
            for (l_891 = 13; (l_891 != 4); l_891 = safe_sub_func_int64_t_s_s(l_891, 9))
            { 
                int64_t l_899 = 9L;
                int32_t l_900[1];
                int8_t l_901 = (-1L);
                uint32_t l_902 = 18446744073709551606UL;
                int i;
                for (i = 0; i < 1; i++)
                    l_900[i] = 0x9417BEF2L;
                (*g_803) = (void*)0;
                l_902--;
            }
            (*l_887) = (l_820[1][0] == (safe_add_func_uint16_t_u_u(((l_891 , (g_912 = ((*l_907) = &g_846[5][1]))) == &g_225[0][2]), ((p_78 &= 255UL) != (l_807 <= ((l_893[0] = (p_77 , 0x45F5L)) < l_889))))));
        }
        else
        { 
            int64_t l_930 = 7L;
            int32_t l_931 = 1L;
            int32_t l_942[6] = {0x0C654A05L,0x0C654A05L,0x0C654A05L,0x0C654A05L,0x0C654A05L,0x0C654A05L};
            uint32_t * const *l_972[3];
            uint32_t * const **l_971[3][2][1];
            int32_t *l_994 = &l_890;
            int32_t *l_995 = &l_891;
            int32_t *l_996 = &g_275[0][1];
            int32_t *l_997 = &l_931;
            int32_t *l_998[6][2][6] = {{{&l_893[0],&g_18,&l_891,&g_140[3][0][2],&l_890,&g_41},{&l_931,&l_893[0],&g_18,&g_18,&l_891,&g_41}},{{&l_890,(void*)0,&l_931,&l_931,&g_18,&g_18},{&l_880,&g_3,&g_3,&l_880,&g_41,&l_891}},{{&g_3,(void*)0,&g_275[0][2],&g_275[0][1],&g_41,&l_890},{&g_18,&l_893[0],&l_931,&l_891,&g_41,&g_275[0][2]}},{{&g_275[0][2],(void*)0,&l_931,&l_893[0],&g_41,&g_18},{(void*)0,&g_3,&l_880,&l_893[0],&g_18,&l_893[0]}},{{(void*)0,(void*)0,(void*)0,(void*)0,&l_891,&l_879},{(void*)0,&l_893[0],&g_18,&g_3,&l_890,&l_880}},{{&l_879,&g_18,&l_931,&g_3,&g_275[0][2],(void*)0},{(void*)0,&g_140[3][0][2],&l_893[0],(void*)0,&g_18,&l_931}}};
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_972[i] = (void*)0;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_971[i][j][k] = &l_972[1];
                }
            }
        }
        (*g_803) = &l_890;
        for (p_78 = 0; (p_78 == 45); p_78 = safe_add_func_int64_t_s_s(p_78, 1))
        { 
            int32_t *l_1011 = &l_893[0];
            int32_t l_1012 = 2L;
            int32_t *l_1013 = &g_140[4][0][2];
            int32_t *l_1014 = (void*)0;
            int32_t *l_1015 = &g_275[0][2];
            int32_t *l_1016 = &l_820[0][0];
            int32_t *l_1017[4] = {&l_891,&l_891,&l_891,&l_891};
            uint32_t l_1018 = 1UL;
            int i;
            ++l_1018;
        }
        for (g_41 = 0; (g_41 < 22); g_41 = safe_add_func_int16_t_s_s(g_41, 5))
        { 
            uint32_t l_1043 = 0xE4BE0FECL;
            const uint64_t *l_1055 = &g_476;
            const uint64_t **l_1054 = &l_1055;
            int8_t **l_1113 = &l_849;
            int8_t *** const l_1112[6][3][4] = {{{(void*)0,&l_1113,&l_1113,&l_1113},{&l_1113,&l_1113,(void*)0,(void*)0},{&l_1113,(void*)0,&l_1113,&l_1113}},{{(void*)0,(void*)0,&l_1113,(void*)0},{&l_1113,(void*)0,&l_1113,(void*)0},{(void*)0,&l_1113,&l_1113,&l_1113}},{{&l_1113,&l_1113,&l_1113,&l_1113},{(void*)0,(void*)0,&l_1113,&l_1113},{&l_1113,&l_1113,(void*)0,&l_1113}},{{&l_1113,&l_1113,&l_1113,&l_1113},{(void*)0,&l_1113,&l_1113,&l_1113},{&l_1113,(void*)0,(void*)0,&l_1113}},{{(void*)0,&l_1113,(void*)0,&l_1113},{&l_1113,&l_1113,&l_1113,(void*)0},{&l_1113,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,&l_1113},{&l_1113,(void*)0,&l_1113,(void*)0},{(void*)0,&l_1113,&l_1113,(void*)0}}};
            int32_t l_1122[7][2] = {{0x6DDA2701L,0x80ED5B8CL},{(-5L),0x80ED5B8CL},{0x6DDA2701L,(-5L)},{(-1L),(-1L)},{(-1L),(-5L)},{0x6DDA2701L,0x80ED5B8CL},{(-5L),0x80ED5B8CL}};
            int32_t *l_1127 = &l_880;
            int32_t **l_1128[3];
            const uint8_t l_1130[5] = {0UL,0UL,0UL,0UL,0UL};
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1128[i] = (void*)0;
        }
    }
    else
    { 
        int64_t l_1149 = 0x3147105C66F1C3EALL;
        int8_t l_1150 = 0x1AL;
        uint8_t **l_1155 = &g_912;
        int16_t * const *l_1158[6][3] = {{&g_306[4],&g_306[4],&g_953},{&g_953,&g_953,&g_953},{&g_953,&g_953,&g_953},{&g_306[4],&g_306[4],&g_953},{&g_953,&g_953,&g_953},{&g_953,&g_953,&g_953}};
        int16_t * const **l_1157[6][5] = {{&l_1158[3][0],&l_1158[3][0],&l_1158[3][0],&l_1158[3][0],&l_1158[3][0]},{(void*)0,&l_1158[2][0],(void*)0,&l_1158[3][0],&l_1158[3][0]},{&l_1158[3][1],&l_1158[3][0],&l_1158[3][0],&l_1158[3][0],(void*)0},{&l_1158[3][0],&l_1158[3][0],&l_1158[3][0],&l_1158[3][0],&l_1158[3][0]},{&l_1158[3][0],&l_1158[5][1],&l_1158[3][0],(void*)0,&l_1158[4][2]},{&l_1158[2][0],&l_1158[5][1],(void*)0,&l_1158[3][0],&l_1158[3][0]}};
        uint32_t *l_1162 = &l_1000;
        int32_t l_1179 = 0x779EC9D6L;
        int32_t *l_1180 = &g_140[2][3][0];
        int32_t *l_1181 = &l_820[1][0];
        int32_t *l_1182[4][5] = {{&l_820[0][0],&g_275[1][1],&l_820[0][0],&g_275[1][1],&l_820[0][0]},{&l_1179,&l_1179,&l_1179,&l_1179,&l_1179},{&l_820[0][0],&g_275[1][1],&l_820[0][0],&g_275[1][1],&l_820[0][0]},{&l_1179,&l_1179,&l_1179,&l_1179,&l_1179}};
        int i, j;
        (**g_803) = ((**g_537) && p_78);
        (*g_1129) = (safe_lshift_func_uint8_t_u_s((((l_1048 , 0xE5F0830CL) & (((l_1133 != (void*)0) < ((safe_lshift_func_int8_t_s_u(((safe_div_func_int32_t_s_s(((((safe_div_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(((((void*)0 == &g_465[6][0][2]) & (safe_lshift_func_uint8_t_u_u(((*g_912) = (safe_div_func_int16_t_s_s(((((!(**g_803)) && 0xE517L) ^ l_943[1][3]) <= 0xBCFBBE99L), l_1048))), l_1149))) , l_1150), 0UL)), 1L)) >= 0x081FF045L) > 0UL) <= (**g_537)), l_1149)) <= (-9L)), 2)) >= 0xE8L)) >= l_1150)) < l_1150), 3));
        for (g_115 = 0; (g_115 >= 3); g_115 = safe_add_func_uint32_t_u_u(g_115, 8))
        { 
            int16_t * const ***l_1159 = &l_1157[2][4];
            int16_t ***l_1161[2];
            int16_t ****l_1160 = &l_1161[0];
            int32_t l_1178 = 0xCE62A8B0L;
            int i;
            for (i = 0; i < 2; i++)
                l_1161[i] = &g_310;
            (*g_803) = (void*)0;
            (*g_1129) = ((((safe_mul_func_int8_t_s_s(((l_1155 = &g_912) != &g_912), ((*g_912) = ((((~(((*l_1159) = l_1157[2][2]) == ((*l_1160) = &g_310))) <= (&g_539 != l_1162)) < (((void*)0 == &g_617) | 0x0AL)) , 0x8FL)))) , 0x81A8L) < g_120[0]) ^ l_1163);
            for (g_237 = (-13); (g_237 > 34); ++g_237)
            { 
                for (g_330 = 1; (g_330 <= 4); g_330 += 1)
                { 
                    int32_t **l_1166 = &g_1129;
                    int i;
                    (*l_1166) = ((*g_803) = p_79);
                    return g_157[g_330];
                }
            }
            (*p_75) &= ((safe_lshift_func_uint8_t_u_s(((~(((l_820[0][0] && 18446744073709551615UL) , (((safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s(0L, ((!(~(0xD9L == (*g_912)))) || (safe_add_func_int64_t_s_s(l_1178, (((0x14L || l_1178) && (*g_1129)) > (-3L))))))), 65535UL)) >= p_77) , (**g_537))) > (*g_466))) & p_78), 6)) , l_1150);
        }
        l_1186[0]--;
    }
    return p_77;
}



static int32_t * func_80(int32_t  p_81, uint8_t  p_82, int32_t  p_83, const int32_t * p_84, const int32_t  p_85)
{ 
    int32_t *l_98 = &g_18;
    int32_t *l_99 = &g_18;
    uint64_t * const *l_777 = &g_466;
    int32_t *l_785 = &g_16[2];
    int32_t l_788 = 0x92D4EC96L;
    int32_t *l_789 = (void*)0;
    int32_t l_790 = (-8L);
    int32_t *l_791 = &g_140[2][1][3];
    int32_t *l_792[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    int32_t l_793 = 1L;
    uint64_t l_795 = 0xA436652ED03CAB9ALL;
    const int32_t *l_799 = (void*)0;
    const int32_t **l_798 = &l_799;
    int32_t **l_802 = &l_98;
    uint16_t *l_804 = &g_157[0];
    int32_t *l_805 = &g_140[4][0][2];
    int i;
    if (((safe_lshift_func_int8_t_s_u(0L, (safe_sub_func_uint8_t_u_u(func_91(g_16[2], ((g_16[4] < (safe_sub_func_uint16_t_u_u((l_98 != l_99), ((void*)0 == p_84)))) , (-2L)), g_41, &g_3), 0xD4L)))) && 0xF3ADL))
    { 
        (*l_98) &= (*g_291);
    }
    else
    { 
        uint64_t * const *l_778 = (void*)0;
        int16_t *l_779 = &g_138;
        int32_t l_784[3][3] = {{0x529E14B0L,0x529E14B0L,0x529E14B0L},{0x953DB8C8L,0x953DB8C8L,0x953DB8C8L},{0x529E14B0L,0x529E14B0L,0x529E14B0L}};
        int32_t l_786 = 0x3081A1F4L;
        int32_t *l_787 = &g_275[0][2];
        int i, j;
        (*l_787) &= ((((safe_rshift_func_uint16_t_u_s((safe_mul_func_int16_t_s_s((l_786 &= (((((*l_99) < ((~((((safe_div_func_uint16_t_u_u(g_165[0][0], (safe_lshift_func_uint16_t_u_u(0x4CD9L, 6)))) , (*p_84)) & (safe_div_func_int32_t_s_s(((safe_mod_func_int32_t_s_s((((((((safe_unary_minus_func_uint8_t_u((safe_lshift_func_int16_t_s_s(((safe_unary_minus_func_int8_t_s((((((*l_779) = ((l_778 = l_777) == l_777)) != ((((safe_mod_func_uint8_t_u_u((((safe_lshift_func_uint16_t_u_s(p_81, 6)) == 0x854B28F7L) >= p_83), 0x91L)) < l_784[1][1]) != p_81) | l_784[1][1])) , &g_261) != l_785))) , p_81), 14)))) >= 0xF0L) , (**g_537)) || l_784[1][1]) < (-1L)) & 252UL) , (*g_291)), l_784[1][0])) < 0x658D188DL), (*g_291)))) == 0x49D17FA3F4ACD91ALL)) >= l_784[1][1])) , l_778) == (void*)0) < 0x4C2AC284D03D44DFLL)), 0xD054L)), l_784[1][1])) || l_784[2][2]) && p_81) < 2UL);
    }
    (*l_99) = 1L;
    l_795++;
    (*l_798) = p_84;
    (*l_798) = (((((0x04EAC210L & (*l_799)) < (((safe_mul_func_int16_t_s_s(((l_802 = &l_791) != (g_803 = &g_291)), (((*l_98) <= ((*l_804) |= p_85)) && (p_85 , g_157[4])))) >= (*l_791)) , (*p_84))) <= p_82) >= 5UL) , (*g_803));
    return l_805;
}



static uint8_t  func_91(int8_t  p_92, int64_t  p_93, int8_t  p_94, int32_t * p_95)
{ 
    const int16_t l_102 = (-1L);
    uint64_t *l_113 = (void*)0;
    uint64_t *l_114 = &g_115;
    uint32_t *l_119 = &g_120[3];
    int32_t l_190 = 0xAD043346L;
    int32_t l_191 = 0x51678A96L;
    int32_t l_192 = 1L;
    uint32_t l_195 = 7UL;
    int16_t *l_199 = &g_138;
    int16_t **l_198 = &l_199;
    int32_t l_249 = 3L;
    int32_t *l_264[6] = {&g_140[4][0][3],&g_140[4][0][3],&g_140[4][0][3],&g_140[4][0][3],&g_140[4][0][3],&g_140[4][0][3]};
    int32_t **l_263[6] = {&l_264[4],&l_264[5],&l_264[5],&l_264[4],&l_264[5],&l_264[5]};
    int64_t l_300[4][2][3] = {{{0x28D29272B44A55E2LL,0xB5AB522A35C0D0A1LL,(-1L)},{0L,(-1L),0x44EF4676D5B9C4E9LL}},{{0x28D29272B44A55E2LL,0x28D29272B44A55E2LL,0x44EF4676D5B9C4E9LL},{(-1L),0L,(-1L)}},{{0xB5AB522A35C0D0A1LL,0x28D29272B44A55E2LL,0xB5AB522A35C0D0A1LL},{0xB5AB522A35C0D0A1LL,(-1L),0x28D29272B44A55E2LL}},{{(-1L),0xB5AB522A35C0D0A1LL,0xB5AB522A35C0D0A1LL},{0x28D29272B44A55E2LL,0xB5AB522A35C0D0A1LL,(-1L)}}};
    int64_t *l_430 = (void*)0;
    int64_t **l_429 = &l_430;
    int8_t l_443[2][6][2] = {{{4L,4L},{4L,4L},{4L,4L},{4L,4L},{4L,4L},{4L,4L}},{{4L,4L},{4L,4L},{4L,4L},{4L,4L},{4L,4L},{4L,4L}}};
    int16_t l_448 = 1L;
    int16_t l_471[5] = {0xC718L,0xC718L,0xC718L,0xC718L,0xC718L};
    int64_t l_475[2];
    int64_t l_547 = 0x927F7A04CEC2F5A4LL;
    uint32_t l_667 = 0x20B3BE1CL;
    const int16_t *l_690 = (void*)0;
    const int16_t **l_689 = &l_690;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_475[i] = 0xF133A5651FBD0AD1LL;
    for (g_41 = 0; (g_41 >= 28); ++g_41)
    { 
        p_95 = p_95;
        if (l_102)
            continue;
    }
    (*p_95) &= (g_41 ^ (safe_lshift_func_int16_t_s_u((safe_rshift_func_uint8_t_u_s((safe_sub_func_uint16_t_u_u(0x752CL, (l_102 , l_102))), 6)), 11)));
    (*p_95) = ((safe_sub_func_int64_t_s_s((safe_add_func_int32_t_s_s((l_102 >= ((*l_114)--)), g_16[4])), (((p_95 == p_95) >= ((p_95 == &g_18) ^ ((safe_unary_minus_func_uint32_t_u((((*l_119) = g_41) , l_102))) || l_102))) <= g_18))) == l_102);
    return p_92;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_13, "g_13", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_16[i], "g_16[i]", print_hash_value);

    }
    transparent_crc(g_17, "g_17", print_hash_value);
    transparent_crc(g_18, "g_18", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_19[i][j], "g_19[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_120[i], "g_120[i]", print_hash_value);

    }
    transparent_crc(g_138, "g_138", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_140[i][j][k], "g_140[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_157[i], "g_157[i]", print_hash_value);

    }
    transparent_crc(g_164, "g_164", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_165[i][j], "g_165[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_225[i][j], "g_225[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_237, "g_237", print_hash_value);
    transparent_crc(g_261, "g_261", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_270[i], "g_270[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_275[i][j], "g_275[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_276, "g_276", print_hash_value);
    transparent_crc(g_286, "g_286", print_hash_value);
    transparent_crc(g_302, "g_302", print_hash_value);
    transparent_crc(g_330, "g_330", print_hash_value);
    transparent_crc(g_361, "g_361", print_hash_value);
    transparent_crc(g_374, "g_374", print_hash_value);
    transparent_crc(g_476, "g_476", print_hash_value);
    transparent_crc(g_486, "g_486", print_hash_value);
    transparent_crc(g_539, "g_539", print_hash_value);
    transparent_crc(g_794, "g_794", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_846[i][j], "g_846[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_983, "g_983", print_hash_value);
    transparent_crc(g_1039, "g_1039", print_hash_value);
    transparent_crc(g_1447, "g_1447", print_hash_value);
    transparent_crc(g_1765, "g_1765", print_hash_value);
    transparent_crc(g_1784, "g_1784", print_hash_value);
    transparent_crc(g_1801, "g_1801", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1814[i], "g_1814[i]", print_hash_value);

    }
    transparent_crc(g_1936, "g_1936", print_hash_value);
    transparent_crc(g_2041, "g_2041", print_hash_value);
    transparent_crc(g_2248, "g_2248", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_2249[i], "g_2249[i]", print_hash_value);

    }
    transparent_crc(g_2610, "g_2610", print_hash_value);
    transparent_crc(g_2628, "g_2628", print_hash_value);
    transparent_crc(g_2652, "g_2652", print_hash_value);
    transparent_crc(g_2732, "g_2732", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
