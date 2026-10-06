// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6b528f27.c --- cctest case csmith_6b528f27 (csmith seed 1800572711)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xcd77f13f */
/* @exp_ticks 0x4d5b */
/* @sim_err 5.82 */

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

// Options:   -s 1800572711 -o /tmp/csmith_gen_rv0owu3y/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static volatile int8_t g_19 = 0L;
static uint16_t g_21 = 65535UL;
static int8_t g_27 = 0xEBL;
static uint32_t g_38[7] = {4294967290UL,4294967295UL,4294967290UL,4294967290UL,4294967295UL,4294967290UL,4294967290UL};
static int32_t g_47[3][5] = {{0L,0L,0L,0L,0L},{0x33B016FEL,0x33B016FEL,0x33B016FEL,0x33B016FEL,0x33B016FEL},{0L,0L,0L,0L,0L}};
static int64_t g_57[7] = {0x0E0E3CEC33457209LL,0x0E0E3CEC33457209LL,0x0E0E3CEC33457209LL,0x0E0E3CEC33457209LL,0x0E0E3CEC33457209LL,0x0E0E3CEC33457209LL,0x0E0E3CEC33457209LL};
static int64_t g_97 = 0x332CF88EA9DD310FLL;
static int64_t g_100 = 0L;
static int8_t g_141[3] = {0x84L,0x84L,0x84L};
static const int8_t g_179 = 4L;
static const int8_t *g_178 = &g_179;
static uint32_t g_188 = 4294967295UL;
static uint16_t g_191 = 65533UL;
static int32_t g_196[1][7] = {{0x26870B2AL,0x26870B2AL,0x26870B2AL,0x26870B2AL,0x26870B2AL,0x26870B2AL,0x26870B2AL}};
static int32_t *g_216 = (void*)0;
static volatile int64_t *g_273 = (void*)0;
static volatile int64_t **g_272[5][1] = {{&g_273},{&g_273},{&g_273},{&g_273},{&g_273}};
static int64_t *g_283 = &g_100;
static uint64_t g_285[4] = {0x1C74B5333EBFEA59LL,0x1C74B5333EBFEA59LL,0x1C74B5333EBFEA59LL,0x1C74B5333EBFEA59LL};
static int64_t g_286 = 0x23C8D7FFE030DF12LL;
static int64_t g_292 = 0xAA5A37EBB39F1051LL;
static uint32_t g_293[4][6][1] = {{{4294967290UL},{0x3B6EA32EL},{0xFA5D63D9L},{4294967290UL},{0xADCC6596L},{0xADCC6596L}},{{4294967290UL},{0xFA5D63D9L},{0x3B6EA32EL},{4294967290UL},{0x3B6EA32EL},{0xFA5D63D9L}},{{4294967290UL},{0xADCC6596L},{0xADCC6596L},{4294967290UL},{0xFA5D63D9L},{0x3B6EA32EL}},{{4294967290UL},{0x3B6EA32EL},{0xFA5D63D9L},{4294967290UL},{0xADCC6596L},{0xADCC6596L}}};
static uint32_t g_310 = 0x1299E36AL;
static int16_t g_317 = 0x8416L;
static const uint32_t g_359 = 0UL;
static const uint32_t *g_358[7] = {&g_359,&g_359,&g_359,&g_359,&g_359,&g_359,&g_359};
static int32_t * volatile g_373 = (void*)0;
static int32_t * volatile g_374 = &g_196[0][4];
static uint32_t *g_381 = &g_188;
static uint32_t **g_380 = &g_381;
static uint32_t **g_382 = (void*)0;
static volatile int32_t g_433 = 0xECB32962L;
static volatile int32_t * volatile g_432 = &g_433;
static volatile int32_t * volatile * volatile g_431[5][1][6] = {{{&g_432,&g_432,&g_432,&g_432,&g_432,&g_432}},{{&g_432,&g_432,&g_432,&g_432,&g_432,&g_432}},{{&g_432,&g_432,(void*)0,&g_432,(void*)0,&g_432}},{{&g_432,&g_432,&g_432,&g_432,&g_432,&g_432}},{{&g_432,&g_432,&g_432,&g_432,&g_432,&g_432}}};
static volatile int32_t * volatile * volatile *g_430 = &g_431[3][0][3];
static volatile int32_t * volatile * volatile ** volatile g_436 = &g_430;
static const int32_t *g_468[2] = {(void*)0,(void*)0};
static const int32_t **g_467 = &g_468[0];
static const int32_t ***g_466 = &g_467;
static const int32_t ****g_465[7][3] = {{&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466},{&g_466,&g_466,&g_466}};
static uint8_t g_475 = 255UL;
static int8_t g_478 = 0x9CL;
static uint64_t *g_483 = &g_285[1];
static int8_t *g_529 = &g_141[2];
static int8_t **g_528 = &g_529;
static int8_t ***g_527 = &g_528;
static const uint64_t *g_550 = &g_285[1];
static const uint64_t **g_549 = &g_550;
static int32_t g_566[3][5][7] = {{{0L,0L,0xC3C41819L,1L,0x9EE2744BL,0x2325088DL,0x857EDE48L},{1L,0xC3C41819L,0L,0L,0x223E336AL,1L,1L},{1L,(-8L),1L,(-8L),1L,0L,1L},{0x82835232L,0L,1L,0xE6B3A431L,1L,0L,0x857EDE48L},{1L,0L,0L,0x8115B4D3L,(-3L),1L,(-8L)}},{{0x82835232L,0xE6B3A431L,0x2325088DL,(-8L),0x2325088DL,0xE6B3A431L,0x82835232L},{1L,0xE6B3A431L,(-9L),1L,(-8L),0x82835232L,1L},{1L,0L,(-4L),(-9L),(-8L),0x857EDE48L,0L},{0L,0L,(-9L),4L,0xE6B3A431L,4L,(-9L)},{(-8L),(-8L),0x2325088DL,4L,0xC3C41819L,1L,(-3L)}},{{0xE6B3A431L,0xC3C41819L,0L,(-9L),1L,0L,0L},{0x8115B4D3L,0L,1L,1L,0xC3C41819L,0x9EE2744BL,0xC3C41819L},{(-8L),1L,1L,(-8L),0xE6B3A431L,0x9EE2744BL,(-4L)},{1L,1L,0L,0x8115B4D3L,(-8L),0L,4L},{(-9L),0L,0xC3C41819L,0xE6B3A431L,(-8L),1L,(-4L)}}};
static int32_t g_598 = 0L;
static uint64_t **g_626[2] = {&g_483,&g_483};
static uint64_t ***g_625 = &g_626[0];
static int16_t g_693[2] = {1L,1L};
static volatile int32_t * volatile g_751 = &g_433;
static int16_t *g_793 = &g_317;
static volatile uint16_t g_834[7][7][5] = {{{0xD4DEL,0xB872L,65535UL,65532UL,1UL},{0x485DL,0xBF71L,0x485DL,65530UL,0x2D11L},{65528UL,2UL,3UL,0x0A0DL,65534UL},{0x7427L,0x5556L,65535UL,0xFEC3L,0xBF71L},{0xE47CL,65535UL,3UL,0x9D32L,0x8769L},{0x5556L,0x485DL,0x485DL,0x5556L,65532UL},{0xF7B8L,65527UL,65535UL,65533UL,65528UL}},{{65532UL,0x7427L,65530UL,0UL,0x2D11L},{0x51D4L,0xA55DL,4UL,65533UL,3UL},{0xFEC3L,0x5556L,65528UL,0x5556L,0xFEC3L},{4UL,0x0A0DL,0xE47CL,0x9D32L,0xD4DEL},{0xBF71L,65532UL,0UL,0xFEC3L,0x3EB8L},{0xF7B8L,0xB872L,0UL,0x0A0DL,0xD4DEL},{0x77BEL,0xFEC3L,65530UL,65530UL,0xFEC3L}},{{0xD4DEL,0UL,8UL,65532UL,3UL},{0x7427L,0xBF71L,1UL,0UL,0x2D11L},{65534UL,0x0A0DL,3UL,2UL,65528UL},{0x7427L,0x77BEL,65532UL,0xFEC3L,65532UL},{0xD4DEL,65535UL,0x7BFCL,65527UL,0x8769L},{0x77BEL,0x7427L,0x485DL,0x77BEL,0xBF71L},{0xF7B8L,0x9D32L,8UL,65533UL,65534UL}},{{0xBF71L,0x7427L,0UL,0x2D11L,0x2D11L},{4UL,65535UL,4UL,65533UL,1UL},{0xFEC3L,0x77BEL,0UL,0x5556L,0x2674L},{0x51D4L,0x0A0DL,1UL,65527UL,0xD4DEL},{65532UL,0xBF71L,0UL,0x2674L,0x9F45L},{0xF7B8L,0UL,4UL,0x0A0DL,0xE47CL},{0x5556L,0xFEC3L,0UL,0UL,0xFEC3L}},{{0xE47CL,0xB872L,8UL,2UL,1UL},{0x7427L,65532UL,0x485DL,0UL,0UL},{65528UL,0x0A0DL,0x7BFCL,0x0A0DL,65528UL},{0x485DL,0x5556L,65532UL,0x2674L,0xBF71L},{0xD4DEL,0xA55DL,3UL,65527UL,0x0C4CL},{0x5556L,0x7427L,1UL,0x5556L,0xBF71L},{9UL,65527UL,8UL,65533UL,65528UL}},{{0xBF71L,0x485DL,65530UL,0x2D11L,0UL},{0x51D4L,65535UL,0UL,65533UL,1UL},{0x2674L,0x485DL,65535UL,1UL,65530UL},{65534UL,65535UL,0x71E4L,65533UL,0x71E4L},{0x3EB8L,0x3EB8L,0xBF71L,65530UL,0x77BEL},{0UL,0x9D32L,0xF9F0L,65535UL,0x0C4CL},{0x485DL,0UL,65528UL,0UL,0UL}},{{0x0C4CL,0x9D32L,1UL,0xA55DL,0xE47CL},{0x27B2L,0x3EB8L,0x27B2L,65528UL,65532UL},{8UL,65535UL,1UL,0UL,65535UL},{0x2674L,0x485DL,0x9F45L,65530UL,0x3EB8L},{0x71E4L,0x96B1L,1UL,0UL,9UL},{0x485DL,0x27B2L,0x27B2L,0x485DL,65535UL},{4UL,65533UL,1UL,2UL,8UL}}};
static uint32_t g_837[2] = {1UL,1UL};
static volatile uint32_t g_919 = 0xC0735F18L;
static volatile uint32_t * const g_918 = &g_919;
static volatile uint32_t * const *g_917 = &g_918;
static int32_t g_934 = 0L;
static volatile uint16_t *g_952 = &g_834[1][4][1];
static volatile uint16_t **g_951 = &g_952;
static uint64_t ****g_1004 = &g_625;
static volatile int64_t ** volatile * volatile g_1063 = &g_272[0][0];
static volatile int64_t ** volatile * volatile *g_1062[5] = {&g_1063,&g_1063,&g_1063,&g_1063,&g_1063};
static uint64_t g_1112[5][6][3] = {{{0x288E3A1BEDDE1571LL,0x10E8437B3CC30352LL,1UL},{4UL,0x30316ED8FDAC67FCLL,1UL},{0xD278E53D0BD2A07CLL,0xD278E53D0BD2A07CLL,0xBC7C1E3D6BBF0E30LL},{18446744073709551614UL,0xA58520A12215BF57LL,7UL},{0xBD08BCF37511C413LL,0xEEBBC9390ECFBB59LL,5UL},{0x53E8AD242C2CA013LL,18446744073709551613UL,0x288E3A1BEDDE1571LL}},{{0xE3E3D9E03B1F4270LL,0xBD08BCF37511C413LL,5UL},{0xD278E53D0BD2A07CLL,0x775F8C1898CAE214LL,7UL},{0x05C1ABD89AAD3C8ELL,0x30316ED8FDAC67FCLL,0xBC7C1E3D6BBF0E30LL},{0x385F4537E6A31DF5LL,0xEEBBC9390ECFBB59LL,1UL},{18446744073709551614UL,18446744073709551615UL,1UL},{0x775F8C1898CAE214LL,0x385F4537E6A31DF5LL,5UL}},{{0x775F8C1898CAE214LL,0xE3E3D9E03B1F4270LL,0x385F4537E6A31DF5LL},{18446744073709551614UL,0xBD08BCF37511C413LL,0xBD08BCF37511C413LL},{0x385F4537E6A31DF5LL,0x10E8437B3CC30352LL,0xFC079937FC95C30DLL},{0x05C1ABD89AAD3C8ELL,18446744073709551613UL,18446744073709551610UL},{0xD278E53D0BD2A07CLL,0x385F4537E6A31DF5LL,1UL},{0xE3E3D9E03B1F4270LL,4UL,7UL}},{{0x53E8AD242C2CA013LL,0x385F4537E6A31DF5LL,0xBD08BCF37511C413LL},{0xBD08BCF37511C413LL,18446744073709551613UL,18446744073709551615UL},{18446744073709551614UL,0x10E8437B3CC30352LL,0x53E8AD242C2CA013LL},{0xD278E53D0BD2A07CLL,0xBD08BCF37511C413LL,0xFC079937FC95C30DLL},{4UL,0xE3E3D9E03B1F4270LL,0xBC7C1E3D6BBF0E30LL},{0x288E3A1BEDDE1571LL,0x385F4537E6A31DF5LL,0xBC7C1E3D6BBF0E30LL}},{{0x30316ED8FDAC67FCLL,18446744073709551615UL,0xFC079937FC95C30DLL},{0x53E8AD242C2CA013LL,0xEEBBC9390ECFBB59LL,0x53E8AD242C2CA013LL},{0x775F8C1898CAE214LL,0x30316ED8FDAC67FCLL,18446744073709551615UL},{0xE3E3D9E03B1F4270LL,0x775F8C1898CAE214LL,0xBD08BCF37511C413LL},{0x288E3A1BEDDE1571LL,0xBD08BCF37511C413LL,7UL},{0xA58520A12215BF57LL,18446744073709551613UL,1UL}}};
static int64_t **g_1124 = &g_283;
static int64_t ***g_1123[6][7] = {{&g_1124,&g_1124,&g_1124,&g_1124,&g_1124,&g_1124,&g_1124},{&g_1124,&g_1124,&g_1124,&g_1124,&g_1124,&g_1124,&g_1124},{&g_1124,&g_1124,&g_1124,&g_1124,&g_1124,&g_1124,&g_1124},{&g_1124,&g_1124,&g_1124,&g_1124,&g_1124,&g_1124,&g_1124},{&g_1124,&g_1124,&g_1124,&g_1124,&g_1124,&g_1124,&g_1124},{&g_1124,&g_1124,&g_1124,&g_1124,&g_1124,&g_1124,&g_1124}};
static int64_t ****g_1122 = &g_1123[2][1];
static int64_t g_1142[5][2] = {{(-6L),0xC33EDB923C0BEB75LL},{(-6L),0xC33EDB923C0BEB75LL},{(-6L),0xC33EDB923C0BEB75LL},{(-6L),0xC33EDB923C0BEB75LL},{(-6L),0xC33EDB923C0BEB75LL}};
static uint64_t *** const *g_1172 = &g_625;
static uint64_t *** const ** volatile g_1171 = &g_1172;
static int32_t **g_1194 = &g_216;
static int32_t ***g_1193[4] = {&g_1194,&g_1194,&g_1194,&g_1194};
static int32_t ****g_1192[2][1] = {{&g_1193[2]},{&g_1193[2]}};
static int32_t *****g_1191 = &g_1192[0][0];
static const int32_t *g_1198 = &g_196[0][4];
static const int32_t ** volatile g_1197 = &g_1198;
static uint8_t g_1393[2] = {0x1AL,0x1AL};
static int32_t * volatile g_1439 = &g_934;
static int16_t g_1455 = 0x0A86L;
static volatile int32_t * volatile * const g_1456 = (void*)0;
static volatile int8_t g_1495 = 0xA4L;
static uint16_t g_1518 = 0x5F79L;
static uint64_t * volatile *g_1538 = &g_483;
static uint64_t * volatile **g_1537[1] = {&g_1538};
static uint64_t * volatile ** volatile * volatile g_1536[1][1] = {{&g_1537[0]}};
static const uint64_t *** volatile g_1592 = &g_549;
static uint16_t *g_1601 = &g_21;
static uint16_t **g_1600[5][7][5] = {{{&g_1601,&g_1601,&g_1601,&g_1601,&g_1601},{&g_1601,&g_1601,&g_1601,&g_1601,&g_1601},{(void*)0,&g_1601,&g_1601,&g_1601,&g_1601},{&g_1601,&g_1601,&g_1601,&g_1601,&g_1601},{(void*)0,&g_1601,&g_1601,&g_1601,&g_1601},{&g_1601,&g_1601,&g_1601,(void*)0,&g_1601},{&g_1601,&g_1601,&g_1601,&g_1601,&g_1601}},{{(void*)0,&g_1601,&g_1601,&g_1601,&g_1601},{&g_1601,&g_1601,&g_1601,&g_1601,(void*)0},{(void*)0,&g_1601,&g_1601,&g_1601,&g_1601},{&g_1601,&g_1601,&g_1601,(void*)0,(void*)0},{&g_1601,(void*)0,&g_1601,&g_1601,&g_1601},{&g_1601,&g_1601,&g_1601,&g_1601,&g_1601},{&g_1601,&g_1601,&g_1601,&g_1601,&g_1601}},{{(void*)0,&g_1601,(void*)0,&g_1601,&g_1601},{&g_1601,(void*)0,(void*)0,&g_1601,&g_1601},{(void*)0,&g_1601,&g_1601,&g_1601,&g_1601},{&g_1601,&g_1601,&g_1601,&g_1601,&g_1601},{&g_1601,&g_1601,&g_1601,&g_1601,&g_1601},{(void*)0,&g_1601,&g_1601,&g_1601,&g_1601},{&g_1601,&g_1601,&g_1601,&g_1601,&g_1601}},{{(void*)0,&g_1601,&g_1601,&g_1601,&g_1601},{&g_1601,&g_1601,&g_1601,(void*)0,&g_1601},{&g_1601,&g_1601,&g_1601,&g_1601,&g_1601},{(void*)0,&g_1601,&g_1601,&g_1601,&g_1601},{&g_1601,&g_1601,&g_1601,&g_1601,(void*)0},{(void*)0,&g_1601,&g_1601,&g_1601,&g_1601},{&g_1601,&g_1601,&g_1601,(void*)0,(void*)0}},{{&g_1601,(void*)0,&g_1601,&g_1601,&g_1601},{&g_1601,&g_1601,&g_1601,&g_1601,&g_1601},{&g_1601,&g_1601,&g_1601,&g_1601,&g_1601},{(void*)0,&g_1601,(void*)0,&g_1601,&g_1601},{&g_1601,(void*)0,(void*)0,&g_1601,&g_1601},{&g_1601,(void*)0,&g_1601,&g_1601,&g_1601},{&g_1601,&g_1601,&g_1601,&g_1601,&g_1601}}};
static volatile uint32_t g_1649[7][4] = {{0xD9C92DA1L,0UL,0UL,0UL},{6UL,6UL,0xD9C92DA1L,0UL},{0x8BC4BA62L,0UL,0x8BC4BA62L,0xD9C92DA1L},{0x8BC4BA62L,0xD9C92DA1L,0xD9C92DA1L,0x8BC4BA62L},{6UL,0xD9C92DA1L,0UL,0xD9C92DA1L},{0xD9C92DA1L,0UL,0UL,0UL},{6UL,6UL,0xD9C92DA1L,0UL}};
static volatile int32_t g_1676 = 0x62A56D9FL;
static volatile uint32_t * const **g_1701 = (void*)0;
static int64_t g_1702[7] = {8L,8L,8L,8L,8L,8L,8L};



static int32_t  func_1(void);
static int32_t  func_2(uint32_t  p_3, uint16_t  p_4, int32_t  p_5);
static uint16_t  func_7(int64_t  p_8, int8_t  p_9, int32_t  p_10, uint8_t  p_11, int8_t  p_12);
static int16_t  func_50(uint16_t * p_51, uint8_t  p_52, uint64_t  p_53);
static int16_t  func_59(uint32_t  p_60, const int8_t * p_61);
static int8_t * func_62(uint32_t  p_63, uint32_t  p_64, int64_t * p_65);
static const uint32_t  func_67(uint64_t  p_68, int16_t  p_69, uint32_t  p_70, int64_t  p_71, int8_t * p_72);
static int32_t  func_73(uint16_t * p_74, uint16_t * p_75, int32_t * p_76, uint64_t  p_77, int16_t  p_78);




static int32_t  func_1(void)
{ 
    uint16_t l_6 = 0x000DL;
    uint16_t *l_20[7] = {&g_21,(void*)0,&g_21,&g_21,(void*)0,&g_21,&g_21};
    int32_t l_22 = 0x0E033C22L;
    int32_t l_23 = 0x1E0BEC03L;
    int8_t *l_26 = &g_27;
    int32_t l_1202 = 0L;
    int32_t **l_1207 = (void*)0;
    uint8_t *l_1215 = (void*)0;
    uint8_t *l_1216 = &g_475;
    int32_t l_1243 = 0x8E539FF0L;
    int32_t l_1251 = 7L;
    int32_t l_1253[2];
    int64_t l_1314 = 0xAC2C33C79F1FEA0BLL;
    uint32_t ***l_1336 = (void*)0;
    int16_t l_1376[2];
    uint8_t l_1436 = 255UL;
    int32_t l_1444 = 1L;
    int8_t l_1458 = 0L;
    const int64_t l_1462 = (-1L);
    int32_t l_1464[3];
    int32_t * const l_1507 = &l_1243;
    int32_t * const *l_1506 = &l_1507;
    int16_t l_1521 = 0x63DAL;
    int64_t l_1539 = 0x9628448E6390F43ELL;
    int16_t l_1540 = (-7L);
    const uint64_t *l_1565 = &g_285[2];
    int64_t l_1567 = 0x104478CF0A4C9573LL;
    int32_t l_1578 = (-1L);
    uint64_t l_1579 = 18446744073709551615UL;
    uint8_t l_1594[6];
    const int64_t * const **l_1669[7];
    int64_t l_1703 = 0x36EC534FBF579CBDLL;
    int i;
    for (i = 0; i < 2; i++)
        l_1253[i] = 0L;
    for (i = 0; i < 2; i++)
        l_1376[i] = 0x9262L;
    for (i = 0; i < 3; i++)
        l_1464[i] = 3L;
    for (i = 0; i < 6; i++)
        l_1594[i] = 0UL;
    for (i = 0; i < 7; i++)
        l_1669[i] = (void*)0;
lbl_1217:
    l_1202 |= func_2(l_6, func_7((safe_mod_func_int8_t_s_s(((*l_26) = (safe_mul_func_uint16_t_u_u(((safe_sub_func_uint8_t_u_u(0UL, 0xBEL)) , g_19), (g_21++)))), (safe_lshift_func_int8_t_s_u((safe_sub_func_int8_t_s_s((safe_add_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((((safe_mul_func_uint16_t_u_u(g_38[5], ((((((((!(safe_rshift_func_int16_t_s_u(0x030FL, ((void*)0 == l_26)))) & g_38[5]) == g_38[5]) != g_38[5]) , 0L) >= g_38[5]) , l_6) ^ g_38[5]))) ^ g_38[5]) , g_38[5]), g_38[0])), l_23)), g_38[5])), g_38[5])))), l_22, g_38[2], g_38[1], g_38[2]), g_934);
    if ((safe_mul_func_uint8_t_u_u(((*l_1216) = (((((*g_550) || ((safe_rshift_func_uint8_t_u_u(((void*)0 != l_1207), 1)) > l_1202)) && ((safe_div_func_int32_t_s_s(l_1202, (safe_div_func_uint16_t_u_u((~(safe_sub_func_int16_t_s_s((*g_793), (**g_951)))), (-8L))))) ^ g_196[0][6])) == 0x64L) || (*g_529))), 248UL)))
    { 
        uint64_t l_1233 = 0x5547EE37205FC542LL;
        int32_t l_1234 = 0xBCA70420L;
        int32_t l_1240 = 0x5C81E912L;
        int32_t l_1242 = (-1L);
        int32_t l_1245 = 3L;
        int32_t l_1246 = 0xAB4D53EAL;
        int32_t l_1249 = 0xF3135BC5L;
        int32_t l_1250 = (-9L);
        int32_t l_1252 = 0x28E2CE80L;
        int32_t l_1254 = 0xF7189F10L;
        int32_t l_1295 = 0x7670BF5FL;
        const int32_t *l_1303 = &l_1240;
        uint32_t l_1326 = 0x859EA916L;
        int64_t **l_1330 = &g_283;
        int16_t *l_1335 = (void*)0;
        uint32_t * const *l_1338 = &g_381;
        uint32_t * const ** const l_1337 = &l_1338;
        int32_t ***l_1409 = &l_1207;
        int8_t l_1418 = 0x06L;
        const int32_t ***l_1421 = &g_467;
        int8_t l_1435[1][3];
        int16_t l_1441 = 0xB26CL;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_1435[i][j] = 0x5CL;
        }
        for (g_27 = 0; (g_27 <= 1); g_27 += 1)
        { 
            int32_t l_1236 = 0x0ADF1AB5L;
            int32_t l_1237 = 0L;
            int32_t l_1238 = 0x68B6174FL;
            int32_t l_1247 = (-3L);
            int32_t l_1248[4] = {0x0ECA4A9DL,0x0ECA4A9DL,0x0ECA4A9DL,0x0ECA4A9DL};
            uint32_t l_1255 = 0x86CF731EL;
            int64_t ** const l_1292 = (void*)0;
            uint64_t l_1296 = 1UL;
            const int32_t *l_1302[3][3] = {{&l_1247,&l_1247,&l_1247},{&l_1250,&l_1250,&l_1250},{&l_1247,&l_1247,&l_1247}};
            int8_t l_1324[6] = {0L,0L,0L,0L,0L,0L};
            uint32_t l_1386 = 8UL;
            int32_t *l_1457 = &l_1202;
            int i, j;
        }
    }
    else
    { 
        const int16_t l_1482 = 0x0C53L;
        uint32_t l_1510[5][7];
        int32_t l_1512 = 1L;
        int32_t l_1516 = 4L;
        int32_t l_1517 = 1L;
        const uint64_t *l_1566 = &g_285[1];
        uint32_t l_1588 = 0UL;
        uint16_t **l_1598 = &l_20[2];
        uint16_t ***l_1599[1][2][4];
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 7; j++)
                l_1510[i][j] = 1UL;
        }
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 4; k++)
                    l_1599[i][j][k] = &l_1598;
            }
        }
        for (g_310 = 0; (g_310 <= 0); g_310 += 1)
        { 
            int i;
            return g_285[g_310];
        }
        for (g_598 = (-22); (g_598 != (-10)); g_598 = safe_add_func_int8_t_s_s(g_598, 6))
        { 
            const int64_t *l_1473[4][1];
            const int64_t **l_1472 = &l_1473[1][0];
            const int64_t ***l_1471 = &l_1472;
            int32_t l_1483 = (-1L);
            int32_t l_1515 = 0x41261D04L;
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1473[i][j] = &g_100;
            }
            if ((safe_rshift_func_uint16_t_u_u((((&g_1123[1][2] == &g_1063) , (*g_550)) > ((safe_rshift_func_uint16_t_u_u((((*g_1122) != l_1471) < (((((safe_sub_func_uint64_t_u_u((safe_div_func_int8_t_s_s((((safe_mod_func_int16_t_s_s(((*g_793) = (((safe_div_func_uint32_t_u_u(((**g_1124) , 0x33036991L), l_1482)) != (***g_527)) | 0xEB6FL)), l_1483)) , 0xB1L) , (-1L)), l_1483)), l_1482)) == 1UL) , 0x61990D79L) && 0x303799B7L) , (*g_793))), 7)) ^ 0x57E0D01FL)), l_1483)))
            { 
                uint32_t l_1484[5][5];
                int32_t *l_1513 = &l_1202;
                int32_t *l_1514[1];
                int i, j;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_1484[i][j] = 0xEC6A169CL;
                }
                for (i = 0; i < 1; i++)
                    l_1514[i] = &g_47[1][2];
                --l_1484[2][2];
                for (l_1243 = (-5); (l_1243 < 14); l_1243 = safe_add_func_int16_t_s_s(l_1243, 1))
                { 
                    uint16_t **l_1508[7][2] = {{(void*)0,&l_20[4]},{(void*)0,&l_20[4]},{(void*)0,&l_20[4]},{(void*)0,&l_20[4]},{(void*)0,&l_20[4]},{(void*)0,&l_20[4]},{(void*)0,&l_20[4]}};
                    int32_t l_1509 = 0x0AFEB7BEL;
                    int32_t l_1511 = 1L;
                    int i, j;
                    l_1511 ^= (((safe_add_func_uint32_t_u_u((safe_lshift_func_int8_t_s_s(l_1484[2][2], ((safe_sub_func_int32_t_s_s(0L, ((g_1495 , l_1482) != l_1482))) , ((safe_rshift_func_uint8_t_u_u(((!(((((*l_1216) = (((safe_mul_func_int16_t_s_s(((((((safe_div_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_s((((((~((((*g_381) ^= ((void*)0 == l_1506)) & 4294967295UL) , 0x5589AB0A5E8AEC9ELL)) , l_1508[4][0]) == &g_952) , (*l_1472)) == (*g_1124)), l_1509)) | 0x38L), 255UL)) ^ (***g_527)) && l_1484[3][4]) == g_359) || 0x93B1C33BL) > 0x56L), (*g_793))) || 0x8FD352FE15650718LL) , g_837[1])) != 255UL) , 0x1FB53FDBL) ^ 0L)) && (****g_1004)), 5)) || l_1509)))), l_1510[0][4])) , (**g_1124)) >= (***g_625));
                    if (l_1483)
                        continue;
                }
                if (g_100)
                    goto lbl_1217;
                g_1518++;
            }
            else
            { 
                uint8_t l_1523 = 0xE0L;
                if (l_1521)
                { 
                    return l_1515;
                }
                else
                { 
                    int32_t *l_1522[1][6][2];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 6; j++)
                        {
                            for (k = 0; k < 2; k++)
                                l_1522[i][j][k] = &l_1512;
                        }
                    }
                    --l_1523;
                }
                return l_1523;
            }
        }
        for (l_1521 = 1; (l_1521 >= 0); l_1521 -= 1)
        { 
            uint32_t *l_1530 = (void*)0;
            const uint32_t **l_1531 = &g_358[6];
            int8_t l_1541[3][3] = {{(-1L),0xA8L,(-1L)},{(-10L),(-10L),(-10L)},{(-1L),0xA8L,(-1L)}};
            int32_t l_1546 = 0xEE7F76B3L;
            int32_t l_1550 = 0x073EFA9BL;
            int32_t l_1551[2];
            uint16_t l_1556 = 0x4972L;
            int i, j;
            for (i = 0; i < 2; i++)
                l_1551[i] = 0x9D0B3D89L;
            if ((((safe_mul_func_uint16_t_u_u(l_1510[0][4], (((*g_793) = (safe_mod_func_uint8_t_u_u((((*g_380) = l_1530) == ((*l_1531) = &g_359)), (safe_add_func_int64_t_s_s(((*g_483) > (safe_rshift_func_int16_t_s_u((g_1536[0][0] == &g_1537[0]), 13))), 1L))))) ^ l_1539))) & l_1540) ^ l_1482))
            { 
                uint32_t l_1547 = 1UL;
                int32_t l_1552 = 1L;
                int32_t l_1559[5] = {0xAF5F0738L,0xAF5F0738L,0xAF5F0738L,0xAF5F0738L,0xAF5F0738L};
                int32_t l_1577[1][3];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_1577[i][j] = 0xFF8A67EAL;
                }
                (*g_527) = (*g_527);
                if (l_1541[2][2])
                    continue;
                for (g_97 = 0; (g_97 <= 2); g_97 += 1)
                { 
                    int32_t *l_1542 = &l_1253[0];
                    int32_t *l_1543 = &g_47[1][4];
                    int32_t *l_1544 = &g_47[2][3];
                    int32_t *l_1545[1][7] = {{&l_1253[l_1521],&l_1512,&l_1253[l_1521],&l_1253[l_1521],&l_1512,&l_1253[l_1521],&l_1253[l_1521]}};
                    uint8_t l_1553[2];
                    int i, j;
                    for (i = 0; i < 2; i++)
                        l_1553[i] = 1UL;
                    --l_1547;
                    l_1553[0]--;
                    --l_1556;
                    l_1546 &= l_1253[l_1521];
                    l_1559[2] ^= 0L;
                }
                for (l_1539 = 0; (l_1539 <= 2); l_1539 += 1)
                { 
                    int32_t l_1562 = (-1L);
                    l_1567 |= (safe_div_func_int8_t_s_s(l_1562, (safe_sub_func_int64_t_s_s(((l_1565 == l_1566) | l_1482), ((void*)0 != (*g_1172))))));
                    (*g_1197) = (void*)0;
                }
                l_1577[0][0] |= ((((((**g_528) > (((l_1541[0][0] , 0x46L) < (safe_lshift_func_uint8_t_u_u(0x92L, ((safe_sub_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((safe_mod_func_int8_t_s_s(((((!g_693[0]) , &g_528) != (void*)0) & (*g_793)), (-5L))), (*g_952))), (*g_178))) >= g_1393[1])))) , 0x2BL)) & l_1552) || l_1516) & 0L) == 65529UL);
            }
            else
            { 
                for (g_19 = 0; g_19 < 4; g_19 += 1)
                {
                    g_1193[g_19] = &l_1207;
                }
                for (l_1314 = 0; (l_1314 <= 1); l_1314 += 1)
                { 
                    if ((*g_432))
                        break;
                    if (l_1578)
                        continue;
                }
                if (l_1579)
                    continue;
            }
            for (l_1444 = 0; (l_1444 <= 2); l_1444 += 1)
            { 
                const int32_t l_1582 = 4L;
                int32_t *l_1583 = &g_196[0][5];
                int32_t l_1586 = 8L;
                int32_t l_1587[6][7] = {{0x089F4EFCL,0x8EE02952L,0xD75F9F29L,0x8EE02952L,0x089F4EFCL,(-6L),0x8EE02952L},{0x8DCBDFE1L,0x0A57672BL,(-1L),0x8EE02952L,0x29B53166L,(-1L),0xDF17C1BEL},{0x29B53166L,0xDF17C1BEL,0xE8041C90L,0xE8041C90L,0xDF17C1BEL,0x29B53166L,0x0A57672BL},{0x8DCBDFE1L,0x8EE02952L,0x5D7514B6L,0x8DCBDFE1L,0xDF17C1BEL,0xBBCF4E9CL,0x8EE02952L},{0x089F4EFCL,(-3L),0x29B53166L,1L,0x29B53166L,(-3L),0x089F4EFCL},{(-3L),0x8EE02952L,0xE8041C90L,0x29B53166L,0x089F4EFCL,(-3L),0x29B53166L}};
                const uint64_t ***l_1591 = (void*)0;
                int i, j;
                if (l_1314)
                    break;
                (*l_1583) |= ((-1L) || (safe_div_func_int16_t_s_s((*g_793), l_1582)));
                for (l_1556 = 0; (l_1556 <= 1); l_1556 += 1)
                { 
                    int32_t *l_1584 = (void*)0;
                    int32_t *l_1585[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1585[i] = &l_1202;
                    (**g_466) = &l_1546;
                    l_1588++;
                }
                (*g_1592) = &l_1565;
                for (g_475 = 0; (g_475 <= 1); g_475 += 1)
                { 
                    int32_t *l_1593[6] = {&l_1251,&l_1251,&l_1253[0],&l_1251,&l_1251,&l_1253[0]};
                    int32_t *l_1597[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_1597[i] = &l_1202;
                    (*l_1583) &= (l_1251 = 0xC04D3780L);
                    --l_1594[0];
                    l_1597[1] = &l_1587[2][0];
                    if (l_1253[0])
                        continue;
                }
            }
        }
        g_1600[2][3][3] = l_1598;
    }
    for (l_1243 = (-18); (l_1243 == (-14)); l_1243 = safe_add_func_int16_t_s_s(l_1243, 8))
    { 
        uint32_t l_1627[7] = {0x1CBA56C0L,0x1CBA56C0L,0x1CBA56C0L,0x1CBA56C0L,0x1CBA56C0L,0x1CBA56C0L,0x1CBA56C0L};
        const int32_t *l_1644 = &g_196[0][5];
        int32_t l_1646 = 0x4EBD44F5L;
        int32_t l_1648[6][7] = {{(-2L),0xA2AB3F88L,0L,0L,0xA2AB3F88L,(-2L),0xB9998801L},{0x9F072FADL,1L,0x1240DDE4L,0x1240DDE4L,1L,0x9F072FADL,1L},{(-2L),0xA2AB3F88L,0L,0L,0xA2AB3F88L,(-2L),0xB9998801L},{0x9F072FADL,1L,0x1240DDE4L,0x1240DDE4L,1L,0x9F072FADL,1L},{(-2L),0L,0xB9998801L,0xB9998801L,0L,0L,4L},{0x10164224L,0x1240DDE4L,1L,1L,0x1240DDE4L,0x10164224L,(-1L)}};
        uint64_t l_1659 = 0xADD1DEE6D1048191LL;
        uint16_t l_1678 = 65535UL;
        uint32_t **l_1723 = &g_381;
        uint32_t l_1725 = 0x5798DA26L;
        uint16_t l_1743[3][3][5] = {{{1UL,0x2907L,0xFD24L,1UL,0xFD24L},{1UL,1UL,1UL,65535UL,65534UL},{0x3D14L,65534UL,0xFD24L,0xFD24L,65534UL}},{{65534UL,0x2907L,0x3D14L,65534UL,0xFD24L},{65535UL,65534UL,1UL,65534UL,65535UL},{0x3D14L,1UL,0x2907L,0xFD24L,1UL}},{{65535UL,0x2907L,0x2907L,65535UL,0xFD24L},{65534UL,65535UL,1UL,1UL,1UL},{0x3D14L,65535UL,0x3D14L,0xFD24L,65535UL}}};
        const int32_t l_1746 = 9L;
        int i, j, k;
        (*g_467) = &l_23;
        for (l_23 = 4; (l_23 >= 0); l_23 -= 1)
        { 
            int64_t l_1613 = 1L;
            int8_t l_1625 = (-1L);
            int32_t l_1626 = 0x65ADDC23L;
            int32_t l_1658 = 1L;
            for (g_310 = 0; (g_310 <= 0); g_310 += 1)
            { 
                uint32_t l_1606[3];
                uint32_t l_1624 = 0xC2900B46L;
                int32_t l_1638 = 0x9C7EAC68L;
                int32_t *l_1639[6] = {&l_1626,&l_1626,&l_1626,&l_1626,&l_1626,&l_1626};
                int i;
                for (i = 0; i < 3; i++)
                    l_1606[i] = 0UL;
                l_1626 = (((((safe_mul_func_uint8_t_u_u(g_293[2][1][0], ((l_1606[2] ^ (safe_sub_func_int16_t_s_s(((*g_793) ^= (safe_mul_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s(l_1613, 3)), (safe_rshift_func_int16_t_s_s((-9L), 12))))), (((safe_rshift_func_uint16_t_u_u(((safe_add_func_int16_t_s_s((-1L), ((safe_mod_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u(l_1613, (((****g_1172) == (**g_1538)) < 0xB2AFL))), l_1624)) < (-8L)))) <= g_100), 12)) == 0UL) , l_1625)))) , g_317))) == g_566[1][3][5]) , 0UL) >= 0L) && g_293[2][1][0]);
                l_1638 = ((l_1627[5] != ((l_1625 && ((safe_mod_func_uint64_t_u_u(((****g_1172) = 0xF25FC4FEAC638E8CLL), (safe_rshift_func_uint16_t_u_s((safe_mul_func_uint16_t_u_u(((safe_mod_func_uint64_t_u_u(((l_1594[0] > (safe_add_func_int32_t_s_s(((l_1625 == 250UL) || 18446744073709551606UL), l_1613))) != 1UL), l_1624)) <= (**g_528)), l_1627[5])), 4)))) <= 0x887DC415L)) , l_1627[2])) & l_1625);
                l_1639[3] = &l_1638;
                l_1626 = ((((*g_793) , (safe_mul_func_uint8_t_u_u(g_27, 1L))) ^ l_1613) | ((*l_1216)--));
            }
            (*g_1197) = l_1644;
            if (l_1251)
                continue;
            for (l_1567 = 6; (l_1567 >= 0); l_1567 -= 1)
            { 
                int32_t l_1645 = 0x9D5812EEL;
                int32_t *l_1647[6];
                int i;
                for (i = 0; i < 6; i++)
                    l_1647[i] = &g_47[1][0];
                g_1649[1][2]++;
            }
            for (l_1646 = 0; (l_1646 <= 0); l_1646 += 1)
            { 
                int32_t l_1652 = (-5L);
                int32_t *l_1653 = (void*)0;
                int32_t *l_1654 = (void*)0;
                int32_t *l_1655 = &g_47[2][4];
                int32_t *l_1656 = &l_1648[2][3];
                int32_t *l_1657[6];
                int i, j;
                for (i = 0; i < 6; i++)
                    l_1657[i] = &l_1253[0];
                l_1659--;
            }
        }
        (*g_751) = (*l_1644);
        for (l_1539 = 0; (l_1539 < (-4)); l_1539 = safe_sub_func_uint8_t_u_u(l_1539, 1))
        { 
            uint32_t l_1666 = 1UL;
            uint32_t l_1673[5][3] = {{18446744073709551608UL,0xCE8D7755L,0xCE8D7755L},{0x235BDCB0L,0xCE8D7755L,18446744073709551615UL},{18446744073709551615UL,18446744073709551608UL,18446744073709551615UL},{0x235BDCB0L,0x235BDCB0L,18446744073709551615UL},{18446744073709551608UL,18446744073709551615UL,18446744073709551615UL}};
            int32_t *l_1674 = (void*)0;
            int32_t *l_1675[6][1];
            int64_t l_1677 = (-7L);
            int i, j;
            for (i = 0; i < 6; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1675[i][j] = &l_1202;
            }
            l_1648[1][6] ^= ((*g_374) = ((*l_1644) , ((safe_mod_func_uint16_t_u_u(((*g_1601) = (l_1666 || ((((((**g_1124) &= ((((*l_1644) | 0xCC11F34CL) | (((**g_917) , ((safe_lshift_func_uint8_t_u_s((l_1669[0] != (((+((*l_1216) &= (((((safe_sub_func_int64_t_s_s(l_1666, (**g_1538))) != g_433) , (*l_1644)) | 0x26969688L) == (**g_528)))) ^ 0x6113L) , (void*)0)), 5)) > (*l_1644))) != l_1673[1][0])) , (*l_1644))) != 0x6169A92A38FB622BLL) == l_1673[2][1]) && (-7L)) > 0x7DL))), (*l_1644))) >= (-8L))));
            ++l_1678;
            for (g_310 = 0; (g_310 > 28); ++g_310)
            { 
                uint64_t l_1694 = 0UL;
                int32_t l_1697 = (-1L);
            }
        }
        l_1648[2][3] ^= (safe_rshift_func_int16_t_s_u(((*g_793) = ((-1L) | (safe_mul_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((safe_rshift_func_int8_t_s_s((*l_1644), ((*l_26) = ((safe_mul_func_uint8_t_u_u((((safe_lshift_func_uint8_t_u_u(((**g_1538) ^ (l_23 = l_1743[2][0][3])), g_57[6])) , ((safe_lshift_func_int8_t_s_u(0xBEL, 4)) & (*l_1644))) || (*g_529)), (*g_178))) || (**g_1538))))), (*l_1644))), l_1746)))), l_1464[0]));
    }
    return l_1314;
}



static int32_t  func_2(uint32_t  p_3, uint16_t  p_4, int32_t  p_5)
{ 
    int16_t l_944 = 0xE759L;
    int32_t l_953 = (-1L);
    int32_t l_955[1];
    uint32_t l_963[7];
    uint32_t l_1045[2][6] = {{1UL,1UL,1UL,1UL,1UL,1UL},{1UL,1UL,1UL,1UL,1UL,1UL}};
    uint8_t *l_1072 = (void*)0;
    const int64_t *****l_1074 = (void*)0;
    uint8_t l_1150 = 0UL;
    int32_t *l_1187 = (void*)0;
    int32_t ***l_1190 = (void*)0;
    int32_t ****l_1189 = &l_1190;
    int32_t *****l_1188 = &l_1189;
    int32_t *****l_1195 = &g_1192[1][0];
    int i, j;
    for (i = 0; i < 1; i++)
        l_955[i] = 0x592142E0L;
    for (i = 0; i < 7; i++)
        l_963[i] = 0xDAF3592BL;
    for (g_292 = 0; (g_292 <= 2); g_292 += 1)
    { 
        int32_t l_935 = 1L;
        int32_t *l_936 = &g_196[0][4];
        int32_t *l_937 = &l_935;
        int32_t *l_938[5][6][1] = {{{&g_47[1][0]},{&g_196[0][4]},{&g_47[1][0]},{&g_47[1][0]},{&g_47[1][0]},{&g_47[1][0]}},{{&g_47[1][0]},{&g_196[0][4]},{&g_47[1][0]},{&g_47[1][0]},{&g_47[1][0]},{&g_47[1][0]}},{{&g_47[1][0]},{&g_196[0][4]},{&g_47[1][0]},{&g_47[1][0]},{&g_47[1][0]},{&g_47[1][0]}},{{&g_47[1][0]},{&g_196[0][4]},{&g_47[1][0]},{&g_47[1][0]},{&g_47[1][0]},{&g_47[1][0]}},{{&g_47[1][0]},{&g_196[0][4]},{&g_47[1][0]},{&g_47[1][0]},{&g_47[1][0]},{&g_47[1][0]}}};
        uint32_t l_939 = 18446744073709551615UL;
        int8_t **l_945 = &g_529;
        uint32_t l_1044 = 18446744073709551615UL;
        int64_t **l_1061 = &g_283;
        int64_t ***l_1060[2];
        int64_t ****l_1059[5][4][6] = {{{&l_1060[1],&l_1060[0],(void*)0,&l_1060[0],&l_1060[1],&l_1060[1]},{&l_1060[1],&l_1060[0],&l_1060[1],&l_1060[1],&l_1060[1],&l_1060[1]},{(void*)0,&l_1060[1],(void*)0,&l_1060[0],(void*)0,&l_1060[1]},{&l_1060[1],&l_1060[1],&l_1060[1],&l_1060[0],&l_1060[1],&l_1060[1]}},{{(void*)0,&l_1060[1],(void*)0,&l_1060[0],(void*)0,&l_1060[0]},{&l_1060[1],&l_1060[0],&l_1060[1],&l_1060[0],&l_1060[1],&l_1060[1]},{(void*)0,&l_1060[0],(void*)0,&l_1060[1],(void*)0,&l_1060[1]},{&l_1060[1],&l_1060[1],&l_1060[1],&l_1060[0],&l_1060[1],&l_1060[1]}},{{&l_1060[1],&l_1060[1],(void*)0,&l_1060[0],(void*)0,&l_1060[1]},{&l_1060[1],&l_1060[1],&l_1060[1],&l_1060[0],&l_1060[1],&l_1060[0]},{&l_1060[1],&l_1060[0],(void*)0,&l_1060[0],&l_1060[1],&l_1060[1]},{&l_1060[1],&l_1060[0],&l_1060[1],&l_1060[0],&l_1060[1],&l_1060[0]}},{{(void*)0,&l_1060[1],(void*)0,&l_1060[1],(void*)0,&l_1060[0]},{&l_1060[1],&l_1060[0],&l_1060[1],&l_1060[1],&l_1060[1],&l_1060[0]},{(void*)0,&l_1060[1],(void*)0,&l_1060[1],&l_1060[1],&l_1060[1]},{&l_1060[1],&l_1060[1],&l_1060[1],&l_1060[1],&l_1060[1],&l_1060[0]}},{{(void*)0,&l_1060[1],(void*)0,&l_1060[0],&l_1060[1],&l_1060[0]},{&l_1060[1],&l_1060[1],&l_1060[1],&l_1060[1],&l_1060[1],&l_1060[0]},{(void*)0,&l_1060[0],(void*)0,&l_1060[1],(void*)0,&l_1060[0]},{&l_1060[1],&l_1060[1],&l_1060[1],&l_1060[1],&l_1060[1],&l_1060[1]}}};
        int32_t * const * const *l_1155 = (void*)0;
        int32_t * const * const **l_1154 = &l_1155;
        int32_t * const * const ***l_1153 = &l_1154;
        uint32_t l_1159 = 0x93013BFDL;
        uint8_t *l_1168 = (void*)0;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1060[i] = &l_1061;
        --l_939;
        for (g_310 = 0; (g_310 <= 2); g_310 += 1)
        { 
            int32_t l_954 = 0x0BCB7907L;
            int32_t l_959 = 0xA50557A6L;
            int32_t l_961[4][3] = {{0xD3977A82L,0L,0L},{0xD3977A82L,0L,0L},{0xD3977A82L,0L,0L},{0xD3977A82L,0L,0L}};
            int32_t l_1022 = 5L;
            int16_t l_1073[3][7][3] = {{{5L,0L,0x6B9CL},{1L,0x98D4L,0x64FCL},{0xAAA2L,0x3CBBL,8L},{0xBB1EL,0xB23CL,0x6A50L},{0xB23CL,0x6B9CL,1L},{0xB23CL,5L,0xAAA2L},{0xBB1EL,0xBB1EL,0x0915L}},{{0xAAA2L,0xB582L,(-1L)},{1L,(-3L),0xB347L},{5L,0xB347L,(-1L)},{0x0915L,1L,0xB347L},{0x10C5L,0x48EFL,(-1L)},{(-1L),0xE794L,0x0915L},{(-10L),(-1L),0xAAA2L}},{{1L,0x64FCL,1L},{0xB582L,0x64FCL,0x6A50L},{8L,(-1L),8L},{1L,0xE794L,0x64FCL},{0xADD7L,0x48EFL,0x6B9CL},{0x3CBBL,1L,1L},{0x64FCL,0xB347L,0x0FA5L}}};
            int i, j, k;
            if ((safe_div_func_int32_t_s_s((g_47[g_292][(g_310 + 1)] ^= 0L), (l_944 = 0x8034B90DL))))
            { 
                uint32_t l_950 = 0xDE5A1D93L;
                int32_t l_956 = 0xADB1D197L;
                int32_t l_957 = 0L;
                int32_t l_958 = 0xC0D92B16L;
                int32_t l_962 = 4L;
                int64_t ***l_980 = (void*)0;
                int64_t ****l_979 = &l_980;
                int32_t * const l_1001 = &l_961[3][2];
                if (((void*)0 != (*g_917)))
                { 
                    int32_t l_960[3];
                    const int32_t ***l_978 = &g_467;
                    int i, j;
                    for (i = 0; i < 3; i++)
                        l_960[i] = 9L;
                    g_47[g_292][(g_310 + 1)] &= (l_945 == (void*)0);
                    (*l_936) = ((*l_937) = (((((g_47[g_292][g_310] < ((*g_381) = ((((safe_add_func_int64_t_s_s((safe_sub_func_int16_t_s_s((*g_793), (-1L))), (l_950 <= (3L ^ 0xCD24D20CB86EE840LL)))) < ((*l_936) && 4294967295UL)) || 0xFC64L) > 1L))) , g_951) == (void*)0) == p_4) < g_47[g_292][(g_310 + 1)]));
                    l_963[3]++;
                    (*l_936) = ((*g_529) , ((safe_mul_func_uint16_t_u_u((*g_952), ((safe_add_func_int16_t_s_s(((l_957 &= (*g_178)) != (safe_rshift_func_uint16_t_u_u(((safe_add_func_int64_t_s_s((safe_add_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u((p_3 && ((void*)0 == l_978)), ((p_5 > g_196[0][5]) >= (*g_483)))), p_5)), l_962)) & 0L), 3))), 1L)) <= 3L))) < g_97));
                }
                else
                { 
                    int64_t *****l_981 = &l_979;
                    int32_t l_1000[4][3][7] = {{{0L,(-4L),(-3L),1L,0xC94016B6L,0x452D1A72L,0x2D5BDF3FL},{0x0D0379CCL,(-6L),0xD954EB9BL,6L,0xB77C3087L,0x884CD3C4L,(-6L)},{0xB77C3087L,0x485386B8L,(-3L),0x17DAC578L,0x62095BDBL,0xB77C3087L,0x62095BDBL}},{{0xD954EB9BL,0x2D5BDF3FL,0x2D5BDF3FL,0xD954EB9BL,0x62095BDBL,0x3F5FA620L,1L},{0L,0xC94016B6L,(-4L),5L,0xB77C3087L,0x6D573AA5L,0L},{0x6D573AA5L,0xB77C3087L,5L,(-4L),0xC94016B6L,0L,1L}},{{0x3F5FA620L,0x62095BDBL,0xD954EB9BL,0x2D5BDF3FL,0x2D5BDF3FL,0xD954EB9BL,0x62095BDBL},{0xB77C3087L,0x62095BDBL,0x17DAC578L,(-3L),0x485386B8L,0xB77C3087L,(-6L)},{0x884CD3C4L,0xB77C3087L,6L,0xD954EB9BL,(-6L),0x0D0379CCL,0x2D5BDF3FL}},{{0x452D1A72L,0xC94016B6L,0x884CD3C4L,(-6L),0x3F5FA620L,(-4L),(-4L)},{0xB77C3087L,0xD954EB9BL,1L,0xD954EB9BL,0xB77C3087L,(-4L),5L},{5L,0L,0xC07A9AF7L,0x3F5FA620L,0x884CD3C4L,0x17DAC578L,0L}}};
                    uint64_t ****l_1003[6][1];
                    uint64_t *****l_1002 = &l_1003[0][0];
                    uint32_t l_1005[3];
                    int i, j, k;
                    for (i = 0; i < 6; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1003[i][j] = &g_625;
                    }
                    for (i = 0; i < 3; i++)
                        l_1005[i] = 0xA4EC6BE8L;
                    (*l_981) = l_979;
                    (*l_937) = ((+((p_3 | 0UL) == (0x97L || ((*g_178) , (**g_528))))) > ((safe_rshift_func_int8_t_s_s(((safe_add_func_int16_t_s_s((((p_5 || (((safe_sub_func_uint8_t_u_u((+(((safe_add_func_uint32_t_u_u(((**g_380) = ((safe_lshift_func_int16_t_s_s((safe_add_func_int16_t_s_s(((safe_mod_func_int8_t_s_s((((safe_mod_func_int8_t_s_s(0L, l_953)) > l_1000[1][2][4]) || (*g_793)), 0xA8L)) , p_4), l_1000[3][1][4])), 9)) , 0x5A4897F4L)), 0x2D4BF0CBL)) , &l_955[0]) != l_1001)), 3UL)) == (*l_1001)) <= p_3)) == (*l_937)) < g_317), (*l_936))) & (*l_1001)), (*g_529))) || 0xE900E45EAB21B325LL));
                    (*l_937) = (((*l_1002) = ((l_954 = 0x7421L) , (g_359 , &g_625))) == (g_1004 = &g_625));
                    l_1005[1]--;
                    l_961[1][0] = (safe_rshift_func_uint8_t_u_u((safe_add_func_uint64_t_u_u((((safe_mul_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(((***g_527) &= p_5), 5)), (**g_951))) , (safe_sub_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((*l_1001), (safe_mod_func_uint16_t_u_u((l_1022 < (safe_rshift_func_int16_t_s_u((safe_mul_func_uint16_t_u_u((4294967289UL <= (safe_mod_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(((*l_937) | (0x9C8FL == (*l_1001))), 1UL)), l_955[0]))), (**g_951))), p_3))), 0xB7B2L)))), l_944))) , p_3), l_944)), l_1000[0][1][6]));
                }
                if ((*g_374))
                    break;
                if (p_3)
                    break;
                (**g_466) = &l_958;
            }
            else
            { 
                for (l_935 = 2; (l_935 >= 0); l_935 -= 1)
                { 
                    int32_t *l_1031 = &l_954;
                    uint64_t *****l_1032 = &g_1004;
                    int i, j;
                    (**g_466) = l_1031;
                    l_961[(g_310 + 1)][g_292] |= ((void*)0 != l_1032);
                    (*l_936) = 1L;
                    (**g_466) = &l_953;
                }
            }
            for (g_21 = 0; (g_21 <= 1); g_21 += 1)
            { 
                int32_t **l_1069 = &l_938[4][3][0];
                int32_t ***l_1068 = &l_1069;
                const int32_t ***l_1070 = &g_467;
                for (l_953 = 1; (l_953 >= 0); l_953 -= 1)
                { 
                    const int32_t ****l_1071 = &g_466;
                    const int64_t *l_1079[4][1];
                    const int64_t **l_1078 = &l_1079[0][0];
                    const int64_t ***l_1077 = &l_1078;
                    const int64_t ****l_1076 = &l_1077;
                    const int64_t *****l_1075 = &l_1076;
                    int i, j;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1079[i][j] = (void*)0;
                    }
                    (*l_936) &= (((safe_add_func_int64_t_s_s((safe_add_func_int32_t_s_s((g_693[l_953] <= (0L < 0x4D14B97321BE5EDDLL)), ((**g_380) &= (safe_rshift_func_uint16_t_u_u((0xFAL ^ (!((safe_sub_func_uint32_t_u_u((((void*)0 == (**g_527)) & ((safe_mul_func_uint8_t_u_u(g_693[l_953], p_4)) != 0L)), l_1044)) < p_3))), 0))))), (**g_549))) , 0L) < l_1045[0][2]);
                    (*l_936) ^= ((((safe_mod_func_uint32_t_u_u((safe_mod_func_int8_t_s_s(((*g_529) = (safe_add_func_uint32_t_u_u((safe_sub_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((**g_951), p_4)), ((!(safe_rshift_func_int8_t_s_u(((l_1059[1][2][2] == g_1062[0]) || (((((safe_add_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((l_1068 != ((*l_1071) = l_1070)), (g_38[2] | (*g_178)))), g_47[g_292][(g_310 + 1)])) , (void*)0) == l_1072) || (*l_937)) > 0xF2L)), p_3))) & p_3))), p_3))), p_3)), (*g_381))) == l_1073[1][5][1]) ^ 0x823BC9BEL) == 0L);
                    (*l_937) = l_944;
                    (*g_751) = (&g_1062[3] != (l_1075 = l_1074));
                }
            }
        }
        (**g_466) = &l_935;
        (*g_432) = (0x7CL >= (((l_955[0] > 0x98136204L) , p_4) , (((*g_483) = (((*l_945) == (*l_945)) <= (safe_mul_func_uint8_t_u_u((safe_unary_minus_func_uint8_t_u((*l_936))), 1UL)))) , g_97)));
        for (g_188 = 0; (g_188 <= 2); g_188 += 1)
        { 
            uint32_t **l_1097 = &g_381;
            int32_t l_1113[4][3][7] = {{{0xE234C9A3L,1L,1L,0xE234C9A3L,0xE234C9A3L,1L,1L},{0x23400F1EL,(-2L),0x23400F1EL,(-2L),0x23400F1EL,(-2L),0x23400F1EL},{0xE234C9A3L,0xE234C9A3L,1L,1L,0xE234C9A3L,0xE234C9A3L,1L}},{{0x59D95D54L,(-2L),0x59D95D54L,(-2L),0x59D95D54L,(-2L),0x59D95D54L},{0xE234C9A3L,1L,1L,0xE234C9A3L,0xE234C9A3L,1L,1L},{0x23400F1EL,(-2L),0x23400F1EL,(-2L),0x23400F1EL,(-2L),0x23400F1EL}},{{0xE234C9A3L,0xE234C9A3L,1L,1L,0xE234C9A3L,0xE234C9A3L,1L},{0x59D95D54L,(-2L),0x59D95D54L,(-2L),0x59D95D54L,(-2L),0x59D95D54L},{0xE234C9A3L,1L,1L,0xE234C9A3L,0xE234C9A3L,1L,1L}},{{0x23400F1EL,(-2L),0x23400F1EL,(-2L),0x23400F1EL,(-2L),0x23400F1EL},{0xE234C9A3L,0xE234C9A3L,1L,1L,0xE234C9A3L,0xE234C9A3L,1L},{0x59D95D54L,(-2L),0x59D95D54L,(-2L),0x59D95D54L,(-2L),0x59D95D54L}}};
            int32_t * const * const ***l_1157[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
            uint64_t *** const * const l_1170 = &g_625;
            int16_t l_1185 = 0x6FA4L;
            int i, j, k;
        }
    }
    if (((l_1188 != (l_1195 = g_1191)) | ((void*)0 == &g_1123[1][5])))
    { 
        const int32_t *l_1196[3];
        int i;
        for (i = 0; i < 3; i++)
            l_1196[i] = &l_955[0];
        (*g_1197) = ((**g_466) = l_1196[0]);
    }
    else
    { 
        uint64_t l_1199[3][6] = {{18446744073709551607UL,18446744073709551607UL,18446744073709551607UL,18446744073709551607UL,18446744073709551607UL,18446744073709551607UL},{18446744073709551607UL,18446744073709551607UL,18446744073709551607UL,18446744073709551607UL,18446744073709551607UL,18446744073709551607UL},{18446744073709551607UL,18446744073709551607UL,18446744073709551607UL,18446744073709551607UL,18446744073709551607UL,18446744073709551607UL}};
        int i, j;
        l_1199[2][2]--;
    }
    (**g_466) = (****l_1195);
    return p_5;
}



static uint16_t  func_7(int64_t  p_8, int8_t  p_9, int32_t  p_10, uint8_t  p_11, int8_t  p_12)
{ 
    uint16_t *l_42 = &g_21;
    int32_t l_49 = 0xADF38E70L;
    int8_t *l_325 = &g_27;
    int8_t **l_324 = &l_325;
    int32_t l_339[4][5][1] = {{{0xDA05A86CL},{1L},{0xDA05A86CL},{1L},{0xDA05A86CL}},{{1L},{0xDA05A86CL},{1L},{0xDA05A86CL},{1L}},{{0xDA05A86CL},{1L},{0xDA05A86CL},{1L},{0xDA05A86CL}},{{1L},{0xDA05A86CL},{1L},{0xDA05A86CL},{1L}}};
    uint32_t *l_353[7][3][4] = {{{&g_38[4],&g_293[3][2][0],&g_293[3][2][0],&g_38[4]},{&g_293[3][2][0],&g_38[4],&g_293[3][2][0],&g_293[3][2][0]},{&g_38[4],&g_38[4],(void*)0,&g_38[4]}},{{&g_38[4],&g_293[3][2][0],&g_293[3][2][0],&g_38[4]},{&g_293[3][2][0],&g_38[4],&g_293[3][2][0],&g_293[3][2][0]},{&g_38[4],&g_38[4],(void*)0,&g_38[4]}},{{&g_38[4],&g_293[3][2][0],&g_293[3][2][0],&g_38[4]},{&g_293[3][2][0],&g_38[4],&g_293[3][2][0],&g_293[3][2][0]},{&g_38[4],&g_38[4],(void*)0,&g_38[4]}},{{&g_38[4],&g_293[3][2][0],&g_293[3][2][0],&g_38[4]},{&g_293[3][2][0],&g_38[4],&g_293[3][2][0],&g_293[3][2][0]},{&g_38[4],&g_38[4],&g_38[4],&g_293[3][2][0]}},{{&g_293[3][2][0],(void*)0,(void*)0,&g_293[3][2][0]},{(void*)0,&g_293[3][2][0],(void*)0,(void*)0},{&g_293[3][2][0],&g_293[3][2][0],&g_38[4],&g_293[3][2][0]}},{{&g_293[3][2][0],(void*)0,(void*)0,&g_293[3][2][0]},{(void*)0,&g_293[3][2][0],(void*)0,(void*)0},{&g_293[3][2][0],&g_293[3][2][0],&g_38[4],&g_293[3][2][0]}},{{&g_293[3][2][0],(void*)0,(void*)0,&g_293[3][2][0]},{(void*)0,&g_293[3][2][0],(void*)0,(void*)0},{&g_293[3][2][0],&g_293[3][2][0],&g_38[4],&g_293[3][2][0]}}};
    uint32_t **l_352 = &l_353[2][1][0];
    int8_t l_367 = (-8L);
    uint16_t l_401 = 1UL;
    int32_t l_423[2];
    const int16_t l_451 = 0x5428L;
    uint32_t l_487 = 0xD99F0CE5L;
    uint64_t l_498[3];
    uint16_t l_612 = 65535UL;
    int32_t *l_733 = &g_47[2][4];
    int32_t **l_732 = &l_733;
    int32_t ***l_731[7][3][4] = {{{&l_732,&l_732,&l_732,&l_732},{&l_732,&l_732,&l_732,&l_732},{&l_732,&l_732,&l_732,&l_732}},{{(void*)0,&l_732,&l_732,&l_732},{&l_732,&l_732,&l_732,&l_732},{&l_732,&l_732,&l_732,&l_732}},{{&l_732,&l_732,&l_732,&l_732},{&l_732,&l_732,&l_732,&l_732},{&l_732,(void*)0,&l_732,&l_732}},{{&l_732,&l_732,&l_732,&l_732},{&l_732,&l_732,&l_732,&l_732},{&l_732,&l_732,&l_732,&l_732}},{{&l_732,&l_732,&l_732,&l_732},{&l_732,&l_732,&l_732,&l_732},{(void*)0,(void*)0,&l_732,&l_732}},{{&l_732,&l_732,&l_732,&l_732},{&l_732,&l_732,&l_732,&l_732},{&l_732,&l_732,&l_732,&l_732}},{{&l_732,&l_732,&l_732,&l_732},{&l_732,(void*)0,&l_732,&l_732},{&l_732,&l_732,&l_732,&l_732}}};
    uint64_t ***l_758 = &g_626[1];
    uint32_t l_930 = 0xEFCB16D4L;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_423[i] = (-1L);
    for (i = 0; i < 3; i++)
        l_498[i] = 0x80A4429DE32E2BC6LL;
    for (p_12 = 0; (p_12 <= 6); p_12 += 1)
    { 
        int32_t l_48 = 0x0EF1F3E1L;
        int32_t l_320[5];
        const int8_t **l_327 = &g_178;
        const int8_t ***l_326 = &l_327;
        const int32_t *l_333 = &l_48;
        const int32_t **l_332 = &l_333;
        uint32_t *l_351 = &g_38[3];
        uint32_t **l_350 = &l_351;
        int64_t *l_370 = (void*)0;
        int32_t **l_444 = &g_216;
        const uint64_t **l_554[3];
        uint64_t **l_555 = &g_483;
        int32_t l_556[4];
        int32_t *** const *l_558[1][3][1];
        int32_t *** const **l_557 = &l_558[0][2][0];
        int64_t l_615 = 1L;
        uint32_t l_650 = 0x4E309EC7L;
        int32_t *l_697[5];
        int8_t l_706 = 1L;
        int16_t *l_792 = (void*)0;
        uint32_t l_860 = 0x47ECBCC7L;
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_320[i] = 0x0C671B2CL;
        for (i = 0; i < 3; i++)
            l_554[i] = &g_550;
        for (i = 0; i < 4; i++)
            l_556[i] = (-10L);
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 1; k++)
                    l_558[i][j][k] = (void*)0;
            }
        }
        for (i = 0; i < 5; i++)
            l_697[i] = &l_48;
        if (g_38[p_12])
            break;
        for (p_11 = 0; (p_11 <= 6); p_11 += 1)
        { 
            int32_t *l_46[7][3] = {{&g_47[1][2],&g_47[0][3],&g_47[0][3]},{&g_47[0][0],&g_47[0][3],&g_47[1][0]},{&g_47[1][0],&g_47[1][2],(void*)0},{&g_47[0][0],&g_47[0][0],(void*)0},{&g_47[1][2],&g_47[1][0],&g_47[1][0]},{&g_47[0][3],&g_47[0][0],&g_47[0][3]},{&g_47[0][3],&g_47[1][2],&g_47[0][0]}};
            uint16_t *l_319[2];
            int i, j;
            for (i = 0; i < 2; i++)
                l_319[i] = (void*)0;
            l_320[4] = (l_42 == (((((safe_add_func_int8_t_s_s(((l_48 = (safe_unary_minus_func_uint16_t_u(g_38[p_12]))) && ((l_49 > g_38[5]) != func_50(&g_21, g_19, p_11))), g_27)) <= p_10) , p_9) ^ p_10) , l_319[0]));
            g_47[0][4] = (g_196[0][6] = p_8);
        }
    }
    return p_11;
}



static int16_t  func_50(uint16_t * p_51, uint8_t  p_52, uint64_t  p_53)
{ 
    int64_t *l_56 = &g_57[0];
    int32_t l_66[5][3][2] = {{{0L,(-2L)},{0L,0L},{(-2L),0L}},{{0L,(-2L)},{0L,0L},{(-2L),0L}},{{0L,(-2L)},{0L,0L},{(-2L),0L}},{{0L,(-2L)},{0L,0L},{(-2L),0L}},{{0L,(-2L)},{0L,0L},{(-2L),0L}}};
    const int8_t *l_177 = (void*)0;
    const int8_t **l_176[7];
    int16_t *l_315 = (void*)0;
    int16_t *l_316 = &g_317;
    int32_t **l_318 = &g_216;
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_176[i] = &l_177;
    (*l_318) = (((safe_mod_func_int16_t_s_s(((*l_316) = (l_66[1][2][1] = (((*l_56) &= g_27) & (g_19 != ((+func_59(p_53, (g_178 = func_62(p_52, (l_66[3][1][0] == func_67((((func_73(p_51, p_51, &l_66[3][1][0], l_66[1][2][1], g_21) >= l_66[4][0][0]) > g_21) , 0xC2824128E3505F38LL), l_66[3][1][0], p_53, g_38[5], &g_27)), &g_97)))) , p_52))))), 1L)) & (-1L)) , (void*)0);
    return g_285[1];
}



static int16_t  func_59(uint32_t  p_60, const int8_t * p_61)
{ 
    uint8_t l_195 = 254UL;
    int32_t l_242 = 0x2C804060L;
    int32_t l_244 = 0x98F09860L;
    int32_t l_246[4] = {(-1L),(-1L),(-1L),(-1L)};
    uint32_t l_248 = 3UL;
    int32_t *l_270 = &g_196[0][4];
    int32_t *l_311 = &l_246[2];
    int i;
    for (g_21 = 0; (g_21 <= 2); g_21 += 1)
    { 
        int64_t *l_189 = &g_100;
        int32_t l_197 = 0x59E25545L;
        int32_t l_207 = 0x51333CC8L;
        int32_t *l_217 = &l_207;
        uint32_t l_307 = 0xAEA982B5L;
        int32_t **l_312 = (void*)0;
        int32_t **l_313 = &l_217;
        for (p_60 = 0; (p_60 <= 2); p_60 += 1)
        { 
            uint32_t *l_187[4];
            uint16_t *l_190[4][6][4] = {{{&g_191,&g_191,&g_21,&g_191},{(void*)0,&g_191,(void*)0,&g_21},{&g_191,&g_191,&g_191,&g_191},{&g_191,&g_191,&g_21,(void*)0},{&g_191,&g_21,&g_191,&g_21},{&g_191,(void*)0,&g_21,&g_21}},{{&g_21,&g_21,(void*)0,(void*)0},{(void*)0,&g_191,(void*)0,&g_191},{&g_21,&g_191,&g_21,(void*)0},{&g_191,&g_191,&g_191,&g_191},{&g_191,&g_191,&g_21,(void*)0},{&g_191,&g_21,&g_191,&g_21}},{{&g_191,(void*)0,&g_21,&g_21},{&g_21,&g_21,(void*)0,(void*)0},{(void*)0,&g_191,(void*)0,&g_191},{&g_21,&g_191,&g_21,(void*)0},{&g_191,&g_191,&g_191,&g_191},{&g_191,&g_191,&g_21,(void*)0}},{{&g_191,&g_21,&g_191,&g_21},{&g_191,(void*)0,&g_21,&g_21},{&g_21,&g_21,(void*)0,(void*)0},{(void*)0,&g_191,(void*)0,&g_191},{&g_21,&g_191,&g_21,(void*)0},{&g_191,&g_191,&g_191,&g_191}}};
            uint32_t l_194[3][2][2];
            int8_t **l_202 = (void*)0;
            int32_t l_234[5][2][2] = {{{0x9B6CBF27L,5L},{5L,0x9B6CBF27L}},{{5L,5L},{0x9B6CBF27L,5L}},{{5L,0x9B6CBF27L},{5L,5L}},{{0x9B6CBF27L,5L},{5L,0x9B6CBF27L}},{{5L,5L},{0x9B6CBF27L,5L}}};
            int32_t l_235[7][3] = {{0x4CBC0E26L,7L,7L},{0x4CBC0E26L,7L,7L},{0x4CBC0E26L,7L,7L},{0x4CBC0E26L,7L,7L},{0x4CBC0E26L,7L,7L},{0x4CBC0E26L,7L,7L},{0x4CBC0E26L,7L,7L}};
            int16_t l_247 = 0x8CBBL;
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_187[i] = &g_188;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_194[i][j][k] = 1UL;
                }
            }
        }
        (*l_313) = l_311;
    }
    (*l_311) = (!g_286);
    (*l_311) &= g_285[3];
    return (*l_270);
}



static int8_t * func_62(uint32_t  p_63, uint32_t  p_64, int64_t * p_65)
{ 
    int8_t *l_138 = &g_27;
    int8_t **l_139[2][7][1] = {{{&l_138},{&l_138},{&l_138},{&l_138},{(void*)0},{&l_138},{&l_138}},{{&l_138},{&l_138},{(void*)0},{&l_138},{&l_138},{&l_138},{&l_138}}};
    int8_t *l_140[4][3][6] = {{{&g_27,&g_141[2],&g_27,&g_141[2],&g_141[2],&g_141[2]},{(void*)0,&g_27,&g_27,&g_27,(void*)0,&g_141[2]},{&g_27,&g_27,&g_141[2],&g_27,&g_141[2],&g_141[0]}},{{&g_27,&g_141[2],&g_141[0],&g_27,&g_27,&g_141[0]},{(void*)0,(void*)0,&g_141[2],&g_141[2],&g_27,&g_141[2]},{&g_27,&g_141[2],&g_27,&g_141[2],&g_141[2],&g_141[2]}},{{(void*)0,&g_27,&g_27,&g_27,(void*)0,&g_141[2]},{&g_27,&g_27,&g_141[2],&g_27,&g_141[2],&g_141[0]},{&g_27,&g_141[2],&g_141[0],&g_27,&g_27,&g_141[2]}},{{&g_141[2],&g_141[2],&g_27,&g_141[2],(void*)0,&g_27},{(void*)0,&g_141[0],&g_141[2],&g_141[2],&g_141[0],&g_27},{&g_141[2],(void*)0,&g_141[2],(void*)0,&g_141[2],&g_27}}};
    int32_t *l_143 = &g_47[1][0];
    int32_t *l_145 = &g_47[1][0];
    int32_t **l_144 = &l_145;
    uint16_t *l_150 = (void*)0;
    int32_t **l_157 = &l_143;
    int32_t l_161 = (-8L);
    int32_t l_170 = 0L;
    int32_t l_171[3][6][1] = {{{0x4AAB1173L},{0xE4EEA450L},{0x4AAB1173L},{0xE4EEA450L},{0x4AAB1173L},{0xE4EEA450L}},{{0x4AAB1173L},{0xE4EEA450L},{0x4AAB1173L},{0xE4EEA450L},{0x4AAB1173L},{0xE4EEA450L}},{{0x4AAB1173L},{0xE4EEA450L},{0x4AAB1173L},{0xE4EEA450L},{0x4AAB1173L},{0xE4EEA450L}}};
    int i, j, k;
    (*l_157) = (((((safe_rshift_func_uint16_t_u_u(((((*l_143) = (safe_lshift_func_int16_t_s_u((l_138 == (l_140[3][1][1] = &g_27)), (((safe_unary_minus_func_int32_t_s((l_143 == ((*l_144) = &g_47[1][0])))) == (safe_rshift_func_int16_t_s_s(((safe_div_func_int8_t_s_s((l_150 == l_150), (safe_sub_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u((safe_sub_func_int32_t_s_s(g_141[2], (*l_143))), (*l_143))) != (*p_65)), g_141[2])))) | 0xD6EEAA0BL), 5))) == g_141[2])))) > 0xF4B0L) , p_64), 3)) || g_38[5]) , (void*)0) == (void*)0) , &g_47[1][4]);
    for (p_63 = 0; (p_63 != 37); ++p_63)
    { 
        int64_t * const l_160[2] = {(void*)0,(void*)0};
        int32_t *l_162 = &g_47[1][0];
        int32_t *l_163 = &g_47[1][0];
        int32_t l_164 = 4L;
        int32_t *l_165 = &l_161;
        int32_t *l_166 = &g_47[1][0];
        int32_t *l_167 = (void*)0;
        int32_t *l_168 = &g_47[1][0];
        int32_t *l_169[1][7] = {{&l_161,&l_161,&l_161,&l_161,&l_161,&l_161,&l_161}};
        int64_t l_172 = 0xE7A2A0CF3850F382LL;
        uint32_t l_173 = 0x41E11B27L;
        int i, j;
        (*l_143) |= ((void*)0 != l_160[1]);
        ++l_173;
    }
    return &g_141[2];
}



static const uint32_t  func_67(uint64_t  p_68, int16_t  p_69, uint32_t  p_70, int64_t  p_71, int8_t * p_72)
{ 
    int32_t *l_127 = &g_47[1][0];
    int32_t *l_128[5];
    uint16_t l_129 = 0xB6E9L;
    const int64_t *l_132[3][7][2] = {{{&g_100,&g_97},{&g_97,&g_100},{&g_97,&g_100},{&g_97,&g_97},{&g_100,&g_97},{&g_97,&g_97},{&g_97,&g_97}},{{&g_97,&g_97},{&g_97,(void*)0},{&g_97,&g_97},{&g_97,&g_97},{&g_97,&g_97},{&g_97,(void*)0},{&g_97,&g_97}},{{&g_97,&g_97},{&g_97,&g_97},{&g_97,&g_97},{&g_100,&g_97},{&g_97,&g_100},{&g_97,&g_100},{&g_97,&g_97}}};
    const int64_t l_133 = (-1L);
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_128[i] = (void*)0;
    --l_129;
    g_47[1][0] = (l_132[0][0][1] != (void*)0);
    return l_133;
}



static int32_t  func_73(uint16_t * p_74, uint16_t * p_75, int32_t * p_76, uint64_t  p_77, int16_t  p_78)
{ 
    uint32_t l_79 = 1UL;
    int32_t l_80 = 0L;
    int32_t l_86 = 1L;
    int32_t l_106 = 0x05717136L;
    int32_t l_107 = (-2L);
    int32_t l_108 = 0x305481B4L;
    int32_t l_110[1][7] = {{0xE1577BE7L,0xE1577BE7L,0xE1577BE7L,0xE1577BE7L,0xE1577BE7L,0xE1577BE7L,0xE1577BE7L}};
    int64_t l_112 = 0xD643A315420A8C71LL;
    int i, j;
    l_80 &= (0x45CCL != (l_79 || (g_27 , p_77)));
    for (p_78 = 0; (p_78 < (-26)); p_78 = safe_sub_func_int32_t_s_s(p_78, 4))
    { 
        uint8_t l_87 = 0x6AL;
        int8_t * const l_95[4][2] = {{&g_27,&g_27},{&g_27,&g_27},{&g_27,&g_27},{&g_27,&g_27}};
        int32_t l_102 = (-1L);
        int32_t l_103 = 1L;
        int32_t l_104 = 0x895B12CAL;
        int32_t l_105 = 0xB12FA99DL;
        int32_t l_109 = 6L;
        int32_t l_111[3][1][7] = {{{0x62A02F93L,1L,0x5D61FA6EL,0x5D61FA6EL,1L,0x62A02F93L,0L}},{{0x62A02F93L,1L,0x5D61FA6EL,0x5D61FA6EL,1L,0x62A02F93L,0L}},{{0x62A02F93L,1L,0x5D61FA6EL,0x5D61FA6EL,1L,0x62A02F93L,0L}}};
        uint32_t l_122[4][5] = {{0UL,0UL,0UL,0UL,0UL},{0UL,18446744073709551613UL,0UL,0UL,18446744073709551613UL},{0UL,0xDF614048L,0xDF614048L,0UL,0xDF614048L},{18446744073709551613UL,18446744073709551613UL,0x4359D1E7L,18446744073709551613UL,18446744073709551613UL}};
        int i, j, k;
        for (p_77 = 0; (p_77 <= 2); p_77 += 1)
        { 
            int32_t *l_83 = &g_47[0][0];
            int32_t *l_84 = &g_47[p_77][(p_77 + 1)];
            int32_t *l_85[4];
            int64_t *l_96[3];
            int64_t **l_98 = &l_96[0];
            uint32_t *l_101 = &l_79;
            int16_t l_113[1][1][1];
            uint32_t l_114 = 9UL;
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_85[i] = &g_47[0][2];
            for (i = 0; i < 3; i++)
                l_96[i] = &g_97;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_113[i][j][k] = 0xEFC3L;
                }
            }
            ++l_87;
            g_47[2][3] = (((((~p_78) > ((safe_lshift_func_int8_t_s_u((((l_95[2][1] == &g_27) ^ (((*l_98) = l_96[0]) != (((0xDE1F3C6EL >= ((!(((((*l_101) = (g_100 = 4294967289UL)) & 0xEB8AB48FL) && 1UL) <= g_38[5])) ^ l_87)) > g_47[1][0]) , (void*)0))) & (*p_76)), l_86)) <= (-1L))) != g_21) < 18446744073709551615UL) & g_21);
            l_114++;
            (*l_83) &= (safe_lshift_func_int8_t_s_u((&g_47[1][0] == ((safe_add_func_uint16_t_u_u(((void*)0 == &g_100), (!((g_38[0] | l_122[1][4]) <= ((((((safe_rshift_func_int16_t_s_s(((safe_mod_func_int16_t_s_s(((((void*)0 != p_76) || p_78) & 0UL), 0xF4A4L)) | 1UL), 15)) , 0x15FDL) && l_102) == 0x1152AC10L) | (-7L)) > 1UL))))) , (void*)0)), g_27));
        }
    }
    return g_21;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_27, "g_27", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_38[i], "g_38[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_47[i][j], "g_47[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_57[i], "g_57[i]", print_hash_value);

    }
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_141[i], "g_141[i]", print_hash_value);

    }
    transparent_crc(g_179, "g_179", print_hash_value);
    transparent_crc(g_188, "g_188", print_hash_value);
    transparent_crc(g_191, "g_191", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_196[i][j], "g_196[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_285[i], "g_285[i]", print_hash_value);

    }
    transparent_crc(g_286, "g_286", print_hash_value);
    transparent_crc(g_292, "g_292", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_293[i][j][k], "g_293[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_310, "g_310", print_hash_value);
    transparent_crc(g_317, "g_317", print_hash_value);
    transparent_crc(g_359, "g_359", print_hash_value);
    transparent_crc(g_433, "g_433", print_hash_value);
    transparent_crc(g_475, "g_475", print_hash_value);
    transparent_crc(g_478, "g_478", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_566[i][j][k], "g_566[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_598, "g_598", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_693[i], "g_693[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_834[i][j][k], "g_834[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_837[i], "g_837[i]", print_hash_value);

    }
    transparent_crc(g_919, "g_919", print_hash_value);
    transparent_crc(g_934, "g_934", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1112[i][j][k], "g_1112[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_1142[i][j], "g_1142[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1393[i], "g_1393[i]", print_hash_value);

    }
    transparent_crc(g_1455, "g_1455", print_hash_value);
    transparent_crc(g_1495, "g_1495", print_hash_value);
    transparent_crc(g_1518, "g_1518", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_1649[i][j], "g_1649[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1676, "g_1676", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1702[i], "g_1702[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
