// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_2272c744.c --- cctest case csmith_2272c744 (csmith seed 577947460)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xed2fe510 */
/* @exp_ticks 0x2461 */
/* @sim_err 1.47 */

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

// Options:   -s 577947460 -o /tmp/csmith_gen_bifqnj7e/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int32_t g_2[7][1] = {{0xDB505206L},{0x5E48D327L},{0x5E48D327L},{0xDB505206L},{0x5E48D327L},{0x5E48D327L},{0xDB505206L}};
static volatile int32_t g_30 = 1L;
static volatile int32_t g_31 = (-1L);
static int32_t g_32[2] = {(-1L),(-1L)};
static volatile int32_t g_33[5][5] = {{0xB32E2659L,0xB32E2659L,0xB32E2659L,0xB32E2659L,0xB32E2659L},{0xA98CEEF9L,0xA98CEEF9L,0xA98CEEF9L,0xA98CEEF9L,0xA98CEEF9L},{0xB32E2659L,0xB32E2659L,0xB32E2659L,0xB32E2659L,0xB32E2659L},{0xA98CEEF9L,0xA98CEEF9L,0xA98CEEF9L,0xA98CEEF9L,0xA98CEEF9L},{0xB32E2659L,0xB32E2659L,0xB32E2659L,0xB32E2659L,0xB32E2659L}};
static int32_t g_34 = 0x80EE91B7L;
static volatile int32_t g_35[6][5] = {{(-7L),(-7L),(-5L),(-7L),(-7L)},{0x40C9BA5BL,0L,0x2249687FL,0xC72FA5D8L,0L},{(-7L),0x2249687FL,(-5L),0x2249687FL,(-4L)},{0xC72FA5D8L,0x2249687FL,0L,0x40C9BA5BL,0x40C9BA5BL},{0x8D955A61L,0x2249687FL,0x8D955A61L,(-4L),0x2249687FL},{0x40C9BA5BL,(-5L),(-4L),0x40C9BA5BL,(-4L)}};
static int32_t g_36 = 0x5FC1C575L;
static int32_t *g_58 = &g_34;
static int32_t ** volatile g_57 = &g_58;
static volatile int32_t g_62 = 0x8DCE9DB3L;
static volatile int32_t g_63 = 0xCE724D25L;
static volatile int32_t g_64 = 0xE5FF1FC5L;
static volatile int32_t g_65 = 1L;
static volatile int32_t g_66 = 0x0AEE481DL;
static int32_t g_67 = 0xAC012777L;
static int32_t g_69 = 1L;
static int8_t g_81 = (-5L);
static int8_t g_93[1][4][1] = {{{0L},{0L},{0L},{0L}}};
static uint64_t g_95 = 8UL;
static int16_t g_100[3][6][2] = {{{(-1L),0x044AL},{(-1L),(-1L)},{0x044AL,(-1L)},{(-1L),0x044AL},{(-1L),(-1L)},{0x044AL,(-1L)}},{{(-1L),0x044AL},{(-1L),(-1L)},{0x044AL,(-1L)},{(-1L),0x044AL},{(-1L),(-1L)},{0x044AL,(-1L)}},{{(-1L),0x044AL},{(-1L),(-1L)},{0x044AL,(-1L)},{(-1L),0x044AL},{(-1L),(-1L)},{0x044AL,(-1L)}}};
static int8_t g_103 = 0xE7L;
static uint8_t g_123 = 8UL;
static volatile int32_t *g_186 = &g_63;
static int32_t ** const  volatile g_188 = (void*)0;
static uint32_t g_207[3][1] = {{0xE18B63CEL},{0xE18B63CEL},{0xE18B63CEL}};
static int64_t g_209 = (-3L);
static int8_t g_232[3] = {1L,1L,1L};
static uint16_t g_284 = 0xB4F8L;
static uint32_t g_325 = 1UL;
static uint64_t g_355 = 4UL;
static const volatile int64_t * volatile g_385 = (void*)0;
static const volatile int64_t * const  volatile * volatile g_384 = &g_385;
static volatile int64_t g_388 = 0x5E74854B9D9CDE3FLL;
static volatile int64_t * volatile g_387 = &g_388;
static volatile int64_t * volatile *g_386 = &g_387;
static int32_t g_462 = 0xF2912498L;
static int32_t g_464 = 0x9B8465ABL;
static int32_t ** volatile g_498 = &g_58;
static const uint64_t g_512 = 18446744073709551608UL;
static uint8_t g_518 = 0xC7L;
static volatile uint32_t g_539 = 4294967288UL;
static volatile uint32_t * const g_538 = &g_539;
static volatile uint32_t * const  volatile * volatile g_537[1] = {&g_538};
static int32_t **g_608[7][4] = {{&g_58,&g_58,&g_58,&g_58},{&g_58,(void*)0,&g_58,&g_58},{&g_58,(void*)0,(void*)0,&g_58},{(void*)0,&g_58,&g_58,&g_58},{(void*)0,&g_58,(void*)0,&g_58},{&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58}};
static int32_t g_619 = (-9L);
static int16_t g_672 = 0x4EA5L;
static int32_t ** volatile g_744 = &g_58;
static volatile int16_t g_745[1] = {0x5108L};
static const uint8_t *g_785 = &g_123;
static const uint8_t **g_784 = &g_785;
static volatile int32_t g_790 = 0x9E2E280BL;
static volatile int32_t *g_789 = &g_790;
static volatile int32_t * volatile *g_788 = &g_789;
static int64_t *g_797 = (void*)0;
static int64_t * const *g_796 = &g_797;
static int64_t g_802 = 4L;
static int32_t ** volatile g_810 = (void*)0;
static const int16_t *g_828 = &g_100[0][4][1];
static const int16_t **g_827 = &g_828;
static volatile int32_t ** volatile g_841 = &g_186;
static int32_t *g_907 = &g_619;
static int32_t **g_906 = &g_907;
static int32_t ** volatile g_910 = (void*)0;
static int32_t ** volatile g_911[5][4][4] = {{{&g_58,&g_58,&g_58,(void*)0},{&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,(void*)0},{&g_58,&g_58,&g_58,&g_58}},{{&g_58,&g_58,(void*)0,&g_58},{(void*)0,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,(void*)0},{&g_58,&g_58,&g_58,&g_58}},{{&g_58,&g_58,&g_58,(void*)0},{&g_58,&g_58,&g_58,&g_58},{(void*)0,&g_58,(void*)0,&g_58},{&g_58,&g_58,&g_58,(void*)0}},{{&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,(void*)0},{&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,(void*)0,&g_58}},{{(void*)0,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,(void*)0},{&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,(void*)0}}};
static int32_t ** volatile g_912 = &g_58;
static uint16_t g_983 = 65535UL;
static uint16_t g_985 = 1UL;
static int32_t * volatile g_986 = &g_2[2][0];
static volatile int32_t ** volatile g_1040 = &g_186;
static volatile uint8_t g_1158 = 0x4AL;
static int32_t ***g_1193 = &g_608[5][0];
static int32_t **** volatile g_1192[6][5][5] = {{{&g_1193,&g_1193,(void*)0,(void*)0,(void*)0},{&g_1193,(void*)0,&g_1193,&g_1193,&g_1193},{&g_1193,(void*)0,&g_1193,&g_1193,&g_1193},{&g_1193,(void*)0,(void*)0,(void*)0,&g_1193},{&g_1193,&g_1193,&g_1193,(void*)0,&g_1193}},{{&g_1193,&g_1193,(void*)0,(void*)0,&g_1193},{&g_1193,&g_1193,&g_1193,&g_1193,(void*)0},{&g_1193,(void*)0,&g_1193,&g_1193,(void*)0},{&g_1193,&g_1193,&g_1193,&g_1193,&g_1193},{&g_1193,&g_1193,(void*)0,&g_1193,&g_1193}},{{&g_1193,(void*)0,(void*)0,&g_1193,&g_1193},{(void*)0,(void*)0,&g_1193,(void*)0,(void*)0},{&g_1193,(void*)0,&g_1193,(void*)0,&g_1193},{&g_1193,&g_1193,&g_1193,(void*)0,(void*)0},{(void*)0,&g_1193,(void*)0,(void*)0,&g_1193}},{{&g_1193,(void*)0,&g_1193,(void*)0,(void*)0},{&g_1193,&g_1193,(void*)0,(void*)0,&g_1193},{&g_1193,&g_1193,&g_1193,(void*)0,&g_1193},{&g_1193,&g_1193,(void*)0,(void*)0,&g_1193},{&g_1193,&g_1193,&g_1193,&g_1193,(void*)0}},{{&g_1193,(void*)0,&g_1193,&g_1193,(void*)0},{&g_1193,&g_1193,&g_1193,&g_1193,&g_1193},{&g_1193,&g_1193,(void*)0,&g_1193,&g_1193},{&g_1193,(void*)0,(void*)0,&g_1193,&g_1193},{(void*)0,(void*)0,&g_1193,(void*)0,(void*)0}},{{&g_1193,(void*)0,&g_1193,(void*)0,&g_1193},{&g_1193,&g_1193,&g_1193,(void*)0,(void*)0},{(void*)0,&g_1193,(void*)0,(void*)0,&g_1193},{&g_1193,(void*)0,&g_1193,(void*)0,(void*)0},{&g_1193,&g_1193,(void*)0,(void*)0,&g_1193}}};
static int32_t **** volatile g_1194 = &g_1193;
static int32_t ** volatile g_1197 = &g_58;
static int32_t ** volatile g_1201 = &g_58;
static uint64_t *g_1259 = &g_95;
static int32_t ****g_1290 = &g_1193;
static int32_t *****g_1289 = &g_1290;
static uint8_t *g_1342 = &g_518;
static uint8_t **g_1341 = &g_1342;
static volatile uint64_t g_1364 = 0x6C650275A71C1CE5LL;
static int64_t g_1405[6] = {0L,0L,(-1L),0L,0L,(-1L)};
static int32_t ** volatile g_1525 = &g_58;
static volatile int64_t g_1528 = 0L;
static uint8_t g_1530 = 0x24L;
static uint16_t *g_1567 = &g_284;
static int32_t *g_1590 = (void*)0;
static int16_t *g_1622 = &g_100[2][0][0];
static uint32_t g_1675 = 0x5EF35E51L;
static int32_t * const *g_1683[3][1][2] = {{{(void*)0,(void*)0}},{{(void*)0,(void*)0}},{{(void*)0,(void*)0}}};
static int32_t * const ** volatile g_1682[4] = {&g_1683[2][0][1],&g_1683[2][0][1],&g_1683[2][0][1],&g_1683[2][0][1]};
static volatile uint32_t g_1696 = 1UL;
static uint32_t *g_1780 = &g_207[0][0];
static uint32_t **g_1779 = &g_1780;
static int8_t g_1793 = 0x09L;
static volatile int8_t g_1826[4] = {0x62L,0x62L,0x62L,0x62L};
static volatile uint8_t g_1843 = 0UL;
static int32_t ** volatile g_1869[7][5][7] = {{{&g_58,(void*)0,&g_58,&g_58,(void*)0,&g_58,&g_58},{&g_58,&g_58,(void*)0,&g_58,&g_58,&g_58,(void*)0},{&g_58,&g_58,&g_58,&g_58,&g_58,(void*)0,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58,&g_58},{(void*)0,(void*)0,&g_58,&g_58,&g_58,&g_58,&g_58}},{{(void*)0,&g_58,&g_58,&g_58,(void*)0,&g_58,&g_58},{&g_58,&g_58,&g_58,(void*)0,&g_58,&g_58,&g_58},{&g_58,&g_58,(void*)0,&g_58,(void*)0,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,(void*)0,&g_58,&g_58}},{{(void*)0,&g_58,&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,(void*)0,&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,(void*)0,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,(void*)0,&g_58,&g_58,(void*)0}},{{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58,&g_58},{(void*)0,&g_58,&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58,(void*)0},{&g_58,&g_58,&g_58,&g_58,(void*)0,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58,&g_58}},{{&g_58,&g_58,(void*)0,&g_58,(void*)0,&g_58,&g_58},{(void*)0,&g_58,(void*)0,&g_58,(void*)0,&g_58,(void*)0},{(void*)0,&g_58,&g_58,(void*)0,&g_58,&g_58,&g_58},{&g_58,&g_58,(void*)0,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58,&g_58}},{{(void*)0,&g_58,&g_58,&g_58,&g_58,&g_58,(void*)0},{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,(void*)0,&g_58,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58,(void*)0}},{{&g_58,(void*)0,(void*)0,(void*)0,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,(void*)0,(void*)0,&g_58},{(void*)0,&g_58,&g_58,(void*)0,&g_58,&g_58,&g_58},{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58,&g_58},{(void*)0,&g_58,&g_58,&g_58,&g_58,&g_58,&g_58}}};
static int32_t ** volatile g_1870 = &g_58;
static int32_t ** volatile g_1871 = &g_58;
static uint8_t g_1880[1][5][1] = {{{0x38L},{0x38L},{0x38L},{0x38L},{0x38L}}};
static uint8_t g_1884[5][7] = {{254UL,254UL,254UL,254UL,254UL,254UL,254UL},{254UL,254UL,254UL,254UL,254UL,254UL,254UL},{254UL,254UL,254UL,254UL,254UL,254UL,254UL},{254UL,254UL,254UL,254UL,254UL,254UL,254UL},{254UL,254UL,254UL,254UL,254UL,254UL,254UL}};
static uint64_t **g_1908[6][7][6] = {{{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259}},{{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259}},{{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259}},{{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259}},{{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259}},{{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259}}};
static uint64_t ***g_1907[5][4][6] = {{{&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],(void*)0},{&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[4][3][0],&g_1908[2][2][4],&g_1908[2][2][4]},{(void*)0,&g_1908[4][3][0],(void*)0,&g_1908[2][2][4],&g_1908[4][4][1],&g_1908[2][2][4]},{&g_1908[2][2][4],&g_1908[4][4][1],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4]}},{{(void*)0,&g_1908[4][4][1],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[4][4][1],(void*)0},{&g_1908[4][4][1],&g_1908[4][3][0],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4]},{&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][0][4]},{&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4]}},{{&g_1908[4][4][1],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][0][4],(void*)0},{(void*)0,&g_1908[2][2][4],&g_1908[2][0][4],&g_1908[2][2][4],(void*)0,(void*)0},{&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4]},{(void*)0,(void*)0,&g_1908[2][2][4],&g_1908[4][3][0],&g_1908[2][2][4],&g_1908[2][0][4]}},{{&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][0][4],(void*)0,&g_1908[2][2][4],(void*)0},{&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[4][4][1],(void*)0,&g_1908[2][2][4]},{&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],(void*)0},{&g_1908[2][2][4],(void*)0,&g_1908[4][4][1],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[4][4][1]}},{{&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[4][4][1],&g_1908[2][2][4],&g_1908[2][2][4]},{&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],(void*)0,&g_1908[2][2][4],&g_1908[2][2][4]},{&g_1908[4][3][0],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4]},{&g_1908[2][2][4],&g_1908[2][2][4],&g_1908[2][2][4],(void*)0,&g_1908[2][2][4],&g_1908[4][4][1]}}};
static int32_t g_1934[4][1] = {{1L},{1L},{1L},{1L}};
static int8_t ** const  volatile g_1940 = (void*)0;
static const int8_t g_1945 = 1L;
static int64_t g_1964[2] = {0L,0L};
static volatile uint16_t * volatile **g_2028 = (void*)0;
static uint32_t g_2041 = 0xA5259143L;
static int32_t g_2084[6] = {(-10L),(-10L),(-10L),(-10L),(-10L),(-10L)};



static uint64_t  func_1(void);
static uint64_t  func_9(int32_t  p_10);
static uint16_t  func_11(int32_t * p_12, uint16_t  p_13, const int16_t  p_14, int32_t * const  p_15, uint8_t  p_16);
static int16_t  func_27(int32_t * p_28);
static uint16_t  func_37(int32_t * p_38, int16_t  p_39, uint8_t  p_40, uint32_t  p_41, uint64_t  p_42);
static uint32_t  func_43(int32_t * p_44, const int32_t  p_45);
static uint16_t  func_47(uint32_t  p_48, const uint8_t  p_49, int32_t * p_50);
static uint32_t  func_51(int32_t * p_52, int32_t  p_53, int32_t * p_54, uint16_t  p_55);




static uint64_t  func_1(void)
{ 
    uint16_t l_5 = 65535UL;
    int32_t *l_6 = &g_2[1][0];
    uint64_t l_1485 = 0UL;
    uint8_t l_1486 = 0xF7L;
    uint32_t l_1487[5][1][2];
    int32_t l_2082 = 1L;
    int32_t *l_2083 = &g_2084[3];
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
                l_1487[i][j][k] = 6UL;
        }
    }
    for (g_2[2][0] = 20; (g_2[2][0] == (-13)); g_2[2][0] = safe_sub_func_uint8_t_u_u(g_2[2][0], 5))
    { 
        return l_5;
    }
    (*l_6) = l_5;
    (*l_2083) ^= (safe_add_func_uint64_t_u_u(((*g_1259) = func_9((func_11(&g_2[5][0], (*l_6), ((((*l_6) != (safe_rshift_func_uint16_t_u_u(((safe_div_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((g_2[2][0] , (safe_add_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u((func_27(l_6) | ((((&g_907 != &g_907) && (*l_6)) >= l_1485) ^ (*l_6))), (*l_6))), (*l_6)))), l_1486)) , (*l_6)), (*l_6))) != (*l_6)), g_100[2][0][0]))) > 8L) > (*l_6)), l_6, l_1487[4][0][1]) == (*l_6)))), l_2082));
    return (*l_6);
}



static uint64_t  func_9(int32_t  p_10)
{ 
    int8_t *l_1714 = &g_93[0][3][0];
    int8_t *l_1716 = &g_81;
    int8_t **l_1715 = &l_1716;
    int32_t l_1717 = 0x3F44B9AAL;
    uint64_t ** const l_1722[6][6] = {{&g_1259,&g_1259,&g_1259,(void*)0,&g_1259,(void*)0},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,&g_1259},{&g_1259,&g_1259,&g_1259,&g_1259,&g_1259,(void*)0},{(void*)0,&g_1259,&g_1259,&g_1259,(void*)0,&g_1259},{&g_1259,(void*)0,&g_1259,&g_1259,(void*)0,&g_1259},{&g_1259,&g_1259,&g_1259,(void*)0,&g_1259,&g_1259}};
    uint64_t ** const *l_1721 = &l_1722[2][5];
    uint64_t ** const **l_1723 = &l_1721;
    const uint64_t *l_1726[3];
    const uint64_t **l_1725 = &l_1726[1];
    const uint64_t ***l_1724 = &l_1725;
    const uint64_t ****l_1727 = &l_1724;
    int32_t l_1732 = 0x20492853L;
    int32_t *l_1758 = (void*)0;
    uint32_t *l_1778 = &g_207[1][0];
    uint32_t **l_1777 = &l_1778;
    int64_t **l_1790 = (void*)0;
    int64_t ***l_1789 = &l_1790;
    int32_t * const *l_1803[4] = {&l_1758,&l_1758,&l_1758,&l_1758};
    int32_t * const **l_1802 = &l_1803[3];
    int32_t l_1804 = 5L;
    int32_t l_1813 = 0x886AAE8DL;
    int32_t l_1815[3][4][1];
    int64_t l_1854 = 0x54FF72EFB8FDDE27LL;
    int32_t l_1863 = 0x351A040CL;
    uint8_t l_1866[4][5] = {{0xA3L,0x27L,0xA3L,0x27L,0xA3L},{0x0BL,6UL,6UL,0x0BL,0x0BL},{0xF0L,0x27L,0xF0L,0x27L,0xF0L},{0x0BL,0x0BL,6UL,6UL,0x0BL}};
    int32_t ** const *l_1938 = (void*)0;
    int16_t l_1952 = 0x37DDL;
    uint16_t l_2013 = 0xFCAFL;
    int32_t *l_2066 = (void*)0;
    int32_t *l_2067 = (void*)0;
    int32_t *l_2068 = &l_1813;
    int32_t *l_2069[1][5][7] = {{{&l_1815[1][3][0],&l_1815[1][3][0],(void*)0,(void*)0,(void*)0,&l_1815[1][3][0],&l_1815[1][3][0]},{(void*)0,&l_1732,&g_2[2][0],&l_1732,(void*)0,(void*)0,&l_1732},{&g_69,(void*)0,&g_69,(void*)0,(void*)0,&g_69,(void*)0},{&l_1732,&l_1732,&g_2[2][0],&g_2[2][0],&l_1732,&l_1732,&l_1732},{&g_69,(void*)0,(void*)0,&g_69,(void*)0,&g_69,(void*)0}}};
    uint8_t l_2070 = 0x20L;
    uint32_t l_2078 = 0xEADBAA1FL;
    int64_t *l_2079 = &g_1964[1];
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1726[i] = &g_512;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
                l_1815[i][j][k] = (-1L);
        }
    }
    (*g_186) = (safe_add_func_uint64_t_u_u(((safe_rshift_func_uint8_t_u_u((((((-6L) < ((safe_add_func_uint8_t_u_u((**g_1341), ((p_10 ^ (l_1714 != ((*l_1715) = (void*)0))) > ((l_1717 , ((!((((safe_mod_func_uint8_t_u_u(l_1717, p_10)) && p_10) > p_10) || 0x8540L)) == (*g_1567))) ^ l_1717)))) > l_1717)) == 0xE1L) | (*g_1259)) & 18446744073709551614UL), 1)) <= 0x9A42L), l_1717));
    if ((((*l_1723) = l_1721) == ((*l_1727) = l_1724)))
    { 
        uint32_t l_1759[3];
        int32_t l_1801 = 0xA9162E3CL;
        int32_t l_1814 = 0xAD072FD3L;
        int32_t l_1817[7][3] = {{0x9E7BA02AL,(-1L),1L},{0xBCD596A8L,(-1L),0x9925C09EL},{(-9L),(-1L),(-1L)},{0x9E7BA02AL,(-1L),1L},{0xBCD596A8L,(-1L),0x9925C09EL},{(-9L),(-1L),(-1L)},{0x9E7BA02AL,(-1L),1L}};
        uint64_t l_1830 = 0x6F11FEC67023B9FELL;
        uint16_t l_1855 = 0xEEA0L;
        uint64_t **l_1913 = &g_1259;
        const int8_t *l_1944[1][4][3] = {{{&g_1945,(void*)0,(void*)0},{&g_1945,(void*)0,(void*)0},{&g_1945,(void*)0,(void*)0},{&g_1945,(void*)0,(void*)0}}};
        const int8_t **l_1943 = &l_1944[0][1][1];
        int32_t **l_1962 = &g_58;
        uint32_t *l_1963[7] = {&l_1759[0],&l_1759[0],&l_1759[0],&l_1759[0],&l_1759[0],&l_1759[0],&l_1759[0]};
        uint32_t l_1965 = 0xFCC27F39L;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_1759[i] = 4294967290UL;
        for (g_123 = 0; (g_123 != 4); g_123 = safe_add_func_uint32_t_u_u(g_123, 4))
        { 
            int32_t *l_1730 = &g_34;
            int32_t *l_1731[5][5][7] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}}};
            uint64_t l_1733 = 0x1C209FF4A35B20F6LL;
            int i, j, k;
            --l_1733;
            return (*g_1259);
        }
        (*g_58) = ((((safe_rshift_func_uint8_t_u_u(((l_1717 >= (safe_mul_func_uint16_t_u_u((safe_unary_minus_func_uint64_t_u((safe_sub_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(0xAFD0F333B13A3CA7LL, ((((safe_div_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s(((safe_div_func_int64_t_s_s((((+0xB8L) , (((safe_sub_func_int16_t_s_s((((*g_1567) = 65531UL) , (safe_sub_func_int32_t_s_s((p_10 |= 0xF3096470L), (((1UL | ((*g_1567) = (safe_rshift_func_int8_t_s_s(l_1732, g_983)))) , l_1758) == l_1758)))), l_1759[2])) <= l_1759[2]) | l_1717)) != l_1732), l_1759[2])) && (*g_1567)), 2)), (*g_828))) || p_10) , l_1717) != l_1732))), 65529UL)))), l_1759[2]))) < 1UL), l_1759[2])) , p_10) != l_1717) ^ (*g_986));
        for (g_1675 = 0; (g_1675 >= 50); g_1675++)
        { 
            uint32_t *l_1765 = (void*)0;
            uint32_t *l_1766 = &g_207[0][0];
            int32_t l_1771[1];
            int32_t **** const l_1776 = &g_1193;
            int64_t *l_1788 = &g_1405[4];
            uint32_t *l_1791 = (void*)0;
            uint32_t *l_1792[6] = {&l_1759[2],&l_1759[2],&l_1759[2],&l_1759[2],&l_1759[2],&l_1759[2]};
            int i;
            for (i = 0; i < 1; i++)
                l_1771[i] = 5L;
            (*g_58) |= (!(safe_sub_func_uint32_t_u_u(0x344B7D77L, ((*l_1766) = p_10))));
            (*g_986) &= ((safe_div_func_int64_t_s_s((p_10 & ((void*)0 != &l_1759[1])), p_10)) == (l_1771[0] = (++(*g_1567))));
            (*g_58) = (((((safe_mul_func_uint16_t_u_u(((((safe_mod_func_int32_t_s_s(((*g_1289) == l_1776), (((g_1779 = l_1777) != &l_1766) | (((*g_1622) = ((l_1771[0] , (safe_mul_func_int16_t_s_s((safe_add_func_int32_t_s_s(((g_1793 = ((**l_1777) |= (((!p_10) , (((((((*l_1788) = (safe_mod_func_int32_t_s_s(((l_1717 ^ l_1759[2]) <= p_10), 0x8996C075L))) , p_10) , 0xDCL) != (-1L)) , l_1789) == &l_1790)) != p_10))) & p_10), 0xD3B3CDF9L)), p_10))) & p_10)) | p_10)))) | (-1L)) < (*g_1567)) || p_10), 1L)) != (*g_1259)) <= p_10) < p_10) && 0xE42CEAF5L);
        }
        if ((~(safe_div_func_int32_t_s_s(((((*g_1622) = ((l_1717 = (((*g_1259) >= (safe_mul_func_int8_t_s_s(l_1732, ((((l_1732 || (safe_mod_func_int8_t_s_s((l_1801 &= l_1732), p_10))) ^ ((l_1802 = l_1802) != &g_906)) > 0x97529503L) != l_1804)))) | p_10)) < p_10)) != p_10) , l_1717), l_1759[1]))))
        { 
            int64_t l_1808 = (-7L);
            int16_t l_1809 = 0xC651L;
            int32_t l_1816 = 0xD97EA9A3L;
            int32_t l_1818 = 0x509F8ACAL;
            int32_t l_1820 = 0x6492C0E3L;
            int32_t l_1821 = 0x02809C63L;
            int32_t l_1822 = 4L;
            const int32_t *l_1835 = (void*)0;
            uint8_t * const l_1879 = &g_1880[0][4][0];
            uint8_t * const *l_1878 = &l_1879;
            uint8_t **l_1891[1][1][2];
            uint8_t ***l_1890 = &l_1891[0][0][1];
            uint8_t l_1893 = 0xE2L;
            uint16_t **l_1914 = &g_1567;
            uint64_t l_1921 = 0xD6CC3663177F7556LL;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_1891[i][j][k] = &g_1342;
                }
            }
            for (g_355 = 0; (g_355 <= 0); g_355 += 1)
            { 
                uint8_t l_1805 = 0x12L;
                int32_t *l_1810 = &g_67;
                int32_t *l_1811 = &g_2[0][0];
                int32_t *l_1812[1][4];
                int16_t l_1819 = (-1L);
                uint16_t l_1823 = 1UL;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 4; j++)
                        l_1812[i][j] = (void*)0;
                }
                l_1805++;
                for (g_802 = 0; (g_802 >= 0); g_802 -= 1)
                { 
                    int i, j;
                    p_10 = ((g_2[(g_802 + 1)][g_355] == 0xA1L) , g_2[(g_355 + 5)][g_802]);
                }
                if (l_1808)
                    break;
                ++l_1823;
                for (g_36 = 0; (g_36 >= 0); g_36 -= 1)
                { 
                    int64_t l_1827 = 0L;
                    int32_t l_1828 = 0L;
                    int32_t l_1829 = 0L;
                    int32_t **l_1833 = (void*)0;
                    int32_t **l_1834 = &g_58;
                    int i, j;
                    l_1830++;
                    (*l_1834) = (void*)0;
                    if (g_284)
                        goto lbl_1836;
                    if (g_2[(g_36 + 6)][g_36])
                        continue;
                    return l_1817[6][2];
                }
            }
lbl_1836:
            l_1835 = (void*)0;
            l_1835 = &p_10;
            if (((l_1813 = ((*g_907) ^= 1L)) , (p_10 <= ((safe_mod_func_int64_t_s_s((safe_sub_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(0L, 1)), ((*l_1715) != &g_1826[0]))), p_10)) <= 0xD7L))))
            { 
                int32_t *l_1846 = &l_1822;
                int32_t *l_1847 = &l_1822;
                int32_t *l_1848 = &l_1814;
                int32_t *l_1849 = &l_1818;
                int32_t *l_1850 = (void*)0;
                int32_t *l_1851 = &l_1813;
                int32_t *l_1852 = &l_1801;
                int32_t *l_1853[3];
                uint64_t l_1858 = 0x2C44242DF0E31757LL;
                uint8_t * const l_1883 = &g_1884[3][6];
                uint8_t * const *l_1882[5];
                uint64_t ****l_1909 = (void*)0;
                uint64_t ****l_1910[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1853[i] = &l_1817[0][2];
                for (i = 0; i < 5; i++)
                    l_1882[i] = &l_1883;
                for (i = 0; i < 3; i++)
                    l_1910[i] = &g_1907[2][2][0];
                --g_1843;
                ++l_1855;
                ++l_1858;
                for (l_1822 = 0; (l_1822 <= (-13)); --l_1822)
                { 
                    int64_t l_1864[7][3][1] = {{{0x403062FB716CF05DLL},{(-1L)},{0x459EE0AC933ECF7DLL}},{{0x459EE0AC933ECF7DLL},{(-1L)},{0x403062FB716CF05DLL}},{{0x403062FB716CF05DLL},{0xA56321B62F45DE43LL},{0xA56321B62F45DE43LL}},{{0x403062FB716CF05DLL},{0x459EE0AC933ECF7DLL},{0x403062FB716CF05DLL}},{{0xA56321B62F45DE43LL},{0xA56321B62F45DE43LL},{0x403062FB716CF05DLL}},{{0x459EE0AC933ECF7DLL},{0x403062FB716CF05DLL},{0xA56321B62F45DE43LL}},{{0xA56321B62F45DE43LL},{0x403062FB716CF05DLL},{0x459EE0AC933ECF7DLL}}};
                    int32_t l_1865[6][2] = {{(-1L),(-5L)},{0xD8A24DA0L,(-6L)},{(-5L),(-6L)},{0xD8A24DA0L,(-5L)},{(-1L),(-1L)},{(-1L),(-5L)}};
                    int32_t **l_1872 = &l_1853[1];
                    uint8_t ***l_1876 = &g_1341;
                    uint8_t * const *l_1877[3];
                    uint8_t * const **l_1881[7][7] = {{(void*)0,&l_1877[1],&l_1877[2],&l_1877[2],&l_1877[2],&l_1877[2],&l_1877[1]},{(void*)0,&l_1877[1],&l_1877[2],&l_1877[1],&l_1877[1],&l_1877[2],&l_1877[1]},{&l_1877[1],&l_1877[2],&l_1877[1],&l_1877[0],&l_1877[1],&l_1877[2],&l_1877[1]},{&l_1877[2],&l_1877[0],&l_1877[1],&l_1877[1],&l_1877[1],&l_1877[1],&l_1877[1]},{(void*)0,&l_1877[1],(void*)0,&l_1877[2],&l_1877[1],(void*)0,(void*)0},{&l_1877[2],&l_1877[2],(void*)0,&l_1877[1],&l_1877[1],&l_1877[1],&l_1877[0]},{&l_1877[1],(void*)0,&l_1877[2],&l_1877[2],&l_1877[1],(void*)0,(void*)0}};
                    int16_t *l_1889 = &l_1809;
                    int64_t *l_1892 = &g_802;
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_1877[i] = &g_1342;
                    l_1866[2][4]++;
                    (*g_1870) = &p_10;
                    (*g_1871) = &p_10;
                    (*l_1872) = (void*)0;
                    (*g_58) = (safe_lshift_func_uint16_t_u_u(((*g_1567) = ((+((((*l_1876) = &g_1342) != (l_1882[3] = (l_1878 = l_1877[1]))) ^ (((((0x1DD2371256E9FECELL >= (safe_sub_func_int64_t_s_s(((*l_1892) = (safe_div_func_int16_t_s_s(((*l_1889) &= (*g_828)), ((((void*)0 != l_1890) & 65535UL) ^ (*g_1622))))), l_1717))) , 0xA74C72A07476F054LL) == 0x66C3780FED122E7BLL) < 1L) != 0x6EE00E2CC3227303LL))) , 1UL)), l_1893));
                }
                if (((*l_1852) = (safe_sub_func_uint8_t_u_u((((safe_lshift_func_uint16_t_u_u((*g_1567), (safe_rshift_func_int16_t_s_s((safe_sub_func_int16_t_s_s((((l_1855 >= ((safe_lshift_func_int16_t_s_u(p_10, (*g_1567))) <= (safe_unary_minus_func_int64_t_s((safe_mul_func_uint8_t_u_u(((((**l_1777) = ((g_1907[1][2][2] = g_1907[2][2][0]) != (((safe_sub_func_uint64_t_u_u((((((((0xE7L == ((**g_784) && g_462)) || (-1L)) | l_1863) | 0x9EL) , &g_1259) == l_1913) > p_10), (-2L))) && 248UL) , &g_1908[2][2][4]))) , 246UL) && p_10), p_10)))))) == p_10) & (*l_1847)), 0x206CL)), 10)))) || 0xC1L) > p_10), 0x4EL))))
                { 
                    p_10 ^= ((void*)0 == l_1914);
lbl_1935:
                    (*g_186) = (0x37L || (safe_lshift_func_uint8_t_u_s(((*l_1835) >= ((safe_add_func_int64_t_s_s(l_1921, (safe_div_func_uint8_t_u_u(l_1817[6][0], (((safe_mod_func_int64_t_s_s((safe_mul_func_int16_t_s_s((((safe_sub_func_uint16_t_u_u((p_10 <= (safe_mul_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u(((((l_1847 == l_1850) , (*l_1851)) ^ p_10) ^ (*g_1567)), l_1815[1][2][0])), g_672))), (*g_1567))) && l_1759[1]) , (*g_828)), p_10)), (*l_1835))) , (*g_387)) & 18446744073709551607UL))))) == p_10)), g_1934[3][0])));
                }
                else
                { 
                    if (g_802)
                        goto lbl_1935;
                    (*l_1852) ^= (safe_rshift_func_uint16_t_u_s(((*g_1567) &= (p_10 && 0x30CC07D4L)), (((*g_785) | (((void*)0 == l_1938) & p_10)) , (*l_1847))));
                    (*l_1849) |= ((*l_1847) = p_10);
                    (*g_986) ^= ((p_10 <= 0x2C206196L) > (*l_1849));
                }
            }
            else
            { 
                return p_10;
            }
        }
        else
        { 
            uint64_t l_1939 = 0x31EFCE1C77B8FE33LL;
            const int8_t *l_1942 = &g_103;
            const int8_t **l_1941 = &l_1942;
            (*g_186) = ((l_1939 , (g_1940 == (l_1943 = l_1941))) > (**g_827));
            return l_1939;
        }
        (*g_186) = (safe_sub_func_uint64_t_u_u((5L ^ l_1815[0][2][0]), ((safe_mod_func_uint64_t_u_u(((g_1964[1] |= (p_10 , ((safe_rshift_func_uint8_t_u_s((((*l_1714) = ((l_1952 >= (*g_1567)) >= l_1814)) <= (safe_mul_func_int8_t_s_s((((**l_1913) = (((safe_sub_func_uint32_t_u_u((safe_div_func_int32_t_s_s((safe_unary_minus_func_int8_t_s((safe_sub_func_uint32_t_u_u((((((*g_1342) = (0xBDL > (*g_785))) , (*g_1622)) , l_1962) == l_1962), p_10)))), p_10)), (*g_1780))) <= 1UL) ^ p_10)) != 1UL), p_10))), 4)) , p_10))) , 0x79D7AE34A8CD27F2LL), p_10)) != l_1965)));
    }
    else
    { 
        int32_t l_2005 = 0L;
        int32_t l_2014 = (-9L);
        uint32_t l_2017 = 0x29F46398L;
        uint16_t l_2039 = 0x0BFBL;
        for (p_10 = 0; (p_10 >= 0); p_10 -= 1)
        { 
            uint32_t l_1970 = 0UL;
            int32_t ***l_1979 = &g_906;
            int32_t l_2023 = 0x52A8C58EL;
            int32_t l_2044 = 0xA6AB34A7L;
            uint16_t l_2053 = 65533UL;
            (*g_186) = ((((safe_rshift_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_s((0x74L && g_207[2][0]), ((void*)0 == &l_1790))) < (l_1970 > (safe_div_func_int32_t_s_s((safe_div_func_uint64_t_u_u((((safe_lshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(0x74L, ((1UL >= 1UL) > 0x899FL))), p_10)) > 0UL) , p_10), (-7L))), l_1970)))), p_10)) != (*g_785)) , l_1979) != (void*)0);
        }
    }
    --l_2070;
    (*l_2068) = (safe_rshift_func_uint8_t_u_s(((*g_1567) ^ ((safe_div_func_uint8_t_u_u((~(l_2078 , (p_10 <= (1L & ((l_2079 = (void*)0) == (void*)0))))), ((*l_2068) ^ p_10))) , (*g_1567))), 2));
    for (g_355 = 13; (g_355 < 48); g_355 = safe_add_func_uint8_t_u_u(g_355, 1))
    { 
        return p_10;
    }
    return p_10;
}



static uint16_t  func_11(int32_t * p_12, uint16_t  p_13, const int16_t  p_14, int32_t * const  p_15, uint8_t  p_16)
{ 
    uint64_t l_1495 = 0x5276383EFD7EEE8BLL;
    int32_t l_1498 = 9L;
    int64_t *l_1499 = &g_802;
    int32_t l_1509[5][3] = {{1L,0L,0L},{0L,1L,1L},{1L,0L,0L},{0L,1L,1L},{1L,0L,0L}};
    int32_t l_1516 = 0x6B3E9585L;
    int32_t *****l_1522 = &g_1290;
    int32_t l_1527 = 8L;
    uint16_t *l_1566 = &g_985;
    int32_t l_1570 = (-1L);
    int32_t l_1602 = 0L;
    uint32_t l_1679 = 18446744073709551615UL;
    int64_t l_1697 = 1L;
    int32_t *l_1698 = &g_67;
    int32_t *l_1699 = &g_67;
    int32_t *l_1700 = (void*)0;
    int32_t *l_1701[3];
    int16_t l_1702[1];
    uint32_t l_1703[5] = {0xF83F72C2L,0xF83F72C2L,0xF83F72C2L,0xF83F72C2L,0xF83F72C2L};
    int i, j;
    for (i = 0; i < 3; i++)
        l_1701[i] = &g_67;
    for (i = 0; i < 1; i++)
        l_1702[i] = 0x6A2CL;
    for (g_95 = 0; (g_95 <= 0); g_95 += 1)
    { 
        int64_t *l_1494[5] = {&g_1405[1],&g_1405[1],&g_1405[1],&g_1405[1],&g_1405[1]};
        int8_t l_1496 = (-8L);
        uint64_t *l_1497[1][2][4];
        int64_t **l_1500 = &l_1494[3];
        int32_t l_1510 = 0x098A62B7L;
        int32_t *****l_1521 = &g_1290;
        uint16_t *l_1523[5] = {&g_985,&g_985,&g_985,&g_985,&g_985};
        int32_t **l_1524[1][6] = {{&g_58,&g_58,&g_58,&g_58,&g_58,&g_58}};
        int16_t l_1526 = 0x2D63L;
        int64_t l_1529 = 0xBBB7CF4CAFE036A8LL;
        int32_t l_1535[7] = {0x1584C1D8L,0x1584C1D8L,0x1584C1D8L,0x1584C1D8L,0x1584C1D8L,0x1584C1D8L,0x1584C1D8L};
        uint32_t *l_1539 = &g_207[0][0];
        int32_t *l_1585 = &l_1535[0];
        uint32_t l_1592 = 18446744073709551609UL;
        int16_t l_1594 = 0x4060L;
        uint64_t l_1612[1];
        const uint8_t **l_1645[4] = {&g_785,&g_785,&g_785,&g_785};
        uint32_t l_1659 = 0x395E28C8L;
        uint8_t l_1662 = 0x54L;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 4; k++)
                    l_1497[i][j][k] = &l_1495;
            }
        }
        for (i = 0; i < 1; i++)
            l_1612[i] = 0xA3BD49F6C60BFD72LL;
    }
    --l_1703[2];
    return p_13;
}



static int16_t  func_27(int32_t * p_28)
{ 
    int8_t l_29[6] = {1L,1L,8L,1L,1L,8L};
    int32_t l_920[2];
    uint32_t l_968 = 4294967295UL;
    int32_t l_992 = (-8L);
    int32_t **l_1052 = &g_907;
    uint64_t l_1064 = 0x4158E81EF0E453F1LL;
    const uint32_t *l_1115 = &g_207[0][0];
    const uint32_t **l_1114 = &l_1115;
    int16_t *l_1125 = &g_100[0][1][1];
    uint8_t *l_1175 = &g_518;
    int32_t **l_1205 = &g_58;
    int32_t l_1210[1][1];
    uint16_t *l_1226 = &g_983;
    uint8_t l_1406 = 251UL;
    int64_t l_1444 = 1L;
    uint32_t l_1451 = 4UL;
    uint64_t l_1484 = 1UL;
    int i, j;
    for (i = 0; i < 2; i++)
        l_920[i] = 0x5CBD3D4DL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_1210[i][j] = 1L;
    }
    for (g_32[1] = 0; (g_32[1] <= 5); g_32[1] += 1)
    { 
        int32_t *l_46 = &g_36;
        uint64_t * const l_937[2][3][4] = {{{&g_355,&g_355,&g_355,&g_355},{&g_355,&g_95,&g_355,(void*)0},{&g_95,&g_355,&g_95,&g_95}},{{&g_355,(void*)0,&g_355,&g_95},{&g_95,&g_355,&g_95,(void*)0},{&g_355,&g_95,&g_355,&g_355}}};
        int32_t l_956 = 0xA5BBEA5FL;
        int32_t l_957[1][7];
        int64_t l_964 = 9L;
        uint32_t l_965 = 4294967295UL;
        int64_t l_996 = 0x867AA0F6C6E6A619LL;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 7; j++)
                l_957[i][j] = 0xAB04C5C1L;
        }
        for (g_34 = 5; (g_34 >= 0); g_34 -= 1)
        { 
            uint64_t l_56 = 0x8E213633E7A32987LL;
            int32_t l_939 = 4L;
            int8_t l_952 = 0xE7L;
            int32_t l_958 = 0xD371CEFEL;
            int32_t l_959 = (-10L);
            int16_t l_960 = 0xA3A7L;
            int32_t l_961 = (-6L);
            int32_t l_962 = 0xCA5F318EL;
            int32_t l_963[5];
            int8_t *l_1055 = (void*)0;
            int64_t *l_1060 = &g_802;
            int8_t *l_1061[7][4] = {{(void*)0,(void*)0,&l_29[4],(void*)0},{(void*)0,&l_952,&l_952,(void*)0},{&l_952,(void*)0,&l_952,&l_952},{(void*)0,(void*)0,&l_29[4],(void*)0},{(void*)0,&l_952,&l_952,(void*)0},{&l_952,(void*)0,&l_952,&l_952},{(void*)0,(void*)0,&l_29[4],(void*)0}};
            int64_t *l_1062 = &l_964;
            uint8_t *l_1063 = &g_518;
            int16_t *l_1065 = &g_672;
            int i, j;
            for (i = 0; i < 5; i++)
                l_963[i] = 0x1C8BC235L;
            for (g_36 = 0; (g_36 <= 5); g_36 += 1)
            { 
                uint16_t *l_459 = (void*)0;
                uint16_t *l_460 = &g_284;
                int32_t *l_461 = &g_462;
                int32_t *l_463 = &g_464;
                int i;
                l_920[0] &= (func_37(p_28, l_29[g_36], l_29[g_36], func_43(l_46, ((*l_463) = ((*l_461) ^= (((*l_460) = func_47(func_51(&g_36, g_36, l_46, l_56), l_29[3], l_46)) && 0xADC2L)))), g_93[0][1][0]) >= (*l_46));
            }
            for (g_81 = 1; (g_81 <= 5); g_81 += 1)
            { 
                uint8_t *l_923 = &g_123;
                uint8_t **l_924 = &l_923;
                uint8_t *l_925 = &g_518;
                uint8_t **l_926 = &l_925;
                uint32_t *l_930 = &g_207[0][0];
                uint32_t **l_929 = &l_930;
                uint32_t ***l_931 = &l_929;
                int32_t l_938 = 0L;
                int32_t *l_940 = &g_69;
                int32_t *l_953 = &g_69;
                int32_t *l_954 = &l_920[1];
                int32_t *l_955[3][3][5] = {{{&g_2[0][0],&l_920[0],&l_920[0],&g_2[0][0],&l_920[0]},{&g_2[0][0],&g_2[0][0],&l_920[0],&g_2[0][0],&g_2[0][0]},{&l_920[0],&l_920[0],&l_920[0],&l_920[0],&l_920[0]}},{{&l_920[0],&l_920[0],&l_920[0],&l_920[0],&l_920[0]},{&l_920[0],&l_920[0],&g_2[0][0],&l_920[0],&l_920[0]},{&l_920[0],&l_920[0],&l_920[0],&l_920[0],&l_920[0]}},{{&l_920[0],&l_920[0],&l_920[0],&l_920[0],&l_920[0]},{&l_920[0],&l_920[0],&g_2[0][0],&l_920[0],&l_920[0]},{&l_920[0],&l_920[0],&l_920[0],&l_920[0],&l_920[0]}}};
                int i, j, k;
                (*l_940) &= (safe_rshift_func_uint16_t_u_s((((*l_924) = l_923) == ((*l_926) = l_925)), ((safe_div_func_uint16_t_u_u((g_790 | (((*l_931) = l_929) == (void*)0)), ((((!(safe_sub_func_uint64_t_u_u((safe_mod_func_int32_t_s_s((l_939 = (((((((void*)0 != l_937[1][1][0]) & l_938) != (*l_46)) & l_29[4]) ^ l_938) ^ 1L)), (*l_46))), (-1L)))) | l_938) > l_938) , g_619))) == g_802)));
                for (g_284 = 1; (g_284 <= 5); g_284 += 1)
                { 
                    const uint16_t l_943 = 0x30E3L;
                    l_920[0] = (((safe_rshift_func_uint8_t_u_u((((l_943 , (safe_div_func_uint32_t_u_u((safe_div_func_int8_t_s_s(g_31, g_802)), (*g_58)))) & (&g_186 != (void*)0)) , (((safe_div_func_uint32_t_u_u((((((safe_mod_func_int64_t_s_s(l_939, l_939)) && l_943) ^ 0x5338L) == g_123) ^ 8L), (**g_498))) , l_56) | (**g_784))), l_952)) <= 0UL) , (*p_28));
                    return (*l_940);
                }
                ++l_965;
                l_968++;
            }
        }
    }
    return (**g_827);
}



static uint16_t  func_37(int32_t * p_38, int16_t  p_39, uint8_t  p_40, uint32_t  p_41, uint64_t  p_42)
{ 
    (*g_186) = (-1L);
    return g_35[2][2];
}



static uint32_t  func_43(int32_t * p_44, const int32_t  p_45)
{ 
    int32_t l_465 = 0x6DC95982L;
    uint8_t *l_472 = &g_123;
    int8_t *l_475 = (void*)0;
    int8_t *l_476 = (void*)0;
    int32_t l_477 = 0L;
    uint8_t l_482 = 0UL;
    int32_t *l_483 = &g_67;
    uint32_t l_552[5][4] = {{18446744073709551609UL,0x7993B2F1L,8UL,18446744073709551609UL},{0xBE72DEEFL,18446744073709551614UL,0xBE72DEEFL,8UL},{0x719BE68DL,18446744073709551614UL,0x42F16BC5L,18446744073709551609UL},{18446744073709551614UL,0x7993B2F1L,0x7993B2F1L,18446744073709551614UL},{0xBE72DEEFL,18446744073709551609UL,0x7993B2F1L,8UL}};
    int32_t l_581 = (-1L);
    int32_t l_585 = 0xF4850D26L;
    int32_t l_588 = 1L;
    int32_t l_589 = 0x82A96A24L;
    int32_t l_592 = 0x75F2979FL;
    int32_t l_593 = 0xF9CCC335L;
    int32_t l_595 = 0L;
    const int64_t *l_734 = (void*)0;
    const int64_t **l_733[6];
    const uint8_t **l_786 = &g_785;
    uint16_t l_807 = 1UL;
    int16_t **l_829 = (void*)0;
    int32_t **l_918[1];
    uint32_t l_919 = 18446744073709551615UL;
    int i, j;
    for (i = 0; i < 6; i++)
        l_733[i] = &l_734;
    for (i = 0; i < 1; i++)
        l_918[i] = &g_58;
    (*l_483) &= ((g_284 = l_465) , (safe_add_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(((safe_lshift_func_int16_t_s_u(g_30, 5)) <= p_45), ((*l_472) = ((void*)0 == &p_45)))), (safe_mod_func_int64_t_s_s((((l_477 &= g_2[5][0]) < (safe_mod_func_int64_t_s_s(((l_482 , g_462) | 0L), 0xC71C825A1A2D1802LL))) ^ g_207[0][0]), g_464)))));
    for (g_67 = 27; (g_67 < (-9)); g_67 = safe_sub_func_uint8_t_u_u(g_67, 5))
    { 
        uint64_t *l_492 = &g_95;
        int16_t *l_493 = &g_100[2][0][0];
        int16_t **l_494 = &l_493;
        int32_t *l_515 = &l_465;
        int8_t *l_516 = (void*)0;
        int32_t l_519 = 0L;
        int8_t l_520 = (-1L);
        int32_t l_521 = (-9L);
        int32_t l_577 = (-2L);
        int32_t l_579 = (-2L);
        int32_t l_580 = 1L;
        int32_t l_582 = 0xD85D09A7L;
        int32_t l_583 = 0x3B296B5BL;
        int32_t l_584[2];
        int32_t ***l_640 = &g_608[3][2];
        int32_t l_727 = 0L;
        int8_t *l_773 = &g_232[1];
        int8_t *l_774 = &g_93[0][1][0];
        uint16_t *l_775 = &g_284;
        int64_t *l_778[7] = {&g_209,&g_209,&g_209,&g_209,&g_209,&g_209,&g_209};
        int32_t l_794 = 0xA6EB9ABEL;
        const uint8_t l_916 = 1UL;
        int i;
        for (i = 0; i < 2; i++)
            l_584[i] = (-3L);
    }
    p_44 = p_44;
    return l_919;
}



static uint16_t  func_47(uint32_t  p_48, const uint8_t  p_49, int32_t * p_50)
{ 
    int32_t **l_458 = &g_58;
    (*l_458) = (*g_57);
    return (**l_458);
}



static uint32_t  func_51(int32_t * p_52, int32_t  p_53, int32_t * p_54, uint16_t  p_55)
{ 
    int8_t * const l_97 = &g_93[0][0][0];
    int32_t l_101 = 6L;
    int64_t *l_208 = &g_209;
    int32_t l_220 = 0x02D848D3L;
    int32_t l_221 = 0x111B8B91L;
    int32_t l_222 = 0xA4619C91L;
    int32_t l_223 = 0x11651A26L;
    int32_t l_224[3][5] = {{0x84F3E036L,0x84F3E036L,0x84F3E036L,0x84F3E036L,0x84F3E036L},{9L,0x38B63535L,9L,0x38B63535L,9L},{0x84F3E036L,0x84F3E036L,0x84F3E036L,0x84F3E036L,0x84F3E036L}};
    int32_t l_226[3][5] = {{0x50B9E8D0L,0x50B9E8D0L,0x50B9E8D0L,0x50B9E8D0L,0x50B9E8D0L},{0xBF9F1FBDL,0xBF9F1FBDL,0xBF9F1FBDL,0xBF9F1FBDL,0xBF9F1FBDL},{0x50B9E8D0L,0x50B9E8D0L,0x50B9E8D0L,0x50B9E8D0L,0x50B9E8D0L}};
    int16_t l_227 = 0x2D65L;
    int16_t l_233 = 0x0578L;
    int8_t l_234 = 0xC5L;
    int16_t l_235 = 0x62EAL;
    int32_t **l_266 = &g_58;
    uint32_t l_328 = 4294967291UL;
    int32_t l_441 = 0x5B9F96BEL;
    int16_t l_453 = (-1L);
    int i, j;
    (*g_57) = p_54;
    for (p_53 = 4; (p_53 == 24); ++p_53)
    { 
        int32_t l_61 = 0L;
        int32_t l_98 = 0x71A050D6L;
        int8_t * const l_134 = &g_93[0][0][0];
        uint8_t *l_216 = (void*)0;
        uint8_t **l_215 = &l_216;
        int32_t *l_219[1][5] = {{&l_98,&l_98,&l_98,&l_98,&l_98}};
        int64_t l_225 = 0L;
        int64_t l_228 = 3L;
        int32_t l_229 = (-3L);
        int16_t l_230 = 9L;
        int64_t l_231 = 0xDABB3DD9F28A0E0DLL;
        uint32_t l_236 = 18446744073709551615UL;
        int32_t l_265 = 0x9915C5F0L;
        int32_t l_279 = (-6L);
        int32_t l_356 = 0L;
        int64_t l_414 = 0xBF69F560C18B8C5DLL;
        int32_t l_449 = (-1L);
        uint16_t l_454 = 1UL;
        int i, j;
        if (l_61)
            break;
    }
    (*l_266) = p_54;
    for (g_284 = 0; (g_284 <= 2); g_284 += 1)
    { 
        uint64_t l_457 = 0x52765D856576C43DLL;
        (*g_186) &= 0xA7A9E23AL;
        if (l_457)
            continue;
    }
    return p_53;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_2[i][j], "g_2[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_32[i], "g_32[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_33[i][j], "g_33[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_34, "g_34", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_35[i][j], "g_35[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_93[i][j][k], "g_93[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_95, "g_95", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_100[i][j][k], "g_100[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_207[i][j], "g_207[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_209, "g_209", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_232[i], "g_232[i]", print_hash_value);

    }
    transparent_crc(g_284, "g_284", print_hash_value);
    transparent_crc(g_325, "g_325", print_hash_value);
    transparent_crc(g_355, "g_355", print_hash_value);
    transparent_crc(g_388, "g_388", print_hash_value);
    transparent_crc(g_462, "g_462", print_hash_value);
    transparent_crc(g_464, "g_464", print_hash_value);
    transparent_crc(g_512, "g_512", print_hash_value);
    transparent_crc(g_518, "g_518", print_hash_value);
    transparent_crc(g_539, "g_539", print_hash_value);
    transparent_crc(g_619, "g_619", print_hash_value);
    transparent_crc(g_672, "g_672", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_745[i], "g_745[i]", print_hash_value);

    }
    transparent_crc(g_790, "g_790", print_hash_value);
    transparent_crc(g_802, "g_802", print_hash_value);
    transparent_crc(g_983, "g_983", print_hash_value);
    transparent_crc(g_985, "g_985", print_hash_value);
    transparent_crc(g_1158, "g_1158", print_hash_value);
    transparent_crc(g_1364, "g_1364", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1405[i], "g_1405[i]", print_hash_value);

    }
    transparent_crc(g_1528, "g_1528", print_hash_value);
    transparent_crc(g_1530, "g_1530", print_hash_value);
    transparent_crc(g_1675, "g_1675", print_hash_value);
    transparent_crc(g_1696, "g_1696", print_hash_value);
    transparent_crc(g_1793, "g_1793", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1826[i], "g_1826[i]", print_hash_value);

    }
    transparent_crc(g_1843, "g_1843", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_1880[i][j][k], "g_1880[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_1884[i][j], "g_1884[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_1934[i][j], "g_1934[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1945, "g_1945", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1964[i], "g_1964[i]", print_hash_value);

    }
    transparent_crc(g_2041, "g_2041", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_2084[i], "g_2084[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
