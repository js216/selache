// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_9bed5741.c --- cctest case csmith_9bed5741 (csmith seed 2616022849)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1ce640b3 */
/* @exp_ticks 0x22ac */
/* @sim_err 1.04 */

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

// Options:   -s 2616022849 -o /tmp/csmith_gen_29pjbslo/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int32_t g_7[4] = {1L,1L,1L,1L};
static volatile int32_t g_8 = 0x75405732L;
static volatile int32_t g_9 = 0x1FC2DA8AL;
static int32_t g_10 = 8L;
static volatile int32_t g_13 = 0x939F5FA3L;
static int32_t g_14 = 0x110E6B6CL;
static volatile int32_t g_17[4] = {0xAA8E55A4L,0xAA8E55A4L,0xAA8E55A4L,0xAA8E55A4L};
static int32_t g_18[7] = {1L,1L,1L,1L,1L,1L,1L};
static int16_t g_52 = 0xC1C7L;
static int16_t g_67 = (-8L);
static int16_t *g_66 = &g_67;
static uint32_t g_79 = 18446744073709551615UL;
static uint8_t g_83 = 0UL;
static uint64_t g_90 = 0x1310F077D7E7D1C2LL;
static uint64_t g_95[3] = {0x2361AE7D51263067LL,0x2361AE7D51263067LL,0x2361AE7D51263067LL};
static int64_t g_102[2] = {0xD8DD93F870A65522LL,0xD8DD93F870A65522LL};
static uint32_t g_105 = 0x16AF0CFCL;
static uint16_t g_106[1] = {0x6FE1L};
static int32_t * volatile g_107 = &g_7[3];
static int32_t * volatile g_110 = &g_7[3];
static uint32_t g_112 = 0xC934C645L;
static uint32_t *g_128[5][5] = {{(void*)0,&g_79,(void*)0,&g_79,&g_79},{&g_79,&g_79,&g_79,&g_79,&g_79},{(void*)0,&g_79,(void*)0,(void*)0,&g_79},{&g_79,&g_79,&g_79,&g_79,&g_79},{&g_79,&g_79,(void*)0,&g_79,&g_79}};
static int32_t ** volatile g_172 = (void*)0;
static int32_t *g_181 = &g_7[3];
static volatile int32_t g_231 = (-1L);
static int32_t ** volatile g_255 = (void*)0;
static int32_t ** volatile g_256 = (void*)0;
static int32_t g_281 = 0x25997C0AL;
static const int32_t *g_288[4][2] = {{&g_10,&g_10},{&g_10,&g_10},{&g_10,&g_10},{&g_10,&g_10}};
static const int32_t ** volatile g_287 = &g_288[3][1];
static int32_t ** const  volatile g_290 = &g_181;
static int8_t g_309[1] = {0L};
static const int16_t g_312 = 1L;
static int32_t g_346 = 0xAC656B8BL;
static int32_t g_347 = 0x2D04F4FFL;
static uint8_t g_353 = 6UL;
static int32_t * volatile g_356[4][3] = {{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0}};
static uint64_t g_362 = 0UL;
static int8_t g_380 = (-2L);
static uint8_t g_398 = 0x8CL;
static volatile int32_t *g_416 = (void*)0;
static volatile int32_t ** volatile g_417 = &g_416;
static uint16_t g_477 = 0UL;
static volatile int64_t g_513 = 0L;
static volatile int64_t *g_512 = &g_513;
static volatile int64_t * volatile *g_511[5] = {&g_512,&g_512,&g_512,&g_512,&g_512};
static int32_t *g_558 = &g_347;
static int32_t ** volatile g_557 = &g_558;
static int32_t ** volatile g_616 = (void*)0;
static int32_t ** volatile g_617 = &g_181;
static int32_t ** volatile g_770 = &g_558;
static volatile uint16_t g_782 = 0x0B2BL;
static volatile uint16_t *g_781 = &g_782;
static volatile uint16_t ** volatile g_780 = &g_781;
static int8_t * const g_797[1] = {&g_309[0]};
static int8_t * const *g_796 = &g_797[0];
static uint32_t g_822 = 5UL;
static int64_t g_824 = 3L;
static int16_t **g_878[2][7][2] = {{{&g_66,&g_66},{(void*)0,&g_66},{&g_66,(void*)0},{(void*)0,&g_66},{(void*)0,(void*)0},{&g_66,(void*)0},{&g_66,(void*)0}},{{(void*)0,&g_66},{(void*)0,(void*)0},{&g_66,&g_66},{(void*)0,&g_66},{&g_66,(void*)0},{(void*)0,&g_66},{(void*)0,(void*)0}}};
static int16_t ***g_877 = &g_878[0][3][0];
static int16_t **** volatile g_876 = &g_877;
static volatile int32_t ** volatile g_903 = &g_416;
static uint32_t *g_906[3][2] = {{&g_105,&g_105},{&g_105,&g_105},{&g_105,&g_105}};
static uint32_t **g_905 = &g_906[0][1];
static volatile uint32_t g_982 = 8UL;
static uint64_t *g_1004 = &g_95[2];
static uint64_t **g_1003 = &g_1004;
static volatile int16_t g_1007 = 0x4F14L;
static uint16_t g_1016 = 0x8207L;
static const uint16_t g_1064 = 0xD7DEL;
static const uint8_t *g_1109[6][5] = {{&g_83,(void*)0,(void*)0,&g_83,&g_83},{&g_353,&g_398,&g_83,&g_353,&g_83},{(void*)0,&g_353,&g_398,&g_83,&g_398},{&g_83,&g_83,&g_83,&g_353,&g_83},{(void*)0,&g_398,&g_83,&g_83,(void*)0},{&g_83,&g_83,&g_398,&g_83,&g_83}};
static const uint8_t * volatile * volatile g_1108 = &g_1109[5][0];
static const uint8_t * volatile * volatile * volatile g_1110[6] = {&g_1108,&g_1108,&g_1108,&g_1108,&g_1108,&g_1108};
static const uint8_t * volatile * volatile * volatile g_1112 = &g_1108;
static int32_t ** volatile g_1116 = &g_181;
static int32_t ****g_1155 = (void*)0;
static int32_t ***** volatile g_1154 = &g_1155;
static volatile int32_t ** volatile g_1159 = (void*)0;
static int32_t ** volatile g_1197 = &g_181;
static int32_t ** volatile g_1198 = &g_181;



static uint64_t  func_1(void);
static const uint32_t  func_2(const int16_t  p_3, int32_t * p_4);
static int64_t  func_22(int32_t * const  p_23, uint32_t  p_24, int32_t * p_25, int32_t * p_26, int32_t * p_27);
static uint32_t  func_28(uint8_t  p_29, int8_t  p_30, int64_t  p_31);
static int8_t  func_35(int32_t * p_36, int32_t  p_37, int16_t  p_38, uint16_t  p_39, uint32_t  p_40);
static int32_t * func_41(uint16_t  p_42);
static int32_t  func_43(int64_t  p_44, int32_t  p_45);
static int16_t * func_56(int16_t  p_57, int16_t  p_58, int8_t  p_59, uint64_t  p_60);




static uint64_t  func_1(void)
{ 
    const uint32_t l_5[2][2][7] = {{{0x27439CB6L,0x613717BEL,0x27439CB6L,0x7B1891F7L,0x7B1891F7L,0x27439CB6L,0x613717BEL},{0x066C93EEL,0x29AA810DL,0xD2250DB8L,0xD2250DB8L,0x29AA810DL,0x066C93EEL,0x29AA810DL}},{{0x27439CB6L,0x7B1891F7L,0x7B1891F7L,0x27439CB6L,0x613717BEL,0x27439CB6L,0x7B1891F7L},{18446744073709551606UL,18446744073709551606UL,0x066C93EEL,0xD2250DB8L,0x066C93EEL,18446744073709551606UL,18446744073709551606UL}}};
    int32_t *l_6 = &g_7[3];
    int32_t **l_1199 = &g_181;
    uint16_t *l_1218 = &g_106[0];
    int32_t *l_1219 = &g_18[2];
    int32_t l_1220 = 0x8FC31B57L;
    int i, j, k;
    (*l_1199) = (func_2(l_5[1][1][2], l_6) , l_6);
    (*g_558) = (safe_mod_func_int64_t_s_s((((safe_mul_func_uint16_t_u_u(((*l_6) = (safe_rshift_func_uint8_t_u_u((**l_1199), 3))), (safe_mul_func_int16_t_s_s((*g_66), (safe_div_func_int32_t_s_s(l_5[1][1][2], (safe_rshift_func_int8_t_s_s((**g_796), ((~0xD8E82DF7L) <= (**g_905)))))))))) , ((1UL < (*l_6)) ^ 65535UL)) , 0L), (*g_512)));
    for (g_79 = 0; g_79 < 2; g_79 += 1)
    {
        for (g_362 = 0; g_362 < 7; g_362 += 1)
        {
            for (g_353 = 0; g_353 < 2; g_353 += 1)
            {
                g_878[g_79][g_362][g_353] = &g_66;
            }
        }
    }
    l_1220 = (((*g_181) = ((**g_905) & ((((safe_div_func_uint32_t_u_u((((**l_1199) <= ((*l_1219) &= ((*g_558) = (((-2L) || (safe_unary_minus_func_uint64_t_u((((safe_div_func_uint64_t_u_u((((*l_1218) = ((0x2D841542L & ((void*)0 != &l_5[1][1][3])) > ((((**g_780) ^ 0x2783L) && (*g_781)) >= 0x3DFCL))) < (*l_6)), g_281)) < (**l_1199)) >= (**l_1199))))) , 0xAD0E8E3EL)))) <= g_281), (**l_1199))) , 0L) | 0x187082D1554E2CC7LL) ^ (**l_1199)))) && (*l_6));
    return (**g_1003);
}



static const uint32_t  func_2(const int16_t  p_3, int32_t * p_4)
{ 
    int16_t ***l_1089 = &g_878[0][3][0];
    int32_t l_1106 = 0xD401ECC3L;
    volatile int32_t *l_1161 = (void*)0;
    int32_t l_1168 = 0xECF7B80CL;
    int8_t *l_1176 = (void*)0;
    int8_t **l_1175 = &l_1176;
    for (g_10 = 0; (g_10 > (-7)); g_10 = safe_sub_func_uint64_t_u_u(g_10, 3))
    { 
        uint16_t ***l_1082 = (void*)0;
        int32_t l_1088 = (-8L);
        int16_t ***l_1090 = &g_878[0][3][0];
        uint32_t **l_1100 = &g_906[0][0];
        int32_t l_1102 = 1L;
        int8_t ***l_1177 = &l_1175;
        for (g_14 = (-3); (g_14 != (-7)); g_14 = safe_sub_func_int8_t_s_s(g_14, 2))
        { 
            int32_t *l_1079 = &g_14;
            uint64_t ***l_1128 = &g_1003;
            int32_t l_1149[5];
            int i;
            for (i = 0; i < 5; i++)
                l_1149[i] = 0x8F367C9EL;
            for (g_18[2] = (-3); (g_18[2] >= 1); g_18[2] = safe_add_func_int8_t_s_s(g_18[2], 7))
            { 
                uint16_t l_34 = 65527UL;
                uint64_t *l_359 = (void*)0;
                uint64_t *l_360 = (void*)0;
                uint64_t *l_361[3][1];
                uint32_t **l_1101 = &g_906[1][0];
                int32_t *l_1115 = &g_7[3];
                const uint64_t ** const *l_1129 = (void*)0;
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_361[i][j] = &g_362;
                }
            }
            (*g_558) ^= (safe_rshift_func_uint16_t_u_s((*g_781), 10));
        }
        (*g_181) &= ((safe_mul_func_uint16_t_u_u((safe_add_func_int64_t_s_s(((l_1168 , ((((-5L) == (safe_mod_func_int8_t_s_s((safe_lshift_func_int16_t_s_u(p_3, 6)), (**g_796)))) | (safe_mul_func_uint16_t_u_u((((*l_1177) = l_1175) != (void*)0), l_1088))) & 0x1AL)) , (*g_512)), p_3)), p_3)) == (**g_796));
        for (l_1102 = 1; (l_1102 >= (-25)); --l_1102)
        { 
            uint64_t *l_1185 = &g_90;
            int32_t l_1186 = 0xBCAC7B63L;
            (*g_558) |= (safe_mod_func_uint64_t_u_u(0UL, (((*p_4) <= ((**g_905) &= ((safe_div_func_int8_t_s_s((l_1186 &= (!(p_3 != ((*l_1185) |= ((**g_1003) = l_1102))))), (-1L))) > (safe_rshift_func_int16_t_s_u(((*g_66) = (safe_div_func_int64_t_s_s((safe_lshift_func_int16_t_s_s(((safe_lshift_func_uint8_t_u_u(p_3, 5)) | (p_3 < l_1102)), 9)), 0xB573B1A7A975ABF8LL))), 15))))) , l_1186)));
        }
        if (((p_3 & ((**g_796) |= 0xA2L)) == (l_1102 == l_1088)))
        { 
            (*g_1197) = (((safe_lshift_func_uint16_t_u_s(l_1102, 13)) != p_3) , &l_1168);
        }
        else
        { 
            if ((*p_4))
                break;
        }
        (*g_1198) = func_41(p_3);
    }
    return p_3;
}



static int64_t  func_22(int32_t * const  p_23, uint32_t  p_24, int32_t * p_25, int32_t * p_26, int32_t * p_27)
{ 
    int64_t l_1080 = (-1L);
    uint16_t *l_1081[3];
    int i;
    for (i = 0; i < 3; i++)
        l_1081[i] = &g_477;
    (*p_25) = (((g_106[0] = l_1080) != (((void*)0 == &p_25) , l_1080)) && p_24);
    return l_1080;
}



static uint32_t  func_28(uint8_t  p_29, int8_t  p_30, int64_t  p_31)
{ 
    int8_t l_1054 = 0L;
    int32_t l_1063 = 3L;
    int8_t l_1074 = 1L;
    int16_t **l_1077 = (void*)0;
    int32_t *l_1078 = &g_7[3];
    for (g_380 = 4; (g_380 >= 0); g_380 -= 1)
    { 
        int16_t *l_1043 = (void*)0;
        uint64_t * const **l_1061 = (void*)0;
        int32_t *l_1062[2];
        uint32_t *l_1065 = &g_79;
        int64_t l_1066[3][1][4] = {{{0x69DF3BA7263E3921LL,0x70FDFD3AC73DA63ELL,0x69DF3BA7263E3921LL,0x70FDFD3AC73DA63ELL}},{{0x69DF3BA7263E3921LL,0x70FDFD3AC73DA63ELL,0x69DF3BA7263E3921LL,0x70FDFD3AC73DA63ELL}},{{0x69DF3BA7263E3921LL,0x70FDFD3AC73DA63ELL,0x69DF3BA7263E3921LL,0x70FDFD3AC73DA63ELL}}};
        int32_t l_1067[2];
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1062[i] = (void*)0;
        for (i = 0; i < 2; i++)
            l_1067[i] = 0x25130474L;
        l_1067[1] = ((l_1043 == (void*)0) ^ ((--(**g_905)) & ((((*l_1065) &= (safe_sub_func_int16_t_s_s(p_30, ((safe_lshift_func_int8_t_s_s((safe_mod_func_int32_t_s_s((((safe_mod_func_uint16_t_u_u(l_1054, (safe_mul_func_int8_t_s_s((9L > (safe_mul_func_uint16_t_u_u(((l_1063 = ((((safe_add_func_int32_t_s_s(((l_1054 == (**g_780)) & l_1054), 4294967286UL)) , &g_1003) == l_1061) != p_30)) > g_1064), g_95[2]))), g_281)))) <= 255UL) >= 0UL), 0x10BE2CA3L)), (**g_796))) , p_29)))) , p_30) == l_1066[2][0][0])));
    }
    l_1063 |= ((safe_rshift_func_uint16_t_u_s(0x429CL, 11)) || (safe_div_func_int16_t_s_s(p_30, (safe_mod_func_int16_t_s_s((((**g_905) = l_1074) < (((*g_66) = (((*g_512) >= 0x14170A736521EE1ELL) >= (safe_sub_func_int64_t_s_s((l_1077 == (*g_877)), 0UL)))) & g_309[0])), g_398)))));
    (*l_1078) = 0x35041671L;
    return (*l_1078);
}



static int8_t  func_35(int32_t * p_36, int32_t  p_37, int16_t  p_38, uint16_t  p_39, uint32_t  p_40)
{ 
    int8_t *l_378 = &g_309[0];
    int8_t *l_379 = &g_380;
    int32_t l_383[6][7] = {{0xBA4CD745L,1L,0xBA4CD745L,0xBA4CD745L,1L,0xBA4CD745L,0xBA4CD745L},{4L,4L,0x97B100D8L,4L,4L,0x97B100D8L,4L},{1L,0xBA4CD745L,0xBA4CD745L,1L,0xBA4CD745L,0xBA4CD745L,1L},{0xEBC4E16FL,4L,0xEBC4E16FL,0xEBC4E16FL,4L,0xEBC4E16FL,0xEBC4E16FL},{1L,1L,(-10L),1L,1L,(-10L),1L},{4L,0xEBC4E16FL,0xEBC4E16FL,4L,0xEBC4E16FL,0xEBC4E16FL,4L}};
    uint8_t *l_392[7] = {&g_353,&g_83,&g_353,&g_353,&g_83,&g_353,&g_353};
    int32_t l_393 = 9L;
    uint64_t *l_394 = &g_95[2];
    int8_t *l_395 = (void*)0;
    int8_t *l_396 = (void*)0;
    int8_t *l_397[4];
    int32_t *l_399 = &g_7[3];
    int64_t l_404 = 0x3910B214C2422914LL;
    int64_t *l_414 = &g_102[1];
    int32_t *l_415 = &l_383[0][5];
    const int32_t l_444[3] = {0x0F79A452L,0x0F79A452L,0x0F79A452L};
    int8_t l_510 = 1L;
    int64_t l_521 = 0L;
    int8_t l_589 = (-5L);
    int16_t l_614 = (-2L);
    uint16_t *l_626 = &g_106[0];
    int32_t l_664 = 0L;
    const int16_t *l_699[3];
    const int16_t **l_698 = &l_699[1];
    int64_t l_721[2][5];
    const int8_t *l_787 = &g_380;
    int32_t l_789[2][6][1] = {{{(-3L)},{(-3L)},{0xFB7E126AL},{(-2L)},{(-2L)},{0xFB7E126AL}},{{(-2L)},{(-2L)},{0xFB7E126AL},{(-2L)},{(-2L)},{0xFB7E126AL}}};
    uint8_t l_803[2];
    uint32_t l_823 = 18446744073709551615UL;
    uint32_t l_844 = 0xF1C2E7E7L;
    uint32_t l_882 = 0x86384426L;
    uint64_t l_900[5][4][1] = {{{0x617E4817740EE719LL},{0x35E528B7C9F8FCC3LL},{18446744073709551607UL},{0x35E528B7C9F8FCC3LL}},{{0x617E4817740EE719LL},{1UL},{0x617E4817740EE719LL},{0x35E528B7C9F8FCC3LL}},{{18446744073709551607UL},{0x35E528B7C9F8FCC3LL},{0x617E4817740EE719LL},{1UL}},{{0x617E4817740EE719LL},{0x35E528B7C9F8FCC3LL},{18446744073709551607UL},{0x35E528B7C9F8FCC3LL}},{{0x617E4817740EE719LL},{1UL},{0x617E4817740EE719LL},{0x35E528B7C9F8FCC3LL}}};
    uint32_t l_960 = 1UL;
    int16_t **l_970 = &g_66;
    uint32_t l_1012 = 1UL;
    const uint32_t *l_1034 = (void*)0;
    const uint32_t **l_1033[4] = {&l_1034,&l_1034,&l_1034,&l_1034};
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_397[i] = (void*)0;
    for (i = 0; i < 3; i++)
        l_699[i] = &l_614;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
            l_721[i][j] = 9L;
    }
    for (i = 0; i < 2; i++)
        l_803[i] = 0xDCL;
    (*l_399) = (safe_mul_func_int16_t_s_s(((safe_mul_func_int8_t_s_s((g_398 = (((safe_add_func_int64_t_s_s(((((void*)0 == &g_106[0]) & ((*l_394) = (((safe_rshift_func_int16_t_s_s((!(g_112 == (safe_rshift_func_int8_t_s_u(((*l_379) = ((*l_378) = p_38)), 6)))), 5)) , ((l_383[0][5] >= ((g_83 ^ (safe_lshift_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_s((g_52 ^= ((*g_66) = (safe_mul_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(((l_393 = (((*l_379) |= g_17[3]) , l_383[1][6])) , g_281), p_37)), 255UL)))), p_40)) <= g_353), p_38))) | g_90)) < 0L)) < 0x2AD4B5F37C1D4588LL))) > g_106[0]), 0x2FC59143878AC94ALL)) , &p_36) == (void*)0)), p_38)) || g_9), 1L));
lbl_420:
    (*l_399) |= ((void*)0 != &l_392[4]);
lbl_516:
    (*l_415) ^= ((safe_rshift_func_uint16_t_u_s((safe_sub_func_uint64_t_u_u(0x3055F343B5F4A50ELL, ((p_39 & l_404) > 0L))), (safe_add_func_int64_t_s_s(p_40, ((safe_lshift_func_int8_t_s_s((~((*l_414) = (((safe_sub_func_int8_t_s_s((((safe_lshift_func_uint8_t_u_s(p_38, 3)) >= (0L < 6L)) > g_83), (*l_399))) , (*l_399)) , g_7[3]))), 6)) == 0xCE9EC12CL))))) & (*l_399));
    if ((l_378 == l_379))
    { 
        int32_t l_433 = 0x1114D653L;
        int32_t l_437 = 0x4AA6655DL;
        int32_t l_486 = 5L;
        int32_t l_487[1];
        uint16_t l_499 = 0xFD6CL;
        uint8_t *l_502 = &g_353;
        uint16_t l_523 = 0x0FC9L;
        uint16_t *l_540[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        int32_t l_560 = 1L;
        int i;
        for (i = 0; i < 1; i++)
            l_487[i] = (-1L);
lbl_526:
        (*g_417) = g_416;
        for (g_67 = (-27); (g_67 < (-18)); g_67 = safe_add_func_uint32_t_u_u(g_67, 5))
        { 
            int16_t *l_436[3][1][6] = {{{&g_52,&g_52,&g_52,&g_52,&g_52,&g_52}},{{&g_52,&g_52,&g_67,&g_52,&g_67,&g_52}},{{&g_67,&g_52,&g_52,&g_67,&g_67,&g_52}}};
            int32_t l_438 = 7L;
            int32_t l_484 = (-5L);
            int32_t l_488 = 0x467D1CC1L;
            int32_t l_490 = (-1L);
            int32_t l_492 = 1L;
            int32_t l_493 = 0xDF2E2806L;
            int16_t **l_504 = (void*)0;
            int16_t ***l_503[1][6][5] = {{{(void*)0,(void*)0,&l_504,&l_504,&l_504},{&l_504,&l_504,&l_504,&l_504,(void*)0},{&l_504,&l_504,(void*)0,(void*)0,&l_504},{(void*)0,&l_504,(void*)0,&l_504,&l_504},{&l_504,(void*)0,&l_504,(void*)0,&l_504},{&l_504,&l_504,&l_504,&l_504,&l_504}}};
            int32_t *l_514 = &l_437;
            int64_t l_519 = 0x115D6B1DC8AE5680LL;
            int32_t l_522 = 0x4C5EDD46L;
            int i, j, k;
            if (g_67)
                goto lbl_420;
            if (((safe_add_func_int8_t_s_s(9L, 252UL)) <= (((safe_rshift_func_uint8_t_u_s((safe_add_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((((p_38 ^= (((*l_399) <= (((l_433 | 0x0FL) || ((safe_sub_func_int16_t_s_s((((l_433 ^= ((*p_36) || 5UL)) == l_437) || p_39), 0xA4EEL)) && g_309[0])) , p_40)) && l_438)) , (-2L)) == p_40), 0xD862L)), 5L)), g_79)), l_437)), 1)) | p_39) & 0x24L)))
            { 
                g_346 &= (((*g_66) , ((safe_mod_func_int16_t_s_s((g_18[1] >= 9UL), ((+(safe_mul_func_int16_t_s_s(l_444[0], (safe_mod_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(g_105, ((safe_lshift_func_int16_t_s_s((safe_sub_func_int64_t_s_s(((*l_399) , ((safe_lshift_func_uint8_t_u_s(p_40, p_37)) , 0x18186001585EEB95LL)), g_309[0])), 14)) == 1L))), p_37))))) ^ g_8))) && p_38)) >= 0L);
            }
            else
            { 
                int32_t l_475 = 0x8E2605E9L;
                int32_t l_489 = 0L;
                int32_t l_491 = 0L;
                int32_t l_494 = 0xDA93DCBBL;
                int32_t l_495 = 0x0C202D40L;
                int32_t l_496 = 0xF4494B68L;
                int32_t l_497 = 0x1C3CC497L;
                int32_t l_498 = 2L;
                int16_t ** const *l_505[5][7] = {{&l_504,&l_504,&l_504,&l_504,&l_504,&l_504,&l_504},{&l_504,&l_504,&l_504,(void*)0,&l_504,&l_504,&l_504},{&l_504,&l_504,&l_504,&l_504,&l_504,&l_504,&l_504},{&l_504,&l_504,&l_504,(void*)0,&l_504,&l_504,&l_504},{&l_504,&l_504,&l_504,&l_504,&l_504,&l_504,&l_504}};
                int32_t *l_515 = &l_383[0][5];
                int32_t *l_517[3][3];
                int32_t l_518 = (-7L);
                int32_t l_520 = (-1L);
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_517[i][j] = &l_498;
                }
                for (g_52 = 0; (g_52 > (-15)); --g_52)
                { 
                    uint16_t *l_463 = &g_106[0];
                    int32_t l_474 = (-1L);
                    uint16_t *l_476 = &g_477;
                    int32_t *l_478 = &g_7[3];
                    int32_t **l_479 = &l_399;
                    (*l_399) = ((safe_mul_func_uint8_t_u_u((safe_mod_func_int32_t_s_s((safe_sub_func_uint32_t_u_u(((((++(*l_463)) ^ 5UL) , l_438) ^ ((safe_div_func_uint16_t_u_u((((safe_mul_func_int16_t_s_s(((safe_lshift_func_int8_t_s_s((0xC10F6948C41C4F35LL < g_7[2]), 1)) , (safe_rshift_func_int16_t_s_u(((((((*l_476) = (((((l_437 , (*l_399)) , l_474) , l_475) <= g_347) , p_39)) , 0x944FE7D2C9E07232LL) , g_18[1]) , &l_436[1][0][5]) != (void*)0), l_438))), 0xD94FL)) >= l_438) > 0x42C48F59L), (*g_66))) ^ g_353)), 1L)), g_13)), g_14)) == (-1L));
                    (*l_479) = l_478;
                }
                for (l_393 = 0; (l_393 >= 0); l_393 -= 1)
                { 
                    int64_t l_480 = 1L;
                    int32_t *l_481 = &l_437;
                    int32_t *l_482 = &l_433;
                    int32_t *l_483 = (void*)0;
                    int32_t *l_485[6] = {&g_347,&g_347,&g_347,&g_347,&g_347,&g_347};
                    int i;
                    l_480 ^= 0xB0566340L;
                    l_499--;
                    (*l_514) = (((*l_394) = (l_502 == ((((l_503[0][1][4] != l_505[4][5]) | (((l_437 > (safe_lshift_func_int8_t_s_s(((((safe_sub_func_int16_t_s_s((g_380 , (*g_66)), l_510)) ^ p_38) , (void*)0) != g_511[1]), 1))) , l_514) == l_515)) , p_37) , &g_398))) | 0x3E843C40F11099A9LL);
                    if (g_90)
                        goto lbl_516;
                }
                ++l_523;
                if ((*l_415))
                    continue;
            }
        }
        if (p_39)
            goto lbl_526;
        if ((l_486 &= ((safe_mul_func_int8_t_s_s(l_523, ((((safe_div_func_uint64_t_u_u(18446744073709551612UL, 0x8FB83E85982D0596LL)) & (safe_div_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((+p_37), 7)), ((*l_415) |= (++g_106[0])))), (*l_399))), (safe_mod_func_int8_t_s_s(g_18[2], 0xCFL))))) , (void*)0) != &g_95[0]))) == 0x509DL)))
        { 
            int32_t l_547 = 8L;
            (*l_415) ^= (*g_107);
            for (g_281 = (-29); (g_281 == (-8)); ++g_281)
            { 
                int16_t l_587 = 0xCFB8L;
                if (l_486)
                    break;
                if (((l_547 ^ ((*l_394) ^= g_18[1])) || ((safe_lshift_func_int8_t_s_s((1UL && (((g_477 |= (safe_add_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((0x65724B53L & ((0x8C6AD10B12EF33B9LL || p_39) ^ (-1L))), (*l_399))), g_17[3]))) & p_40) >= 18446744073709551615UL)), p_38)) , l_523)))
                { 
                    (*l_415) &= (*g_107);
                }
                else
                { 
                    int32_t **l_556 = &g_181;
                    int32_t **l_559 = &l_399;
                    int32_t *l_588 = &l_393;
                    (*g_557) = ((*l_556) = p_36);
                    (*l_559) = ((*l_556) = &l_433);
                    (*g_181) = l_560;
                    (*l_588) &= ((g_346 |= (safe_add_func_uint8_t_u_u(((safe_unary_minus_func_int8_t_s((safe_mod_func_int8_t_s_s((safe_sub_func_int8_t_s_s((((safe_add_func_int64_t_s_s((safe_mul_func_int8_t_s_s(((safe_sub_func_int32_t_s_s(((((g_95[1] <= 0x4E90L) > (!(((*l_415) , (safe_rshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((((*l_502) ^= (p_40 <= (safe_mul_func_int16_t_s_s((safe_add_func_int32_t_s_s(l_547, ((safe_sub_func_uint8_t_u_u((((*g_66) = p_40) || p_40), 0UL)) ^ 3UL))), p_40)))) && p_37), g_513)) | g_7[3]), 7)), p_40))) >= 255UL))) ^ p_38) && l_587), 0x624C946DL)) & g_106[0]), g_52)), p_40)) < (*l_399)) > 0x09L), p_40)), g_52)))) , g_398), 0xC3L))) < (*l_399));
                }
                if ((*p_36))
                    break;
                if (l_589)
                    break;
            }
        }
        else
        { 
            const uint32_t l_596 = 0UL;
            int32_t l_642[4];
            uint32_t l_643 = 0xE5A01DB8L;
            int32_t l_657 = (-4L);
            uint32_t l_665[5];
            int16_t **l_687[6][3][3] = {{{&g_66,&g_66,&g_66},{&g_66,&g_66,&g_66},{&g_66,&g_66,&g_66}},{{&g_66,&g_66,&g_66},{&g_66,&g_66,&g_66},{(void*)0,&g_66,&g_66}},{{&g_66,&g_66,&g_66},{&g_66,&g_66,&g_66},{&g_66,&g_66,&g_66}},{{&g_66,&g_66,&g_66},{&g_66,&g_66,&g_66},{&g_66,&g_66,&g_66}},{{&g_66,&g_66,&g_66},{&g_66,&g_66,&g_66},{&g_66,&g_66,&g_66}},{{&g_66,&g_66,&g_66},{&g_66,&g_66,&g_66},{&g_66,&g_66,&g_66}}};
            int i, j, k;
            for (i = 0; i < 4; i++)
                l_642[i] = (-3L);
            for (i = 0; i < 5; i++)
                l_665[i] = 8UL;
            for (p_39 = (-4); (p_39 == 50); p_39++)
            { 
                int8_t **l_597 = (void*)0;
                int8_t **l_598 = &l_379;
                int32_t l_613 = 0xDB95117AL;
                int64_t *l_615 = &l_404;
                int16_t **l_648 = &g_66;
                l_393 ^= ((g_346 |= (((((safe_div_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s((((l_596 == ((&l_510 != ((*l_598) = &l_589)) , ((+(safe_lshift_func_uint8_t_u_u(p_38, 5))) < (safe_div_func_uint8_t_u_u((safe_div_func_int8_t_s_s(p_39, ((((*g_558) = (safe_add_func_uint16_t_u_u((*l_399), ((safe_unary_minus_func_int64_t_s(((*l_414) = (safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((&p_38 != &g_312) == (*l_415)), l_613)), l_596))))) | l_613)))) == l_614) , g_347))), g_7[3]))))) | 0xE272L) != p_40), 2)), g_231)) | l_596) , &l_521) == l_615) , 0x8AB51282L)) ^ g_14);
                if ((*p_36))
                { 
                    uint32_t *l_625 = &g_112;
                    uint16_t **l_627 = &l_626;
                    (*g_617) = p_36;
                    (*l_399) = (safe_lshift_func_int16_t_s_s((((((*l_627) = (((((*l_415) = ((*l_625) = (p_40 |= ((g_106[0] = (safe_rshift_func_int8_t_s_u(p_39, 5))) , (safe_rshift_func_uint8_t_u_s((p_39 > ((((**l_598) = p_38) < (((~((void*)0 != p_36)) , (g_347 , (((*g_110) > p_38) != 1UL))) | 4294967295UL)) | 0xD1C30F77L)), 0)))))) , p_40) != g_83) , l_626)) != &g_477) & (*g_66)) | g_18[2]), 8));
                }
                else
                { 
                    int32_t *l_628 = &g_7[1];
                    int32_t *l_629 = (void*)0;
                    int32_t *l_630 = &l_613;
                    int32_t *l_631 = &l_393;
                    int32_t *l_632 = &l_433;
                    int32_t *l_633 = &l_433;
                    int32_t *l_634 = &l_486;
                    int32_t *l_635 = &l_613;
                    int32_t *l_636 = &g_7[3];
                    int32_t *l_637 = (void*)0;
                    int32_t *l_638 = &l_437;
                    int32_t *l_639 = (void*)0;
                    int32_t *l_640 = &g_7[1];
                    int32_t *l_641[4] = {&l_383[0][5],&l_383[0][5],&l_383[0][5],&l_383[0][5]};
                    int16_t **l_650 = (void*)0;
                    int16_t ***l_649 = &l_650;
                    uint32_t *l_653 = &g_112;
                    uint32_t **l_652 = &l_653;
                    int i;
                    l_643++;
                    (*l_415) |= (*g_107);
                    (*l_630) |= (safe_sub_func_int8_t_s_s(((*l_379) = (l_648 != ((*l_649) = l_648))), ((safe_unary_minus_func_int16_t_s(((l_642[0] |= (*g_512)) < (((*l_652) = &p_40) == (void*)0)))) <= (safe_add_func_int8_t_s_s(l_499, (!(l_657 = p_38)))))));
                }
                if ((*p_36))
                    continue;
            }
            for (l_614 = 1; (l_614 >= 0); l_614 -= 1)
            { 
                int32_t *l_658 = &l_486;
                int32_t *l_659 = (void*)0;
                int32_t *l_660 = &l_433;
                int32_t *l_661 = &l_433;
                int32_t *l_662 = &l_383[0][5];
                int32_t *l_663[5] = {&g_346,&g_346,&g_346,&g_346,&g_346};
                int32_t l_677 = 0x3C14A30BL;
                int16_t ** const l_697 = (void*)0;
                int i;
                l_665[3]--;
                if (((safe_sub_func_int32_t_s_s((**g_557), (safe_mul_func_int8_t_s_s(p_40, g_362)))) != (*p_36)))
                { 
                    if ((*p_36))
                        break;
                    (*l_658) |= (safe_sub_func_uint32_t_u_u((1L < ((!(safe_mul_func_uint8_t_u_u(g_102[0], 1UL))) == ((((((&g_106[0] == (void*)0) > g_13) , ((-1L) == g_102[1])) == (*p_36)) , l_677) < (*l_399)))), (*p_36)));
                }
                else
                { 
                    int16_t **l_685 = &g_66;
                    int16_t ***l_686 = &l_685;
                    int32_t l_694 = 0x09A76828L;
                    (*l_662) = (((*l_379) |= (+(p_38 <= ((safe_mod_func_int8_t_s_s(((void*)0 != &l_392[4]), (safe_mod_func_int8_t_s_s(1L, (safe_lshift_func_int16_t_s_u(((*g_66) = (((((*l_686) = l_685) != l_687[4][1][2]) || (((safe_mod_func_uint16_t_u_u((g_105 > 0UL), g_90)) || (*l_415)) , (*p_36))) < 0x78CBCCFAL)), 2)))))) , p_37)))) >= p_40);
                    if (l_657)
                        break;
                    (*l_661) |= (((p_38 &= (*g_66)) ^ (((((((((((*l_626) = (((((safe_add_func_uint8_t_u_u(g_52, (safe_mod_func_uint64_t_u_u(0xCE20CDA666856F23LL, 0x45E80EB6E8E81191LL)))) == g_513) >= l_694) ^ (safe_lshift_func_uint8_t_u_s(((*g_558) && (*p_36)), 6))) >= 0xA6L)) == 0xF60DL) , l_697) != l_698) , l_392[4]) == (void*)0) <= l_499) >= p_37) ^ 0xC5A52184L) , (-8L))) != p_39);
                    if ((*p_36))
                        break;
                }
            }
            (*g_558) = (safe_unary_minus_func_uint8_t_u(p_37));
        }
    }
    else
    { 
        uint16_t l_706 = 0x5C3AL;
        int8_t *l_719 = (void*)0;
        int32_t l_720[4][4][2] = {{{0xDEE0228AL,0xDEE0228AL},{(-1L),4L},{(-1L),0xDEE0228AL},{0xDEE0228AL,4L}},{{0xDEE0228AL,0xDEE0228AL},{(-1L),4L},{(-1L),0xDEE0228AL},{0xDEE0228AL,4L}},{{0xDEE0228AL,0xDEE0228AL},{(-1L),4L},{(-1L),0xDEE0228AL},{0xDEE0228AL,4L}},{{0xDEE0228AL,0xDEE0228AL},{(-1L),4L},{(-1L),0xDEE0228AL},{0xDEE0228AL,4L}}};
        uint64_t *l_768 = &g_362;
        uint64_t *l_769 = &g_362;
        uint32_t * const l_790 = &g_105;
        int16_t *l_855 = (void*)0;
        int64_t l_863 = 3L;
        uint32_t l_921 = 0x94F0D89CL;
        uint32_t l_1009 = 1UL;
        int16_t * const *l_1036[1][7] = {{&g_66,&g_66,&g_66,&g_66,&g_66,&g_66,&g_66}};
        int16_t * const **l_1035[5] = {&l_1036[0][0],&l_1036[0][0],&l_1036[0][0],&l_1036[0][0],&l_1036[0][0]};
        uint32_t l_1042 = 1UL;
        int i, j, k;
        for (p_40 = 0; (p_40 <= 0); p_40 += 1)
        { 
            uint64_t *l_707 = &g_362;
            uint32_t l_758 = 0x66554B81L;
            uint32_t *l_759 = &g_112;
            int8_t ** const l_798 = &l_397[3];
            int32_t l_804[3];
            int32_t **l_807 = (void*)0;
            int32_t *l_861[3];
            uint32_t l_945 = 1UL;
            int16_t l_1021 = (-10L);
            int i;
            for (i = 0; i < 3; i++)
                l_804[i] = 0xC06B4BE7L;
            for (i = 0; i < 3; i++)
                l_861[i] = &l_383[1][1];
        }
        return l_1042;
    }
    return p_40;
}



static int32_t * func_41(uint16_t  p_42)
{ 
    int32_t l_46 = 0xAE055A24L;
    int16_t *l_51 = &g_52;
    int32_t l_65 = 0x870B1B9BL;
    int16_t **l_68 = &g_66;
    int32_t *l_109 = (void*)0;
    uint32_t *l_111 = &g_112;
    int32_t l_153 = 0xD86C0845L;
    int32_t l_161[6][1] = {{0x03A08337L},{0L},{0L},{0x03A08337L},{0L},{0L}};
    uint16_t l_169 = 65530UL;
    int32_t *l_176 = &g_7[0];
    int64_t l_199 = 0x34DA7C746F662143LL;
    int32_t *l_221 = &g_18[6];
    uint64_t *l_285 = (void*)0;
    uint64_t l_354 = 0x863FB4DD98A33B77LL;
    int32_t *l_358 = &g_346;
    int i, j;
    (*g_110) = func_43(((l_46 , ((p_42 >= (safe_rshift_func_uint16_t_u_s(l_46, (safe_mod_func_int16_t_s_s(((*l_51) = l_46), (safe_unary_minus_func_int32_t_s((safe_add_func_int16_t_s_s(0x51F0L, (((*l_68) = func_56(((safe_add_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((l_65 &= g_13), l_46)), g_14)) >= 0xE2BE8CA4L), g_18[4], g_7[2], l_46)) != &g_67)))))))))) & g_14)) & g_10), p_42);
    if (((((-1L) | (&g_66 == (void*)0)) || g_13) != (p_42 | ((*l_111) |= g_105))))
    { 
        uint8_t *l_121[5];
        uint8_t *l_123 = (void*)0;
        uint8_t **l_122 = &l_123;
        uint32_t * const l_129 = &g_79;
        int32_t l_130 = 1L;
        int32_t l_131 = 0x089988BFL;
        uint64_t *l_132 = (void*)0;
        uint64_t *l_133 = (void*)0;
        uint64_t *l_134 = &g_95[1];
        int32_t l_160 = 1L;
        int32_t l_167 = 0xE5E9EF75L;
        int32_t l_168[4];
        int32_t *l_175 = (void*)0;
        int64_t l_202[6] = {8L,0x0BF437BD5445E500LL,8L,8L,0x0BF437BD5445E500LL,8L};
        uint16_t l_203 = 0xD13CL;
        int8_t l_207 = (-8L);
        int32_t *l_223 = &l_168[3];
        int32_t *l_224 = &l_65;
        int32_t *l_225 = &l_131;
        int32_t *l_226 = &l_168[3];
        int32_t *l_227 = (void*)0;
        int32_t *l_228 = &l_167;
        int32_t *l_229 = &l_130;
        int32_t *l_230[5][3] = {{&g_10,&l_161[0][0],&g_10},{(void*)0,(void*)0,(void*)0},{&g_10,&l_161[0][0],&g_10},{(void*)0,(void*)0,(void*)0},{&g_10,&l_161[0][0],&g_10}};
        int8_t l_232 = (-1L);
        uint64_t l_233 = 0xD7F32D723578D19CLL;
        int64_t *l_243 = &g_102[1];
        int64_t **l_242 = &l_243;
        int i, j;
        for (i = 0; i < 5; i++)
            l_121[i] = (void*)0;
        for (i = 0; i < 4; i++)
            l_168[i] = 0x2C37AD79L;
lbl_146:
        g_7[3] &= ((p_42 != ((safe_lshift_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((*g_66), (safe_mul_func_uint8_t_u_u((((*l_134) = ((((*g_66) >= ((l_121[3] != ((*l_122) = (void*)0)) , (safe_mul_func_uint8_t_u_u(((((p_42 , ((safe_lshift_func_int16_t_s_u((l_130 = ((*l_51) = ((((g_128[1][3] = &g_79) == l_129) != p_42) | 6L))), l_131)) > p_42)) >= p_42) >= p_42) | 0x3884L), 0x43L)))) & p_42) >= 0L)) | p_42), p_42)))), g_17[3])) , (*g_66))) <= 0xC5L);
        for (g_52 = 0; (g_52 <= (-25)); g_52 = safe_sub_func_int8_t_s_s(g_52, 2))
        { 
            uint8_t l_154 = 1UL;
            int32_t l_157[3];
            uint16_t l_208 = 65528UL;
            int16_t ***l_222 = &l_68;
            int i;
            for (i = 0; i < 3; i++)
                l_157[i] = (-2L);
            for (g_105 = 0; (g_105 < 42); g_105++)
            { 
                int32_t *l_139 = &l_131;
                int32_t l_158 = 0x0C049AA4L;
                int32_t l_159 = 0xE173883CL;
                int32_t l_162 = 0x0BD04037L;
                int32_t l_163 = 3L;
                int32_t l_164 = 1L;
                int32_t l_165 = 0L;
                int32_t l_166[4] = {0x810095C9L,0x810095C9L,0x810095C9L,0x810095C9L};
                uint8_t * const l_192 = &l_154;
                int16_t l_198 = 0x2A17L;
                int i;
                (*l_139) &= ((*g_107) = (*g_107));
                for (p_42 = 2; (p_42 >= 60); p_42 = safe_add_func_uint32_t_u_u(p_42, 1))
                { 
                    int64_t l_144 = 0xB4FB637DDF4F03A5LL;
                    int32_t l_145 = 8L;
                    int32_t *l_147 = &l_65;
                    int32_t *l_148 = &g_7[3];
                    int32_t *l_149 = &l_145;
                    int32_t *l_150 = &g_7[2];
                    int32_t *l_151 = &g_7[3];
                    int32_t *l_152[6] = {&l_131,&l_131,(void*)0,&l_131,&l_131,(void*)0};
                    int32_t **l_173 = &l_109;
                    int i;
                    l_130 = ((*l_139) = (l_145 &= ((((((p_42 >= ((void*)0 == &l_121[3])) > (safe_div_func_uint64_t_u_u(((l_144 , p_42) < (g_17[3] <= ((g_95[2] & 1L) , l_144))), l_144))) != g_106[0]) != l_65) <= 0x3AL) | g_18[3])));
                    if (l_131)
                        goto lbl_146;
                    l_154++;
                    l_169--;
                    (*l_173) = &g_10;
                }
                if (p_42)
                { 
                    int32_t **l_174[7][5] = {{&l_139,&l_139,&l_139,&l_139,&l_109},{&l_139,&l_109,&l_139,&l_139,&l_109},{&l_109,&l_139,&l_139,&l_139,&l_139},{(void*)0,&l_139,(void*)0,&l_139,&l_139},{(void*)0,&l_139,&l_139,&l_139,(void*)0},{(void*)0,&l_139,&l_139,&l_109,&l_139},{&l_109,&l_109,&l_139,(void*)0,&l_109}};
                    int i, j;
                    l_175 = (void*)0;
                    l_176 = &l_167;
                    (*l_176) = (safe_mod_func_uint8_t_u_u((p_42 & (p_42 , (p_42 | ((safe_rshift_func_uint16_t_u_u(((1L < g_17[2]) || ((g_181 = &l_153) == &g_17[3])), g_79)) , 1L)))), 253UL));
                    (*l_176) |= (*g_107);
                    (*l_176) = ((safe_lshift_func_uint16_t_u_u(((safe_add_func_int32_t_s_s((safe_mul_func_int8_t_s_s(p_42, (p_42 != ((safe_rshift_func_uint16_t_u_s(p_42, (255UL <= (safe_add_func_int8_t_s_s((l_192 == ((safe_lshift_func_uint8_t_u_u(0x73L, (safe_add_func_uint64_t_u_u(((((((((*l_111) = ((safe_unary_minus_func_int8_t_s((l_198 = (((void*)0 == l_134) != g_79)))) , p_42)) , &g_13) == &l_165) <= (*l_139)) && g_83) & p_42) != 0x35L), 8L)))) , (void*)0)), 2UL))))) != p_42)))), 4294967289UL)) , 65528UL), l_199)) <= 0xC97FB4A3L);
                }
                else
                { 
                    int16_t l_200[6][3] = {{0x6378L,0x6378L,0x6378L},{(-1L),0xE816L,(-1L)},{0x6378L,0x6378L,0x6378L},{(-1L),0xE816L,(-1L)},{0x6378L,0x6378L,0x6378L},{(-1L),0xE816L,(-1L)}};
                    int32_t *l_201[3];
                    int32_t l_206 = 0xBAE861B1L;
                    int i, j;
                    for (i = 0; i < 3; i++)
                        l_201[i] = &l_153;
                    --l_203;
                    ++l_208;
                    (*l_139) = (0xDF1EL >= 0x69A6L);
                }
                for (l_207 = (-12); (l_207 < 10); ++l_207)
                { 
                    int32_t *l_213 = &l_168[3];
                    int32_t *l_214 = &l_160;
                    int32_t *l_215 = &l_65;
                    int32_t *l_216 = &l_166[1];
                    int32_t *l_217[3];
                    uint64_t l_218 = 0x4A83407AAFDB7AF9LL;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_217[i] = &l_164;
                    --l_218;
                    return l_221;
                }
                l_222 = (void*)0;
            }
        }
        --l_233;
        for (g_52 = (-20); (g_52 >= 25); g_52 = safe_add_func_uint64_t_u_u(g_52, 3))
        { 
            int32_t *l_258 = (void*)0;
            int64_t **l_282 = &l_243;
            uint64_t *l_284 = (void*)0;
            int32_t **l_289 = (void*)0;
            for (l_160 = (-22); (l_160 <= (-14)); ++l_160)
            { 
                uint32_t l_251 = 0xF19C2352L;
                uint16_t *l_269 = &l_203;
                uint16_t *l_278 = &l_169;
                int64_t **l_283[6] = {&l_243,&l_243,&l_243,&l_243,&l_243,&l_243};
                const int32_t *l_286 = (void*)0;
                int i;
                for (g_79 = 0; (g_79 <= 4); g_79 += 1)
                { 
                    int64_t *l_241 = &l_199;
                    int64_t **l_240 = &l_241;
                    int32_t l_254[2][6][7] = {{{0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL},{(-5L),0L,(-5L),0L,(-5L),0L,(-5L)},{0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL},{(-5L),0L,(-5L),0L,(-5L),0L,(-5L)},{0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL},{(-5L),0L,(-5L),0L,(-5L),0L,(-5L)}},{{0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL},{(-5L),0L,(-5L),0L,(-5L),0L,(-5L)},{0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL},{(-5L),0L,(-5L),0L,(-5L),0L,(-5L)},{0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL,0x6B61277FL},{(-5L),0L,(-5L),0L,(-5L),0L,(-5L)}}};
                    int32_t **l_257[2];
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_257[i] = &l_109;
                    l_242 = l_240;
                    l_251 |= ((((~(safe_div_func_int64_t_s_s((0L == (((safe_rshift_func_int16_t_s_u((safe_rshift_func_uint8_t_u_s(p_42, 0)), 6)) <= 1UL) , ((*l_226) = (((*l_225) = ((0L | p_42) > g_112)) != (*g_110))))), (*l_221)))) && p_42) & p_42) & p_42);
                    (*g_181) ^= (0x86FEL && ((safe_rshift_func_uint8_t_u_u(l_254[0][0][2], 4)) != ((void*)0 != &g_181)));
                    l_258 = &l_168[1];
                    (*l_229) |= 0x66377F5CL;
                }
                (*l_229) = (safe_lshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s(((((((safe_mod_func_int16_t_s_s((((*l_226) = 0x7FF4C83AL) == (((safe_sub_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((++(*l_269)), 5)), (safe_add_func_uint16_t_u_u((g_281 &= (0L & (safe_add_func_uint64_t_u_u(((*l_134) = (safe_mod_func_uint8_t_u_u(((((g_106[0] ^ ((((((*l_278) = 0x4BADL) & ((**l_68) = (*g_66))) , (g_67 >= (safe_lshift_func_int16_t_s_s((*g_66), (*g_66))))) , g_106[0]) < p_42)) || g_67) != p_42) > (-8L)), (*l_228)))), g_231)))), l_251)))) , l_282) != l_283[3])), 9UL)) & 1L) , (*g_66)) , l_284) != l_285) & g_18[2]), g_7[3])), 3));
                (*l_226) = l_251;
                (*g_287) = l_286;
            }
            if ((*g_110))
                break;
            (*g_290) = &l_167;
        }
    }
    else
    { 
        int32_t l_301 = 0xDF18A018L;
        int32_t l_307 = 0xA5A3F091L;
        int8_t *l_308 = &g_309[0];
        const int16_t *l_311 = &g_312;
        const int16_t **l_310 = &l_311;
        uint32_t *l_348[1];
        int8_t l_349 = 7L;
        uint8_t *l_350 = &g_83;
        uint8_t *l_351 = (void*)0;
        uint8_t *l_352 = &g_353;
        uint8_t l_355 = 0xC8L;
        int32_t *l_357 = &l_161[4][0];
        int i;
        for (i = 0; i < 1; i++)
            l_348[i] = &g_105;
        (*l_176) = (((((safe_add_func_int32_t_s_s(p_42, (safe_div_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u((((*l_310) = func_56((*l_176), (*g_66), (safe_div_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u(0xC7L, (((l_301 = (-8L)) == ((((!(((safe_lshift_func_uint16_t_u_s((g_18[2] > ((safe_rshift_func_int8_t_s_u(((*l_308) ^= (((l_307 || l_307) >= 1UL) < 0x34177EFEL)), g_102[1])) < g_17[0])), l_307)) >= g_106[0]) , p_42)) , (void*)0) != &g_106[0]) ^ 0x5A9FF2AFL)) || g_14))), 0xEE8CAE06L)), g_14)) != &g_67), 0xEA87L)), 0xC49CCF5684AA2D1ALL)))) || p_42) && g_83) , 65535UL) & p_42);
        (*l_357) ^= ((((((*l_111) = p_42) & (safe_mod_func_int16_t_s_s((!g_18[2]), l_301))) | (safe_lshift_func_int8_t_s_u((((safe_rshift_func_int8_t_s_u((((safe_unary_minus_func_uint8_t_u(((safe_add_func_uint8_t_u_u(((*l_352) = ((*l_350) = (safe_div_func_int32_t_s_s((safe_add_func_uint64_t_u_u((safe_mul_func_int16_t_s_s((safe_add_func_int16_t_s_s(((l_349 = (safe_lshift_func_uint8_t_u_s(((g_347 |= (g_346 = (safe_mul_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s(((0xB6E5L >= ((g_309[0] = (safe_rshift_func_int8_t_s_u((safe_sub_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(g_14, ((+(*l_176)) && (*g_181)))), g_18[2])), p_42))) || p_42)) >= 4294967292UL), g_10)), 3)) && (*g_66)), 0xC7F1L)))) < p_42), g_79))) > 4294967295UL), l_301)), p_42)), (-6L))), l_307)))), g_95[1])) > l_354))) || l_355) < l_307), 1)) < p_42) | 4UL), p_42))) , 9L) < p_42);
    }
    return l_358;
}



static int32_t  func_43(int64_t  p_44, int32_t  p_45)
{ 
    uint16_t l_80 = 0xAB76L;
    uint32_t *l_81 = &g_79;
    uint8_t *l_82[7] = {(void*)0,&g_83,(void*)0,(void*)0,&g_83,(void*)0,(void*)0};
    int32_t l_84 = 0L;
    uint64_t *l_89 = &g_90;
    uint64_t *l_93 = (void*)0;
    uint64_t *l_94 = &g_95[1];
    int64_t *l_101[4] = {&g_102[1],&g_102[1],&g_102[1],&g_102[1]};
    uint64_t l_103[1][6][6] = {{{0x5C089A473F190218LL,0xA11B98B5DB27C3D8LL,0xA11B98B5DB27C3D8LL,0x5C089A473F190218LL,0xA11B98B5DB27C3D8LL,0xA11B98B5DB27C3D8LL},{0x5C089A473F190218LL,0xA11B98B5DB27C3D8LL,0xA11B98B5DB27C3D8LL,0x5C089A473F190218LL,0xA11B98B5DB27C3D8LL,0xA11B98B5DB27C3D8LL},{0x5C089A473F190218LL,0xA11B98B5DB27C3D8LL,0xA11B98B5DB27C3D8LL,0x5C089A473F190218LL,0xA11B98B5DB27C3D8LL,0xA11B98B5DB27C3D8LL},{0x5C089A473F190218LL,0xA11B98B5DB27C3D8LL,0xA11B98B5DB27C3D8LL,0x5C089A473F190218LL,0xA11B98B5DB27C3D8LL,0xA11B98B5DB27C3D8LL},{0x5C089A473F190218LL,0xA11B98B5DB27C3D8LL,0xA11B98B5DB27C3D8LL,0x5C089A473F190218LL,0xA11B98B5DB27C3D8LL,0xA11B98B5DB27C3D8LL},{0x5C089A473F190218LL,0xA11B98B5DB27C3D8LL,0xA11B98B5DB27C3D8LL,0x5C089A473F190218LL,0xA11B98B5DB27C3D8LL,0xA11B98B5DB27C3D8LL}}};
    uint32_t *l_104 = &g_105;
    int32_t l_108 = 0x8B95DE17L;
    int i, j, k;
    (*g_107) = ((safe_rshift_func_int8_t_s_s((safe_div_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u(((safe_mul_func_uint16_t_u_u(((g_106[0] &= ((safe_rshift_func_int16_t_s_u(g_79, g_52)) || (((*l_81) = l_80) , ((((((*l_104) = ((--g_83) <= ((*g_66) > ((((safe_mul_func_int8_t_s_s((((*l_94) = ((*l_89)++)) >= (g_9 >= (((g_102[1] = (~(safe_rshift_func_uint8_t_u_u((g_7[3] != (safe_lshift_func_int8_t_s_s(p_45, p_45))), l_84)))) , p_44) > l_84))), l_103[0][0][1])) , l_82[6]) != l_82[5]) | l_80)))) != p_44) & g_52) , (void*)0) != &g_52)))) || 65534UL), (-8L))) >= 0xDDL), p_44)), g_10)), l_103[0][0][1])) & l_80);
    return l_108;
}



static int16_t * func_56(int16_t  p_57, int16_t  p_58, int8_t  p_59, uint64_t  p_60)
{ 
    return g_66;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_7[i], "g_7[i]", print_hash_value);

    }
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_14, "g_14", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_17[i], "g_17[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_18[i], "g_18[i]", print_hash_value);

    }
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_95[i], "g_95[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_102[i], "g_102[i]", print_hash_value);

    }
    transparent_crc(g_105, "g_105", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_106[i], "g_106[i]", print_hash_value);

    }
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_231, "g_231", print_hash_value);
    transparent_crc(g_281, "g_281", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_309[i], "g_309[i]", print_hash_value);

    }
    transparent_crc(g_312, "g_312", print_hash_value);
    transparent_crc(g_346, "g_346", print_hash_value);
    transparent_crc(g_347, "g_347", print_hash_value);
    transparent_crc(g_353, "g_353", print_hash_value);
    transparent_crc(g_362, "g_362", print_hash_value);
    transparent_crc(g_380, "g_380", print_hash_value);
    transparent_crc(g_398, "g_398", print_hash_value);
    transparent_crc(g_477, "g_477", print_hash_value);
    transparent_crc(g_513, "g_513", print_hash_value);
    transparent_crc(g_782, "g_782", print_hash_value);
    transparent_crc(g_822, "g_822", print_hash_value);
    transparent_crc(g_824, "g_824", print_hash_value);
    transparent_crc(g_982, "g_982", print_hash_value);
    transparent_crc(g_1007, "g_1007", print_hash_value);
    transparent_crc(g_1016, "g_1016", print_hash_value);
    transparent_crc(g_1064, "g_1064", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
