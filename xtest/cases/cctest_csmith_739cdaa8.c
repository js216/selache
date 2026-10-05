// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_739cdaa8.c --- cctest case csmith_739cdaa8 (csmith seed 1939659432)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xbaa7117a */
/* @exp_ticks 0x13f6 */
/* @sim_err 3.72 */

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

// Options:   -s 1939659432 -o /tmp/csmith_gen_syjlusw7/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   int16_t  f0;
};


static int32_t g_24 = 4L;
static int32_t g_44[6] = {0xF0EF2F37L,0xF0EF2F37L,0xF0EF2F37L,0xF0EF2F37L,0xF0EF2F37L,0xF0EF2F37L};
static volatile int32_t g_47 = 1L;
static volatile int32_t g_48[2] = {0xF63EEDA7L,0xF63EEDA7L};
static volatile int32_t g_49 = 0x0D7C8A36L;
static int32_t g_50 = 9L;
static int16_t g_79[1][2] = {{0x7B1DL,0x7B1DL}};
static int32_t * const  volatile g_83 = &g_44[3];
static int32_t * volatile g_85 = &g_24;
static int32_t * const  volatile *g_84 = &g_85;
static int64_t g_103 = (-1L);
static volatile int64_t g_107 = 0x34BB8EBACA85E45CLL;
static volatile int64_t *g_106 = &g_107;
static int8_t g_109[5][1] = {{(-1L)},{(-4L)},{(-1L)},{(-4L)},{(-1L)}};
static int8_t g_119 = 0xD0L;
static uint64_t g_123 = 18446744073709551613UL;
static int32_t * volatile * volatile g_144 = &g_85;
static union U0 g_146 = {0x802EL};
static union U0 *g_148 = &g_146;
static union U0 ** const  volatile g_147[3] = {&g_148,&g_148,&g_148};
static uint16_t g_158[7][5][1] = {{{0UL},{0x7FF4L},{0UL},{0x77FAL},{0UL}},{{0x7FF4L},{0UL},{0x77FAL},{0UL},{0x7FF4L}},{{0UL},{0x77FAL},{0UL},{0x7FF4L},{0UL}},{{0x77FAL},{0UL},{0x7FF4L},{0UL},{0x77FAL}},{{0UL},{0x7FF4L},{0UL},{0x77FAL},{0UL}},{{0x7FF4L},{0UL},{0x77FAL},{0UL},{0x7FF4L}},{{0UL},{0x77FAL},{0UL},{0x7FF4L},{0UL}}};
static int32_t g_165 = 0x0493E9E3L;
static int32_t * volatile g_169[6][7] = {{(void*)0,&g_50,(void*)0,(void*)0,&g_165,&g_50,&g_44[3]},{&g_165,&g_50,&g_50,&g_50,&g_50,&g_165,&g_50},{(void*)0,(void*)0,&g_165,&g_50,&g_44[3],&g_50,&g_165},{&g_165,&g_165,&g_165,&g_50,&g_165,&g_165,&g_165},{&g_165,(void*)0,&g_50,(void*)0,&g_165,&g_165,&g_165},{(void*)0,&g_50,(void*)0,&g_165,&g_165,(void*)0,&g_50}};
static const int8_t g_180 = 0xF3L;
static int8_t *g_182 = &g_109[2][0];
static int8_t **g_196 = &g_182;
static int8_t *** volatile g_195 = &g_196;
static union U0 * const * const g_218[2][3][7] = {{{&g_148,(void*)0,&g_148,&g_148,&g_148,&g_148,&g_148},{(void*)0,&g_148,&g_148,&g_148,(void*)0,&g_148,&g_148},{&g_148,&g_148,&g_148,&g_148,&g_148,&g_148,&g_148}},{{&g_148,&g_148,&g_148,&g_148,&g_148,&g_148,&g_148},{&g_148,&g_148,&g_148,&g_148,(void*)0,&g_148,&g_148},{(void*)0,&g_148,&g_148,&g_148,&g_148,&g_148,&g_148}}};
static union U0 * const * const *g_217 = &g_218[1][1][2];
static union U0 * const * const ** volatile g_216[6][6] = {{&g_217,&g_217,&g_217,&g_217,&g_217,&g_217},{&g_217,&g_217,&g_217,&g_217,&g_217,&g_217},{&g_217,&g_217,&g_217,&g_217,&g_217,&g_217},{&g_217,&g_217,&g_217,&g_217,&g_217,&g_217},{&g_217,&g_217,&g_217,&g_217,&g_217,&g_217},{&g_217,&g_217,&g_217,&g_217,&g_217,&g_217}};
static uint32_t g_268 = 2UL;
static int32_t * volatile * volatile g_288 = &g_169[5][0];
static uint8_t g_290 = 5UL;
static int16_t *g_312 = &g_79[0][1];
static int16_t * const *g_311 = &g_312;
static int16_t * const ** volatile g_310[5][4] = {{&g_311,&g_311,&g_311,&g_311},{&g_311,&g_311,&g_311,&g_311},{&g_311,&g_311,&g_311,&g_311},{&g_311,&g_311,&g_311,&g_311},{&g_311,&g_311,&g_311,&g_311}};
static union U0 **g_345[4] = {&g_148,&g_148,&g_148,&g_148};
static union U0 ***g_344 = &g_345[2];
static const uint32_t g_381[3] = {0UL,0UL,0UL};
static const union U0 *g_443 = &g_146;
static const union U0 **g_442 = &g_443;
static const union U0 ***g_441[2][4][1] = {{{(void*)0},{&g_442},{(void*)0},{&g_442}},{{(void*)0},{&g_442},{(void*)0},{&g_442}}};
static int32_t *g_452 = &g_24;
static volatile uint64_t **g_456 = (void*)0;
static volatile uint64_t ** volatile * volatile g_455 = &g_456;
static volatile uint64_t ** volatile * volatile * volatile g_457 = &g_455;
static int32_t * volatile * volatile g_569 = &g_169[2][6];
static uint64_t g_613 = 18446744073709551608UL;
static int32_t * volatile * volatile g_638 = &g_169[5][6];
static int8_t g_657 = 0xD0L;
static uint16_t *g_672 = &g_158[4][3][0];
static uint16_t ** volatile g_671[1] = {&g_672};
static int32_t * volatile * const  volatile g_683 = &g_169[2][6];
static int32_t * volatile * volatile g_692[7][1][4] = {{{&g_452,&g_169[0][4],(void*)0,&g_169[0][4]}},{{&g_169[2][6],(void*)0,&g_85,(void*)0}},{{&g_169[0][4],(void*)0,(void*)0,&g_169[0][4]}},{{(void*)0,&g_169[0][4],&g_169[2][6],&g_452}},{{(void*)0,&g_169[2][6],(void*)0,&g_85}},{{&g_169[0][4],&g_452,&g_85,&g_85}},{{&g_169[2][6],&g_169[2][6],(void*)0,&g_452}}};
static int32_t * volatile * volatile g_693 = (void*)0;
static volatile int32_t g_804 = 0xB02F9E76L;
static uint32_t g_818 = 0x8AA84CD4L;
static uint32_t g_865 = 0x75287D1BL;
static int32_t ** volatile g_1039[2][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
static int32_t ** volatile g_1040 = &g_452;
static int8_t ***g_1047 = (void*)0;
static int8_t ****g_1046 = &g_1047;
static int8_t ***** volatile g_1045[1] = {&g_1046};
static int16_t **g_1146 = &g_312;
static int16_t ***g_1145 = &g_1146;
static uint16_t * volatile * volatile * volatile * volatile g_1273[3][3] = {{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0}};
static uint16_t ** volatile **g_1332 = (void*)0;
static int32_t * volatile * volatile g_1356 = &g_169[2][6];
static int32_t ** volatile g_1388 = &g_452;
static uint8_t *g_1443 = (void*)0;
static uint8_t *g_1445[6][3][7] = {{{&g_290,&g_290,(void*)0,&g_290,&g_290,&g_290,(void*)0},{(void*)0,&g_290,&g_290,&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,&g_290,&g_290,&g_290,&g_290}},{{&g_290,&g_290,&g_290,&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,&g_290,&g_290,&g_290,&g_290},{(void*)0,(void*)0,(void*)0,&g_290,&g_290,&g_290,&g_290}},{{&g_290,&g_290,&g_290,(void*)0,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,&g_290,&g_290,&g_290,&g_290}},{{&g_290,&g_290,&g_290,&g_290,&g_290,&g_290,(void*)0},{&g_290,&g_290,&g_290,&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,&g_290,&g_290,&g_290,&g_290}},{{&g_290,&g_290,&g_290,&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,&g_290,(void*)0,&g_290,&g_290}},{{&g_290,(void*)0,(void*)0,&g_290,&g_290,&g_290,&g_290},{&g_290,(void*)0,&g_290,&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,&g_290,&g_290,&g_290,(void*)0}}};
static int32_t * volatile g_1487 = &g_44[1];
static int32_t ** volatile g_1504 = &g_452;
static int32_t * volatile g_1550 = &g_50;
static uint16_t g_1562 = 65534UL;
static int64_t g_1569 = (-9L);
static const uint32_t * const **g_1577 = (void*)0;
static const uint32_t * const *** volatile g_1576 = &g_1577;
static uint32_t *g_1673 = &g_268;
static uint32_t **g_1672 = &g_1673;
static uint32_t ***g_1671 = &g_1672;
static uint32_t **** volatile g_1670 = &g_1671;
static uint64_t *****g_1694 = (void*)0;
static int32_t ** volatile g_1703 = &g_452;
static uint8_t g_1734[2] = {1UL,1UL};
static volatile uint32_t g_1735 = 0x44D1D7EFL;
static int32_t ** volatile g_1740 = &g_452;
static int32_t ** volatile g_1745 = &g_452;
static uint64_t *g_1755[1][6][4] = {{{&g_613,&g_613,&g_613,&g_613},{&g_613,&g_613,&g_613,&g_613},{&g_613,&g_613,&g_613,&g_613},{&g_613,&g_613,&g_613,&g_613},{&g_613,&g_613,&g_613,&g_613},{&g_613,&g_613,&g_613,&g_613}}};
static int32_t *g_1794 = &g_44[3];
static int32_t ** volatile g_1793 = &g_1794;
static int32_t * volatile g_1822 = &g_50;
static int32_t ** volatile g_1823[6][6] = {{&g_1794,&g_1794,&g_452,&g_1794,&g_1794,&g_452},{&g_1794,&g_1794,&g_452,&g_1794,&g_1794,&g_452},{&g_1794,&g_1794,&g_452,&g_1794,&g_1794,&g_452},{&g_1794,&g_1794,&g_1794,&g_1794,&g_1794,&g_1794},{&g_1794,&g_1794,&g_1794,&g_1794,&g_1794,&g_1794},{&g_1794,&g_1794,&g_1794,&g_1794,&g_1794,&g_1794}};
static int32_t * volatile g_1833 = &g_165;
static uint32_t g_1847 = 0x903CDB84L;
static int32_t ** volatile g_1878 = (void*)0;
static int32_t ** volatile g_1879 = &g_1794;
static uint64_t g_1923 = 18446744073709551615UL;
static int32_t g_1949 = 0x7AB9A4E4L;
static int32_t ** volatile g_1969 = (void*)0;
static int32_t * volatile g_1984 = (void*)0;
static int32_t * volatile g_1985 = &g_44[0];
static int32_t * volatile g_1992 = &g_1949;
static uint32_t ** const *g_2016 = &g_1672;
static uint32_t ** const **g_2015 = &g_2016;
static int32_t * volatile g_2036[6][2] = {{&g_50,&g_50},{(void*)0,&g_50},{&g_50,(void*)0},{&g_50,&g_50},{(void*)0,&g_50},{&g_50,(void*)0}};
static int32_t * const  volatile g_2039 = &g_165;
static int32_t ** volatile g_2064 = &g_1794;
static int32_t ** volatile g_2068 = &g_452;
static uint32_t g_2091 = 4294967295UL;
static int32_t * volatile g_2111 = &g_1949;
static int32_t * volatile g_2139 = &g_1949;
static int32_t * volatile g_2142 = &g_44[3];
static int32_t ** volatile g_2155 = &g_452;
static int32_t g_2156 = 0xC4E3A5D6L;
static int32_t ** volatile g_2157[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static int32_t * volatile g_2165 = &g_1949;
static volatile uint16_t g_2174 = 9UL;
static uint64_t g_2177[3] = {0xACA649F43E7909A7LL,0xACA649F43E7909A7LL,0xACA649F43E7909A7LL};
static union U0 *** const *g_2190 = &g_344;
static union U0 *** const **g_2189 = &g_2190;
static int32_t ** volatile g_2214 = &g_452;
static uint64_t g_2232[1] = {1UL};
static volatile int16_t g_2273 = 0xD8E7L;



static uint64_t  func_1(void);
static uint16_t  func_4(int16_t  p_5, int8_t  p_6, uint32_t  p_7, int32_t  p_8);
static int8_t  func_10(uint16_t  p_11, uint8_t  p_12, int16_t  p_13);
static int64_t  func_16(uint32_t  p_17);
static union U0  func_34(int32_t * p_35, int32_t * p_36, const uint8_t  p_37);
static int32_t * func_38(int32_t * const  p_39);
static int32_t * func_40(int64_t  p_41);
static int32_t  func_54(int32_t  p_55, uint8_t  p_56);




static uint64_t  func_1(void)
{ 
    uint64_t l_9 = 0x4EA6801FC3EEE2FDLL;
    int8_t l_1768 = 1L;
    union U0 ****l_1778 = &g_344;
    uint64_t *l_1779 = &g_123;
    int32_t *l_1824 = (void*)0;
    union U0 *l_1862 = &g_146;
    int32_t l_1911 = (-1L);
    int32_t l_1914 = 7L;
    int32_t l_1916 = 0x512F4026L;
    int32_t l_1920 = 0xA522C470L;
    int32_t l_1922 = (-6L);
    union U0 l_1965 = {-1L};
    int8_t **l_2033 = &g_182;
    uint16_t *** const l_2061 = (void*)0;
    const uint16_t l_2108 = 0UL;
    uint16_t l_2109[4][7][7] = {{{1UL,0x2995L,65532UL,0x2995L,1UL,0x7AE7L,0UL},{65533UL,1UL,65530UL,1UL,0x976CL,65531UL,0x8206L},{65535UL,0xBA70L,6UL,65531UL,6UL,0x468AL,0UL},{65533UL,1UL,7UL,0x1EBEL,0UL,0xCB4CL,0xA25CL},{1UL,8UL,0x7B18L,0x5443L,65531UL,0x49EAL,1UL},{0x468AL,0UL,1UL,1UL,0x954BL,1UL,0x7AE7L},{0x976CL,0x2667L,1UL,0x8206L,0x468AL,0x5651L,7UL}},{{0xF9B8L,0UL,4UL,0x900AL,1UL,6UL,65532UL},{0UL,0UL,0xBEB4L,1UL,65531UL,65530UL,8UL},{1UL,1UL,0UL,1UL,0x28EAL,0xA25CL,0xB2E7L},{65531UL,65530UL,65535UL,0x900AL,0x40E0L,1UL,0UL},{65531UL,0xC5DBL,0x49EAL,0x8206L,0UL,0x2995L,0x5443L},{0x5651L,0UL,3UL,1UL,0xC5DBL,0UL,6UL},{0x7AE7L,65532UL,0xB2E7L,0x5443L,0xF9B8L,0UL,0xF9B8L}},{{0x1EBEL,0x714AL,0x714AL,0x1EBEL,65527UL,0x28EAL,0xEF2DL},{1UL,0x0CE8L,0x8206L,65531UL,65535UL,0x2CA5L,0UL},{0x49EAL,1UL,0x468AL,1UL,65535UL,0xF18DL,0xEF2DL},{0xF18DL,0xF7AAL,0xBAC6L,0x2995L,0x0CE8L,65535UL,0xF9B8L},{0UL,0UL,0x954BL,0xF7AAL,65530UL,0xBEB4L,6UL},{1UL,1UL,1UL,6UL,0x2995L,65531UL,0x5443L},{1UL,6UL,8UL,0UL,0UL,0UL,0UL}},{{8UL,65531UL,0x32F7L,65535UL,0x7AE7L,1UL,0x954BL},{0x714AL,1UL,0UL,8UL,0UL,0x1D93L,65535UL},{0xBEB4L,1UL,0UL,5UL,0x5443L,0xEF2DL,0UL},{65535UL,8UL,0UL,0xFC6CL,1UL,0x35A2L,8UL},{0x55C8L,0xBEB4L,65535UL,0xF9B8L,0x2CA5L,0x49EAL,65535UL},{0UL,0x2CA5L,65535UL,65531UL,0x8206L,0x0CE8L,1UL},{8UL,65535UL,0xAF90L,1UL,0x28EAL,0x28EAL,1UL}}};
    uint32_t l_2134 = 0xDA76695AL;
    int64_t l_2138 = (-1L);
    int32_t l_2172 = 0x0771AA24L;
    union U0 *****l_2187 = &l_1778;
    int8_t l_2200 = 0xF2L;
    uint16_t l_2220 = 1UL;
    int64_t l_2272[6][5] = {{0xF5E3D1AA12AFD77CLL,0xF5E3D1AA12AFD77CLL,0L,1L,0L},{0xF5E3D1AA12AFD77CLL,0xF5E3D1AA12AFD77CLL,0L,1L,0L},{0xF5E3D1AA12AFD77CLL,0xF5E3D1AA12AFD77CLL,0L,1L,0L},{0xF5E3D1AA12AFD77CLL,0xF5E3D1AA12AFD77CLL,0L,1L,0L},{0xF5E3D1AA12AFD77CLL,0xF5E3D1AA12AFD77CLL,0L,1L,0L},{0xF5E3D1AA12AFD77CLL,0xF5E3D1AA12AFD77CLL,0L,1L,0L}};
    int32_t l_2274 = 0xECB6AEF2L;
    int32_t l_2275 = 0L;
    uint32_t l_2276 = 0x0D400C68L;
    const uint16_t l_2288 = 2UL;
    int i, j, k;
lbl_2254:
    (**g_84) = (safe_mul_func_uint16_t_u_u(func_4(l_9, func_10(((safe_div_func_uint8_t_u_u((func_16(l_9) >= ((*l_1779) = (g_123 >= (((safe_div_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s((--(*g_672)), (~(l_9 <= ((((0xACF09192CCC25A03LL >= (safe_add_func_uint32_t_u_u((safe_lshift_func_int8_t_s_s((safe_mod_func_int8_t_s_s((**g_196), (*g_182))), l_1768)), (***g_1671)))) ^ 0xEFCBL) & 18446744073709551615UL) >= l_9))))), l_9)) , l_1778) == l_1778)))), (**g_196))) ^ 65533UL), l_1768, (***g_1145)), g_109[2][0], g_1569), 0xCB52L));
    for (g_24 = 8; (g_24 <= (-18)); g_24 = safe_sub_func_uint8_t_u_u(g_24, 5))
    { 
        uint8_t l_1810 = 0x2EL;
        union U0 l_1811[4][5] = {{{-5L},{-5L},{0L},{0xCEE7L},{0L}},{{-5L},{-5L},{0L},{0xCEE7L},{0L}},{{-5L},{-5L},{0L},{0xCEE7L},{0L}},{{-5L},{-5L},{0L},{0xCEE7L},{0L}}};
        uint32_t l_1820 = 4UL;
        int64_t *l_1821 = &g_103;
        uint8_t **l_1843[7][5] = {{&g_1445[2][0][4],&g_1443,&g_1445[2][0][4],&g_1445[2][0][4],&g_1443},{&g_1443,&g_1445[2][0][4],&g_1445[2][0][4],&g_1443,&g_1445[2][0][4]},{&g_1443,&g_1443,(void*)0,&g_1443,&g_1443},{&g_1445[2][0][4],&g_1443,&g_1445[2][0][4],&g_1445[2][0][4],&g_1443},{&g_1443,&g_1445[2][0][4],&g_1445[2][0][4],&g_1443,&g_1445[2][0][4]},{&g_1443,&g_1443,(void*)0,&g_1443,&g_1443},{&g_1445[2][0][4],&g_1443,&g_1445[2][0][4],&g_1445[2][0][4],&g_1443}};
        uint64_t **l_1850[6] = {&g_1755[0][1][1],&g_1755[0][1][1],&g_1755[0][1][1],&g_1755[0][1][1],&g_1755[0][1][1],&g_1755[0][1][1]};
        uint64_t ***l_1849 = &l_1850[3];
        uint64_t **** const l_1848 = &l_1849;
        uint16_t l_1854 = 0x6ED3L;
        int8_t l_1864 = 0x2EL;
        int32_t l_1875 = (-1L);
        int32_t l_1913 = 0L;
        int32_t l_1915 = 0x09F65127L;
        int32_t l_1917 = 0L;
        int32_t l_1918 = (-1L);
        int32_t l_1921 = (-8L);
        uint8_t l_1950 = 0xE8L;
        int64_t l_1975 = 0xF75483F6547163F7LL;
        int16_t l_1997 = 1L;
        int32_t l_2000 = 0x404D96A9L;
        int8_t l_2035 = 4L;
        int64_t l_2090 = 0L;
        int32_t l_2099 = 0x11CC5FD2L;
        int32_t l_2116 = 0x58E00604L;
        int8_t ****l_2141 = &g_1047;
        int64_t l_2216[7][4][5] = {{{0x23F132F0AF3D1576LL,0x30EE25F1A79F894ALL,6L,6L,0x30EE25F1A79F894ALL},{(-8L),1L,(-10L),1L,5L},{0xB29CB22A1E619BC8LL,1L,1L,0x9C47FCE425F8497ELL,0L},{0xF9E9CF8A2FD3A6AALL,0x30EE25F1A79F894ALL,0x12F1AA4706C874C6LL,0x61E45579D2FDAC86LL,0x5BFA4219EFD84083LL}},{{0xB29CB22A1E619BC8LL,(-3L),(-1L),0xDC2BDF25435CAA98LL,0x5BFA4219EFD84083LL},{(-8L),0xD1562C864ACE2375LL,0xB091C921077F3790LL,(-10L),0L},{0x23F132F0AF3D1576LL,0xA3EE302450E8B597LL,0x9C47FCE425F8497ELL,0xDC2BDF25435CAA98LL,5L},{3L,0xB5C52C0F165821BCLL,0x9C47FCE425F8497ELL,0x61E45579D2FDAC86LL,0x30EE25F1A79F894ALL}},{{0xEFC1ECB9069600D9LL,0x5BFA4219EFD84083LL,0xB091C921077F3790LL,0x9C47FCE425F8497ELL,(-2L)},{0xC6F88327C3FDFC28LL,0xB5C52C0F165821BCLL,(-1L),1L,0xA3EE302450E8B597LL},{0xC6F88327C3FDFC28LL,0xA3EE302450E8B597LL,0x12F1AA4706C874C6LL,6L,0x9DD7A8C8A1785D78LL},{0x7D3B3A018DC0BA22LL,0xA47E265CB9FE9F08LL,(-3L),1L,0xA84990C3C95764E7LL}},{{0x12CAF04BA751A4F4LL,0x9DD7A8C8A1785D78LL,0x5BFA4219EFD84083LL,1L,(-6L)},{0xD53526F323FE4664LL,1L,0x30EE25F1A79F894ALL,0x30EE25F1A79F894ALL,1L},{0x58B91CE22E5B37A4LL,0x5F17CC1AEF20833BLL,0x5BFA4219EFD84083LL,(-3L),(-2L)},{0x47042AD766F8DD94LL,0x5F17CC1AEF20833BLL,(-3L),0xD1562C864ACE2375LL,1L}},{{3L,1L,0x8C70D0DAE8F09084LL,0xA3EE302450E8B597LL,0x2AD624C0909C360DLL},{0x47042AD766F8DD94LL,0x9DD7A8C8A1785D78LL,0L,0xB5C52C0F165821BCLL,0x2AD624C0909C360DLL},{0x58B91CE22E5B37A4LL,0xA47E265CB9FE9F08LL,(-1L),0x5BFA4219EFD84083LL,1L},{0xD53526F323FE4664LL,0xA84990C3C95764E7LL,0xD1562C864ACE2375LL,0xB5C52C0F165821BCLL,(-2L)}},{{0x12CAF04BA751A4F4LL,0x0725A7B660A0F132LL,0xD1562C864ACE2375LL,0xA3EE302450E8B597LL,1L},{0x7D3B3A018DC0BA22LL,0x2AD624C0909C360DLL,(-1L),0xD1562C864ACE2375LL,(-6L)},{8L,0x0725A7B660A0F132LL,0L,(-3L),0xA84990C3C95764E7LL},{8L,0xA84990C3C95764E7LL,0x8C70D0DAE8F09084LL,0x30EE25F1A79F894ALL,0x9DD7A8C8A1785D78LL}},{{0x7D3B3A018DC0BA22LL,0xA47E265CB9FE9F08LL,(-3L),1L,0xA84990C3C95764E7LL},{0x12CAF04BA751A4F4LL,0x9DD7A8C8A1785D78LL,0x5BFA4219EFD84083LL,1L,(-6L)},{0xD53526F323FE4664LL,1L,0x30EE25F1A79F894ALL,0x30EE25F1A79F894ALL,1L},{0x58B91CE22E5B37A4LL,0x5F17CC1AEF20833BLL,0x5BFA4219EFD84083LL,(-3L),(-2L)}}};
        uint32_t l_2270 = 0x555145CCL;
        int i, j, k;
        (*g_1822) = (~(safe_add_func_int32_t_s_s(((safe_mul_func_int16_t_s_s(((safe_sub_func_int64_t_s_s((safe_sub_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(((**g_1504) >= ((l_1810 || ((l_1811[2][3] , (((l_1811[2][3].f0 >= l_1811[2][3].f0) < ((safe_lshift_func_int8_t_s_s((safe_mul_func_int8_t_s_s((safe_div_func_int64_t_s_s(((*l_1821) ^= (((safe_mul_func_uint16_t_u_u(((((**g_196) ^ 0x9DL) < l_1820) <= 0UL), 65535UL)) | 0x98L) > g_613)), g_180)), (-4L))), (**g_196))) || l_1768)) && l_1811[2][3].f0)) <= (-3L))) < (*g_1673))), 1)), (*g_182))), g_1569)) >= l_9), 0xBC5AL)) <= 18446744073709551606UL), l_1820)));
        l_1824 = (*g_1703);
        if ((*l_1824))
        { 
            int32_t *l_1831 = (void*)0;
            int32_t *l_1832 = &g_50;
            uint64_t **l_1840 = &g_1755[0][1][1];
            uint64_t *** const l_1839 = &l_1840;
            uint64_t *** const *l_1838 = &l_1839;
            int8_t l_1867 = 0x6CL;
            int32_t l_1868 = 3L;
            union U0 l_1871[6][6][6] = {{{{1L},{5L},{0x6FB5L},{5L},{1L},{0xEC23L}},{{0x1729L},{0x33A4L},{0xA25EL},{5L},{0x1729L},{0x06BFL}},{{1L},{0x33A4L},{0x6FB5L},{0x33A4L},{1L},{0x06BFL}},{{0x1729L},{5L},{0xA25EL},{0x33A4L},{0x1729L},{0xEC23L}},{{1L},{5L},{0x6FB5L},{5L},{1L},{0xEC23L}},{{0x1729L},{0x33A4L},{0xA25EL},{5L},{0x1729L},{0x06BFL}}},{{{1L},{0x33A4L},{0x6FB5L},{0x33A4L},{1L},{0x06BFL}},{{0x1729L},{5L},{0xA25EL},{0x33A4L},{0x1729L},{0xEC23L}},{{1L},{5L},{0x6FB5L},{5L},{1L},{0xEC23L}},{{0x1729L},{0x33A4L},{0xA25EL},{5L},{0x1729L},{0x06BFL}},{{1L},{0x33A4L},{0x6FB5L},{0x33A4L},{1L},{0x06BFL}},{{0x1729L},{5L},{0xA25EL},{0x33A4L},{0x1729L},{0xEC23L}}},{{{1L},{5L},{0x6FB5L},{5L},{1L},{0xEC23L}},{{0x1729L},{0x33A4L},{0xA25EL},{5L},{0x1729L},{0x06BFL}},{{1L},{0x33A4L},{0x6FB5L},{0x33A4L},{1L},{0x06BFL}},{{0x1729L},{5L},{0xA25EL},{0x33A4L},{0x1729L},{0xEC23L}},{{1L},{5L},{0x6FB5L},{5L},{1L},{0xEC23L}},{{0x1729L},{0x33A4L},{0xA25EL},{-8L},{0x7DC4L},{0x33A4L}}},{{{0x1F4DL},{1L},{0x5EFAL},{1L},{0x1F4DL},{0x33A4L}},{{0x7DC4L},{-8L},{0x1729L},{1L},{0x7DC4L},{5L}},{{0x1F4DL},{-8L},{0x5EFAL},{-8L},{0x1F4DL},{5L}},{{0x7DC4L},{1L},{0x1729L},{-8L},{0x7DC4L},{0x33A4L}},{{0x1F4DL},{1L},{0x5EFAL},{1L},{0x1F4DL},{0x33A4L}},{{0x7DC4L},{-8L},{0x1729L},{1L},{0x7DC4L},{5L}}},{{{0x1F4DL},{-8L},{0x5EFAL},{-8L},{0x1F4DL},{5L}},{{0x7DC4L},{1L},{0x1729L},{-8L},{0x7DC4L},{0x33A4L}},{{0x1F4DL},{1L},{0x5EFAL},{1L},{0x1F4DL},{0x33A4L}},{{0x7DC4L},{-8L},{0x1729L},{1L},{0x7DC4L},{5L}},{{0x1F4DL},{-8L},{0x5EFAL},{-8L},{0x1F4DL},{5L}},{{0x7DC4L},{1L},{0x1729L},{-8L},{0x7DC4L},{0x33A4L}}},{{{0x1F4DL},{1L},{0x5EFAL},{1L},{0x1F4DL},{0x33A4L}},{{0x7DC4L},{-8L},{0x1729L},{1L},{0x7DC4L},{5L}},{{0x1F4DL},{-8L},{0x5EFAL},{-8L},{0x1F4DL},{5L}},{{0x7DC4L},{1L},{0x1729L},{-8L},{0x7DC4L},{0x33A4L}},{{0x1F4DL},{1L},{0x5EFAL},{1L},{0x1F4DL},{0x33A4L}},{{0x7DC4L},{-8L},{0x1729L},{1L},{0x7DC4L},{5L}}}};
            int32_t l_1900 = (-4L);
            int32_t l_1908 = 0x23AC6E7DL;
            int32_t l_1909 = (-1L);
            int32_t l_1910 = 8L;
            int32_t l_1919[5][2][7] = {{{(-1L),1L,0x943AAE64L,0xC469DD07L,0L,0x79032AA7L,0xB2B8113FL},{(-1L),(-1L),0xBB4BB569L,0xE892C409L,0xBB4BB569L,(-1L),(-1L)}},{{0xB2B8113FL,0x79032AA7L,0L,0xC469DD07L,0x943AAE64L,1L,(-1L)},{0xE892C409L,(-1L),8L,8L,(-1L),0xE892C409L,0x62730980L}},{{0L,0xBC764859L,0L,0xB2B8113FL,0L,0x943AAE64L,0x943AAE64L},{0x7B6A62B4L,(-1L),0xBB4BB569L,(-1L),0x7B6A62B4L,(-1L),(-1L)}},{{0x94554287L,0xBC764859L,0x943AAE64L,0x79032AA7L,0xC469DD07L,0L,0xC469DD07L},{(-9L),(-1L),(-1L),(-9L),(-1L),0x3CA09CBEL,0x734E0331L}},{{0x94554287L,0x79032AA7L,0L,0x5D862A6DL,(-1L),(-1L),0x5D862A6DL},{0x7B6A62B4L,(-1L),0x7B6A62B4L,0x3CA09CBEL,0xE892C409L,8L,0x734E0331L}}};
            uint64_t l_1966 = 0xBE41387103146ABBLL;
            int i, j, k;
            (*g_1833) = ((*g_1673) || ((safe_lshift_func_int16_t_s_u((safe_sub_func_uint32_t_u_u(0x9DF1E9B4L, ((*l_1832) = (((safe_unary_minus_func_int64_t_s((~l_1811[2][3].f0))) , &g_1145) != &g_310[1][1])))), 13)) && (((l_1810 , ((*l_1832) = (*l_1832))) <= l_1810) , l_1810)));
            for (g_1562 = 0; (g_1562 >= 53); g_1562 = safe_add_func_uint64_t_u_u(g_1562, 4))
            { 
                uint64_t l_1844 = 1UL;
                const uint64_t *l_1873 = &g_123;
                const uint64_t ** const l_1872 = &l_1873;
                int8_t **l_1874 = (void*)0;
                int32_t l_1882 = 0xEF2C6E5BL;
                int32_t l_1912[4][4] = {{(-6L),0L,0L,(-6L)},{0L,(-6L),0L,0L},{(-6L),0L,(-6L),0L},{0L,1L,1L,0L}};
                int i, j;
                for (g_268 = 0; (g_268 <= 5); g_268 += 1)
                { 
                    uint64_t *** const **l_1841 = &l_1838;
                    uint32_t *l_1845 = (void*)0;
                    uint32_t *l_1846 = &g_1847;
                    int32_t *l_1851 = &g_50;
                    int32_t *l_1852 = &g_50;
                    int32_t *l_1853[6][5][2] = {{{&g_24,&g_44[3]},{&g_44[2],&g_44[2]},{&g_44[2],&g_44[3]},{&g_24,&g_44[1]},{&g_44[3],&g_44[1]}},{{&g_24,&g_44[3]},{&g_44[2],&g_44[2]},{&g_44[2],&g_44[3]},{&g_24,&g_44[1]},{&g_44[3],&g_44[1]}},{{&g_24,&g_44[3]},{&g_44[2],&g_44[2]},{&g_44[2],&g_44[3]},{&g_24,&g_44[1]},{&g_44[3],&g_44[1]}},{{&g_24,&g_44[3]},{&g_44[2],&g_44[2]},{&g_44[2],&g_44[3]},{&g_24,&g_44[1]},{&g_44[3],&g_44[1]}},{{&g_24,&g_44[3]},{&g_44[2],&g_44[2]},{&g_44[2],&g_44[3]},{&g_24,&g_44[1]},{&g_44[3],&g_44[1]}},{{&g_24,&g_44[3]},{&g_44[2],&g_44[2]},{&g_44[2],&g_44[3]},{&g_24,&g_44[1]},{&g_44[3],&g_44[1]}}};
                    union U0 *l_1863 = &l_1811[2][3];
                    int i, j, k;
                    if (l_1810)
                        break;
                    g_169[g_268][(g_268 + 1)] = ((((safe_add_func_int16_t_s_s(l_1811[2][3].f0, (((((((((*l_1841) = l_1838) == (((!((l_1811[2][3].f0 <= ((*l_1779) = (5UL && (((*l_1832) = ((void*)0 == l_1843[1][0])) >= ((*l_1846) = ((*l_1824) , l_1844)))))) || (*l_1824))) && (***g_1145)) , l_1848)) , &g_310[4][0]) == (void*)0) | (**g_1703)) && 0x29L) ^ l_1844) > l_1811[2][3].f0))) == (**g_196)) == (*l_1824)) , l_1832);
                    ++l_1854;
                    l_1868 &= ((safe_rshift_func_int8_t_s_s(((safe_sub_func_uint16_t_u_u((*l_1832), ((safe_unary_minus_func_int8_t_s((((*l_1846) = 0xF18841E1L) < (-1L)))) , ((l_1863 = l_1862) == (void*)0)))) ^ l_1864), 6)) , ((safe_div_func_int32_t_s_s(l_1844, (**g_1672))) == l_1867));
                }
                g_44[3] ^= ((((*l_1824) != (((*l_1832) |= ((****l_1838) = (0UL ^ (safe_mul_func_int16_t_s_s(((l_1875 = (((**g_196) = ((l_1871[0][2][4] , l_1872) == (((*l_1821) ^= (((*l_1779) = ((g_1847 , l_1874) != (void*)0)) , (*g_106))) , (**l_1838)))) | 7L)) | l_1844), l_1844))))) < l_1844)) && (*l_1832)) < (***g_1671));
                for (g_268 = 25; (g_268 != 2); g_268--)
                { 
                    int16_t l_1891 = 0xA48CL;
                    int32_t *l_1892 = &l_1875;
                    int32_t *l_1893 = &l_1875;
                    int32_t *l_1894 = &g_165;
                    int32_t *l_1895 = &l_1875;
                    int32_t *l_1896 = &g_44[1];
                    int32_t *l_1897 = (void*)0;
                    int32_t *l_1898 = (void*)0;
                    int32_t *l_1899 = &g_50;
                    int32_t *l_1901 = &g_50;
                    int32_t *l_1902 = &l_1900;
                    int32_t *l_1903 = &g_44[0];
                    int32_t *l_1904 = &l_1900;
                    int32_t *l_1905 = &g_165;
                    int32_t *l_1906 = (void*)0;
                    int32_t *l_1907[1][7] = {{&l_1875,&l_1875,&l_1875,&l_1875,&l_1875,&l_1875,&l_1875}};
                    int32_t *l_1948[4][6];
                    int i, j;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 6; j++)
                            l_1948[i][j] = &l_1882;
                    }
                    (*g_1879) = (*g_1504);
                    if ((*g_1833))
                        break;
                    l_1875 &= (18446744073709551615UL || ((safe_sub_func_uint16_t_u_u(l_1882, ((((safe_sub_func_int32_t_s_s(0xD6D89630L, ((*l_1832) = ((safe_sub_func_int8_t_s_s((((((safe_rshift_func_uint16_t_u_s(((*g_443) , (*g_672)), 8)) >= (safe_rshift_func_uint16_t_u_s((((*g_344) = (*g_344)) != (void*)0), l_1854))) || 0L) | l_1854) , (*l_1824)), 255UL)) < (*l_1824))))) >= 18446744073709551615UL) , 0x75L) >= l_1891))) , l_1810));
                    g_1923++;
                    l_1912[3][0] = (safe_mul_func_int16_t_s_s((safe_unary_minus_func_uint64_t_u((((((void*)0 == (*g_195)) , ((safe_add_func_int32_t_s_s((safe_sub_func_int16_t_s_s((l_1915 > (*l_1903)), ((*g_672)++))), ((((+(((safe_mod_func_int16_t_s_s((((safe_mod_func_uint64_t_u_u((*l_1824), (safe_div_func_uint16_t_u_u((l_1831 == (((g_1949 = (safe_mod_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((safe_lshift_func_int8_t_s_u((-1L), (*l_1903))), (*l_1902))), 255UL))) , (***g_1145)) , (void*)0)), (***g_1145))))) <= (*g_106)) != 0x5C8A35D3L), (*l_1824))) | l_1912[2][0]) >= 0UL)) || (*g_312)) < 0x3A56DE02L) >= l_1950))) > 0x49L)) ^ (*g_1794)) == 0x2E71B447A4063462LL))), (*l_1832)));
                }
            }
            (*l_1832) = (((safe_sub_func_uint32_t_u_u((((***g_1145) = (safe_mul_func_int16_t_s_s((safe_add_func_int32_t_s_s((safe_lshift_func_int8_t_s_u((((*l_1824) , ((*l_1824) >= (*l_1824))) == ((safe_div_func_uint8_t_u_u(((safe_mod_func_uint64_t_u_u(5UL, ((*l_1821) |= (-2L)))) <= (safe_div_func_int32_t_s_s(((l_1965 , ((*l_1832) || (*g_672))) ^ l_1966), (*l_1824)))), l_1918)) != (*l_1824))), 7)), 0x7A0B569AL)), 0x7F71L))) == (-1L)), (*l_1832))) , (*l_1824)) <= 0xD70DL);
        }
        else
        { 
            const int8_t ****l_1982 = (void*)0;
            const int8_t *****l_1981 = &l_1982;
            int32_t l_1983[5][3][2] = {{{9L,9L},{0xE60A801FL,9L},{9L,0xE60A801FL}},{{9L,9L},{0xE60A801FL,9L},{9L,0xE60A801FL}},{{9L,9L},{0xE60A801FL,9L},{9L,0xE60A801FL}},{{9L,9L},{0xE60A801FL,9L},{9L,0xE60A801FL}},{{9L,9L},{0xE60A801FL,9L},{9L,0xE60A801FL}}};
            uint16_t l_2009 = 1UL;
            union U0 l_2014 = {0xD9B8L};
            int16_t **l_2060 = (void*)0;
            const int32_t l_2110 = 0L;
            uint64_t l_2137[7];
            uint32_t *l_2192 = (void*)0;
            int i, j, k;
            for (i = 0; i < 7; i++)
                l_2137[i] = 0x31E0362CABD0EA72LL;
            if (l_1820)
            { 
                int32_t *l_1998 = &l_1916;
                for (l_9 = 0; (l_9 >= 14); ++l_9)
                { 
                    int32_t *l_1970 = (void*)0;
                    int8_t *****l_1980 = &g_1046;
                    int16_t * const ** volatile *l_1987 = &g_310[3][2];
                    int16_t * const ** volatile **l_1986 = &l_1987;
                    (*g_1833) = 0xA287B6AFL;
                    l_1970 = (*g_1793);
                    (*g_1985) = ((safe_mul_func_int16_t_s_s(((((safe_rshift_func_uint8_t_u_u(((l_1975 , (*g_457)) == (void*)0), 2)) || (**g_1146)) <= (l_1914 |= (((*l_1970) < ((safe_lshift_func_int8_t_s_u(((safe_sub_func_int16_t_s_s(((l_1980 = l_1980) != l_1981), 0L)) < 0xA3E26BB6L), (*l_1970))) && l_1820)) & (*g_312)))) , (***g_1145)), l_1983[2][1][1])) | (**g_1672));
                    if (l_1983[3][1][0])
                        break;
                    (*l_1986) = &g_310[4][3];
                }
                (*g_1992) = ((((**g_1672) & (safe_lshift_func_int16_t_s_u(((**g_311) |= ((l_1983[2][1][1] <= (((0x1AL > (8L >= l_1864)) == 1UL) ^ l_1950)) , (-3L))), (*l_1824)))) ^ 0x98819A66B4B9C581LL) == (*l_1824));
                for (g_1847 = (-11); (g_1847 >= 29); g_1847 = safe_add_func_int16_t_s_s(g_1847, 2))
                { 
                    uint16_t **l_1996 = (void*)0;
                    uint16_t ***l_1995 = &l_1996;
                    int32_t **l_1999 = &l_1998;
                    l_1997 = ((void*)0 != l_1995);
                    if ((**g_1703))
                        break;
                    (*l_1999) = l_1998;
                }
                l_2000 |= l_1915;
            }
            else
            { 
                uint32_t ***l_2005 = (void*)0;
                uint32_t ****l_2006 = &l_2005;
                uint32_t ** const ***l_2017 = &g_2015;
                int32_t l_2020[6] = {0L,0L,(-1L),0L,0L,(-1L)};
                uint16_t *l_2062[2][4];
                int32_t **l_2063 = (void*)0;
                int8_t ***l_2073 = &g_196;
                uint8_t l_2100 = 255UL;
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 4; j++)
                        l_2062[i][j] = &l_2009;
                }
                if ((safe_div_func_uint16_t_u_u(((*g_672)++), ((((((*l_2006) = l_2005) != (*g_1670)) == (safe_sub_func_uint64_t_u_u(l_2009, ((*l_1779)--)))) & (safe_add_func_uint64_t_u_u((((*l_2017) = (l_2014 , g_2015)) == &g_1671), (l_2000 = (safe_div_func_uint8_t_u_u(l_2014.f0, l_1915)))))) , l_2020[4]))))
                { 
                    int32_t *l_2021 = &l_1875;
                    (*l_2021) = 2L;
                }
                else
                { 
                    int64_t l_2032[4][3];
                    int8_t ***l_2034 = &g_196;
                    int i, j;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_2032[i][j] = 0x226F3C4044C594A8LL;
                    }
                    l_2020[0] = (safe_lshift_func_int16_t_s_u(((safe_rshift_func_int8_t_s_u((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s(l_1983[2][0][1], ((*g_182) = (safe_add_func_uint8_t_u_u(l_2020[1], ((((((((*l_1821) ^= 0L) == (*g_106)) && l_2032[3][0]) , ((*l_2034) = l_2033)) != &g_182) || l_2035) < l_1875)))))), l_1864)), 7)) > l_2020[4]), 6));
                    (*g_2039) ^= (safe_div_func_int16_t_s_s(((void*)0 != (**l_1778)), ((*l_1824) ^ (**g_1146))));
                    return l_2035;
                }
                (*g_2064) = func_40((l_1950 < (((safe_mod_func_int32_t_s_s(((safe_lshift_func_int8_t_s_s(((*g_106) <= ((((*l_1824) ^ ((*g_672)++)) & (((*l_1779) = ((****l_1848) &= l_2020[4])) , (g_1562 = (safe_rshift_func_uint8_t_u_u((((*g_452) ^ ((((safe_rshift_func_int16_t_s_s((safe_add_func_uint64_t_u_u((((safe_add_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(((((((0UL && ((safe_div_func_int8_t_s_s(((*g_182) ^= (l_2060 != (void*)0)), (*l_1824))) | 0x9F57L)) >= (*l_1824)) & 0x657C5C0CL) , 0xDC71L) , l_1811[2][1]) , 1L), 13)), (*l_1824))), (*l_1824))) == l_1854) < l_2020[3]), l_1810)), (**g_1146))) < (*g_312)) , (void*)0) != l_2061)) < g_381[0]), 1))))) == (*l_1824))), l_2020[4])) || l_2014.f0), (*g_452))) | 0UL) ^ l_1811[2][3].f0)));
                for (l_1920 = 0; (l_1920 >= 27); l_1920++)
                { 
                    int32_t * const l_2067 = &l_2020[3];
                    uint8_t ***l_2072 = &l_1843[4][2];
                    uint8_t l_2074[4] = {0x6AL,0x6AL,0x6AL,0x6AL};
                    int32_t **l_2075 = &l_1824;
                    int i;
                    (*g_2068) = func_38(l_2067);
                    l_1918 |= ((****g_1670) != (safe_div_func_int32_t_s_s((g_109[2][0] , ((*l_2067) ^= (l_2009 , (safe_unary_minus_func_int32_t_s((((*l_2072) = &g_1445[0][2][5]) != (void*)0)))))), (l_2074[2] &= (l_2073 != ((*g_1046) = (*g_1046)))))));
                    (*l_2075) = &l_1983[2][1][1];
                    (*l_1824) |= (&g_1145 == &g_1145);
                    (*l_2075) = func_38(&l_1922);
                }
                for (g_290 = 0; (g_290 <= 2); g_290 = safe_add_func_int16_t_s_s(g_290, 9))
                { 
                    int32_t *l_2078 = &l_1916;
                    int32_t *l_2079 = &l_1983[2][1][1];
                    int32_t *l_2080 = &l_1921;
                    int32_t *l_2081 = &l_2000;
                    int32_t *l_2082 = &l_1913;
                    int32_t *l_2083 = &l_1983[0][0][0];
                    int32_t *l_2084 = &l_1913;
                    int32_t *l_2085 = (void*)0;
                    int32_t *l_2086[6][4][4] = {{{&g_165,&g_165,(void*)0,&l_2000},{&l_2000,&l_1922,(void*)0,&l_1922},{&g_165,&l_2020[4],&l_1875,(void*)0},{&l_1922,&l_2020[4],&l_2020[4],&l_1922}},{{&l_2020[4],&l_1922,&g_165,&l_2000},{&l_2020[4],&g_165,&l_2020[4],&l_1875},{&l_1922,&l_2000,&l_1875,&l_1875},{&g_165,&g_165,(void*)0,&l_2000}},{{&l_2000,&l_1922,(void*)0,&l_1922},{&g_165,&l_2020[4],&l_1875,(void*)0},{&l_1922,&l_2020[4],&l_2020[4],&l_1922},{&l_2020[4],&l_1922,&g_165,&l_2000}},{{&l_2020[4],&g_165,&l_2020[4],&l_1875},{&l_1922,&l_2000,&l_1875,&l_1875},{&g_165,&g_165,(void*)0,&l_2000},{&l_2000,&l_1922,(void*)0,&l_1922}},{{&g_165,&l_2020[4],&l_1875,(void*)0},{&l_1922,&l_2020[4],&l_2020[4],&l_1922},{&l_2020[4],&l_1922,&g_165,&l_2000},{&l_2020[4],&l_1917,&l_2000,(void*)0}},{{&l_2020[4],&l_1875,(void*)0,(void*)0},{&l_1917,&l_1917,&g_165,&l_1875},{&l_1875,&l_2020[4],&g_165,&l_2020[4]},{&l_1917,&l_2000,(void*)0,&g_165}}};
                    uint32_t l_2087[4];
                    uint32_t l_2094 = 4294967290UL;
                    int8_t ****l_2103 = &g_1047;
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                        l_2087[i] = 4294967295UL;
                    l_2087[3]--;
                    ++g_2091;
                    l_2094++;
                    (*l_2079) = ((safe_rshift_func_int16_t_s_s((l_2099 || ((l_2100 >= (255UL > (l_1875 = ((safe_mod_func_uint64_t_u_u(((void*)0 == l_2103), (safe_mul_func_int16_t_s_s((0x0AL >= (safe_mod_func_int64_t_s_s((*g_106), g_79[0][1]))), l_2108)))) & (*l_1824))))) & (*l_2082))), (***g_1145))) && l_2109[0][6][6]);
                }
            }
            (*g_2111) = l_2110;
            for (g_103 = 0; (g_103 == 24); ++g_103)
            { 
                uint32_t l_2117 = 0UL;
                union U0 * const * const *l_2122 = &g_218[0][0][5];
                int32_t l_2129 = 0x37511BE5L;
                int32_t l_2131 = 0x5915C1FEL;
                int32_t l_2132 = 0L;
                int32_t l_2133 = 1L;
                int32_t **l_2158 = &l_1824;
                int64_t l_2173 = 1L;
                if ((safe_lshift_func_uint8_t_u_u((l_2117++), 6)))
                { 
                    uint32_t l_2125 = 4294967288UL;
                    int32_t l_2126 = (-1L);
                    int32_t *l_2127 = &l_2099;
                    int32_t *l_2128[6][7][3] = {{{&l_1914,&l_1920,&l_1983[2][1][1]},{&g_1949,&l_1920,&g_50},{&g_24,&l_1983[0][0][0],(void*)0},{&l_1911,(void*)0,&l_1983[3][0][1]},{&l_2000,&g_24,(void*)0},{&g_50,&l_1983[2][1][1],&l_1911},{&g_24,&g_24,&l_2126}},{{(void*)0,&l_1983[2][1][1],&l_2116},{&l_1875,&g_50,&l_1983[1][1][0]},{(void*)0,&l_1922,&g_24},{&l_1921,&l_1875,&l_1983[1][1][0]},{&l_1917,&l_1914,&l_2116},{&l_1916,&g_50,&l_2126},{&l_1914,&l_1983[2][1][1],&l_1911}},{{&l_1920,&l_2000,(void*)0},{&g_24,&g_24,&l_1983[3][0][1]},{&l_1918,&l_1983[3][0][1],(void*)0},{&l_1917,&l_2000,&g_50},{&g_1949,(void*)0,&l_1983[2][1][1]},{&g_1949,&l_1913,&l_1918},{&l_1917,&l_1917,&l_2000}},{{&l_1918,&l_2116,&g_24},{&g_24,&g_1949,&l_1983[0][0][0]},{&l_1920,&g_44[0],&g_44[0]},{&l_1914,&l_1916,&l_1983[3][0][1]},{&l_1916,(void*)0,&l_1917},{&l_1917,&l_1875,&l_1911},{&l_1921,&g_1949,&g_24}},{{(void*)0,&l_1875,&l_1917},{&l_1875,(void*)0,&g_1949},{(void*)0,&l_1916,&l_1917},{&g_24,&g_44[0],&l_1921},{&g_50,&g_1949,&g_1949},{&l_2000,&l_2116,&g_1949},{&l_1911,&l_1917,&l_1914}},{{&g_24,&l_1913,&l_1875},{&g_1949,(void*)0,&l_1875},{&l_1914,&l_2000,&l_1914},{&l_1983[2][1][1],&l_1983[3][0][1],&g_1949},{&g_44[0],&g_24,&g_1949},{&g_50,&l_2000,&l_1921},{&l_1917,&l_1983[2][1][1],&l_1917}}};
                    int8_t l_2130 = 3L;
                    int i, j, k;
                    (*g_1992) = ((safe_mod_func_uint64_t_u_u(((((*g_1046) == (*g_1046)) < ((void*)0 == &l_1983[0][2][0])) && ((void*)0 != l_2122)), ((****l_1848) = (safe_div_func_int16_t_s_s((((0x5DL | 0xCAL) , (void*)0) == (void*)0), l_2035))))) <= l_2125);
                    l_2134--;
                }
                else
                { 
                    int8_t ****l_2140 = &g_1047;
                    const uint16_t *l_2147 = &l_1854;
                    uint16_t *l_2148 = &g_158[0][4][0];
                    uint16_t **l_2149 = &g_672;
                    int32_t *l_2152 = &l_1983[4][2][1];
                    l_2137[6] &= (l_2009 , ((*g_106) > ((*g_312) != 65535UL)));
                    (*g_2139) = (l_2009 , l_2138);
                    (*g_2142) |= (l_2140 == l_2141);
                    (*l_2152) = (safe_lshift_func_uint8_t_u_s(((**g_1672) > ((safe_mul_func_int8_t_s_s((l_2147 == ((*l_2149) = l_2148)), (((*g_1992) = l_2132) != (*l_1824)))) , l_2009)), (safe_div_func_int32_t_s_s(0x8FF3331CL, 0xA1F86C66L))));
                    return l_2116;
                }
                for (l_1864 = (-9); (l_1864 == (-23)); l_1864 = safe_sub_func_int64_t_s_s(l_1864, 3))
                { 
                    (*g_2155) = &l_1921;
                    if ((**g_2155))
                        continue;
                    return g_2156;
                }
                (*l_2158) = func_38(func_38(&l_1875));
                for (g_146.f0 = 5; (g_146.f0 >= 0); g_146.f0 -= 1)
                { 
                    int i, j;
                    (*g_2165) = (safe_div_func_uint32_t_u_u((((((safe_sub_func_uint64_t_u_u((**l_2158), (((((((**l_2158) == (((1UL < l_2116) <= (**l_2158)) | (safe_mod_func_uint64_t_u_u(((void*)0 != (*l_2122)), (*g_106))))) && (*l_1824)) < 0xEAL) >= (*l_1824)) | (***g_1671)) == (*g_672)))) & (*g_672)) && (*l_1824)) || (**l_2158)) <= l_1913), (**l_2158)));
                }
                (*g_2039) = (l_2099 = (((((((*l_1824) && ((**l_2158) < (*l_1824))) >= ((**l_2158) , (safe_rshift_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(l_2137[5], ((safe_div_func_uint16_t_u_u(1UL, l_2172)) ^ l_2173))), (**l_2158))))) ^ g_2174) || l_1921) , &g_1734[1]) != &g_1734[1]));
            }
            for (g_290 = 0; (g_290 <= 0); g_290 += 1)
            { 
                union U0 *****l_2188 = (void*)0;
                int32_t * const l_2191 = (void*)0;
                uint32_t *l_2212 = &g_865;
                uint64_t l_2213[6][1] = {{0x1693FA3596EC034BLL},{18446744073709551608UL},{0x1693FA3596EC034BLL},{0x1693FA3596EC034BLL},{18446744073709551608UL},{0x1693FA3596EC034BLL}};
                int32_t l_2215 = (-10L);
                int i, j;
                for (l_1918 = 0; (l_1918 <= 3); l_1918 += 1)
                { 
                    int32_t * volatile * volatile *l_2176[2];
                    int32_t * volatile * volatile **l_2175 = &l_2176[0];
                    union U0 *****l_2186 = &l_1778;
                    int i, j;
                    for (i = 0; i < 2; i++)
                        l_2176[i] = &g_1356;
                    (*l_2175) = &g_144;
                    if (g_79[g_290][(g_290 + 1)])
                        continue;
                    g_2177[0]--;
                    l_1983[3][2][1] ^= ((safe_lshift_func_int8_t_s_u((safe_rshift_func_int16_t_s_u((safe_lshift_func_int8_t_s_u(((*g_182) = (((l_2188 = (l_2187 = l_2186)) == (g_2189 = g_2189)) == (((((****g_2015) | ((l_1913 , l_1824) == l_2192)) != 0xBE84F6EB57717F14LL) <= (****g_1670)) | 2UL))), (*l_1824))), (*g_672))), (*l_1824))) ^ 4L);
                }
                (*g_2214) = (((safe_div_func_int16_t_s_s(l_2014.f0, (+l_1811[2][3].f0))) , (0UL ^ ((*l_1824) , (safe_rshift_func_int16_t_s_u((safe_mul_func_int8_t_s_s(((l_2200 ^ (((((***g_1145) = (((((safe_mod_func_uint64_t_u_u((+(((*l_2212) = (safe_add_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(((safe_sub_func_int64_t_s_s(((*l_1824) ^ ((safe_rshift_func_uint8_t_u_s(((l_1811[(g_290 + 3)][(g_290 + 3)] , (-8L)) < 0x5094E79B6F2ADE64LL), 2)) != (-1L))), (*g_106))) & (**g_1672)), l_2099)), (*g_672)))) , 0x9FF61E74L)), l_2213[5][0])) != (**g_311)) != l_2137[1]) < l_1917) | 18446744073709551615UL)) > l_1811[(g_290 + 3)][(g_290 + 3)].f0) != 0xAFA1L) < l_1864)) >= (-8L)), l_1811[(g_290 + 3)][(g_290 + 3)].f0)), l_2137[5]))))) , (*g_1879));
                l_2215 ^= 0x6BD01FC2L;
            }
            return (*l_1824);
        }
        if ((((**l_2033) |= 0x65L) , (*g_452)))
        { 
            int32_t *l_2217 = (void*)0;
            int32_t *l_2218 = &l_2099;
            int32_t *l_2219[4][3][3] = {{{(void*)0,&l_1921,&l_1921},{&l_1911,&g_50,(void*)0},{&l_1913,(void*)0,&l_1921}},{{&l_1918,&l_1922,&l_1918},{&l_1913,&l_1921,&l_1920},{&l_1911,&l_1922,(void*)0}},{{(void*)0,(void*)0,&l_1920},{&l_1918,&g_50,&l_1918},{(void*)0,&l_1921,&l_1921}},{{&l_1911,&g_50,(void*)0},{&l_1913,(void*)0,&l_1921},{&l_1918,&l_1922,&l_1918}}};
            uint8_t l_2233[1];
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_2233[i] = 255UL;
            l_2220++;
            (*g_1822) = 5L;
            for (l_1911 = 0; (l_1911 > 11); l_1911 = safe_add_func_int64_t_s_s(l_1911, 6))
            { 
                int8_t l_2225 = 1L;
                int32_t *l_2234 = &l_1921;
                uint64_t ****l_2242 = &l_1849;
                uint64_t *****l_2241 = &l_2242;
                int64_t l_2251[5][2] = {{0x3FACD8A3588307ADLL,0x3FACD8A3588307ADLL},{0x3FACD8A3588307ADLL,0x3FACD8A3588307ADLL},{0x3FACD8A3588307ADLL,0x3FACD8A3588307ADLL},{0x3FACD8A3588307ADLL,0x3FACD8A3588307ADLL},{0x3FACD8A3588307ADLL,0x3FACD8A3588307ADLL}};
                int i, j;
                if ((((0x30D7C30BE3C0BC10LL & l_2225) <= 1L) < ((((safe_mod_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((((g_2232[0] & ((**g_311) | 0x27A7L)) , (l_2225 ^ (*l_1824))) ^ 18446744073709551611UL) , (*l_1824)), (*l_1824))), l_2225)), (***g_1145))) | l_2233[0]) != (*l_1824)) && 6L)))
                { 
                    int32_t **l_2235 = &l_2219[2][0][1];
                    (*l_2235) = l_2234;
                    (*l_2234) ^= l_2116;
                    return l_2000;
                }
                else
                { 
                    int32_t **l_2236 = &l_2234;
                    int16_t *l_2245 = (void*)0;
                    int16_t *l_2246 = &l_1965.f0;
                    if (l_2099)
                        break;
                    (*g_288) = ((*l_2236) = l_2234);
                    (*l_2218) ^= (safe_mul_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((((*l_1824) > ((g_1694 = l_2241) != &g_457)) && ((*g_672) = (safe_sub_func_uint32_t_u_u((((*l_2246) |= (*g_312)) >= (safe_div_func_int8_t_s_s((safe_mul_func_int8_t_s_s(l_2251[4][0], (((((*l_1824) > (safe_mod_func_int16_t_s_s(((0x9024L && (**l_2236)) | 0UL), (**g_311)))) <= (*g_1833)) , (*g_1694)) == (void*)0))), 0xDEL))), (*g_1794))))), l_2216[6][1][4])), 0x35L));
                    return (*l_1824);
                }
            }
        }
        else
        { 
            uint32_t *l_2260 = &l_1820;
            int32_t l_2265 = 0x761E59B5L;
            int32_t *l_2266 = &l_1922;
            int32_t **l_2267 = (void*)0;
            int32_t **l_2268 = &g_1794;
            int32_t *l_2271[1][6][3];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 6; j++)
                {
                    for (k = 0; k < 3; k++)
                        l_2271[i][j][k] = &l_1875;
                }
            }
            if (l_2116)
                goto lbl_2254;
            (*l_2266) = (((*l_1848) == ((((((l_2216[6][1][4] , l_2216[1][3][1]) <= (*l_1824)) , (safe_unary_minus_func_uint8_t_u((((l_1864 == (((safe_sub_func_int64_t_s_s((*g_106), (((safe_div_func_uint32_t_u_u(((--(*l_2260)) , (((safe_lshift_func_uint8_t_u_u(l_2265, 7)) == 0x96L) > 0x1D959CDB09413A49LL)), 0x0BAFB39FL)) , (void*)0) == (void*)0))) < (*g_1794)) ^ (*g_1794))) , &g_1445[2][1][6]) != (void*)0)))) & 1L) , 255UL) , (*l_1848))) , 0x7D45DB34L);
            (*l_2268) = (*g_2214);
            l_1913 &= (((safe_unary_minus_func_uint8_t_u(((-7L) | ((-5L) & (0L >= l_2090))))) > ((****g_2015) = (*g_1673))) && (l_2270 = (*g_672)));
            --l_2276;
        }
    }
    for (g_2156 = 0; (g_2156 <= 21); ++g_2156)
    { 
        int16_t l_2283 = 0x4E94L;
        uint64_t **l_2296 = (void*)0;
        uint64_t ***l_2295 = &l_2296;
        uint64_t ****l_2294 = &l_2295;
        (*g_452) |= ((***g_1671) != 0x4B8798E3L);
        (*g_1794) = (l_2283 ^ ((safe_unary_minus_func_uint8_t_u(((*g_1576) == g_1577))) > (safe_div_func_uint8_t_u_u((!((l_2288 , ((~(safe_add_func_uint8_t_u_u(l_2109[0][6][6], (safe_sub_func_int8_t_s_s((l_1922 < 0xB3L), l_2283))))) , (void*)0)) != l_2294)), 0x16L))));
    }
    (**g_84) = (((*g_672) = l_2109[0][6][6]) == ((***g_1145) = ((safe_unary_minus_func_int32_t_s(l_2274)) | ((l_2272[2][1] , (((*l_1862) , (*g_1673)) > (((void*)0 != &g_1577) & (***g_2016)))) || l_2274))));
    return l_2109[2][4][3];
}



static uint16_t  func_4(int16_t  p_5, int8_t  p_6, uint32_t  p_7, int32_t  p_8)
{ 
    for (g_1569 = 5; (g_1569 >= 0); g_1569 -= 1)
    { 
        union U0 l_1791 = {0xE872L};
        int32_t **l_1792 = &g_452;
        (*g_1793) = (l_1791 , ((*l_1792) = (*g_1388)));
        (*g_452) = (-9L);
        return (*g_672);
    }
    for (g_119 = 0; (g_119 != 0); g_119 = safe_add_func_uint64_t_u_u(g_119, 5))
    { 
        (*g_1794) = p_5;
    }
    return p_6;
}



static int8_t  func_10(uint16_t  p_11, uint8_t  p_12, int16_t  p_13)
{ 
    uint8_t l_1782 = 0UL;
    int32_t *l_1783 = &g_50;
    int64_t *l_1786 = (void*)0;
    int32_t *l_1789 = &g_44[5];
    int32_t l_1790 = 2L;
    (*g_452) = ((*g_452) != ((safe_mul_func_uint8_t_u_u((((*l_1783) &= (l_1782 > p_12)) > p_11), ((l_1790 = ((*l_1789) = (safe_div_func_uint64_t_u_u((l_1786 == (void*)0), (safe_add_func_int8_t_s_s(0x66L, 0x1CL)))))) == p_12))) != 0x2F7FL));
    return (*l_1783);
}



static int64_t  func_16(uint32_t  p_17)
{ 
    uint64_t l_20 = 6UL;
    int32_t *l_1427[1][6][5];
    uint64_t **l_1676 = (void*)0;
    uint32_t l_1690 = 4294967295UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 5; k++)
                l_1427[i][j][k] = &g_24;
        }
    }
    for (p_17 = (-10); (p_17 > 58); ++p_17)
    { 
        int32_t *l_21 = (void*)0;
        int32_t *l_22 = (void*)0;
        int32_t *l_23 = &g_24;
        uint16_t *l_1727[6];
        uint64_t *l_1756 = &g_613;
        int i;
        for (i = 0; i < 6; i++)
            l_1727[i] = &g_1562;
        (*l_23) = l_20;
        g_24 = p_17;
    }
    return (*g_106);
}



static union U0  func_34(int32_t * p_35, int32_t * p_36, const uint8_t  p_37)
{ 
    int8_t l_1431[1][4][1] = {{{(-2L)},{0x70L},{(-2L)},{0x70L}}};
    uint64_t * const *l_1433 = (void*)0;
    uint32_t l_1461 = 3UL;
    int16_t *** const *l_1492 = &g_1145;
    int8_t ***l_1494 = (void*)0;
    int32_t l_1498 = (-10L);
    int32_t l_1528[3];
    uint16_t *l_1545 = &g_158[6][0][0];
    int32_t l_1546 = 0x480D055BL;
    int32_t *l_1551[2][3] = {{&g_50,&g_50,&g_50},{(void*)0,(void*)0,(void*)0}};
    uint32_t l_1552 = 0xE3828775L;
    int8_t l_1555 = 0xDAL;
    uint16_t l_1556 = 65535UL;
    uint64_t * const **l_1648 = &l_1433;
    uint64_t * const ***l_1647 = &l_1648;
    int32_t l_1660 = 0x25CB1A02L;
    uint16_t l_1661 = 2UL;
    union U0 l_1664 = {0x7C12L};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1528[i] = 0xF8198F28L;
    for (g_657 = 0; (g_657 > (-19)); --g_657)
    { 
        uint32_t l_1432 = 0xF86ECA5AL;
        uint8_t *l_1444 = &g_290;
        const uint64_t l_1458 = 0x4A91FC6E486FA6A6LL;
        int32_t l_1459 = 0xE24EEEA7L;
        if (l_1431[0][1][0])
            break;
        if (((*g_83) <= (l_1432 ^= 0x665DCAD0L)))
        { 
            int64_t *l_1434 = &g_103;
            int32_t l_1435 = 0x69E78A3AL;
            uint8_t **l_1438 = (void*)0;
            uint8_t *l_1440 = &g_290;
            uint8_t **l_1439 = &l_1440;
            uint8_t *l_1442 = (void*)0;
            uint8_t **l_1441[3][7] = {{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442,&l_1442,&l_1442},{&l_1442,&l_1442,&l_1442,&l_1442,&l_1442,&l_1442,&l_1442}};
            int32_t l_1460 = 1L;
            uint16_t *l_1466 = (void*)0;
            int8_t ** const *l_1484 = &g_196;
            int64_t l_1496 = 9L;
            int i, j;
            l_1461 ^= (((*l_1434) = ((void*)0 != l_1433)) , (l_1460 ^= ((l_1435 != (((*l_1444) = (l_1459 ^= (safe_mul_func_int16_t_s_s(((((g_1443 = ((*l_1439) = &g_290)) == (g_1445[0][2][5] = l_1444)) , (safe_lshift_func_uint16_t_u_s((safe_rshift_func_int8_t_s_s(0x23L, 3)), 1))) , (safe_mul_func_uint16_t_u_u(((safe_sub_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((safe_add_func_int16_t_s_s((l_1431[0][1][0] , 0x36B1L), p_37)), (***g_1145))), l_1458)) < (*g_106)), (**g_1146)))), p_37)))) || (*g_182))) , (*p_36))));
            if (l_1458)
                break;
            for (g_50 = 0; (g_50 <= (-21)); g_50 = safe_sub_func_int16_t_s_s(g_50, 8))
            { 
                uint16_t *l_1464 = &g_158[2][4][0];
                uint16_t **l_1465 = &g_672;
                uint16_t **l_1467 = &l_1466;
                uint16_t *l_1469[4];
                uint16_t **l_1468 = &l_1469[1];
                uint16_t ***l_1483 = &l_1468;
                uint16_t ****l_1482 = &l_1483;
                int32_t l_1488 = 0x1B00EB4DL;
                int8_t *l_1493 = &g_109[3][0];
                int32_t l_1495 = 0xF697AECCL;
                uint64_t * const **l_1501[1];
                int i;
                for (i = 0; i < 4; i++)
                    l_1469[i] = (void*)0;
                for (i = 0; i < 1; i++)
                    l_1501[i] = &l_1433;
                if ((((*l_1465) = l_1464) != ((*l_1468) = ((*l_1467) = l_1466))))
                { 
                    int8_t *l_1485[5][2][4] = {{{&l_1431[0][1][0],&g_119,&l_1431[0][3][0],(void*)0},{&l_1431[0][1][0],&g_109[2][0],&l_1431[0][1][0],&g_657}},{{&l_1431[0][1][0],&g_657,&l_1431[0][3][0],&g_109[2][0]},{&l_1431[0][1][0],&g_657,&g_109[1][0],&g_657}},{{&l_1431[0][3][0],&g_109[2][0],&g_109[1][0],(void*)0},{&l_1431[0][1][0],&g_119,&l_1431[0][3][0],(void*)0}},{{&l_1431[0][1][0],&g_109[2][0],&l_1431[0][1][0],&g_657},{&l_1431[0][1][0],&g_657,&l_1431[0][3][0],&g_109[2][0]}},{{&l_1431[0][1][0],&g_657,&g_109[1][0],&g_657},{&l_1431[0][3][0],&g_109[2][0],&g_109[1][0],(void*)0}}};
                    int32_t *l_1486 = &l_1435;
                    int i, j, k;
                    (*g_1487) = ((*l_1486) = ((g_119 &= (((safe_sub_func_int8_t_s_s(((++(**l_1465)) <= (safe_add_func_int8_t_s_s((((safe_add_func_int16_t_s_s((((p_37 || ((safe_sub_func_uint32_t_u_u(p_37, (safe_sub_func_int8_t_s_s(((l_1482 != (void*)0) != (((((l_1484 != (void*)0) & 1UL) , l_1458) & (***g_195)) < (*p_36))), 6L)))) | (***g_1145))) ^ p_37) , (**g_1146)), 6UL)) && p_37) & p_37), (-4L)))), l_1435)) && 65535UL) || p_37)) >= 0x8CL));
                }
                else
                { 
                    int32_t *l_1489 = (void*)0;
                    int32_t *l_1497[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    int i;
                    (*g_1487) = (l_1498 = ((l_1460 = l_1488) <= (l_1459 |= (((l_1495 ^= (l_1435 > ((safe_mul_func_uint16_t_u_u(((l_1492 == (void*)0) && ((l_1493 != l_1493) < ((void*)0 == l_1494))), l_1431[0][1][0])) > p_37))) == 18446744073709551615UL) && l_1496))));
                    l_1488 = (((l_1459 = ((**l_1465) = l_1458)) != p_37) >= ((safe_div_func_uint16_t_u_u(((p_37 <= ((**g_196) | ((*g_457) != l_1501[0]))) & (safe_mul_func_int16_t_s_s((g_109[4][0] > (-3L)), l_1458))), (**g_311))) , 0x09L));
                    if ((*p_36))
                        continue;
                    if ((*p_35))
                        continue;
                    (*g_1504) = func_38(p_36);
                }
            }
        }
        else
        { 
            int8_t l_1526 = 0L;
            uint8_t l_1527 = 255UL;
            int64_t *l_1529 = &g_103;
            int32_t *l_1530 = &g_44[5];
            (*l_1530) = (((l_1498 |= (safe_add_func_uint8_t_u_u(l_1432, 1UL))) && (safe_sub_func_int64_t_s_s((safe_rshift_func_int16_t_s_u(((safe_rshift_func_uint16_t_u_s((0x3A20FFBF81E80069LL > (safe_mod_func_int64_t_s_s(((1L != ((***g_1145) = ((p_37 != ((*l_1529) = (!(l_1528[2] = (safe_lshift_func_uint16_t_u_u(((((((safe_rshift_func_uint16_t_u_u((safe_add_func_int32_t_s_s((safe_add_func_int32_t_s_s(((safe_mod_func_uint64_t_u_u(l_1458, (((l_1526 ^= p_37) & 0x46B0L) & l_1527))) <= 0x4EE2L), (*p_36))), 0xA52FD17CL)), l_1527)) < 0x4D9A7FB3L) , p_37) <= (*p_35)) , &l_1526) != l_1444), 5)))))) == p_37))) | l_1458), 0x7737456302D6A2ADLL))), 15)) < (-1L)), p_37)), 0L))) >= l_1458);
            (*l_1530) &= (safe_div_func_int64_t_s_s(((*l_1529) = ((safe_sub_func_int8_t_s_s(p_37, 0x8FL)) || ((*l_1444) = p_37))), (((~(safe_sub_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(((*p_35) , ((safe_unary_minus_func_int8_t_s((safe_mul_func_int16_t_s_s((l_1528[0] | (l_1431[0][1][0] || ((!((((!((((((0x37L < l_1459) ^ (-1L)) > p_37) >= (-7L)) , 0x827C9DF1L) ^ 4294967289UL)) , p_37) , l_1545) != l_1545)) ^ l_1432))), l_1458)))) , 0UL)), l_1546)), p_37))) && 4294967295UL) & p_37)));
        }
        (*g_1550) = (safe_mod_func_int8_t_s_s((safe_unary_minus_func_int32_t_s((*p_35))), p_37));
    }
    ++l_1552;
    ++l_1556;
    for (g_103 = 0; (g_103 == 26); ++g_103)
    { 
        uint32_t l_1561 = 0x2589BB81L;
        int32_t l_1565 = (-3L);
        int64_t *l_1568[5] = {&g_1569,&g_1569,&g_1569,&g_1569,&g_1569};
        int8_t l_1570 = 1L;
        const union U0 l_1595 = {0x5B1CL};
        int32_t l_1612 = 0xAD3700E1L;
        int32_t l_1613 = 1L;
        int32_t l_1614 = 0x4BBC4CDAL;
        int32_t l_1616 = 1L;
        int32_t l_1618 = 0xA8726843L;
        int16_t l_1622 = 0L;
        int32_t l_1623[6][7][6] = {{{0x99DEBAABL,1L,1L,(-1L),0L,0x4CA26981L},{0xE958C24EL,0x1889BE0AL,1L,(-1L),0x652E07D8L,1L},{0x99DEBAABL,0xE958C24EL,0x2965BD7EL,1L,0x4CA26981L,0x99DEBAABL},{0L,(-3L),0L,0x21AC4A9BL,0x04B7FF95L,0L},{0xFF700055L,0x1C292B73L,8L,0xDE017637L,0xDE017637L,8L},{0x60C2FAA6L,0x60C2FAA6L,0xDE017637L,0x21FAD6ABL,(-6L),0x4CA26981L},{1L,0x04B7FF95L,0xC762911CL,0x2965BD7EL,1L,0xDE017637L}},{{0x99DEBAABL,1L,0xC762911CL,(-3L),0x60C2FAA6L,0x4CA26981L},{0x21AC4A9BL,(-3L),0xDE017637L,0L,0x652E07D8L,8L},{0L,0x652E07D8L,8L,1L,0xE958C24EL,0L},{1L,0x99DEBAABL,0L,0x21FAD6ABL,0L,0x99DEBAABL},{0L,0x1C292B73L,0x2965BD7EL,1L,1L,1L},{0x60C2FAA6L,0L,1L,0xE958C24EL,0xE0CED4E9L,0x4CA26981L},{0L,0L,1L,8L,1L,0x2F632DF4L}},{{0L,0x1C292B73L,0L,(-3L),0L,0x21AC4A9BL},{0x4CA26981L,0x99DEBAABL,0xDE017637L,(-1L),0xE958C24EL,0x0FAEFE1AL},{(-3L),0x652E07D8L,0x2965BD7EL,0x2965BD7EL,0x652E07D8L,(-3L)},{1L,0L,1L,8L,(-6L),1L},{1L,0x21AC4A9BL,0x2F632DF4L,0x7D898ED9L,0x60C2FAA6L,1L},{1L,0xE0CED4E9L,0x7D898ED9L,8L,0L,0x2965BD7EL},{0xE958C24EL,(-6L),0x21AC4A9BL,1L,0xFF700055L,0L}},{{0L,0x4CA26981L,0x652E07D8L,0x1C292B73L,0xE0CED4E9L,8L},{1L,0L,0x04B7FF95L,0L,1L,0xDE017637L},{0xC762911CL,8L,0x2F632DF4L,1L,0x0FAEFE1AL,0xC762911CL},{0x21FAD6ABL,1L,1L,8L,1L,0xC762911CL},{(-6L),0xE958C24EL,0x2F632DF4L,0x04B7FF95L,0xFF700055L,0xDE017637L},{1L,0xE0CED4E9L,0x04B7FF95L,(-9L),0x99DEBAABL,8L},{0xE958C24EL,1L,0x652E07D8L,0x2F632DF4L,0L,0L}},{{0xC762911CL,0x21AC4A9BL,0x21AC4A9BL,0xC762911CL,0xE0CED4E9L,0x2965BD7EL},{0x2965BD7EL,1L,0x7D898ED9L,0L,8L,1L},{1L,1L,0x2F632DF4L,1L,8L,1L},{0x21AC4A9BL,1L,1L,(-9L),0xE0CED4E9L,0L},{(-6L),0x21AC4A9BL,1L,0xFF700055L,0L,0xDE017637L},{1L,1L,0xFF700055L,0x2965BD7EL,0x99DEBAABL,0x2965BD7EL},{0x21FAD6ABL,0xE0CED4E9L,0x21FAD6ABL,0x2F632DF4L,0xFF700055L,0x7D898ED9L}},{{1L,0xE958C24EL,0x21AC4A9BL,0x1C292B73L,1L,1L},{8L,1L,0x04B7FF95L,0x1C292B73L,0x0FAEFE1AL,0x2F632DF4L},{1L,8L,1L,0x2F632DF4L,1L,1L},{0x21FAD6ABL,0L,1L,0x2965BD7EL,0xE0CED4E9L,0xC762911CL},{1L,0x4CA26981L,1L,0xFF700055L,0xFF700055L,1L},{(-6L),(-6L),0xFF700055L,(-9L),0L,1L},{0x21AC4A9BL,0xE0CED4E9L,0x652E07D8L,1L,0x60C2FAA6L,0xFF700055L}}};
        int64_t l_1626[5] = {0x9569C4FBC42E241ALL,0x9569C4FBC42E241ALL,0x9569C4FBC42E241ALL,0x9569C4FBC42E241ALL,0x9569C4FBC42E241ALL};
        union U0 * const *l_1657[1][1][6];
        union U0 * const **l_1656[4] = {&l_1657[0][0][5],&l_1657[0][0][5],&l_1657[0][0][5],&l_1657[0][0][5]};
        uint32_t l_1659 = 0x9D45DE1AL;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 6; k++)
                    l_1657[i][j][k] = &g_148;
            }
        }
        if (((g_1562 = (l_1561 = (*p_35))) ^ (safe_rshift_func_uint16_t_u_u((18446744073709551615UL | p_37), ((((*g_672) |= ((((l_1565 , ((safe_sub_func_int64_t_s_s((g_1569 = ((void*)0 != (*g_196))), l_1570)) > 1L)) != l_1570) > g_47) , l_1570)) < 65530UL) || 0x580BL)))))
        { 
            uint16_t l_1573 = 0xA481L;
            uint32_t *l_1607[5] = {&g_865,&g_865,&g_865,&g_865,&g_865};
            int32_t l_1611[1];
            int32_t l_1625 = 0x7532F379L;
            int64_t l_1628[5] = {0L,0L,0L,0L,0L};
            int i;
            for (i = 0; i < 1; i++)
                l_1611[i] = 0x593F0180L;
            for (g_123 = 0; (g_123 <= 0); g_123 += 1)
            { 
                uint8_t *l_1571 = &g_290;
                uint8_t **l_1572 = &g_1443;
                uint32_t *l_1583 = &l_1561;
                int32_t l_1584 = 0x34D654D4L;
                int64_t l_1615 = 0x7107AF0BDEA1A1F6LL;
                int32_t l_1617 = 1L;
                int32_t l_1619 = 0xB70D7B21L;
                int32_t l_1620 = 0xD40BE9FCL;
                int32_t l_1624 = 0x74BA7431L;
                int32_t l_1627 = (-1L);
                int32_t l_1629 = (-5L);
                int32_t l_1630 = 0xEF5CDC34L;
                int32_t l_1631 = 0xB915EF36L;
                uint32_t l_1632 = 0x36795664L;
                int i;
                if ((l_1573 = (l_1571 != ((*l_1572) = &g_290))))
                { 
                    return (**g_442);
                }
                else
                { 
                    const uint32_t * const *l_1575 = (void*)0;
                    const uint32_t * const **l_1574[1];
                    int16_t ****l_1578 = &g_1145;
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1574[i] = &l_1575;
                    (*g_1576) = l_1574[0];
                    (*l_1578) = &g_1146;
                }
                if (((((safe_sub_func_int16_t_s_s(((*g_312) = (-1L)), (safe_mod_func_uint64_t_u_u(((((*l_1583) = g_613) != l_1584) != (((safe_lshift_func_int8_t_s_s((safe_add_func_int8_t_s_s((**g_196), (l_1570 && (((((*p_36) != (safe_add_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u(((l_1565 = 0xA7ECL) , 0UL), p_37)), p_37))) & p_37) || 0xCAF3L) >= 1L)))), 5)) <= l_1584) >= 0x5E95L)), l_1573)))) , l_1595) , (*g_672)) < l_1573))
                { 
                    uint64_t *l_1608[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1608[i] = &g_613;
                    l_1565 ^= (((((*g_672) ^= l_1573) == l_1573) || (safe_rshift_func_uint16_t_u_u(((((((safe_div_func_int64_t_s_s((*g_106), (safe_rshift_func_uint16_t_u_u(((((void*)0 == p_36) , ((safe_sub_func_uint64_t_u_u((g_613 = ((((safe_unary_minus_func_uint64_t_u((safe_add_func_uint8_t_u_u(l_1573, (l_1607[3] == &g_818))))) , 0x879899916E5EA4A9LL) | 0x57CC26A54FBB8DECLL) || 0xA04059A2EE8647C3LL)), 0UL)) , (-6L))) && 4L), l_1573)))) > 0x7DF93F2EL) , l_1573) && (**g_196)) <= p_37) != (**g_311)), (*g_672)))) && l_1570);
                }
                else
                { 
                    int32_t l_1609 = 0x592D937AL;
                    int32_t l_1610[2][7];
                    int32_t l_1621 = (-6L);
                    int i, j;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 7; j++)
                            l_1610[i][j] = 0x4C0D05EDL;
                    }
                    ++l_1632;
                }
            }
        }
        else
        { 
            uint32_t l_1637[1][3];
            uint64_t * const ****l_1649 = &l_1647;
            int16_t *l_1658 = &l_1622;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_1637[i][j] = 0x8B873529L;
            }
            if (l_1565)
                break;
            g_50 ^= (safe_div_func_uint64_t_u_u(l_1637[0][0], (safe_add_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u(l_1570, ((*g_106) && ((safe_lshift_func_int16_t_s_u((-2L), (safe_add_func_uint64_t_u_u((~(((*g_312) & ((*l_1658) = ((((((((*l_1649) = l_1647) == (((safe_lshift_func_uint8_t_u_s((((g_1569 = (safe_mul_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s((l_1637[0][0] , p_37), 10)), l_1637[0][0]))) < p_37) ^ g_123), 7)) >= 0xF5F5L) , &l_1648)) , 0x5B67F11FDD2B051ALL) > 0x33AB3CF3F72B4F18LL) ^ l_1595.f0) , l_1656[1]) != &l_1657[0][0][5]))) , 18446744073709551610UL)), l_1659)))) , g_158[1][2][0])))), 7L))));
        }
    }
    --l_1661;
    return l_1664;
}



static int32_t * func_38(int32_t * const  p_39)
{ 
    int32_t *l_1424 = &g_24;
    int32_t **l_1425 = (void*)0;
    int32_t **l_1426 = &g_452;
    (*l_1426) = l_1424;
    return (*g_1040);
}



static int32_t * func_40(int64_t  p_41)
{ 
    uint8_t l_51 = 0xBAL;
    int32_t l_76 = 0x2B419116L;
    int32_t l_712 = (-3L);
    int32_t l_714 = 0xE3B12F56L;
    int32_t l_715 = 0x474D1EC7L;
    union U0 **l_722[4];
    union U0 **l_723 = &g_148;
    uint64_t l_726 = 0xEB7B710BCD2D6704LL;
    uint64_t l_732 = 0x2B08F023D4949646LL;
    int32_t *l_754 = &g_165;
    int32_t l_806 = 1L;
    int32_t l_807 = 0xED8FE34FL;
    int32_t l_808[7];
    const int16_t l_828 = (-9L);
    uint16_t l_831 = 65530UL;
    int32_t l_855 = 0x48ACCC10L;
    uint64_t *l_917 = &g_613;
    uint64_t **l_916 = &l_917;
    uint64_t ***l_915 = &l_916;
    uint64_t **** const l_914 = &l_915;
    uint8_t l_965 = 0x2CL;
    int8_t * const * const l_977 = &g_182;
    int32_t l_1011 = (-5L);
    int8_t ***l_1044 = &g_196;
    int8_t ****l_1043[3][5][7] = {{{&l_1044,&l_1044,&l_1044,&l_1044,&l_1044,&l_1044,&l_1044},{&l_1044,&l_1044,&l_1044,(void*)0,&l_1044,&l_1044,&l_1044},{&l_1044,&l_1044,&l_1044,&l_1044,(void*)0,&l_1044,&l_1044},{&l_1044,&l_1044,&l_1044,&l_1044,&l_1044,&l_1044,&l_1044},{&l_1044,&l_1044,&l_1044,(void*)0,&l_1044,&l_1044,&l_1044}},{{&l_1044,(void*)0,&l_1044,&l_1044,&l_1044,(void*)0,&l_1044},{&l_1044,&l_1044,&l_1044,&l_1044,&l_1044,&l_1044,&l_1044},{&l_1044,(void*)0,&l_1044,&l_1044,&l_1044,&l_1044,&l_1044},{&l_1044,&l_1044,&l_1044,&l_1044,&l_1044,&l_1044,&l_1044},{&l_1044,&l_1044,&l_1044,&l_1044,&l_1044,&l_1044,&l_1044}},{{&l_1044,&l_1044,&l_1044,&l_1044,&l_1044,&l_1044,&l_1044},{(void*)0,&l_1044,&l_1044,&l_1044,&l_1044,&l_1044,&l_1044},{&l_1044,&l_1044,(void*)0,&l_1044,(void*)0,&l_1044,&l_1044},{&l_1044,&l_1044,&l_1044,&l_1044,&l_1044,&l_1044,&l_1044},{&l_1044,(void*)0,&l_1044,&l_1044,(void*)0,&l_1044,&l_1044}}};
    int64_t l_1062 = 0x4029E3AC32CCE53BLL;
    int16_t *l_1067 = &g_146.f0;
    int32_t l_1071 = 1L;
    int8_t l_1116 = (-10L);
    int32_t l_1134 = 0x11FE0695L;
    int32_t l_1135 = 9L;
    int32_t l_1136 = 0L;
    uint8_t l_1138 = 255UL;
    uint32_t * const l_1237 = &g_268;
    uint32_t * const *l_1236 = &l_1237;
    const uint32_t l_1269 = 0xC6775148L;
    uint8_t l_1326 = 3UL;
    uint8_t l_1331[3][7] = {{5UL,0UL,0xB1L,0xB1L,0UL,5UL,0xAEL},{5UL,0UL,0xB1L,0xB1L,0UL,5UL,0xAEL},{5UL,0UL,0xB1L,0xB1L,0UL,5UL,0xAEL}};
    int16_t l_1349 = (-1L);
    int16_t l_1350 = 0x1A64L;
    int32_t l_1351 = 0xE50888F1L;
    uint32_t l_1353 = 0xE32BA9E6L;
    uint16_t l_1411[4][7] = {{65529UL,0x09DEL,3UL,3UL,0x09DEL,65529UL,1UL},{65529UL,0x09DEL,3UL,3UL,0x09DEL,65529UL,1UL},{65529UL,0x09DEL,3UL,3UL,0x09DEL,65529UL,1UL},{65529UL,0x09DEL,3UL,3UL,0x09DEL,65529UL,1UL}};
    int32_t l_1421[3];
    int32_t *l_1422[4][6][5] = {{{(void*)0,&l_1351,(void*)0,&g_44[4],&l_1421[2]},{&l_806,(void*)0,(void*)0,(void*)0,&l_808[3]},{&g_50,&l_808[3],&l_1421[2],&l_1421[2],&l_808[3]},{&l_1011,&l_714,&g_165,&l_1071,&l_1421[2]},{&g_44[5],&l_1071,&l_1134,&l_1011,&g_24},{&g_165,&l_806,&l_714,&l_1421[2],(void*)0}},{{&g_44[5],&l_1351,&l_714,&g_44[5],&l_807},{&l_1011,(void*)0,&l_1134,&l_806,&l_806},{&g_50,(void*)0,&g_50,&l_807,&g_44[5]},{&l_806,&l_1351,&l_807,(void*)0,&l_1421[2]},{(void*)0,&l_806,(void*)0,&g_24,&l_1011},{&g_50,&l_1071,&l_807,&l_1421[2],&l_1071}},{{&l_807,&l_1134,&g_50,(void*)0,&l_1135},{&l_714,(void*)0,(void*)0,(void*)0,&l_714},{(void*)0,&g_50,(void*)0,&l_1135,(void*)0},{&l_714,&l_1011,&l_1134,&l_714,&l_1071},{(void*)0,&l_1351,(void*)0,&g_50,(void*)0},{&g_50,&l_714,(void*)0,&l_1071,&l_714}},{{(void*)0,&l_1011,&l_1135,&g_165,&l_1135},{(void*)0,(void*)0,&l_806,&l_1351,&l_807},{&g_50,&l_1421[2],(void*)0,&l_1135,&l_1421[2]},{(void*)0,&l_1134,&l_808[0],&l_1421[2],&l_1135},{&l_714,&l_1421[2],(void*)0,&l_807,&l_1351},{(void*)0,(void*)0,&l_1011,&l_1135,&g_165}}};
    int32_t *l_1423 = &g_44[3];
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_722[i] = &g_148;
    for (i = 0; i < 7; i++)
        l_808[i] = 0x263C7F57L;
    for (i = 0; i < 3; i++)
        l_1421[i] = 3L;
    for (p_41 = 0; (p_41 <= 5); p_41 += 1)
    { 
        int32_t l_713 = 0x59D0F568L;
        int32_t l_716 = 4L;
        int32_t l_717[6][1][4] = {{{(-8L),(-1L),(-1L),(-8L)}},{{(-9L),0x6D440F6AL,(-1L),8L}},{{(-8L),0x491C4FEDL,0x1C20B44BL,0x491C4FEDL}},{{0x491C4FEDL,(-1L),(-9L),0x491C4FEDL}},{{(-9L),0x491C4FEDL,8L,8L}},{{0x6D440F6AL,0x6D440F6AL,0x1C20B44BL,(-8L)}}};
        uint64_t l_718 = 0x1692D02B030D819ELL;
        union U0 * const *l_731 = (void*)0;
        union U0 * const **l_730 = &l_731;
        int32_t l_757 = 0x0BE7359FL;
        uint64_t l_766 = 9UL;
        int16_t l_863 = 0xE912L;
        uint64_t l_868[2];
        uint64_t l_871 = 0UL;
        int32_t l_935 = 0x3D4C4803L;
        int8_t **l_956 = &g_182;
        int32_t l_1026 = 0L;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_868[i] = 0x899DC9D3CCB44914LL;
    }
lbl_1375:
    for (g_613 = 28; (g_613 >= 23); g_613--)
    { 
        const int64_t l_1051 = 0x2B325E895D96A820LL;
        uint16_t l_1080 = 5UL;
        union U0 ***l_1086 = &g_345[3];
        int32_t l_1122 = 0x567FE995L;
        int32_t l_1123 = 0xE2DAF5DEL;
        int32_t l_1125[7][6][1] = {{{4L},{0x2F1F66FCL},{4L},{0L},{(-10L)},{0L}},{{4L},{0x2F1F66FCL},{4L},{0L},{(-10L)},{0L}},{{4L},{0x2F1F66FCL},{4L},{0L},{(-10L)},{0L}},{{4L},{0x2F1F66FCL},{4L},{0L},{(-10L)},{0L}},{{4L},{0x2F1F66FCL},{4L},{0L},{(-10L)},{0L}},{{4L},{0x2F1F66FCL},{4L},{0L},{(-10L)},{0L}},{{4L},{0x2F1F66FCL},{4L},{0L},{(-10L)},{0L}}};
        int8_t ***l_1225 = &g_196;
        uint32_t *l_1228 = &g_865;
        int16_t l_1232[4];
        uint16_t **l_1245 = &g_672;
        uint16_t ***l_1244 = &l_1245;
        uint16_t ****l_1243 = &l_1244;
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_1232[i] = 0xC218L;
        l_1043[2][1][4] = l_1043[2][1][4];
    }
    for (g_818 = 0; (g_818 <= 3); g_818 += 1)
    { 
        int32_t *l_1274[3][3] = {{&l_808[0],(void*)0,(void*)0},{&l_808[0],(void*)0,(void*)0},{&l_808[0],(void*)0,(void*)0}};
        uint64_t l_1275 = 18446744073709551608UL;
        int64_t l_1352 = 0xB38EA9A95C3F0386LL;
        uint32_t l_1374 = 1UL;
        int32_t *l_1406 = &l_715;
        int32_t *l_1407 = (void*)0;
        union U0 **l_1419 = &g_148;
        int i, j;
        l_1275++;
        for (l_1071 = 0; (l_1071 >= 0); l_1071 -= 1)
        { 
            uint32_t * const l_1286 = (void*)0;
            uint32_t * const *l_1285 = &l_1286;
            int8_t *l_1294 = &g_119;
            int32_t l_1297 = 0L;
            uint64_t *l_1310 = &l_1275;
            int32_t l_1317 = (-1L);
            int32_t l_1318 = (-1L);
            int32_t l_1319 = 0x5429CCA3L;
            int32_t l_1320 = 0x1773571DL;
            int32_t l_1321 = 0x6D0FF7CAL;
            int32_t l_1322 = 0x9321CBBDL;
            int32_t l_1323 = 0xE3FE3326L;
        }
        ++l_1353;
        for (g_268 = 0; (g_268 <= 3); g_268 += 1)
        { 
            union U0 *l_1366 = (void*)0;
            int32_t l_1372 = 0xBAE73E37L;
            int64_t l_1386 = 3L;
            int32_t l_1404[2][3];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 3; j++)
                    l_1404[i][j] = 1L;
            }
            for (l_51 = 0; (l_51 <= 3); l_51 += 1)
            { 
                const union U0 *l_1369 = (void*)0;
                int64_t *l_1373 = &l_1062;
                int32_t l_1385 = 0x473E3DFEL;
                (*g_1356) = (*g_569);
                for (l_1353 = 0; (l_1353 <= 3); l_1353 += 1)
                { 
                    int32_t *l_1357 = (void*)0;
                    return l_1357;
                }
                if (p_41)
                    break;
                if ((safe_mul_func_uint16_t_u_u(((1UL || (((safe_add_func_int32_t_s_s((-3L), (safe_sub_func_int16_t_s_s(((*g_312) = ((safe_add_func_int64_t_s_s(((*l_754) = ((((l_1366 != (((safe_unary_minus_func_uint8_t_u(((((((~(((((*l_723) != l_1369) != (**g_311)) >= (safe_mod_func_int32_t_s_s((((*l_1373) = l_1372) || 0xF43B1CE7052EE8F9LL), 0x3E4C4A0CL))) >= (*l_754))) <= g_79[0][1]) , p_41) , (*l_754)) >= p_41) | (*l_754)))) == (*g_672)) , l_1369)) >= 0xCA5AL) , &g_455) != &g_455)), (*g_106))) <= 1L)), (*g_672))))) <= p_41) && g_107)) != 0x70CD520491045A16LL), l_831)))
                { 
                    if (l_1374)
                        break;
                    if (l_1372)
                        break;
                    if (l_1372)
                        goto lbl_1375;
                }
                else
                { 
                    int8_t l_1382 = 1L;
                    l_1385 = (l_1372 = ((safe_mod_func_int16_t_s_s(((((void*)0 == &l_722[0]) < (safe_lshift_func_int8_t_s_u((0xC316E3D690225D4DLL | (((safe_sub_func_uint16_t_u_u(((*g_672) = l_1382), ((l_1382 && ((safe_add_func_int16_t_s_s((**g_311), 0UL)) || p_41)) >= g_107))) , p_41) | p_41)), g_146.f0))) , (***g_1145)), (**g_1146))) < 0xF2L));
                    if (l_1386)
                        continue;
                    if (l_1382)
                        break;
                }
            }
            (*l_754) ^= l_1372;
            for (l_732 = 0; (l_732 <= 0); l_732 += 1)
            { 
                int32_t l_1387 = 0x54E3BFD6L;
                uint8_t *l_1396 = &l_51;
                int64_t *l_1403[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                uint64_t ** const *l_1416 = (void*)0;
                uint64_t ** const **l_1415[1][7][1];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 7; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_1415[i][j][k] = &l_1416;
                    }
                }
                l_1387 &= (l_808[g_818] = g_109[g_818][l_732]);
                (*g_1388) = &l_1387;
                if ((!(safe_lshift_func_int8_t_s_u((((void*)0 != &p_41) | ((l_1404[1][1] |= (((((~((*g_452) = (*g_83))) , g_79[0][1]) <= (((safe_mul_func_int8_t_s_s(((!((**g_196) , (--(*l_1396)))) , (((safe_sub_func_uint8_t_u_u((((safe_sub_func_uint32_t_u_u((0x43D0488EL >= ((g_103 = 0xB3F1CDD249775578LL) , l_1386)), l_1372)) , (*g_672)) | (-1L)), p_41)) > (*l_754)) , (*l_754))), l_808[g_818])) <= 0x569298D2FF1748D5LL) & g_50)) , 0L) , 254UL)) && l_1387)), 6))))
                { 
                    int32_t *l_1405 = &l_807;
                    return l_1407;
                }
                else
                { 
                    int i, j;
                    l_808[g_818] = (l_1387 = p_41);
                    l_1404[0][0] &= p_41;
                    if (p_41)
                        break;
                    (*l_1406) = (((0x0D1A56689DD8B756LL != (safe_add_func_uint8_t_u_u(2UL, (g_109[g_268][l_732] = 0x3FL)))) > (safe_unary_minus_func_int64_t_s(l_1411[3][1]))) , (safe_mul_func_uint16_t_u_u((~((*g_672) = (l_1415[0][0][0] == (void*)0))), ((((((*l_754) |= (safe_mul_func_uint8_t_u_u((((((l_722[g_818] = l_1419) != (void*)0) < g_109[g_818][l_732]) == p_41) > 4294967288UL), g_109[g_818][l_732]))) , 0x2150L) , 0x533DEE7DL) >= 0xB941B9B5L) < g_146.f0))));
                }
            }
            for (g_165 = 0; (g_165 >= 0); g_165 -= 1)
            { 
                int32_t *l_1420[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_1420[i] = (void*)0;
                return l_1420[0];
            }
        }
    }
    (*l_754) = ((l_1421[2] || (-6L)) , (*l_754));
    return l_1423;
}



static int32_t  func_54(int32_t  p_55, uint8_t  p_56)
{ 
    volatile int8_t l_87 = 0x03L;
    union U0 *l_150 = &g_146;
    int32_t l_163 = 4L;
    union U0 * const * const *l_219 = (void*)0;
    int64_t *l_245 = &g_103;
    const int8_t **l_266 = (void*)0;
    const int8_t ***l_265 = &l_266;
    int32_t l_276 = 0xA5150234L;
    int32_t l_280 = (-1L);
    int32_t l_281 = (-2L);
    int32_t l_283 = 0L;
    int32_t l_284 = 5L;
    int16_t * const *l_315 = &g_312;
    const uint32_t *l_377 = &g_268;
    uint8_t *l_383 = &g_290;
    int64_t l_393 = 0xACD78A68BF895B2CLL;
    union U0 ****l_432 = &g_344;
    int64_t l_465[2][2][5] = {{{0x8C5EABFD20BF0A18LL,0x9C5D720C5B31C882LL,0x8C5EABFD20BF0A18LL,0x81ACE426B522DBA9LL,0x9C5D720C5B31C882LL},{1L,0xAA1217C3E0C37AA4LL,0x81ACE426B522DBA9LL,1L,0x81ACE426B522DBA9LL}},{{1L,1L,0L,0x9C5D720C5B31C882LL,0xB8B5F7B8F472CE6ELL},{0x8C5EABFD20BF0A18LL,0xB8B5F7B8F472CE6ELL,0x81ACE426B522DBA9LL,0x81ACE426B522DBA9LL,0xB8B5F7B8F472CE6ELL}}};
    int32_t l_511 = (-1L);
    int32_t l_512 = 0xCC9972FAL;
    uint8_t l_514 = 250UL;
    int32_t **l_531 = &g_452;
    uint8_t l_543 = 0xCAL;
    uint32_t l_545 = 3UL;
    const uint64_t l_566 = 0xA14B74000F162029LL;
    int8_t l_673 = 0xD6L;
    uint32_t l_678 = 2UL;
    uint16_t l_699[4] = {1UL,1UL,1UL,1UL};
    int i, j, k;
    return (**l_531);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_24, "g_24", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_44[i], "g_44[i]", print_hash_value);

    }
    transparent_crc(g_47, "g_47", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_48[i], "g_48[i]", print_hash_value);

    }
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_79[i][j], "g_79[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_109[i][j], "g_109[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_146.f0, "g_146.f0", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_158[i][j][k], "g_158[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_180, "g_180", print_hash_value);
    transparent_crc(g_268, "g_268", print_hash_value);
    transparent_crc(g_290, "g_290", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_381[i], "g_381[i]", print_hash_value);

    }
    transparent_crc(g_613, "g_613", print_hash_value);
    transparent_crc(g_657, "g_657", print_hash_value);
    transparent_crc(g_804, "g_804", print_hash_value);
    transparent_crc(g_818, "g_818", print_hash_value);
    transparent_crc(g_865, "g_865", print_hash_value);
    transparent_crc(g_1562, "g_1562", print_hash_value);
    transparent_crc(g_1569, "g_1569", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1734[i], "g_1734[i]", print_hash_value);

    }
    transparent_crc(g_1735, "g_1735", print_hash_value);
    transparent_crc(g_1847, "g_1847", print_hash_value);
    transparent_crc(g_1923, "g_1923", print_hash_value);
    transparent_crc(g_1949, "g_1949", print_hash_value);
    transparent_crc(g_2091, "g_2091", print_hash_value);
    transparent_crc(g_2156, "g_2156", print_hash_value);
    transparent_crc(g_2174, "g_2174", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_2177[i], "g_2177[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2232[i], "g_2232[i]", print_hash_value);

    }
    transparent_crc(g_2273, "g_2273", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
