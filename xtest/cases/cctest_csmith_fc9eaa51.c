// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_fc9eaa51.c --- cctest case csmith_fc9eaa51 (csmith seed 4238256721)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xdaf7a4ae */
/* @exp_ticks 0x18a6 */
/* @sim_err 7.77 */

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

// Options:   -s 4238256721 -o /tmp/csmith_gen__rpcar2w/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static uint16_t g_9[3] = {0UL,0UL,0UL};
static const int32_t g_19 = (-1L);
static const int32_t * volatile g_18 = &g_19;
static uint64_t g_39 = 18446744073709551611UL;
static int32_t *g_47 = (void*)0;
static int16_t g_48 = (-10L);
static int32_t g_60 = 0x930E88FEL;
static int32_t *g_59 = &g_60;
static int8_t g_61 = 0x8DL;
static uint16_t g_66 = 6UL;
static int64_t g_81 = 4L;
static int32_t g_83[6][2][3] = {{{0L,3L,0L},{0xF70C77B7L,(-1L),0x92E769E8L}},{{0xF70C77B7L,0xF70C77B7L,(-1L)},{0L,(-1L),(-1L)}},{{(-1L),3L,0x92E769E8L},{0L,3L,0L}},{{0xF70C77B7L,(-1L),0x92E769E8L},{0xF70C77B7L,0xF70C77B7L,(-1L)}},{{0L,(-1L),(-1L)},{(-1L),3L,0x92E769E8L}},{{0L,3L,0L},{0xF70C77B7L,(-1L),0x92E769E8L}}};
static int32_t *g_84[2][4][6] = {{{&g_60,&g_60,&g_60,&g_60,&g_60,&g_60},{&g_60,&g_60,&g_60,&g_60,&g_60,&g_60},{&g_60,&g_60,&g_60,&g_60,&g_60,&g_60},{&g_60,&g_60,&g_60,&g_60,&g_60,&g_60}},{{&g_60,&g_60,&g_60,&g_60,&g_60,&g_60},{&g_60,&g_60,&g_60,&g_60,&g_60,&g_60},{&g_60,&g_60,&g_60,&g_60,&g_60,&g_60},{&g_60,&g_60,&g_60,&g_60,&g_60,&g_60}}};
static int32_t g_110 = 0xDE39F743L;
static volatile int8_t g_120 = 0L;
static volatile int8_t *g_119 = &g_120;
static volatile int8_t ** const g_118 = &g_119;
static uint8_t g_151 = 0x4BL;
static int32_t g_152 = 1L;
static uint16_t *g_156 = &g_9[2];
static uint16_t **g_155 = &g_156;
static int8_t **g_220 = (void*)0;
static int8_t ***g_219 = &g_220;
static volatile int64_t g_231 = 0x3C2BB4E889311055LL;
static volatile int64_t *g_230 = &g_231;
static volatile int64_t **g_229[4] = {&g_230,&g_230,&g_230,&g_230};
static int64_t *g_235 = &g_81;
static const int32_t *g_323 = &g_110;
static int64_t g_406 = (-1L);
static const int16_t g_422 = 0L;
static const int16_t g_424 = 0L;
static const int16_t *g_423 = &g_424;
static uint16_t g_432 = 65535UL;
static int16_t g_527[7] = {0L,0L,0L,0L,0L,0L,0L};
static int16_t g_528 = 0x71C3L;
static uint32_t g_562 = 0xE28AAB49L;
static int64_t **g_587 = &g_235;
static int8_t * const **g_599 = (void*)0;
static uint8_t g_626 = 0UL;
static uint16_t g_657 = 65535UL;
static uint32_t * volatile * const g_702 = (void*)0;
static uint16_t **g_742[1][6] = {{&g_156,&g_156,&g_156,&g_156,&g_156,&g_156}};
static uint64_t g_761[3] = {0UL,0UL,0UL};
static uint32_t **g_814 = (void*)0;
static int8_t g_820 = 0xE5L;
static volatile uint8_t g_858[3][4] = {{253UL,0x69L,253UL,0x69L},{253UL,0x69L,253UL,0x69L},{253UL,0x69L,253UL,0x69L}};
static volatile uint8_t * volatile g_857 = &g_858[1][3];
static volatile uint8_t * volatile *g_856 = &g_857;
static uint8_t g_914 = 0xC4L;
static const int8_t *g_980 = (void*)0;
static const int8_t **g_979[4][4] = {{&g_980,&g_980,&g_980,(void*)0},{&g_980,&g_980,&g_980,&g_980},{&g_980,&g_980,&g_980,&g_980},{&g_980,&g_980,(void*)0,&g_980}};
static const int8_t ***g_978 = &g_979[3][3];
static uint32_t g_992 = 0x0F3DE459L;
static const int32_t *g_1006 = (void*)0;
static const int32_t **g_1005 = &g_1006;
static const int32_t ***g_1004[7][6][3] = {{{(void*)0,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005},{(void*)0,&g_1005,&g_1005},{&g_1005,(void*)0,&g_1005},{&g_1005,&g_1005,(void*)0},{&g_1005,&g_1005,&g_1005}},{{&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005},{(void*)0,&g_1005,(void*)0},{&g_1005,&g_1005,&g_1005},{(void*)0,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005}},{{(void*)0,&g_1005,&g_1005},{&g_1005,(void*)0,&g_1005},{&g_1005,&g_1005,(void*)0},{&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005}},{{(void*)0,&g_1005,(void*)0},{&g_1005,&g_1005,&g_1005},{(void*)0,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005},{(void*)0,&g_1005,&g_1005},{&g_1005,(void*)0,&g_1005}},{{&g_1005,&g_1005,(void*)0},{&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005},{(void*)0,&g_1005,(void*)0},{&g_1005,&g_1005,&g_1005}},{{(void*)0,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005},{(void*)0,&g_1005,&g_1005},{&g_1005,(void*)0,&g_1005},{&g_1005,&g_1005,&g_1005},{&g_1005,&g_1005,&g_1005}},{{&g_1005,(void*)0,&g_1005},{&g_1005,&g_1005,&g_1005},{&g_1005,(void*)0,&g_1005},{(void*)0,&g_1005,&g_1005},{&g_1005,(void*)0,(void*)0},{(void*)0,&g_1005,(void*)0}}};
static uint32_t * volatile ** volatile *g_1210 = (void*)0;
static uint32_t g_1211[2] = {1UL,1UL};
static int16_t * const g_1215 = &g_528;
static uint64_t * volatile g_1227 = &g_761[2];
static uint64_t * volatile *g_1226 = &g_1227;
static volatile uint16_t ** volatile * volatile g_1274 = (void*)0;
static volatile uint16_t ** volatile * volatile *g_1273 = &g_1274;
static int32_t *g_1279 = &g_83[2][1][0];
static uint32_t g_1453 = 0xD90042C1L;
static uint8_t ***g_1479 = (void*)0;
static int32_t g_1506 = 0x7E026732L;
static uint8_t g_1525 = 8UL;
static uint8_t *g_1534 = &g_626;
static uint8_t **g_1533 = &g_1534;
static int32_t g_1590 = (-10L);
static int8_t g_1713 = 0x3BL;
static int8_t * const ***g_1736 = (void*)0;
static uint32_t *g_1869 = &g_992;
static uint32_t **g_1868 = &g_1869;
static volatile int32_t g_2013 = (-6L);
static volatile int32_t *g_2012 = &g_2013;
static volatile int32_t * volatile * volatile g_2011[4] = {&g_2012,&g_2012,&g_2012,&g_2012};
static volatile int32_t * volatile * volatile *g_2010 = &g_2011[1];
static int64_t g_2055 = 0x928314D5F512AC83LL;
static int16_t *g_2066 = &g_528;
static int16_t **g_2065 = &g_2066;
static int16_t ***g_2064 = &g_2065;
static uint8_t ***g_2144 = &g_1533;
static uint64_t g_2211 = 9UL;
static uint32_t *g_2238 = &g_1211[0];
static uint32_t ** volatile g_2237[2] = {&g_2238,&g_2238};
static uint32_t ** volatile *g_2236 = &g_2237[1];
static uint32_t ** volatile ** volatile g_2239 = (void*)0;
static uint32_t ****g_2301 = (void*)0;
static int64_t *g_2332 = &g_2055;
static uint32_t g_2371 = 0UL;
static volatile int16_t g_2381 = 0x8905L;
static int32_t ** volatile g_2465 = &g_59;
static int32_t ** volatile g_2494 = &g_59;
static int32_t g_2497 = (-10L);
static uint8_t * const *g_2595 = (void*)0;
static int32_t ** const  volatile g_2668 = &g_84[0][1][5];
static uint32_t **g_2733 = &g_2238;
static uint32_t ***g_2732 = &g_2733;
static uint16_t ***g_2746 = &g_742[0][4];
static uint16_t ****g_2745 = &g_2746;
static uint8_t ****g_2765 = (void*)0;
static uint8_t *****g_2764 = &g_2765;
static volatile uint64_t g_2794[1] = {18446744073709551611UL};



static int32_t  func_1(void);
static int32_t * func_12(int32_t * p_13);
static int32_t * func_14(const int8_t  p_15, int16_t  p_16, uint8_t  p_17);
static uint8_t  func_20(int16_t  p_21);
static uint64_t  func_23(int32_t * p_24);
static int32_t * func_25(uint32_t  p_26, int64_t  p_27, int16_t  p_28, uint32_t  p_29, int32_t * p_30);
static int32_t * func_32(uint8_t  p_33, int32_t * p_34);
static int64_t  func_42(int64_t  p_43, int64_t  p_44, int32_t * p_45);




static int32_t  func_1(void)
{ 
    int32_t l_2 = 0L;
    int32_t *l_3 = (void*)0;
    int32_t *l_4 = (void*)0;
    int32_t *l_5 = &l_2;
    int32_t l_6 = 0L;
    int32_t *l_7 = &l_6;
    int32_t *l_8 = &l_6;
    uint16_t l_31[5];
    uint64_t *l_38 = &g_39;
    int64_t l_46 = 0x59653E3F36A5B5CFLL;
    int32_t **l_57 = (void*)0;
    int32_t **l_58[1][7][3];
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_31[i] = 1UL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 3; k++)
                l_58[i][j][k] = &l_8;
        }
    }
    g_9[2]--;
    (*g_2668) = func_12(func_14((g_18 != &g_19), g_9[1], func_20((~(func_23((g_84[0][1][5] = func_25((g_61 = ((g_59 = (l_31[3] , func_32((g_9[2] == g_19), ((~(safe_div_func_int8_t_s_s((((++(*l_38)) , func_42((*l_8), l_46, g_47)) && (*l_7)), g_9[2]))) , g_47)))) != &g_60)), g_9[0], g_9[2], (*l_8), &g_60))) , g_406)))));
    return (*g_2012);
}



static int32_t * func_12(int32_t * p_13)
{ 
    uint16_t l_2376[5] = {0UL,0UL,0UL,0UL,0UL};
    int32_t l_2394[5];
    uint64_t l_2401 = 0UL;
    uint16_t l_2402[1][1];
    int8_t *l_2403 = &g_61;
    uint8_t *l_2470 = (void*)0;
    uint16_t l_2489 = 0xF1DAL;
    uint16_t l_2492 = 9UL;
    int64_t l_2522 = 0xEEB393109E43A77BLL;
    int32_t l_2559 = 0xAE699311L;
    const int64_t *l_2598 = &g_81;
    const int64_t **l_2597[5] = {&l_2598,&l_2598,&l_2598,&l_2598,&l_2598};
    const int64_t ***l_2596[1][5];
    uint32_t **l_2607 = (void*)0;
    uint32_t ***l_2606 = &l_2607;
    uint32_t ***l_2609 = (void*)0;
    int16_t l_2615[2];
    uint64_t l_2725 = 0x23E0B622A9DDD121LL;
    uint32_t l_2729 = 2UL;
    int32_t **l_2749 = &g_59;
    int32_t ***l_2748[4][1][1] = {{{&l_2749}},{{&l_2749}},{{&l_2749}},{{&l_2749}}};
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_2394[i] = 0x3D21462CL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_2402[i][j] = 1UL;
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
            l_2596[i][j] = &l_2597[1];
    }
    for (i = 0; i < 2; i++)
        l_2615[i] = 0L;
lbl_2426:
    (*g_2012) = (safe_sub_func_uint16_t_u_u((*g_156), ((***g_2144) && (0xFAFD11D962EE6D05LL != (*g_1227)))));
    if ((safe_rshift_func_uint8_t_u_s(((((*l_2403) ^= (l_2376[2] ^ ((safe_div_func_uint16_t_u_u(l_2376[4], (safe_mul_func_int16_t_s_s(g_2381, ((safe_mod_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((safe_mod_func_int8_t_s_s((2UL < ((safe_rshift_func_int8_t_s_u((safe_add_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(((((l_2394[3] = (*g_156)) && (((safe_rshift_func_int16_t_s_s(0x14CCL, (safe_lshift_func_int16_t_s_u((safe_add_func_int8_t_s_s(((((**g_587) = l_2376[1]) >= 18446744073709551615UL) != g_2211), (***g_2144))), l_2401)))) > l_2394[4]) >= l_2376[2])) != (***g_2144)) ^ l_2376[1]), l_2401)), l_2376[1])), l_2401)) | 0x48L)), (-1L))), 5)), l_2402[0][0])) , l_2402[0][0]))))) != 0xC49AL))) , l_2394[3]) & 18446744073709551610UL), l_2402[0][0])))
    { 
        int8_t l_2411 = 0x3BL;
        int32_t **l_2425[3][6] = {{&g_1279,&g_1279,&g_1279,&g_1279,&g_1279,&g_1279},{&g_1279,&g_1279,&g_1279,&g_1279,&g_1279,&g_1279},{&g_1279,&g_1279,&g_1279,&g_1279,&g_1279,&g_1279}};
        int32_t l_2483 = 0L;
        int32_t l_2485[7][1][3] = {{{0x0AC7073BL,1L,3L}},{{0x6ABCE841L,1L,1L}},{{1L,1L,(-7L)}},{{0x0AC7073BL,1L,3L}},{{0x6ABCE841L,1L,1L}},{{1L,1L,(-7L)}},{{0x0AC7073BL,1L,3L}}};
        int64_t l_2514 = 0x68E370C6443E69B7LL;
        uint32_t ***l_2605 = (void*)0;
        int8_t l_2644[7] = {0L,0L,0L,0L,0L,0L,0L};
        uint8_t l_2698[1];
        uint16_t l_2709 = 7UL;
        int32_t l_2728 = 0x72846936L;
        int8_t **l_2742 = &l_2403;
        uint8_t l_2760 = 255UL;
        uint64_t l_2793[6][7][4] = {{{0x31E079B011FA0658LL,0xE37D535E3D7CFA1CLL,0x11F8E3621BBABEF6LL,0x1AEB4896CBD5ED9ELL},{0UL,0x6959FB078597B9DFLL,0xD9389DE8618921DCLL,0x468741D60DC5297CLL},{18446744073709551615UL,18446744073709551609UL,4UL,0x468741D60DC5297CLL},{0UL,0x6959FB078597B9DFLL,1UL,0x1AEB4896CBD5ED9ELL},{0x5B05B05A8AE78EBELL,0xE37D535E3D7CFA1CLL,0UL,0xD9389DE8618921DCLL},{18446744073709551614UL,0x5B05B05A8AE78EBELL,18446744073709551608UL,0x4F699A276702FE41LL},{0xEA76DFCE993646EBLL,4UL,0x590E5D7DA65EB975LL,4UL}},{{18446744073709551614UL,0x468741D60DC5297CLL,18446744073709551609UL,0x90B9309A9FCB4A5DLL},{18446744073709551615UL,9UL,0x90B9309A9FCB4A5DLL,0x5B05B05A8AE78EBELL},{0x4F699A276702FE41LL,0xEA76DFCE993646EBLL,0x468741D60DC5297CLL,0xF872AC11DD32060CLL},{0x4F699A276702FE41LL,18446744073709551615UL,0x90B9309A9FCB4A5DLL,18446744073709551615UL},{18446744073709551615UL,0xF872AC11DD32060CLL,18446744073709551609UL,18446744073709551614UL},{18446744073709551614UL,18446744073709551615UL,0x590E5D7DA65EB975LL,0x11F8E3621BBABEF6LL},{0xEA76DFCE993646EBLL,0x590E5D7DA65EB975LL,18446744073709551608UL,18446744073709551608UL}},{{18446744073709551614UL,18446744073709551614UL,0UL,9UL},{0x5B05B05A8AE78EBELL,1UL,1UL,0xE37D535E3D7CFA1CLL},{0UL,0UL,4UL,1UL},{18446744073709551615UL,0UL,0xD9389DE8618921DCLL,0xE37D535E3D7CFA1CLL},{0UL,1UL,0x11F8E3621BBABEF6LL,9UL},{0x31E079B011FA0658LL,18446744073709551614UL,0x5B05B05A8AE78EBELL,18446744073709551608UL},{0xD9389DE8618921DCLL,0x590E5D7DA65EB975LL,0x6959FB078597B9DFLL,0x11F8E3621BBABEF6LL}},{{1UL,18446744073709551615UL,1UL,18446744073709551614UL},{0x11F8E3621BBABEF6LL,0xF872AC11DD32060CLL,0xEA76DFCE993646EBLL,18446744073709551615UL},{4UL,18446744073709551615UL,5UL,0xF872AC11DD32060CLL},{0x145B78812756EE0DLL,0x11F8E3621BBABEF6LL,0x1D391246385FB9EFLL,0x4F699A276702FE41LL},{0x145B78812756EE0DLL,18446744073709551615UL,0x11F8E3621BBABEF6LL,0x468741D60DC5297CLL},{5UL,1UL,0xF872AC11DD32060CLL,0x145B78812756EE0DLL},{0xF872AC11DD32060CLL,0x145B78812756EE0DLL,18446744073709551609UL,9UL}},{{0x6959FB078597B9DFLL,0x4F699A276702FE41LL,0x4F699A276702FE41LL,0x6959FB078597B9DFLL},{18446744073709551615UL,1UL,5UL,0x90B9309A9FCB4A5DLL},{0UL,18446744073709551609UL,0x6959FB078597B9DFLL,1UL},{0x590E5D7DA65EB975LL,18446744073709551614UL,0x145B78812756EE0DLL,1UL},{0xEA76DFCE993646EBLL,18446744073709551609UL,0xD9389DE8618921DCLL,0x90B9309A9FCB4A5DLL},{0x4F699A276702FE41LL,1UL,0xEA76DFCE993646EBLL,0x6959FB078597B9DFLL},{0x1AEB4896CBD5ED9ELL,0x4F699A276702FE41LL,0x31E079B011FA0658LL,9UL}},{{0x11F8E3621BBABEF6LL,0x145B78812756EE0DLL,0xE37D535E3D7CFA1CLL,0x145B78812756EE0DLL},{18446744073709551615UL,1UL,18446744073709551614UL,0x468741D60DC5297CLL},{0x5B05B05A8AE78EBELL,18446744073709551615UL,0x468741D60DC5297CLL,0x4F699A276702FE41LL},{9UL,0x11F8E3621BBABEF6LL,1UL,0UL},{9UL,0x590E5D7DA65EB975LL,0x468741D60DC5297CLL,0x5B05B05A8AE78EBELL},{0x5B05B05A8AE78EBELL,0UL,18446744073709551614UL,0x1AEB4896CBD5ED9ELL},{18446744073709551615UL,18446744073709551608UL,0xE37D535E3D7CFA1CLL,5UL}}};
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_2698[i] = 2UL;
        for (g_914 = 0; (g_914 <= 2); g_914 += 1)
        { 
            int32_t l_2422 = 0xE5FAF1BEL;
            int32_t **l_2424 = &g_1279;
            uint8_t *l_2461 = &g_1525;
            int32_t l_2478[4];
            int32_t l_2498[6] = {(-7L),(-7L),(-7L),(-7L),(-7L),(-7L)};
            int i;
            for (i = 0; i < 4; i++)
                l_2478[i] = 0xA36F24FDL;
            if ((safe_lshift_func_uint16_t_u_u(((*g_156) = ((~3L) > g_761[g_914])), (l_2394[1] |= ((g_761[g_914] >= g_761[g_914]) == (safe_lshift_func_uint8_t_u_s((safe_div_func_int32_t_s_s(((((l_2411 || (safe_lshift_func_uint8_t_u_u(((((**g_1533) = g_761[g_914]) != ((safe_rshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((safe_lshift_func_int8_t_s_u(l_2411, 1)), l_2376[1])), g_761[g_914])) ^ (***g_2064))) == (**g_118)), l_2411))) && l_2402[0][0]) <= 247UL) || (-1L)), g_761[g_914])), 7)))))))
            { 
                (*g_2012) = ((l_2422 = (l_2394[0] >= ((*g_235) && 0x81468F30040642FCLL))) & ((*g_2066) < ((safe_unary_minus_func_uint8_t_u((l_2424 == l_2425[2][2]))) | g_761[g_914])));
            }
            else
            { 
                uint64_t l_2462 = 0x59E9DC621C653C2ALL;
                int32_t l_2463[1];
                int32_t *l_2464 = &g_110;
                uint8_t *l_2469 = &g_1525;
                int32_t l_2479 = 9L;
                int32_t l_2480 = 1L;
                int32_t l_2481 = 0x7737D685L;
                int32_t l_2482 = 0L;
                int32_t l_2484 = 0x0CF7338CL;
                int32_t l_2486 = 1L;
                int32_t l_2487 = (-5L);
                int32_t l_2488[7] = {0x743E715EL,0x743E715EL,0x743E715EL,0x743E715EL,0x743E715EL,0x743E715EL,0x743E715EL};
                int i;
                for (i = 0; i < 1; i++)
                    l_2463[i] = (-2L);
                for (g_66 = 0; (g_66 <= 2); g_66 += 1)
                { 
                    if (l_2411)
                        goto lbl_2426;
                    if ((*p_13))
                        break;
                }
                g_84[0][1][5] = p_13;
                for (g_1590 = 0; (g_1590 <= 2); g_1590 += 1)
                { 
                    int8_t l_2433 = 0L;
                    int32_t l_2471 = 0x5298B49AL;
                    int32_t *l_2472 = &l_2394[4];
                    int32_t *l_2473 = &l_2471;
                    int32_t *l_2474 = &g_60;
                    int32_t *l_2475 = &l_2471;
                    int32_t *l_2476 = (void*)0;
                    int32_t *l_2477[6];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_2477[i] = &l_2394[3];
                    (*p_13) ^= ((*g_235) >= ((safe_sub_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((**g_2065), (safe_add_func_int16_t_s_s(l_2433, (safe_add_func_uint16_t_u_u((safe_add_func_int64_t_s_s((((((*g_156) = ((safe_mul_func_uint8_t_u_u((((safe_rshift_func_uint16_t_u_u(0UL, (safe_sub_func_int32_t_s_s((((((safe_add_func_int32_t_s_s((safe_sub_func_int64_t_s_s((((safe_div_func_int64_t_s_s(g_761[g_914], ((((((((0xE0A7320B692EDFCALL == ((safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((+(safe_rshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((((*g_1533) = l_2461) != l_2403), 1)), 0x3BL)), 12))), g_761[g_914])), 8UL)) > (*g_1227))) && 1L) != l_2394[0]) >= l_2462) <= l_2462) , l_2462) >= l_2462) & (**g_587)))) || l_2411) & l_2433), 0L)), l_2394[1])) | l_2433) && l_2433) == 65533UL) & l_2376[2]), (-1L))))) < l_2433) < 65535UL), 0x8BL)) > (*g_2332))) , l_2462) >= 4294967295UL) , (**g_587)), l_2463[0])), l_2463[0])))))), 0x4290833CL)) != g_761[g_914]));
                    (*g_2465) = func_25((*g_1869), l_2433, l_2433, l_2402[0][0], l_2464);
                    (*p_13) = ((*g_2332) || ((safe_lshift_func_uint16_t_u_u(0UL, ((*l_2464) || (l_2402[0][0] == (~(l_2469 == (l_2470 = (void*)0))))))) && ((l_2411 != l_2433) , (*g_1215))));
                    --l_2489;
                }
                if (((*l_2464) = l_2492))
                { 
                    int32_t **l_2493 = &g_47;
                    int32_t *l_2495 = &l_2480;
                    int32_t *l_2496[7][2];
                    uint8_t l_2499 = 0x01L;
                    int i, j;
                    for (i = 0; i < 7; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_2496[i][j] = &l_2484;
                    }
                    (*g_2494) = ((*l_2493) = p_13);
                    ++l_2499;
                }
                else
                { 
                    uint64_t l_2521 = 0x9F66EA20A0228857LL;
                    int32_t l_2523 = 0x8503F6EAL;
                    int32_t *l_2524 = &l_2481;
                    int32_t *l_2525 = &l_2480;
                    int32_t *l_2526 = &l_2481;
                    int32_t *l_2527 = &l_2478[0];
                    int32_t *l_2528 = &l_2482;
                    int32_t *l_2529 = &l_2483;
                    int32_t *l_2530 = &l_2488[3];
                    int32_t *l_2531 = &l_2498[2];
                    int32_t *l_2532 = &l_2484;
                    int32_t *l_2533[1][3];
                    uint8_t l_2534 = 255UL;
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_2533[i][j] = &l_2485[0][0][0];
                    }
                    (**g_2010) = (**g_2010);
                    if ((*p_13))
                        continue;
                    (*p_13) |= (safe_sub_func_int32_t_s_s((safe_rshift_func_uint16_t_u_s((safe_sub_func_int16_t_s_s(((+(safe_mul_func_int16_t_s_s((0x56FD1569L && (safe_mul_func_int16_t_s_s((((g_761[g_914] | ((*l_2403) = (safe_unary_minus_func_uint16_t_u(l_2514)))) , (~((safe_rshift_func_int16_t_s_u(((+(safe_sub_func_uint8_t_u_u((*l_2464), ((((((p_13 == (void*)0) != l_2521) & (*g_1227)) && (*l_2464)) >= (*l_2464)) | (*l_2464))))) <= 0x7A3D568AL), 1)) ^ l_2514))) , l_2522), (*l_2464)))), l_2401))) | 0x7AL), l_2522)), l_2485[0][0][0])), 0UL));
                    ++l_2534;
                    return p_13;
                }
            }
        }
        for (g_2497 = 24; (g_2497 < 18); g_2497--)
        { 
            int8_t l_2584 = (-6L);
            for (g_1453 = (-11); (g_1453 < 51); g_1453 = safe_add_func_uint16_t_u_u(g_1453, 9))
            { 
                uint8_t l_2547 = 0xA8L;
                int32_t *l_2548 = &l_2485[6][0][1];
                int32_t l_2558 = 0xF0A606BAL;
                int32_t l_2560 = 0xB2DB857EL;
                int32_t l_2561 = 0x0867E8BEL;
                int32_t l_2562 = 8L;
                int32_t l_2563[6][6] = {{0x11497D11L,0x11497D11L,0x7EAE16F5L,0x11497D11L,0x11497D11L,0x7EAE16F5L},{0x11497D11L,0x11497D11L,0x7EAE16F5L,0x11497D11L,0x11497D11L,0x7EAE16F5L},{0x11497D11L,0x11497D11L,0x7EAE16F5L,0x11497D11L,0x11497D11L,0x7EAE16F5L},{0x11497D11L,0x11497D11L,0x7EAE16F5L,0x11497D11L,0x11497D11L,0x7EAE16F5L},{0x11497D11L,0x11497D11L,0x7EAE16F5L,0x11497D11L,0x11497D11L,0x7EAE16F5L},{0x11497D11L,0x11497D11L,0x7EAE16F5L,0x11497D11L,0x11497D11L,0x7EAE16F5L}};
                int i, j;
                (*l_2548) |= ((safe_lshift_func_int8_t_s_u((-1L), ((((((**g_1868) <= (((*p_13) , (p_13 != p_13)) < 0x02E1775C5E7D68A6LL)) > (safe_lshift_func_uint16_t_u_u((0x87L | (**g_118)), 1))) , 0x0AE526CEL) & 0UL) , l_2547))) >= 0x10L);
                for (g_110 = 8; (g_110 < 15); g_110++)
                { 
                    int32_t *l_2551 = (void*)0;
                    int32_t *l_2552 = &l_2394[3];
                    int32_t *l_2553 = (void*)0;
                    int32_t *l_2554 = &l_2483;
                    int32_t *l_2555 = &l_2485[0][0][0];
                    int32_t *l_2556 = &g_152;
                    int32_t *l_2557[1][4][3];
                    uint64_t l_2564 = 18446744073709551615UL;
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 4; j++)
                        {
                            for (k = 0; k < 3; k++)
                                l_2557[i][j][k] = (void*)0;
                        }
                    }
                    ++l_2564;
                    (*l_2552) |= (safe_mod_func_int8_t_s_s((safe_div_func_uint16_t_u_u((4294967295UL == ((safe_rshift_func_uint16_t_u_s((((*g_2332) = (((safe_rshift_func_int8_t_s_u(1L, ((++(**g_1226)) >= (**g_587)))) , (safe_rshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((safe_add_func_int32_t_s_s(0L, ((((~0x126BL) != ((l_2485[6][0][1] = l_2584) & (((((l_2522 , &g_599) == (void*)0) | (*g_235)) , 0x648C3C27L) && 0x3EB71C04L))) < (*l_2556)) > (*g_235)))), 0x94L)), 11))) >= l_2489)) , 0xA803L), 10)) >= l_2522)), 0x2470L)), (*l_2554)));
                }
            }
        }
        if (l_2376[2])
        { 
            int32_t *l_2585 = &l_2483;
            l_2585 = &l_2394[3];
            for (l_2522 = 14; (l_2522 > (-1)); l_2522 = safe_sub_func_int16_t_s_s(l_2522, 2))
            { 
                return p_13;
            }
        }
        else
        { 
            int64_t ***l_2591 = &g_587;
            int64_t ****l_2590 = &l_2591;
            int32_t l_2599 = (-1L);
            uint32_t ****l_2608 = &l_2606;
            const int64_t * const **l_2611 = (void*)0;
            const int64_t * const ***l_2610 = &l_2611;
            uint8_t *l_2628 = (void*)0;
            uint32_t l_2629 = 18446744073709551615UL;
            int32_t l_2653 = 8L;
            int32_t l_2656[5];
            int32_t l_2660 = 8L;
            uint8_t l_2663 = 0xCCL;
            uint64_t l_2695 = 0xA3C312396082E34DLL;
            uint8_t ****l_2763 = &g_2144;
            uint8_t *****l_2762 = &l_2763;
            int32_t *l_2780 = (void*)0;
            int i;
            for (i = 0; i < 5; i++)
                l_2656[i] = 0xFA47CDD7L;
            (*g_219) = (void*)0;
            (*p_13) = (((safe_mul_func_int16_t_s_s(0xE631L, 0xCA57L)) <= ((*l_2403) ^= ((((*l_2590) = &g_587) != ((((**g_1868) = (*g_1869)) > (safe_unary_minus_func_int64_t_s(((l_2411 , (*g_2144)) == (g_2595 = ((safe_mod_func_int64_t_s_s(((((&l_2522 != &l_2522) || 0x10FCL) && 0x0AADBF9CL) | (**g_2065)), l_2514)) , (void*)0)))))) , l_2596[0][0])) == (*g_1215)))) > l_2599);
            (*p_13) &= (((***g_2144) = (+(l_2489 && (safe_add_func_uint16_t_u_u((((-9L) || (safe_add_func_uint8_t_u_u((l_2605 == (l_2609 = ((*l_2608) = l_2606))), ((0x422CCC34450B9633LL ^ (**g_587)) , (((*g_156) ^= ((((*l_2610) = (void*)0) != &l_2597[1]) ^ 0xF4L)) && l_2402[0][0]))))) <= 0xD750D038L), l_2394[3]))))) > 254UL);
            if ((((((*g_1869) = (*g_1869)) == 4294967292UL) , (safe_mul_func_uint16_t_u_u(0xB445L, (((safe_unary_minus_func_uint8_t_u((l_2402[0][0] , l_2615[0]))) && l_2599) & l_2514)))) != (*g_1215)))
            { 
                int64_t l_2622 = 4L;
                int32_t l_2651 = 0x64AC9608L;
                int32_t l_2652 = (-7L);
                int32_t l_2654 = 0L;
                int32_t l_2655 = 0xC25BEEE3L;
                int32_t l_2657 = 0x048CE3E4L;
                int32_t l_2658 = 0x08113AEDL;
                int32_t l_2659 = 0x8B1141D8L;
                int32_t l_2661 = (-3L);
                int32_t l_2662 = 0L;
                uint64_t *l_2696[2];
                uint8_t l_2697 = 251UL;
                uint64_t l_2699 = 1UL;
                int32_t l_2700 = 0x73707B3AL;
                int i;
                for (i = 0; i < 2; i++)
                    l_2696[i] = &l_2695;
                for (g_66 = 21; (g_66 > 55); ++g_66)
                { 
                    uint64_t l_2630 = 0x6F577913A047BB79LL;
                    (*g_2012) = (l_2559 = (*p_13));
                    (*p_13) &= (safe_lshift_func_int8_t_s_s((((safe_mul_func_int8_t_s_s((l_2483 && (l_2485[0][0][0] , (l_2622 && (((+(((*g_1869) = ((safe_div_func_uint64_t_u_u(((**g_1226) = ((((safe_add_func_uint16_t_u_u(((l_2628 != (void*)0) >= l_2622), (-1L))) , 0x5EC5L) < l_2599) & (**g_1226))), 0xE3246DB285BB2746LL)) , 0xE7A68C11L)) && 0x3ADBE0A5L)) == l_2629) ^ 5UL)))), l_2622)) && l_2630) > l_2630), 7));
                    if (l_2522)
                        goto lbl_2669;
                    (*g_2012) &= ((*p_13) = ((safe_div_func_int16_t_s_s(((l_2622 < (l_2630 < (l_2630 <= ((safe_mod_func_int16_t_s_s(l_2629, ((((safe_lshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(l_2489, ((safe_rshift_func_uint8_t_u_s(l_2492, 1)) , (safe_mul_func_int8_t_s_s((+255UL), l_2644[6]))))), l_2629)) && l_2622) >= l_2629) , (-4L)))) , l_2492)))) || 9L), l_2622)) != l_2622));
                }
                if ((((l_2522 == (safe_mul_func_uint8_t_u_u((l_2622 , l_2622), (l_2622 && ((((*g_1869) = (*g_1869)) > (((*g_156) = (((*g_2332) = ((*g_2066) | l_2599)) != l_2402[0][0])) , (*p_13))) & (*g_1227)))))) && 0UL) , (*p_13)))
                { 
                    int32_t *l_2647 = &l_2394[2];
                    int32_t *l_2648 = &g_110;
                    int32_t *l_2649 = &l_2485[5][0][1];
                    int32_t *l_2650[7][2] = {{(void*)0,&l_2559},{&l_2559,&l_2559},{&l_2559,&l_2559},{(void*)0,&l_2599},{&l_2559,&l_2599},{(void*)0,&l_2559},{&l_2559,&l_2559}};
                    int i, j;
                    l_2663--;
                    (*g_2668) = func_25((((void*)0 != &g_1005) == (safe_lshift_func_int8_t_s_s((&g_1479 == &g_2144), 5))), (*g_2332), l_2483, ((0x61L > l_2629) | 4294967295UL), &l_2656[3]);
                }
                else
                { 
lbl_2669:
                    (*g_2012) = (*p_13);
                    (*g_2012) = (safe_lshift_func_uint16_t_u_u(((l_2699 = ((safe_sub_func_int16_t_s_s((((((safe_rshift_func_int8_t_s_u(0L, 1)) >= (safe_rshift_func_uint8_t_u_u((((*g_1534) = (safe_mod_func_uint64_t_u_u(((**g_1226) = (**g_1226)), (safe_mul_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((l_2485[0][0][0] <= (((*g_2332) = (+((safe_add_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_u(l_2652, 2)) <= (g_2211 = ((safe_rshift_func_uint8_t_u_s(((safe_mul_func_uint8_t_u_u(((l_2644[6] , (*g_323)) && (((safe_sub_func_int8_t_s_s(((**g_587) >= (*g_2332)), l_2695)) >= l_2394[4]) , 0xCB248732L)), l_2485[0][0][0])) ^ l_2622), l_2376[2])) , 1UL))), 255UL)) == 0xF1L))) ^ 0x8387506DF7F2D519LL)), l_2697)), l_2489))))) <= l_2698[0]), l_2657))) > 0UL) <= l_2485[3][0][2]) < l_2411), l_2492)) ^ l_2660)) & (-1L)), 10));
                }
                (*g_2012) ^= (l_2700 <= l_2698[0]);
            }
            else
            { 
                int32_t *l_2701 = &l_2485[0][0][0];
                int32_t *l_2702 = &l_2656[3];
                int32_t *l_2703[2];
                uint32_t l_2704 = 0x75B487F2L;
                const uint16_t *l_2712[4] = {&l_2492,&l_2492,&l_2492,&l_2492};
                const uint16_t **l_2711 = &l_2712[0];
                const uint16_t ***l_2710 = &l_2711;
                uint16_t *****l_2747 = &g_2745;
                int32_t ****l_2750 = &l_2748[0][0][0];
                int32_t *l_2759 = &g_1506;
                int i;
                for (i = 0; i < 2; i++)
                    l_2703[i] = &l_2394[3];
lbl_2726:
                l_2704++;
                if ((((safe_sub_func_uint32_t_u_u(l_2709, (((***g_2144) = (((((((((*p_13) = (((void*)0 != l_2710) , (((**g_1226) != ((safe_mul_func_int16_t_s_s((((((((((safe_rshift_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(((l_2483 = ((safe_add_func_uint16_t_u_u((l_2656[4] || ((safe_sub_func_uint16_t_u_u((((safe_mod_func_uint64_t_u_u((((l_2599 | l_2663) & (-2L)) , l_2394[1]), (**g_587))) | l_2725) && 4L), l_2725)) || l_2644[6])), 0UL)) | 0UL)) >= (*l_2701)), (***g_2064))), 3)) >= 18446744073709551615UL) , 1UL) , l_2695) | l_2492) != l_2402[0][0]) <= l_2615[0]) & (**g_587)) <= l_2656[3]), l_2629)) || l_2559)) == l_2394[3]))) == 0x7EB5A85BL) ^ (***g_2064)) > 0x4B7E3B86F41053F6LL) > l_2656[3]) , &p_13) != (void*)0) , l_2663)) || (*g_1534)))) & l_2629) < (*l_2702)))
                { 
                    uint32_t l_2727 = 0xCDC44E88L;
                    if (l_2725)
                        goto lbl_2726;
                    l_2483 ^= ((*l_2702) , ((l_2727 <= l_2653) ^ ((*l_2701) |= (0x104380DCB467A9C4LL | ((*g_2332) ^= (((****l_2590) ^= ((*l_2702) > l_2411)) ^ 18446744073709551608UL))))));
                    --l_2729;
                    (*l_2702) = l_2656[1];
                }
                else
                { 
                    uint32_t l_2737 = 0x9BC6D591L;
                    int8_t * const *l_2741 = (void*)0;
                    int8_t * const **l_2740 = &l_2741;
                    (*p_13) = ((l_2605 != ((*l_2608) = g_2732)) <= (((*l_2740) = ((8L && ((*l_2701) , ((+0xDBF5711FL) | (safe_mul_func_int8_t_s_s(l_2737, (safe_sub_func_uint32_t_u_u((**g_1868), l_2737))))))) , &l_2403)) != l_2742));
                }
                if (((safe_mod_func_uint8_t_u_u((((*l_2747) = g_2745) != ((((**g_1226) = ((((((*l_2750) = l_2748[3][0][0]) == &g_2011[1]) , 0x2FCC29A0L) != 0x45D8BC06L) | (*g_2066))) || (((safe_lshift_func_int16_t_s_u((((safe_div_func_uint64_t_u_u((safe_sub_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((l_2411 , (*g_1215)), l_2644[6])), 65534UL)), (**g_1226))) , l_2759) == (*g_1005)), l_2656[1])) >= l_2760) & (**g_2065))) , &g_1274)), 0x5FL)) >= 0x7052L))
                { 
                    return (***l_2750);
                }
                else
                { 
                    int32_t **l_2761 = &g_84[0][1][5];
                    uint32_t l_2766 = 0x692BD4F1L;
                    (***l_2750) = &l_2653;
                    l_2761 = &p_13;
                    g_2764 = l_2762;
                    --l_2766;
                }
            }
            for (g_657 = 0; (g_657 <= 36); g_657++)
            { 
                uint32_t l_2775[2][2] = {{0xB04F824CL,0xB04F824CL},{0xB04F824CL,0xB04F824CL}};
                int64_t l_2779 = 0x3D27840C8B587DA3LL;
                int32_t *l_2797 = &l_2599;
                int i, j;
                for (g_626 = 0; (g_626 < 56); g_626 = safe_add_func_int16_t_s_s(g_626, 9))
                { 
                    int16_t *l_2785 = (void*)0;
                    int16_t *l_2786 = (void*)0;
                    int16_t *l_2787 = &l_2615[0];
                    int32_t l_2788 = 5L;
                    l_2780 = (p_13 = (((safe_rshift_func_int16_t_s_u(0xDEB9L, 8)) && (l_2485[1][0][1] &= (l_2775[1][1] < (0x2E420340L < (((*l_2403) = ((((***g_2064) = ((safe_add_func_int8_t_s_s(((!(((l_2656[0] | ((**g_587) = (l_2775[1][1] && (*g_1534)))) <= ((l_2779 >= 1L) || l_2656[4])) , l_2695)) || 1UL), l_2779)) < (***g_2746))) , l_2656[3]) >= l_2728)) == (**g_856)))))) , (void*)0));
                    (*g_2012) = ((safe_rshift_func_uint8_t_u_u(l_2411, 1)) && (((*g_2066) < ((((void*)0 != (**g_2064)) > 0x44D178E5L) != (safe_div_func_uint16_t_u_u(l_2644[6], ((*l_2787) = 0x9274L))))) , l_2788));
                    l_2793[2][4][2] = (safe_lshift_func_uint16_t_u_u((l_2788 , (safe_lshift_func_uint16_t_u_u(0x5AA0L, 8))), 4));
                }
                if ((***g_2010))
                    break;
                ++g_2794[0];
                return p_13;
            }
        }
        (*g_2012) ^= (~(l_2485[6][0][1] = 1L));
        (***g_2010) = (&g_2237[1] == (void*)0);
    }
    else
    { 
        return p_13;
    }
    (*l_2749) = (void*)0;
    return p_13;
}



static int32_t * func_14(const int8_t  p_15, int16_t  p_16, uint8_t  p_17)
{ 
    uint8_t ****l_1989 = &g_1479;
    uint8_t *****l_1990 = &l_1989;
    uint8_t ****l_1992 = &g_1479;
    uint8_t *****l_1991 = &l_1992;
    uint32_t *l_1994 = &g_1211[0];
    uint32_t **l_1993 = &l_1994;
    int32_t l_2001 = 0xC920DAA4L;
    int32_t l_2002 = (-1L);
    int32_t *l_2003 = &g_60;
    int32_t **l_2009 = &g_84[0][2][2];
    int32_t ***l_2008[5][6] = {{&l_2009,&l_2009,&l_2009,&l_2009,&l_2009,&l_2009},{&l_2009,&l_2009,&l_2009,&l_2009,&l_2009,&l_2009},{&l_2009,&l_2009,&l_2009,&l_2009,&l_2009,&l_2009},{&l_2009,&l_2009,&l_2009,&l_2009,&l_2009,&l_2009},{&l_2009,&l_2009,&l_2009,&l_2009,&l_2009,&l_2009}};
    int32_t l_2018 = 0L;
    int16_t l_2019 = 0x2604L;
    int16_t ***l_2047 = (void*)0;
    int16_t ****l_2046[2][4][1] = {{{&l_2047},{&l_2047},{&l_2047},{&l_2047}},{{&l_2047},{&l_2047},{&l_2047},{&l_2047}}};
    const int16_t **l_2063[1];
    const int16_t ***l_2062 = &l_2063[0];
    uint32_t * const *l_2178[7] = {&g_1869,&g_1869,&g_1869,&g_1869,&g_1869,&g_1869,&g_1869};
    uint32_t * const **l_2177 = &l_2178[1];
    uint32_t * const ***l_2176[4] = {&l_2177,&l_2177,&l_2177,&l_2177};
    uint16_t ***l_2192 = &g_742[0][4];
    uint16_t ****l_2191 = &l_2192;
    int8_t *l_2204 = &g_820;
    int8_t *l_2205[3][3][6] = {{{&g_820,(void*)0,&g_1713,&g_820,&g_61,&g_820},{&g_61,(void*)0,&g_61,&g_61,&g_820,&g_1713},{&g_820,&g_820,&g_61,&g_820,(void*)0,&g_820}},{{&g_820,&g_61,&g_1713,&g_820,&g_1713,&g_61},{&g_820,&g_1713,&g_61,&g_61,&g_1713,&g_820},{&g_61,&g_61,&g_820,&g_820,(void*)0,&g_820}},{{&g_820,&g_820,&g_61,&g_1713,&g_820,&g_61},{&g_820,(void*)0,&g_1713,&g_820,&g_61,&g_820},{&g_61,(void*)0,&g_61,&g_61,&g_820,&g_1713}}};
    int32_t *l_2208 = &l_2002;
    int32_t l_2260 = 0x1BC10C79L;
    int64_t *l_2262 = (void*)0;
    uint32_t ***l_2300 = &g_814;
    uint32_t ****l_2299[5];
    int64_t l_2309 = 0xF581F2BFD8087116LL;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_2063[i] = &g_423;
    for (i = 0; i < 5; i++)
        l_2299[i] = &l_2300;
    (*l_2003) = ((((*l_1991) = ((*l_1990) = l_1989)) == (((void*)0 == l_1993) , &g_1479)) && ((safe_add_func_uint64_t_u_u(p_15, ((safe_rshift_func_uint8_t_u_u((*g_1534), 1)) == ((((**g_1226) = (((safe_rshift_func_int16_t_s_u(0xB9ABL, (*g_156))) & (*g_857)) <= l_2001)) != l_2002) && l_2001)))) == p_15));
    return &g_152;
}



static uint8_t  func_20(int16_t  p_21)
{ 
    uint64_t l_570 = 18446744073709551611UL;
    uint32_t **l_573 = (void*)0;
    int32_t *l_577 = &g_60;
    uint8_t *l_580 = &g_151;
    uint32_t l_581 = 0UL;
    int8_t *l_597[4] = {&g_61,&g_61,&g_61,&g_61};
    int8_t * const *l_596 = &l_597[2];
    int8_t * const **l_595 = &l_596;
    int32_t l_675 = 0x5C1A39EDL;
    int32_t l_683[6] = {0x80F05F94L,0x80F05F94L,0x80F05F94L,0x80F05F94L,0x80F05F94L,0x80F05F94L};
    uint64_t l_690 = 18446744073709551611UL;
    int16_t *l_699 = &g_528;
    const int32_t l_715 = 0x0975E5A6L;
    int16_t l_725 = 0x044BL;
    int32_t l_755 = 3L;
    int32_t l_756 = 0L;
    int32_t l_795 = 0xBA4E655EL;
    int32_t *l_800 = (void*)0;
    int8_t ***l_808 = &g_220;
    uint32_t *l_816 = (void*)0;
    uint32_t **l_815 = &l_816;
    int64_t l_825 = 3L;
    uint8_t l_841 = 1UL;
    int16_t l_880 = 0x2156L;
    uint8_t * const *l_908[5][5] = {{(void*)0,(void*)0,&l_580,(void*)0,(void*)0},{&l_580,&l_580,&l_580,&l_580,&l_580},{(void*)0,&l_580,&l_580,(void*)0,&l_580},{&l_580,&l_580,&l_580,&l_580,&l_580},{&l_580,(void*)0,&l_580,&l_580,(void*)0}};
    uint64_t l_944 = 8UL;
    uint64_t l_984 = 0xDE1339207AECB2B4LL;
    const uint32_t l_1044 = 2UL;
    int8_t l_1067[1][6] = {{(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)}};
    int8_t l_1085 = 0L;
    int32_t l_1105 = (-7L);
    int32_t ***l_1135[2];
    int32_t l_1155 = (-1L);
    uint64_t l_1169 = 0x9B805C5773AE8C38LL;
    uint16_t *l_1185 = &g_9[2];
    int64_t **l_1193 = &g_235;
    uint64_t l_1216 = 18446744073709551608UL;
    uint64_t *l_1229 = &g_761[2];
    uint64_t **l_1228 = &l_1229;
    uint32_t l_1230 = 0x8C1EDA1FL;
    uint16_t l_1233 = 4UL;
    int32_t **l_1234 = (void*)0;
    int32_t **l_1235 = (void*)0;
    int32_t **l_1236 = &g_59;
    int16_t l_1244 = 0xAD57L;
    uint32_t * const *l_1391 = (void*)0;
    uint32_t * const **l_1390[1][4] = {{(void*)0,(void*)0,(void*)0,(void*)0}};
    uint32_t * const ***l_1389[6][6][2] = {{{(void*)0,(void*)0},{&l_1390[0][0],(void*)0},{(void*)0,&l_1390[0][2]},{&l_1390[0][0],&l_1390[0][0]},{&l_1390[0][1],&l_1390[0][0]},{&l_1390[0][1],&l_1390[0][1]}},{{&l_1390[0][1],&l_1390[0][0]},{&l_1390[0][1],&l_1390[0][0]},{&l_1390[0][0],&l_1390[0][2]},{(void*)0,(void*)0},{&l_1390[0][0],(void*)0},{(void*)0,&l_1390[0][1]}},{{&l_1390[0][2],&l_1390[0][0]},{&l_1390[0][1],&l_1390[0][2]},{(void*)0,&l_1390[0][2]},{&l_1390[0][1],&l_1390[0][0]},{&l_1390[0][2],&l_1390[0][1]},{(void*)0,(void*)0}},{{&l_1390[0][0],(void*)0},{(void*)0,&l_1390[0][2]},{&l_1390[0][0],&l_1390[0][0]},{&l_1390[0][1],&l_1390[0][0]},{&l_1390[0][1],&l_1390[0][1]},{&l_1390[0][1],&l_1390[0][0]}},{{&l_1390[0][1],&l_1390[0][0]},{&l_1390[0][0],&l_1390[0][2]},{(void*)0,(void*)0},{&l_1390[0][0],(void*)0},{(void*)0,&l_1390[0][1]},{&l_1390[0][2],&l_1390[0][0]}},{{&l_1390[0][1],&l_1390[0][2]},{(void*)0,&l_1390[0][2]},{&l_1390[0][1],&l_1390[0][0]},{&l_1390[0][2],&l_1390[0][1]},{(void*)0,(void*)0},{&l_1390[0][0],(void*)0}}};
    uint8_t l_1480 = 0x3FL;
    uint32_t l_1481 = 5UL;
    int64_t l_1606 = 0x53B847BCA5B4C68BLL;
    uint32_t l_1607 = 1UL;
    uint64_t l_1608 = 0x259F1A3F9C4178C0LL;
    uint8_t ***l_1620 = &g_1533;
    int32_t l_1627 = 0L;
    uint64_t l_1633[1][7] = {{0x6C639095445AA78CLL,0x6C639095445AA78CLL,0x6C639095445AA78CLL,0x6C639095445AA78CLL,0x6C639095445AA78CLL,0x6C639095445AA78CLL,0x6C639095445AA78CLL}};
    int32_t *l_1636 = &l_683[3];
    int8_t l_1642 = 0xF7L;
    uint64_t l_1645 = 0xEA3AFA7E528C4F3BLL;
    int8_t l_1662 = 0xBCL;
    int32_t l_1666 = 0x4CFE053FL;
    uint16_t l_1668[7];
    uint32_t l_1684 = 0UL;
    const uint32_t l_1705 = 0xA9A6073AL;
    int8_t l_1706 = 0xBAL;
    int16_t l_1718 = (-1L);
    uint8_t l_1721 = 0x0EL;
    uint64_t l_1729 = 0x79F64096283745B4LL;
    int8_t * const ***l_1735 = (void*)0;
    uint16_t ** const *l_1738 = &g_742[0][4];
    uint16_t ** const **l_1737[2][3] = {{&l_1738,&l_1738,&l_1738},{&l_1738,&l_1738,&l_1738}};
    uint16_t * const l_1739 = &g_9[2];
    uint8_t l_1740 = 1UL;
    int32_t l_1749 = (-7L);
    int32_t ** const l_1761 = &g_1279;
    int32_t l_1765 = 0x88D45888L;
    uint16_t l_1766 = 0x1A75L;
    const int32_t l_1767 = 0xA1D76E1EL;
    int16_t l_1780[2];
    int32_t *l_1781 = &l_1155;
    int16_t l_1792[2];
    int16_t l_1793 = 4L;
    uint16_t ** const l_1797 = &g_156;
    int32_t l_1805 = (-3L);
    uint16_t l_1807 = 0UL;
    uint64_t l_1808 = 0x177ABB0684F0E927LL;
    int64_t l_1810 = 0x8EB97F467D462407LL;
    uint16_t l_1813 = 1UL;
    const int64_t l_1827 = 0xE259C6C6DB08A8A9LL;
    int8_t l_1828 = (-7L);
    int32_t l_1832[4][7][3] = {{{0x0EA63433L,0x568633A3L,(-3L)},{0xCA348FABL,1L,0xCA348FABL},{0x0EA63433L,(-3L),0xD2AA9BF0L},{0x233F04E3L,1L,0x8E420D21L},{0x568633A3L,0x568633A3L,0xD2AA9BF0L},{0xCA348FABL,1L,0xCA348FABL},{0x568633A3L,(-3L),(-3L)}},{{0x233F04E3L,1L,0x8E420D21L},{0x0EA63433L,0x568633A3L,(-3L)},{0xCA348FABL,1L,0xCA348FABL},{0x0EA63433L,(-3L),0xD2AA9BF0L},{0x233F04E3L,1L,0x8E420D21L},{0x568633A3L,0x568633A3L,0xD2AA9BF0L},{0xCA348FABL,1L,0xCA348FABL}},{{0x568633A3L,(-3L),(-3L)},{0x233F04E3L,1L,0x8E420D21L},{0x0EA63433L,0x568633A3L,(-3L)},{0xCA348FABL,1L,0xCA348FABL},{0x0EA63433L,(-3L),0xD2AA9BF0L},{0x233F04E3L,1L,0x8E420D21L},{0x568633A3L,0x568633A3L,0xD2AA9BF0L}},{{0xCA348FABL,1L,0xCA348FABL},{0x568633A3L,(-3L),(-3L)},{0x233F04E3L,1L,0x8E420D21L},{0x0EA63433L,0x568633A3L,(-3L)},{0xCA348FABL,1L,0xCA348FABL},{0x0EA63433L,(-3L),0xD2AA9BF0L},{0x233F04E3L,1L,0x8E420D21L}}};
    int16_t l_1842 = (-2L);
    uint64_t l_1874 = 0x1D52B4832027EA68LL;
    uint64_t l_1876[1];
    uint32_t l_1877 = 6UL;
    int32_t l_1889 = 0xA5BA09E3L;
    uint32_t l_1905 = 0xF4C8FA59L;
    int8_t l_1908[2];
    uint32_t l_1910[1];
    int16_t l_1917 = 0x0FBBL;
    uint32_t l_1918 = 0UL;
    uint16_t l_1919 = 0x3BB5L;
    uint32_t l_1922[6][3][4];
    int64_t l_1948 = 0x83FEC69D5D68DC53LL;
    uint8_t l_1949 = 0xABL;
    int64_t l_1952 = 0xB28001C9A76592E1LL;
    int16_t l_1953 = 0x87C7L;
    int32_t l_1954 = 0x512EBEB3L;
    uint32_t ***l_1958[3];
    int16_t l_1961[7] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
    uint32_t l_1962 = 1UL;
    int16_t l_1963 = 0xE2F5L;
    int16_t l_1966 = (-1L);
    int32_t *l_1969 = &l_1765;
    int16_t **l_1971[6] = {&l_699,&l_699,&l_699,&l_699,&l_699,&l_699};
    int16_t ***l_1970 = &l_1971[3];
    int8_t l_1983 = 1L;
    int32_t *l_1988 = (void*)0;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1135[i] = (void*)0;
    for (i = 0; i < 7; i++)
        l_1668[i] = 0x871AL;
    for (i = 0; i < 2; i++)
        l_1780[i] = (-1L);
    for (i = 0; i < 2; i++)
        l_1792[i] = 1L;
    for (i = 0; i < 1; i++)
        l_1876[i] = 18446744073709551608UL;
    for (i = 0; i < 2; i++)
        l_1908[i] = 0L;
    for (i = 0; i < 1; i++)
        l_1910[i] = 0x200824FBL;
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
                l_1922[i][j][k] = 0UL;
        }
    }
    for (i = 0; i < 3; i++)
        l_1958[i] = &g_814;
    return p_21;
}



static uint64_t  func_23(int32_t * p_24)
{ 
    uint32_t l_88 = 0UL;
    int16_t l_89[5][3] = {{0x1241L,0x2FFCL,2L},{0L,(-8L),0xC4ECL},{0x1241L,0x1241L,0xC4ECL},{(-8L),0L,2L},{0x2FFCL,0x1241L,0x2FFCL}};
    int32_t *l_100 = &g_60;
    int32_t *l_101 = (void*)0;
    int16_t *l_106[4][1][3] = {{{(void*)0,(void*)0,&g_48}},{{(void*)0,&g_48,&g_48}},{{&g_48,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0}}};
    int32_t l_107 = 0x8C655405L;
    int8_t *l_108 = &g_61;
    int32_t *l_109 = &g_110;
    int64_t *l_133 = &g_81;
    int8_t l_199 = (-6L);
    int32_t l_207 = 0xF5C42DACL;
    int32_t l_210 = 0xBA856D6AL;
    int32_t l_211 = (-1L);
    uint32_t l_309 = 0x856212C0L;
    int8_t ****l_310[2];
    int64_t **l_410[1];
    int32_t l_441 = (-1L);
    int32_t l_443 = 1L;
    int32_t l_447 = 0x4ED671C6L;
    int32_t l_448 = 0xD70EA69CL;
    int32_t l_450 = 0x98810599L;
    int32_t l_451 = 0xB60BA58CL;
    int32_t l_452 = 0L;
    int32_t l_453 = (-6L);
    int32_t l_454 = 0x03A72A4CL;
    int32_t l_455 = 0xA739FFCCL;
    int32_t l_458 = 0L;
    uint32_t l_460 = 18446744073709551611UL;
    int8_t ****l_503 = (void*)0;
    uint16_t l_543 = 0x92A3L;
    int32_t l_559 = 0L;
    uint32_t *l_560 = &l_88;
    uint32_t *l_561 = &g_562;
    int32_t *l_563 = (void*)0;
    int32_t *l_564 = &l_455;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_310[i] = &g_219;
    for (i = 0; i < 1; i++)
        l_410[i] = &l_133;
    if (((*l_109) |= (0x38L <= ((*l_108) |= (safe_unary_minus_func_int8_t_s(((safe_rshift_func_int8_t_s_u((((l_89[0][2] = l_88) != (safe_mul_func_int8_t_s_s((safe_sub_func_int32_t_s_s((((safe_lshift_func_int8_t_s_u(((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((l_88 > (l_100 != (l_101 = (void*)0))), 1)), (safe_lshift_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((g_48 = (*l_100)), (*l_100))) & 9L), 0)))) == (-7L)), g_66)) <= (*l_100)) <= l_107), g_81)), 0x07L))) , 0xFFL), (*l_100))) && g_60)))))))
    { 
        uint32_t l_111 = 0xD0913F08L;
        l_111++;
        (*l_109) = (*p_24);
    }
    else
    { 
        int8_t *l_114 = &g_61;
        int8_t **l_115 = &l_114;
        int32_t l_123 = 0L;
        int32_t l_190 = 0x54FA017CL;
        int32_t l_212 = 0x065D452AL;
        int64_t *l_236 = &g_81;
        int32_t *l_285[5] = {&l_107,&l_107,&l_107,&l_107,&l_107};
        uint8_t l_373[7] = {2UL,2UL,2UL,2UL,2UL,2UL,2UL};
        int32_t **l_385[6] = {&l_285[2],&l_285[2],&l_285[2],&l_285[2],&l_285[2],&l_285[2]};
        int32_t *l_386 = &l_207;
        uint16_t l_407[5];
        uint16_t l_508 = 0x860CL;
        uint16_t l_544 = 0x2EA3L;
        int i;
        for (i = 0; i < 5; i++)
            l_407[i] = 0x42CBL;
        if (((((((*l_115) = l_114) != l_108) || ((safe_sub_func_int16_t_s_s((g_118 != &l_108), (g_83[2][1][0] || (safe_div_func_int16_t_s_s(0L, l_123))))) < 0x713FL)) , l_123) < g_110))
        { 
            const int64_t *l_131 = &g_81;
            const int64_t **l_132 = &l_131;
            uint16_t *l_144 = &g_66;
            int64_t l_149[1];
            uint8_t *l_150[3];
            int32_t *l_202 = (void*)0;
            int32_t l_213 = 0L;
            int16_t l_214 = 0x79FBL;
            int8_t ***l_218 = &l_115;
            const int32_t *l_224 = &g_152;
            const int32_t **l_223 = &l_224;
            int64_t **l_234[4];
            int i;
            for (i = 0; i < 1; i++)
                l_149[i] = 0xD5259FC79B814282LL;
            for (i = 0; i < 3; i++)
                l_150[i] = &g_151;
            for (i = 0; i < 4; i++)
                l_234[i] = (void*)0;
            if ((safe_lshift_func_int16_t_s_u((+(safe_div_func_int32_t_s_s((((safe_add_func_uint64_t_u_u(((g_152 = ((g_60 == ((((*l_132) = l_131) != l_133) ^ (safe_add_func_uint64_t_u_u(g_48, (((safe_lshift_func_int16_t_s_s((safe_mod_func_uint64_t_u_u((safe_sub_func_uint8_t_u_u((g_151 &= ((safe_rshift_func_uint16_t_u_s(((*l_144)--), 1)) & (safe_add_func_int32_t_s_s((l_149[0] != g_83[2][1][0]), 0L)))), 0xFAL)), g_83[3][1][1])), l_149[0])) ^ 0x21C1L) <= 18446744073709551611UL))))) && l_123)) == 0UL), (-1L))) | g_61) , 0L), l_149[0]))), 8)))
            { 
                uint8_t * const l_187 = &g_151;
                uint16_t ** const l_188 = &g_156;
                int32_t l_193 = 1L;
                int32_t *l_205 = &g_152;
                int32_t *l_206 = &l_190;
                int32_t *l_208 = &l_107;
                int32_t *l_209[6][1][6] = {{{&g_60,&l_207,&l_193,&g_110,&g_110,&l_193}},{{&g_110,&g_110,&l_193,&l_207,&g_60,&g_60}},{{&g_110,&l_207,&l_207,&g_110,&g_60,&l_193}},{{&g_60,&g_110,&l_207,&l_207,&g_110,&g_60}},{{&g_60,&l_207,&l_193,&g_110,&g_110,&l_193}},{{&g_110,&g_110,&l_193,&l_207,&g_60,&g_60}}};
                uint16_t l_215 = 0xEA52L;
                int i, j, k;
                for (g_61 = 0; (g_61 >= (-13)); g_61--)
                { 
                    uint16_t ***l_157 = (void*)0;
                    uint16_t **l_159 = &l_144;
                    uint16_t ***l_158 = &l_159;
                    uint32_t *l_180 = &l_88;
                    int32_t l_189 = 0xCE5AB66AL;
                    uint64_t *l_191 = &g_39;
                    int32_t l_192 = 0xA32F28BEL;
                    int32_t *l_194 = &g_152;
                    int32_t **l_200 = (void*)0;
                    int32_t **l_201[5][6][5] = {{{&g_59,&g_84[1][1][2],&g_84[1][1][2],&g_59,&l_101},{&g_47,(void*)0,&g_84[1][3][2],(void*)0,&g_84[1][3][2]},{&g_59,&l_194,&l_194,&g_84[1][1][2],&l_100},{&l_194,(void*)0,&l_100,(void*)0,&l_194},{&l_101,(void*)0,&l_100,&g_59,&l_194},{&g_84[1][3][2],(void*)0,&g_84[1][3][2],(void*)0,&g_47}},{{&l_100,&l_194,(void*)0,(void*)0,&l_194},{&l_194,(void*)0,&g_47,(void*)0,&l_194},{&l_194,&g_84[1][1][2],(void*)0,&g_59,&l_100},{&g_47,(void*)0,&g_84[1][3][2],&l_194,&g_84[1][3][2]},{&l_194,&l_194,&l_100,&g_84[1][1][2],&l_101},{&l_194,&l_194,&l_100,&l_194,&l_194}},{{&l_100,(void*)0,&l_194,&g_59,&g_59},{&g_84[1][3][2],&l_194,&g_84[1][3][2],(void*)0,&g_47},{&l_101,&l_194,&g_84[1][1][2],(void*)0,&g_59},{&l_194,(void*)0,&g_47,(void*)0,&l_194},{&g_59,&g_84[1][1][2],&g_84[1][1][2],&g_59,&l_101},{&g_47,(void*)0,&g_84[1][3][2],(void*)0,&g_84[1][3][2]}},{{&g_59,&l_194,&l_194,&g_84[1][1][2],&l_100},{&l_194,(void*)0,&l_100,(void*)0,&l_194},{&l_101,(void*)0,&l_100,&g_59,&l_194},{&g_84[1][3][2],(void*)0,&g_84[1][3][2],(void*)0,&g_47},{&l_100,&l_194,(void*)0,(void*)0,&l_194},{&l_194,(void*)0,&g_47,(void*)0,&l_194}},{{&l_194,&g_84[1][1][2],(void*)0,&g_59,&l_100},{&g_47,(void*)0,&g_84[1][3][2],&l_194,&g_84[1][3][2]},{&l_194,&l_194,&l_100,&g_84[1][1][2],&l_101},{&l_194,&l_194,&l_100,&l_194,&l_194},{&l_100,(void*)0,&l_194,&g_59,&g_59},{&g_84[1][3][2],&l_194,&g_84[1][3][2],(void*)0,&g_47}}};
                    int8_t **l_203 = &l_108;
                    int8_t ***l_204 = &l_203;
                    int i, j, k;
                    (*l_158) = (g_155 = &l_144);
                    (*l_194) &= ((safe_mul_func_int16_t_s_s((safe_div_func_int32_t_s_s((~(((*l_191) = (safe_sub_func_int32_t_s_s((((*l_187) = (l_190 = (l_189 = (((safe_div_func_int64_t_s_s((safe_mod_func_int32_t_s_s((l_123 = (safe_rshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(0xCC17L, 65535UL)), 2))), (safe_lshift_func_int8_t_s_s(l_149[0], 5)))), (safe_add_func_int64_t_s_s(((*l_133) = (!(((*p_24) != ((*l_180) = 0x0E8EEE9DL)) >= (safe_add_func_uint8_t_u_u((((((((safe_div_func_int16_t_s_s((g_48 = (safe_div_func_uint32_t_u_u((l_108 != l_187), 0xA3929C85L))), l_149[0])) & 0UL) , (*l_100)) , l_188) == &g_156) < g_151) , g_60), l_189))))), 0x40E40D8D5C70F91DLL)))) == 0xDDC6D73AEC32A7D5LL) | (**g_155))))) >= g_110), 1L))) == 0x297EED7D2562CEE2LL)), l_192)), 6UL)) != l_193);
                    l_202 = func_32(((((((**g_155)--) & (0xB2B9B809L <= (((((g_39 | (safe_unary_minus_func_uint64_t_u((~((l_199 < g_83[5][0][0]) || l_149[0]))))) | 1UL) >= (*l_194)) & g_61) | 0xC2CDL))) , (void*)0) != &l_192) != g_9[1]), &g_110);
                    l_123 = 2L;
                    (*l_204) = (l_190 , l_203);
                }
                ++l_215;
            }
            else
            { 
                int8_t ****l_221 = &g_219;
                const int32_t l_222 = (-5L);
                (*l_109) &= ((l_218 != ((*l_221) = g_219)) <= l_222);
            }
            (*l_223) = &g_19;
            (*p_24) &= (((*l_115) == ((safe_rshift_func_int8_t_s_s((-1L), 7)) , ((safe_sub_func_int8_t_s_s((**l_223), ((void*)0 != g_229[2]))) , &l_199))) < (safe_sub_func_uint64_t_u_u(((l_123 , 0xA38B7765L) >= 0xB4A55CD8L), 18446744073709551607UL)));
            (*p_24) = ((*p_24) < ((g_235 = l_133) == ((*l_224) , (l_236 = &g_81))));
        }
        else
        { 
            const uint64_t l_241[5][7] = {{1UL,1UL,1UL,1UL,1UL,1UL,1UL},{3UL,0UL,3UL,0UL,3UL,0UL,3UL},{1UL,1UL,1UL,1UL,1UL,1UL,1UL},{3UL,0UL,3UL,0UL,3UL,0UL,3UL},{1UL,1UL,1UL,1UL,1UL,1UL,1UL}};
            const int8_t *l_244 = &l_199;
            const int8_t **l_243 = &l_244;
            const int8_t ***l_242 = &l_243;
            uint16_t ***l_265 = &g_155;
            int32_t *l_266 = &l_190;
            int32_t l_286 = 0x12F2EF20L;
            int32_t l_290 = 0xFBB7CE84L;
            int32_t l_294 = 1L;
            int32_t l_295 = 0xA72B5989L;
            int32_t l_296 = 0x4FB6F4A1L;
            int32_t l_297 = 0x4613F60BL;
            int32_t l_298 = 0xCEBB0EE1L;
            int32_t l_299 = 1L;
            int32_t l_300 = 0x4D8F2558L;
            int32_t l_301 = 0x968577CAL;
            uint64_t l_349 = 18446744073709551609UL;
            int64_t *l_352 = &g_81;
            int8_t l_371[3][2] = {{0xABL,0xABL},{0xABL,0xABL},{0xABL,0xABL}};
            int i, j;
lbl_363:
            for (l_199 = 0; (l_199 >= 0); l_199 -= 1)
            { 
                uint32_t *l_246 = &l_88;
                uint32_t **l_245 = &l_246;
                int32_t l_247 = 0x38797E1DL;
                int8_t ***l_250 = &g_220;
                int32_t l_287 = 0x77505CF3L;
                int32_t l_288 = (-1L);
                int32_t l_289 = (-1L);
                int32_t l_291 = 0L;
                int32_t l_292 = 0x88D4B9C1L;
                int32_t l_293[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_293[i] = (-1L);
                if ((safe_mod_func_uint16_t_u_u(((((safe_lshift_func_int8_t_s_s(0x30L, l_241[2][6])) , l_242) == ((&l_88 == ((*l_245) = p_24)) , (((l_247 , ((safe_div_func_uint64_t_u_u(4UL, l_241[2][6])) >= (**g_155))) != g_39) , l_250))) | g_83[2][1][0]), 0x66F0L)))
                { 
                    uint32_t l_263 = 0x892DC4D5L;
                    int32_t l_264 = 1L;
                    int32_t **l_267[1][5] = {{&l_101,&l_101,&l_101,&l_101,&l_101}};
                    int i, j;
                    p_24 = func_25((safe_div_func_uint32_t_u_u(((((safe_mul_func_uint16_t_u_u((l_264 = ((~(6L & ((safe_sub_func_int16_t_s_s((l_247 & (safe_sub_func_int8_t_s_s(l_241[2][6], (((*l_100) = (((0x82E7F0242437FBEDLL < 18446744073709551615UL) && l_247) >= (l_263 &= (safe_sub_func_int32_t_s_s((safe_unary_minus_func_uint16_t_u((*g_156))), l_241[2][6]))))) && l_263)))), (*g_156))) < l_241[0][1]))) && g_81)), (**g_155))) && l_264) , l_265) == l_265), 1L)), (*l_109), l_212, g_81, l_266);
                    g_47 = (g_84[1][3][3] = &g_60);
                }
                else
                { 
                    uint32_t l_272 = 0UL;
                    int32_t l_283 = 0x50795231L;
                    int32_t **l_284[5][5][6] = {{{&g_47,&g_84[0][1][5],&g_84[0][1][5],&g_47,(void*)0,&l_101},{&l_101,&g_47,&g_84[0][1][5],&g_47,&l_101,&l_101},{&g_47,&l_101,&g_84[0][1][5],&g_84[0][1][5],&l_101,&g_84[0][1][5]},{&l_101,&g_84[0][1][5],&l_266,&l_101,&l_266,&g_84[0][1][5]},{&l_266,&l_101,&g_84[0][1][5],(void*)0,(void*)0,&g_84[0][1][5]}},{{&l_266,&l_266,(void*)0,&l_101,&g_47,&l_101},{&l_101,&l_266,&l_101,&g_84[0][1][5],(void*)0,(void*)0},{&g_84[0][1][5],&l_101,&l_101,&g_84[0][1][5],&l_266,&l_101},{&l_101,&g_84[0][1][5],(void*)0,&g_84[0][1][5],&l_101,&g_84[0][1][5]},{&g_84[0][1][5],&l_101,&g_84[0][1][5],&g_84[0][1][5],&l_101,&g_84[0][1][5]}},{{&l_101,&g_84[0][1][5],&l_266,&l_101,&l_266,&g_84[0][1][5]},{&l_266,&l_101,&g_84[0][1][5],(void*)0,(void*)0,&g_84[0][1][5]},{&l_266,&l_266,(void*)0,&l_101,&g_47,&l_101},{&l_101,&l_266,&l_101,&g_84[0][1][5],(void*)0,(void*)0},{&g_84[0][1][5],&l_101,&l_101,&g_84[0][1][5],&l_266,&l_101}},{{&l_101,&g_84[0][1][5],(void*)0,&g_84[0][1][5],&l_101,&g_84[0][1][5]},{&g_84[0][1][5],&l_101,&g_84[0][1][5],&g_84[0][1][5],&l_101,&g_84[0][1][5]},{&l_101,&g_84[0][1][5],&l_266,&l_101,&l_266,&g_84[0][1][5]},{&l_266,&l_101,&g_84[0][1][5],(void*)0,(void*)0,&g_84[0][1][5]},{&l_266,&l_266,(void*)0,&l_101,&g_47,&l_101}},{{&l_101,&l_266,&l_101,&g_84[0][1][5],(void*)0,(void*)0},{&g_84[0][1][5],&l_101,&l_101,&g_84[0][1][5],&l_266,&l_101},{&l_101,&g_84[0][1][5],(void*)0,&g_84[0][1][5],&l_101,&g_84[0][1][5]},{&g_84[0][1][5],&l_101,&g_84[0][1][5],&g_84[0][1][5],&l_101,&g_84[0][1][5]},{&l_101,&g_84[0][1][5],&l_266,&l_101,&l_266,&g_84[0][1][5]}}};
                    uint64_t l_302 = 3UL;
                    int i, j, k;
                    (*p_24) = (*p_24);
                    l_285[4] = func_25(((safe_add_func_int8_t_s_s((safe_mul_func_int16_t_s_s(l_247, ((*l_266) = (p_24 == l_266)))), (l_272 < (safe_rshift_func_int16_t_s_s(g_48, 13))))) != (*g_156)), (l_283 = (safe_rshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((((safe_lshift_func_int8_t_s_u((safe_sub_func_uint16_t_u_u(l_272, 1L)), l_123)) != (*l_109)) , 65535UL), 9)), 9))), g_48, g_9[2], p_24);
                    --l_302;
                    l_285[4] = func_32((*l_266), &l_291);
                }
                (*l_265) = (*l_265);
                for (l_247 = 0; (l_247 >= 0); l_247 -= 1)
                { 
                    int i, j;
                    return l_89[(l_199 + 1)][l_247];
                }
            }
            if (((*p_24) = ((safe_lshift_func_int8_t_s_u((safe_lshift_func_int8_t_s_s(((l_309 , (void*)0) == ((*l_265) = &g_156)), 6)), 7)) || (0xDEL != (l_310[1] != l_310[1])))))
            { 
                int32_t *l_314 = &l_298;
                const int32_t **l_322 = (void*)0;
lbl_313:
                (*l_100) = 0xD266B7CBL;
                for (l_286 = 10; (l_286 > 13); l_286 = safe_add_func_uint16_t_u_u(l_286, 8))
                { 
                    int32_t **l_315 = &l_109;
                    if (g_81)
                        goto lbl_313;
                    if ((*p_24))
                        break;
                    if ((*l_266))
                        continue;
                    (*l_315) = l_314;
                    l_266 = (g_110 , ((*l_315) = ((((((&l_243 != &l_243) > (safe_sub_func_uint8_t_u_u(((*l_266) | 0xD8L), (**l_315)))) != (safe_mod_func_uint8_t_u_u(((((safe_add_func_uint8_t_u_u(((*l_109) < (*l_266)), 0UL)) > (*l_314)) | 65535UL) >= 9UL), 1L))) != g_60) & (*l_100)) , &l_123)));
                }
                g_323 = &g_19;
            }
            else
            { 
                uint16_t l_334 = 65530UL;
                int64_t **l_351 = &l_133;
                const uint64_t *l_360 = &l_241[4][6];
                const uint64_t **l_359 = &l_360;
                int8_t ****l_364 = &g_219;
                int32_t l_367 = 1L;
                int32_t l_368 = (-1L);
                int32_t l_369 = (-1L);
                int32_t l_370 = 0xA80F2A40L;
                int32_t l_372 = (-1L);
lbl_365:
                for (g_152 = 18; (g_152 != (-1)); g_152--)
                { 
                    int8_t l_342 = (-1L);
                    uint16_t *l_350 = &g_66;
                    (*l_109) = ((((*l_350) |= (safe_add_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s(l_334, ((*l_266) = (*l_266)))), 2)) ^ ((safe_div_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u(((~1UL) < (safe_add_func_uint64_t_u_u((l_342 & ((safe_mul_func_uint16_t_u_u(0xB32EL, (*l_100))) , (((safe_rshift_func_int8_t_s_u((safe_mod_func_uint32_t_u_u(g_9[1], (*g_323))), 3)) | g_9[1]) , l_342))), (*l_109)))), 0)), (*p_24))) <= l_334)), l_349))) <= l_342) && 0x5667L);
                    if ((*l_109))
                        continue;
                }
                if (((((*l_351) = l_133) != l_352) , (safe_div_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(((safe_div_func_uint16_t_u_u((l_334 ^ ((*g_235) & (&g_39 == ((*l_359) = (void*)0)))), 0xF2CFL)) , 0x6B6FL), l_334)), (*l_109)))))
                { 
                    int32_t *l_361 = &g_152;
                    int32_t **l_362 = &g_59;
                    (*l_362) = l_361;
                    if (g_61)
                        goto lbl_363;
                    (*g_59) |= ((l_364 != (g_9[2] , &g_219)) >= (*l_266));
                }
                else
                { 
                    int32_t l_366 = 0xCFE953CFL;
                    if (g_39)
                        goto lbl_365;
                    return l_366;
                }
                l_373[6]--;
                for (l_212 = 0; (l_212 > (-5)); l_212--)
                { 
                    uint32_t l_379 = 2UL;
                    if ((*l_266))
                        break;
                    (*g_59) &= ((!(l_379 , (((((*p_24) = (*p_24)) , (65531UL == (*l_266))) , (!((((((safe_div_func_uint8_t_u_u(0x8CL, (l_334 , (safe_add_func_int64_t_s_s((l_379 < 0xCAA6C780E0269877LL), g_83[2][1][0]))))) , (void*)0) == (void*)0) != l_379) > l_379) ^ 0x4F891E6BF15968FALL))) & l_369))) <= 0x25L);
                }
            }
        }
        g_84[0][1][4] = (void*)0;
        p_24 = l_386;
        for (g_48 = 5; (g_48 >= 0); g_48 -= 1)
        { 
            uint8_t l_402 = 2UL;
            uint32_t *l_403[4][2][5];
            int8_t **l_404 = &l_108;
            int64_t *l_405[4];
            int64_t **l_409 = &l_236;
            int64_t ***l_408[6][2] = {{&l_409,(void*)0},{(void*)0,&l_409},{(void*)0,(void*)0},{&l_409,(void*)0},{(void*)0,&l_409},{(void*)0,(void*)0}};
            uint32_t *l_417 = &l_88;
            const int16_t **l_418 = (void*)0;
            const int16_t **l_419 = (void*)0;
            const int16_t *l_421 = &g_422;
            const int16_t **l_420[5][2][3] = {{{&l_421,&l_421,&l_421},{&l_421,&l_421,&l_421}},{{&l_421,&l_421,&l_421},{&l_421,&l_421,&l_421}},{{&l_421,&l_421,&l_421},{&l_421,&l_421,&l_421}},{{&l_421,&l_421,&l_421},{&l_421,&l_421,&l_421}},{{&l_421,&l_421,&l_421},{&l_421,&l_421,&l_421}}};
            int32_t l_442 = 0xEF6B92E9L;
            int32_t l_446 = 0L;
            int32_t l_449 = 0xA95EC795L;
            int32_t l_456 = 9L;
            int32_t l_457 = 0xD94C2BE8L;
            int32_t l_459 = 0x40A634C6L;
            uint8_t *l_513 = &l_373[4];
            uint8_t *l_514[3];
            uint32_t l_515 = 0x7555E3DCL;
            uint64_t *l_526 = &g_39;
            int i, j, k;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 5; k++)
                        l_403[i][j][k] = (void*)0;
                }
            }
            for (i = 0; i < 4; i++)
                l_405[i] = (void*)0;
            for (i = 0; i < 3; i++)
                l_514[i] = &l_402;
            l_410[0] = (((l_407[4] |= (((safe_sub_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(((((*l_109) && ((safe_mod_func_int16_t_s_s(((((g_406 = ((*g_235) = (safe_div_func_int64_t_s_s((*l_109), ((safe_unary_minus_func_uint16_t_u((*l_100))) ^ (safe_mod_func_uint8_t_u_u((&l_114 != (((-1L) | (safe_lshift_func_uint16_t_u_u((*g_156), (safe_lshift_func_int8_t_s_s(((((*l_386) |= (l_402 , 0x8FEA2FEBL)) , 0L) || l_402), 4))))) , l_404)), g_9[2]))))))) < g_151) <= 0xBBC287C230230F22LL) , (*l_109)), 1L)) , (-7L))) | 0xDC54080EL) != 0x05AEL), 0x48L)), 18446744073709551607UL)) & 1UL) | (*g_156))) ^ 0xABD4L) , &g_235);
            if ((safe_rshift_func_uint16_t_u_s((((safe_mul_func_uint8_t_u_u((((safe_mul_func_int8_t_s_s(0x23L, (((*l_417) ^= g_83[2][1][0]) <= (*l_100)))) == (((g_423 = &l_89[4][1]) == ((safe_mul_func_uint16_t_u_u((((*g_219) = (*g_219)) != (void*)0), (((*l_109) && g_83[2][1][0]) < (*p_24)))) , &l_89[0][2])) & 0x1508L)) == (*p_24)), 0x01L)) , (void*)0) == &g_60), 12)))
            { 
                uint8_t *l_431[6] = {&l_373[6],(void*)0,&l_373[6],&l_373[6],(void*)0,&l_373[6]};
                int32_t l_439 = 0x1A35EF99L;
                uint32_t l_440 = 1UL;
                int32_t l_444 = 0x155C8668L;
                int32_t l_445[7] = {0xB7FBBD44L,0xCBC9FF67L,0xB7FBBD44L,0xB7FBBD44L,0xCBC9FF67L,0xB7FBBD44L,0xB7FBBD44L};
                int i;
                (*p_24) = (7UL || ((((safe_add_func_uint64_t_u_u(((((((safe_mul_func_uint8_t_u_u(((*l_109) = 7UL), ((((g_432 != (safe_sub_func_uint16_t_u_u(((*g_423) , (1L <= (safe_mod_func_int64_t_s_s((safe_sub_func_int8_t_s_s(g_48, l_439)), 8UL)))), (*g_156)))) > 18446744073709551610UL) > 0x35L) != 0xBD1924F3L))) == 250UL) | 0x1ED1L) , (*g_235)) & (*g_235)) <= g_60), 0x0479E664EA68FB3ALL)) , 0x955EL) , l_439) , l_440));
                l_460--;
            }
            else
            { 
                uint32_t l_469 = 0x11D6A93DL;
                uint32_t *l_476 = (void*)0;
                int32_t *l_477 = &g_83[2][1][0];
                int32_t l_500 = 0L;
                int32_t l_501[7] = {1L,1L,1L,1L,1L,1L,1L};
                uint32_t l_502 = 18446744073709551615UL;
                int i;
                (*l_100) |= ((((safe_lshift_func_int16_t_s_s(0x3728L, 11)) ^ ((*p_24) , (safe_lshift_func_int8_t_s_s(((safe_div_func_int32_t_s_s(l_469, (safe_sub_func_int8_t_s_s(l_469, (((*l_477) = (((safe_mod_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((*g_423), 11)), g_9[2])) , (((void*)0 == l_476) , (void*)0)) == &l_115)) , 0L))))) || l_469), 2)))) || l_469) && (*p_24));
                p_24 = l_476;
                for (g_60 = 13; (g_60 < 21); g_60++)
                { 
                    uint8_t l_487 = 255UL;
                    uint64_t *l_498[7][3][4] = {{{&g_39,&g_39,&g_39,&g_39},{&g_39,&g_39,&g_39,&g_39},{&g_39,&g_39,(void*)0,&g_39}},{{&g_39,&g_39,&g_39,&g_39},{&g_39,&g_39,&g_39,&g_39},{&g_39,&g_39,(void*)0,&g_39}},{{&g_39,&g_39,&g_39,&g_39},{&g_39,&g_39,&g_39,&g_39},{&g_39,&g_39,(void*)0,&g_39}},{{&g_39,&g_39,&g_39,&g_39},{&g_39,&g_39,&g_39,&g_39},{&g_39,&g_39,(void*)0,&g_39}},{{&g_39,&g_39,&g_39,&g_39},{&g_39,&g_39,&g_39,&g_39},{&g_39,&g_39,(void*)0,&g_39}},{{&g_39,&g_39,&g_39,&g_39},{&g_39,&g_39,&g_39,&g_39},{&g_39,&g_39,(void*)0,&g_39}},{{&g_39,&g_39,&g_39,&g_39},{&g_39,&g_39,&g_39,&g_39},{&g_39,&g_39,(void*)0,&g_39}}};
                    int32_t l_499 = 0x2B76D165L;
                    int32_t l_505 = 0x50A76803L;
                    int32_t l_506 = (-5L);
                    int32_t l_507 = 0x58E0FB35L;
                    int i, j, k;
                    (*l_386) = (((((safe_sub_func_int64_t_s_s((0xB3D7C2D86919F333LL != (safe_mod_func_uint64_t_u_u(((l_501[2] = (!(l_500 = (((**l_404) = ((g_406 , (safe_lshift_func_int16_t_s_u(l_487, 4))) ^ (safe_lshift_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_s((0xA470135BL <= (((*l_133) = 1L) > (l_499 ^= (safe_lshift_func_int16_t_s_s(((g_47 == (((safe_add_func_int16_t_s_s(((void*)0 == p_24), (*g_423))) != g_422) , (void*)0)) , (*l_386)), l_469))))), 0)), 0xB508783CL)), (*g_156))))) || g_151)))) || l_502), (*l_100)))), 4L)) , (void*)0) != l_503) != 0x9C5EDB8987C49DB7LL) | (*l_100));
                    if (l_499)
                        break;
                    (*l_109) &= (!(l_499 |= 18446744073709551615UL));
                    g_84[0][2][0] = &l_210;
                    l_508--;
                }
                return g_61;
            }
            g_323 = func_25((*l_386), ((&l_373[4] == ((safe_lshift_func_uint8_t_u_u((l_515 &= (g_151 &= ((*l_513) = (*l_109)))), ((safe_lshift_func_uint8_t_u_s((safe_lshift_func_int8_t_s_s(g_60, 6)), 3)) && ((safe_mul_func_int16_t_s_s((g_528 ^= (g_527[4] ^= ((safe_div_func_uint64_t_u_u(((*l_526) = (0xA438L ^ (safe_lshift_func_uint8_t_u_u((g_119 == l_108), (*l_100))))), (*l_109))) != 0L))), 0L)) || 0xBD746671L)))) , (void*)0)) & 9L), (*g_423), g_19, &g_60);
            for (l_402 = 6; (l_402 <= 6); l_402 = safe_add_func_uint16_t_u_u(l_402, 4))
            { 
                int32_t *l_537 = &l_443;
                const int32_t l_540 = 0x51879517L;
                (*p_24) ^= (safe_div_func_int16_t_s_s((*g_423), (safe_rshift_func_uint8_t_u_s((0L <= (*l_100)), ((((((((safe_add_func_int16_t_s_s(((((((*l_417) = ((l_537 = &g_60) != (g_84[0][1][5] = (l_101 = ((safe_sub_func_uint64_t_u_u(l_540, ((((*l_109) , (safe_add_func_uint16_t_u_u((*g_156), (*g_423)))) | 0x4611L) > l_540))) , &g_110))))) > (*g_323)) && l_543) | (*g_235)) || 4294967295UL), (-2L))) && 0xFAFFL) >= 0x6A08L) == l_544) != 65535UL) || 0xE1L) , (*l_101)) != 1UL)))));
            }
        }
    }
    (*l_564) ^= (safe_div_func_uint64_t_u_u((safe_mod_func_uint64_t_u_u(g_60, ((((*l_561) = ((*l_560) = (safe_sub_func_uint64_t_u_u(g_424, ((((!(safe_mod_func_uint32_t_u_u(((safe_add_func_int64_t_s_s(0x690BC30D72CE9D82LL, (((*l_100) < ((((!((safe_lshift_func_int8_t_s_s(0L, 5)) != (*l_100))) < g_9[1]) > (*g_235)) == (*l_100))) , l_559))) > (*l_100)), (*l_100)))) , &g_220) != &g_220) == g_48))))) , 253UL) && g_528))), 0x3B0452F2C552422BLL));
    return g_527[5];
}



static int32_t * func_25(uint32_t  p_26, int64_t  p_27, int16_t  p_28, uint32_t  p_29, int32_t * p_30)
{ 
    int16_t l_62[4];
    int32_t *l_63 = (void*)0;
    int32_t *l_64 = &g_60;
    int32_t *l_65[5];
    int16_t *l_74 = (void*)0;
    int16_t *l_75[5] = {&g_48,&g_48,&g_48,&g_48,&g_48};
    int64_t *l_80 = &g_81;
    const int32_t l_82 = 0x2CFB7918L;
    int i;
    for (i = 0; i < 4; i++)
        l_62[i] = (-1L);
    for (i = 0; i < 5; i++)
        l_65[i] = &g_60;
    g_66--;
    for (p_26 = (-1); (p_26 != 23); ++p_26)
    { 
        return l_64;
    }
    (*p_30) = ((p_28 = (!(safe_lshift_func_uint8_t_u_s(p_29, 4)))) || (p_28 |= (-6L)));
    g_83[2][1][0] |= ((g_39 && ((safe_add_func_int16_t_s_s(((2UL | (safe_mod_func_uint32_t_u_u((0L == (g_9[2] && ((*p_30) , ((*l_80) ^= ((&l_63 == &l_65[0]) < (*p_30)))))), g_19))) < 0xB3L), (*l_64))) >= g_60)) < l_82);
    return &g_60;
}



static int32_t * func_32(uint8_t  p_33, int32_t * p_34)
{ 
    const int16_t l_53 = 0x2214L;
    const int32_t *l_55 = &g_19;
    const int32_t **l_54 = &l_55;
    int32_t l_56 = 0x384B6D70L;
    l_56 = (safe_sub_func_int32_t_s_s((((l_53 & 5L) , &g_47) == l_54), p_33));
    return g_47;
}



static int64_t  func_42(int64_t  p_43, int64_t  p_44, int32_t * p_45)
{ 
    int16_t l_49 = 0x935DL;
    int32_t **l_50 = (void*)0;
    g_48 &= (-10L);
    l_49 = ((void*)0 != p_45);
    g_47 = (void*)0;
    return p_43;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_9[i], "g_9[i]", print_hash_value);

    }
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_83[i][j][k], "g_83[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_110, "g_110", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_152, "g_152", print_hash_value);
    transparent_crc(g_231, "g_231", print_hash_value);
    transparent_crc(g_406, "g_406", print_hash_value);
    transparent_crc(g_422, "g_422", print_hash_value);
    transparent_crc(g_424, "g_424", print_hash_value);
    transparent_crc(g_432, "g_432", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_527[i], "g_527[i]", print_hash_value);

    }
    transparent_crc(g_528, "g_528", print_hash_value);
    transparent_crc(g_562, "g_562", print_hash_value);
    transparent_crc(g_626, "g_626", print_hash_value);
    transparent_crc(g_657, "g_657", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_761[i], "g_761[i]", print_hash_value);

    }
    transparent_crc(g_820, "g_820", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_858[i][j], "g_858[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_914, "g_914", print_hash_value);
    transparent_crc(g_992, "g_992", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1211[i], "g_1211[i]", print_hash_value);

    }
    transparent_crc(g_1453, "g_1453", print_hash_value);
    transparent_crc(g_1506, "g_1506", print_hash_value);
    transparent_crc(g_1525, "g_1525", print_hash_value);
    transparent_crc(g_1590, "g_1590", print_hash_value);
    transparent_crc(g_1713, "g_1713", print_hash_value);
    transparent_crc(g_2013, "g_2013", print_hash_value);
    transparent_crc(g_2055, "g_2055", print_hash_value);
    transparent_crc(g_2211, "g_2211", print_hash_value);
    transparent_crc(g_2371, "g_2371", print_hash_value);
    transparent_crc(g_2381, "g_2381", print_hash_value);
    transparent_crc(g_2497, "g_2497", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2794[i], "g_2794[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
