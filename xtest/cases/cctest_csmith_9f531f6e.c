// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_9f531f6e.c --- cctest case csmith_9f531f6e (csmith seed 2673024878)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd1cb22b9 */
/* @exp_ticks 0x4749 */
/* @sim_err 0.13 */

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

// Options:   -s 2673024878 -o /tmp/csmith_gen_gnrhrkt1/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int32_t g_3 = (-10L);
static int32_t g_4 = 0x26A7609FL;
static int32_t *g_6 = (void*)0;
static int64_t g_23[5] = {0x4B58FE4DE5A82A6FLL,0x4B58FE4DE5A82A6FLL,0x4B58FE4DE5A82A6FLL,0x4B58FE4DE5A82A6FLL,0x4B58FE4DE5A82A6FLL};
static int16_t g_32 = 1L;
static int32_t g_35 = 9L;
static uint8_t g_36 = 255UL;
static uint16_t g_39[3][1][4] = {{{0xDA78L,0xDA78L,0xDA78L,0xDA78L}},{{0xDA78L,0xDA78L,0xDA78L,0xDA78L}},{{0xDA78L,0xDA78L,0xDA78L,0xDA78L}}};
static int32_t g_58 = 0xF61739BBL;
static int8_t g_73 = 0xFEL;
static int8_t g_104 = 0x49L;
static int8_t *g_103[7][5][2] = {{{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104}},{{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104}},{{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104}},{{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104}},{{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104}},{{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104}},{{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104},{&g_104,&g_104}}};
static uint16_t g_106[5] = {1UL,1UL,1UL,1UL,1UL};
static uint64_t g_113[7][6] = {{0xDABD6516C33996C8LL,0xACFC83C047C65310LL,0xACFC83C047C65310LL,0xDABD6516C33996C8LL,0xACFC83C047C65310LL,0xACFC83C047C65310LL},{0xDABD6516C33996C8LL,0xACFC83C047C65310LL,0xACFC83C047C65310LL,0xDABD6516C33996C8LL,0xACFC83C047C65310LL,0xACFC83C047C65310LL},{0xDABD6516C33996C8LL,0xACFC83C047C65310LL,0xACFC83C047C65310LL,0xDABD6516C33996C8LL,0xACFC83C047C65310LL,0xACFC83C047C65310LL},{0xDABD6516C33996C8LL,0xACFC83C047C65310LL,0xACFC83C047C65310LL,0xDABD6516C33996C8LL,0xACFC83C047C65310LL,0xACFC83C047C65310LL},{0xDABD6516C33996C8LL,0xACFC83C047C65310LL,0xACFC83C047C65310LL,0xDABD6516C33996C8LL,0xACFC83C047C65310LL,0xACFC83C047C65310LL},{0xDABD6516C33996C8LL,0xACFC83C047C65310LL,0xACFC83C047C65310LL,0xDABD6516C33996C8LL,0xACFC83C047C65310LL,0xACFC83C047C65310LL},{0xDABD6516C33996C8LL,0xACFC83C047C65310LL,0xACFC83C047C65310LL,0xDABD6516C33996C8LL,0xACFC83C047C65310LL,0xACFC83C047C65310LL}};
static uint16_t *g_119 = &g_106[0];
static uint64_t g_120 = 18446744073709551615UL;
static int8_t g_140 = 0x9EL;
static int16_t g_153[2] = {0x1CB1L,0x1CB1L};
static int16_t g_191 = 0xB11AL;
static int64_t g_224 = 0xBF7F2EFA27BBEFFALL;
static uint16_t g_240 = 0x43ABL;
static uint32_t g_260 = 0x4F5B66D5L;
static uint32_t g_276 = 0x115ADDF4L;
static uint16_t g_284 = 1UL;
static uint8_t g_289 = 0x4CL;
static uint8_t *g_288 = &g_289;
static uint32_t g_302 = 0xC011F5A4L;
static uint64_t **g_311 = (void*)0;
static uint16_t ***g_324 = (void*)0;
static int64_t g_356 = (-7L);
static uint32_t g_358[7][5][5] = {{{0x3C987117L,0xD80BF712L,0x7227BF97L,0xDEA9584EL,0x310EAAE9L},{0xF971C4D4L,0x1E34F487L,4294967288UL,4294967288UL,0x1E34F487L},{6UL,0xA63C9075L,0xADBE684CL,0xBC2BB811L,0x5660DAF5L},{0UL,0x2413DD24L,0UL,0x2413DD24L,0UL},{2UL,0x3C987117L,0x6AAD285BL,0x5660DAF5L,0x37C13242L}},{{0x858C5241L,0UL,6UL,0x858C5241L,4294967288UL},{0xBC2BB811L,0UL,6UL,0x3C987117L,0x37C13242L},{0xF971C4D4L,0x858C5241L,2UL,4294967288UL,0UL},{0x37C13242L,0x91999558L,0x5660DAF5L,0xD80BF712L,0x5660DAF5L},{0x37453C66L,0x37453C66L,1UL,3UL,0x1E34F487L}},{{0xADBE684CL,0x310EAAE9L,5UL,0x5660DAF5L,0x310EAAE9L},{0x2413DD24L,6UL,0x9B6341C7L,3UL,4294967288UL},{0xDEA9584EL,0x310EAAE9L,6UL,6UL,0UL},{2UL,0x37453C66L,0UL,4294967288UL,0x97BB7F8BL},{4294967288UL,0x91999558L,0x91999558L,4294967288UL,7UL}},{{0x1E34F487L,0x858C5241L,0UL,0x37453C66L,4294967287UL},{0xADBE684CL,0UL,0UL,7UL,0xDEA9584EL},{4294967287UL,0UL,0x5BE3E966L,0x37453C66L,4294967288UL},{0xD80BF712L,0x3C987117L,0x7227BF97L,4294967288UL,0xBC2BB811L},{0xF971C4D4L,0x2413DD24L,4294967288UL,4294967288UL,0x2413DD24L}},{{0x310EAAE9L,6UL,4294967295UL,7UL,0x7A7A2C9FL},{0UL,4294967288UL,4294967287UL,4294967288UL,6UL},{4294967295UL,2UL,6UL,0x7A7A2C9FL,0xADBE684CL},{0UL,0x0AD468E1L,1UL,0UL,4294967295UL},{0x5660DAF5L,0x6AAD285BL,0x3C987117L,2UL,2UL}},{{4294967295UL,0x419DD807L,4294967295UL,4294967295UL,0UL},{2UL,0xB1736FFDL,0xDFFD78A4L,0xADBE684CL,0x7A7A2C9FL},{0xF971C4D4L,2UL,0x97BB7F8BL,6UL,4294967288UL},{0x306726C2L,7UL,0xDFFD78A4L,0x7A7A2C9FL,7UL},{4294967288UL,0UL,4294967295UL,0x5BE3E966L,7UL}},{{0x6AAD285BL,5UL,0x3C987117L,5UL,0x6AAD285BL},{8UL,0xF971C4D4L,1UL,7UL,0x9B6341C7L},{0xA63C9075L,0xB1736FFDL,6UL,0xA63C9075L,0xDFFD78A4L},{0x5BE3E966L,0UL,4294967287UL,0xF971C4D4L,0x9B6341C7L},{0x306726C2L,0xA63C9075L,4294967295UL,0xDFFD78A4L,0x6AAD285BL}}};
static uint32_t g_462 = 4294967295UL;
static int32_t g_502 = (-7L);
static uint64_t ***g_524[7] = {&g_311,&g_311,&g_311,&g_311,&g_311,&g_311,&g_311};
static uint32_t *g_548 = &g_358[1][1][1];
static uint32_t **g_547 = &g_548;
static int8_t **g_585 = &g_103[2][1][0];
static int8_t ***g_584 = &g_585;
static uint32_t g_595 = 0UL;
static int8_t g_607 = 1L;
static int64_t g_610 = 0x1C398B602BC7F455LL;
static uint8_t g_611 = 0UL;
static uint64_t g_624 = 0x1306B9DCE8454D55LL;
static int64_t g_645 = 2L;
static int64_t g_646 = (-1L);
static uint8_t g_674 = 0x26L;
static int16_t g_713 = 0xFBADL;
static uint64_t g_716[6][4] = {{1UL,18446744073709551613UL,1UL,0x5FDB95095C499B9BLL},{1UL,0x5FDB95095C499B9BLL,0x5FDB95095C499B9BLL,1UL},{1UL,0x5FDB95095C499B9BLL,5UL,0x5FDB95095C499B9BLL},{0x5FDB95095C499B9BLL,18446744073709551613UL,5UL,5UL},{1UL,1UL,0x5FDB95095C499B9BLL,5UL},{1UL,18446744073709551613UL,1UL,0x5FDB95095C499B9BLL}};
static int16_t g_719 = 0L;
static int64_t g_748 = 1L;
static int8_t g_754 = (-8L);
static uint32_t g_756 = 1UL;
static int64_t g_761 = (-8L);
static int64_t g_762[1][6][6] = {{{(-1L),0x17B992FF91C92669LL,(-1L),0x1265948C0F9CB744LL,(-10L),0x94434E879CE2B25ALL},{1L,0x7CCD58D91A257AFDLL,1L,3L,1L,(-10L)},{0xC7286F2CD479F779LL,9L,0x1265948C0F9CB744LL,3L,3L,0x1265948C0F9CB744LL},{1L,1L,0x17B992FF91C92669LL,0x1265948C0F9CB744LL,1L,(-1L)},{(-1L),4L,1L,9L,0x7CCD58D91A257AFDLL,0x17B992FF91C92669LL},{0x97E97E340327695ELL,(-1L),1L,0xC7286F2CD479F779LL,1L,(-1L)}}};
static int16_t g_763 = 0x6B81L;
static int8_t g_765 = 0xCDL;
static int8_t g_766 = 1L;
static int16_t g_769 = 0x1968L;
static int32_t **g_783 = &g_6;
static int32_t ***g_782 = &g_783;
static const uint8_t g_808 = 0x52L;
static uint64_t g_809 = 0x2E182915D7A1594CLL;
static int32_t g_860 = 0x7B72D0C4L;
static int32_t g_863 = (-1L);
static uint64_t g_864 = 0x844F305424263F7CLL;
static int32_t g_869 = 0x22C3355AL;
static int64_t g_870 = (-1L);
static int64_t g_871 = 1L;
static uint64_t g_872 = 1UL;
static uint32_t g_912[3][6][6] = {{{0xB123E02EL,18446744073709551614UL,18446744073709551615UL,0xB123E02EL,7UL,0x606DE2F8L},{0x606DE2F8L,0x5CB90718L,18446744073709551615UL,0xB123E02EL,2UL,0xCEB6250BL},{0xB123E02EL,2UL,0xCEB6250BL,0xCEB6250BL,2UL,0xB123E02EL},{18446744073709551615UL,0x5CB90718L,0x460FA50EL,0x606DE2F8L,7UL,0xB123E02EL},{0x460FA50EL,18446744073709551614UL,0xCEB6250BL,18446744073709551615UL,18446744073709551611UL,0xCEB6250BL},{0x460FA50EL,7UL,18446744073709551615UL,0x606DE2F8L,6UL,0x606DE2F8L}},{{18446744073709551615UL,7UL,18446744073709551615UL,0xCEB6250BL,18446744073709551611UL,18446744073709551615UL},{0xB123E02EL,18446744073709551614UL,18446744073709551615UL,0xB123E02EL,7UL,0x606DE2F8L},{0x606DE2F8L,18446744073709551615UL,0x142F996AL,18446744073709551606UL,0xCEB6250BL,7UL},{18446744073709551606UL,0xCEB6250BL,7UL,7UL,0xCEB6250BL,18446744073709551606UL},{18446744073709551615UL,18446744073709551615UL,0xB7B23A9CL,18446744073709551612UL,0x16DC5A01L,18446744073709551606UL},{0xB7B23A9CL,0x606DE2F8L,7UL,0x142F996AL,0x460FA50EL,7UL}},{{0xB7B23A9CL,0x16DC5A01L,0x142F996AL,18446744073709551612UL,0xB123E02EL,18446744073709551612UL},{18446744073709551615UL,0x16DC5A01L,18446744073709551615UL,7UL,0x460FA50EL,0x142F996AL},{18446744073709551606UL,0x606DE2F8L,18446744073709551615UL,18446744073709551606UL,0x16DC5A01L,18446744073709551612UL},{18446744073709551612UL,18446744073709551615UL,0x142F996AL,18446744073709551606UL,0xCEB6250BL,7UL},{18446744073709551606UL,0xCEB6250BL,7UL,7UL,0xCEB6250BL,18446744073709551606UL},{18446744073709551615UL,18446744073709551615UL,0xB7B23A9CL,18446744073709551612UL,0x16DC5A01L,18446744073709551606UL}}};
static const uint16_t **** const *g_935 = (void*)0;
static int16_t g_950 = 0x2AACL;
static int16_t g_953 = 3L;
static uint32_t g_957[5][3] = {{0UL,18446744073709551613UL,0UL},{0UL,18446744073709551613UL,0UL},{0UL,18446744073709551613UL,0UL},{0UL,18446744073709551613UL,0UL},{0UL,18446744073709551613UL,0UL}};
static int32_t ****g_965 = &g_782;
static uint32_t g_972 = 0xFBDBCABEL;
static int16_t *g_1017[6][4] = {{&g_950,&g_32,&g_769,&g_32},{&g_32,&g_953,&g_769,&g_769},{&g_950,&g_950,&g_32,&g_769},{&g_763,&g_953,&g_763,&g_32},{&g_763,&g_32,&g_32,&g_763},{&g_950,&g_32,&g_769,&g_32}};
static int16_t **g_1016[2][2][4] = {{{&g_1017[2][0],&g_1017[2][0],&g_1017[2][0],&g_1017[2][0]},{&g_1017[2][0],&g_1017[2][0],&g_1017[2][0],&g_1017[2][0]}},{{&g_1017[2][0],&g_1017[2][0],&g_1017[2][0],&g_1017[2][0]},{&g_1017[2][0],&g_1017[2][0],&g_1017[2][0],&g_1017[2][0]}}};
static int16_t ***g_1015 = &g_1016[1][0][2];
static uint16_t g_1022 = 1UL;
static uint16_t g_1049 = 65534UL;
static int32_t g_1185 = 0x6849ADB5L;
static int32_t g_1188 = 0L;
static uint16_t g_1189[4] = {65535UL,65535UL,65535UL,65535UL};
static uint64_t ****g_1194 = &g_524[2];
static uint64_t *****g_1193 = &g_1194;
static uint64_t *g_1207 = &g_113[2][4];
static uint64_t *g_1208 = (void*)0;
static uint64_t *g_1209 = &g_864;
static uint64_t *g_1210[2] = {&g_113[2][5],&g_113[2][5]};
static uint64_t *g_1211 = &g_113[2][4];
static uint64_t ** const g_1206[7][3] = {{(void*)0,(void*)0,(void*)0},{&g_1211,(void*)0,&g_1207},{(void*)0,&g_1208,(void*)0},{(void*)0,&g_1211,&g_1207},{&g_1210[1],&g_1210[1],(void*)0},{(void*)0,&g_1211,&g_1211},{(void*)0,&g_1208,&g_1209}};
static uint64_t ** const *g_1205 = &g_1206[3][2];
static int64_t **g_1306 = (void*)0;
static int64_t g_1368 = 0xDF73AEDF642B3967LL;
static uint64_t g_1369[3][4][3] = {{{0x6D6967183BDAC738LL,0UL,0x1244AC48E69397AELL},{0x464E33CB109DB4AFLL,1UL,0x1244AC48E69397AELL},{0UL,0x464E33CB109DB4AFLL,1UL},{5UL,5UL,0x6D6967183BDAC738LL}},{{0UL,0x6D6967183BDAC738LL,0x464E33CB109DB4AFLL},{0x464E33CB109DB4AFLL,0x6D6967183BDAC738LL,0UL},{0x6D6967183BDAC738LL,5UL,5UL},{1UL,0x464E33CB109DB4AFLL,0UL}},{{0x1244AC48E69397AELL,1UL,0x464E33CB109DB4AFLL},{0x1244AC48E69397AELL,0UL,0x6D6967183BDAC738LL},{1UL,0x2B185E1DDEAF4885LL,1UL},{0x6D6967183BDAC738LL,0UL,0x1244AC48E69397AELL}}};
static int32_t g_1374 = 0x0E7D6953L;
static uint8_t g_1406 = 0UL;
static int16_t g_1410 = 1L;
static uint8_t g_1412[5] = {0x52L,0x52L,0x52L,0x52L,0x52L};
static int64_t g_1468[7] = {0L,0L,0L,0L,0L,0L,0L};
static uint32_t g_1474[6][5] = {{0xB29D86B6L,0xB29D86B6L,1UL,0xC1C5635AL,4294967291UL},{1UL,0xD0DDA5C3L,1UL,0xB29D86B6L,8UL},{4294967295UL,1UL,4294967292UL,1UL,4294967295UL},{0xC1C5635AL,0xD0DDA5C3L,4294967291UL,4294967295UL,5UL},{0xC1C5635AL,5UL,8UL,4294967288UL,4294967288UL},{4294967295UL,0UL,4294967295UL,0xD0DDA5C3L,5UL}};
static int8_t g_1479 = (-1L);
static int16_t g_1506 = 0xB34EL;
static int32_t g_1507 = 0x542FA83AL;
static int16_t g_1508 = 1L;
static int32_t g_1509 = 0x9E6451A7L;
static uint32_t g_1514 = 4294967295UL;
static uint32_t ***g_1530[5][2] = {{&g_547,&g_547},{&g_547,&g_547},{&g_547,&g_547},{&g_547,&g_547},{&g_547,&g_547}};
static uint32_t ****g_1529 = &g_1530[0][1];
static int32_t g_1548[7] = {0L,6L,6L,0L,6L,6L,0L};
static int8_t ****g_1574[1] = {(void*)0};
static uint64_t g_1599 = 9UL;
static int32_t **g_1652 = (void*)0;
static uint32_t g_1668 = 0x0DADA5BBL;
static uint8_t g_1702 = 0x9EL;
static int16_t g_1740 = 7L;
static const int32_t *g_1745[7] = {&g_4,&g_4,&g_4,&g_4,&g_4,&g_4,&g_4};
static const int32_t **g_1744[2][3] = {{&g_1745[6],&g_1745[6],&g_1745[6]},{(void*)0,(void*)0,(void*)0}};
static const int32_t ***g_1743 = &g_1744[1][1];
static const int32_t *** const *g_1742 = &g_1743;
static uint32_t g_1749[4] = {0UL,0UL,0UL,0UL};
static int32_t **g_1754 = &g_6;
static int32_t g_1906 = (-9L);
static int8_t g_1920 = 0L;
static int16_t ***** const g_1950[3][2] = {{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}};
static int16_t g_1984 = 0xF71FL;
static int32_t g_1985 = 0xA461014EL;
static int64_t g_1986 = 0x6AC526D5384060B9LL;
static uint64_t g_1987 = 0x4D071AB1C7FC391ELL;
static uint32_t *g_2068[2] = {&g_957[2][2],&g_957[2][2]};
static int32_t *****g_2073 = (void*)0;



static uint32_t  func_1(void);
static int32_t * func_7(int32_t ** p_8, int16_t  p_9);
static int32_t ** func_10(uint64_t  p_11, int32_t  p_12, int32_t * p_13);
static int32_t * func_19(int32_t * p_20);
static int16_t  func_45(int32_t  p_46, int32_t * p_47, int32_t  p_48, int16_t  p_49, uint16_t  p_50);
static uint32_t  func_55(uint8_t  p_56);
static int32_t  func_82(int32_t  p_83, const int32_t ** p_84);
static uint32_t  func_94(uint8_t  p_95, uint16_t  p_96, uint64_t  p_97);




static uint32_t  func_1(void)
{ 
    int32_t l_2[6][7][2] = {{{8L,4L},{8L,0x5486B6FEL},{0xFDEB7727L,1L},{1L,0x3ED15DE0L},{0x4F545EE2L,0xC04CCB63L},{8L,8L},{0xBDDE0BCDL,0xB88146CDL}},{{0xF90A3CFCL,1L},{(-1L),(-1L)},{(-6L),0x18D58162L},{1L,8L},{0L,1L},{0xDAE5A60DL,0L},{4L,0x0B999FB0L}},{{4L,0L},{0xDAE5A60DL,1L},{0L,8L},{1L,0x18D58162L},{(-6L),(-1L)},{(-1L),1L},{0xF90A3CFCL,0xB88146CDL}},{{0xBDDE0BCDL,8L},{8L,0xC04CCB63L},{0x4F545EE2L,0x3ED15DE0L},{1L,1L},{0xFDEB7727L,0x5486B6FEL},{8L,4L},{8L,0xBDDE0BCDL}},{{(-9L),0xBDDE0BCDL},{8L,4L},{8L,0x5486B6FEL},{0xFDEB7727L,1L},{1L,0x3ED15DE0L},{0x4F545EE2L,0xC04CCB63L},{8L,8L}},{{0xBDDE0BCDL,0xB88146CDL},{0xF90A3CFCL,1L},{(-1L),(-1L)},{(-6L),0x18D58162L},{1L,8L},{0L,1L},{0xDAE5A60DL,0L}}};
    uint32_t l_14 = 8UL;
    int32_t l_2129 = (-1L);
    int16_t l_2161 = 0x6949L;
    int8_t *****l_2163 = (void*)0;
    const uint32_t l_2204 = 0x060144B5L;
    int32_t l_2207 = (-1L);
    int16_t *** const l_2238 = &g_1016[0][0][0];
    int64_t l_2243 = (-1L);
    int i, j, k;
    for (g_3 = 1; (g_3 >= 0); g_3 -= 1)
    { 
        int32_t *l_21 = &g_3;
        int32_t l_1816[4] = {(-7L),(-7L),(-7L),(-7L)};
        int32_t *l_2133 = &g_502;
        int32_t l_2134 = 0xFC2602ADL;
        int32_t *l_2135 = &g_1374;
        int32_t *l_2136[7][5] = {{&g_869,&g_58,&g_869,(void*)0,&g_3},{&g_869,&g_58,&g_869,&g_869,&g_58},{(void*)0,&g_4,&g_1985,&g_58,&g_3},{&g_4,&g_869,&g_1985,&l_2129,&g_1985},{&g_3,&g_3,&g_869,(void*)0,(void*)0},{&g_4,(void*)0,&g_869,(void*)0,(void*)0},{(void*)0,&g_1185,&g_58,&g_4,(void*)0}};
        uint16_t l_2137 = 0xDFC9L;
        uint64_t l_2154 = 0xC8B3ABDCE00D4C0ELL;
        int32_t * const l_2158[4][6] = {{(void*)0,&g_1374,&g_1374,(void*)0,(void*)0,&g_1374},{(void*)0,(void*)0,&g_1374,&g_1374,(void*)0,(void*)0},{(void*)0,&g_1374,&g_1374,(void*)0,(void*)0,&g_1374},{(void*)0,(void*)0,&g_1374,&g_1374,(void*)0,(void*)0}};
        uint16_t l_2160 = 0xCEFAL;
        int32_t l_2168 = 0x1770765FL;
        int64_t l_2180 = 0xAE6C30486FA14390LL;
        uint32_t l_2206 = 0xCECF493CL;
        const int16_t *l_2237 = (void*)0;
        const int16_t **l_2236 = &l_2237;
        const int16_t ***l_2235 = &l_2236;
        uint8_t l_2242 = 255UL;
        int64_t l_2254 = 0x0756B0DC02301778LL;
        int i, j;
        if (l_2[3][4][1])
            break;
        for (g_4 = 0; (g_4 <= 1); g_4 += 1)
        { 
            int32_t **l_5 = (void*)0;
            int32_t l_2132[5][2][6] = {{{0x9C7BAF34L,0x907575D7L,0x907575D7L,0x9C7BAF34L,0x907575D7L,0x907575D7L},{0x9C7BAF34L,0x907575D7L,0x907575D7L,0x9C7BAF34L,0x907575D7L,0x907575D7L}},{{0x9C7BAF34L,0x907575D7L,0x907575D7L,0x9C7BAF34L,0x907575D7L,0x907575D7L},{0x9C7BAF34L,0x907575D7L,0x907575D7L,0x9C7BAF34L,0x907575D7L,0x907575D7L}},{{0x9C7BAF34L,0x907575D7L,0x907575D7L,0x9C7BAF34L,0x907575D7L,0x907575D7L},{0x9C7BAF34L,0x907575D7L,0x907575D7L,0x9C7BAF34L,0x907575D7L,0x907575D7L}},{{0x9C7BAF34L,0x907575D7L,0x907575D7L,0x9C7BAF34L,0x907575D7L,0x907575D7L},{0x9C7BAF34L,0x907575D7L,0x907575D7L,0x9C7BAF34L,0x907575D7L,0x907575D7L}},{{0x9C7BAF34L,0x907575D7L,0x907575D7L,0x9C7BAF34L,0x907575D7L,0x907575D7L},{0x9C7BAF34L,0x907575D7L,0x907575D7L,0x9C7BAF34L,0x907575D7L,0x907575D7L}}};
            int i, j, k;
            g_6 = &l_2[0][3][0];
            (*g_783) = func_7(func_10((l_14++), g_4, ((safe_rshift_func_uint8_t_u_s(l_2[3][3][0], 7)) , func_19(l_21))), l_1816[3]);
            l_2129 ^= (*g_6);
            for (g_756 = 0; (g_756 <= 1); g_756 += 1)
            { 
                int i, j, k;
                l_2132[1][1][4] ^= (l_2[(g_4 + 2)][(g_4 + 1)][g_3] < (65526UL < (safe_sub_func_int16_t_s_s(l_2[4][5][0], (*g_119)))));
                (****g_965) = (****g_965);
            }
        }
        ++l_2137;
        for (l_2134 = 0; (l_2134 <= 1); l_2134 += 1)
        { 
            const int16_t l_2153 = 0xBE22L;
            int8_t ***l_2162 = &g_585;
            int32_t l_2190 = (-2L);
            uint64_t l_2251 = 18446744073709551611UL;
            int16_t l_2253 = 0xAFCCL;
            for (g_35 = 1; (g_35 >= 0); g_35 -= 1)
            { 
                int64_t l_2147[7] = {(-2L),(-2L),(-2L),(-2L),(-2L),(-2L),(-2L)};
                int16_t *l_2155 = &g_1508;
                uint64_t *l_2156 = &g_624;
                uint32_t *l_2157 = &g_462;
                int i, j, k;
                if (((*l_2133) = ((*g_1209) | (safe_mod_func_uint32_t_u_u(0x8D8A6056L, ((*l_2157) |= (safe_rshift_func_uint8_t_u_s((((*g_548) , (safe_div_func_int64_t_s_s((((*g_288) = ((((*l_2156) = ((*g_1211) |= (0xF2L != (((***g_1015) >= ((*l_2155) ^= ((!(l_2[(g_3 + 3)][(g_3 + 4)][g_3] ^= l_2147[2])) , ((safe_mul_func_uint16_t_u_u(((safe_div_func_int64_t_s_s((!(((**g_1529) != (void*)0) < l_2153)), l_2153)) , l_2154), 65535UL)) && 0x73F338B47398EB52LL)))) | l_2129)))) <= (*l_2133)) || l_2147[3])) | 1UL), g_763))) < l_14), l_2153))))))))
                { 
                    return (*l_2133);
                }
                else
                { 
                    int32_t **l_2159 = &l_2136[6][0];
                    (*l_2159) = l_2158[0][4];
                    return l_2[(g_3 + 3)][(g_3 + 4)][g_3];
                }
            }
            if (l_2160)
            { 
                int32_t **l_2169 = &l_2136[6][0];
                uint32_t l_2172 = 8UL;
                int32_t *l_2191 = &g_502;
                if ((1UL && (((((((l_2161 , l_2162) == (void*)0) != ((l_2163 = (void*)0) == (void*)0)) >= (safe_sub_func_int16_t_s_s((safe_mod_func_uint8_t_u_u(((l_2129 | l_2168) , 255UL), (*l_2135))), 0x863DL))) , 0x4EL) != (-1L)) ^ l_2129)))
                { 
                    int32_t l_2177 = 0xEEDB6169L;
                    int8_t *l_2178 = &g_766;
                    int8_t *l_2179 = &g_765;
                    (***g_965) = (**g_782);
                    (*l_2133) |= ((*l_2135) |= (-1L));
                    l_2[2][2][1] ^= l_2180;
                    (*l_2135) = l_2177;
                }
                else
                { 
                    int8_t l_2181[4][7] = {{0x3CL,5L,(-4L),(-1L),(-1L),(-7L),(-1L)},{0x3CL,0x06L,0x2AL,(-4L),0x2AL,0x06L,0x3CL},{(-1L),(-7L),(-1L),(-1L),(-4L),5L,0x3CL},{(-4L),0x3CL,0xB7L,0xB7L,0x3CL,(-4L),(-1L)}};
                    int i, j;
                    return l_2181[0][1];
                }
                for (g_1906 = 0; (g_1906 >= 11); ++g_1906)
                { 
                    uint16_t l_2186 = 0x6A67L;
                    int8_t l_2189 = 0L;
                    (*l_2135) = ((****g_1529) > (safe_add_func_uint64_t_u_u(l_2186, g_358[1][1][4])));
                    l_2190 = (safe_rshift_func_uint16_t_u_s(l_2189, 1));
                    return (*l_21);
                }
                (*g_1754) = l_2191;
            }
            else
            { 
                const int32_t l_2205[1] = {4L};
                int8_t *l_2212 = (void*)0;
                int8_t *l_2213 = (void*)0;
                int8_t *l_2214 = &g_140;
                uint16_t *l_2241 = &l_2137;
                int32_t l_2252 = 0xD005E3A1L;
                int i;
                for (g_624 = (-2); (g_624 <= 26); g_624 = safe_add_func_int32_t_s_s(g_624, 2))
                { 
                    (*l_2133) &= (((*g_288) = (((*l_2135) > 0x6B3192B9L) | 6UL)) & (safe_sub_func_int16_t_s_s((((*g_119) & ((safe_lshift_func_uint8_t_u_s((safe_add_func_int16_t_s_s(((safe_mul_func_int8_t_s_s((safe_mod_func_int64_t_s_s(l_14, (*g_1211))), (l_2204 | 1UL))) ^ (-1L)), l_2205[0])), l_2206)) != 1L)) && l_2207), (***g_1015))));
                    (*l_2135) &= l_2129;
                }
                if (l_2205[0])
                    break;
                (*l_2133) = (safe_rshift_func_int8_t_s_u((((safe_add_func_uint32_t_u_u(((0x3AD124FC1AB9B4CELL | (((((*l_2214) = (-4L)) ^ (safe_add_func_uint32_t_u_u((safe_sub_func_int32_t_s_s((safe_mod_func_uint32_t_u_u(((((l_2243 = (((*g_119) = 0x899EL) , (safe_mod_func_int8_t_s_s((safe_add_func_uint16_t_u_u((safe_div_func_uint32_t_u_u((safe_div_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u((((((*l_2241) &= ((safe_div_func_int16_t_s_s((((safe_sub_func_uint8_t_u_u((l_2235 == l_2238), (safe_sub_func_int16_t_s_s((l_2190 & l_2190), (*g_119))))) , 0xF2289395D72668BBLL) || (*g_1211)), 1L)) >= 0x8397L)) & l_2153) != l_2242) && (-8L)), l_2205[0])) , l_2205[0]), l_2153)), (****g_1529))), l_2207)), 0x3EL)))) | (***g_1015)) >= (-1L)) & l_2205[0]), l_2207)), 0x751E8925L)), l_2153))) | 0L) , l_2205[0])) > 0x2207L), 0xD64F16D9L)) || 0x2E799C6A32AC77B9LL) != 0L), l_2190));
                (*l_2135) ^= (((~((((((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(((safe_div_func_int8_t_s_s(((((((((*g_1211) , ((l_2251 || (*g_288)) < (((l_2205[0] < (l_2252 = l_2190)) > (((*g_288) == (*g_288)) | l_2153)) == (*g_119)))) || l_2205[0]) , (*g_548)) >= l_2251) >= 0xB04FF13AL) , (void*)0) == l_2212), l_2253)) >= l_2254), 3)), l_2204)) || (*g_288)) , 0xF6D351E4L) ^ 0L) < (-1L)) && (-1L))) | l_2243) | 0L);
            }
        }
    }
    for (l_2129 = 26; (l_2129 >= (-28)); l_2129 = safe_sub_func_int64_t_s_s(l_2129, 4))
    { 
        int16_t l_2257 = (-4L);
        return l_2257;
    }
    return l_14;
}



static int32_t * func_7(int32_t ** p_8, int16_t  p_9)
{ 
    uint32_t l_1832 = 1UL;
    uint16_t **** const l_1837 = &g_324;
    uint64_t l_1838 = 0UL;
    uint64_t l_1839 = 8UL;
    const int64_t l_1876[6][5][3] = {{{0xAFE57E227E03EDD7LL,0xD697F4C9886E5F79LL,0xD697F4C9886E5F79LL},{(-1L),0x4946672092B02A0FLL,0x8FD1DB077E01F40CLL},{0x8E2708A9CA707C15LL,0xAFE57E227E03EDD7LL,0xD697F4C9886E5F79LL},{0x3D7D3854275C6EBFLL,0x8D0493649F3BC9E6LL,0x3D7D3854275C6EBFLL},{0x8E2708A9CA707C15LL,0xD697F4C9886E5F79LL,0x227C7338D075C6DFLL}},{{(-1L),0x8D0493649F3BC9E6LL,0x8FD1DB077E01F40CLL},{0xAFE57E227E03EDD7LL,0xAFE57E227E03EDD7LL,0x227C7338D075C6DFLL},{0x3D7D3854275C6EBFLL,0x4946672092B02A0FLL,0x3D7D3854275C6EBFLL},{0xAFE57E227E03EDD7LL,0xD697F4C9886E5F79LL,0xD697F4C9886E5F79LL},{(-1L),0x4946672092B02A0FLL,0x8FD1DB077E01F40CLL}},{{0x8E2708A9CA707C15LL,0xAFE57E227E03EDD7LL,0xD697F4C9886E5F79LL},{0x3D7D3854275C6EBFLL,0x8D0493649F3BC9E6LL,0x3D7D3854275C6EBFLL},{0x8E2708A9CA707C15LL,0xD697F4C9886E5F79LL,0x227C7338D075C6DFLL},{(-1L),0x8D0493649F3BC9E6LL,0x8FD1DB077E01F40CLL},{0xAFE57E227E03EDD7LL,0xAFE57E227E03EDD7LL,0x227C7338D075C6DFLL}},{{0x3D7D3854275C6EBFLL,0x4946672092B02A0FLL,0x3D7D3854275C6EBFLL},{0xAFE57E227E03EDD7LL,0xD697F4C9886E5F79LL,0xD697F4C9886E5F79LL},{(-1L),0x4946672092B02A0FLL,0x8FD1DB077E01F40CLL},{0x8E2708A9CA707C15LL,0xAFE57E227E03EDD7LL,0xD697F4C9886E5F79LL},{0x3D7D3854275C6EBFLL,0x8D0493649F3BC9E6LL,0x3D7D3854275C6EBFLL}},{{0x8E2708A9CA707C15LL,0xD697F4C9886E5F79LL,0x227C7338D075C6DFLL},{(-1L),0x8D0493649F3BC9E6LL,0x8FD1DB077E01F40CLL},{0xAFE57E227E03EDD7LL,0xAFE57E227E03EDD7LL,0x227C7338D075C6DFLL},{0x3D7D3854275C6EBFLL,0x4946672092B02A0FLL,0x3D7D3854275C6EBFLL},{0xAFE57E227E03EDD7LL,0xD697F4C9886E5F79LL,0xD697F4C9886E5F79LL}},{{(-1L),0x4946672092B02A0FLL,0x8FD1DB077E01F40CLL},{0x8E2708A9CA707C15LL,0xAFE57E227E03EDD7LL,0xD697F4C9886E5F79LL},{0x3D7D3854275C6EBFLL,0x8D0493649F3BC9E6LL,0x3D7D3854275C6EBFLL},{0x8E2708A9CA707C15LL,0xD697F4C9886E5F79LL,0x227C7338D075C6DFLL},{(-1L),0x8D0493649F3BC9E6LL,0x8FD1DB077E01F40CLL}}};
    int8_t * const *l_1882 = &g_103[2][1][0];
    int8_t * const **l_1881 = &l_1882;
    int8_t * const ***l_1880[1][2];
    int8_t * const ****l_1879[3][2];
    int16_t **l_1927 = &g_1017[2][0];
    int32_t l_1951[4][2];
    int32_t l_1952 = (-1L);
    int32_t * const *l_1970[4][3] = {{&g_6,(void*)0,(void*)0},{&g_6,(void*)0,(void*)0},{&g_6,(void*)0,(void*)0},{&g_6,(void*)0,(void*)0}};
    int32_t * const ** const l_1969 = &l_1970[2][0];
    int32_t * const ** const *l_1968 = &l_1969;
    int32_t ****l_1973 = (void*)0;
    uint8_t l_1975[1][4];
    uint16_t l_1980 = 0UL;
    uint8_t l_2003 = 250UL;
    uint8_t **l_2009 = (void*)0;
    uint8_t **l_2012[5] = {&g_288,&g_288,&g_288,&g_288,&g_288};
    uint8_t **l_2013 = &g_288;
    uint64_t l_2031[6];
    uint32_t l_2051 = 0xC147041CL;
    uint32_t ****l_2086[2];
    int8_t ****l_2128 = &g_584;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_1880[i][j] = &l_1881;
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            l_1879[i][j] = &l_1880[0][0];
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
            l_1951[i][j] = 0L;
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_1975[i][j] = 0x58L;
    }
    for (i = 0; i < 6; i++)
        l_2031[i] = 5UL;
    for (i = 0; i < 2; i++)
        l_2086[i] = &g_1530[1][0];
lbl_2001:
    if ((safe_mod_func_uint8_t_u_u((safe_add_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s((safe_rshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u(p_9, 13)), (!(((((p_9 ^ ((0xC528B49B44FD4FADLL < (safe_mod_func_uint32_t_u_u(((l_1832 || ((*g_6) = ((safe_mul_func_uint16_t_u_u(((*g_584) == (void*)0), (safe_mul_func_int16_t_s_s(((**p_8) && (***g_782)), p_9)))) <= p_9))) , l_1832), l_1832))) , p_9)) | l_1832) , (void*)0) == l_1837) || p_9)))), 6)), 7)), l_1838)), p_9)))
    { 
        int64_t l_1848 = 0x991679B792A56E09LL;
        uint64_t *l_1853[4];
        int64_t l_1857 = (-1L);
        int32_t *l_1858 = &g_863;
        int32_t *l_1859 = (void*)0;
        int32_t *l_1860 = (void*)0;
        int8_t l_1861 = 0L;
        int32_t l_1905[2];
        int32_t l_1907 = 0x3B5E6002L;
        const int32_t l_1948 = 0xD19595AAL;
        int32_t l_1979 = 0x51B4F727L;
        int i;
        for (i = 0; i < 4; i++)
            l_1853[i] = &g_1599;
        for (i = 0; i < 2; i++)
            l_1905[i] = 0L;
        if ((3UL ^ (((l_1861 |= ((*l_1858) |= ((((((l_1839 , ((((safe_div_func_uint64_t_u_u(((safe_add_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((safe_add_func_uint8_t_u_u(l_1848, (safe_add_func_uint32_t_u_u((l_1839 == (safe_add_func_int32_t_s_s((l_1853[2] == (void*)0), ((safe_unary_minus_func_uint64_t_u(((safe_mod_func_int64_t_s_s((p_9 ^ 0x9AL), l_1848)) < l_1848))) | l_1848)))), (-3L))))), (*g_288))), 0x409BAC66FBFA0C88LL)) == l_1848), l_1848)) , 0x20L) & l_1838) , p_9)) != g_23[4]) & 65535UL) > l_1857) < 0xBBL) != (**p_8)))) , l_1832) <= (*g_548))))
        { 
            uint16_t **l_1868 = &g_119;
            uint16_t ** const *l_1867 = &l_1868;
            uint16_t ** const **l_1866 = &l_1867;
            int32_t l_1875 = 3L;
            int16_t l_1949 = 6L;
            int32_t ****l_1971 = &g_782;
            for (g_302 = 0; (g_302 <= 3); g_302 += 1)
            { 
                uint8_t l_1904 = 0UL;
                int8_t **l_1914[2][1][3] = {{{&g_103[4][4][1],&g_103[4][4][1],&g_103[4][4][1]}},{{&g_103[2][1][0],&g_103[2][1][0],&g_103[2][1][0]}}};
                int32_t l_1976 = 0L;
                uint16_t *l_1977 = &g_240;
                uint16_t **** const *l_1978 = (void*)0;
                int i, j, k;
            }
            for (g_240 = 0; (g_240 <= 5); g_240 += 1)
            { 
                return (*g_1754);
            }
            l_1980 = ((((1UL > (((****g_965) = (****l_1971)) && (((****l_1971) , p_9) != ((****l_1971) > ((void*)0 == (*g_1529)))))) | p_9) && (-1L)) >= 1UL);
        }
        else
        { 
            for (g_1668 = 23; (g_1668 < 6); g_1668 = safe_sub_func_int32_t_s_s(g_1668, 7))
            { 
                int32_t *l_1983 = &g_502;
                return l_1983;
            }
        }
        --g_1987;
    }
    else
    { 
        return (*p_8);
    }
    for (l_1980 = 0; (l_1980 < 42); l_1980++)
    { 
        uint32_t l_1996 = 9UL;
        int32_t l_2002[7] = {0x37D4E7ABL,0x37D4E7ABL,2L,0x37D4E7ABL,0x37D4E7ABL,2L,0x37D4E7ABL};
        uint8_t ***l_2010 = &l_2009;
        uint8_t ***l_2011 = (void*)0;
        int32_t l_2024 = 0x37B04450L;
        int32_t ***l_2032 = &g_1652;
        int32_t l_2033 = 6L;
        const uint64_t *l_2050 = (void*)0;
        const uint64_t **l_2049 = &l_2050;
        const uint64_t ***l_2048[6];
        const uint16_t ***l_2062 = (void*)0;
        const uint16_t ****l_2061 = &l_2062;
        uint32_t *l_2069 = &g_957[3][2];
        uint32_t * const l_2070[2] = {&g_957[4][0],&g_957[4][0]};
        int i;
        for (i = 0; i < 6; i++)
            l_2048[i] = &l_2049;
        for (g_191 = 0; g_191 < 2; g_191 += 1)
        {
            for (g_769 = 0; g_769 < 2; g_769 += 1)
            {
                for (g_611 = 0; g_611 < 4; g_611 += 1)
                {
                    g_1016[g_191][g_769][g_611] = &g_1017[4][0];
                }
            }
        }
        for (g_863 = (-7); (g_863 != 4); ++g_863)
        { 
            for (g_289 = 0; (g_289 <= 1); g_289 += 1)
            { 
                return (**g_782);
            }
            if ((**p_8))
                continue;
            for (g_462 = 0; (g_462 < 28); g_462 = safe_add_func_int8_t_s_s(g_462, 7))
            { 
                l_1996--;
            }
            for (g_1740 = (-21); (g_1740 >= 23); g_1740 = safe_add_func_uint16_t_u_u(g_1740, 3))
            { 
                if ((**p_8))
                    break;
                if (l_1996)
                    goto lbl_2001;
            }
        }
        ++l_2003;
    }
    return (***g_965);
}



static int32_t ** func_10(uint64_t  p_11, int32_t  p_12, int32_t * p_13)
{ 
    uint32_t l_1036 = 18446744073709551615UL;
    uint8_t l_1039 = 0x43L;
    uint16_t *l_1042 = (void*)0;
    uint16_t *l_1043 = &g_1022;
    uint32_t l_1045 = 18446744073709551615UL;
    int32_t l_1046 = 0x3876FE4FL;
    uint16_t l_1047 = 65535UL;
    int32_t l_1372 = 0x8BA63C9FL;
    int32_t *l_1373[2][6] = {{(void*)0,(void*)0,&l_1046,(void*)0,(void*)0,&l_1046},{(void*)0,(void*)0,&l_1046,(void*)0,(void*)0,&l_1046}};
    int8_t l_1409 = 0x9CL;
    uint64_t l_1480[4] = {1UL,1UL,1UL,1UL};
    uint16_t **l_1503 = &l_1042;
    int32_t l_1505 = 9L;
    const int32_t l_1517[5][5][6] = {{{(-1L),(-1L),0L,0L,(-1L),(-1L)},{(-1L),0L,0L,(-1L),(-1L),0L},{(-1L),(-1L),0L,0L,(-1L),(-1L)},{(-1L),0L,0L,(-1L),(-1L),0L},{(-1L),(-1L),0L,0L,(-1L),(-1L)}},{{(-1L),0L,0L,(-1L),(-1L),0L},{(-1L),(-1L),0L,0L,(-1L),(-1L)},{(-1L),0L,0L,(-1L),(-1L),0L},{(-1L),(-1L),0L,0L,(-1L),(-1L)},{(-1L),0L,0L,(-1L),(-1L),0L}},{{(-1L),(-1L),0L,0L,(-1L),(-1L)},{(-1L),0L,0L,(-1L),(-1L),0L},{(-1L),(-1L),0L,0L,(-1L),(-1L)},{(-1L),0L,0L,(-1L),(-1L),0L},{(-1L),(-1L),0L,0L,(-1L),(-1L)}},{{(-1L),0L,0L,(-1L),(-1L),0L},{(-1L),(-1L),0L,0L,(-1L),(-1L)},{(-1L),0L,0L,(-1L),(-1L),0L},{(-1L),(-1L),0L,0L,(-1L),(-1L)},{(-1L),0L,0L,(-1L),(-1L),0L}},{{(-1L),(-1L),0L,0L,(-1L),(-1L)},{(-1L),0L,0L,(-1L),(-1L),0L},{(-1L),(-1L),0L,0L,(-1L),(-1L)},{(-1L),0L,0L,(-1L),(-1L),0L},{(-1L),(-1L),0L,0L,(-1L),(-1L)}}};
    uint32_t ***l_1525 = (void*)0;
    uint32_t ****l_1524 = &l_1525;
    int32_t ***l_1564 = &g_783;
    int32_t l_1565 = 0x3C14E8E4L;
    uint64_t * const **l_1570 = (void*)0;
    uint64_t * const ***l_1569 = &l_1570;
    int32_t **l_1653 = (void*)0;
    int32_t l_1669[6][5][2] = {{{0x1107B357L,0x1107B357L},{0x66418486L,0x8F2D4DAFL},{0L,0x8F2D4DAFL},{0x66418486L,0x1107B357L},{0x1107B357L,0x66418486L}},{{0x8F2D4DAFL,0L},{0x8F2D4DAFL,0x66418486L},{0x1107B357L,0x1107B357L},{0x66418486L,0x8F2D4DAFL},{0L,0x8F2D4DAFL}},{{0x66418486L,0x1107B357L},{0x1107B357L,0x66418486L},{0x8F2D4DAFL,0L},{0x8F2D4DAFL,0x66418486L},{0x1107B357L,0x1107B357L}},{{0x66418486L,0x8F2D4DAFL},{0L,0x8F2D4DAFL},{0x66418486L,0x1107B357L},{0x1107B357L,0x66418486L},{0x8F2D4DAFL,0L}},{{0x8F2D4DAFL,0x66418486L},{0x1107B357L,0x1107B357L},{0x66418486L,0x8F2D4DAFL},{0L,0x8F2D4DAFL},{0x66418486L,0x1107B357L}},{{0x1107B357L,0x66418486L},{0x8F2D4DAFL,0L},{0x8F2D4DAFL,0x66418486L},{0x1107B357L,0x1107B357L},{0x66418486L,0x8F2D4DAFL}}};
    int8_t **l_1725[2];
    uint32_t l_1748 = 0xC117C504L;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1725[i] = &g_103[2][1][0];
    return (*g_782);
}



static int32_t * func_19(int32_t * p_20)
{ 
    int64_t l_22 = 0x2DB756FD8C658163LL;
    int32_t l_27 = (-10L);
    int32_t l_28 = (-8L);
    int32_t l_29[7][7] = {{0L,0x422F8DC7L,0x95866B38L,0xBB9CEC02L,6L,(-10L),0x2955D482L},{0L,0x3FAA058AL,9L,0x95866B38L,9L,0x3FAA058AL,0L},{0x2955D482L,(-10L),6L,0xBB9CEC02L,0x95866B38L,0x422F8DC7L,0L},{0x95866B38L,0L,0x44F34D89L,0x44F34D89L,0L,0x95866B38L,0x2955D482L},{0x3FAA058AL,0x44F34D89L,6L,0x2955D482L,0xC761B8CEL,0x95866B38L,0x95866B38L},{0xBB9CEC02L,0xC761B8CEL,9L,0xC761B8CEL,0xBB9CEC02L,0x422F8DC7L,0x3FAA058AL},{0x9CADCDA6L,0x44F34D89L,0x95866B38L,(-10L),0xBB9CEC02L,0x3FAA058AL,0xBB9CEC02L}};
    int32_t *l_30 = &l_27;
    int64_t l_31 = 0xCCFDEF05DE082ADELL;
    int32_t *l_33 = &l_29[5][0];
    int32_t *l_34[2][7];
    int32_t *l_42 = &g_4;
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
            l_34[i][j] = (void*)0;
    }
    (*g_6) &= l_22;
    for (l_22 = 0; (l_22 <= 4); l_22 += 1)
    { 
        uint16_t l_24 = 0UL;
        ++l_24;
    }
    g_36++;
    --g_39[0][0][0];
    return l_42;
}



static int16_t  func_45(int32_t  p_46, int32_t * p_47, int32_t  p_48, int16_t  p_49, uint16_t  p_50)
{ 
    int32_t *l_1048[4] = {&g_3,&g_3,&g_3,&g_3};
    uint16_t l_1067 = 0xEB76L;
    int32_t ** const **l_1073 = (void*)0;
    const int16_t *l_1152 = &g_191;
    const int16_t **l_1151 = &l_1152;
    uint16_t l_1158 = 0x9790L;
    uint32_t l_1312 = 0x2ADEEF1EL;
    const int64_t **l_1318 = (void*)0;
    const int64_t ***l_1317 = &l_1318;
    uint32_t l_1325 = 4294967295UL;
    uint32_t ***l_1335 = (void*)0;
    uint32_t ****l_1334 = &l_1335;
    uint64_t ****l_1357[3][5] = {{&g_524[5],(void*)0,&g_524[5],&g_524[3],&g_524[3]},{&g_524[5],(void*)0,&g_524[5],&g_524[3],&g_524[3]},{&g_524[5],(void*)0,&g_524[5],&g_524[3],&g_524[3]}};
    int8_t l_1359 = 0x6DL;
    int i, j;
lbl_1223:
    g_1049--;
    if ((****g_965))
    { 
        int8_t l_1057 = 0x14L;
        int32_t *l_1068[5] = {&g_869,&g_869,&g_869,&g_869,&g_869};
        int i;
        l_1067 ^= (safe_mul_func_int8_t_s_s((!(safe_mod_func_int16_t_s_s(l_1057, (((safe_div_func_int8_t_s_s(((safe_sub_func_int64_t_s_s((+p_50), g_240)) > (safe_mod_func_uint64_t_u_u(18446744073709551615UL, g_358[1][1][1]))), (safe_rshift_func_uint8_t_u_s(p_48, 2)))) <= p_48) || 0x0F2E40ED594E8FA4LL)))), l_1057));
        (*g_783) = p_47;
    }
    else
    { 
        uint64_t *l_1074 = &g_864;
        int64_t *l_1105 = &g_871;
        int32_t l_1106[7][2][6] = {{{0L,0x3D47B540L,(-6L),0x53C45607L,(-1L),0x53C45607L},{1L,0x3D47B540L,1L,0x0A281D8AL,(-6L),1L}},{{0x81A2C69DL,0xC67B0DB5L,1L,0xF7347202L,0L,0x53C45607L},{6L,0xF7347202L,(-6L),0xF7347202L,6L,0x0A281D8AL}},{{0x81A2C69DL,0x53C45607L,0x973AC54FL,0x0A281D8AL,0x973AC54FL,0xC67B0DB5L},{6L,0xC67B0DB5L,(-1L),0x0A281D8AL,(-1L),0xC67B0DB5L}},{{(-1L),0x53C45607L,(-6L),0x3D47B540L,0L,1L},{(-1L),0L,0L,0x0A281D8AL,0x81A2C69DL,0x0A281D8AL}},{{6L,0L,6L,1L,0L,0x3D47B540L},{1L,0x53C45607L,6L,0xC67B0DB5L,(-1L),0x0A281D8AL}},{{0x973AC54FL,0xC67B0DB5L,0L,0xC67B0DB5L,0x973AC54FL,1L},{1L,0x0A281D8AL,(-6L),1L,0x973AC54FL,0xC67B0DB5L}},{{6L,0xC67B0DB5L,(-1L),0x0A281D8AL,(-1L),0xC67B0DB5L},{(-1L),0x53C45607L,(-6L),0x3D47B540L,0L,1L}}};
        uint64_t l_1107 = 0x3016298466093A1CLL;
        int32_t l_1108 = 0xD61EF6BFL;
        int32_t l_1109[1][3];
        int16_t ** const *l_1149 = (void*)0;
        const int16_t **l_1154 = &l_1152;
        uint64_t ****l_1180 = &g_524[5];
        uint16_t **l_1324 = &g_119;
        uint16_t ***l_1323 = &l_1324;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_1109[i][j] = 0x90A97A89L;
        }
        if ((g_58 &= (safe_mul_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s(((void*)0 != l_1073), 5)) == ((*g_288) = (((*l_1074)--) == ((safe_rshift_func_int8_t_s_s((~((safe_rshift_func_int8_t_s_s((~(safe_rshift_func_uint8_t_u_s(((p_49 , g_289) , ((l_1108 = (safe_div_func_uint32_t_u_u(((l_1106[2][0][3] = (safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s((0xD426EE74790C2D2DLL >= ((safe_lshift_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(((safe_lshift_func_uint16_t_u_s(((safe_add_func_int32_t_s_s((g_502 = (l_1107 &= (((((safe_add_func_uint16_t_u_u(((((safe_div_func_int32_t_s_s(((p_46 > ((*l_1105) = g_356)) > 9L), l_1106[3][1][2])) || 1L) && p_49) == (-3L)), p_50)) || p_49) >= p_50) >= (*g_6)) <= p_50))), 0UL)) , p_50), l_1106[3][1][5])) , l_1107), 0x00E7D33B7F27B1A3LL)), 12)) <= p_49)), (***g_1015))), 0x899CL)), l_1106[3][1][2]))) , (*g_548)), 0xC5178AFEL))) , (*g_288))), p_50))), 1)) != l_1109[0][0])), 5)) | p_46)))), g_719))))
        { 
            (***g_965) = (**g_782);
        }
        else
        { 
            int16_t l_1137 = 0xA2BDL;
            int32_t l_1155[4][2][5] = {{{(-1L),1L,1L,(-1L),(-7L)},{0x13354574L,1L,0x8617FA8FL,0x620DAFDFL,(-1L)}},{{(-1L),(-7L),0x13354574L,0x7ED89A0DL,0x35290A8DL},{0x8617FA8FL,0L,1L,0x620DAFDFL,0x620DAFDFL}},{{0L,(-1L),0L,(-1L),0xFE0BCE07L},{0L,0xB2C4F99FL,0x7ED89A0DL,(-1L),(-1L)}},{{0x8617FA8FL,1L,(-7L),1L,0xF8C2F39FL},{(-1L),0x620DAFDFL,0x7ED89A0DL,(-1L),0x7ED89A0DL}}};
            uint64_t *****l_1192 = (void*)0;
            int16_t l_1212 = 3L;
            uint32_t ***l_1255 = (void*)0;
            int8_t l_1264 = 0x73L;
            const int64_t *l_1291[3];
            const int64_t **l_1290[3][2][2] = {{{&l_1291[1],&l_1291[1]},{&l_1291[1],&l_1291[1]}},{{&l_1291[1],&l_1291[1]},{&l_1291[1],&l_1291[1]}},{{&l_1291[1],&l_1291[1]},{&l_1291[1],&l_1291[1]}}};
            uint32_t l_1299 = 18446744073709551608UL;
            uint64_t *** const l_1343[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            int32_t l_1358 = 0L;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1291[i] = &g_356;
lbl_1199:
            for (p_46 = (-16); (p_46 == 13); p_46 = safe_add_func_int32_t_s_s(p_46, 4))
            { 
                int32_t l_1134 = 1L;
                int16_t ** const **l_1150[6][3] = {{(void*)0,(void*)0,&l_1149},{(void*)0,(void*)0,&l_1149},{(void*)0,(void*)0,&l_1149},{(void*)0,(void*)0,&l_1149},{(void*)0,(void*)0,&l_1149},{(void*)0,(void*)0,&l_1149}};
                const int16_t ***l_1153[2][3][7] = {{{&l_1151,&l_1151,&l_1151,&l_1151,&l_1151,&l_1151,&l_1151},{&l_1151,&l_1151,&l_1151,&l_1151,&l_1151,&l_1151,&l_1151},{(void*)0,&l_1151,&l_1151,&l_1151,(void*)0,&l_1151,&l_1151}},{{&l_1151,&l_1151,&l_1151,&l_1151,&l_1151,&l_1151,&l_1151},{&l_1151,&l_1151,&l_1151,&l_1151,&l_1151,&l_1151,&l_1151},{&l_1151,&l_1151,&l_1151,&l_1151,&l_1151,&l_1151,&l_1151}}};
                int32_t l_1156 = 7L;
                int32_t l_1157[2];
                uint8_t **l_1162 = &g_288;
                uint64_t *****l_1181 = &l_1180;
                int32_t *l_1182 = &g_860;
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_1157[i] = 0x460ED695L;
                for (g_289 = (-7); (g_289 < 45); g_289++)
                { 
                    l_1134 = (safe_rshift_func_uint16_t_u_u((safe_div_func_uint64_t_u_u(((safe_add_func_int64_t_s_s(p_46, (safe_rshift_func_uint8_t_u_u((p_48 & (safe_sub_func_uint32_t_u_u(0x7A757792L, (safe_lshift_func_int16_t_s_u((-5L), (safe_mul_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u(((*g_119) = (safe_sub_func_int64_t_s_s((p_46 , (safe_mod_func_int8_t_s_s(p_48, (*g_288)))), p_46))), p_49)), p_48))))))), (*g_288))))) < g_23[2]), p_50)), 7));
                }
                l_1134 = (((safe_lshift_func_uint8_t_u_s(l_1137, 5)) || (safe_div_func_uint8_t_u_u((*g_288), 251UL))) ^ (safe_mod_func_int16_t_s_s((p_49 = ((safe_sub_func_int64_t_s_s(((((safe_sub_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u(((!(&g_1016[1][0][2] == (l_1149 = l_1149))) , ((0xA8L == ((l_1154 = l_1151) != (*g_1015))) != 1UL)), (*g_119))) && l_1137), p_46)) && p_48) == 0x2884D992687E478CLL) | 0xE491L), l_1137)) >= l_1137)), l_1134)));
                ++l_1158;
                if ((0x73FB4367L & (-2L)))
                { 
                    uint32_t l_1161 = 0UL;
                    if ((*p_47))
                        break;
                    if ((**g_783))
                        continue;
                    (***g_965) = (***g_965);
                    return l_1161;
                }
                else
                { 
                    uint8_t **l_1164[1];
                    uint8_t ***l_1163 = &l_1164[0];
                    int32_t l_1165 = 0L;
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1164[i] = &g_288;
                    l_1165 ^= (l_1162 != ((*l_1163) = &g_288));
                    l_1155[3][1][1] ^= (safe_rshift_func_int8_t_s_s(l_1157[1], (!(((((0L | ((p_46 , (safe_rshift_func_int16_t_s_s((0x783157D3L || (**g_547)), 8))) , (((!(0x0BL >= ((safe_lshift_func_int16_t_s_s(0L, 9)) < (*g_288)))) != 0UL) && p_48))) >= (-7L)) , (void*)0) == &p_50) <= 0x707A8D1FF89E0F3DLL))));
                }
                if (((*g_288) <= ((safe_sub_func_int8_t_s_s((!(l_1109[0][1] = (l_1107 >= ((***g_1015) ^= ((((*l_1182) = (((l_1108 = (safe_lshift_func_uint16_t_u_s((p_50 = l_1108), (~(((*l_1181) = l_1180) != &g_524[5]))))) >= ((*g_548) = ((*g_288) || 0UL))) && (-1L))) , 0xB91D6D82L) > 0x38450A70L))))), 1UL)) != (*p_47))))
                { 
                    l_1154 = &l_1152;
                }
                else
                { 
                    int64_t l_1183 = 0x604E9A7B45B5E707LL;
                    int32_t l_1184 = 0xE98FB3DAL;
                    l_1183 &= (**g_783);
                    l_1184 &= (*p_47);
                    if ((*p_47))
                        continue;
                    return (***g_1015);
                }
            }
            for (l_1137 = 0; (l_1137 <= 1); l_1137 += 1)
            { 
                int32_t l_1186[6][3][7] = {{{6L,1L,0x8A917A69L,0L,0xB0D5EFC7L,(-2L),1L},{0x68172617L,(-6L),0x4128A596L,1L,6L,(-1L),(-1L)},{0x4128A596L,0x63B4A99CL,0x8A917A69L,1L,0x63B4A99CL,0L,6L}},{{6L,1L,0x4128A596L,(-6L),0x68172617L,1L,0x230E877DL},{1L,0L,0x68172617L,(-7L),0x9F0EE07DL,0x9F0EE07DL,(-7L)},{6L,(-6L),6L,0x9F0EE07DL,(-6L),0L,(-7L)}},{{0x63B4A99CL,0x8E22ED59L,1L,0L,(-7L),6L,0x230E877DL},{0x8A917A69L,6L,0L,0x8E22ED59L,0x8E22ED59L,0L,6L},{0x230E877DL,(-1L),0xB0D5EFC7L,0x8A917A69L,0x8E22ED59L,0x9F0EE07DL,0xE88DC3D3L}},{{(-6L),0x63B4A99CL,(-1L),0x4128A596L,(-7L),1L,0xB0D5EFC7L},{0L,(-6L),0x8A917A69L,0x8A917A69L,(-6L),0L,(-6L)},{(-1L),0xB0D5EFC7L,0x8A917A69L,0x8E22ED59L,0x9F0EE07DL,0xE88DC3D3L,(-6L)}},{{0xE88DC3D3L,(-7L),(-1L),0L,0x68172617L,(-6L),0x68172617L},{0x9F0EE07DL,0xB0D5EFC7L,0xB0D5EFC7L,0x9F0EE07DL,0x63B4A99CL,0x8E22ED59L,1L},{0x9F0EE07DL,(-6L),0L,(-7L),0x230E877DL,0x4128A596L,0x8A917A69L}},{{0xE88DC3D3L,0x63B4A99CL,1L,(-6L),(-1L),(-6L),1L},{(-1L),(-1L),6L,1L,0x4128A596L,(-6L),0x68172617L},{0L,6L,0x68172617L,0xB0D5EFC7L,0xE88DC3D3L,0x4128A596L,(-6L)}}};
                int i, j, k;
                for (g_32 = 0; (g_32 <= 6); g_32 += 1)
                { 
                    int64_t l_1187 = 0xE61691DC29BDAA03LL;
                    g_1189[3]++;
                    g_502 ^= (-10L);
                }
                (***g_965) = p_47;
                l_1155[3][0][0] &= (0x5CL >= ((((g_1193 = l_1192) == l_1192) >= ((18446744073709551615UL | 18446744073709551615UL) > (((safe_mul_func_uint16_t_u_u((*g_119), (safe_sub_func_uint8_t_u_u(p_49, 1UL)))) | p_48) > 1UL))) , (*g_288)));
                for (g_240 = 0; (g_240 <= 6); g_240 += 1)
                { 
                    uint64_t ** const **l_1202 = (void*)0;
                    uint64_t ** const **l_1203 = (void*)0;
                    uint64_t ** const **l_1204 = (void*)0;
                    int i;
                    if (g_950)
                        goto lbl_1199;
                    l_1106[3][1][2] &= (safe_mul_func_uint16_t_u_u(((g_1205 = g_524[g_240]) != (void*)0), l_1137));
                }
            }
            if ((((void*)0 != &g_547) && p_49))
            { 
                uint8_t l_1215 = 0x4AL;
                uint64_t *l_1243[1][1][2];
                int32_t *l_1260 = (void*)0;
                int32_t *l_1261 = &g_863;
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 2; k++)
                            l_1243[i][j][k] = (void*)0;
                    }
                }
                if ((((((++(*g_1207)) || ((*l_1105) |= (p_50 < (p_48 || (((((***g_782) | (l_1215 &= p_46)) , ((*g_1209) = (safe_rshift_func_int16_t_s_u((((*g_288) = l_1109[0][0]) <= (safe_sub_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(l_1215, (l_1215 > p_46))), p_49))), (*g_119))))) > l_1155[1][1][4]) >= 247UL))))) , l_1109[0][0]) , 0xDBF41A02654A8D3BLL) && p_48))
                { 
                    int16_t l_1222 = (-1L);
                    return l_1222;
                }
                else
                { 
                    uint64_t ***l_1241[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    uint32_t l_1242 = 4294967295UL;
                    int32_t l_1244[4] = {1L,1L,1L,1L};
                    int i;
                    g_1185 = (*g_6);
                    if (g_4)
                        goto lbl_1223;
                    (***g_965) = &l_1106[1][1][2];
                    l_1244[2] &= ((((((((((*l_1105) ^= (((((((safe_rshift_func_int16_t_s_u((((!((***g_1015) = (p_49 ^= 0xEF40L))) && (safe_mul_func_int8_t_s_s(((safe_lshift_func_int16_t_s_u((0x3B3F2A88L && (safe_lshift_func_uint8_t_u_u((((safe_div_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_s((*g_288), p_49)) >= ((safe_mod_func_int32_t_s_s(((****g_965) = (*g_6)), ((-6L) && (safe_add_func_int16_t_s_s((((**g_547) ^ p_49) | p_46), 0xAAADL))))) , p_49)), 0x41C3L)) , 0x5C6ABF343E200DD5LL) > 0x116B7335291A06EDLL), (*g_288)))), 3)) & 9UL), l_1155[3][0][3]))) | 0x3D30L), p_46)) ^ l_1107) == l_1137) , l_1241[3]) != (*l_1180)) && p_46) & l_1215)) || l_1155[3][1][1]) >= l_1242) | l_1242) , &l_1107) == l_1243[0][0][0]) | 0x03B6B960L) || p_48) > (*p_47));
                    (***g_782) = (safe_div_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(l_1212, 6UL)), ((!(((safe_div_func_uint32_t_u_u((((***g_782) >= p_49) , (((p_48 != 0L) , ((!(l_1155[3][1][1] != 0x6FL)) || 0xEF4C9CB8L)) != l_1109[0][0])), (*g_548))) | 1L) ^ p_49)) , l_1244[2])));
                }
                (****g_965) = ((safe_mul_func_uint16_t_u_u((((((l_1107 , l_1255) == &g_547) ^ (safe_mod_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((((*l_1261) = g_153[0]) , (safe_mul_func_int16_t_s_s(p_49, (l_1264 , 0x7142L)))), l_1155[3][1][1])), p_46))) && 0xDC40L) != l_1215), l_1108)) && p_50);
            }
            else
            { 
                uint32_t l_1277 = 18446744073709551608UL;
                const int32_t *l_1289 = (void*)0;
                const int32_t **l_1288 = &l_1289;
                const int32_t ***l_1287 = &l_1288;
                const int32_t ****l_1286 = &l_1287;
                int32_t l_1313 = 0xA411680BL;
                l_1155[3][1][1] = (safe_mul_func_int16_t_s_s((((safe_lshift_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u((p_46 , ((*g_288) = (((safe_div_func_int16_t_s_s(((safe_sub_func_uint32_t_u_u((safe_mod_func_uint8_t_u_u(l_1277, (safe_rshift_func_int8_t_s_u((safe_add_func_uint64_t_u_u(((safe_add_func_int16_t_s_s(0x6E83L, p_48)) , ((safe_rshift_func_uint16_t_u_s((p_50 = (((*l_1286) = (void*)0) == ((*g_965) = (*g_965)))), (((*g_584) != (void*)0) , l_1264))) == l_1212)), 0xCBECC82748CD6C1CLL)), (*g_288))))), (*g_548))) && p_48), l_1108)) , p_46) | 0xCFL))), 1)), 3)) || p_50) , 0xAFD7L), 1UL));
                if ((*p_47))
                { 
                    const int64_t ***l_1292 = (void*)0;
                    const int64_t ***l_1293 = &l_1290[0][0][0];
                    int32_t l_1302 = 5L;
                    uint32_t *l_1311 = &g_260;
                    (**g_782) = p_47;
                    (**g_782) = (*g_783);
                    (*l_1293) = l_1290[0][0][0];
                    l_1302 = (((((+(safe_div_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s(p_48, ((*g_288) & 0x03L))), ((&g_585 != (g_761 , ((l_1299 <= (safe_div_func_uint8_t_u_u((p_50 | p_48), 4L))) , (void*)0))) , 2UL)))) <= p_49) && 0xC5EDL) != (-5L)) >= l_1137);
                    l_1312 |= (p_50 != (0xCD4F57664DD6165ALL == (((safe_div_func_int16_t_s_s((~((((*l_1311) &= ((0x2DL > ((((((*l_1293) = &l_1291[1]) != g_1306) , (***g_782)) > (safe_sub_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_u(l_1264, l_1212)) > (****g_965)), 0x6922139E741BDA4CLL))) >= l_1137)) , (**g_547))) != 7L) && 0UL)), p_46)) == l_1264) & 0x32DD274DL)));
                }
                else
                { 
                    uint8_t l_1314 = 1UL;
                    l_1314++;
                }
                l_1317 = (void*)0;
                l_1325 ^= (safe_div_func_uint8_t_u_u(252UL, ((((void*)0 != (*l_1151)) & (safe_sub_func_uint16_t_u_u((p_50 ^ (l_1137 | (l_1323 == &l_1324))), p_46))) ^ 0xDEBEL)));
            }
            for (g_809 = 0; (g_809 < 46); g_809 = safe_add_func_uint16_t_u_u(g_809, 5))
            { 
                for (g_1049 = (-17); (g_1049 < 43); ++g_1049)
                { 
                    return p_49;
                }
                l_1108 |= (((**g_547) < (5L != 0x9DL)) ^ (safe_add_func_int16_t_s_s(p_48, 9L)));
            }
            for (g_104 = (-21); (g_104 <= (-30)); g_104--)
            { 
                int16_t l_1344 = 3L;
                int32_t l_1360 = 0L;
                int32_t l_1361 = 0xCC74A1E5L;
                int32_t l_1362 = 0x85793CFCL;
                int32_t l_1363 = 0xD421668FL;
                int32_t l_1364 = (-10L);
                int32_t l_1365 = (-7L);
                int32_t l_1366 = 0xD8F32F20L;
                int32_t l_1367 = 0L;
                if ((&g_1188 == &p_46))
                { 
                    uint32_t *****l_1336 = &l_1334;
                    if ((*p_47))
                        break;
                    (*l_1336) = l_1334;
                    (*g_783) = &l_1155[3][1][1];
                }
                else
                { 
                    int32_t l_1345[7][5][2] = {{{8L,8L},{(-1L),8L},{8L,(-1L)},{8L,8L},{(-1L),8L}},{{8L,(-1L)},{8L,8L},{(-1L),8L},{8L,(-1L)},{8L,8L}},{{(-1L),8L},{8L,(-1L)},{8L,8L},{(-1L),8L},{8L,(-1L)}},{{8L,8L},{(-1L),8L},{8L,(-1L)},{8L,8L},{(-1L),8L}},{{8L,(-1L)},{8L,8L},{(-1L),8L},{8L,(-1L)},{8L,8L}},{{(-1L),8L},{8L,(-1L)},{8L,8L},{(-1L),8L},{8L,(-1L)}},{{8L,8L},{(-1L),8L},{8L,(-1L)},{8L,8L},{(-1L),8L}}};
                    int i, j, k;
                    g_869 |= (((p_50 , (((*g_548) |= p_48) != ((4UL == (+(+(((safe_rshift_func_uint8_t_u_s((safe_div_func_int32_t_s_s((*p_47), (((p_50 , ((void*)0 == l_1343[4])) < l_1344) || l_1345[0][3][1]))), l_1106[4][1][3])) ^ 0UL) && (*g_6))))) ^ g_302))) , p_46) ^ (*g_288));
                    (*g_783) = p_47;
                    l_1155[3][0][1] ^= (l_1345[6][0][0] = (safe_add_func_uint32_t_u_u((+((safe_div_func_int8_t_s_s(l_1106[4][1][2], 0xAFL)) != ((safe_mul_func_int16_t_s_s((safe_div_func_int64_t_s_s((safe_mul_func_int16_t_s_s((((l_1137 , &p_49) != &l_1344) ^ (((((l_1106[3][1][2] ^ 0UL) ^ 0x3FL) , l_1357[2][4]) == (void*)0) , 1L)), l_1345[0][3][1])), p_48)), p_48)) == p_46))), (*g_548))));
                }
                --g_1369[0][3][2];
                (*g_783) = func_19(((*g_783) = &l_1155[3][1][0]));
            }
        }
    }
    return p_50;
}



static uint32_t  func_55(uint8_t  p_56)
{ 
    int32_t *l_57 = &g_58;
    int32_t l_961 = 7L;
    int32_t l_966 = 0x970602B9L;
    int16_t l_970 = (-7L);
    int32_t l_971 = 0x6C0376D9L;
    uint16_t ****l_1013 = &g_324;
    int16_t ***l_1018 = (void*)0;
    int32_t *l_1021[4] = {&l_971,&l_971,&l_971,&l_971};
    int i;
    if (((*l_57) = ((*g_6) |= 0x743585F1L)))
    { 
        return g_36;
    }
    else
    { 
        uint32_t l_65 = 0x4E821FD1L;
        uint8_t l_71 = 0x8EL;
        const int32_t *l_86 = (void*)0;
        const int32_t **l_85[1];
        uint16_t **l_1004[7] = {(void*)0,&g_119,(void*)0,(void*)0,&g_119,(void*)0,(void*)0};
        int8_t *l_1012 = &g_754;
        int64_t *l_1014 = &g_870;
        int i;
        for (i = 0; i < 1; i++)
            l_85[i] = &l_86;
        for (p_56 = 1; (p_56 <= 4); p_56 += 1)
        { 
            int32_t *l_59 = &g_58;
            int32_t *l_60 = &g_58;
            int32_t *l_61 = &g_58;
            int32_t *l_62 = (void*)0;
            int32_t *l_63 = &g_58;
            int32_t *l_64[1][7][4] = {{{(void*)0,(void*)0,&g_58,(void*)0},{(void*)0,&g_4,&g_4,(void*)0},{&g_4,(void*)0,&g_4,&g_4},{(void*)0,(void*)0,&g_58,(void*)0},{(void*)0,&g_4,&g_4,(void*)0},{&g_4,(void*)0,&g_4,&g_4},{(void*)0,(void*)0,&g_58,(void*)0}}};
            int32_t **l_68 = &l_61;
            uint32_t l_962 = 0x247774ECL;
            uint32_t l_1002 = 8UL;
            uint16_t **l_1005 = &g_119;
            int i, j, k;
            ++l_65;
            (*l_68) = (void*)0;
            for (g_32 = 0; (g_32 <= 4); g_32 += 1)
            { 
                int8_t *l_72 = &g_73;
                int32_t l_76 = 0x9CA02B23L;
                int32_t l_983 = 0xE65981C0L;
                int32_t ***l_986[5][4][2] = {{{&g_783,&g_783},{&g_783,&g_783},{&l_68,&g_783},{&g_783,&g_783}},{{&l_68,&g_783},{&g_783,&g_783},{&g_783,&g_783},{&l_68,&g_783}},{{&g_783,&g_783},{&l_68,&g_783},{&g_783,&g_783},{&g_783,&g_783}},{{&l_68,&g_783},{&g_783,&g_783},{&l_68,&g_783},{&g_783,&g_783}},{{&g_783,&g_783},{&l_68,&g_783},{&g_783,&g_783},{&l_68,&g_783}}};
                int64_t l_1003 = (-1L);
                int i, j, k;
            }
        }
        (**g_783) = ((safe_add_func_int64_t_s_s(p_56, (((*l_57) <= 4294967292UL) != ((0xD64FL ^ p_56) <= (safe_div_func_uint64_t_u_u(0x717AA56F27072F18LL, ((((((*l_1012) = (safe_sub_func_uint32_t_u_u((*l_57), 0xA155F157L))) < (*g_288)) | (*l_57)) != p_56) , p_56))))))) <= p_56);
        (*g_6) &= (p_56 != (((*l_1014) ^= (((void*)0 == l_1013) ^ (*l_57))) , (((*l_57) = (g_1015 == l_1018)) == (((safe_lshift_func_int8_t_s_s((p_56 == (**g_547)), 3)) == p_56) , l_970))));
    }
    ++g_1022;
    (*g_783) = func_19((**g_782));
    return p_56;
}



static int32_t  func_82(int32_t  p_83, const int32_t ** p_84)
{ 
    int32_t l_352[3][4][5] = {{{0L,8L,4L,0x6273A6DBL,1L},{1L,(-4L),0xB3BA48C5L,0x2DD2EF52L,0x2DD2EF52L},{0xC6F954ECL,0x98337A89L,0xC6F954ECL,0x6273A6DBL,1L},{0x7E5A0778L,0xFA8E486CL,0x2DD2EF52L,0xFA8E486CL,0x7E5A0778L}},{{0xC6F954ECL,0xA089002FL,0x8E37E6B1L,8L,0x8E37E6B1L},{1L,1L,0x2DD2EF52L,0x7E5A0778L,4L},{0L,(-1L),0xC6F954ECL,0xA089002FL,0x8E37E6B1L},{0xFA8E486CL,0x7E5A0778L,0xB3BA48C5L,0xB3BA48C5L,0x7E5A0778L}},{{0x8E37E6B1L,(-1L),4L,0x8314A802L,1L},{(-4L),1L,(-4L),0xB3BA48C5L,0x2DD2EF52L},{1L,0xA089002FL,1L,0xA089002FL,1L},{(-4L),0xFA8E486CL,1L,0x7E5A0778L,1L}}};
    uint16_t *l_360 = &g_240;
    uint16_t ** const l_359 = &l_360;
    int32_t *l_378[3];
    int8_t **l_411[7][4][4] = {{{&g_103[0][3][1],&g_103[5][1][1],&g_103[2][1][0],(void*)0},{&g_103[2][1][0],(void*)0,&g_103[2][1][0],&g_103[2][1][0]},{(void*)0,(void*)0,(void*)0,(void*)0},{&g_103[2][1][0],&g_103[4][2][1],&g_103[2][1][0],(void*)0}},{{(void*)0,&g_103[2][4][1],&g_103[2][1][0],&g_103[2][1][0]},{&g_103[5][2][0],&g_103[1][3][0],&g_103[0][1][1],&g_103[2][1][0]},{&g_103[0][3][1],&g_103[2][4][1],(void*)0,(void*)0},{&g_103[2][1][0],&g_103[4][2][1],&g_103[2][1][0],(void*)0}},{{(void*)0,(void*)0,(void*)0,&g_103[2][1][0]},{&g_103[0][3][1],(void*)0,&g_103[0][3][1],(void*)0},{&g_103[2][4][1],&g_103[5][1][1],&g_103[2][1][0],(void*)0},{&g_103[5][1][1],(void*)0,&g_103[1][3][0],&g_103[5][1][1]}},{{&g_103[2][1][0],&g_103[2][1][0],&g_103[1][3][0],(void*)0},{&g_103[5][1][1],&g_103[2][1][0],&g_103[4][2][1],(void*)0},{(void*)0,&g_103[2][1][0],(void*)0,(void*)0},{(void*)0,(void*)0,&g_103[2][1][0],&g_103[2][1][0]}},{{&g_103[0][1][1],&g_103[0][1][1],&g_103[2][1][0],(void*)0},{&g_103[2][1][0],(void*)0,(void*)0,&g_103[0][3][1]},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_103[4][2][1],&g_103[0][3][1]}},{{(void*)0,(void*)0,&g_103[2][1][0],(void*)0},{&g_103[2][2][0],&g_103[0][1][1],(void*)0,&g_103[2][1][0]},{&g_103[2][1][0],(void*)0,&g_103[4][2][1],(void*)0},{(void*)0,&g_103[2][1][0],&g_103[2][2][0],(void*)0}},{{(void*)0,(void*)0,&g_103[2][2][0],&g_103[2][1][0]},{&g_103[0][3][1],&g_103[2][1][0],&g_103[2][1][0],&g_103[1][3][0]},{&g_103[0][3][1],(void*)0,&g_103[2][2][0],&g_103[0][1][1]},{(void*)0,&g_103[1][3][0],&g_103[2][2][0],(void*)0}}};
    int32_t *l_499 = &g_58;
    uint64_t ***l_561 = &g_311;
    int16_t ***l_683 = (void*)0;
    int64_t l_696 = 1L;
    uint16_t l_749 = 0UL;
    int32_t ***l_786[7][4][3] = {{{&g_783,&g_783,&g_783},{&g_783,&g_783,&g_783},{&g_783,(void*)0,&g_783},{&g_783,&g_783,(void*)0}},{{(void*)0,&g_783,(void*)0},{(void*)0,&g_783,&g_783},{(void*)0,&g_783,&g_783},{&g_783,&g_783,&g_783}},{{&g_783,&g_783,(void*)0},{(void*)0,&g_783,&g_783},{(void*)0,&g_783,&g_783},{(void*)0,(void*)0,&g_783}},{{&g_783,&g_783,&g_783},{&g_783,&g_783,(void*)0},{&g_783,&g_783,&g_783},{&g_783,&g_783,&g_783}},{{&g_783,&g_783,&g_783},{&g_783,(void*)0,&g_783},{&g_783,&g_783,&g_783},{&g_783,&g_783,(void*)0}},{{(void*)0,&g_783,&g_783},{&g_783,&g_783,&g_783},{&g_783,&g_783,(void*)0},{(void*)0,&g_783,&g_783}},{{&g_783,&g_783,&g_783},{&g_783,&g_783,&g_783},{&g_783,(void*)0,&g_783},{&g_783,&g_783,&g_783}}};
    int8_t l_858 = 0x47L;
    int64_t l_859 = 0x5EC06F564DADF548LL;
    uint8_t * const *l_885 = &g_288;
    uint16_t l_904 = 0xA90DL;
    const uint16_t **l_939 = (void*)0;
    const uint16_t ***l_938 = &l_939;
    const uint16_t ****l_937 = &l_938;
    const uint16_t **** const *l_936[1];
    uint32_t l_945[1];
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_378[i] = &g_4;
    for (i = 0; i < 1; i++)
        l_936[i] = &l_937;
    for (i = 0; i < 1; i++)
        l_945[i] = 8UL;
    for (p_83 = (-16); (p_83 >= 14); p_83 = safe_add_func_int8_t_s_s(p_83, 5))
    { 
        int32_t l_100 = 0xD73FCFB2L;
        uint64_t *l_375 = &g_113[2][4];
        int32_t l_414 = 0x9B5AA444L;
        const int16_t **l_418 = (void*)0;
        uint64_t *** const l_523 = &g_311;
        uint32_t l_536[2];
        uint32_t l_562 = 4UL;
        int8_t ***l_588 = &g_585;
        int32_t l_598 = 9L;
        uint16_t ****l_603 = &g_324;
        int32_t l_621 = 6L;
        int32_t l_622 = 0xC7508A6BL;
        uint16_t l_651[5][3][6] = {{{0x7F58L,0UL,65534UL,65526UL,0UL,0x296DL},{0xA38EL,0x7F58L,65534UL,0x7F58L,0xA38EL,1UL},{0xA2A1L,0x7F58L,0x296DL,0xA2A1L,0UL,0UL}},{{0xA2A1L,0UL,0UL,0x7F58L,0x7F58L,0UL},{0xA38EL,0xA38EL,0x296DL,65526UL,0x7F58L,1UL},{0x7F58L,0UL,65534UL,65526UL,0UL,0x296DL}},{{0xA38EL,0x7F58L,65534UL,0x7F58L,0xA38EL,1UL},{0xA2A1L,0x7F58L,0x296DL,0xA2A1L,0UL,0UL},{0xA2A1L,1UL,65526UL,0x661BL,0x661BL,65526UL}},{{0UL,0UL,0xA2A1L,0xFCBEL,0x661BL,0x7F58L},{0x661BL,1UL,0UL,0xFCBEL,1UL,0xA2A1L},{0UL,0x661BL,0UL,0x661BL,0UL,0x7F58L}},{{8UL,0x661BL,0xA2A1L,8UL,1UL,65526UL},{8UL,1UL,65526UL,0x661BL,0x661BL,65526UL},{0UL,0UL,0xA2A1L,0xFCBEL,0x661BL,0x7F58L}}};
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_536[i] = 0xA4CC17C9L;
        for (g_35 = 4; (g_35 >= 0); g_35 -= 1)
        { 
            uint8_t *l_98 = (void*)0;
            uint8_t *l_99[4][3][1] = {{{(void*)0},{(void*)0},{(void*)0}},{{(void*)0},{(void*)0},{(void*)0}},{{(void*)0},{(void*)0},{(void*)0}},{{(void*)0},{(void*)0},{(void*)0}}};
            uint16_t *l_105 = &g_106[0];
            int32_t l_353 = 0x80B7B11EL;
            int64_t *l_354 = (void*)0;
            int64_t *l_355[2];
            int32_t l_357 = 0x307B5E04L;
            int32_t *l_361 = &g_58;
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_355[i] = &g_356;
            for (g_58 = 3; (g_58 >= 0); g_58 -= 1)
            { 
                int i;
                return g_23[g_35];
            }
            (*l_361) = ((*g_6) = (safe_add_func_int32_t_s_s((safe_mod_func_uint16_t_u_u((!func_94((g_36++), g_4, (((l_98 != g_103[2][1][0]) <= l_100) ^ ((*l_105) = p_83)))), (safe_rshift_func_int8_t_s_u(((safe_rshift_func_int8_t_s_u((((((((l_357 &= (((safe_div_func_int8_t_s_s((l_352[1][3][4] , p_83), l_352[0][3][0])) == l_353) <= g_32)) < g_358[1][1][1]) , (void*)0) == l_359) == l_352[2][3][2]) && (*g_288)) > 1L), 4)) ^ l_100), p_83)))), p_83)));
            (*l_361) = ((safe_rshift_func_int16_t_s_s((safe_add_func_uint8_t_u_u((p_83 , (((safe_add_func_int64_t_s_s((!65532UL), 18446744073709551606UL)) > (safe_rshift_func_uint8_t_u_s(0xA0L, 1))) <= ((0L >= (safe_sub_func_uint16_t_u_u(0x0916L, 0x15BDL))) > (*l_361)))), (-9L))), 11)) , (*g_6));
        }
        if (p_83)
            continue;
    }
    for (g_645 = 0; (g_645 <= 1); g_645 += 1)
    { 
        int32_t l_660 = 0L;
        int8_t l_688 = 0xCCL;
        int32_t l_753 = 1L;
        int32_t l_767 = 6L;
        int64_t l_768 = 0xD9DE76C6D1C196B9LL;
        int32_t l_770 = 8L;
        int16_t *l_780 = &g_713;
        int16_t **l_779 = &l_780;
        uint16_t l_789 = 0x090DL;
        uint64_t *l_824 = &g_716[1][2];
        uint64_t **l_823 = &l_824;
        uint32_t **l_825 = &g_548;
        int32_t l_861 = 0xA42E6049L;
        int32_t l_862[6] = {0xF1219227L,0xF1219227L,1L,0xF1219227L,0xF1219227L,1L};
        uint8_t l_942 = 0xBDL;
        int i;
    }
    return (*g_6);
}



static uint32_t  func_94(uint8_t  p_95, uint16_t  p_96, uint64_t  p_97)
{ 
    uint8_t *l_109 = &g_36;
    int8_t **l_110 = &g_103[3][4][1];
    int8_t *l_111 = &g_104;
    uint64_t *l_112 = &g_113[2][4];
    int32_t l_114 = (-1L);
    uint8_t l_166[4];
    int16_t * const l_200 = &g_153[0];
    int32_t l_203 = (-3L);
    int8_t *l_204 = (void*)0;
    int8_t *l_205 = &g_140;
    int32_t l_261 = 0x7D50DD5DL;
    const int16_t l_299 = (-7L);
    uint16_t **l_326 = &g_119;
    uint16_t ***l_325 = &l_326;
    int32_t **l_328 = &g_6;
    int64_t * const l_344 = &g_23[1];
    int i;
    for (i = 0; i < 4; i++)
        l_166[i] = 0UL;
    if ((((safe_lshift_func_int8_t_s_u(((((void*)0 == l_109) , ((void*)0 == l_109)) , ((*l_111) = (((*l_110) = l_109) != (void*)0))), 1)) <= (((*l_112) ^= (g_23[3] == g_36)) & 1L)) , l_114))
    { 
        int32_t l_115 = 0x6D15494FL;
        uint16_t *l_116 = &g_106[0];
        (*g_6) ^= (0UL != ((*l_111) &= (((++(*l_116)) || (g_23[3] == ((((g_119 = &g_39[1][0][0]) != &p_96) >= (g_120 ^= ((g_106[0] , l_114) , g_35))) | 1L))) < l_115)));
    }
    else
    { 
        int32_t *l_125 = &g_4;
        int8_t *l_139 = &g_140;
        int16_t *l_152 = &g_153[1];
        uint64_t *l_164 = &g_120;
        uint64_t **l_165 = &l_164;
        int8_t ***l_177 = &l_110;
        for (p_97 = 16; (p_97 < 31); p_97++)
        { 
            int32_t **l_123 = (void*)0;
            int32_t *l_124 = &g_58;
            l_124 = (void*)0;
            l_124 = l_125;
        }
        (*g_6) = (safe_lshift_func_int8_t_s_u(((*l_139) = ((*l_111) = (~(safe_lshift_func_int16_t_s_u((safe_mul_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s((p_97 ^ (safe_mod_func_uint8_t_u_u(8UL, 250UL))), g_35)) && ((((safe_div_func_int32_t_s_s(l_114, (l_114 | ((*l_125) && 0x2021A1DB4B26C247LL)))) > 1L) < p_95) >= (*l_125))), (*l_125))), (*g_119)))))), 6));
        for (p_96 = 0; (p_96 >= 21); p_96 = safe_add_func_uint64_t_u_u(p_96, 6))
        { 
            l_114 = (g_35 & ((safe_sub_func_int64_t_s_s((safe_sub_func_int32_t_s_s((((g_32 <= (*g_119)) , &l_111) == ((safe_unary_minus_func_uint16_t_u(4UL)) , (void*)0)), (safe_rshift_func_int16_t_s_s((p_97 ^ p_97), g_140)))), p_97)) < 0xB0E0L));
            if ((*g_6))
                break;
        }
        l_114 = (((*l_152) = 0x9D69L) | (((((safe_div_func_uint16_t_u_u(((p_96 >= (safe_add_func_int64_t_s_s((safe_sub_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(((*l_125) , (p_95 ^ (safe_rshift_func_uint8_t_u_s(((*l_109) ^= 0x1DL), (((*l_165) = l_164) == &p_97))))), 0x99L)), g_113[2][4])), l_166[2]))) < 65531UL), l_114)) || 0xEEL) , 0xC4L) <= 1L) , 0UL));
        l_114 = (((((safe_div_func_uint8_t_u_u((((((*l_139) = ((safe_div_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u(l_166[2], ((safe_add_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_u((((((*l_177) = &g_103[2][1][0]) != (void*)0) > (safe_add_func_int16_t_s_s(p_97, (*l_125)))) < (p_97 <= (safe_add_func_int32_t_s_s(((safe_add_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((*g_119), (*l_125))), p_96)) < 18446744073709551609UL), (*g_119))) , (*g_6)), l_166[2])))), g_32)) > l_166[2]), p_96)) , l_166[2]))), p_96)) < 7UL)) && p_95) || 0L) || 4294967295UL), (*l_125))) >= 0L) , g_104) , 0xCCEBL) ^ (*g_119));
    }
    (*g_6) |= (safe_rshift_func_int8_t_s_s((+(g_191 &= (*g_119))), 7));
    if ((g_58 = ((safe_rshift_func_int16_t_s_u((safe_add_func_int8_t_s_s(((*l_205) |= ((*l_111) ^= ((safe_add_func_int8_t_s_s(p_96, p_96)) ^ (((safe_rshift_func_uint16_t_u_u((l_114 &= (((((l_200 != l_200) == (l_166[2] != p_97)) || ((safe_sub_func_int32_t_s_s(((*g_6) = p_97), g_39[0][0][0])) > g_120)) | l_203) > (-2L))), p_95)) | 0xBEDEDAE182EB9260LL) | p_96)))), 0L)), 6)) ^ 1L)))
    { 
        int8_t *l_210 = &g_104;
        int32_t l_258 = 0L;
        const int32_t *l_264 = &l_258;
        int8_t * const *l_268 = (void*)0;
        int8_t * const **l_267 = &l_268;
        uint64_t **l_312 = &l_112;
        for (g_36 = 0; (g_36 <= 5); g_36 += 1)
        { 
            int8_t *l_211[7];
            int32_t l_226 = 0xC475D44BL;
            uint32_t *l_259[6] = {&g_260,&g_260,&g_260,&g_260,&g_260,&g_260};
            int32_t *l_265 = &l_114;
            int i;
            for (i = 0; i < 7; i++)
                l_211[i] = &g_140;
            for (p_97 = 0; (p_97 <= 5); p_97 += 1)
            { 
                int32_t l_227 = 0x70B35F69L;
                int32_t l_239 = (-10L);
                int8_t *l_249 = &g_104;
            }
        }
    }
    else
    { 
        int32_t *l_318 = (void*)0;
        int32_t l_319 = (-1L);
        int32_t *l_320 = &g_58;
        int64_t *l_321 = &g_224;
        int64_t l_327 = 0x0044646C5116D434LL;
        int32_t *l_343 = &l_114;
        int32_t *l_345 = &l_203;
        (*g_6) = (safe_lshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(p_96, (((((((*g_6) != (l_261 &= ((*l_320) ^= (l_319 = 0xD6FD450BL)))) < (((((*l_321) = l_203) ^ (safe_add_func_int8_t_s_s(((((*g_288) , g_324) == l_325) , l_203), l_327))) < l_114) >= 0x27L)) , (void*)0) != l_328) , 0xFDEBC78CB2D43211LL) != (**l_328)))), 5));
        (*l_345) &= ((**l_328) <= ((--p_97) & (((g_153[0] ^ (safe_div_func_int32_t_s_s(((*l_343) |= ((safe_mul_func_uint8_t_u_u((((g_106[3] = (safe_mod_func_int64_t_s_s((*l_320), ((*g_119) & (safe_div_func_int32_t_s_s(0xC11A16B9L, 9L)))))) > (safe_lshift_func_uint8_t_u_u(((safe_add_func_uint16_t_u_u(p_95, p_95)) , (*g_288)), 2))) <= p_96), (*l_320))) | (*l_320))), (*g_6)))) , l_344) == &g_23[1])));
    }
    return (**l_328);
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
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_23[i], "g_23[i]", print_hash_value);

    }
    transparent_crc(g_32, "g_32", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_39[i][j][k], "g_39[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_106[i], "g_106[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_113[i][j], "g_113[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_153[i], "g_153[i]", print_hash_value);

    }
    transparent_crc(g_191, "g_191", print_hash_value);
    transparent_crc(g_224, "g_224", print_hash_value);
    transparent_crc(g_240, "g_240", print_hash_value);
    transparent_crc(g_260, "g_260", print_hash_value);
    transparent_crc(g_276, "g_276", print_hash_value);
    transparent_crc(g_284, "g_284", print_hash_value);
    transparent_crc(g_289, "g_289", print_hash_value);
    transparent_crc(g_302, "g_302", print_hash_value);
    transparent_crc(g_356, "g_356", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_358[i][j][k], "g_358[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_462, "g_462", print_hash_value);
    transparent_crc(g_502, "g_502", print_hash_value);
    transparent_crc(g_595, "g_595", print_hash_value);
    transparent_crc(g_607, "g_607", print_hash_value);
    transparent_crc(g_610, "g_610", print_hash_value);
    transparent_crc(g_611, "g_611", print_hash_value);
    transparent_crc(g_624, "g_624", print_hash_value);
    transparent_crc(g_645, "g_645", print_hash_value);
    transparent_crc(g_646, "g_646", print_hash_value);
    transparent_crc(g_674, "g_674", print_hash_value);
    transparent_crc(g_713, "g_713", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_716[i][j], "g_716[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_719, "g_719", print_hash_value);
    transparent_crc(g_748, "g_748", print_hash_value);
    transparent_crc(g_754, "g_754", print_hash_value);
    transparent_crc(g_756, "g_756", print_hash_value);
    transparent_crc(g_761, "g_761", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_762[i][j][k], "g_762[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_763, "g_763", print_hash_value);
    transparent_crc(g_765, "g_765", print_hash_value);
    transparent_crc(g_766, "g_766", print_hash_value);
    transparent_crc(g_769, "g_769", print_hash_value);
    transparent_crc(g_808, "g_808", print_hash_value);
    transparent_crc(g_809, "g_809", print_hash_value);
    transparent_crc(g_860, "g_860", print_hash_value);
    transparent_crc(g_863, "g_863", print_hash_value);
    transparent_crc(g_864, "g_864", print_hash_value);
    transparent_crc(g_869, "g_869", print_hash_value);
    transparent_crc(g_870, "g_870", print_hash_value);
    transparent_crc(g_871, "g_871", print_hash_value);
    transparent_crc(g_872, "g_872", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_912[i][j][k], "g_912[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_950, "g_950", print_hash_value);
    transparent_crc(g_953, "g_953", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_957[i][j], "g_957[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_972, "g_972", print_hash_value);
    transparent_crc(g_1022, "g_1022", print_hash_value);
    transparent_crc(g_1049, "g_1049", print_hash_value);
    transparent_crc(g_1185, "g_1185", print_hash_value);
    transparent_crc(g_1188, "g_1188", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1189[i], "g_1189[i]", print_hash_value);

    }
    transparent_crc(g_1368, "g_1368", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1369[i][j][k], "g_1369[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1374, "g_1374", print_hash_value);
    transparent_crc(g_1406, "g_1406", print_hash_value);
    transparent_crc(g_1410, "g_1410", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1412[i], "g_1412[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1468[i], "g_1468[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_1474[i][j], "g_1474[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1479, "g_1479", print_hash_value);
    transparent_crc(g_1506, "g_1506", print_hash_value);
    transparent_crc(g_1507, "g_1507", print_hash_value);
    transparent_crc(g_1508, "g_1508", print_hash_value);
    transparent_crc(g_1509, "g_1509", print_hash_value);
    transparent_crc(g_1514, "g_1514", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1548[i], "g_1548[i]", print_hash_value);

    }
    transparent_crc(g_1599, "g_1599", print_hash_value);
    transparent_crc(g_1668, "g_1668", print_hash_value);
    transparent_crc(g_1702, "g_1702", print_hash_value);
    transparent_crc(g_1740, "g_1740", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1749[i], "g_1749[i]", print_hash_value);

    }
    transparent_crc(g_1906, "g_1906", print_hash_value);
    transparent_crc(g_1920, "g_1920", print_hash_value);
    transparent_crc(g_1984, "g_1984", print_hash_value);
    transparent_crc(g_1985, "g_1985", print_hash_value);
    transparent_crc(g_1986, "g_1986", print_hash_value);
    transparent_crc(g_1987, "g_1987", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
