// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_601e10f8.c --- cctest case csmith_601e10f8 (csmith seed 1612583160)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4396ac3b */
/* @exp_ticks 0x10cd */
/* @sim_err 4.10 */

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

// Options:   -s 1612583160 -o /tmp/csmith_gen_7pu9dzjr/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static volatile int32_t g_2 = 1L;
static int32_t g_3 = 0x2FD41E55L;
static int64_t g_13 = 0xA924C00011151C3CLL;
static uint16_t g_19 = 0xD38DL;
static uint16_t g_23 = 0xDCC8L;
static uint32_t g_26 = 0UL;
static volatile int64_t g_28 = (-1L);
static volatile int64_t * volatile g_27 = &g_28;
static int64_t *g_76 = (void*)0;
static int64_t **g_75 = &g_76;
static int64_t ***g_74 = &g_75;
static uint8_t g_93 = 251UL;
static int16_t g_95 = 0x0002L;
static const int64_t *g_101[2][3][4] = {{{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_13,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_13,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}}};
static const int64_t **g_100 = &g_101[1][2][3];
static const int64_t ***g_99 = &g_100;
static volatile uint16_t g_116 = 8UL;
static volatile uint16_t *g_115[5][5] = {{&g_116,&g_116,&g_116,&g_116,&g_116},{&g_116,&g_116,&g_116,&g_116,&g_116},{&g_116,&g_116,&g_116,&g_116,&g_116},{&g_116,&g_116,&g_116,&g_116,&g_116},{&g_116,&g_116,&g_116,&g_116,&g_116}};
static volatile uint16_t * volatile * const g_114[6][2][5] = {{{&g_115[3][3],&g_115[3][3],&g_115[2][1],&g_115[3][3],&g_115[3][3]},{&g_115[4][4],&g_115[3][3],&g_115[4][4],&g_115[4][4],&g_115[3][3]}},{{&g_115[3][3],&g_115[4][4],&g_115[4][4],&g_115[3][3],&g_115[4][4]},{&g_115[3][3],&g_115[3][3],&g_115[2][1],&g_115[3][3],&g_115[3][3]}},{{&g_115[4][4],&g_115[3][3],&g_115[4][4],&g_115[4][4],&g_115[3][3]},{&g_115[3][3],&g_115[4][4],&g_115[4][4],&g_115[3][3],&g_115[4][4]}},{{&g_115[3][3],&g_115[3][3],&g_115[2][1],&g_115[3][3],&g_115[3][3]},{&g_115[4][4],&g_115[3][3],&g_115[4][4],&g_115[4][4],&g_115[3][3]}},{{&g_115[3][3],&g_115[4][4],&g_115[4][4],&g_115[3][3],&g_115[4][4]},{&g_115[3][3],&g_115[3][3],&g_115[2][1],&g_115[3][3],&g_115[3][3]}},{{&g_115[4][4],&g_115[3][3],&g_115[4][4],&g_115[4][4],&g_115[3][3]},{&g_115[3][3],&g_115[4][4],&g_115[4][4],&g_115[3][3],&g_115[4][4]}}};
static uint64_t g_118[4] = {0x4A170516A45A2910LL,0x4A170516A45A2910LL,0x4A170516A45A2910LL,0x4A170516A45A2910LL};
static int16_t *g_125[2][1][3] = {{{&g_95,&g_95,&g_95}},{{&g_95,&g_95,&g_95}}};
static int32_t g_159 = (-7L);
static int32_t * volatile g_158[5][7] = {{(void*)0,&g_159,&g_159,(void*)0,&g_159,&g_159,(void*)0},{&g_3,&g_159,&g_3,&g_3,&g_159,&g_3,&g_3},{(void*)0,(void*)0,&g_3,(void*)0,(void*)0,&g_3,(void*)0},{&g_159,&g_3,&g_3,&g_159,&g_3,&g_3,&g_159},{&g_159,(void*)0,&g_159,&g_159,(void*)0,&g_159,&g_159}};
static int32_t * volatile g_214 = &g_159;
static int64_t g_218 = (-8L);
static int32_t * volatile g_223 = &g_159;
static volatile int32_t g_245[6][4] = {{2L,2L,2L,2L},{2L,2L,2L,2L},{2L,2L,2L,2L},{2L,2L,2L,2L},{2L,2L,2L,2L},{2L,2L,2L,2L}};
static int32_t g_247 = 0xC83726D5L;
static uint32_t g_248 = 1UL;
static int8_t g_269[4][6] = {{0x2FL,0x2FL,0x78L,0x78L,0x2FL,0x2FL},{0x2FL,0x78L,0x78L,0x2FL,0x2FL,0x78L},{0x2FL,0x2FL,0x78L,0x78L,0x2FL,0x2FL},{0x2FL,0x78L,0x78L,0x2FL,0x2FL,0x78L}};
static int8_t * volatile g_268 = &g_269[3][4];
static volatile uint16_t g_338[2] = {0x93AFL,0x93AFL};
static uint32_t g_393 = 0x4A590BD2L;
static uint32_t g_394 = 0x486B52A1L;
static const int16_t g_482 = 5L;
static int32_t * volatile *g_485 = &g_223;
static int32_t * volatile ** volatile g_484 = &g_485;
static int8_t g_490 = 0xD7L;
static int64_t ** const *g_510[7][2][3] = {{{(void*)0,&g_75,(void*)0},{&g_75,(void*)0,&g_75}},{{(void*)0,&g_75,(void*)0},{&g_75,(void*)0,&g_75}},{{(void*)0,&g_75,(void*)0},{&g_75,(void*)0,&g_75}},{{(void*)0,&g_75,(void*)0},{&g_75,(void*)0,&g_75}},{{(void*)0,&g_75,(void*)0},{&g_75,(void*)0,&g_75}},{{(void*)0,&g_75,(void*)0},{&g_75,&g_75,&g_75}},{{&g_75,(void*)0,&g_75},{&g_75,&g_75,&g_75}}};
static int64_t ** const ** volatile g_509 = &g_510[2][1][1];
static volatile uint16_t g_522 = 65528UL;
static int16_t * volatile *g_530 = &g_125[0][0][1];
static int16_t * volatile * volatile *g_529 = &g_530;
static volatile uint32_t * volatile * volatile g_638 = (void*)0;
static volatile uint16_t g_668 = 0xEF49L;
static volatile int32_t **** volatile g_749 = (void*)0;
static const int16_t *g_780 = (void*)0;
static const int16_t **g_779 = &g_780;
static const int16_t ***g_778 = &g_779;
static const int16_t ****g_777 = &g_778;
static int32_t **g_785 = (void*)0;
static int32_t *** volatile g_784 = &g_785;
static uint32_t *g_816 = &g_248;
static uint32_t **g_815 = &g_816;
static volatile int8_t g_824 = 0x08L;
static volatile int8_t *g_823 = &g_824;
static volatile int8_t ** volatile g_822 = &g_823;
static uint8_t *g_856 = (void*)0;
static uint8_t ** volatile g_855 = &g_856;
static int32_t g_859 = 3L;
static const uint16_t g_860 = 65535UL;
static int32_t g_866 = 0L;
static const int32_t *g_961 = &g_247;
static const int32_t **g_960 = &g_961;
static const int32_t ***g_959 = &g_960;
static const int32_t **** volatile g_958 = &g_959;
static int32_t * volatile g_974 = &g_159;
static int16_t g_1129 = 0x37E2L;
static uint64_t *g_1131 = &g_118[3];
static uint64_t ** volatile g_1130[4] = {&g_1131,&g_1131,&g_1131,&g_1131};
static const int32_t g_1135 = 1L;
static volatile uint16_t g_1156[3] = {65528UL,65528UL,65528UL};
static int32_t *g_1215 = &g_859;
static int32_t ** volatile g_1214 = &g_1215;
static uint64_t g_1243 = 18446744073709551615UL;
static uint8_t g_1254 = 250UL;
static const int16_t **g_1330 = (void*)0;
static volatile int64_t g_1363 = 0xD2377EE193A3F8C7LL;
static uint8_t g_1405 = 0x5AL;
static int16_t **g_1477 = &g_125[0][0][1];
static int16_t ***g_1476 = &g_1477;
static int32_t ** const **g_1485 = (void*)0;
static int32_t ** const ***g_1484 = &g_1485;
static int32_t g_1534[6] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
static int32_t * volatile g_1554 = &g_859;
static volatile uint64_t * volatile *g_1568 = (void*)0;
static uint16_t *g_1596 = &g_19;
static uint16_t **g_1595 = &g_1596;
static uint16_t ***g_1594[1] = {&g_1595};
static int16_t ***g_1600 = &g_1477;
static int32_t g_1624 = 1L;
static uint8_t g_1637 = 6UL;



static int64_t  func_1(void);
static int32_t  func_6(int64_t  p_7, const uint64_t  p_8, uint16_t  p_9, uint16_t  p_10, uint8_t  p_11);
static int64_t * const * func_34(uint8_t  p_35, uint8_t  p_36, uint32_t  p_37, const uint64_t  p_38, uint16_t * p_39);
static int16_t  func_42(uint16_t * p_43, uint16_t  p_44, uint64_t  p_45);
static int32_t  func_47(uint32_t  p_48, int64_t ** p_49, uint8_t  p_50, int32_t  p_51, uint16_t  p_52);
static int8_t  func_53(int32_t  p_54, uint16_t * p_55, int64_t  p_56, uint16_t * p_57, int32_t  p_58);
static uint16_t * func_61(int64_t * const * p_62, uint32_t  p_63, uint16_t * const  p_64, int32_t  p_65);
static const int64_t *** func_70(int64_t *** p_71, uint8_t  p_72, int64_t * p_73);




static int64_t  func_1(void)
{ 
    const uint16_t l_24 = 3UL;
    int32_t l_29 = 0L;
    int32_t l_1516 = 0x70422CEDL;
    uint16_t l_1521 = 0x12F3L;
    uint64_t l_1533 = 0xFA14F5E06343BE94LL;
    uint32_t ***l_1553 = &g_815;
    int32_t ***l_1583 = (void*)0;
    int32_t ****l_1582 = &l_1583;
    uint16_t *l_1593[4][2][7] = {{{(void*)0,&g_19,&l_1521,&g_23,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,&g_23,&l_1521}},{{(void*)0,&g_23,&l_1521,(void*)0,(void*)0,&l_1521,&g_23},{(void*)0,(void*)0,(void*)0,&g_19,(void*)0,&l_1521,&l_1521}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,&g_19,(void*)0},{&l_1521,&g_23,(void*)0,&g_19,&g_23,&g_19,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,&g_23,&l_1521,&l_1521},{&l_1521,&g_19,(void*)0,(void*)0,&g_19,&l_1521,&g_23}}};
    uint16_t **l_1592 = &l_1593[3][0][0];
    uint16_t ***l_1591[2][4] = {{&l_1592,&l_1592,&l_1592,&l_1592},{&l_1592,&l_1592,&l_1592,&l_1592}};
    int32_t l_1627 = 0x074A0A58L;
    uint16_t l_1640 = 0x4912L;
    int i, j, k;
    for (g_3 = 12; (g_3 < 11); g_3 = safe_sub_func_uint8_t_u_u(g_3, 5))
    { 
        int64_t *l_12 = &g_13;
        int32_t l_14 = 0xB95AE649L;
        uint16_t *l_17 = (void*)0;
        uint16_t *l_18 = &g_19;
        uint16_t *l_22 = &g_23;
        uint32_t *l_25 = &g_26;
        uint64_t *l_1515[3][6] = {{(void*)0,&g_1243,(void*)0,&g_1243,&g_1243,&g_1243},{(void*)0,&g_1243,&g_1243,&g_1243,&g_1243,(void*)0},{(void*)0,&g_1243,&g_1243,&g_1243,&g_1243,&g_1243}};
        int32_t l_1524[4][5];
        int32_t l_1530 = 0L;
        uint32_t l_1552 = 0x6C2C44B0L;
        int16_t ***l_1601 = &g_1477;
        int8_t *l_1629 = (void*)0;
        int8_t **l_1628 = &l_1629;
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 5; j++)
                l_1524[i][j] = 0x692319A3L;
        }
    }
    (**g_1214) = ((**g_485) = (*g_223));
    (*g_485) = (void*)0;
    return l_1516;
}



static int32_t  func_6(int64_t  p_7, const uint64_t  p_8, uint16_t  p_9, uint16_t  p_10, uint8_t  p_11)
{ 
    int32_t l_60 = 1L;
    int64_t *l_67 = &g_13;
    int64_t * const *l_66 = &l_67;
    uint16_t *l_1226 = &g_19;
    uint8_t *l_1501 = &g_93;
    uint64_t *l_1509 = &g_1243;
    int32_t l_1510 = (-3L);
    for (g_13 = 0; (g_13 != (-18)); g_13 = safe_sub_func_uint16_t_u_u(g_13, 6))
    { 
        if (g_13)
            break;
    }
    for (p_9 = 0; (p_9 >= 21); p_9++)
    { 
        uint16_t *l_46 = &g_19;
        int32_t l_59[4][2][1] = {{{7L},{9L}},{{7L},{9L}},{{7L},{9L}},{{7L},{9L}}};
        int64_t **l_1063 = &l_67;
        int64_t * const **l_1494 = &l_66;
        int i, j, k;
        (*l_1494) = func_34(((safe_mul_func_uint16_t_u_u(65534UL, func_42(l_46, g_19, (func_47((func_53(l_59[1][1][0], (l_60 , func_61(l_66, p_8, l_46, p_11)), l_59[1][1][0], &g_19, p_11) < l_60), l_1063, p_11, l_60, g_248) , l_59[3][1][0])))) < g_26), l_60, p_10, l_60, l_1226);
        return p_9;
    }
    l_1510 = (safe_div_func_int16_t_s_s((1L || (safe_lshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(p_7, ((*l_1501) = p_8))), p_8))), ((!((safe_add_func_int16_t_s_s(((***g_1476) = (safe_rshift_func_int16_t_s_u(0xD506L, ((safe_div_func_uint64_t_u_u((*g_1131), ((*l_1509) = 0x363913ED5A5A620BLL))) & l_60)))), p_11)) || p_11)) & l_60)));
    return (*g_214);
}



static int64_t * const * func_34(uint8_t  p_35, uint8_t  p_36, uint32_t  p_37, const uint64_t  p_38, uint16_t * p_39)
{ 
    int8_t l_1230 = (-3L);
    int32_t l_1231 = 0L;
    int32_t l_1232 = 4L;
    int32_t l_1233 = 0xA5B6DADDL;
    int32_t l_1234[4][2] = {{0xC8E0DD12L,0xC8E0DD12L},{0xC8E0DD12L,0xC8E0DD12L},{0xC8E0DD12L,0xC8E0DD12L},{0xC8E0DD12L,0xC8E0DD12L}};
    int64_t ***l_1248 = (void*)0;
    uint32_t l_1255 = 1UL;
    int64_t l_1281 = 0xE16C390157DBA4DALL;
    int8_t l_1282 = 0L;
    int32_t l_1284[4][4][2];
    int64_t ****l_1295 = &l_1248;
    int64_t *****l_1294 = &l_1295;
    int32_t *l_1348 = &g_247;
    int32_t **l_1347 = &l_1348;
    int32_t *** const l_1346 = &l_1347;
    int32_t *** const *l_1345 = &l_1346;
    int32_t *** const **l_1344 = &l_1345;
    int16_t l_1364 = 0x6AD0L;
    uint32_t l_1431[6];
    int32_t ** const ***l_1486[2][7][2];
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
                l_1284[i][j][k] = 0x332B1CD5L;
        }
    }
    for (i = 0; i < 6; i++)
        l_1431[i] = 0x1971150CL;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 2; k++)
                l_1486[i][j][k] = (void*)0;
        }
    }
    for (g_218 = 19; (g_218 <= (-12)); --g_218)
    { 
        int32_t *l_1229[7];
        uint16_t l_1235 = 0x5DE1L;
        int64_t *l_1300 = &l_1281;
        int64_t *** const *l_1303 = &l_1248;
        int64_t *** const **l_1302 = &l_1303;
        int32_t *l_1343 = &g_247;
        int32_t **l_1342 = &l_1343;
        int32_t ***l_1341 = &l_1342;
        int32_t *** const *l_1340 = &l_1341;
        int32_t *** const **l_1339 = &l_1340;
        int32_t l_1389 = (-1L);
        uint32_t l_1390 = 0xF647AD1AL;
        const uint64_t *l_1416 = &g_118[2];
        const uint64_t **l_1415 = &l_1416;
        int16_t ***l_1418 = (void*)0;
        const int32_t *l_1434 = &l_1234[0][0];
        const int32_t * const *l_1433 = &l_1434;
        const int32_t * const **l_1432 = &l_1433;
        uint64_t l_1474 = 0xEAC0B52FEDB2F10FLL;
        int32_t ** const ***l_1487[4][7] = {{&g_1485,&g_1485,&g_1485,&g_1485,&g_1485,&g_1485,&g_1485},{&g_1485,(void*)0,&g_1485,(void*)0,&g_1485,(void*)0,&g_1485},{&g_1485,&g_1485,&g_1485,&g_1485,&g_1485,&g_1485,&g_1485},{&g_1485,(void*)0,&g_1485,(void*)0,&g_1485,(void*)0,&g_1485}};
        int i, j;
        for (i = 0; i < 7; i++)
            l_1229[i] = (void*)0;
        ++l_1235;
        for (g_247 = (-7); (g_247 == (-27)); g_247--)
        { 
            uint64_t *l_1242 = &g_1243;
            uint8_t *l_1253 = &g_1254;
            int32_t l_1256[4][7] = {{0L,0xA38F20EAL,0xA38F20EAL,0L,0xA38F20EAL,0xA38F20EAL,0L},{0xA38F20EAL,0L,0xA38F20EAL,0xA38F20EAL,0L,0xA38F20EAL,0xA38F20EAL},{0L,0L,(-1L),0L,0L,(-1L),0L},{0L,0xA38F20EAL,0xA38F20EAL,0L,0xA38F20EAL,0xA38F20EAL,0L}};
            uint32_t l_1268 = 0x0823C373L;
            uint8_t l_1278 = 0xE1L;
            uint32_t l_1285 = 0x59C93182L;
            int i, j;
            l_1256[2][4] = ((safe_add_func_uint8_t_u_u(((*l_1253) |= (((*l_1242) = ((*g_1131) = 2UL)) <= ((safe_div_func_int32_t_s_s((((1L < (safe_add_func_uint32_t_u_u(((void*)0 == l_1248), (((6UL >= (safe_mul_func_int16_t_s_s((safe_mod_func_int64_t_s_s((l_1232 |= ((*g_268) == (((**g_530) = (l_1229[3] != (*g_815))) | g_93))), 0x26CE5CC343DFDEC1LL)), (-1L)))) ^ 0UL) == 1UL)))) , 0xFDA98112L) , (-2L)), l_1234[3][0])) || (*g_27)))), 0xA1L)) < l_1255);
            for (g_866 = 0; (g_866 > (-29)); g_866 = safe_sub_func_uint16_t_u_u(g_866, 1))
            { 
                int32_t l_1259 = (-1L);
                int32_t l_1260 = 0L;
                int32_t l_1261 = 0x29450347L;
                int32_t l_1262 = 0xD4B270A7L;
                int32_t l_1263 = 3L;
                int32_t l_1264 = 0xF07296E4L;
                int32_t l_1265 = 0x062121D4L;
                int32_t l_1266 = 0x5B0F9400L;
                int32_t l_1267[3];
                int32_t l_1275 = 0L;
                int32_t l_1283 = (-1L);
                int16_t l_1301 = 0L;
                int i;
                for (i = 0; i < 3; i++)
                    l_1267[i] = (-1L);
                l_1268--;
                for (g_19 = 0; (g_19 <= 1); g_19 += 1)
                { 
                    int32_t l_1273 = 1L;
                    int32_t l_1274 = 0xBAE457F2L;
                    int32_t l_1276 = 0x3AD86020L;
                    int32_t l_1277 = 0xC22D6188L;
                    int i;
                    if (l_1267[(g_19 + 1)])
                        break;
                    (*g_485) = &l_1231;
                    l_1233 &= (safe_add_func_uint8_t_u_u(g_338[g_19], p_37));
                    l_1278--;
                    if (l_1281)
                        break;
                }
                ++l_1285;
                (*g_974) = (safe_mul_func_int16_t_s_s((safe_mod_func_int16_t_s_s((((safe_mul_func_uint8_t_u_u(((p_38 || (l_1294 != (((safe_rshift_func_int8_t_s_u((safe_sub_func_int8_t_s_s(((0x5ACD1E81L | 1UL) , (**g_822)), p_37)), (((l_1301 ^= (((*l_1300) ^= (l_1242 == l_1300)) , g_218)) > (-9L)) <= g_1243))) != 5UL) , l_1302))) || 0UL), 0x40L)) ^ g_482) , 0x0B35L), (**g_530))), (-6L)));
            }
        }
        for (g_866 = 0; (g_866 <= (-5)); g_866 = safe_sub_func_uint8_t_u_u(g_866, 6))
        { 
            uint64_t l_1318 = 1UL;
            int32_t ** const *l_1336 = (void*)0;
            int32_t ** const **l_1335[6][6] = {{&l_1336,&l_1336,(void*)0,&l_1336,(void*)0,&l_1336},{(void*)0,&l_1336,&l_1336,&l_1336,&l_1336,(void*)0},{&l_1336,(void*)0,&l_1336,(void*)0,(void*)0,(void*)0},{&l_1336,(void*)0,(void*)0,&l_1336,&l_1336,&l_1336},{&l_1336,&l_1336,&l_1336,(void*)0,(void*)0,&l_1336},{(void*)0,(void*)0,(void*)0,&l_1336,(void*)0,(void*)0}};
            int32_t ** const ***l_1334 = &l_1335[3][3];
            int64_t * const *l_1337 = &l_1300;
            int32_t *** const **l_1349 = &l_1345;
            int32_t l_1357 = (-1L);
            int32_t l_1359 = 0xC823191FL;
            int32_t l_1361 = (-1L);
            int32_t l_1366 = 0xF1469451L;
            int32_t l_1367 = 0L;
            int32_t l_1370[3][4][3] = {{{0x2FAE691CL,0x2FAE691CL,0xC5CDCC49L},{0L,0x186B9547L,0xF7935659L},{0x2CF6F5ACL,0x2FAE691CL,0x2CF6F5ACL},{0xD92DD656L,0L,(-1L)}},{{0xF186DB56L,0x2CF6F5ACL,0x2CF6F5ACL},{(-1L),0xD92DD656L,0xF7935659L},{0xB162FD5FL,0xF186DB56L,0xC5CDCC49L},{(-1L),(-1L),(-1L)}},{{0xF186DB56L,0xB162FD5FL,5L},{0xD92DD656L,(-1L),0xD92DD656L},{0x2CF6F5ACL,0xF186DB56L,0x2FAE691CL},{0L,0xD92DD656L,0xD92DD656L}}};
            uint8_t l_1438 = 0x62L;
            uint64_t **l_1443 = (void*)0;
            uint64_t ***l_1442 = &l_1443;
            uint64_t ****l_1441[7][7][5] = {{{&l_1442,&l_1442,&l_1442,&l_1442,(void*)0},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,(void*)0,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442}},{{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,(void*)0},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,(void*)0,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,(void*)0}},{{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,(void*)0,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442}},{{&l_1442,&l_1442,&l_1442,&l_1442,(void*)0},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,(void*)0,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442}},{{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,(void*)0,&l_1442,&l_1442,&l_1442}},{{&l_1442,(void*)0,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442}},{{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,(void*)0,&l_1442,&l_1442,&l_1442},{&l_1442,(void*)0,&l_1442,&l_1442,&l_1442}}};
            int64_t l_1473 = 0L;
            uint16_t *l_1488 = &g_23;
            int i, j, k;
            if ((safe_lshift_func_uint8_t_u_u(255UL, 2)))
            { 
                return (*g_74);
            }
            else
            { 
                int32_t * const *l_1313[2][3][4] = {{{(void*)0,(void*)0,&l_1229[4],&g_1215},{&l_1229[5],&l_1229[5],&g_1215,&g_1215},{(void*)0,&g_1215,&g_1215,&g_1215}},{{&g_1215,&g_1215,(void*)0,&g_1215},{&g_1215,&l_1229[5],&l_1229[5],&g_1215},{&l_1229[4],(void*)0,(void*)0,&l_1229[4]}}};
                int32_t * const **l_1312[4][3][5] = {{{&l_1313[0][0][1],&l_1313[0][2][0],&l_1313[1][2][1],&l_1313[0][2][0],&l_1313[0][0][1]},{&l_1313[0][0][1],(void*)0,&l_1313[0][0][0],&l_1313[0][0][1],&l_1313[0][0][0]},{(void*)0,(void*)0,&l_1313[1][2][1],&l_1313[0][0][1],&l_1313[0][0][3]}},{{(void*)0,&l_1313[0][0][1],&l_1313[0][0][1],(void*)0,&l_1313[0][0][0]},{&l_1313[0][2][0],&l_1313[0][0][1],(void*)0,(void*)0,&l_1313[0][0][1]},{&l_1313[0][0][0],&l_1313[0][0][1],&l_1313[0][0][1],&l_1313[1][2][0],&l_1313[1][2][0]}},{{&l_1313[0][0][1],(void*)0,&l_1313[0][0][1],(void*)0,&l_1313[1][2][1]},{&l_1313[0][0][1],(void*)0,&l_1313[1][2][0],(void*)0,&l_1313[0][0][1]},{&l_1313[0][0][1],&l_1313[0][2][0],(void*)0,&l_1313[0][0][1],(void*)0}},{{&l_1313[0][0][0],&l_1313[0][0][0],&l_1313[1][2][0],&l_1313[0][0][1],&l_1313[0][0][1]},{&l_1313[0][2][0],&l_1313[0][0][1],&l_1313[0][0][1],&l_1313[0][2][0],&l_1313[0][0][3]},{&l_1313[0][0][1],&l_1313[0][0][1],&l_1313[1][2][0],&l_1313[1][2][0],&l_1313[0][0][1]}}};
                int8_t l_1333 = (-1L);
                int i, j, k;
                if ((!(!((*g_1131) >= 0L))))
                { 
                    int32_t l_1311 = 0L;
                    int8_t *l_1317 = &g_490;
                    (*g_974) = (l_1318 ^= ((safe_unary_minus_func_uint8_t_u(((l_1311 >= (l_1312[2][1][1] == (void*)0)) >= ((*l_1317) = (safe_add_func_int8_t_s_s((-4L), (p_37 & (safe_unary_minus_func_uint8_t_u((l_1234[3][0] , (l_1231 | 65535UL))))))))))) > 1L));
                }
                else
                { 
                    int8_t *l_1319[7];
                    uint8_t *l_1325 = &g_1254;
                    int32_t l_1331 = 2L;
                    int32_t l_1332[3][4][3];
                    int i, j, k;
                    for (i = 0; i < 7; i++)
                        l_1319[i] = &g_269[3][4];
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 4; j++)
                        {
                            for (k = 0; k < 3; k++)
                                l_1332[i][j][k] = 0x392B9CEAL;
                        }
                    }
                    l_1332[2][0][1] &= (l_1331 = ((((l_1232 = 1L) <= ((((((~((((((safe_mod_func_int8_t_s_s(0x2BL, (l_1234[0][0] = (-1L)))) >= (((void*)0 != &p_38) >= (safe_sub_func_uint8_t_u_u((--(*l_1325)), (((*g_1131) |= p_38) ^ (l_1318 != (*g_268))))))) != l_1230) | 0x9C42953F52F61956LL) != g_159) , 1UL)) , 0xF00EE0D1L) , (*g_529)) != g_1330) , p_35) != p_35)) | p_35) , (*g_214)));
                    l_1234[2][0] = (l_1331 = p_35);
                    if (p_35)
                        break;
                    return (*g_74);
                }
                l_1233 |= (-1L);
                if ((((*g_1131) || ((1UL || (-1L)) || p_37)) , l_1333))
                { 
                    l_1334 = l_1334;
                    return (*g_74);
                }
                else
                { 
                    int32_t *l_1338[6][7] = {{(void*)0,&l_1234[0][0],&g_159,&g_159,&l_1234[0][0],&g_859,&l_1284[3][1][0]},{(void*)0,(void*)0,&g_859,(void*)0,&l_1284[3][1][0],(void*)0,&g_859},{(void*)0,(void*)0,&l_1284[2][3][0],&g_159,(void*)0,&l_1233,(void*)0},{(void*)0,&g_859,&g_159,(void*)0,&g_3,&g_3,(void*)0},{(void*)0,&l_1284[3][1][0],(void*)0,&g_859,(void*)0,(void*)0,&l_1234[0][0]},{(void*)0,&l_1284[3][1][0],&l_1284[3][3][0],&g_159,&l_1284[3][1][0],&l_1284[2][3][0],&l_1284[3][1][0]}};
                    int i, j;
                    (*g_485) = l_1338[3][6];
                    l_1349 = (l_1344 = l_1339);
                    (*g_485) = (*g_485);
                }
            }
            for (g_859 = 1; (g_859 >= 0); g_859 -= 1)
            { 
                int8_t l_1350 = 1L;
                int64_t ****l_1351[6] = {&g_74,&g_74,&g_74,&g_74,&g_74,&g_74};
                int32_t l_1358 = 7L;
                int32_t l_1360 = 0x6F14E1DAL;
                int32_t l_1368 = 0x4D5A26D9L;
                uint32_t l_1371 = 18446744073709551610UL;
                uint16_t *l_1401[2][3][2] = {{{(void*)0,&l_1235},{(void*)0,(void*)0},{&l_1235,(void*)0}},{{(void*)0,&l_1235},{(void*)0,(void*)0},{&l_1235,(void*)0}}};
                uint8_t *l_1417[6][7] = {{(void*)0,&g_93,&g_93,&g_93,&g_93,&g_93,(void*)0},{&g_1254,&g_1254,&g_1254,&g_1254,&g_1254,&g_1254,&g_1254},{(void*)0,&g_93,(void*)0,&g_93,(void*)0,(void*)0,(void*)0},{&g_1254,&g_1254,&g_1254,&g_1254,&g_1254,&g_1254,&g_1254},{&g_93,&g_93,&g_93,&g_93,(void*)0,&g_93,&g_93},{&g_1254,&g_1254,&g_93,&g_1254,&g_1254,&g_93,&g_1254}};
                int32_t ***l_1435 = (void*)0;
                uint32_t ***l_1437 = (void*)0;
                int32_t l_1440 = 0xF740A14EL;
                int64_t l_1475[2];
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_1475[i] = 0xC53FADB878F43EFFLL;
                for (g_19 = 0; (g_19 <= 6); g_19 += 1)
                { 
                    int32_t l_1362 = 0x8E129C98L;
                    int32_t l_1365 = 0x904C4C0DL;
                    int32_t l_1369 = (-4L);
                    int i, j;
                    l_1350 = l_1234[(g_859 + 1)][g_859];
                    l_1358 = (((((*l_1302) == l_1351[2]) > ((g_23 = (l_1350 | ((((((safe_sub_func_int32_t_s_s((l_1318 | (safe_unary_minus_func_int16_t_s(((((safe_rshift_func_uint16_t_u_s((*p_39), (**g_530))) <= (((l_1357 &= (0x120AF415792B9093LL <= l_1230)) ^ l_1350) == 0x747FABB8D0E885E4LL)) == p_38) != p_38)))), l_1318)) & (*g_268)) & p_36) , 6L) & l_1234[(g_859 + 1)][g_859]) < p_36))) && 0L)) | 1L) & p_38);
                    ++l_1371;
                }
                (*g_485) = &l_1284[0][0][0];
                (**g_485) = ((~(!((((void*)0 == (*g_484)) >= (safe_lshift_func_int8_t_s_s((((((((+(g_23 <= (safe_mul_func_uint8_t_u_u(((((**g_530) > (((*g_1131) = ((safe_lshift_func_int16_t_s_u((p_36 > ((*p_39) = (safe_div_func_uint8_t_u_u(g_218, (safe_add_func_uint8_t_u_u((((safe_div_func_int8_t_s_s(((l_1389 >= p_38) ^ l_1390), 249UL)) & 0x9DEA9C8D34AEE002LL) , l_1366), 8UL)))))), 13)) < (**g_530))) != l_1371)) & g_490) , p_36), g_13)))) >= p_35) == g_1243) , l_1234[0][0]) >= p_38) != p_35) > p_36), 4))) <= 0x1E685F06C5F774E4LL))) , (*g_974));
                if ((~(l_1281 >= (safe_mod_func_uint64_t_u_u(((!((safe_sub_func_int64_t_s_s(((((((safe_mod_func_uint16_t_u_u((g_23 = ((*p_39)--)), (safe_sub_func_uint8_t_u_u(0UL, ((+(((g_1405 &= ((**g_485) = 0x8D12A660L)) == l_1318) , 4294967295UL)) != (safe_lshift_func_int16_t_s_s((((safe_div_func_int64_t_s_s((safe_rshift_func_uint8_t_u_u((g_93 = (p_35 = ((safe_rshift_func_uint8_t_u_u(((l_1368 = (((p_37 == (~((((((**g_530) = (l_1368 & p_37)) , l_1415) != (void*)0) == g_490) , l_1370[2][1][2]))) < 0xFB8FL) , p_38)) <= g_269[3][3]), 0)) > 0x3C0735C67F3BC7A8LL))), 6)), p_38)) , l_1418) != (void*)0), 15))))))) , (*g_1131)) != (*g_1131)) , 0x25BF8869L) && 0xC153ED70L) , 0xE7176771DC0A193ALL), p_36)) , p_37)) == p_38), p_36)))))
                { 
                    uint16_t l_1436 = 0x0E2CL;
                    int32_t *l_1439[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_1439[i] = &l_1357;
                    (*g_485) = ((safe_add_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u(((((((((((((safe_sub_func_uint16_t_u_u((p_35 < (((0x969FL == (g_23 = (--(*p_39)))) || (safe_rshift_func_uint16_t_u_u((65535UL < (safe_mul_func_uint16_t_u_u(((l_1370[2][1][2] , &g_115[2][1]) == (void*)0), (*p_39)))), 15))) , 0UL)), l_1431[2])) <= p_37) , l_1432) != l_1435) < 0x0FAE0CBEL) , l_1436) ^ (***g_484)) & 7L) , &g_815) != l_1437) , p_35) < l_1438), l_1284[3][1][0])), l_1282)) , (**g_484));
                    (**g_485) ^= p_38;
                    (*g_485) = l_1439[2];
                    l_1440 |= l_1361;
                    if ((*g_214))
                        continue;
                }
                else
                { 
                    uint64_t ****l_1444[3];
                    int32_t l_1471 = 0xD9194A1AL;
                    uint32_t l_1472 = 1UL;
                    int16_t ****l_1478[7][5] = {{&l_1418,&l_1418,&l_1418,&l_1418,&l_1418},{&l_1418,&g_1476,&g_1476,&l_1418,&l_1418},{&g_1476,&g_1476,&l_1418,&g_1476,&l_1418},{&l_1418,&l_1418,&l_1418,&l_1418,&l_1418},{&l_1418,&g_1476,&g_1476,&l_1418,&l_1418},{&g_1476,&g_1476,&l_1418,&g_1476,&l_1418},{&l_1418,&l_1418,&l_1418,&l_1418,&l_1418}};
                    int i, j;
                    for (i = 0; i < 3; i++)
                        l_1444[i] = &l_1442;
                    l_1444[2] = (p_38 , l_1441[3][5][1]);
                    l_1358 = ((((safe_div_func_int16_t_s_s(((safe_div_func_int64_t_s_s(((**l_1337) = ((l_1233 = ((((((safe_lshift_func_uint8_t_u_u((l_1234[0][0] = ((((p_35 = (safe_sub_func_uint64_t_u_u(p_37, p_38))) & (((((safe_mul_func_uint16_t_u_u((((safe_sub_func_int64_t_s_s((safe_add_func_int16_t_s_s((safe_sub_func_uint16_t_u_u(0x901BL, (safe_sub_func_uint8_t_u_u((g_1254 &= ((((**g_485) = (l_1472 = ((safe_mul_func_uint8_t_u_u(((safe_add_func_int8_t_s_s((((((*p_39)++) , 0x7AC565363327C817LL) ^ 0L) > 0xD0L), (safe_add_func_int64_t_s_s(l_1357, 18446744073709551611UL)))) ^ 1UL), 1UL)) < l_1471))) != p_36) ^ l_1234[2][1])), l_1471)))), g_1405)), l_1473)) >= 0x3D274A7EL) | p_38), l_1474)) <= l_1282) & (*g_1131)) , l_1234[1][1]) | 0xF082L)) || (*p_39)) ^ g_393)), p_36)) != 0x31C0AB21L) , (-7L)) < l_1475[1]) , (***g_484)) == 0xE6C5D644L)) & p_36)), 6L)) <= g_393), p_38)) && (*g_268)) | 0x77L) | 0xA7BAL);
                    l_1360 = ((**g_485) |= ((*g_777) != (l_1418 = g_1476)));
                    (*g_223) &= (~(-6L));
                    if ((**l_1433))
                        continue;
                }
            }
            l_1234[2][0] |= (safe_sub_func_int64_t_s_s((((((((((**g_815)++) , p_37) , (l_1486[1][2][0] = g_1484)) == (l_1487[0][6] = &l_1335[4][2])) < ((*p_39) |= ((l_1361 = (l_1488 == ((!l_1367) , p_39))) | 0UL))) , 0x8FL) , l_1357) > l_1357), p_36));
            return (*g_74);
        }
    }
    return (*g_74);
}



static int16_t  func_42(uint16_t * p_43, uint16_t  p_44, uint64_t  p_45)
{ 
    uint64_t l_1223 = 18446744073709551606UL;
    l_1223--;
    return p_44;
}



static int32_t  func_47(uint32_t  p_48, int64_t ** p_49, uint8_t  p_50, int32_t  p_51, uint16_t  p_52)
{ 
    int32_t *l_1064 = &g_159;
    uint8_t **l_1074[7][5] = {{&g_856,&g_856,&g_856,&g_856,&g_856},{&g_856,&g_856,&g_856,&g_856,&g_856},{&g_856,&g_856,&g_856,&g_856,&g_856},{&g_856,&g_856,&g_856,&g_856,&g_856},{&g_856,&g_856,&g_856,&g_856,&g_856},{&g_856,&g_856,&g_856,&g_856,&g_856},{&g_856,&g_856,&g_856,&g_856,&g_856}};
    int32_t l_1080 = 6L;
    int32_t l_1086 = 1L;
    int32_t l_1090 = (-3L);
    int32_t l_1091 = 0xD2EAE01FL;
    int32_t l_1092 = 0x888F79D4L;
    int32_t l_1093 = 0x16013DB1L;
    int32_t l_1094 = (-2L);
    int32_t l_1096 = 0x8D5AA79AL;
    int32_t l_1097 = 0x422F95D4L;
    int32_t l_1098[2][7] = {{0x25660050L,0xD6E349F7L,0x25660050L,0xD6E349F7L,0x25660050L,0xD6E349F7L,0x25660050L},{6L,6L,6L,6L,6L,6L,6L}};
    int8_t l_1100 = 4L;
    uint32_t l_1101 = 5UL;
    int16_t *l_1162[3][7][4] = {{{&g_1129,&g_1129,&g_1129,(void*)0},{&g_1129,&g_1129,&g_95,&g_1129},{(void*)0,&g_1129,&g_1129,&g_1129},{(void*)0,(void*)0,&g_95,(void*)0},{&g_1129,&g_1129,&g_1129,&g_95},{(void*)0,(void*)0,&g_95,(void*)0},{&g_1129,&g_1129,&g_1129,&g_95}},{{&g_1129,(void*)0,&g_1129,(void*)0},{&g_1129,&g_1129,&g_1129,&g_1129},{&g_1129,&g_1129,&g_1129,&g_95},{&g_1129,&g_1129,&g_1129,(void*)0},{&g_1129,&g_95,&g_95,&g_1129},{(void*)0,&g_1129,&g_1129,(void*)0},{&g_1129,&g_1129,&g_95,&g_1129}},{{(void*)0,&g_1129,&g_1129,(void*)0},{(void*)0,(void*)0,&g_95,&g_1129},{&g_1129,&g_95,&g_1129,&g_1129},{&g_1129,(void*)0,(void*)0,&g_1129},{&g_1129,&g_95,&g_95,&g_1129},{&g_95,(void*)0,&g_1129,(void*)0},{&g_1129,&g_1129,&g_1129,&g_1129}}};
    int32_t *l_1221 = &g_859;
    int64_t l_1222 = (-8L);
    int i, j, k;
lbl_1217:
    (*l_1064) = (*g_214);
    (*l_1064) = ((p_51 != ((safe_unary_minus_func_uint16_t_u((p_52 >= (*l_1064)))) || ((safe_add_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u((safe_mul_func_uint16_t_u_u(((void*)0 == l_1074[3][2]), (!(safe_rshift_func_uint16_t_u_s(0x7F31L, 1))))), 1)), (((-5L) && (**p_49)) || (**g_822)))), 0xDFL)) , (*g_823)))) , (*l_1064));
    if (p_50)
    { 
        int16_t l_1087[1][7];
        int32_t l_1088[2];
        int64_t l_1089 = 0x054DD197F9A932CDLL;
        int32_t l_1099 = 1L;
        uint8_t *l_1188 = (void*)0;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 7; j++)
                l_1087[i][j] = 6L;
        }
        for (i = 0; i < 2; i++)
            l_1088[i] = 0xD01D4DF2L;
        for (g_93 = 0; (g_93 <= 3); g_93 += 1)
        { 
            int32_t *l_1078 = (void*)0;
            int32_t *l_1079 = &g_859;
            int32_t *l_1081 = (void*)0;
            int32_t *l_1082 = &g_159;
            int32_t *l_1083 = &l_1080;
            int32_t *l_1084 = &g_159;
            int32_t *l_1085[2][7][4] = {{{&l_1080,&g_859,&g_3,&g_859},{&g_3,&g_859,&g_3,&g_859},{&l_1080,&g_859,&g_3,&g_859},{&l_1080,&g_859,&g_3,&g_859},{&g_3,&g_859,&g_3,&g_859},{&l_1080,&g_859,&g_3,&g_859},{&l_1080,&g_859,&g_3,&g_859}},{{&g_3,&g_859,&g_3,&g_859},{&l_1080,&g_859,&g_3,&g_859},{&l_1080,&g_859,&g_3,&g_859},{&g_3,&g_859,&g_3,&g_859},{&l_1080,&g_859,&g_3,&g_859},{&l_1080,&g_859,&g_3,&g_859},{&g_3,&g_859,&g_3,&g_859}}};
            int16_t l_1095 = 0xFC15L;
            uint64_t l_1206[4];
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_1206[i] = 0UL;
            --l_1101;
            if (((g_118[2] = ((**p_49) != (((***g_529) ^= (safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((l_1064 == (**g_959)), 9)), (safe_lshift_func_int16_t_s_s(p_52, (g_338[1] , (((((safe_lshift_func_uint16_t_u_s(l_1088[1], 0)) == (!(*l_1064))) > (*l_1064)) & 0L) , (-8L)))))))) || l_1087[0][0]))) >= 0x90A5BFD3EA6A143ALL))
            { 
                int32_t ***l_1121 = &g_785;
                int32_t l_1128[3][7] = {{(-4L),1L,1L,(-4L),6L,1L,6L},{(-4L),1L,1L,(-4L),6L,1L,6L},{(-4L),1L,1L,(-4L),6L,1L,6L}};
                int i, j;
                g_1129 |= (l_1128[0][5] |= (((safe_add_func_uint8_t_u_u(3UL, (((safe_mul_func_int8_t_s_s((safe_add_func_uint16_t_u_u(((safe_add_func_uint32_t_u_u((((*l_1121) = &l_1064) != &l_1085[1][4][0]), l_1088[1])) ^ ((safe_sub_func_int32_t_s_s(((**p_49) || (safe_lshift_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((((*l_1079) &= ((&g_816 == (void*)0) , 0x7A47D6D4L)) || 0x4EFFD9C0L), l_1089)), 2))), (-1L))) >= (-7L))), (*l_1083))), p_51)) >= (*l_1084)) || p_51))) | p_48) , (***g_784)));
                return (*g_974);
            }
            else
            { 
                uint64_t ** volatile *l_1132 = &g_1130[2];
                const int32_t *l_1134 = &g_1135;
                const int32_t **l_1133 = &l_1134;
                const int32_t *l_1137 = &l_1096;
                const int32_t **l_1136 = &l_1137;
                for (l_1093 = 0; l_1093 < 2; l_1093 += 1)
                {
                    for (g_23 = 0; g_23 < 7; g_23 += 1)
                    {
                        for (l_1099 = 0; l_1099 < 4; l_1099 += 1)
                        {
                            l_1085[l_1093][g_23][l_1099] = (void*)0;
                        }
                    }
                }
                (*l_1132) = g_1130[3];
                (*l_1136) = ((*l_1133) = ((p_51 != 0x3BC2B51A21A81466LL) , (void*)0));
            }
            (*g_485) = &l_1093;
            (*g_485) = ((safe_rshift_func_uint16_t_u_u((+((-5L) > ((**p_49) = (safe_mul_func_int8_t_s_s(((((safe_add_func_uint32_t_u_u(g_245[1][1], (safe_sub_func_uint32_t_u_u(0xEFC18C53L, ((((((safe_rshift_func_uint8_t_u_s(8UL, 2)) && (p_50 &= (((**g_530) = (*l_1064)) != ((safe_rshift_func_int16_t_s_s((((*g_1131) , (--(**g_815))) , ((--(*g_1131)) & ((void*)0 == p_49))), p_52)) < 1UL)))) != (*l_1079)) == p_48) <= (*l_1064)) | p_51))))) , (-1L)) ^ g_482) , p_48), 0xEDL))))), 8)) , (void*)0);
            for (g_393 = 0; (g_393 <= 3); g_393 += 1)
            { 
                int32_t l_1155 = 0x7745E257L;
                int16_t **l_1161 = &g_125[0][0][1];
                int64_t ****l_1167 = (void*)0;
                int64_t *****l_1168 = &l_1167;
                int i, j;
                --g_1156[0];
                (*g_485) = &l_1088[1];
                if ((((safe_add_func_int16_t_s_s(((((*l_1161) = &g_1129) != l_1162[0][5][3]) || (safe_mul_func_int16_t_s_s((***g_529), ((((safe_mod_func_int64_t_s_s((((*l_1168) = l_1167) != (void*)0), 0x8933CD80C2C9F999LL)) <= (safe_mod_func_uint32_t_u_u((((safe_add_func_uint64_t_u_u(((*g_1131) = (safe_div_func_int16_t_s_s((((+(safe_sub_func_uint64_t_u_u(((safe_sub_func_uint64_t_u_u(((((safe_add_func_int16_t_s_s((((safe_sub_func_int16_t_s_s((safe_mod_func_int8_t_s_s((((0L & (*l_1064)) ^ (*l_1064)) <= 0xD0L), 1UL)), p_52)) , (*g_855)) == l_1188), g_118[2])) >= l_1087[0][0]) && l_1099) , p_51), (*g_1131))) != (*l_1084)), p_50))) & g_118[0]) | 0UL), 0x5F89L))), p_48)) ^ 0x960EEDEF333CAB30LL) || 0xD7L), (*l_1082)))) < l_1088[1]) < 8UL)))), 0xFB76L)) || 5UL) != (*l_1079)))
                { 
                    uint32_t l_1189 = 0x1C036CB8L;
                    l_1189--;
                }
                else
                { 
                    uint16_t l_1195 = 0x2683L;
                    uint16_t *l_1205 = (void*)0;
                    l_1206[0] ^= (((~((**g_822) >= ((l_1155 = (safe_div_func_int32_t_s_s(((*l_1079) = (((-1L) && (l_1195 > (g_23 ^= ((safe_rshift_func_uint16_t_u_s((safe_unary_minus_func_uint8_t_u((safe_rshift_func_int8_t_s_s((((*l_1084) |= (-1L)) && (safe_rshift_func_uint8_t_u_s(p_50, 7))), 5)))), ((***g_529) = ((safe_mod_func_int8_t_s_s(0xE1L, l_1155)) != p_52)))) == g_482)))) != (-6L))), l_1087[0][1]))) | l_1195))) <= 4UL) == (*g_1131));
                    (*g_485) = (void*)0;
                    if (p_51)
                        break;
                }
            }
        }
        if ((safe_rshift_func_int8_t_s_s(l_1087[0][2], p_48)))
        { 
            uint8_t l_1209[5][5] = {{0x8DL,0x25L,0x25L,0x8DL,0x4EL},{249UL,0x77L,0x77L,249UL,0xD5L},{0x8DL,0x25L,0x25L,0x8DL,0x4EL},{249UL,0x77L,0x77L,249UL,0xD5L},{0x8DL,0x25L,0x25L,0x8DL,0x4EL}};
            int i, j;
            (*g_485) = (((*l_1064) ^= l_1209[1][0]) , (void*)0);
        }
        else
        { 
            int32_t * const l_1212 = &l_1097;
lbl_1216:
            for (g_393 = 0; (g_393 >= 19); g_393++)
            { 
                int32_t **l_1213[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_1213[i] = &l_1064;
                (*g_1214) = l_1212;
                if (p_50)
                    goto lbl_1216;
                if (p_50)
                    break;
                (*g_485) = &l_1086;
            }
            if (l_1080)
                goto lbl_1217;
        }
    }
    else
    { 
        int32_t l_1220 = (-1L);
        for (l_1080 = (-9); (l_1080 <= (-28)); l_1080 = safe_sub_func_uint8_t_u_u(l_1080, 1))
        { 
            return l_1220;
        }
        (*g_1214) = &l_1220;
    }
    (*l_1221) ^= (p_51 & (*l_1064));
    return l_1222;
}



static int8_t  func_53(int32_t  p_54, uint16_t * p_55, int64_t  p_56, uint16_t * p_57, int32_t  p_58)
{ 
    int32_t l_1062 = (-1L);
    for (g_393 = 3; (g_393 <= 24); g_393 = safe_add_func_int32_t_s_s(g_393, 7))
    { 
        uint8_t l_1043[6][2] = {{0xAFL,0xE3L},{0xAFL,0xE3L},{0xBAL,0xE3L},{0xE3L,0xBAL},{0xE3L,0xE3L},{0xBAL,0xE3L}};
        int i, j;
        for (g_247 = (-6); (g_247 == 23); ++g_247)
        { 
            int32_t *l_1037 = &g_159;
            int32_t *l_1038 = &g_159;
            int32_t *l_1039 = &g_859;
            int32_t *l_1040 = &g_859;
            int32_t *l_1041 = &g_159;
            int32_t *l_1042[2][1];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1042[i][j] = &g_159;
            }
            ++l_1043[2][1];
            if ((((((safe_mod_func_uint16_t_u_u(65528UL, ((**g_530) = p_58))) & (safe_lshift_func_uint8_t_u_s(((safe_add_func_uint16_t_u_u(0x4689L, (safe_mod_func_uint32_t_u_u(p_56, (((*l_1038) = 0x229701B8L) & (safe_mod_func_int64_t_s_s((p_56 < ((safe_lshift_func_uint8_t_u_s(((safe_rshift_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_s((*p_55), 6)) | g_490), p_56)) < (*p_57)), p_56)) ^ 1L)), 18446744073709551615UL))))))) <= l_1062), (*g_823)))) < p_56) ^ 0xC3L) , 5L))
            { 
                return p_56;
            }
            else
            { 
                return (*g_268);
            }
        }
        return (*g_823);
    }
    return (*g_823);
}



static uint16_t * func_61(int64_t * const * p_62, uint32_t  p_63, uint16_t * const  p_64, int32_t  p_65)
{ 
    int16_t l_84 = 0L;
    int32_t *l_977 = (void*)0;
    int32_t *l_978 = &g_859;
    int32_t *l_979 = &g_159;
    int32_t *l_980 = (void*)0;
    int32_t *l_981[2];
    uint64_t l_982[7];
    int32_t l_1010[2][7][1] = {{{1L},{1L},{0xEFEBD91EL},{0xE0509E65L},{0xB213ED17L},{0xE0509E65L},{0xEFEBD91EL}},{{1L},{1L},{0xEFEBD91EL},{0xE0509E65L},{0xB213ED17L},{0xE0509E65L},{0xEFEBD91EL}}};
    int32_t l_1019 = 0xE6264F1CL;
    uint16_t *l_1032 = &g_19;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_981[i] = (void*)0;
    for (i = 0; i < 7; i++)
        l_982[i] = 0x38D871D5BC555279LL;
    for (p_63 = (-21); (p_63 != 33); p_63 = safe_add_func_uint16_t_u_u(p_63, 6))
    { 
        const int16_t l_83 = 1L;
        int64_t *l_85 = &g_13;
        const int64_t ****l_976 = &g_99;
    }
    l_977 = &p_65;
lbl_1012:
    l_982[2]--;
    for (g_95 = 0; (g_95 == (-17)); g_95--)
    { 
        int32_t l_1009 = 0x28CA148EL;
        int64_t l_1031 = 0L;
        for (g_23 = 0; (g_23 <= 1); g_23 += 1)
        { 
            uint8_t **l_998 = &g_856;
            uint32_t l_1013 = 0x8D5F9F61L;
            int8_t *l_1024 = (void*)0;
            int32_t *l_1027 = &g_159;
            for (g_490 = 0; (g_490 <= 1); g_490 += 1)
            { 
                for (p_65 = 1; (p_65 >= 0); p_65 -= 1)
                { 
                    uint8_t ***l_999 = &l_998;
                    const int32_t l_1008 = (-1L);
                    int16_t *l_1011 = &l_84;
                    int i;
                    (*l_978) = 0xE6803C28L;
                    if (g_338[g_490])
                        continue;
                    (*l_979) = (((safe_div_func_int16_t_s_s(((*l_1011) = (safe_mul_func_uint8_t_u_u((((**p_62) &= (safe_sub_func_int8_t_s_s((safe_div_func_int64_t_s_s((+p_65), (safe_mul_func_uint16_t_u_u((&g_856 == ((*l_999) = l_998)), ((((safe_add_func_uint64_t_u_u(0x33BE88E5DCB2E0B2LL, g_338[g_490])) < (safe_rshift_func_uint16_t_u_s(((((safe_sub_func_uint32_t_u_u(((safe_mod_func_uint64_t_u_u(g_394, l_1008)) != p_63), g_269[2][0])) <= l_1009) ^ p_65) ^ (*p_64)), 0))) != 0xE56BL) <= (*p_64)))))), p_63))) || l_1010[1][2][0]), 0xBDL))), (*p_64))) == 1UL) , 0x19F0723CL);
                    if (g_19)
                        goto lbl_1012;
                }
                if ((**g_485))
                    break;
            }
            (*l_978) = p_63;
            if (l_1013)
                continue;
            for (l_1009 = 0; (l_1009 <= 1); l_1009 += 1)
            { 
                int8_t **l_1025 = &l_1024;
                int16_t l_1026 = 0x8174L;
                int32_t *l_1028 = &g_859;
                if ((0xECF514AC16DF7B72LL == ((**p_62) |= (l_1013 == (safe_div_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u(0UL, (((*g_268) | (~(l_1019 >= (safe_sub_func_int32_t_s_s((((safe_mod_func_uint64_t_u_u(((&g_269[0][3] == ((*l_1025) = l_1024)) | (**g_530)), l_1026)) , 0x0CL) != l_1009), 0x8C96EA37L))))) || l_1009))) , p_65), (-5L)))))))
                { 
                    int32_t **l_1029 = &l_1028;
                    int32_t **l_1030 = &l_977;
                    l_1028 = l_1027;
                    (*g_485) = ((*l_1030) = ((*l_1029) = &p_65));
                }
                else
                { 
                    l_1031 = p_65;
                    return &g_19;
                }
            }
        }
    }
    (*g_485) = (**g_484);
    return l_1032;
}



static const int64_t *** func_70(int64_t *** p_71, uint8_t  p_72, int64_t * p_73)
{ 
    const uint16_t *l_86 = &g_23;
    const uint16_t **l_87 = (void*)0;
    const uint16_t **l_88 = &l_86;
    uint16_t *l_89[4][6][4] = {{{&g_19,&g_23,&g_19,&g_19},{&g_19,&g_19,&g_23,&g_23},{&g_19,&g_19,&g_19,&g_23},{(void*)0,&g_23,(void*)0,&g_23},{&g_19,&g_19,&g_19,&g_23},{&g_23,&g_19,&g_19,&g_19}},{{&g_19,&g_23,&g_19,&g_23},{&g_23,&g_23,&g_19,&g_19},{&g_19,&g_23,(void*)0,&g_23},{(void*)0,&g_23,&g_19,&g_19},{&g_19,&g_23,&g_23,&g_23},{&g_19,&g_23,&g_19,&g_19}},{{&g_19,&g_19,&g_23,&g_23},{&g_19,&g_19,&g_19,&g_23},{(void*)0,&g_23,(void*)0,&g_23},{&g_19,&g_19,&g_19,&g_23},{&g_23,&g_19,&g_19,&g_19},{&g_19,&g_23,&g_19,&g_23}},{{&g_23,&g_23,&g_19,&g_19},{&g_19,&g_23,(void*)0,&g_23},{(void*)0,&g_23,&g_19,&g_19},{&g_19,&g_23,&g_23,&g_23},{&g_19,&g_23,&g_19,&g_19},{&g_19,&g_19,&g_23,&g_23}}};
    uint8_t *l_92 = &g_93;
    int16_t *l_94 = &g_95;
    int32_t l_119 = (-7L);
    const uint8_t l_147 = 0xBCL;
    int8_t l_195 = 0x06L;
    int32_t l_203[7][5][2] = {{{0xF3720B21L,1L},{0x95AD63A6L,(-6L)},{(-6L),(-1L)},{0x2A9FDAC8L,(-1L)},{(-6L),(-6L)}},{{0x95AD63A6L,1L},{0xF3720B21L,0x2A9FDAC8L},{0L,0x71EDEFA8L},{(-6L),(-1L)},{(-6L),0xAE63DA66L}},{{0x6D3FFD88L,0xF3720B21L},{1L,(-6L)},{3L,0x71EDEFA8L},{0xAE63DA66L,0x0DB83A45L},{0L,(-1L)}},{{0x95AD63A6L,0x95AD63A6L},{1L,0xAE63DA66L},{0x851819CCL,(-1L)},{(-1L),(-1L)},{3L,(-1L)}},{{0xF3720B21L,0x6D3FFD88L},{0xF3720B21L,(-1L)},{3L,(-1L)},{(-1L),(-1L)},{0x851819CCL,0xAE63DA66L}},{{1L,0x95AD63A6L},{0x95AD63A6L,(-1L)},{0L,0x0DB83A45L},{0xAE63DA66L,0x71EDEFA8L},{3L,(-6L)}},{{1L,0xF3720B21L},{0x6D3FFD88L,0xAE63DA66L},{(-6L),(-1L)},{(-6L),0x71EDEFA8L},{0L,0x2A9FDAC8L}}};
    uint32_t l_205 = 0UL;
    int64_t l_256 = 1L;
    int64_t *l_296 = (void*)0;
    uint16_t l_303[3];
    uint64_t l_306 = 0x72D1EA1B74DEAF23LL;
    uint32_t l_342 = 7UL;
    const int64_t ***l_348 = &g_100;
    uint32_t l_392 = 0xB51DFCB4L;
    uint16_t l_413 = 0x5A3FL;
    int16_t **l_517 = &g_125[0][0][1];
    int16_t ***l_516 = &l_517;
    int16_t l_544 = (-4L);
    uint8_t l_570 = 1UL;
    int32_t l_592[3];
    int16_t l_593 = 0xA876L;
    int64_t ****l_607 = &g_74;
    int32_t *l_641[7][5] = {{(void*)0,&g_247,&l_592[0],&g_247,&l_592[0]},{&l_592[2],&l_592[2],&g_247,&l_592[2],&l_592[2]},{&l_592[0],&g_247,&l_592[0],&l_592[0],&l_592[2]},{&l_592[2],&g_247,&g_247,&l_592[2],&g_247},{&l_592[2],&g_247,(void*)0,&g_247,&l_592[2]},{&g_247,&l_592[2],&g_247,&g_247,&l_592[2]},{&l_592[2],&l_592[0],&l_592[0],&g_247,&l_592[0]}};
    int32_t **l_640 = &l_641[6][1];
    const int32_t *l_643[6][7] = {{&l_592[2],&l_592[2],&g_247,&l_592[2],&l_592[2],&g_247,&l_592[2]},{&l_592[2],&l_592[2],&l_592[2],&l_592[2],&l_592[2],&l_592[2],&l_592[2]},{&l_592[0],&l_592[2],&l_592[0],&l_592[0],&l_592[2],&l_592[0],&l_592[0]},{&l_592[2],&l_592[2],&g_247,&l_592[2],&l_592[2],(void*)0,&l_592[2]},{&l_592[2],&l_592[0],&l_592[0],&l_592[2],&l_592[0],&l_592[0],&l_592[2]},{&l_592[2],&l_592[2],&l_592[2],&l_592[2],&l_592[2],&l_592[2],&l_592[2]}};
    const int32_t **l_642 = &l_643[3][4];
    uint16_t l_659[6][6][3] = {{{0x3DDBL,4UL,7UL},{7UL,0x9556L,0x0956L},{0x8AC0L,0x1046L,1UL},{65531UL,1UL,0xD29BL},{7UL,0UL,0x8AC0L},{0x0385L,0x0385L,0x871BL}},{{0x1046L,65531UL,1UL},{1UL,7UL,0x98B4L},{0xD29BL,1UL,0UL},{1UL,1UL,0x98B4L},{0UL,0x539BL,1UL},{0x53BBL,0UL,0x871BL}},{{9UL,65535UL,0x8AC0L},{4UL,0x9CDCL,0xD29BL},{0UL,65534UL,1UL},{0x651BL,1UL,0x0956L},{0x0237L,65533UL,7UL},{0UL,0x0956L,0UL}},{{0UL,0x8EA9L,0x651BL},{0x0237L,0xD51FL,65533UL},{0x651BL,1UL,0x0385L},{0UL,0UL,0x9556L},{4UL,0UL,0UL},{9UL,0x53BBL,0x0AF3L}},{{0x53BBL,0xD29BL,0UL},{0UL,0xF991L,65535UL},{1UL,65535UL,65534UL},{0xD29BL,0xF991L,0x0237L},{1UL,0xD29BL,0x3DDBL},{0x1046L,0x53BBL,0xD51FL}},{{0x0385L,0UL,1UL},{7UL,0UL,65530UL},{65531UL,1UL,0UL},{0x8AC0L,0xD51FL,65535UL},{7UL,0x8EA9L,4UL},{0x3DDBL,0x0956L,4UL}}};
    uint16_t l_661 = 65535UL;
    int32_t ***l_748 = &l_640;
    int32_t ****l_747[2];
    uint64_t l_758 = 18446744073709551615UL;
    uint8_t l_772 = 0x7CL;
    int16_t l_796[1];
    const uint16_t l_821 = 0xD65DL;
    const uint32_t *l_893 = (void*)0;
    const uint32_t **l_892[2];
    const uint32_t ***l_891 = &l_892[1];
    int16_t l_909 = 0x716FL;
    int64_t l_925 = 0xD0B4B0719032A9C8LL;
    int32_t l_952 = 0x2464ACA7L;
    const int32_t *l_969 = &g_3;
    const int32_t **l_968 = &l_969;
    const int64_t ***l_975[2][5][5] = {{{&g_100,&g_100,&g_100,&g_100,&g_100},{&g_100,&g_100,&g_100,&g_100,&g_100},{&g_100,&g_100,&g_100,&g_100,&g_100},{&g_100,&g_100,&g_100,&g_100,&g_100},{&g_100,&g_100,&g_100,&g_100,&g_100}},{{&g_100,&g_100,&g_100,&g_100,&g_100},{&g_100,&g_100,&g_100,&g_100,&g_100},{&g_100,&g_100,&g_100,&g_100,&g_100},{&g_100,&g_100,&g_100,&g_100,&g_100},{&g_100,&g_100,&g_100,&g_100,&g_100}}};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_303[i] = 0x9D35L;
    for (i = 0; i < 3; i++)
        l_592[i] = 0x2656E27BL;
    for (i = 0; i < 2; i++)
        l_747[i] = &l_748;
    for (i = 0; i < 1; i++)
        l_796[i] = 1L;
    for (i = 0; i < 2; i++)
        l_892[i] = &l_893;
lbl_566:
    if (((((*l_88) = l_86) == (p_72 , l_89[3][1][1])) & ((safe_lshift_func_uint8_t_u_s(((*l_92) = 1UL), 2)) , ((*l_94) &= p_72))))
    { 
        const int64_t *l_98 = &g_13;
        const int64_t **l_97[5][1][5] = {{{&l_98,&l_98,&l_98,&l_98,&l_98}},{{(void*)0,&l_98,&l_98,(void*)0,&l_98}},{{&l_98,&l_98,&l_98,&l_98,&l_98}},{{&l_98,(void*)0,&l_98,&l_98,(void*)0}},{{&l_98,&l_98,&l_98,&l_98,&l_98}}};
        const int64_t ***l_96 = &l_97[1][0][1];
        int i, j, k;
        return g_99;
    }
    else
    { 
        uint64_t *l_117[1][3];
        int32_t l_120 = 0x0C8B8AFEL;
        int32_t l_130[3][1][2] = {{{(-1L),(-1L)}},{{(-1L),(-1L)}},{{(-1L),(-1L)}}};
        int16_t *l_149 = &g_95;
        uint8_t l_165[5][4] = {{4UL,0x22L,1UL,1UL},{246UL,246UL,4UL,1UL},{0xE7L,0x22L,0xE7L,4UL},{0xE7L,4UL,4UL,0xE7L},{246UL,4UL,1UL,4UL}};
        const int64_t ***l_168[6] = {&g_100,&g_100,&g_100,&g_100,&g_100,&g_100};
        uint32_t l_237 = 1UL;
        uint32_t *l_347 = (void*)0;
        int32_t *l_365 = &g_247;
        uint32_t l_446 = 0UL;
        int32_t l_495[2][4][5] = {{{0xEF4C16C7L,(-1L),0L,(-1L),0xEF4C16C7L},{0xEF4C16C7L,(-1L),0L,(-1L),0xEF4C16C7L},{0xEF4C16C7L,(-1L),0L,(-1L),0xEF4C16C7L},{0xEF4C16C7L,(-1L),0L,(-1L),0xEF4C16C7L}},{{0xEF4C16C7L,(-1L),0L,(-1L),0xEF4C16C7L},{0xEF4C16C7L,(-1L),0L,(-1L),0xEF4C16C7L},{0xEF4C16C7L,(-1L),0L,(-1L),0xEF4C16C7L},{0xEF4C16C7L,(-1L),0L,(-1L),0xEF4C16C7L}}};
        int8_t l_546 = (-1L);
        uint8_t l_547 = 0x8AL;
        int32_t *l_556 = &l_119;
        int32_t **l_555 = &l_556;
        int32_t ***l_554 = &l_555;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_117[i][j] = &g_118[2];
        }
        if (((((0x4BE5697A12B2FE07LL | ((+((safe_sub_func_uint8_t_u_u(255UL, ((((!(safe_sub_func_int32_t_s_s((safe_add_func_int32_t_s_s(((((((safe_rshift_func_uint16_t_u_s((safe_add_func_uint64_t_u_u((g_93 , (g_114[3][1][3] == (void*)0)), (++g_118[2]))), 2)) & (7L > g_93)) , 4294967289UL) > p_72) ^ l_120) < g_93), l_120)), 0x08C6EC2AL))) , p_72) , (void*)0) != (void*)0))) & g_13)) || p_72)) == p_72) , (*g_99)) != (void*)0))
        { 
            uint8_t l_126 = 255UL;
            int32_t l_150 = (-4L);
            int16_t **l_197 = &l_149;
            int32_t l_204[7] = {0x2E05E156L,0x2E05E156L,0x2E05E156L,0x2E05E156L,0x2E05E156L,0x2E05E156L,0x2E05E156L};
            int i;
            if ((((safe_sub_func_uint16_t_u_u(((g_3 == (p_72 <= p_72)) >= ((g_118[2] = (((g_125[0][0][1] = (void*)0) == (void*)0) < (-3L))) >= l_120)), l_126)) | l_126) || l_126))
            { 
                int32_t l_127 = (-3L);
                int32_t *l_129 = &l_127;
                uint64_t l_132 = 0xE4F1A1E6DEAED54FLL;
                int32_t l_139 = 0xDA17685CL;
                if ((((((l_127 > l_120) | ((void*)0 == &g_118[2])) && ((g_93 > (!((l_120 = ((*l_129) = p_72)) , ((p_72 | p_72) , g_116)))) == l_130[2][0][0])) , 0xE825L) || l_119))
                { 
                    int32_t *l_131 = &l_130[2][0][0];
                    int32_t *l_133 = &l_119;
                    (*l_133) ^= (l_132 = ((*l_131) = 0L));
                }
                else
                { 
                    uint32_t l_148 = 0UL;
                    l_150 &= (safe_div_func_uint16_t_u_u((g_23 |= (safe_mul_func_uint8_t_u_u((&g_95 == (((((+l_127) == 0x14L) ^ (((0xC0B8F99D2484370ALL < (((++g_118[0]) >= (safe_lshift_func_int16_t_s_u((((-5L) & (~1UL)) >= ((safe_add_func_uint64_t_u_u(l_147, p_72)) >= g_93)), 3))) , l_148)) & (*p_73)) && l_119)) , l_147) , l_149)), 0L))), l_130[2][0][0]));
                }
                if (p_72)
                { 
                    int64_t ***l_151 = &g_75;
                    int32_t *l_152 = &l_119;
                    (*l_152) ^= (l_151 == (void*)0);
                }
                else
                { 
                    uint32_t l_157 = 0UL;
                    int32_t *l_160 = &l_130[2][0][0];
                    int32_t *l_161 = &g_159;
                    int32_t *l_162 = (void*)0;
                    int32_t *l_163 = &l_139;
                    int32_t *l_164[5] = {&l_139,&l_139,&l_139,&l_139,&l_139};
                    int i;
                    (*l_160) = (safe_rshift_func_int16_t_s_s(5L, ((safe_lshift_func_int16_t_s_u(l_150, l_157)) == ((l_129 != (void*)0) >= 0x20L))));
                    l_165[4][1]++;
                }
                return l_168[4];
            }
            else
            { 
                int32_t *l_173 = &l_150;
                int64_t ***l_196 = &g_75;
                int16_t **l_198 = &g_125[1][0][1];
                int32_t *l_199 = &g_159;
                int32_t *l_200 = &l_119;
                int32_t *l_201 = &l_119;
                int32_t *l_202[1][4][6] = {{{&l_130[0][0][1],&l_150,&l_119,&l_150,&l_150,&l_119},{&l_150,&l_150,&l_119,&l_150,&l_130[0][0][1],&l_119},{&l_150,&l_130[0][0][1],&l_119,&l_130[0][0][1],&l_150,&l_119},{&l_130[0][0][1],&l_150,&l_119,&l_150,&l_150,&l_119}}};
                int i, j, k;
                for (g_93 = 12; (g_93 <= 40); g_93++)
                { 
                    return &g_100;
                }
                (*l_173) = ((((((safe_mod_func_int64_t_s_s(8L, (*p_73))) , (((l_173 == ((safe_div_func_uint64_t_u_u((((safe_lshift_func_uint16_t_u_u(l_147, 7)) >= ((safe_mul_func_uint16_t_u_u((((!(safe_add_func_uint64_t_u_u((safe_rshift_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((g_95 || ((safe_add_func_int64_t_s_s((safe_sub_func_uint32_t_u_u((safe_div_func_int32_t_s_s((safe_sub_func_uint16_t_u_u((*l_173), ((*l_94) = (0x6520L > (-7L))))), l_130[2][0][0])), 0x9AF8E2B3L)), (*p_73))) < (*l_173))) || p_72), g_3)), 1)), 0L))) > g_2) != l_195), l_147)) , 0L)) || l_120), 0x04C5D88C53941594LL)) , &g_2)) ^ g_23) < (*l_173))) | 0xAFEBA289590F8BFCLL) , l_196) == (void*)0) , l_147);
                l_198 = l_197;
                l_205--;
            }
        }
        else
        { 
            int64_t *l_219[6][7][3] = {{{&g_218,&g_218,&g_218},{&g_218,(void*)0,&g_13},{&g_218,&g_218,&g_218},{&g_218,&g_218,(void*)0},{&g_218,&g_218,&g_218},{&g_13,&g_218,&g_218},{&g_218,&g_218,&g_218}},{{&g_13,&g_218,&g_218},{&g_218,&g_13,&g_13},{&g_13,&g_13,&g_218},{&g_218,&g_218,&g_218},{&g_13,&g_218,&g_13},{(void*)0,&g_218,&g_218},{&g_218,&g_218,&g_218}},{{&g_218,&g_218,&g_218},{&g_218,&g_13,(void*)0},{&g_218,&g_13,&g_218},{(void*)0,&g_218,(void*)0},{&g_13,&g_218,&g_218},{&g_218,&g_218,&g_218},{&g_13,&g_218,&g_218}},{{&g_218,&g_13,&g_13},{&g_13,&g_13,&g_218},{&g_218,&g_218,&g_218},{&g_13,&g_218,&g_13},{(void*)0,&g_218,&g_218},{&g_218,&g_218,&g_218},{&g_218,&g_218,&g_218}},{{&g_218,&g_13,(void*)0},{&g_218,&g_13,&g_218},{(void*)0,&g_218,(void*)0},{&g_13,&g_218,&g_218},{&g_218,&g_218,&g_218},{&g_13,&g_218,&g_218},{&g_218,&g_13,&g_13}},{{&g_13,&g_13,&g_218},{&g_218,&g_218,&g_218},{&g_13,&g_218,&g_13},{(void*)0,&g_218,&g_218},{&g_218,&g_218,&g_218},{&g_218,&g_218,&g_218},{&g_218,&g_13,(void*)0}}};
            uint8_t *l_221 = &g_93;
            int32_t *l_224 = &l_120;
            int32_t l_253 = 7L;
            int32_t l_254[5][7][6] = {{{0L,0x7BFA6EBBL,1L,1L,6L,0L},{0L,4L,0xB1B58F1CL,0x417DDE3DL,0xB1B58F1CL,4L},{1L,0x2DA4D15DL,1L,0x7BFA6EBBL,(-1L),0L},{0x2DA4D15DL,0L,(-3L),0L,0L,0x917E9C42L},{(-1L),0L,(-5L),0x0DCBC0DAL,(-1L),9L},{0L,0x2DA4D15DL,6L,(-5L),0xB1B58F1CL,(-6L)},{0x366D9D4BL,4L,0x5F2DE2ACL,1L,6L,0xB9FB7909L}},{{0xB9FB7909L,0x7BFA6EBBL,0x3A436BD0L,0xAFDE6B91L,0L,2L},{4L,2L,0L,0xE5D373B0L,0xE5D373B0L,0L},{2L,2L,0xAFDE6B91L,(-1L),0x2DA4D15DL,0x7BFA6EBBL},{0xB1B58F1CL,0L,0L,0L,0L,0xAFDE6B91L},{0x4AE07AD3L,0xB1B58F1CL,0L,0x5F2DE2ACL,2L,0x7BFA6EBBL},{0L,0x5F2DE2ACL,0xAFDE6B91L,0x917E9C42L,9L,0L},{0x917E9C42L,9L,0xAAD3B0C1L,0x0DCBC0DAL,0xB1B58F1CL,(-1L)}},{{0x4AE07AD3L,(-5L),0xAFDE6B91L,0L,0xE5D373B0L,0x917E9C42L},{0xE5D373B0L,(-6L),0xE0697B8AL,2L,(-5L),2L},{0x5F2DE2ACL,0x917E9C42L,0x5F2DE2ACL,(-3L),6L,0xA390666AL},{2L,0L,0x4AE07AD3L,2L,0L,0x366D9D4BL},{0L,0L,0x7BFA6EBBL,2L,0L,(-3L)},{2L,0L,0L,(-3L),0x0DCBC0DAL,6L},{0x5F2DE2ACL,9L,8L,2L,2L,0L}},{{0xE5D373B0L,1L,0L,0L,(-3L),(-6L)},{0x4AE07AD3L,0xE38C59D0L,0x2DA4D15DL,0x0DCBC0DAL,(-1L),(-1L)},{0x366D9D4BL,2L,2L,0x366D9D4BL,0x7BFA6EBBL,0x4AE07AD3L},{6L,0L,0L,0xE0697B8AL,(-1L),0L},{0xE38C59D0L,(-3L),0xA390666AL,1L,(-1L),0xAFDE6B91L},{8L,0L,0x63829273L,4L,0x7BFA6EBBL,0L},{2L,2L,0xB1B58F1CL,0x63829273L,(-1L),0L}},{{6L,0xE38C59D0L,9L,0x417DDE3DL,(-3L),0x63829273L},{0x917E9C42L,1L,0x0DCBC0DAL,0L,2L,6L},{0x0DCBC0DAL,9L,1L,9L,0x0DCBC0DAL,(-5L)},{(-3L),0L,0L,2L,0L,0x7BFA6EBBL},{4L,0L,0xE38C59D0L,0L,0L,0x7BFA6EBBL},{1L,0L,0L,0x2DA4D15DL,6L,(-5L)},{0L,0x917E9C42L,1L,0xE5D373B0L,(-5L),6L}}};
            int16_t l_337[7][2];
            const int64_t ***l_351 = &g_100;
            int16_t *l_386 = &l_337[3][0];
            int8_t *l_391 = &g_269[2][1];
            int i, j, k;
            for (i = 0; i < 7; i++)
            {
                for (j = 0; j < 2; j++)
                    l_337[i][j] = 1L;
            }
            for (p_72 = 1; (p_72 <= 5); p_72 += 1)
            { 
                int64_t * const l_220 = &g_13;
                int32_t *l_222 = &l_119;
                int i;
                (*g_214) = (safe_mul_func_uint8_t_u_u(p_72, (0x40FC8F313514C0A4LL > (safe_mul_func_int8_t_s_s(6L, (safe_mod_func_int32_t_s_s(5L, p_72)))))));
                (*g_223) &= ((*l_222) = (safe_add_func_uint16_t_u_u((((!(*p_73)) , g_118[2]) != (g_218 & (l_219[1][3][1] != l_220))), (l_221 == &p_72))));
            }
lbl_302:
            (*l_224) ^= (*g_223);
            for (g_23 = 0; (g_23 < 21); g_23++)
            { 
                int8_t *l_246[6][4][6] = {{{(void*)0,&l_195,&l_195,(void*)0,&l_195,&l_195},{&l_195,(void*)0,&l_195,&l_195,&l_195,(void*)0},{&l_195,&l_195,(void*)0,&l_195,&l_195,(void*)0},{(void*)0,(void*)0,&l_195,&l_195,&l_195,&l_195}},{{&l_195,&l_195,(void*)0,(void*)0,&l_195,&l_195},{&l_195,&l_195,&l_195,&l_195,&l_195,(void*)0},{&l_195,(void*)0,(void*)0,&l_195,(void*)0,(void*)0},{&l_195,(void*)0,&l_195,&l_195,&l_195,&l_195}},{{&l_195,&l_195,&l_195,(void*)0,(void*)0,&l_195},{&l_195,&l_195,&l_195,&l_195,&l_195,(void*)0},{(void*)0,&l_195,(void*)0,(void*)0,&l_195,(void*)0},{(void*)0,&l_195,(void*)0,(void*)0,&l_195,&l_195}},{{&l_195,(void*)0,(void*)0,&l_195,(void*)0,(void*)0},{&l_195,(void*)0,(void*)0,&l_195,(void*)0,(void*)0},{&l_195,&l_195,&l_195,(void*)0,(void*)0,&l_195},{(void*)0,(void*)0,&l_195,(void*)0,(void*)0,&l_195}},{{&l_195,&l_195,(void*)0,&l_195,(void*)0,&l_195},{&l_195,(void*)0,&l_195,&l_195,(void*)0,&l_195},{&l_195,(void*)0,(void*)0,(void*)0,&l_195,&l_195},{(void*)0,&l_195,&l_195,&l_195,&l_195,&l_195}},{{(void*)0,&l_195,&l_195,(void*)0,(void*)0,(void*)0},{&l_195,&l_195,(void*)0,&l_195,&l_195,(void*)0},{&l_195,&l_195,(void*)0,&l_195,(void*)0,&l_195},{&l_195,&l_195,(void*)0,(void*)0,&l_195,(void*)0}}};
                int32_t l_255 = 0x50B06DFEL;
                uint32_t l_270 = 0UL;
                int i, j, k;
                if (((((safe_mul_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(((safe_mul_func_int8_t_s_s((g_248 = (g_247 = ((safe_sub_func_int16_t_s_s((((l_130[2][0][0] && l_237) < (safe_mul_func_uint8_t_u_u(g_159, (safe_lshift_func_uint16_t_u_s((!l_203[1][0][0]), (safe_sub_func_int16_t_s_s(5L, ((0L | (l_120 = p_72)) , g_245[5][1])))))))) , p_72), p_72)) <= p_72))), 0xAEL)) , g_93), p_72)), 0UL)), l_147)) ^ g_13) || p_72) > 0xD6C4D081FCDCBAFFLL))
                { 
                    int32_t *l_249 = &l_203[3][2][0];
                    int32_t *l_250 = &l_203[5][4][0];
                    int32_t *l_251 = &l_130[2][0][0];
                    int32_t *l_252[7];
                    uint32_t l_257[3][1];
                    int i, j;
                    for (i = 0; i < 7; i++)
                        l_252[i] = &l_119;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_257[i][j] = 0x804D9622L;
                    }
                    ++l_257[0][0];
                    (*l_251) = (safe_rshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((-1L), (((*l_94) = ((((safe_lshift_func_int8_t_s_s(g_247, (g_268 != ((&g_100 != p_71) , &g_269[1][5])))) > 0x32L) , p_72) == l_255)) | l_270))), l_270)), 9));
                    if (p_72)
                        break;
                    g_159 &= (l_130[2][0][0] >= ((safe_mod_func_int64_t_s_s((safe_rshift_func_int8_t_s_u((safe_mul_func_uint16_t_u_u((g_218 > (-3L)), (safe_unary_minus_func_uint8_t_u(((safe_div_func_uint16_t_u_u((*l_249), (safe_sub_func_uint64_t_u_u(((((((*l_221)++) > (g_118[1] != (safe_mod_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(0xD8L, l_270)), p_72)))) , (*l_224)) != g_269[3][4]) ^ p_72), g_13)))) & 0xA0AF4E1EL))))), 4)), l_147)) == (*g_268)));
                }
                else
                { 
                    int8_t l_288 = 0xADL;
                    const int64_t ****l_289 = &l_168[1];
                    int32_t *l_301 = &l_254[0][6][5];
                    l_288 = (*g_223);
                    (*l_289) = &g_100;
                    (*l_224) = (*g_223);
                    (*l_301) &= ((safe_div_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u((((safe_rshift_func_int16_t_s_s(((**p_71) == (l_296 = (**p_71))), 15)) , (safe_lshift_func_uint16_t_u_u(((g_3 != (l_203[6][0][1] | (p_72 == ((((safe_add_func_uint64_t_u_u(g_218, 0xC63C90DD8B250B62LL)) , 0x7BD279F6L) , &g_115[4][4]) == &g_115[2][1])))) | p_72), 13))) ^ (*l_224)), p_72)), 0x9721L)) >= 0xFBA5C353FD0BA7A7LL);
                }
                if (l_119)
                    goto lbl_302;
                if (l_303[0])
                    continue;
                for (g_248 = 0; (g_248 >= 18); ++g_248)
                { 
                    l_306++;
                }
            }
            if (((&g_115[2][1] == (void*)0) & (safe_mod_func_uint64_t_u_u((safe_unary_minus_func_uint64_t_u(((*l_224) = ((*l_224) & (((safe_sub_func_uint8_t_u_u(p_72, (-5L))) >= (*g_214)) , ((safe_unary_minus_func_uint8_t_u((p_72 , 5UL))) >= p_72)))))), 1L))))
            { 
                int32_t l_335 = 0x67FCE753L;
                int32_t l_336[4][5][5] = {{{0xA3418994L,(-3L),0x857C8162L,0xFE86878FL,4L},{1L,1L,3L,1L,1L},{(-1L),0xACDE27D5L,0x99CC3478L,0xE59E138DL,0L},{0L,0x637CDB33L,0x44DFC335L,0L,0x8B644DA4L},{0x79ECDA79L,9L,0x6AC92402L,0xACDE27D5L,0L}},{{0xACDE27D5L,0L,0x4384E507L,0x2A64BF8EL,1L},{0L,0xA3418994L,0x8EE52D07L,0x659088A6L,4L},{0x1C2E0762L,0L,9L,0xACA37043L,0L},{1L,0xF705E14EL,9L,0L,1L},{0x857C8162L,0xF705E14EL,0x99CC3478L,8L,0L}},{{0x637CDB33L,0L,0L,1L,0x8B644DA4L},{0x519DD2A1L,0xA3418994L,0xA3418994L,0x519DD2A1L,0x637CDB33L},{0xF705E14EL,0L,0xFE86878FL,0xB75E65BEL,0xFC59C9FEL},{7L,9L,0xB75E65BEL,0x659088A6L,0x44DFC335L},{0x6AC92402L,0x637CDB33L,0x1C2E0762L,0xB75E65BEL,9L}},{{1L,0xACDE27D5L,4L,0x519DD2A1L,0L},{(-6L),1L,0x99CC3478L,1L,7L},{0x99CC3478L,(-3L),1L,8L,0x8B644DA4L},{1L,0x1C2E0762L,(-1L),0L,1L},{1L,0L,0x2A64BF8EL,0xACA37043L,8L}}};
                int i, j, k;
                for (g_159 = 0; (g_159 <= 3); g_159 = safe_add_func_uint16_t_u_u(g_159, 9))
                { 
                    int32_t *l_319 = &l_130[2][0][0];
                    int32_t *l_320 = &l_254[4][5][5];
                    int32_t *l_321 = &l_203[6][0][1];
                    int32_t *l_322 = &l_130[1][0][0];
                    int32_t *l_323 = &l_119;
                    int32_t *l_324 = (void*)0;
                    int32_t *l_325 = (void*)0;
                    int32_t *l_326 = &l_130[1][0][1];
                    int32_t *l_327 = &l_130[2][0][0];
                    int32_t *l_328 = &l_254[4][6][2];
                    int32_t *l_329 = &l_203[6][0][1];
                    int32_t *l_330 = (void*)0;
                    int32_t *l_331 = &l_254[4][1][2];
                    int32_t *l_332 = &l_203[6][0][1];
                    int32_t *l_333 = (void*)0;
                    int32_t *l_334[6];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_334[i] = &l_130[1][0][0];
                    g_338[1]--;
                    (*l_331) &= (((safe_unary_minus_func_int64_t_s((l_203[6][0][1] = (((((0x771F6875FBCA4FFCLL != l_342) & (((void*)0 == &g_3) <= p_72)) > (safe_mod_func_int8_t_s_s((-1L), 0xE1L))) | 8UL) && p_72)))) || p_72) == p_72);
                }
                for (p_72 = (-23); (p_72 < 59); p_72 = safe_add_func_uint16_t_u_u(p_72, 2))
                { 
                    (*l_224) = ((l_347 = (void*)0) != &g_248);
                    l_203[2][2][0] = ((*g_223) = ((*l_224) ^= p_72));
                    if (p_72)
                        break;
                }
                return l_348;
            }
            else
            { 
                int32_t *l_366 = &g_247;
                const int32_t *l_371 = &l_130[1][0][1];
                int32_t *l_385 = &g_247;
                for (g_13 = 0; (g_13 < (-11)); --g_13)
                { 
                    return l_351;
                }
                for (l_205 = 8; (l_205 == 42); ++l_205)
                { 
                    return &g_100;
                }
                for (l_205 = (-3); (l_205 != 48); l_205++)
                { 
                    int32_t *l_363 = &g_247;
                    int32_t **l_364[5];
                    int32_t l_367 = 0L;
                    int32_t *l_368[7][3] = {{&l_130[2][0][0],&l_367,&l_254[4][1][4]},{&l_203[6][0][1],&g_159,(void*)0},{&l_130[2][0][0],(void*)0,&l_130[2][0][0]},{&l_367,&l_254[4][1][4],(void*)0},{&l_203[6][0][1],(void*)0,&l_203[6][0][1]},{&l_203[6][0][1],&l_367,(void*)0},{&l_367,&l_203[6][0][1],&l_203[6][0][1]}};
                    int i, j;
                    for (i = 0; i < 5; i++)
                        l_364[i] = (void*)0;
                    if (l_205)
                        break;
                    (*g_223) |= ((0x47L ^ ((!4L) , (safe_rshift_func_int16_t_s_u((safe_lshift_func_uint8_t_u_u(0xDFL, 0)), (safe_sub_func_int16_t_s_s((((l_365 = l_363) == l_366) , p_72), (l_120 &= (0x17L & g_3)))))))) <= l_367);
                    (*l_224) = (safe_add_func_uint16_t_u_u(((void*)0 != l_371), (((*l_92) = (safe_div_func_int8_t_s_s(p_72, g_95))) | (safe_add_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_u((((+((safe_rshift_func_int16_t_s_u((safe_sub_func_uint32_t_u_u(4294967286UL, ((safe_mod_func_int64_t_s_s((((((((*l_224) , &g_247) == l_385) || p_72) | p_72) , (*p_73)) ^ p_72), 0x1866E46557EAD509LL)) <= 0x32L))), p_72)) | 0xC9BBL)) , g_218) >= 0x0DL), 4)) < (*g_223)), p_72)))));
                    if (l_303[0])
                        break;
                }
            }
            l_119 |= ((((g_394 |= ((g_393 = (((*l_224) = ((l_386 = l_89[0][4][0]) == (void*)0)) , (((*g_27) | ((((*l_224) &= ((((safe_lshift_func_uint8_t_u_s(g_13, ((p_72 >= (safe_rshift_func_int8_t_s_s(((*l_391) = (0L || (((g_23 , p_72) & 1L) >= p_72))), 5))) && l_203[6][0][1]))) <= 0x8FL) , l_303[2]) > 1UL)) != l_392) == p_72)) , (*g_268)))) | l_130[0][0][1])) ^ l_203[6][0][1]) > p_72) == 0L);
        }
        for (p_72 = 0; (p_72 <= 0); p_72 += 1)
        { 
            uint32_t l_404 = 2UL;
            int32_t l_408 = 1L;
            int16_t l_434 = (-9L);
            uint16_t l_494 = 0x9EE2L;
            int16_t ***l_519 = &l_517;
            int32_t *l_521 = &l_495[0][3][1];
            int32_t **l_520 = &l_521;
            int32_t l_541[2];
            int i;
            for (i = 0; i < 2; i++)
                l_541[i] = 1L;
            for (g_393 = 0; (g_393 <= 0); g_393 += 1)
            { 
                volatile int32_t *l_396 = &g_245[4][1];
                volatile int32_t **l_395 = &l_396;
                int32_t l_411 = (-1L);
                int32_t l_412 = 0x908A865DL;
                uint16_t *l_475 = (void*)0;
                int16_t *l_478 = &l_434;
                int64_t ** const *l_508 = &g_75;
                (*l_395) = &g_245[5][1];
                if ((((((+1L) , &l_348) == (g_245[5][1] , &g_99)) && (safe_div_func_uint8_t_u_u((l_165[4][1] > 0L), (safe_div_func_int8_t_s_s(p_72, p_72))))) & p_72))
                { 
                    int32_t *l_407 = &l_119;
                    int32_t *l_409 = &l_130[2][0][0];
                    int32_t *l_410[7][1][3];
                    uint32_t *l_429 = (void*)0;
                    int i, j, k;
                    for (i = 0; i < 7; i++)
                    {
                        for (j = 0; j < 1; j++)
                        {
                            for (k = 0; k < 3; k++)
                                l_410[i][j][k] = &l_120;
                        }
                    }
                    l_404++;
                    l_413++;
                    (*l_407) = ((safe_div_func_uint32_t_u_u((safe_rshift_func_int8_t_s_u((*g_268), ((*l_92) |= ((safe_sub_func_uint8_t_u_u(((l_407 != &g_247) , ((safe_div_func_int32_t_s_s((+(safe_mul_func_int8_t_s_s(((((p_72 , 0x427DB5C1104DD7D9LL) | (l_120 = ((safe_mod_func_int16_t_s_s((p_72 | (((--g_394) != (safe_sub_func_uint64_t_u_u(p_72, p_72))) != 0UL)), g_23)) ^ p_72))) <= 0xAC3EL) && 0L), g_248))), p_72)) > l_408)), p_72)) < l_434)))), g_23)) >= p_72);
                }
                else
                { 
                    int64_t *l_449 = &l_256;
                    int64_t *l_450 = &g_218;
                    int8_t *l_457 = &l_195;
                    int32_t l_476 = 7L;
                    int32_t *l_477 = &l_411;
                    if ((*g_214))
                        break;
                    if ((**l_395))
                        break;
                    g_158[3][2] = ((safe_rshift_func_uint8_t_u_s((g_269[3][4] < (g_118[2] = ((safe_sub_func_uint64_t_u_u((safe_unary_minus_func_int8_t_s(((*l_457) = (safe_mul_func_int8_t_s_s((((((safe_div_func_int16_t_s_s(((((safe_mul_func_uint8_t_u_u((p_72 && l_446), (safe_lshift_func_uint8_t_u_s((((*p_73) = l_434) > ((*l_450) &= ((*l_449) = 0xC580E44C25FD403CLL))), 7)))) && ((safe_sub_func_int8_t_s_s((safe_sub_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(p_72, ((((-7L) || (*g_268)) ^ g_218) , (*g_27)))), 0xE2A9L)), g_19)) , (*p_73))) != 65534UL) && p_72), 0x42A4L)) ^ g_26) > 0xF76C2285C877A6F6LL) , (*g_268)) || l_408), p_72))))), 0x41BC76C518BF8B18LL)) ^ l_120))), g_247)) , &l_408);
                    l_119 = ((*l_477) = (safe_sub_func_uint64_t_u_u((--g_118[2]), (safe_mul_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(((**l_395) == (safe_unary_minus_func_uint32_t_u(0xB9BFE017L))), ((((p_72 > (safe_rshift_func_int8_t_s_s(l_434, 6))) < (safe_mul_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s((safe_sub_func_uint64_t_u_u(((void*)0 != l_475), (p_72 , 0x6E186F4E6486305DLL))), l_476)) != l_306), l_256))) , 0x4E2F47A90DA0429ALL) & 0x113B70C76151B116LL))), 0xC2F0L)))));
                }
                for (g_159 = 3; (g_159 >= 0); g_159 -= 1)
                { 
                    int16_t **l_479 = &g_125[0][0][1];
                    const int16_t *l_481 = &g_482;
                    const int16_t **l_480 = &l_481;
                    const int64_t ***l_483[7][3][3] = {{{&g_100,(void*)0,(void*)0},{&g_100,(void*)0,&g_100},{&g_100,&g_100,(void*)0}},{{(void*)0,&g_100,(void*)0},{&g_100,(void*)0,&g_100},{&g_100,&g_100,&g_100}},{{&g_100,&g_100,&g_100},{(void*)0,(void*)0,(void*)0},{&g_100,(void*)0,(void*)0}},{{&g_100,(void*)0,&g_100},{&g_100,&g_100,(void*)0},{(void*)0,&g_100,(void*)0}},{{&g_100,(void*)0,&g_100},{&g_100,&g_100,&g_100},{&g_100,&g_100,&g_100}},{{(void*)0,(void*)0,(void*)0},{&g_100,(void*)0,(void*)0},{&g_100,(void*)0,&g_100}},{{&g_100,&g_100,(void*)0},{(void*)0,&g_100,(void*)0},{&g_100,(void*)0,&g_100}}};
                    int i, j, k;
                    l_130[(p_72 + 2)][p_72][(g_393 + 1)] = (((*l_479) = l_478) == ((*l_480) = l_149));
                    return l_483[4][2][2];
                }
                for (l_392 = 1; (l_392 <= 4); l_392 += 1)
                { 
                    uint32_t *l_496 = (void*)0;
                    uint32_t *l_497[6][1] = {{(void*)0},{&g_26},{(void*)0},{&g_26},{(void*)0},{&g_26}};
                    int8_t l_500 = 0x51L;
                    uint8_t **l_503 = (void*)0;
                    uint8_t **l_504 = &l_92;
                    int i, j;
                    (*g_484) = &g_214;
                    l_411 |= (safe_rshift_func_uint16_t_u_u(((g_248 = (safe_mod_func_uint16_t_u_u(((*l_396) && ((g_490 < ((*l_149) = (safe_lshift_func_int8_t_s_u((+l_494), ((*l_92) = ((void*)0 == p_71)))))) <= 0L)), (((p_72 , l_495[0][3][1]) , 0xD8A2875343D12337LL) | l_130[1][0][0])))) , p_72), g_393));
                    (**l_395) = (g_393 && (safe_sub_func_int16_t_s_s(((l_500 || (*l_396)) <= (g_118[2] ^= (safe_lshift_func_uint16_t_u_u(1UL, (l_413 , (((((*l_504) = &g_93) != ((((safe_add_func_uint32_t_u_u(((l_203[0][3][0] = (safe_unary_minus_func_int32_t_s(0L))) && p_72), p_72)) , g_115[(g_393 + 2)][(g_393 + 2)]) != (void*)0) , (void*)0)) < p_72) ^ l_500)))))), 0xBC73L)));
                }
                (*l_396) = p_72;
                for (g_23 = 0; (g_23 <= 3); g_23 += 1)
                { 
                    (*g_509) = l_508;
                }
            }
            (**g_485) = l_147;
            for (l_392 = 0; (l_392 <= 0); l_392 += 1)
            { 
                uint32_t l_513 = 18446744073709551610UL;
                int16_t ****l_518[3][5][6] = {{{&l_516,&l_516,(void*)0,&l_516,&l_516,&l_516},{&l_516,&l_516,&l_516,&l_516,(void*)0,&l_516},{&l_516,&l_516,&l_516,&l_516,&l_516,&l_516},{&l_516,&l_516,&l_516,&l_516,(void*)0,&l_516},{(void*)0,&l_516,&l_516,&l_516,&l_516,(void*)0}},{{&l_516,&l_516,&l_516,&l_516,&l_516,(void*)0},{(void*)0,(void*)0,&l_516,&l_516,&l_516,&l_516},{(void*)0,(void*)0,&l_516,&l_516,&l_516,&l_516},{&l_516,&l_516,&l_516,&l_516,&l_516,&l_516},{(void*)0,&l_516,&l_516,&l_516,(void*)0,&l_516}},{{&l_516,&l_516,(void*)0,&l_516,(void*)0,&l_516},{&l_516,(void*)0,&l_516,&l_516,&l_516,&l_516},{&l_516,&l_516,(void*)0,&l_516,&l_516,&l_516},{&l_516,&l_516,&l_516,&l_516,&l_516,&l_516},{&l_516,&l_516,&l_516,&l_516,&l_516,&l_516}}};
                int32_t l_540 = 0x2A6AC009L;
                int32_t l_542 = 1L;
                int32_t l_543 = (-5L);
                int32_t l_545[1][7] = {{0xA8A1E042L,0xA8A1E042L,0xA8A1E042L,0xA8A1E042L,0xA8A1E042L,0xA8A1E042L,0xA8A1E042L}};
                int32_t *** const l_557 = &l_555;
                int i, j, k;
                for (g_26 = 0; (g_26 <= 3); g_26 += 1)
                { 
                    int32_t *l_511 = &l_203[0][2][0];
                    int32_t *l_512[2][2] = {{&l_495[0][3][1],&l_495[0][3][1]},{&l_495[0][3][1],&l_495[0][3][1]}};
                    int i, j;
                    l_513++;
                }
                l_519 = l_516;
                if (p_72)
                    continue;
                for (g_218 = 0; (g_218 >= 0); g_218 -= 1)
                { 
                    return &g_100;
                }
                if (((*l_521) = ((void*)0 == l_520)))
                { 
                    uint8_t *l_531 = &l_165[2][3];
                    int32_t l_532 = (-1L);
                    l_532 &= ((l_203[6][2][0] | l_165[0][3]) , (g_522 > (safe_mod_func_int64_t_s_s(((safe_rshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_s((g_529 == &g_530), 4)), 11)) == ((l_531 = &p_72) == (void*)0)), l_413))));
                    l_532 |= (safe_sub_func_uint32_t_u_u((safe_add_func_uint16_t_u_u((g_482 , (*l_521)), (p_72 == 0UL))), ((*g_530) != (void*)0)));
                }
                else
                { 
                    int32_t *l_537 = &l_203[6][0][1];
                    int32_t *l_538 = (void*)0;
                    int32_t *l_539[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_539[i] = &l_203[6][0][1];
                    l_547++;
                    (**g_485) &= (safe_add_func_uint8_t_u_u((safe_mod_func_int64_t_s_s(((((void*)0 != (**g_99)) , l_554) != l_557), (safe_lshift_func_uint16_t_u_u(((safe_div_func_int64_t_s_s((-6L), l_203[6][0][1])) , (+(safe_sub_func_int16_t_s_s((((~p_72) & 3L) , p_72), (-6L))))), 8)))), (***l_557)));
                    return &g_100;
                }
                for (l_543 = 3; (l_543 >= 0); l_543 -= 1)
                { 
                    (**g_485) &= 8L;
                    if ((*g_223))
                        continue;
                }
            }
        }
        (*g_485) = (**g_484);
    }
    for (l_544 = 0; (l_544 <= 3); l_544 += 1)
    { 
        const int32_t l_579 = 0x1F56A834L;
        int32_t l_580 = (-8L);
        int32_t l_586 = 0x500A7374L;
        int32_t l_587 = 1L;
        int32_t l_588 = 0xBF7E3A2EL;
        int32_t l_589 = 0xD660DD4AL;
        int32_t l_590[6][4][2] = {{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}}};
        int32_t l_591 = 0x310D540DL;
        int64_t ****l_606 = &g_74;
        uint8_t l_611 = 1UL;
        int32_t *** const l_645 = &l_640;
        int i, j, k;
        if (g_482)
            goto lbl_566;
    }
    l_203[6][0][1] ^= l_661;
    for (g_393 = 0; (g_393 <= 3); g_393 += 1)
    { 
        int32_t l_669 = (-1L);
        int32_t l_726[5][6][6] = {{{0xFE77BF87L,0xCD5FC748L,0L,0xBFB15A5DL,(-1L),1L},{4L,0L,1L,0xBFB15A5DL,(-9L),(-1L)},{0xFE77BF87L,0L,0x23C9C4FDL,(-1L),0L,(-3L)},{0x3FC31D03L,(-1L),1L,(-1L),(-1L),1L},{(-1L),(-1L),0xD9420DF5L,0xCD5FC748L,4L,(-1L)},{(-9L),1L,0L,(-10L),1L,0xD9420DF5L}},{{0x1E812897L,(-9L),0L,0xCDBE7398L,(-1L),(-1L)},{0xBFB15A5DL,0xCDBE7398L,0xD9420DF5L,0L,(-3L),1L},{0L,(-3L),1L,0x95CC561BL,1L,(-3L)},{(-1L),(-10L),0x23C9C4FDL,0L,(-1L),(-1L)},{(-1L),0x1E812897L,1L,0L,0xD9420DF5L,1L},{(-1L),0x1E812897L,0L,0xFE77BF87L,(-1L),4L}},{{0x95CC561BL,(-10L),0x3FC31D03L,(-1L),1L,(-1L)},{0L,(-3L),1L,1L,(-3L),0L},{0xBD4E466DL,0xCDBE7398L,0x95CC561BL,0x4F7DF5E2L,(-1L),(-9L)},{0xD9420DF5L,(-9L),(-1L),7L,1L,(-1L)},{0xD9420DF5L,1L,7L,0x4F7DF5E2L,4L,(-10L)},{0xBD4E466DL,(-1L),0xBFB15A5DL,1L,(-1L),0L}},{{0L,(-1L),(-3L),(-1L),0L,(-5L)},{0x95CC561BL,0L,0L,0xFE77BF87L,(-9L),0x4F7DF5E2L},{(-1L),0L,(-10L),0L,(-1L),0x4F7DF5E2L},{(-1L),0xCD5FC748L,0L,0L,(-10L),(-5L)},{(-1L),0x9AC911DAL,(-3L),0x95CC561BL,0L,0L},{0L,0xBFB15A5DL,0xBFB15A5DL,0L,(-5L),(-10L)}},{{0xBFB15A5DL,0x3FC31D03L,7L,0xCDBE7398L,0x4F7DF5E2L,(-1L)},{(-3L),(-1L),4L,0x3FC31D03L,0L,0xD9420DF5L},{0xD9420DF5L,0L,1L,0x1E812897L,(-1L),0x95CC561BL},{0x4F7DF5E2L,(-1L),0xBD4E466DL,0xCD5FC748L,(-10L),0xCD5FC748L},{0L,1L,0L,0x4F7DF5E2L,0x3FC31D03L,(-1L)},{0xBFB15A5DL,0x1E812897L,(-10L),(-1L),0x9AC911DAL,0xBD4E466DL}}};
        const int16_t ****l_775 = (void*)0;
        const int64_t ***l_781 = (void*)0;
        int64_t l_797 = (-5L);
        uint64_t l_798 = 18446744073709551615UL;
        uint8_t **l_857 = &g_856;
        uint32_t ***l_884 = &g_815;
        int32_t *l_911 = &l_119;
        int32_t **l_910 = &l_911;
        int32_t l_923[7] = {1L,1L,0xD7872ABEL,1L,1L,0xD7872ABEL,1L};
        int32_t l_924 = 1L;
        uint16_t l_944[2];
        int16_t l_971 = 0xB7DDL;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_944[i] = 0xA03BL;
    }
    (**g_485) = (*g_223);
    return l_975[0][2][1];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_26, "g_26", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_118[i], "g_118[i]", print_hash_value);

    }
    transparent_crc(g_159, "g_159", print_hash_value);
    transparent_crc(g_218, "g_218", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_245[i][j], "g_245[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_247, "g_247", print_hash_value);
    transparent_crc(g_248, "g_248", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_269[i][j], "g_269[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_338[i], "g_338[i]", print_hash_value);

    }
    transparent_crc(g_393, "g_393", print_hash_value);
    transparent_crc(g_394, "g_394", print_hash_value);
    transparent_crc(g_482, "g_482", print_hash_value);
    transparent_crc(g_490, "g_490", print_hash_value);
    transparent_crc(g_522, "g_522", print_hash_value);
    transparent_crc(g_668, "g_668", print_hash_value);
    transparent_crc(g_824, "g_824", print_hash_value);
    transparent_crc(g_859, "g_859", print_hash_value);
    transparent_crc(g_860, "g_860", print_hash_value);
    transparent_crc(g_866, "g_866", print_hash_value);
    transparent_crc(g_1129, "g_1129", print_hash_value);
    transparent_crc(g_1135, "g_1135", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1156[i], "g_1156[i]", print_hash_value);

    }
    transparent_crc(g_1243, "g_1243", print_hash_value);
    transparent_crc(g_1254, "g_1254", print_hash_value);
    transparent_crc(g_1363, "g_1363", print_hash_value);
    transparent_crc(g_1405, "g_1405", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1534[i], "g_1534[i]", print_hash_value);

    }
    transparent_crc(g_1624, "g_1624", print_hash_value);
    transparent_crc(g_1637, "g_1637", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
