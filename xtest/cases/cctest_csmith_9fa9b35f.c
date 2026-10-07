// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_9fa9b35f.c --- cctest case csmith_9fa9b35f (csmith seed 2678698847)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4035cf6b */
/* @exp_ticks 0x1618 */
/* @sim_err 3524 */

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

// Options:   -s 2678698847 -o /tmp/csmith_gen_gli6p3aj/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int32_t g_2 = 1L;
static uint32_t g_24 = 1UL;
static uint32_t g_52 = 4294967287UL;
static int8_t g_93[6] = {0xBFL,0xBFL,0xBFL,0xBFL,0xBFL,0xBFL};
static int32_t g_97[6] = {0xEA8EDF97L,0xEA8EDF97L,0xEA8EDF97L,0xEA8EDF97L,0xEA8EDF97L,0xEA8EDF97L};
static int32_t *g_96 = &g_97[4];
static int32_t g_116[5][3] = {{0xF9B05D12L,0L,0L},{0L,0x6DA23AE4L,0xBED49F2EL},{0xF9B05D12L,0x6DA23AE4L,0xF9B05D12L},{0x2FC7DF8BL,0L,0xBED49F2EL},{0x2FC7DF8BL,0x2FC7DF8BL,0L}};
static int8_t g_154 = 2L;
static const int8_t g_171 = 0x9DL;
static uint8_t g_199 = 0x53L;
static uint8_t *g_198 = &g_199;
static int64_t g_203 = 0x34B806CA934EAC91LL;
static uint16_t g_265 = 65527UL;
static int16_t g_270 = 8L;
static int16_t g_272 = 1L;
static int16_t g_274[7] = {0x7A98L,0xEBC7L,0x7A98L,0x7A98L,0xEBC7L,0x7A98L,0x7A98L};
static uint32_t g_298 = 0UL;
static uint32_t g_302 = 0xDF552267L;
static int32_t g_303 = 0L;
static uint64_t g_326[3][7][4] = {{{0xAA598F1E6B7036DCLL,18446744073709551607UL,1UL,1UL},{18446744073709551607UL,18446744073709551607UL,18446744073709551613UL,1UL},{0xAA598F1E6B7036DCLL,18446744073709551607UL,1UL,1UL},{18446744073709551607UL,18446744073709551607UL,18446744073709551613UL,1UL},{0xAA598F1E6B7036DCLL,18446744073709551607UL,1UL,1UL},{18446744073709551607UL,18446744073709551607UL,18446744073709551613UL,1UL},{0xAA598F1E6B7036DCLL,18446744073709551607UL,1UL,1UL}},{{18446744073709551607UL,18446744073709551607UL,18446744073709551613UL,1UL},{0xAA598F1E6B7036DCLL,18446744073709551607UL,1UL,1UL},{18446744073709551607UL,18446744073709551607UL,18446744073709551613UL,1UL},{0xAA598F1E6B7036DCLL,18446744073709551607UL,1UL,1UL},{18446744073709551607UL,18446744073709551607UL,18446744073709551613UL,1UL},{0xAA598F1E6B7036DCLL,18446744073709551607UL,1UL,1UL},{18446744073709551607UL,18446744073709551607UL,18446744073709551613UL,1UL}},{{0xAA598F1E6B7036DCLL,18446744073709551607UL,1UL,1UL},{18446744073709551607UL,18446744073709551607UL,18446744073709551613UL,1UL},{0xAA598F1E6B7036DCLL,18446744073709551607UL,1UL,1UL},{18446744073709551607UL,18446744073709551607UL,18446744073709551613UL,1UL},{0xAA598F1E6B7036DCLL,18446744073709551607UL,1UL,1UL},{18446744073709551607UL,18446744073709551607UL,18446744073709551613UL,1UL},{0xAA598F1E6B7036DCLL,18446744073709551607UL,1UL,1UL}}};
static uint32_t *g_344 = &g_298;
static uint32_t **g_343 = &g_344;
static uint64_t g_374 = 0x484CA5A8761B415ALL;
static uint16_t g_427 = 2UL;
static int8_t g_444 = 0L;
static int32_t g_529 = 0x50DDDAD8L;
static uint16_t g_561 = 0x571DL;
static int32_t g_569 = 0xCD343BEAL;
static uint32_t ** const *g_577 = &g_343;
static uint32_t ** const **g_576 = &g_577;
static uint8_t g_590[1][5] = {{1UL,1UL,1UL,1UL,1UL}};
static uint32_t **g_608 = (void*)0;
static const int32_t *g_701[7][7][2] = {{{&g_569,(void*)0},{&g_97[0],(void*)0},{&g_97[0],&g_116[4][1]},{(void*)0,&g_116[0][0]},{&g_116[0][0],&g_569},{&g_97[5],&g_2},{&g_2,&g_116[0][0]}},{{&g_116[4][1],&g_97[4]},{&g_97[0],&g_97[4]},{&g_2,(void*)0},{&g_2,&g_2},{&g_97[2],&g_569},{&g_116[0][2],&g_97[0]},{&g_2,&g_97[4]}},{{&g_97[0],&g_97[4]},{&g_116[1][2],&g_116[4][1]},{&g_116[4][1],&g_2},{&g_116[0][0],&g_2},{&g_97[4],&g_2},{&g_116[0][0],&g_2},{&g_116[4][1],&g_116[4][1]}},{{&g_116[1][2],&g_97[4]},{&g_97[0],&g_97[4]},{&g_2,&g_97[0]},{&g_116[0][2],&g_569},{&g_97[2],&g_2},{&g_2,(void*)0},{&g_2,&g_97[4]}},{{&g_97[0],&g_97[4]},{&g_116[4][1],&g_116[0][0]},{&g_2,&g_2},{&g_97[5],&g_569},{&g_116[0][0],&g_116[0][0]},{(void*)0,&g_116[4][1]},{&g_97[0],(void*)0}},{{&g_97[0],(void*)0},{&g_569,&g_97[0]},{&g_97[2],(void*)0},{&g_97[2],&g_97[0]},{&g_569,(void*)0},{&g_97[0],(void*)0},{&g_97[0],&g_116[4][1]}},{{(void*)0,&g_116[0][0]},{&g_116[0][0],&g_569},{&g_97[5],&g_2},{&g_2,&g_116[0][0]},{&g_116[4][1],&g_97[4]},{&g_97[0],&g_97[4]},{&g_2,(void*)0}}};
static uint32_t ***g_707 = &g_608;
static uint32_t ****g_706 = &g_707;
static uint32_t *****g_705 = &g_706;
static int8_t *g_745 = &g_154;
static int8_t **g_744 = &g_745;
static uint8_t * const g_792 = (void*)0;
static uint8_t * const *g_791 = &g_792;
static uint32_t *g_822 = &g_52;
static uint32_t * const *g_888 = (void*)0;
static uint16_t *g_972[4][3][3] = {{{&g_265,&g_561,&g_427},{&g_265,&g_265,&g_265},{&g_265,&g_561,&g_427}},{{&g_265,&g_265,&g_265},{&g_265,&g_561,&g_427},{&g_265,(void*)0,(void*)0}},{{&g_427,&g_427,&g_561},{&g_265,(void*)0,(void*)0},{&g_427,&g_427,&g_561}},{{&g_265,(void*)0,(void*)0},{&g_427,&g_427,&g_561},{&g_265,(void*)0,(void*)0}}};
static uint32_t g_983 = 4294967292UL;
static uint8_t g_1164 = 0xA5L;
static uint8_t g_1177 = 0x45L;
static uint16_t **g_1180 = &g_972[2][0][1];
static int32_t **g_1357 = (void*)0;
static uint64_t g_1373 = 18446744073709551612UL;
static uint8_t ***g_1471 = (void*)0;
static int8_t g_1502 = (-1L);
static const int64_t g_1541 = 6L;
static const int64_t g_1543[4][1] = {{0x72F86D352CE5CA9ELL},{0x72F86D352CE5CA9ELL},{0x72F86D352CE5CA9ELL},{0x72F86D352CE5CA9ELL}};
static const int64_t *g_1542 = &g_1543[2][0];
static int8_t *g_1545 = (void*)0;



static int8_t  func_1(void);
static const int16_t  func_5(uint32_t  p_6, int64_t  p_7, int8_t  p_8, const uint32_t  p_9);
static uint32_t  func_10(int32_t  p_11, uint32_t  p_12, int16_t  p_13);
static uint16_t  func_37(uint32_t * p_38, const int32_t  p_39);
static uint32_t * func_40(int32_t  p_41, uint32_t * p_42, int32_t  p_43, uint32_t * p_44);
static int16_t  func_45(uint32_t * p_46);
static uint16_t  func_49(uint32_t * const  p_50);
static int32_t * func_53(uint32_t  p_54, uint16_t  p_55, int32_t * p_56);




static int8_t  func_1(void)
{ 
    int32_t l_20[3];
    uint64_t l_27 = 18446744073709551610UL;
    uint32_t * const l_51 = &g_52;
    uint32_t l_1050 = 4UL;
    int64_t l_1051 = 4L;
    uint16_t l_1338 = 65535UL;
    int32_t l_1351 = 0xE0D98F36L;
    int16_t l_1364[6] = {0xD107L,0xD107L,0xD107L,0xD107L,0xD107L,0xD107L};
    int32_t l_1414 = 0L;
    uint64_t l_1431 = 18446744073709551610UL;
    uint32_t *l_1438 = &g_52;
    uint8_t **l_1470 = (void*)0;
    uint8_t *** const l_1469[2] = {&l_1470,&l_1470};
    int32_t l_1520 = 1L;
    int32_t l_1522 = 0xB64DF422L;
    uint16_t l_1548[5] = {0xAC5BL,0xAC5BL,0xAC5BL,0xAC5BL,0xAC5BL};
    int16_t l_1551 = (-1L);
    int32_t l_1611 = 0xA915B428L;
    uint32_t l_1612 = 5UL;
    uint64_t l_1613 = 0xB6A0E0CE8E1DCD8ALL;
    int i;
    for (i = 0; i < 3; i++)
        l_20[i] = 0x660F7E73L;
    for (g_2 = 3; (g_2 == 23); g_2 = safe_add_func_int8_t_s_s(g_2, 2))
    { 
        uint32_t *l_23 = &g_24;
        uint16_t l_31 = 65535UL;
        uint8_t l_1052 = 1UL;
        int32_t *l_1053 = (void*)0;
        int32_t *l_1054 = &g_97[4];
        int32_t l_1377 = 0x0888A59BL;
        int32_t l_1378 = (-1L);
        int32_t l_1379 = (-4L);
        uint32_t l_1407 = 1UL;
        int8_t l_1408 = 0xEDL;
        uint32_t l_1418 = 0x4459D603L;
        uint8_t l_1434[1];
        int8_t l_1477 = 0x5FL;
        uint8_t l_1481 = 0x4EL;
        uint32_t *l_1516 = (void*)0;
        uint8_t l_1525 = 0x5FL;
        uint8_t l_1547[1][5][1] = {{{255UL},{0x29L},{255UL},{0x29L},{255UL}}};
        uint32_t l_1572 = 0x40E24DF3L;
        uint32_t l_1614 = 4294967289UL;
        int32_t **l_1615 = &l_1054;
        uint64_t l_1616[7][7] = {{0x20DC00348BC60851LL,0x9A66D9002D8AD304LL,0xD5E0A1D11E8DA513LL,1UL,0x4BC8ECAFD0932778LL,0x4BC8ECAFD0932778LL,1UL},{0UL,18446744073709551609UL,0UL,0xCA50492AF9825DB2LL,0x4BC8ECAFD0932778LL,0UL,0x3892BD5C435F05C6LL},{9UL,0x8E57470A0C3D59C5LL,18446744073709551615UL,18446744073709551609UL,18446744073709551615UL,0UL,0UL},{18446744073709551609UL,18446744073709551615UL,0x8E57470A0C3D59C5LL,9UL,0xDBE1912E16BF63B7LL,0UL,0UL},{0xCA50492AF9825DB2LL,0UL,18446744073709551609UL,0UL,0xCA50492AF9825DB2LL,0x4BC8ECAFD0932778LL,0UL},{1UL,0xD5E0A1D11E8DA513LL,0x9A66D9002D8AD304LL,0x20DC00348BC60851LL,0UL,0x8E57470A0C3D59C5LL,0UL},{0x9A66D9002D8AD304LL,0x4BC8ECAFD0932778LL,9UL,18446744073709551607UL,0xE08D068062FAC483LL,0xCA50492AF9825DB2LL,0x3892BD5C435F05C6LL}};
        int32_t *l_1625[4];
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_1434[i] = 6UL;
        for (i = 0; i < 4; i++)
            l_1625[i] = &g_97[4];
        if ((func_5(func_10(((*l_1054) = (g_2 , (safe_rshift_func_uint16_t_u_s((safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(l_20[1], (g_2 & (safe_sub_func_uint8_t_u_u(((l_27 = (++(*l_23))) | ((safe_mul_func_uint16_t_u_u((+l_31), ((safe_lshift_func_int16_t_s_s((((safe_unary_minus_func_int16_t_s((safe_div_func_int16_t_s_s(((((g_2 , (func_37(func_40(((((func_45(((safe_mul_func_uint16_t_u_u(((func_49(l_51) != l_20[1]) ^ g_97[4]), 0xB64FL)) , (void*)0)) >= 0x76D0L) | 0x25L) != l_31) <= g_2), g_344, l_20[1], g_344), g_326[0][1][1]) & l_1050)) , l_1050) , 0xBB5CE6DDD5D3120FLL) , l_1051), l_31)))) >= 0x4CL) == (-10L)), 2)) <= (-1L)))) , l_1052)), l_20[1]))))), 0xE3C6L)), 15)))), l_20[2], l_20[2]), g_2, g_171, l_20[1]) != g_983))
        { 
            uint16_t l_1331 = 0x7F0DL;
            int32_t **l_1358 = &l_1054;
            int32_t l_1365[5][2][5] = {{{6L,0x858199CBL,0x4C6675ACL,0xF97EBF82L,0L},{0xF97EBF82L,(-1L),0xEB3D1468L,0xEB3D1468L,(-1L)}},{{(-1L),0x4C6675ACL,3L,0xEB3D1468L,0xDBA6C7ACL},{(-1L),0xDBA6C7ACL,(-1L),0xF97EBF82L,0x858199CBL}},{{0x0B776001L,0x5D19890CL,0L,0x858199CBL,0L},{(-1L),0x0B776001L,0L,0x0B776001L,(-1L)}},{{(-1L),2L,0L,0L,0x4C6675ACL},{0xF97EBF82L,(-9L),0L,3L,6L}},{{6L,(-1L),(-1L),2L,0x4C6675ACL},{0L,3L,3L,0L,(-1L)}}};
            uint32_t *l_1368 = &g_24;
            uint64_t l_1380 = 18446744073709551611UL;
            int16_t *l_1427 = &l_1364[4];
            uint64_t l_1478 = 0UL;
            uint16_t l_1515 = 65531UL;
            int64_t l_1519[1][6];
            uint16_t **l_1546 = &g_972[2][1][0];
            uint16_t l_1569 = 0UL;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 6; j++)
                    l_1519[i][j] = 9L;
            }
            --l_1331;
            if ((safe_sub_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u(((l_1338 = ((*l_51) = l_1331)) < (safe_mod_func_int16_t_s_s((((safe_mul_func_int8_t_s_s((((*g_198) = (safe_sub_func_int16_t_s_s(l_1051, g_274[0]))) > ((((l_1331 < ((safe_mul_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s(7L, 3)), (*l_1054))) >= (18446744073709551615UL & (-1L)))) && 1L) == 0x21CBL) > 0x64L)), 0L)) >= g_93[2]) & 0xA8737676A82FCDC1LL), 0x0F9AL))), 4)), l_1331)))
            { 
                int32_t ***l_1354 = (void*)0;
                int32_t **l_1356 = &l_1054;
                int32_t ***l_1355 = &l_1356;
                int32_t ***l_1359 = &l_1358;
                int16_t *l_1391 = &g_274[0];
                const uint32_t ***l_1402 = (void*)0;
                const uint32_t ****l_1401 = &l_1402;
                const uint8_t **l_1410 = (void*)0;
                const uint8_t ***l_1409[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_1409[i] = &l_1410;
                if ((*l_1054))
                    break;
                if ((l_1331 | ((safe_mul_func_uint16_t_u_u((l_1351 ^= l_1338), ((l_1365[4][1][0] ^= (((((safe_mod_func_uint8_t_u_u(((g_1357 = ((*l_1355) = &g_96)) == ((*l_1359) = l_1358)), (**g_744))) ^ ((safe_sub_func_uint64_t_u_u(((((*l_1054) || (safe_mod_func_uint32_t_u_u(l_1331, l_1331))) , l_1331) & 0xBDAE0FD0L), l_1050)) < (-1L))) , (**g_744)) >= (*g_198)) >= l_1364[4])) | (-8L)))) == (**g_744))))
                { 
                    return (**l_1358);
                }
                else
                { 
                    uint16_t l_1374 = 0UL;
                    int32_t *l_1375 = &g_97[4];
                    int32_t *l_1376[1][1];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1376[i][j] = &g_569;
                    }
                    g_569 &= ((**l_1358) = (((*l_51) = (safe_div_func_uint32_t_u_u((**l_1358), (((void*)0 != l_1368) & (**l_1358))))) && (safe_rshift_func_int16_t_s_s((safe_div_func_int32_t_s_s((-2L), g_1373)), 10))));
                    if (l_1374)
                        break;
                    (*g_1357) = l_1053;
                    l_1380++;
                }
                if ((((void*)0 == (**g_706)) | (l_1338 | (safe_div_func_uint32_t_u_u(((*l_1054) , (safe_mul_func_int16_t_s_s(((*l_1391) = ((safe_mod_func_int8_t_s_s((((**l_1358) = (((g_52 , (safe_mul_func_uint16_t_u_u(((g_2 , &g_707) == (void*)0), (-5L)))) , l_1050) , (**l_1358))) > g_302), (**g_744))) <= g_298)), l_1364[4]))), (-5L))))))
                { 
                    uint64_t l_1392 = 4UL;
                    int32_t *l_1393 = &g_116[1][2];
                    uint32_t ** const **l_1399 = (void*)0;
                    uint32_t ** const ***l_1400 = &l_1399;
                    const uint32_t ****l_1404[6] = {&l_1402,(void*)0,&l_1402,&l_1402,(void*)0,&l_1402};
                    const uint32_t *****l_1403 = &l_1404[3];
                    int32_t *l_1411 = &g_97[4];
                    int i;
                    (*g_1357) = ((**l_1359) = (void*)0);
                    (*l_1393) = l_1392;
                    if (l_1331)
                        break;
                    if ((*l_1393))
                        break;
                    (*l_1411) |= (((&l_1392 != (((((((l_27 <= (*g_745)) == (safe_add_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s((~(((*l_1400) = l_1399) == ((*l_1403) = (l_1401 = (void*)0)))), (((*l_1393) = ((((safe_mul_func_uint16_t_u_u((l_1053 != (void*)0), l_1407)) == 0x75L) , l_1408) , l_1351)) || g_52))), 255UL))) , &g_791) != l_1409[0]) == g_93[2]) != 6UL) , &g_326[2][4][0])) ^ l_27) == l_1051);
                }
                else
                { 
                    int32_t *l_1412 = (void*)0;
                    int32_t *l_1413[7] = {(void*)0,&l_1378,(void*)0,(void*)0,&l_1378,(void*)0,(void*)0};
                    uint32_t l_1415[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1415[i] = 0UL;
                    --l_1415[0];
                    l_1418--;
                    if ((*l_1054))
                        continue;
                }
            }
            else
            { 
                (**l_1358) = l_1351;
            }
            if (((safe_lshift_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u(0xC4L, (safe_sub_func_int16_t_s_s(((*l_1427) = 0x71EBL), 0xE510L)))) != ((*g_745) = (**g_744))), (safe_unary_minus_func_uint32_t_u((g_1373 , (((safe_rshift_func_uint8_t_u_u((*g_198), (((((g_374 >= 65535UL) != l_1414) , l_27) < l_1351) >= 0xF68E3FA7L))) , g_116[1][2]) , 9UL)))))) , l_1431))
            { 
                uint8_t l_1465 = 6UL;
                uint8_t ****l_1472 = &g_1471;
                uint32_t *l_1513 = &g_983;
                int32_t l_1521 = 0x058A72BEL;
                int32_t l_1523 = 0xD55C935AL;
                int64_t l_1524[6][6][3] = {{{5L,5L,(-10L)},{1L,1L,0x6852F617FB017A82LL},{5L,5L,(-10L)},{1L,1L,0x6852F617FB017A82LL},{5L,5L,(-10L)},{1L,1L,0x6852F617FB017A82LL}},{{5L,5L,(-10L)},{1L,1L,0x6852F617FB017A82LL},{5L,5L,(-10L)},{1L,1L,0x6852F617FB017A82LL},{5L,5L,(-10L)},{1L,1L,0x6852F617FB017A82LL}},{{(-1L),(-1L),5L},{0x26B4437136313AC9LL,0x26B4437136313AC9LL,1L},{(-1L),(-1L),5L},{0x26B4437136313AC9LL,0x26B4437136313AC9LL,1L},{(-1L),(-1L),5L},{0x26B4437136313AC9LL,0x26B4437136313AC9LL,1L}},{{(-1L),(-1L),5L},{0x26B4437136313AC9LL,0x26B4437136313AC9LL,1L},{(-1L),(-1L),5L},{0x26B4437136313AC9LL,0x26B4437136313AC9LL,1L},{(-1L),(-1L),5L},{0x26B4437136313AC9LL,0x26B4437136313AC9LL,1L}},{{(-1L),(-1L),5L},{0x26B4437136313AC9LL,0x26B4437136313AC9LL,1L},{(-1L),(-1L),5L},{0x26B4437136313AC9LL,0x26B4437136313AC9LL,1L},{(-1L),(-1L),5L},{0x26B4437136313AC9LL,0x26B4437136313AC9LL,1L}},{{(-1L),(-1L),5L},{0x26B4437136313AC9LL,0x26B4437136313AC9LL,1L},{(-1L),(-1L),5L},{0x26B4437136313AC9LL,0x26B4437136313AC9LL,1L},{(-1L),(-1L),5L},{0x26B4437136313AC9LL,0x26B4437136313AC9LL,1L}}};
                int i, j, k;
                if ((((safe_add_func_uint16_t_u_u(l_1434[0], g_569)) , &l_1418) != &l_1418))
                { 
                    int16_t l_1437 = 0L;
                    uint32_t **l_1439[5];
                    uint16_t *l_1463 = (void*)0;
                    uint16_t *l_1464 = &l_1331;
                    int32_t *l_1466 = &l_1414;
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1439[i] = &l_23;
                    (*l_1358) = func_40((safe_lshift_func_uint16_t_u_s(l_1437, 2)), (l_1368 = l_1438), ((((*l_1438)++) , (safe_unary_minus_func_uint64_t_u(g_265))) != (l_20[0] > (safe_rshift_func_uint8_t_u_u((*g_198), (safe_rshift_func_int8_t_s_s((safe_div_func_uint32_t_u_u((safe_sub_func_uint16_t_u_u(((l_1358 == ((safe_mul_func_int16_t_s_s((safe_sub_func_int64_t_s_s((safe_add_func_uint8_t_u_u(((safe_mod_func_uint16_t_u_u(((*l_1464) = (249UL > 0L)), 0x7928L)) && 0xEE19L), (*g_198))), g_444)), g_302)) , (void*)0)) , l_1465), g_529)), l_1465)), 5)))))), l_1438);
                    (*l_1466) |= l_1465;
                }
                else
                { 
                    return l_1465;
                }
                if (((((((**g_744) = ((((safe_sub_func_int8_t_s_s(((l_1469[0] != ((*l_1472) = g_1471)) > ((*g_198)++)), (*g_745))) , l_1427) == (l_1351 , &l_1364[5])) == ((safe_mul_func_uint16_t_u_u(l_1465, 0x6F0EL)) ^ g_983))) != 0x2BL) <= l_1477) | 0xEB9BL) > 0x59BFC074L))
                { 
                    int64_t *l_1479[4];
                    int32_t l_1480 = 0xFABE3E91L;
                    int32_t *l_1482 = &g_569;
                    int8_t * const l_1501 = &g_1502;
                    int8_t * const *l_1500 = &l_1501;
                    int8_t * const **l_1499 = &l_1500;
                    int8_t ***l_1503[4][6][1] = {{{(void*)0},{&g_744},{(void*)0},{&g_744},{(void*)0},{&g_744}},{{(void*)0},{&g_744},{(void*)0},{&g_744},{(void*)0},{&g_744}},{{(void*)0},{&g_744},{(void*)0},{&g_744},{(void*)0},{&g_744}},{{(void*)0},{&g_744},{(void*)0},{&g_744},{(void*)0},{&g_744}}};
                    uint32_t **l_1514 = &g_822;
                    int32_t *l_1517 = (void*)0;
                    int32_t *l_1518[7][6][1] = {{{(void*)0},{&l_1379},{(void*)0},{&l_1379},{(void*)0},{&l_1379}},{{(void*)0},{&l_1379},{(void*)0},{&l_1379},{(void*)0},{&l_1379}},{{(void*)0},{&l_1379},{(void*)0},{&l_1379},{(void*)0},{&l_1379}},{{(void*)0},{&l_1379},{(void*)0},{&l_1379},{(void*)0},{&l_1379}},{{(void*)0},{&l_1379},{(void*)0},{&l_1379},{(void*)0},{&l_1379}},{{(void*)0},{&l_1379},{(void*)0},{&l_1379},{(void*)0},{&l_1379}},{{(void*)0},{&l_1379},{(void*)0},{&l_1379},{(void*)0},{&l_1379}}};
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                        l_1479[i] = &l_1051;
                    (*l_1482) ^= (l_1478 , (((l_1431 , (g_203 = g_52)) , ((*g_198) != (g_302 == (-3L)))) , (l_1480 >= l_1481)));
                    (*l_1358) = func_40((safe_mul_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u(((((g_1177 ^= (safe_sub_func_uint32_t_u_u(0xC802A406L, (safe_sub_func_uint64_t_u_u((safe_lshift_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s(((safe_rshift_func_int16_t_s_u((((*l_1499) = &g_745) != (g_744 = &g_745)), (+(safe_sub_func_int64_t_s_s((((safe_lshift_func_uint8_t_u_u(0x67L, 6)) < (safe_lshift_func_uint8_t_u_s((safe_add_func_uint8_t_u_u((l_1513 != ((*l_1514) = func_53(l_1478, (*l_1482), &g_569))), (*g_745))), l_1465))) ^ 6L), g_590[0][1]))))) || l_20[1]), (*l_1482))), 5)) && g_302), g_24)), (*l_1482)))))) ^ (*l_1482)) & l_1515) && l_20[1]), 0xE2883A10CBD019CCLL)), l_1465)), l_1516, (*l_1482), l_1513);
                    --l_1525;
                }
                else
                { 
                    int32_t l_1534[4];
                    const int64_t *l_1540 = &g_1541;
                    const int64_t **l_1539[7][7] = {{&l_1540,&l_1540,(void*)0,&l_1540,&l_1540,&l_1540,&l_1540},{&l_1540,(void*)0,&l_1540,&l_1540,&l_1540,&l_1540,&l_1540},{&l_1540,&l_1540,&l_1540,&l_1540,&l_1540,&l_1540,&l_1540},{(void*)0,&l_1540,&l_1540,&l_1540,&l_1540,&l_1540,&l_1540},{(void*)0,(void*)0,&l_1540,&l_1540,(void*)0,&l_1540,&l_1540},{&l_1540,&l_1540,&l_1540,&l_1540,&l_1540,&l_1540,(void*)0},{(void*)0,&l_1540,&l_1540,&l_1540,&l_1540,&l_1540,(void*)0}};
                    int8_t **l_1544 = (void*)0;
                    int i, j;
                    for (i = 0; i < 4; i++)
                        l_1534[i] = 0x7D9E4BF3L;
                    l_1522 = (((safe_rshift_func_int8_t_s_u((((safe_mul_func_uint8_t_u_u(((safe_div_func_uint8_t_u_u((++(*g_198)), ((**g_744) = (*g_745)))) && (safe_div_func_int64_t_s_s(((&g_203 == (g_1542 = &l_1051)) & ((**g_744) ^ ((*g_198) &= ((g_1545 = (void*)0) == ((0x535ABE6DL == ((void*)0 == l_1546)) , (void*)0))))), l_1547[0][4][0]))), l_1523)) <= g_569) <= l_1051), l_1548[2])) == l_1524[4][0][1]) , 8L);
                    return l_1331;
                }
            }
            else
            { 
                int8_t l_1560[7][7][3] = {{{0xC9L,0xDCL,0x63L},{(-1L),0x9AL,0xA1L},{0xDCL,0x9AL,0x77L},{1L,0x05L,1L},{(-1L),(-1L),0x0EL},{0x22L,0L,(-1L)},{0x61L,0xF4L,(-10L)}},{{(-2L),1L,0L},{0x77L,0xA0L,0L},{0x47L,0x9CL,1L},{0x9CL,0x26L,0x9CL},{0L,(-1L),(-1L)},{0L,0xC0L,5L},{0L,0x0EL,(-10L)}},{{0x93L,3L,0x1EL},{0L,2L,0x26L},{0L,0x63L,9L},{0L,0x1EL,(-1L)},{0x9CL,0xC9L,0xABL},{0x47L,0L,6L},{0x77L,(-10L),0x47L}},{{(-2L),1L,(-1L)},{0x61L,(-1L),0x69L},{0x22L,(-2L),0L},{(-1L),1L,0xC0L},{1L,0L,0L},{0xDCL,(-2L),0L},{1L,1L,0xC0L}},{{(-1L),(-10L),0L},{0x26L,(-1L),0x69L},{6L,0x39L,(-1L)},{0xC0L,(-1L),0x47L},{0x26L,0x47L,6L},{2L,0x76L,0xABL},{0x05L,(-1L),(-1L)}},{{0x76L,1L,9L},{3L,(-1L),0x26L},{0L,4L,0x1EL},{(-1L),0xABL,(-10L)},{(-4L),4L,5L},{0x0EL,(-1L),(-1L)},{6L,1L,0x9CL}},{{0x1EL,(-1L),1L},{(-7L),0x76L,0L},{0x63L,0x47L,0L},{9L,(-1L),(-10L)},{0xA0L,0x39L,(-1L)},{(-1L),(-1L),0x0EL},{1L,(-10L),1L}}};
                uint64_t *l_1563 = (void*)0;
                uint64_t *l_1564[1];
                int32_t l_1565 = 0x91355144L;
                uint32_t l_1566[6];
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_1564[i] = (void*)0;
                for (i = 0; i < 6; i++)
                    l_1566[i] = 4294967286UL;
                l_1566[2] = (safe_sub_func_int64_t_s_s((l_1551 >= 0xFFDDL), (safe_lshift_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((safe_add_func_int64_t_s_s((safe_rshift_func_int16_t_s_u((l_1560[3][6][1] > 0x9BL), (safe_rshift_func_uint16_t_u_s(65527UL, g_116[1][1])))), (l_1565 = (0x4A2346E22C468D48LL && 0x89A52BBEF8417A32LL)))), (*g_1542))), 13))));
            }
            (*l_1358) = &l_1378;
            for (l_1380 = 0; (l_1380 <= 6); l_1380 += 1)
            { 
                int32_t *l_1567 = &g_569;
                int32_t *l_1568[6] = {&g_116[0][0],&l_1520,&l_1520,&g_116[0][0],&l_1520,&l_1520};
                int i;
                --l_1569;
                for (l_1052 = 0; (l_1052 <= 1); l_1052 += 1)
                { 
                    int i;
                    ++l_1572;
                    return g_274[(l_1052 + 1)];
                }
            }
        }
        else
        { 
            uint64_t *l_1580[2][1];
            int64_t *l_1584 = &l_1051;
            int32_t l_1598[4] = {0L,0L,0L,0L};
            uint16_t l_1610 = 65528UL;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1580[i][j] = &g_326[2][3][3];
            }
            (*l_1054) = (((((safe_add_func_int32_t_s_s((((safe_sub_func_int8_t_s_s((~(g_270 >= (((g_374++) ^ ((~((((*l_1584) = (*g_1542)) != (((safe_sub_func_uint8_t_u_u(7UL, (((*g_745) && (g_1164 |= (((****g_576) = ((safe_add_func_uint32_t_u_u((safe_sub_func_uint16_t_u_u((((l_1520 = (safe_add_func_int8_t_s_s((((!(safe_mod_func_int64_t_s_s((safe_mod_func_uint32_t_u_u(((((((((l_1598[0] > (((safe_lshift_func_uint16_t_u_s((((safe_mul_func_uint8_t_u_u((safe_div_func_uint8_t_u_u((((((+(0L & (safe_add_func_uint16_t_u_u((((*l_51) = (((safe_rshift_func_uint8_t_u_s((&l_1522 == &l_1379), 6)) , (*l_1054)) > l_1598[0])) , l_1522), l_27)))) , g_265) , g_154) >= (*g_1542)) & l_1598[0]), l_1610)), 247UL)) , l_1598[0]) && g_274[3]), l_1598[0])) >= (*g_198)) > l_1598[1])) || l_1598[0]) || (*g_1542)) ^ 0x86L) , (void*)0) != (void*)0) >= 0x4BA7L) , l_1611), (*l_1054))), 0x314CB059A20538D8LL))) | (-7L)) | l_1610), (*g_198)))) > (*l_1054)) & (*l_1054)), l_1338)), (*l_1054))) , (****g_576))) , l_1610))) || (-8L)))) , 0x484B7499F762FB73LL) != 8UL)) ^ 1UL)) ^ l_1612)) || l_1050))), (*g_745))) , 6L) || 246UL), l_1551)) & 0xE716L) < (*g_198)) <= 5L) && (-9L));
            l_1054 = &l_1598[3];
            for (l_1338 = 0; (l_1338 <= 2); l_1338 += 1)
            { 
                return (**g_744);
            }
            if (l_1613)
                continue;
        }
        (*l_1615) = func_53(l_1522, l_1614, &l_1522);
        l_1616[6][3]++;
        g_569 = (safe_div_func_uint64_t_u_u(((safe_mul_func_uint8_t_u_u(((*g_1542) , 0x09L), (&l_1050 != &l_1572))) >= (-6L)), ((safe_add_func_uint16_t_u_u((((l_1612 > (*g_198)) < 1UL) > (-5L)), (*l_1054))) && (*l_1054))));
        return (*g_745);
    }
    return l_1050;
}



static const int16_t  func_5(uint32_t  p_6, int64_t  p_7, int8_t  p_8, const uint32_t  p_9)
{ 
    int32_t *l_1322 = &g_97[1];
    int32_t *l_1323 = &g_97[4];
    int32_t *l_1324[7] = {&g_569,&g_569,&g_569,&g_569,&g_569,&g_569,&g_569};
    int16_t l_1325 = 1L;
    int64_t l_1326 = 0x105D6D2016E1DA55LL;
    int32_t l_1327 = 5L;
    uint32_t l_1328 = 0x7D122388L;
    int i;
    l_1328--;
    return p_6;
}



static uint32_t  func_10(int32_t  p_11, uint32_t  p_12, int16_t  p_13)
{ 
    uint16_t l_1059 = 2UL;
    int8_t *l_1069 = &g_444;
    int8_t **l_1070 = &l_1069;
    int32_t l_1071 = 0x4884B425L;
    int64_t *l_1072 = (void*)0;
    int64_t *l_1073 = &g_203;
    int32_t l_1074 = (-3L);
    int32_t *l_1075[2][1][3];
    int32_t **l_1076 = &g_96;
    int32_t *l_1077 = &l_1071;
    int32_t *l_1078 = &g_97[0];
    int32_t l_1121 = 0x1D5349C0L;
    uint16_t l_1124 = 0xA89BL;
    uint8_t **l_1145 = &g_198;
    int32_t l_1175[3][3];
    uint32_t *****l_1196[2][2][5] = {{{&g_706,&g_706,&g_706,&g_706,&g_706},{&g_706,&g_706,&g_706,&g_706,&g_706}},{{&g_706,&g_706,&g_706,&g_706,&g_706},{&g_706,&g_706,&g_706,&g_706,&g_706}}};
    uint32_t l_1225[4][7][5] = {{{0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L},{0xB7068D44L,0x262E4F21L,0xB7068D44L,0x262E4F21L,0xB7068D44L},{0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L},{0xB7068D44L,0x262E4F21L,0xB7068D44L,0x262E4F21L,0xB7068D44L},{0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L},{0xB7068D44L,0x262E4F21L,0xB7068D44L,0x262E4F21L,0xB7068D44L},{0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L}},{{0xB7068D44L,0x262E4F21L,0xB7068D44L,0x262E4F21L,0xB7068D44L},{0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L},{0xB7068D44L,0x262E4F21L,0xB7068D44L,0x262E4F21L,0xB7068D44L},{0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L},{0xB7068D44L,0x262E4F21L,0xB7068D44L,0x262E4F21L,0xB7068D44L},{0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L},{0xB7068D44L,0x262E4F21L,0xB7068D44L,0x262E4F21L,0xB7068D44L}},{{0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L},{0xB7068D44L,0x262E4F21L,0xB7068D44L,0x262E4F21L,0xB7068D44L},{0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L},{0xB7068D44L,0x262E4F21L,0xB7068D44L,0x262E4F21L,0xB7068D44L},{0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L},{0xB7068D44L,0x262E4F21L,0xB7068D44L,0x262E4F21L,0xB7068D44L},{0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L}},{{0xB7068D44L,0x262E4F21L,0xB7068D44L,0x262E4F21L,0xB7068D44L},{0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L},{0xB7068D44L,0x262E4F21L,0xB7068D44L,0x262E4F21L,0xB7068D44L},{0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L},{0xB7068D44L,0x262E4F21L,0xB7068D44L,0x262E4F21L,0xB7068D44L},{0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L,0xCC85EAD0L},{0xB7068D44L,0x262E4F21L,0xB7068D44L,0x262E4F21L,0xB7068D44L}}};
    uint8_t l_1238 = 255UL;
    uint32_t l_1269 = 0x3A4D6210L;
    uint64_t l_1276 = 0x1A02D5D07C4A812ELL;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
                l_1075[i][j][k] = &g_2;
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            l_1175[i][j] = 0L;
    }
lbl_1260:
    (*l_1076) = func_53((~(safe_mul_func_uint8_t_u_u(0xB3L, 252UL))), ((((~(p_11 , (l_1059 = (p_11 = p_13)))) || ((safe_mod_func_int64_t_s_s((l_1074 ^= (((*l_1073) ^= ((safe_lshift_func_uint8_t_u_u((safe_div_func_int16_t_s_s((safe_div_func_int64_t_s_s((((g_154 >= (+(((*l_1070) = ((*g_744) = l_1069)) == (l_1059 , (void*)0)))) & p_12) != 0x72L), 1L)), 1UL)), 3)) > l_1071)) , 0xEEEA8D31FA807886LL)), 0xE702B0094CFE5DBDLL)) & l_1059)) , p_11) , 65535UL), l_1075[1][0][2]);
    (*l_1076) = func_40(((*l_1077) &= 1L), l_1077, (p_11 ^= (**l_1076)), func_53((g_326[2][1][2] & ((*g_745) < (0x29L != (&g_791 == &g_791)))), (**l_1076), l_1078));
    g_96 = (*l_1076);
    for (p_11 = 0; (p_11 <= 0); p_11 += 1)
    { 
        int16_t *l_1080 = (void*)0;
        int16_t *l_1081 = (void*)0;
        int16_t *l_1082 = &g_272;
        (*l_1078) = (~((*l_1082) = 3L));
        return p_11;
    }
    for (g_272 = 0; (g_272 >= 0); g_272 -= 1)
    { 
        int16_t *l_1092 = (void*)0;
        int16_t *l_1093 = &g_274[0];
        int32_t l_1098 = 0x3E21A775L;
        int32_t l_1137 = 0x41EC6DEEL;
        int32_t l_1138[3][2] = {{(-1L),0x469E0E8EL},{(-1L),(-1L)},{0x469E0E8EL,(-1L)}};
        uint32_t l_1147 = 4294967295UL;
        uint16_t **l_1179 = &g_972[2][0][1];
        uint32_t ***l_1218 = &g_343;
        uint32_t ****l_1217 = &l_1218;
        uint32_t *****l_1216 = &l_1217;
        uint32_t ** const *l_1249 = &g_608;
        const int32_t **l_1282 = &g_701[1][4][1];
        int64_t **l_1311 = &l_1072;
        int i, j;
        if (((*l_1078) = (safe_add_func_int8_t_s_s((safe_mod_func_int32_t_s_s((safe_div_func_int8_t_s_s((!(&l_1059 == ((((*l_1093) = (safe_sub_func_uint8_t_u_u((*l_1078), 0x25L))) <= ((((safe_rshift_func_int8_t_s_u((((safe_mod_func_uint32_t_u_u((((1UL > ((void*)0 != (**g_576))) <= (l_1098 | (*g_198))) <= 65535UL), p_13)) & g_203) | p_11), 7)) != p_13) < 0x0EA3C305L) >= g_590[0][0])) , &g_561))), 0x10L)), 0xA279B8EAL)), l_1098))))
        { 
            uint32_t ***l_1108 = (void*)0;
            uint32_t ****l_1107 = &l_1108;
            int32_t l_1119 = 0x3B72CB1AL;
            uint16_t * const * const l_1120 = &g_972[1][2][1];
            uint64_t *l_1122[6][4][2] = {{{&g_374,&g_326[2][3][3]},{&g_374,&g_374},{&g_326[2][3][3],&g_374},{&g_374,&g_326[2][3][3]}},{{&g_374,&g_374},{&g_326[2][3][3],&g_374},{&g_374,&g_326[2][3][3]},{&g_374,&g_374}},{{&g_326[2][3][3],&g_374},{&g_374,&g_326[2][3][3]},{&g_374,&g_374},{&g_326[2][3][3],&g_374}},{{&g_374,&g_326[2][3][3]},{&g_374,&g_374},{&g_326[2][3][3],&g_374},{&g_374,&g_326[2][3][3]}},{{&g_374,&g_374},{&g_326[2][3][3],&g_374},{&g_374,&g_326[2][3][3]},{&g_374,&g_374}},{{&g_326[2][3][3],&g_374},{&g_374,&g_326[2][3][3]},{&g_374,&g_374},{&g_326[2][3][3],&g_374}}};
            int32_t l_1123[7][6];
            int32_t l_1125[5][5] = {{0L,0x9CEFEA14L,0x9CEFEA14L,0L,6L},{0L,0x9CEFEA14L,0x9CEFEA14L,(-1L),0L},{(-1L),0L,0L,(-1L),0L},{(-1L),0L,0L,(-1L),0L},{(-1L),0L,0L,(-1L),0L}};
            int32_t *l_1127 = &g_116[1][2];
            uint32_t l_1139[7][7][5] = {{{7UL,0x592EC6E3L,0xA4E2EF0CL,0xBE8F9973L,18446744073709551615UL},{0x685797F8L,18446744073709551615UL,0xA4264701L,0xBE8F9973L,0xD85FF486L},{0x9794FA06L,0x0505DE6FL,18446744073709551615UL,1UL,9UL},{0xBDA0A4ACL,0xB4FAF036L,4UL,0UL,0x4931CDF2L},{0xD602BEF9L,4UL,18446744073709551615UL,7UL,3UL},{3UL,0UL,0xA4264701L,0x685797F8L,0xF4180AF5L},{7UL,0UL,0xA4E2EF0CL,0x9794FA06L,0xFAEF0856L}},{{0x909F026EL,4UL,1UL,0xBDA0A4ACL,1UL},{1UL,0xB4FAF036L,0x1D46DDDAL,0xD602BEF9L,18446744073709551615UL},{0x909F026EL,0x0505DE6FL,0x592EC6E3L,3UL,0xE9D8C657L},{7UL,18446744073709551615UL,18446744073709551615UL,7UL,0xE9D8C657L},{3UL,0x592EC6E3L,0x0505DE6FL,0x909F026EL,18446744073709551615UL},{0xD602BEF9L,0x1D46DDDAL,0xB4FAF036L,1UL,1UL},{0xBDA0A4ACL,1UL,4UL,0x909F026EL,0xFAEF0856L}},{{0x9794FA06L,0xA4E2EF0CL,0UL,7UL,0xF4180AF5L},{0x685797F8L,0xA4264701L,0UL,3UL,3UL},{7UL,18446744073709551615UL,4UL,0xD602BEF9L,0x4931CDF2L},{0UL,4UL,0xB4FAF036L,0xBDA0A4ACL,9UL},{1UL,18446744073709551615UL,0x0505DE6FL,0x9794FA06L,0xD85FF486L},{0xBE8F9973L,0xA4264701L,18446744073709551615UL,0x685797F8L,18446744073709551615UL},{0xBE8F9973L,0xA4E2EF0CL,0x592EC6E3L,7UL,0x39280F3CL}},{{1UL,1UL,0x1D46DDDAL,0UL,7UL},{0UL,0x1D46DDDAL,1UL,1UL,0x39280F3CL},{7UL,0x592EC6E3L,0xA4E2EF0CL,0xBE8F9973L,18446744073709551615UL},{0x685797F8L,18446744073709551615UL,0xA4264701L,0xBE8F9973L,0xD85FF486L},{0x9794FA06L,0x0505DE6FL,18446744073709551615UL,1UL,9UL},{0xBDA0A4ACL,0xB4FAF036L,4UL,0UL,0x4931CDF2L},{0xD602BEF9L,4UL,18446744073709551615UL,7UL,3UL}},{{3UL,0UL,0xA4264701L,0x685797F8L,0xF4180AF5L},{7UL,0UL,0xA4E2EF0CL,0x9794FA06L,0xFAEF0856L},{0x909F026EL,4UL,1UL,0xBDA0A4ACL,1UL},{1UL,0xB4FAF036L,0x1D46DDDAL,0xD602BEF9L,18446744073709551615UL},{0x909F026EL,0x0505DE6FL,0x592EC6E3L,3UL,0xE9D8C657L},{7UL,18446744073709551615UL,18446744073709551615UL,7UL,0xE9D8C657L},{3UL,0x592EC6E3L,0x0505DE6FL,8UL,0UL}},{{1UL,7UL,0x49E26BF7L,0xBA212680L,18446744073709551614UL},{0xB5C2E0B6L,3UL,0x909F026EL,8UL,0x85125D17L},{6UL,0xBDA0A4ACL,0x5E351A86L,18446744073709551615UL,3UL},{0x6E604D3FL,0xA29E781AL,0x5E351A86L,18446744073709551607UL,6UL},{0x0BDF0084L,6UL,0x909F026EL,1UL,0x5B4A07C2L},{0xA0B8EB91L,0xD602BEF9L,0x49E26BF7L,0xB5C2E0B6L,0x6E3639ACL},{0xDB8BCF01L,6UL,8UL,6UL,18446744073709551612UL}},{{0xA8993E12L,0xA29E781AL,0x00782164L,0x6E604D3FL,0x7C3054B4L},{0xA8993E12L,0xBDA0A4ACL,0xBE8F9973L,0x0BDF0084L,0x5DAAE37BL},{0xDB8BCF01L,3UL,7UL,0xA0B8EB91L,0x8EDC2F88L},{0xA0B8EB91L,7UL,3UL,0xDB8BCF01L,0x5DAAE37BL},{0x0BDF0084L,0xBE8F9973L,0xBDA0A4ACL,0xA8993E12L,0x7C3054B4L},{0x6E604D3FL,0x00782164L,0xA29E781AL,0xA8993E12L,18446744073709551612UL},{6UL,8UL,6UL,0xDB8BCF01L,0x6E3639ACL}}};
            const uint32_t ****l_1174[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
            uint16_t l_1200 = 65535UL;
            int32_t l_1262 = 0xE0010355L;
            int32_t l_1263 = 0x2AB1796EL;
            int32_t l_1268 = 0xEB2143C0L;
            int i, j, k;
            for (i = 0; i < 7; i++)
            {
                for (j = 0; j < 6; j++)
                    l_1123[i][j] = 0xF2018AAFL;
            }
            (*l_1078) = (safe_div_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((safe_sub_func_int64_t_s_s((((*l_1107) = &g_343) == (*g_576)), ((((l_1098 = (((safe_mul_func_int16_t_s_s((safe_add_func_uint32_t_u_u(((safe_sub_func_int16_t_s_s(p_13, p_11)) , ((((-5L) | (l_1119 = (((safe_lshift_func_uint16_t_u_u(((((l_1119 , l_1120) != (void*)0) < 0x86D14F8F19250B55LL) & p_13), 11)) || p_12) != l_1121))) | 3UL) <= l_1123[2][4])), l_1124)), g_97[2])) == 0L) | 0x499F1225L)) , p_12) , &g_577) != &g_577))), l_1125[0][3])), 250UL)), p_13));
            for (l_1074 = 0; (l_1074 <= 0); l_1074 += 1)
            { 
                uint32_t l_1128 = 0UL;
                uint32_t *l_1133 = &g_983;
                int32_t l_1134 = 0L;
                uint32_t ****l_1173 = &g_707;
                uint32_t l_1178[4];
                uint32_t ****l_1239 = &g_707;
                uint8_t l_1258 = 5UL;
                int32_t l_1259 = (-1L);
                int i;
                for (i = 0; i < 4; i++)
                    l_1178[i] = 4294967294UL;
                for (p_11 = 0; (p_11 <= 0); p_11 += 1)
                { 
                    int32_t *l_1126 = &l_1119;
                    int32_t l_1135 = 0x66F41B01L;
                    int32_t l_1136[1][3];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_1136[i][j] = 0x2ED2331BL;
                    }
                    l_1127 = l_1126;
                    ++l_1128;
                    (*l_1076) = func_40((safe_div_func_uint64_t_u_u(0UL, (((*l_1077) = (*l_1127)) , p_11))), l_1133, ((((*l_1127) || p_12) , (**g_744)) > (*g_198)), l_1133);
                    l_1139[6][4][3]++;
                }
                if ((+(((safe_mul_func_int16_t_s_s(g_93[0], (l_1145 == &g_198))) > (((((l_1098 = (((*l_1127) |= ((((!l_1138[0][0]) <= 0x7CL) ^ 0x35A9760AL) && (g_590[0][0] ^ g_93[2]))) != p_11)) & l_1147) & p_12) != p_12) ^ p_12)) >= (**g_744))))
                { 
                    uint16_t l_1150 = 65527UL;
                    uint8_t *l_1163 = &g_1164;
                    uint8_t *l_1176 = &g_1177;
                    int32_t l_1192 = 0xF69386CAL;
                    uint32_t *****l_1195[2][3];
                    uint32_t *****l_1197 = &l_1107;
                    int i, j;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_1195[i][j] = &g_706;
                    }
                    (*l_1078) = (p_11 > (safe_add_func_int32_t_s_s((l_1150 || (l_1098 = (((*l_1176) |= (~(safe_add_func_uint8_t_u_u(((safe_add_func_int32_t_s_s(p_13, (safe_sub_func_uint16_t_u_u((((safe_mul_func_uint8_t_u_u((*g_198), ((safe_unary_minus_func_uint32_t_u((((*g_745) = ((safe_div_func_uint8_t_u_u((++(*l_1163)), (p_13 , (safe_div_func_uint16_t_u_u((safe_add_func_int64_t_s_s((4294967292UL == (((safe_mod_func_int32_t_s_s((l_1173 != l_1174[1]), (-8L))) == l_1137) , l_1175[2][2])), g_569)), 0x5CB5L))))) | 1L)) || (-1L)))) , p_11))) || 0xBB6024D9L) <= (-7L)), 4UL)))) < 0x83689B55E32375D0LL), 0x63L)))) != l_1150))), 4UL)));
                    (*l_1127) = l_1178[0];
                    g_1180 = l_1179;
                    l_1098 ^= (safe_div_func_int8_t_s_s((~(g_590[0][2] , (p_13 = ((l_1134 ^= (safe_rshift_func_uint8_t_u_s((*g_198), (safe_sub_func_uint8_t_u_u(((*l_1127) < ((safe_rshift_func_uint8_t_u_u(p_13, ((safe_lshift_func_int16_t_s_u((((l_1192 = p_11) == (((((safe_add_func_int16_t_s_s(g_326[2][3][3], ((l_1196[0][0][3] = (l_1195[0][1] = l_1195[0][1])) == &g_706))) >= l_1138[1][0]) >= (*l_1078)) , l_1197) != &g_576)) & 0x621FL), 8)) == p_11))) || g_590[l_1074][(l_1074 + 3)])), p_11))))) , p_11)))), 0x14L));
                }
                else
                { 
                    int8_t l_1205 = (-5L);
                    g_701[0][0][0] = &p_11;
                    (*l_1078) = ((g_274[0] = (safe_sub_func_int8_t_s_s(((l_1200 && (l_1178[3] <= (safe_rshift_func_int16_t_s_s((&g_326[1][0][3] == (void*)0), 9)))) == ((p_12 , ((safe_mul_func_uint8_t_u_u((0L && p_13), l_1205)) , p_13)) >= p_11)), (*g_745)))) ^ 0xECA7L);
                    (*l_1078) ^= (safe_lshift_func_uint16_t_u_s(((safe_mul_func_int16_t_s_s((safe_add_func_int16_t_s_s(((((l_1173 == (void*)0) < ((safe_div_func_int32_t_s_s(((0x4E68L >= ((void*)0 == l_1216)) != (((*l_1073) = (safe_add_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s(((safe_rshift_func_int16_t_s_u(p_11, ((((((0xD5CBE82BL ^ (*l_1127)) , p_13) && p_12) <= l_1205) > p_13) == l_1147))) != p_13), 5)), p_12))) > g_983)), l_1225[0][5][1])) , (*l_1127))) , &g_701[1][4][1]) == (void*)0), 65535UL)), 0xBAC8L)) != 0xE98DL), 11));
                    l_1098 = (+(l_1098 > (safe_mul_func_int16_t_s_s(((((safe_rshift_func_int8_t_s_u((safe_rshift_func_int16_t_s_s(p_11, ((p_12 || 1L) | (((((((((safe_div_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((safe_unary_minus_func_uint32_t_u((l_1137 = p_13))), (*l_1127))) != (*l_1078)), (-1L))) , l_1205) , l_1178[0]) & p_11) != (*g_198)) < 0x13L) , 4294967288UL) <= 1UL) >= l_1238)))), 6)) != p_12) , (void*)0) != l_1239), l_1098))));
                }
                if ((safe_lshift_func_uint16_t_u_s((l_1259 ^= ((safe_rshift_func_int8_t_s_s((((safe_unary_minus_func_uint64_t_u(((((**g_744) == (safe_add_func_uint16_t_u_u((0x9F29A5FCL ^ p_13), (l_1134 ^= (safe_mul_func_int16_t_s_s((l_1249 == l_1249), ((((safe_sub_func_int16_t_s_s(1L, (safe_sub_func_int32_t_s_s((l_1258 &= (safe_sub_func_int16_t_s_s(((safe_rshift_func_int8_t_s_u(0xBAL, 2)) || p_11), 65532UL))), (*l_1127))))) & (**g_744)) && g_97[3]) == (*l_1127)))))))) <= g_93[3]) != (*l_1078)))) | l_1138[1][0]) <= 0x3AL), p_12)) , 65533UL)), g_983)))
                { 
                    int64_t l_1261 = 7L;
                    int32_t l_1264 = 0xE23DBFF9L;
                    int32_t l_1265 = 0x4BABFC85L;
                    int32_t l_1266 = 0xFAF87284L;
                    int32_t l_1267 = 0x21C23F90L;
                    if (g_1177)
                        goto lbl_1260;
                    l_1269--;
                    (*l_1076) = &l_1134;
                }
                else
                { 
                    int8_t l_1274 = 7L;
                    int32_t l_1275[2][6][1];
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 6; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_1275[i][j][k] = 0xACC037B5L;
                        }
                    }
                    (*l_1127) = (safe_rshift_func_int8_t_s_u((l_1274 > p_13), 3));
                    ++l_1276;
                    if ((*l_1078))
                        break;
                }
            }
        }
        else
        { 
            uint8_t l_1279 = 4UL;
            return l_1279;
        }
        g_116[1][2] &= ((*l_1078) ^= ((safe_lshift_func_uint8_t_u_s(((((void*)0 != l_1145) , l_1282) == (p_12 , &l_1075[1][0][1])), 0)) > (safe_mul_func_int16_t_s_s(p_11, ((((p_11 >= p_13) && p_13) <= p_11) && 65535UL)))));
        g_116[1][2] |= ((safe_lshift_func_int16_t_s_s(0x37CDL, 3)) != (~(safe_add_func_int16_t_s_s((safe_add_func_int16_t_s_s((safe_div_func_uint8_t_u_u((((((((safe_div_func_int64_t_s_s(((safe_mod_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((((safe_unary_minus_func_int32_t_s((((((safe_add_func_int32_t_s_s((safe_mul_func_int8_t_s_s((safe_mod_func_int32_t_s_s((safe_add_func_uint16_t_u_u((p_12 < (safe_mul_func_int16_t_s_s(((((*l_1311) = &g_203) == (void*)0) , g_561), (p_13 >= (safe_mul_func_uint8_t_u_u((((safe_lshift_func_int16_t_s_s((((safe_div_func_int64_t_s_s((safe_lshift_func_int8_t_s_s((*g_745), 3)), p_11)) >= 0xED7BL) , 2L), (*l_1078))) == p_13) & 1L), (*l_1078))))))), (-10L))), 1UL)), p_11)), l_1098)) , l_1147) <= 0xBFCB05B5L) < p_13) || (*l_1078)))) , p_13) | p_13) <= g_983), (*g_745))), p_13)) == 18446744073709551611UL), 0xBFE9E42ED688103FLL)) == p_12) , p_11) & p_12) , 0xCD63L) & 0x820CL) > p_12), (**g_744))), 0UL)), 1L))));
        for (l_1098 = 10; (l_1098 != (-8)); l_1098 = safe_sub_func_int8_t_s_s(l_1098, 2))
        { 
            return p_12;
        }
    }
    return (*l_1078);
}



static uint16_t  func_37(uint32_t * p_38, const int32_t  p_39)
{ 
    uint64_t *l_501 = &g_326[2][5][1];
    int32_t l_516 = (-1L);
    int32_t *l_517 = &g_116[0][1];
    uint32_t l_547 = 0xB378AA71L;
    int32_t l_554[3];
    int64_t l_557 = 1L;
    uint32_t l_573 = 18446744073709551612UL;
    uint32_t * const *l_585 = (void*)0;
    uint32_t * const **l_584[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    uint32_t * const ***l_583 = &l_584[0];
    uint8_t *l_691 = &g_590[0][0];
    uint32_t l_724[7][1][7] = {{{0x1434912BL,0x6ECDCB6EL,0x3D3B4C1AL,0x03CA93FFL,0x3D3B4C1AL,0x6ECDCB6EL,0x1434912BL}},{{0xA96A3079L,18446744073709551615UL,0x6EB74FCFL,6UL,0x6EB74FCFL,18446744073709551615UL,0xA96A3079L}},{{0x1434912BL,0x6ECDCB6EL,0x3D3B4C1AL,0x03CA93FFL,0x3D3B4C1AL,0x6ECDCB6EL,0x1434912BL}},{{0xA96A3079L,18446744073709551615UL,0x6EB74FCFL,6UL,0x6EB74FCFL,18446744073709551615UL,0xA96A3079L}},{{0x1434912BL,0x6ECDCB6EL,0x3D3B4C1AL,0x03CA93FFL,0x3D3B4C1AL,0x6ECDCB6EL,0x1434912BL}},{{0xA96A3079L,18446744073709551615UL,0x6EB74FCFL,6UL,0x6EB74FCFL,18446744073709551615UL,0xA96A3079L}},{{0x1434912BL,0x6ECDCB6EL,0x3D3B4C1AL,0x03CA93FFL,0x3D3B4C1AL,0x6ECDCB6EL,0x1434912BL}}};
    const uint32_t ***l_765 = (void*)0;
    const uint32_t ****l_764 = &l_765;
    const uint32_t *****l_763 = &l_764;
    const uint32_t l_766 = 0xF27FE79DL;
    uint8_t l_801 = 0x36L;
    uint32_t *l_830 = (void*)0;
    int32_t *l_837 = &l_516;
    int8_t l_905 = 0xB7L;
    int32_t l_908[7];
    int32_t l_956[5] = {0x4FB87F62L,0x4FB87F62L,0x4FB87F62L,0x4FB87F62L,0x4FB87F62L};
    uint32_t *****l_963 = &g_706;
    uint32_t l_966 = 4294967290UL;
    uint16_t *l_971 = &g_561;
    const uint32_t *****l_1039 = &l_764;
    int32_t l_1049 = 0x8A84389DL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_554[i] = 0xFBB4A885L;
    for (i = 0; i < 7; i++)
        l_908[i] = 0x51CF6001L;
    if (((*l_517) = (0L < (((*l_501) &= 0UL) >= (l_516 = ((safe_lshift_func_int16_t_s_u((safe_div_func_int8_t_s_s((safe_mod_func_uint64_t_u_u(g_374, (((safe_mul_func_uint8_t_u_u((*g_198), ((((safe_add_func_uint64_t_u_u(((safe_mod_func_int64_t_s_s(2L, (((safe_mul_func_int16_t_s_s((0L && (&g_272 != &g_272)), l_516)) , p_39) ^ 0xF17826CDBBA88CD8LL))) , g_274[3]), l_516)) | (-7L)) != 255UL) & g_298))) < g_427) , g_265))), g_116[1][2])), 0)) > l_516))))))
    { 
        uint32_t l_524 = 1UL;
        const uint64_t l_545 = 0UL;
        int32_t l_546[6][7][6] = {{{0L,0xF0370C70L,(-7L),3L,0x7D9E625DL,(-6L)},{0xBCC5FD17L,0x8B00A93BL,(-7L),(-6L),0xF0370C70L,0x520D0018L},{1L,(-1L),0L,0x76B0B98EL,0x76B0B98EL,0L},{(-6L),(-6L),(-9L),0L,0L,(-1L)},{0x7D9E625DL,0L,0x68BF88FFL,0xE11E15A9L,0xA24997B6L,(-9L)},{(-10L),0x7D9E625DL,0x68BF88FFL,0L,(-6L),(-1L)},{3L,0L,(-9L),0x68BF88FFL,0x520D0018L,0L}},{{0x68BF88FFL,0x520D0018L,0L,0L,0L,0x520D0018L},{0xC5EA455DL,0xE11E15A9L,(-7L),0x71BF02DBL,(-1L),(-6L)},{(-1L),(-10L),0x3D2BB2D5L,0x7D9E625DL,0xF0370C70L,(-1L)},{0L,0x520D0018L,0xE11E15A9L,3L,0L,0xC5EA455DL},{(-7L),1L,0x8B00A93BL,0L,(-7L),0L},{0L,0L,(-1L),(-1L),0L,0L},{0xBCC5FD17L,0L,(-7L),0x71BF02DBL,0x1E068032L,(-9L)}},{{0xF0370C70L,(-9L),0L,0x68BF88FFL,(-1L),0xD931E9AAL},{0xF0370C70L,(-7L),0x68BF88FFL,0x71BF02DBL,0xC5EA455DL,1L},{0xBCC5FD17L,0x1E068032L,0x76B0B98EL,(-1L),0L,0xE11E15A9L},{0L,0L,0L,0L,0L,(-1L)},{(-7L),0x7D9E625DL,0L,3L,(-9L),0x71BF02DBL},{0L,0L,1L,0x7D9E625DL,0xD931E9AAL,0x71BF02DBL},{0L,(-10L),0L,0xE11E15A9L,1L,(-1L)}},{{0xD931E9AAL,0xA24997B6L,0L,(-7L),0xE11E15A9L,0xE11E15A9L},{0L,0x76B0B98EL,0x76B0B98EL,0L,(-1L),1L},{0x76B0B98EL,0x8B00A93BL,0x68BF88FFL,0L,0x71BF02DBL,0xD931E9AAL},{0x520D0018L,(-6L),0L,1L,0x71BF02DBL,(-9L)},{(-9L),0x8B00A93BL,(-7L),(-10L),(-1L),0L},{0x1E068032L,0x76B0B98EL,(-1L),0L,0xE11E15A9L,0L},{0x8B00A93BL,0xA24997B6L,0x8B00A93BL,0x1E068032L,1L,0xC5EA455DL}},{{3L,(-10L),0xE11E15A9L,0x76B0B98EL,0xD931E9AAL,(-1L)},{0xC5EA455DL,0L,0x3D2BB2D5L,0x76B0B98EL,(-9L),0x1E068032L},{3L,0x7D9E625DL,(-6L),0x1E068032L,0L,0L},{0x8B00A93BL,0L,(-7L),0L,0L,(-7L)},{0x1E068032L,0x1E068032L,0xF0370C70L,(-10L),0xC5EA455DL,0L},{(-9L),(-7L),0L,1L,(-1L),0xF0370C70L},{0x520D0018L,(-9L),0L,0L,0x1E068032L,0L}},{{0x76B0B98EL,0L,0xF0370C70L,0L,0L,(-7L)},{0L,0L,(-7L),(-7L),(-7L),0L},{0xD931E9AAL,1L,(-6L),0xE11E15A9L,0L,0x1E068032L},{0L,0x520D0018L,0x3D2BB2D5L,0x7D9E625DL,0xF0370C70L,(-1L)},{0L,0x520D0018L,0xE11E15A9L,3L,0L,0xC5EA455DL},{(-7L),1L,0x8B00A93BL,0L,(-7L),0L},{0L,0L,0xBCC5FD17L,0xBCC5FD17L,0L,(-7L)}}};
        int32_t l_552[4][4] = {{0x95D8F475L,0L,0L,0x95D8F475L},{0L,0x95D8F475L,0L,0L},{0x95D8F475L,0x95D8F475L,0x722ECFC9L,0x95D8F475L},{0x95D8F475L,0L,0L,0x95D8F475L}};
        uint32_t l_636 = 0x0C85AB6EL;
        int32_t *l_721 = &l_554[1];
        int32_t *l_722 = &g_116[0][2];
        int32_t *l_723[1];
        int32_t **l_728[3][2][4];
        int8_t *l_746 = &g_93[2];
        int8_t l_747 = (-10L);
        uint32_t l_748 = 7UL;
        const uint32_t ****l_762 = (void*)0;
        const uint32_t *****l_761 = &l_762;
        uint8_t l_800 = 4UL;
        uint32_t ****l_807 = (void*)0;
        uint32_t *l_829 = &l_547;
        const uint32_t *l_843 = &l_748;
        const uint32_t **l_842 = &l_843;
        const uint32_t ***l_841[6];
        const uint32_t ****l_840 = &l_841[0];
        uint8_t l_913[1][2][2];
        uint32_t ***l_952 = &g_343;
        uint16_t *l_969 = &g_265;
        int32_t l_1047[2][7][5] = {{{0x53843119L,1L,0x53843119L,4L,0x395E6BF0L},{(-1L),0x2FC08DA5L,(-1L),0xFF584B3DL,0x2FC08DA5L},{0L,1L,0L,1L,0L},{0x2FC08DA5L,0xFF584B3DL,(-1L),0x2FC08DA5L,(-1L)},{0x395E6BF0L,4L,0x53843119L,1L,0x53843119L},{(-1L),(-1L),(-2L),0xFF584B3DL,(-1L)},{8L,1L,8L,4L,0L}},{{(-1L),(-1L),(-1L),(-1L),0x2FC08DA5L},{0x395E6BF0L,1L,0xD5980EFEL,1L,0x395E6BF0L},{0x2FC08DA5L,(-1L),(-1L),(-1L),(-1L)},{0L,4L,8L,1L,8L},{(-1L),0xFF584B3DL,(-2L),(-1L),(-1L)},{0x53843119L,1L,0x53843119L,4L,0x395E6BF0L},{(-1L),0x2FC08DA5L,(-1L),0xFF584B3DL,0x2FC08DA5L}}};
        uint64_t l_1048 = 0x145FB98E00A05EB7LL;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_723[i] = &l_546[2][4][2];
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 4; k++)
                    l_728[i][j][k] = (void*)0;
            }
        }
        for (i = 0; i < 6; i++)
            l_841[i] = &l_842;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 2; k++)
                    l_913[i][j][k] = 1UL;
            }
        }
        for (g_303 = 1; (g_303 <= 5); g_303 += 1)
        { 
            int32_t l_525[3][2][1];
            int64_t *l_527 = &g_203;
            int32_t *l_528 = &g_97[4];
            uint32_t l_544 = 1UL;
            int16_t l_558 = 1L;
            int16_t *l_610 = &g_274[2];
            uint32_t *l_673 = &l_524;
            uint32_t ***l_704 = (void*)0;
            uint32_t ****l_703 = &l_704;
            uint32_t *****l_702 = &l_703;
            int32_t *l_720 = &l_525[0][1][0];
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_525[i][j][k] = 0x6E91AF71L;
                }
            }
            g_529 |= ((*l_517) = ((*l_528) &= ((((((*l_527) = (g_93[g_303] , (safe_div_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_u((l_525[1][1][0] = ((*g_198) = (safe_rshift_func_uint8_t_u_s(((*l_517) > (0xC6BF41C57DCCA1A9LL <= g_93[g_303])), (l_524 >= 0xBA6AL))))), (safe_unary_minus_func_uint32_t_u(0xC5E4F882L)))), g_326[2][3][3])))) >= l_524) | g_154) || g_199) == 0L)));
            if (p_39)
                break;
            for (g_270 = 0; (g_270 <= 5); g_270 += 1)
            { 
                uint8_t **l_530 = &g_198;
                uint64_t * const l_543[5][7][5] = {{{&g_374,(void*)0,&g_326[2][3][3],(void*)0,&g_374},{&g_326[2][3][3],(void*)0,&g_326[2][3][3],&g_374,&g_326[2][5][2]},{&g_326[2][3][3],&g_326[2][3][3],&g_326[2][3][3],&g_326[2][3][3],&g_326[2][3][3]},{(void*)0,&g_326[2][3][3],&g_326[2][5][3],(void*)0,&g_326[2][5][2]},{(void*)0,&g_326[2][3][3],&g_326[2][3][3],&g_326[2][3][3],&g_374},{&g_326[2][5][2],&g_374,&g_326[2][3][3],(void*)0,&g_326[2][6][3]},{(void*)0,&g_326[2][3][3],&g_326[2][3][3],&g_374,&g_374}},{{(void*)0,&g_374,(void*)0,&g_326[2][3][3],&g_326[2][3][3]},{&g_326[2][3][3],&g_374,(void*)0,(void*)0,&g_374},{&g_326[1][6][2],&g_326[2][5][2],&g_326[1][0][2],&g_326[1][6][2],(void*)0},{&g_326[2][3][3],&g_326[2][3][3],(void*)0,&g_374,&g_326[2][3][3]},{&g_374,&g_326[2][3][3],(void*)0,&g_326[2][3][3],&g_374},{&g_326[2][3][3],(void*)0,&g_326[2][3][3],(void*)0,&g_326[2][3][3]},{&g_326[2][3][3],(void*)0,&g_326[2][3][3],&g_326[2][3][3],(void*)0}},{{&g_374,(void*)0,&g_326[2][3][3],(void*)0,&g_326[2][3][3]},{&g_326[2][3][3],&g_326[1][6][2],&g_326[2][5][3],&g_326[0][5][2],&g_374},{&g_326[2][3][3],&g_326[2][3][3],&g_326[2][3][3],&g_374,&g_326[2][3][3]},{&g_326[2][3][3],&g_326[2][6][3],&g_326[2][3][3],(void*)0,(void*)0},{&g_374,(void*)0,&g_326[2][3][3],&g_374,(void*)0},{&g_326[2][3][3],&g_326[2][0][2],&g_326[2][3][3],&g_374,&g_326[2][6][3]},{&g_326[2][3][3],(void*)0,(void*)0,&g_326[2][3][3],&g_326[2][3][3]}},{{&g_326[2][3][3],&g_374,&g_374,&g_326[2][6][3],&g_374},{&g_326[2][3][3],&g_326[2][3][2],&g_326[2][3][3],&g_326[2][1][0],&g_326[0][0][1]},{&g_374,&g_374,&g_326[2][3][3],&g_326[2][6][3],&g_374},{&g_374,&g_326[2][3][3],&g_326[2][3][3],&g_326[2][3][3],&g_326[2][3][3]},{&g_374,&g_374,&g_326[2][3][3],&g_374,&g_326[2][3][3]},{&g_326[2][3][2],&g_326[2][3][3],&g_326[2][3][3],(void*)0,&g_326[2][3][3]},{&g_326[2][3][3],&g_326[2][3][3],&g_326[2][5][2],&g_374,&g_374}},{{&g_326[2][1][0],&g_326[2][3][3],&g_326[2][3][3],&g_326[2][3][3],&g_326[2][3][3]},{&g_374,&g_374,&g_374,&g_326[2][3][3],&g_326[0][6][3]},{&g_374,&g_326[2][3][3],(void*)0,&g_326[2][3][3],&g_374},{&g_326[1][0][2],&g_326[2][3][3],&g_374,&g_326[1][0][2],&g_374},{&g_326[0][0][1],&g_326[2][3][3],&g_326[2][1][0],&g_374,&g_326[2][3][3]},{&g_326[2][3][3],&g_374,(void*)0,&g_374,&g_326[2][3][3]},{&g_326[2][3][3],&g_326[2][3][3],&g_326[2][3][3],&g_374,&g_326[2][3][3]}}};
                int32_t l_551 = 1L;
                int32_t l_553 = 7L;
                int32_t l_555 = (-1L);
                int32_t l_556 = 0x3391C173L;
                int32_t l_559 = (-8L);
                int32_t l_560 = 1L;
                int32_t **l_564 = &l_528;
                int32_t l_570 = 4L;
                int32_t l_571 = 0xB1263171L;
                int32_t l_572[7];
                uint32_t ** const **l_579 = &g_577;
                uint32_t ** const ***l_582 = &l_579;
                uint32_t * const ****l_586 = &l_583;
                uint8_t *l_589[4][1][3] = {{{&g_590[0][0],(void*)0,(void*)0}},{{&g_590[0][0],&g_590[0][0],&g_590[0][0]}},{{&g_590[0][0],(void*)0,(void*)0}},{{&g_590[0][0],&g_590[0][0],&g_590[0][0]}}};
                uint64_t l_593 = 0UL;
                uint32_t ***l_643 = &g_608;
                int32_t *l_647 = &l_556;
                int32_t *l_648 = &g_97[1];
                int64_t l_661 = 0x448AD758CB12F7B3LL;
                uint8_t l_662 = 0x59L;
                int i, j, k;
                for (i = 0; i < 7; i++)
                    l_572[i] = 0xE0EFB71DL;
            }
            (*l_517) = p_39;
            for (g_569 = 0; (g_569 <= 2); g_569 += 1)
            { 
                uint16_t l_668 = 0x8D70L;
                uint8_t *l_689[1];
                uint8_t **l_690 = &g_198;
                int32_t *l_699 = &g_97[4];
                int i;
                for (i = 0; i < 1; i++)
                    l_689[i] = &g_590[0][0];
                (*l_517) = ((((l_636 != (!(safe_mul_func_int16_t_s_s(0L, l_668)))) | (safe_div_func_uint8_t_u_u((p_39 <= (safe_sub_func_int8_t_s_s((l_673 == (void*)0), (safe_rshift_func_int8_t_s_s((~(0xDE4AL & 0x2094L)), 0))))), (*l_517)))) >= l_524) <= 0xAAL);
                if ((((((safe_sub_func_int64_t_s_s(((safe_mul_func_uint8_t_u_u((g_326[2][3][3] >= (g_97[1] < ((safe_mul_func_uint16_t_u_u(((safe_add_func_uint16_t_u_u((safe_add_func_int8_t_s_s((safe_sub_func_int64_t_s_s(g_298, (((*l_690) = l_689[0]) != l_691))), (safe_add_func_int64_t_s_s(((safe_unary_minus_func_int32_t_s(((safe_add_func_int16_t_s_s((safe_mod_func_uint8_t_u_u((((l_668 == l_668) , (void*)0) != (void*)0), 0xD4L)), g_590[0][2])) , p_39))) || p_39), 0x06E06C814718813ALL)))), g_270)) , 1UL), g_326[1][2][0])) <= 0UL))), 5UL)) == p_39), 0L)) , &g_96) != &l_517) , 1UL) || g_590[0][0]))
                { 
                    if (p_39)
                        break;
                }
                else
                { 
                    int32_t **l_700 = &l_699;
                    (*l_700) = l_699;
                    if (p_39)
                        continue;
                }
                for (g_52 = 0; (g_52 <= 2); g_52 += 1)
                { 
                    int8_t l_718[4][1][1] = {{{1L}},{{(-1L)}},{{1L}},{{(-1L)}}};
                    int i, j, k;
                    g_701[1][4][1] = &p_39;
                    g_705 = l_702;
                    l_516 ^= ((-1L) != (safe_lshift_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(((*l_610) ^= 4L), (safe_mul_func_uint16_t_u_u((((safe_rshift_func_int8_t_s_u(0x98L, (*g_198))) & p_39) != (safe_rshift_func_uint16_t_u_s((((*l_699) , (((0x843F41AAD7B7CFDALL == 1L) | 0x8591E556AA485622LL) < (*l_517))) && p_39), 10))), (*l_528))))), p_39)));
                    (*l_699) ^= l_718[1][0][0];
                }
                for (l_516 = 0; (l_516 <= 5); l_516 += 1)
                { 
                    int32_t **l_719[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_719[i] = &g_96;
                    l_720 = &g_116[3][2];
                }
            }
        }
        (*l_517) = p_39;
        if (g_298)
            goto lbl_727;
lbl_727:
        l_724[0][0][0]++;
lbl_896:
        l_517 = func_40(g_302, p_38, p_39, &l_547);
        if (((((safe_add_func_uint64_t_u_u((safe_div_func_uint64_t_u_u((safe_mod_func_uint64_t_u_u((~(safe_lshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u((safe_div_func_int32_t_s_s((((((void*)0 == &l_583) >= (p_39 && g_203)) , ((void*)0 != l_501)) < ((*l_746) = ((*g_745) ^= ((g_744 == (void*)0) & (-1L))))), p_39)), p_39)), p_39)), l_747))), l_748)), g_203)), p_39)) , 0xF7L) <= p_39) , (-7L)))
        { 
            int32_t * const l_752 = &g_97[4];
            uint8_t **l_793[1][3];
            uint32_t *l_810 = &l_524;
            uint32_t **l_809[6];
            int32_t l_823[1][5][3];
            uint8_t l_826 = 0x34L;
            const uint32_t ****l_845 = &l_841[3];
            int32_t l_854 = 0xE7401682L;
            int32_t l_858 = 0x24DD5333L;
            int32_t l_859 = (-1L);
            int32_t l_860 = 0x0030F0CFL;
            int32_t l_861 = 0L;
            int32_t l_862 = 8L;
            int32_t l_863 = (-9L);
            int32_t l_864[3];
            uint64_t l_865 = 5UL;
            uint8_t l_882 = 251UL;
            uint32_t * const *l_887 = (void*)0;
            uint32_t *l_991 = &l_547;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_793[i][j] = &g_198;
            }
            for (i = 0; i < 6; i++)
                l_809[i] = &l_810;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 5; j++)
                {
                    for (k = 0; k < 3; k++)
                        l_823[i][j][k] = 0xD6975148L;
                }
            }
            for (i = 0; i < 3; i++)
                l_864[i] = 0x159B9343L;
            for (g_272 = 0; (g_272 >= 10); g_272 = safe_add_func_int64_t_s_s(g_272, 4))
            { 
                int16_t *l_760 = &g_274[0];
                uint32_t *l_776 = &l_547;
                int32_t l_778 = 0xF2156182L;
                int32_t l_779 = 0x7BF3AC7FL;
                int8_t *l_805[3][4][4] = {{{(void*)0,&g_93[2],(void*)0,&g_93[2]},{&g_93[2],&l_747,&g_93[1],(void*)0},{&g_93[2],&l_747,&l_747,&g_93[2]},{&l_747,&g_93[2],&g_93[2],(void*)0}},{{&l_747,&g_93[2],&l_747,&g_93[1]},{&g_93[2],(void*)0,&g_93[1],&g_93[1]},{&g_93[2],&g_93[2],(void*)0,(void*)0},{(void*)0,&g_93[2],(void*)0,&g_93[2]}},{{&g_93[2],&l_747,&g_93[1],(void*)0},{&g_93[2],&l_747,&l_747,&g_93[2]},{&l_747,&g_93[2],&g_93[2],(void*)0},{&l_747,&g_93[2],&l_747,&g_93[1]}}};
                uint32_t ****l_806 = &g_707;
                uint16_t *l_813 = &g_427;
                uint16_t *l_824[4][7][2] = {{{(void*)0,&g_265},{&g_561,&g_561},{&g_561,&g_265},{(void*)0,&g_265},{&g_265,&g_265},{(void*)0,&g_265},{&g_561,&g_561}},{{&g_561,&g_265},{(void*)0,&g_265},{&g_265,&g_265},{(void*)0,&g_265},{&g_561,&g_561},{&g_561,&g_265},{(void*)0,&g_265}},{{&g_265,&g_265},{(void*)0,&g_265},{&g_561,&g_561},{&g_561,&g_265},{(void*)0,&g_265},{&g_265,&g_265},{(void*)0,&g_265}},{{&g_561,&g_561},{&g_561,&g_265},{(void*)0,&g_265},{&g_265,&g_265},{(void*)0,(void*)0},{&g_265,&g_265},{&g_265,(void*)0}}};
                int32_t *l_825 = (void*)0;
                int32_t l_892[5];
                int i, j, k;
                for (i = 0; i < 5; i++)
                    l_892[i] = 0x23649180L;
                if ((+(l_752 != (((+0x7816CCC78047E7A8LL) < ((g_561 && (((safe_sub_func_uint16_t_u_u(((safe_sub_func_int16_t_s_s(0xF56AL, (((safe_mod_func_uint64_t_u_u((((*l_760) = g_427) && (&g_706 == (l_763 = l_761))), p_39)) >= (*l_752)) > p_39))) == 0L), g_590[0][0])) <= (*g_745)) && l_766)) < (-1L))) , &p_39))))
                { 
                    uint32_t **l_777 = &l_776;
                    int32_t l_780 = 0x4E54C868L;
                    const int32_t **l_802[6] = {(void*)0,&g_701[1][4][1],&g_701[1][4][1],(void*)0,&g_701[1][4][1],&g_701[1][4][1]};
                    int i;
                    (*l_752) = (safe_rshift_func_uint16_t_u_u((((safe_lshift_func_uint16_t_u_s((((*l_721) = (l_779 |= ((safe_div_func_uint8_t_u_u((g_374 == ((((p_39 ^ (((((+(l_752 == (void*)0)) <= (((safe_lshift_func_uint16_t_u_s((((*l_752) , ((*l_777) = l_776)) == (void*)0), p_39)) < (*l_721)) , (*g_198))) , 9UL) , l_752) == (void*)0)) && l_778) & (*l_752)) && p_39)), 0xC5L)) , 0x8CF4378DL))) ^ 0xDAA2BBDDL), g_274[6])) & l_780) && (*g_745)), g_561));
                    if (p_39)
                        continue;
                    (*l_721) &= (safe_div_func_uint8_t_u_u((((safe_div_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u((safe_lshift_func_int16_t_s_s((((safe_add_func_int16_t_s_s((((g_791 = &g_198) == (g_97[4] , l_793[0][0])) ^ (safe_div_func_uint64_t_u_u(((p_39 , ((*l_752) >= (safe_add_func_int64_t_s_s((p_39 >= (((((**l_777)++) , 0xED228B0A7379D2CALL) , 0x47DE70CA08721DC3LL) & p_39)), 1UL)))) ^ 65529UL), g_265))), p_39)) & l_800) == p_39), g_302)), 0xFC1A189288F65257LL)), g_116[1][0])) || g_303) ^ l_801), 0xE6L));
                    g_701[2][1][1] = &p_39;
                }
                else
                { 
                    uint64_t l_811 = 1UL;
                    int32_t l_812 = 0L;
                    l_812 ^= ((*l_721) = (((safe_mul_func_int8_t_s_s((((*g_744) = (*g_744)) == l_805[1][1][0]), (((*l_746) &= ((((l_807 = l_806) != l_806) , (((+0x6D1130FB6D446C50LL) , ((*g_707) = (l_809[0] = (*g_707)))) != (l_811 , &p_38))) , (*l_752))) & p_39))) , p_39) | g_303));
                }
                if (((((*l_813)++) >= (((safe_mul_func_int16_t_s_s(g_298, p_39)) && 0xB92AD24F5808589DLL) , (g_265 = ((safe_div_func_uint64_t_u_u((p_39 && (safe_div_func_int16_t_s_s((g_444 ^ (((((g_822 = p_38) != (void*)0) , l_806) != (*l_763)) && 1L)), g_569))), g_590[0][0])) & l_823[0][3][0])))) != g_274[0]))
                { 
                    uint32_t l_836 = 0x76CDF5FDL;
                    l_825 = &l_779;
                    --l_826;
                    l_837 = func_53(((p_38 == (l_830 = l_829)) < (safe_add_func_int8_t_s_s((-1L), (((0x8C1F8347L > (safe_add_func_uint16_t_u_u((((safe_unary_minus_func_uint32_t_u(p_39)) > l_836) , g_569), g_2))) <= p_39) , (**g_744))))), p_39, &g_569);
                    (*l_721) ^= ((*l_752) = ((-4L) >= 4294967295UL));
                }
                else
                { 
                    const uint32_t *****l_844 = &l_840;
                    int32_t l_855 = 0xF668C36AL;
                    int32_t l_856 = 0x36DFB952L;
                    int32_t l_857 = 0xE7591296L;
                    l_854 |= (((**g_343) &= 0xB576C901L) , ((safe_add_func_uint8_t_u_u((((l_845 = ((*l_844) = l_840)) == (void*)0) <= (safe_add_func_int16_t_s_s(g_93[2], ((safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_s((safe_sub_func_uint8_t_u_u((p_39 == (*l_752)), 0x78L)), 2)), 13)) >= (-8L))))), p_39)) , 0xDFD779D4L));
                    l_865--;
                    (*l_722) ^= (!(safe_mod_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u((((((safe_rshift_func_int16_t_s_s(((*l_760) = ((safe_mod_func_int16_t_s_s(0xD9E8L, g_529)) != (--(*l_829)))), (((safe_mul_func_uint8_t_u_u((((*l_844) != (*l_844)) > l_857), (~p_39))) >= g_529) ^ (*l_837)))) != g_427) != g_199) , (***l_844)) == (void*)0), 0x9113759279C05932LL)), g_199)));
                    if (p_39)
                        continue;
                }
                l_825 = func_53(l_882, g_303, &g_116[1][1]);
                for (l_801 = 21; (l_801 < 51); l_801++)
                { 
                    uint32_t *** const *l_886 = &g_707;
                    uint32_t *** const **l_885 = &l_886;
                    int32_t *l_891[3];
                    uint32_t l_893[4][2] = {{0xDCB14215L,0xDCB14215L},{0xDCB14215L,0xDCB14215L},{0xDCB14215L,0xDCB14215L},{0xDCB14215L,0xDCB14215L}};
                    int i, j;
                    for (i = 0; i < 3; i++)
                        l_891[i] = (void*)0;
                    (*l_721) = (l_885 == (void*)0);
                    l_891[0] = &g_2;
                    if (p_39)
                        break;
                    l_893[3][0]++;
                }
                return (*l_752);
            }
            if (l_800)
                goto lbl_896;
            if (((p_39 <= (safe_rshift_func_int16_t_s_s(((safe_div_func_uint32_t_u_u((safe_mod_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((l_905 >= ((((safe_sub_func_uint16_t_u_u(l_908[4], (safe_rshift_func_uint16_t_u_u((safe_mod_func_int16_t_s_s((l_913[0][0][1] , ((p_39 >= ((safe_unary_minus_func_uint64_t_u(0x0BF5CD3C0ADD420DLL)) != (safe_mul_func_uint16_t_u_u(65535UL, 5UL)))) && 1L)), 0x8B03L)), g_326[2][3][3])))) , 0L) > g_270) || p_39)), 1)), (*l_752))), 1L)) == 0xDD88L), g_302))) || p_39))
            { 
                uint32_t *** const * const l_928 = (void*)0;
                uint32_t *** const * const *l_927 = &l_928;
                uint16_t *l_929 = &g_427;
                int32_t l_934[5] = {(-8L),(-8L),(-8L),(-8L),(-8L)};
                uint32_t ** const *l_951 = &g_343;
                int i;
                if ((safe_mod_func_uint8_t_u_u((safe_sub_func_int64_t_s_s((((*l_837) < ((((safe_mod_func_uint16_t_u_u((((safe_sub_func_uint16_t_u_u(p_39, ((safe_div_func_uint8_t_u_u(((l_927 == &l_583) != ((*l_929)++)), (++(*l_691)))) == (l_934[4] != (g_97[4] != (((void*)0 == &l_809[5]) != p_39)))))) , 1UL) | p_39), (*l_752))) | 0x1CL) | 0x7FL) >= g_97[4])) || l_934[3]), g_199)), (-9L))))
                { 
                    uint64_t l_953 = 1UL;
                    int32_t l_954 = 0x9B847340L;
                    int32_t l_955[3];
                    uint32_t l_957 = 0UL;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_955[i] = (-9L);
                    (*l_721) = (((*l_722) || (((*g_745) != (safe_sub_func_uint8_t_u_u((((safe_add_func_uint8_t_u_u((safe_add_func_int8_t_s_s((g_154 <= ((((safe_lshift_func_uint16_t_u_s((((((g_116[1][2] &= (safe_lshift_func_uint8_t_u_s(((*l_837) ^= ((*l_691) = 0x9AL)), (*g_745)))) | (safe_div_func_uint8_t_u_u(p_39, (((safe_add_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((((((((*g_576) = l_951) == l_952) , p_39) <= 0xD7EE782FL) , (*l_752)) == 0x5DL), g_326[2][3][3])), (-1L))) ^ p_39) , p_39)))) ^ g_561) , l_953) , 65532UL), g_274[2])) , &l_691) != l_793[0][2]) != 4294967295UL)), p_39)), p_39)) > (*l_752)) || p_39), 0xA2L))) && p_39)) == (*l_752));
                    l_957--;
                    return p_39;
                }
                else
                { 
                    return p_39;
                }
            }
            else
            { 
                uint32_t *****l_962 = &l_807;
                int32_t l_989 = 1L;
                int32_t l_990 = 1L;
                uint32_t *l_993 = (void*)0;
                (*l_752) = (((l_963 = ((g_199 | g_444) , (p_39 , l_962))) != &g_706) < ((((safe_sub_func_uint16_t_u_u((0x08AD3EB4L || (*l_752)), g_171)) || p_39) > l_966) == (*l_722)));
                for (l_854 = 4; (l_854 <= (-7)); l_854--)
                { 
                    uint16_t **l_970 = &l_969;
                    int8_t l_973[6][3][7] = {{{0x9BL,2L,0x79L,(-4L),8L,0x9BL,0xE5L},{0x52L,(-1L),(-1L),7L,(-1L),2L,(-1L)},{0x52L,0xE5L,0x38L,2L,1L,1L,2L}},{{0x9BL,(-1L),0x9BL,0x79L,0x37L,0xC1L,1L},{0x37L,8L,0L,0xBCL,(-1L),(-1L),0x8EL},{0xE5L,0xE5L,0x79L,0xE5L,0L,0xC1L,(-1L)}},{{(-1L),(-1L),0xE5L,0xD3L,(-1L),1L,0xC6L},{(-1L),(-1L),0L,0x37L,0x52L,2L,2L},{5L,1L,0xC1L,0x37L,0x79L,0x9BL,(-1L)}},{{0x43L,8L,0xD3L,0xD3L,8L,0x43L,1L},{0xBCL,0x37L,(-1L),0xE5L,0x8EL,0x22L,0x37L},{0x52L,0xC6L,0x43L,0xBCL,0x79L,1L,0x52L}},{{(-1L),0x37L,0x38L,0x79L,(-1L),0xC6L,0xE5L},{5L,8L,0x22L,2L,0x37L,0x22L,0x8EL},{(-1L),1L,0xD3L,7L,0L,0xE5L,0x8EL}},{{0x9BL,(-1L),0xE5L,(-4L),0x8EL,(-4L),0xE5L},{(-1L),(-1L),(-1L),0L,2L,2L,0x52L},{(-1L),0xE5L,0x62L,0x37L,1L,(-1L),0x37L}}};
                    int32_t *l_987 = &l_956[0];
                    int i, j, k;
                    (*l_721) &= ((((*l_970) = l_969) == (g_972[2][0][1] = l_971)) && 0x9E7E3DD8L);
                    if (l_973[4][2][4])
                        break;
                    l_987 = &g_2;
                    if (p_39)
                        continue;
                }
                (*l_722) &= (*l_752);
                for (l_966 = 0; (l_966 <= 1); l_966 += 1)
                { 
                    uint32_t *l_992 = (void*)0;
                    g_701[2][3][1] = func_40(g_529, p_38, (((-1L) ^ ((safe_unary_minus_func_uint8_t_u(((*l_722) == ((l_993 = (l_992 = l_991)) == p_38)))) == (-1L))) , 0L), p_38);
                }
                return p_39;
            }
        }
        else
        { 
            uint32_t l_1021[6];
            int32_t l_1029[2][6][3] = {{{0x333E941BL,0x333E941BL,0x333E941BL},{0x36AAB9B6L,0x36AAB9B6L,0x36AAB9B6L},{0x333E941BL,0x333E941BL,0x333E941BL},{0x36AAB9B6L,0x36AAB9B6L,0x36AAB9B6L},{0x333E941BL,0x333E941BL,0x333E941BL},{0x36AAB9B6L,0x36AAB9B6L,0x36AAB9B6L}},{{0x333E941BL,0x333E941BL,0x333E941BL},{0x36AAB9B6L,0x36AAB9B6L,0x36AAB9B6L},{0x333E941BL,0x333E941BL,0x333E941BL},{0x36AAB9B6L,0x36AAB9B6L,0x36AAB9B6L},{0x333E941BL,0x333E941BL,0x333E941BL},{0x36AAB9B6L,0x36AAB9B6L,0x36AAB9B6L}}};
            const uint32_t *****l_1038 = &l_762;
            int32_t **l_1046 = &l_721;
            int i, j, k;
            for (i = 0; i < 6; i++)
                l_1021[i] = 0xC57C496BL;
            (*l_721) = (safe_add_func_uint8_t_u_u(((g_569 , ((*l_722) , ((0x4CL || (((*l_761) != (void*)0) & ((safe_rshift_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(p_39, (safe_lshift_func_uint8_t_u_s(((+(-7L)) , p_39), (*g_745))))), p_39)) > (*l_837)))) < 0xE66E08B61B4B0412LL))) > 0x15L), 0x4FL));
            for (g_265 = 0; (g_265 < 2); g_265 = safe_add_func_int64_t_s_s(g_265, 2))
            { 
                int8_t l_1008 = (-1L);
                int32_t l_1009 = 1L;
                uint64_t l_1010[6] = {0x715328DC9BC46975LL,1UL,0x715328DC9BC46975LL,0x715328DC9BC46975LL,1UL,0UL};
                int64_t l_1011 = 0x9485699AE69AEEF6LL;
                uint16_t **l_1028 = &g_972[2][0][1];
                int32_t l_1030 = 0xB022CE96L;
                int i;
                if ((l_1010[2] = (((p_39 , 0xA145L) <= (0UL || (-1L))) && ((((((l_1008 = ((*l_837) = ((((-1L) < (!(safe_rshift_func_uint8_t_u_s(p_39, 7)))) || 0L) <= (*l_837)))) || 0x292B1586L) , g_93[2]) , 0x824085C8L) , p_39) >= l_1009))))
                { 
                    int8_t l_1020 = 1L;
                    (*l_721) = ((((l_1011 || ((safe_mod_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((**g_744), (safe_sub_func_uint32_t_u_u((0x187E4A4BL >= (safe_sub_func_uint16_t_u_u((1L >= (((*l_837) , &l_971) == &g_972[0][2][0])), l_1008))), l_1020)))), p_39)) & 0x9AL)) ^ 0UL) | 0x8CC28EB7L) <= l_1021[2]);
                    if (l_1020)
                        continue;
                    l_1029[0][3][2] = (safe_add_func_uint64_t_u_u(0UL, (p_39 || ((safe_div_func_int16_t_s_s(0xE0C8L, (--(*l_971)))) || (l_1028 == &g_972[3][2][2])))));
                    l_1030 = ((void*)0 == &l_545);
                    if (l_1010[0])
                        continue;
                }
                else
                { 
                    l_517 = (g_96 = p_38);
                }
            }
            (*l_1046) = func_53((!(safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u(((safe_sub_func_int64_t_s_s(((l_1039 = (l_763 = l_1038)) != (void*)0), (*l_722))) >= (((void*)0 != &g_745) ^ ((safe_mul_func_int8_t_s_s((((safe_lshift_func_uint8_t_u_s(((((((safe_lshift_func_int8_t_s_u((l_1046 != (l_1047[1][1][1] , &l_517)), (*g_198))) ^ p_39) & (**g_744)) , &g_326[2][3][3]) != (void*)0) || 0x69F8730527AF8659LL), 4)) ^ p_39) , 0xAEL), 0UL)) , l_1048))), (*l_722))), (*l_837)))), l_1049, &g_97[4]);
        }
    }
    else
    { 
        (*l_837) = p_39;
    }
    (*l_837) = (*l_837);
    return p_39;
}



static uint32_t * func_40(int32_t  p_41, uint32_t * p_42, int32_t  p_43, uint32_t * p_44)
{ 
    uint32_t *l_499[7][4][4] = {{{&g_52,&g_52,&g_52,&g_52},{&g_52,(void*)0,&g_52,&g_52},{&g_52,&g_52,&g_52,&g_52},{&g_52,&g_52,&g_52,(void*)0}},{{&g_52,&g_52,&g_52,&g_52},{&g_52,&g_52,&g_52,&g_52},{&g_52,(void*)0,&g_52,&g_52},{&g_52,&g_52,&g_52,&g_52}},{{&g_52,&g_52,&g_52,(void*)0},{&g_52,&g_52,&g_52,&g_52},{&g_52,&g_52,&g_52,&g_52},{&g_52,(void*)0,&g_52,&g_52}},{{&g_52,&g_52,&g_52,&g_52},{&g_52,&g_52,&g_52,(void*)0},{&g_52,&g_52,&g_52,&g_52},{&g_52,&g_52,&g_52,&g_52}},{{&g_52,(void*)0,&g_52,&g_52},{&g_52,&g_52,&g_52,&g_52},{&g_52,&g_52,&g_52,(void*)0},{&g_52,&g_52,&g_52,&g_52}},{{&g_52,&g_52,&g_52,&g_52},{&g_52,(void*)0,&g_52,&g_52},{&g_52,&g_52,&g_52,&g_52},{&g_52,&g_52,&g_52,(void*)0}},{{&g_52,&g_52,&g_52,&g_52},{&g_52,&g_52,&g_52,&g_52},{&g_52,(void*)0,&g_52,&g_52},{&g_52,&g_52,&g_52,&g_52}}};
    int32_t **l_500 = &g_96;
    int i, j, k;
    for (g_374 = 0; (g_374 > 10); g_374 = safe_add_func_int8_t_s_s(g_374, 1))
    { 
        return l_499[6][2][0];
    }
    (*l_500) = (void*)0;
    return l_499[5][3][0];
}



static int16_t  func_45(uint32_t * p_46)
{ 
    int32_t *l_279 = &g_97[4];
    int32_t **l_280 = (void*)0;
    int32_t **l_281 = &g_96;
    int32_t l_330 = (-2L);
    int16_t *l_332[5] = {&g_270,&g_270,&g_270,&g_270,&g_270};
    int32_t l_383 = 0xBC11497FL;
    int32_t l_386 = (-6L);
    int32_t l_388 = 0x3071FFFAL;
    int32_t l_389 = 0x8B85164FL;
    int32_t l_391[1][5];
    int32_t l_445 = (-6L);
    uint32_t * const *l_457[4];
    const int32_t l_487[4] = {0L,0L,0L,0L};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
            l_391[i][j] = 0L;
    }
    for (i = 0; i < 4; i++)
        l_457[i] = &g_344;
    (*l_281) = l_279;
lbl_496:
    (*l_279) = 1L;
    for (g_203 = 0; (g_203 <= 5); g_203 += 1)
    { 
        int32_t l_309 = 1L;
        uint32_t *l_314[1][3][4];
        uint8_t *l_341 = (void*)0;
        uint32_t l_363 = 0x16BCD25EL;
        int32_t l_364 = 0xDF7E4CA8L;
        int32_t l_387 = 0xE7B9D53CL;
        int32_t l_390 = 1L;
        int32_t l_392 = 0xCFC9BDEFL;
        int32_t l_401 = 2L;
        uint16_t l_414 = 65535UL;
        int32_t *l_430 = &l_389;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 4; k++)
                    l_314[i][j][k] = &g_52;
            }
        }
        (*l_281) = p_46;
        if (g_93[g_203])
            break;
        (*l_281) = p_46;
        for (g_270 = 2; (g_270 >= 0); g_270 -= 1)
        { 
            uint32_t *l_297 = &g_298;
            uint32_t *l_301 = &g_302;
            int32_t l_308 = (-10L);
            uint32_t l_323[3];
            uint32_t **l_346[5][2][1] = {{{&l_301},{&l_301}},{{&l_297},{&l_301}},{{&l_301},{&l_297}},{{&l_301},{&l_301}},{{&l_297},{&l_301}}};
            int32_t *l_381 = (void*)0;
            int32_t l_394 = 0x5A8E9C82L;
            int32_t l_395 = 1L;
            uint8_t l_396 = 0x12L;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_323[i] = 0UL;
            g_116[(g_270 + 1)][g_270] |= (safe_rshift_func_uint8_t_u_s((((safe_add_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s((1L > (g_93[(g_270 + 1)] = 3L)), 8)), (safe_rshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u(0UL, ((safe_mul_func_int16_t_s_s(((((((((safe_add_func_int64_t_s_s((+((g_303 &= ((*l_301) = (((void*)0 != l_279) , (++(*l_297))))) , (safe_mod_func_int8_t_s_s((safe_mul_func_int16_t_s_s((-1L), l_308)), l_308)))), 0UL)) <= l_308) | (*l_279)) | l_308) , l_309) > g_265) == l_308) & 1UL), g_171)) | 0x62E7AD904D1D3ED8LL))), 5)))) < 0x6CL) != l_308), 2));
            for (g_199 = 26; (g_199 == 22); g_199 = safe_sub_func_int32_t_s_s(g_199, 8))
            { 
                uint32_t l_327 = 0UL;
                int32_t l_342 = (-4L);
                uint16_t *l_362[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                uint32_t *l_380[2];
                int32_t l_393[6] = {1L,1L,1L,1L,1L,1L};
                uint64_t l_403 = 0xEB3C591B52A4F7C1LL;
                int i;
                for (i = 0; i < 2; i++)
                    l_380[i] = &l_327;
                for (l_308 = 0; (l_308 <= 2); l_308 += 1)
                { 
                    int16_t *l_321 = (void*)0;
                    int16_t *l_322 = &g_272;
                    uint64_t *l_325[6];
                    int i, j;
                    for (i = 0; i < 6; i++)
                        l_325[i] = &g_326[2][3][3];
                    g_97[(g_270 + 2)] = (((((((safe_rshift_func_uint16_t_u_s(1UL, 15)) && ((((g_116[(g_270 + 1)][l_308] = (&g_52 != l_314[0][1][1])) ^ 0x076DFE5FL) | (safe_rshift_func_int8_t_s_u(4L, 7))) >= ((safe_rshift_func_uint8_t_u_s(((safe_mul_func_int8_t_s_s(((((-1L) & ((*l_322) &= ((-9L) < g_93[(g_270 + 1)]))) , g_93[(g_270 + 3)]) >= g_93[3]), l_309)) || 8UL), (*l_279))) != l_309))) , g_171) ^ (-6L)) | 0UL) && 0xA3EAL) ^ g_2);
                    if (g_93[2])
                        break;
                    (*l_281) = (void*)0;
                    (*l_279) ^= (l_323[1] && (+(((l_327++) , p_46) == (void*)0)));
                    return l_309;
                }
                if ((g_270 == l_330))
                { 
                    int32_t *l_331 = &l_308;
                    uint32_t ***l_345 = &g_343;
                    (*l_281) = l_331;
                    (**l_281) = (l_342 |= (((&g_272 != l_332[2]) && (safe_mul_func_uint8_t_u_u((&g_199 != &g_199), (((safe_lshift_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((safe_mul_func_int32_t_s_s(0L, (g_93[g_203] == (&g_199 == l_341)))), 8)), g_93[(g_270 + 1)])) && 0xB8FFD3D1L) && l_327)))) & l_309));
                    l_346[4][1][0] = ((*l_345) = g_343);
                }
                else
                { 
                    return g_116[4][0];
                }
                if ((((safe_sub_func_uint32_t_u_u(((0x672DL | ((&l_297 == (((void*)0 == p_46) , &g_344)) == g_203)) , (safe_rshift_func_uint8_t_u_s((((safe_mod_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_div_func_int8_t_s_s(((+(l_342 &= (safe_lshift_func_int16_t_s_u((((safe_mul_func_int8_t_s_s(0L, 0x85L)) && g_203) || g_97[4]), l_327)))) > g_93[g_203]), 0xE7L)), 0x1BL)), 0x228CL)) || 5L) , 248UL), l_363))), 0xE3B13C80L)) == g_93[g_203]) , l_364))
                { 
                    uint64_t *l_370 = &g_326[1][3][0];
                    uint64_t *l_373 = &g_374;
                    int32_t l_377 = 1L;
                    int32_t *l_382 = &g_97[4];
                    int32_t *l_384 = &l_342;
                    int32_t *l_385[7][2][3] = {{{&l_383,(void*)0,(void*)0},{&g_116[(g_270 + 1)][g_270],(void*)0,&g_116[1][2]}},{{&l_383,&g_97[4],&l_383},{&l_308,&g_116[(g_270 + 1)][g_270],&g_116[1][2]}},{{(void*)0,&g_116[(g_270 + 1)][g_270],(void*)0},{&l_377,&g_116[(g_270 + 1)][g_270],&g_116[(g_270 + 1)][g_270]}},{{(void*)0,&g_97[4],&l_342},{&l_377,(void*)0,&l_377}},{{(void*)0,(void*)0,&l_342},{&l_308,&l_308,&g_116[(g_270 + 1)][g_270]}},{{&l_383,(void*)0,(void*)0},{&g_116[(g_270 + 1)][g_270],(void*)0,&g_116[1][2]}},{{&l_383,&g_97[4],&l_383},{&l_308,&g_116[(g_270 + 1)][g_270],&g_116[1][2]}}};
                    int i, j, k;
                    l_381 = &g_116[1][2];
                    (*l_281) = &g_116[1][2];
                    l_396--;
                }
                else
                { 
                    int32_t *l_399 = &g_116[2][1];
                    int32_t *l_400[5][4][2] = {{{(void*)0,(void*)0},{&l_386,(void*)0},{(void*)0,(void*)0},{&l_386,&l_386}},{{(void*)0,&l_386},{&l_386,(void*)0},{&l_386,&l_386},{(void*)0,&l_386}},{{&l_386,(void*)0},{&l_386,&l_386},{(void*)0,&l_386},{&l_386,(void*)0}},{{&l_386,&l_386},{(void*)0,&l_386},{&l_386,(void*)0},{&l_386,&l_386}},{{(void*)0,&l_386},{&l_386,(void*)0},{&l_386,&l_386},{(void*)0,&l_386}}};
                    int16_t l_402 = 0L;
                    int i, j, k;
                    if ((*g_96))
                        break;
                    l_403++;
                    return g_116[1][2];
                }
            }
            for (l_308 = 0; (l_308 > 0); l_308 = safe_add_func_uint64_t_u_u(l_308, 8))
            { 
                return g_302;
            }
            for (l_309 = 15; (l_309 > 6); l_309 = safe_sub_func_int8_t_s_s(l_309, 8))
            { 
                uint16_t *l_426 = &g_427;
                int32_t l_428 = 5L;
                int32_t l_429 = 0xD176C35AL;
                (*l_279) = (safe_add_func_uint16_t_u_u(g_274[0], (((safe_add_func_uint16_t_u_u((((l_414 | (safe_unary_minus_func_uint8_t_u(((((((l_428 = (~(safe_mul_func_int8_t_s_s(((safe_unary_minus_func_uint8_t_u((safe_lshift_func_uint16_t_u_u(((*l_426) |= ((safe_sub_func_int32_t_s_s(g_265, 0x9EA8CDBFL)) == 0L)), 0)))) <= g_93[4]), l_428)))) & 5L) != g_116[1][2]) && l_428) ^ 0xF660DCA2L) , (*l_279))))) , (*g_198)) == l_429), 0x3BBEL)) , &l_301) != &l_301)));
                if (g_274[0])
                    continue;
                if (l_395)
                    continue;
            }
            l_430 = (void*)0;
        }
    }
lbl_488:
    (*l_281) = p_46;
    for (g_374 = (-27); (g_374 < 56); g_374 = safe_add_func_int32_t_s_s(g_374, 4))
    { 
        int32_t *l_433 = &g_116[2][0];
        int32_t *l_434 = &l_391[0][2];
        int32_t *l_435 = &l_383;
        int32_t *l_436 = &l_388;
        int32_t *l_437 = &l_383;
        int32_t *l_438 = &l_386;
        int32_t *l_439 = (void*)0;
        int32_t *l_440 = &g_116[1][2];
        int32_t *l_441 = &l_391[0][2];
        int32_t *l_442[7][6] = {{&l_391[0][2],&l_391[0][2],&g_2,&l_389,&g_2,&l_391[0][2]},{&g_2,(void*)0,&l_389,&l_389,(void*)0,&g_2},{&l_391[0][2],&g_2,&l_389,&g_2,&l_391[0][2],&l_391[0][2]},{&l_383,&g_2,&g_2,&l_383,(void*)0,&l_383},{&l_383,(void*)0,&l_383,&g_2,&g_2,&l_383},{&l_391[0][2],&l_391[0][2],&g_2,&l_389,&g_2,&l_391[0][2]},{&g_2,(void*)0,&l_389,&l_389,(void*)0,&g_2}};
        int8_t l_443 = 0x00L;
        uint64_t l_446 = 6UL;
        uint16_t l_489 = 0x3B5BL;
        int i, j;
        l_446++;
        if ((safe_add_func_int8_t_s_s((safe_add_func_uint16_t_u_u(0UL, ((safe_mod_func_int64_t_s_s(((void*)0 != &g_344), (0UL ^ (safe_mod_func_uint16_t_u_u((g_203 | ((void*)0 != l_457[0])), (*l_279)))))) <= (*l_441)))), 0x7EL)))
        { 
            int16_t l_482 = 0x0A94L;
            int32_t **l_485 = &l_438;
            int64_t *l_486[3];
            int i;
            for (i = 0; i < 3; i++)
                l_486[i] = &g_203;
            (*l_440) = (safe_rshift_func_int8_t_s_u((((((((g_116[3][2] < ((safe_lshift_func_uint8_t_u_u(((((((((g_171 , ((safe_mul_func_uint8_t_u_u(((((safe_add_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((safe_add_func_uint64_t_u_u(((((safe_rshift_func_int8_t_s_s(((safe_add_func_uint64_t_u_u(0xAFF048435DCC8518LL, (g_203 &= (((((safe_lshift_func_int8_t_s_s((((safe_rshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_u(l_482, 8)) | ((*l_437) & ((*l_438) = ((((safe_sub_func_uint8_t_u_u(((*l_279) , (l_485 != &l_279)), (*l_440))) || g_265) >= 0x9B016671754A0978LL) || (-6L))))), (*l_279))), g_272)) == 18446744073709551611UL) , 0x27L), g_52)) != (*l_440)) , (*g_198)) ^ (-1L)) ^ (*l_279))))) , (*l_433)), g_427)) || 0x2E4BL) ^ (*l_279)) >= 0xEE827656L), g_52)), l_487[0])), (*l_441))) != 0L) < 0x37D5L) , (**l_485)), g_326[2][5][1])) && 5L)) && (**l_485)) , (**l_485)) >= 0xE76CL) > g_298) & 0xEAL) , 2UL) || (**l_485)), (*g_198))) && (**l_485))) >= g_52) , &g_343) != (void*)0) == g_93[2]) <= (*l_279)) | g_302), 7));
            if (g_427)
                goto lbl_488;
            l_489--;
            (*l_281) = l_439;
        }
        else
        { 
            uint32_t l_493 = 0x4B0220FBL;
            for (g_444 = 5; (g_444 >= 0); g_444 -= 1)
            { 
                int32_t l_492[5] = {1L,1L,1L,1L,1L};
                int i;
                l_493--;
                if (g_374)
                    goto lbl_496;
            }
            return g_154;
        }
        (*l_436) = (-10L);
        (*l_436) = (*l_437);
        if ((*l_435))
            continue;
    }
    return g_427;
}



static uint16_t  func_49(uint32_t * const  p_50)
{ 
    uint32_t l_59 = 0xA1372625L;
    int32_t *l_60 = &g_2;
    int8_t *l_109 = (void*)0;
    uint8_t l_113 = 250UL;
    int32_t *l_114 = (void*)0;
    int32_t *l_115 = &g_116[1][2];
    uint8_t l_121 = 4UL;
    int32_t l_205 = 0xC3250C9FL;
    int32_t l_217 = 0xB170AB69L;
    int32_t l_232 = 0x5DACF7CCL;
    int32_t l_234[6] = {(-2L),(-2L),0xE2578D85L,(-2L),(-2L),0xE2578D85L};
    int32_t l_238 = 6L;
    int64_t l_278 = 2L;
    int i;
    g_96 = func_53(((*p_50)--), l_59, l_60);
    (*l_115) |= ((safe_sub_func_uint16_t_u_u((((safe_sub_func_int16_t_s_s(((252UL & 0x97L) > ((+(safe_mul_func_int16_t_s_s((safe_sub_func_int8_t_s_s((g_93[3] &= ((void*)0 != p_50)), 0x5FL)), ((*l_60) && (+(safe_div_func_uint8_t_u_u(l_113, (*l_60)))))))) <= (*l_60))), (*l_60))) != g_97[4]) <= (*l_60)), g_97[4])) < (*l_60));
    (*l_115) = (((*l_115) ^ (0x8F78F014566F38F6LL || ((((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s(((void*)0 == l_114), l_121)), 0xE3L)) , (*l_60)) == (*l_115)) && 0x8B44A6599FDCBA9CLL))) ^ (*l_115));
    for (l_113 = 0; (l_113 == 16); l_113 = safe_add_func_int64_t_s_s(l_113, 6))
    { 
        uint32_t l_133 = 0x51235921L;
        int8_t *l_168[3][6][3] = {{{&g_93[2],(void*)0,&g_154},{&g_93[5],&g_93[5],&g_93[5]},{(void*)0,&g_93[2],&g_93[5]},{(void*)0,&g_93[5],&g_154},{&g_93[2],(void*)0,&g_93[2]},{&g_93[0],&g_93[1],&g_93[2]}},{{(void*)0,(void*)0,&g_93[0]},{(void*)0,&g_93[5],&g_93[5]},{&g_93[2],&g_93[2],(void*)0},{&g_93[2],&g_93[5],(void*)0},{(void*)0,(void*)0,&g_154},{(void*)0,&g_93[0],(void*)0}},{{&g_93[0],(void*)0,&g_154},{&g_93[2],&g_154,(void*)0},{(void*)0,&g_93[2],(void*)0},{(void*)0,&g_93[2],&g_93[5]},{&g_93[5],&g_154,&g_93[0]},{&g_93[2],(void*)0,&g_93[2]}}};
        int32_t l_202 = 6L;
        int32_t l_216 = 0x23BFD0AFL;
        int32_t l_224 = (-1L);
        int32_t l_233 = 0xC9C74A2BL;
        int32_t l_235 = 0x1E92AA66L;
        int32_t l_236 = (-7L);
        int32_t l_237[7][3][3] = {{{1L,0xE879FA2DL,0xA9E7098FL},{(-6L),0x6C1CAB3FL,(-6L)},{0xA9E7098FL,0xE879FA2DL,1L}},{{0L,(-5L),0x95B55B51L},{0xD6635F1EL,(-1L),0xEB18AD37L},{0xAE6562F8L,0xAE6562F8L,0x55C05866L}},{{0xD6635F1EL,0xA9E7098FL,(-1L)},{0L,0x55C05866L,7L},{0xA9E7098FL,(-10L),(-10L)}},{{(-6L),0L,7L},{1L,0x0B01D316L,(-1L)},{0x95B55B51L,1L,0x55C05866L}},{{0xEB18AD37L,1L,0xEB18AD37L},{0x55C05866L,1L,0x95B55B51L},{(-1L),0x0B01D316L,1L}},{{7L,0L,(-6L)},{(-10L),0x9082A203L,(-10L)},{0x95B55B51L,0xAE6562F8L,0x6C1CAB3FL}},{{1L,(-10L),1L},{0xAE6562F8L,0x8D42E5D1L,0x8D42E5D1L},{0xE879FA2DL,1L,1L}}};
        uint32_t l_239 = 1UL;
        uint16_t l_268 = 0xC352L;
        int i, j, k;
        for (g_52 = (-25); (g_52 < 44); g_52 = safe_add_func_int64_t_s_s(g_52, 3))
        { 
            uint8_t l_145 = 0UL;
            int32_t l_156[4][6][2] = {{{0x172F0465L,0x44ED18BBL},{0x172F0465L,0x910FBC84L},{0x1BF5FED8L,0x7FBB02A7L},{0x0E170201L,0x7FBB02A7L},{0x1BF5FED8L,0x910FBC84L},{0x172F0465L,0x44ED18BBL}},{{0x172F0465L,0x910FBC84L},{0x1BF5FED8L,0x7FBB02A7L},{0x0E170201L,0x7FBB02A7L},{0x1BF5FED8L,0x910FBC84L},{0x172F0465L,0x44ED18BBL},{0x172F0465L,0x910FBC84L}},{{0x1BF5FED8L,0x7FBB02A7L},{0x0E170201L,0x7FBB02A7L},{0x1BF5FED8L,0x910FBC84L},{0x172F0465L,0x44ED18BBL},{0x172F0465L,0x910FBC84L},{0x1BF5FED8L,0x7FBB02A7L}},{{0x0E170201L,0x7FBB02A7L},{0x1BF5FED8L,0x910FBC84L},{0x172F0465L,0x44ED18BBL},{0x172F0465L,0x910FBC84L},{0x1BF5FED8L,0x7FBB02A7L},{0x0E170201L,0x7FBB02A7L}}};
            uint8_t *l_200 = &l_121;
            uint64_t l_201[3][1][2] = {{{1UL,1UL}},{{1UL,1UL}},{{1UL,1UL}}};
            int32_t *l_204 = &l_156[0][1][0];
            int32_t *l_206 = (void*)0;
            int32_t *l_207 = &g_116[1][2];
            int32_t *l_208 = &g_97[4];
            int32_t *l_209 = &l_205;
            int32_t *l_210 = &g_97[5];
            int32_t *l_211 = &g_116[1][2];
            int32_t *l_212 = &l_202;
            int32_t *l_213 = &l_202;
            int32_t *l_214 = &g_97[3];
            int32_t *l_215 = &l_156[0][5][1];
            int32_t *l_218 = (void*)0;
            int32_t *l_219 = &l_156[2][5][0];
            int32_t *l_220 = &l_156[0][5][1];
            int32_t *l_221 = &l_205;
            int32_t *l_222 = &l_202;
            int32_t *l_223 = (void*)0;
            int32_t *l_225 = &l_217;
            int32_t *l_226 = &l_202;
            int32_t *l_227 = &l_156[0][1][0];
            int32_t *l_228 = &g_97[4];
            int32_t *l_229 = (void*)0;
            int32_t *l_230 = &l_205;
            int32_t *l_231[5] = {&g_97[4],&g_97[4],&g_97[4],&g_97[4],&g_97[4]};
            uint16_t l_266 = 0x48B8L;
            uint32_t l_267 = 0xB0DCFB84L;
            uint32_t l_275 = 0xBCC898E3L;
            int i, j, k;
            for (l_59 = 0; (l_59 <= 2); l_59 += 1)
            { 
                int32_t l_128 = 0x9D6D6F57L;
                int32_t l_131 = 0x474A0401L;
                int8_t *l_155 = &g_93[2];
                int64_t l_157 = 1L;
                for (l_121 = 1; (l_121 <= 5); l_121 += 1)
                { 
                    int32_t l_126 = 0xABD3BCABL;
                    int32_t *l_127 = &g_116[2][2];
                    int32_t *l_129 = &l_126;
                    int32_t *l_130 = &g_116[(l_59 + 1)][l_59];
                    int32_t *l_132[3];
                    int8_t *l_144 = &g_93[2];
                    int8_t *l_153 = &g_154;
                    uint8_t *l_158 = (void*)0;
                    uint8_t *l_159 = &l_145;
                    int i, j;
                    for (i = 0; i < 3; i++)
                        l_132[i] = (void*)0;
                    ++l_133;
                    (*l_129) = (((safe_div_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((*l_159) = (((*l_115) = (8UL && (safe_rshift_func_uint8_t_u_u(((((l_156[0][1][0] &= (((safe_mod_func_int8_t_s_s((((((((((0x74066B756FC104D7LL & ((((*l_144) = g_116[(l_59 + 2)][l_59]) ^ ((((l_145 , 7L) ^ g_52) ^ (safe_mod_func_int8_t_s_s((safe_unary_minus_func_uint64_t_u(((((safe_sub_func_int32_t_s_s((l_131 = (safe_rshift_func_int8_t_s_u(((*l_153) = g_52), 5))), l_145)) && 65526UL) , 1L) != g_2))), g_97[0]))) , l_133)) ^ 4L)) , l_155) != l_109) , l_153) != l_153) | g_97[0]) ^ l_128) <= l_128) < (*l_130)), 1L)) ^ 0xC71B4AC46EA07D53LL) , 0x7719BA6681F6C300LL)) < (*l_130)) || (*l_60)) <= l_157), (*l_129))))) , 0x62L)), g_2)), 0x115CL)) , g_154) , (*g_96));
                }
                for (l_157 = (-28); (l_157 > 7); l_157++)
                { 
                    const int8_t *l_170 = &g_171;
                    const int8_t **l_169 = &l_170;
                    int32_t l_180 = 0x035BBA98L;
                    int32_t **l_181 = &g_96;
                    uint8_t *l_188 = (void*)0;
                    uint8_t *l_189 = &l_145;
                    (*l_181) = func_53((safe_add_func_int64_t_s_s((safe_mul_func_uint8_t_u_u((((((safe_mod_func_int8_t_s_s((((((*g_96) , l_168[2][5][1]) != l_109) && (((*l_169) = &g_93[2]) == ((((((g_93[2] , ((safe_add_func_int64_t_s_s((safe_div_func_int8_t_s_s((safe_div_func_int16_t_s_s(0x2AA0L, (safe_div_func_uint8_t_u_u(g_116[0][2], g_2)))), 251UL)), g_93[3])) > l_180)) && (*p_50)) || (*g_96)) < (*g_96)) || g_154) , (void*)0))) != (-9L)), (*l_115))) ^ l_156[0][1][0]) && 1UL) , (*l_60)) , l_133), 0L)), g_93[2])), g_93[5], &g_97[4]);
                    (*l_181) = &g_116[1][0];
                    l_201[0][0][0] = (safe_lshift_func_int8_t_s_u(((safe_div_func_int8_t_s_s((((*g_198) = (safe_lshift_func_int16_t_s_s((((*l_189) |= 9UL) < ((safe_div_func_int32_t_s_s(((0xA3L != ((safe_mod_func_uint16_t_u_u((((safe_rshift_func_uint16_t_u_s(65533UL, 9)) ^ (g_198 == (g_93[2] , l_200))) == l_157), l_133)) , (**l_181))) > g_97[4]), l_128)) , (-6L))), 7))) > 255UL), l_156[0][1][0])) , 0x06L), 6));
                    g_96 = &g_97[5];
                }
                return l_156[1][5][1];
            }
            l_239--;
            if ((*g_96))
                break;
            for (l_238 = 0; (l_238 < (-9)); l_238 = safe_sub_func_uint8_t_u_u(l_238, 9))
            { 
                int32_t l_263 = (-1L);
                for (l_59 = 0; (l_59 > 59); l_59 = safe_add_func_int8_t_s_s(l_59, 7))
                { 
                    uint64_t *l_256 = &l_201[1][0][0];
                    uint16_t *l_264 = &g_265;
                    int16_t *l_269 = &g_270;
                    int16_t *l_271 = &g_272;
                    int16_t *l_273 = &g_274[0];
                    uint32_t *l_276 = &l_267;
                    int32_t l_277 = (-5L);
                    (*l_115) = (((((*l_212) >= l_235) && (safe_mul_func_uint16_t_u_u(l_237[6][1][1], (safe_add_func_uint64_t_u_u(((((safe_mul_func_int8_t_s_s((((((*l_276) = (safe_mul_func_int8_t_s_s((4294967292UL | g_199), (l_275 ^= (safe_mul_func_int16_t_s_s(((*l_273) = ((*l_271) = ((*l_269) ^= ((l_202 &= (--(*l_256))) || ((((l_266 = ((*l_264) = (safe_mod_func_int64_t_s_s(g_199, (safe_mul_func_int16_t_s_s((l_237[2][2][2] && 1L), l_263)))))) != 0xFEC6L) & l_267) < l_268))))), l_263)))))) , (*l_207)) > (-10L)) ^ (*l_60)), 0xB4L)) || (*g_96)) | 0x12L) < l_277), l_278))))) < l_237[6][1][1]) & 1L);
                }
            }
        }
        (*l_115) ^= 0x277215B5L;
    }
    (*l_115) = (*g_96);
    return g_52;
}



static int32_t * func_53(uint32_t  p_54, uint16_t  p_55, int32_t * p_56)
{ 
    int32_t *l_76 = &g_2;
    int8_t *l_92 = &g_93[2];
    uint32_t l_94 = 0x10D52C88L;
    int32_t *l_95 = &g_2;
    l_94 ^= (safe_mul_func_int8_t_s_s((safe_div_func_int64_t_s_s((((((safe_add_func_uint16_t_u_u(((+((safe_mod_func_int64_t_s_s((safe_mod_func_int32_t_s_s(0L, (safe_add_func_uint16_t_u_u((((safe_rshift_func_int8_t_s_s(((((l_76 == (void*)0) >= (*l_76)) || (safe_mul_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((safe_div_func_int32_t_s_s((safe_add_func_uint8_t_u_u((safe_unary_minus_func_uint32_t_u((safe_add_func_int16_t_s_s(0xCEC8L, (4294967293UL && (safe_mul_func_int16_t_s_s(((safe_lshift_func_int8_t_s_u(((*l_92) ^= g_52), p_55)) != g_52), g_52))))))), (-2L))), 0x06135443L)), p_54)), (*l_76)))) && 0x4E38L), (*l_76))) & g_2) >= (*l_76)), g_52)))), g_52)) != g_52)) <= 0xCA0702DD0685B90CLL), (*l_76))) >= g_52) & g_2) , (*p_56)) || 7UL), p_55)), g_2));
    return l_95;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_24, "g_24", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_93[i], "g_93[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_97[i], "g_97[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_116[i][j], "g_116[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    transparent_crc(g_199, "g_199", print_hash_value);
    transparent_crc(g_203, "g_203", print_hash_value);
    transparent_crc(g_265, "g_265", print_hash_value);
    transparent_crc(g_270, "g_270", print_hash_value);
    transparent_crc(g_272, "g_272", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_274[i], "g_274[i]", print_hash_value);

    }
    transparent_crc(g_298, "g_298", print_hash_value);
    transparent_crc(g_302, "g_302", print_hash_value);
    transparent_crc(g_303, "g_303", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_326[i][j][k], "g_326[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_374, "g_374", print_hash_value);
    transparent_crc(g_427, "g_427", print_hash_value);
    transparent_crc(g_444, "g_444", print_hash_value);
    transparent_crc(g_529, "g_529", print_hash_value);
    transparent_crc(g_561, "g_561", print_hash_value);
    transparent_crc(g_569, "g_569", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_590[i][j], "g_590[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_983, "g_983", print_hash_value);
    transparent_crc(g_1164, "g_1164", print_hash_value);
    transparent_crc(g_1177, "g_1177", print_hash_value);
    transparent_crc(g_1373, "g_1373", print_hash_value);
    transparent_crc(g_1502, "g_1502", print_hash_value);
    transparent_crc(g_1541, "g_1541", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_1543[i][j], "g_1543[i][j]", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
