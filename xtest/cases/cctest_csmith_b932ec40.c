// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b932ec40.c --- cctest case csmith_b932ec40 (csmith seed 3107122240)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfe2915eb */
/* @exp_ticks 0x213c */
/* @sim_err 4580 */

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

// Options:   -s 3107122240 -o /tmp/csmith_gen_po7j3sej/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;



static int32_t g_2[7] = {0xDA439BEBL,(-1L),0xDA439BEBL,0xDA439BEBL,(-1L),0xDA439BEBL,0xDA439BEBL};
static int32_t g_7[6] = {0L,0L,0L,0L,0L,0L};
static uint8_t g_33 = 246UL;
static int32_t g_34 = 0xDE905F4DL;
static int32_t *g_55 = (void*)0;
static int32_t g_62[7][3][5] = {{{(-10L),(-1L),(-1L),(-2L),0x3780627DL},{8L,0xAA841158L,8L,0xD3F58F29L,0xAA841158L},{0x3780627DL,0xD9F019D5L,0L,(-2L),0L}},{{(-7L),(-7L),(-9L),0xAA841158L,5L},{0x6324B7C8L,(-3L),0L,(-7L),(-10L)},{5L,(-3L),8L,5L,0xD3F58F29L}},{{(-1L),(-3L),(-1L),(-7L),(-10L)},{(-1L),8L,(-9L),(-5L),8L},{(-10L),0x7802F47DL,(-1L),0xD9F019D5L,0x5D6DF81FL}},{{0xD3F58F29L,(-3L),(-7L),8L,8L},{(-4L),0xD9F019D5L,(-4L),0x35CCC4EFL,(-10L)},{8L,(-9L),(-5L),8L,(-5L)}},{{0x6324B7C8L,(-3L),0x3780627DL,0xD9F019D5L,0L},{(-1L),0xD3F58F29L,(-5L),(-5L),0xD3F58F29L},{0L,0x7802F47DL,(-4L),(-7L),0x5D6DF81FL}},{{(-3L),0xD3F58F29L,(-7L),0xD3F58F29L,(-3L)},{(-4L),(-3L),(-1L),0x35CCC4EFL,0x6324B7C8L},{(-3L),(-9L),(-9L),(-3L),(-5L)}},{{0L,0xD9F019D5L,0x3780627DL,(-3L),0x6324B7C8L},{(-1L),(-3L),(-1L),(-5L),(-3L)},{0x6324B7C8L,0x7802F47DL,0x5D6DF81FL,(-3L),0x5D6DF81FL}}};
static int32_t g_78[5][1][6] = {{{0x65C99C23L,8L,0x20016C6AL,8L,0x65C99C23L,0x263D1F07L}},{{8L,0x65C99C23L,0x263D1F07L,0x263D1F07L,0x65C99C23L,8L}},{{0x018BFD1EL,8L,0x1D51AD8FL,0x65C99C23L,0x1D51AD8FL,8L}},{{0x1D51AD8FL,0x018BFD1EL,0x263D1F07L,0x20016C6AL,0x20016C6AL,0x263D1F07L}},{{0x1D51AD8FL,0x1D51AD8FL,0x20016C6AL,0x65C99C23L,0xF947EB5FL,0x65C99C23L}}};
static int32_t *g_80 = &g_62[5][2][2];
static int32_t **g_79 = &g_80;
static int8_t g_90 = 0xFBL;
static uint16_t g_92 = 65531UL;
static uint16_t g_94[7][1][4] = {{{0xB9B7L,0xB9B7L,0xFF66L,0xB9B7L}},{{0xB9B7L,0xA3EDL,0xA3EDL,0xB9B7L}},{{0xA3EDL,0xB9B7L,0xA3EDL,0xA3EDL}},{{0xB9B7L,0xB9B7L,0xFF66L,0xB9B7L}},{{0xB9B7L,0xA3EDL,0xA3EDL,0xB9B7L}},{{0xA3EDL,0xB9B7L,0xA3EDL,0xA3EDL}},{{0xB9B7L,0xB9B7L,0xFF66L,0xB9B7L}}};
static uint32_t g_96 = 0xEA40FDB0L;
static uint32_t g_119 = 0x4B05BB3EL;
static uint8_t *g_123[3] = {&g_33,&g_33,&g_33};
static uint8_t **g_122 = &g_123[0];
static uint8_t ***g_121 = &g_122;
static uint16_t g_191 = 0xB262L;
static uint32_t **g_216[2] = {(void*)0,(void*)0};
static uint32_t ***g_215 = &g_216[0];
static int32_t g_226 = 0xBC87A73CL;
static int16_t g_244 = 1L;
static int32_t *g_250 = &g_62[2][2][0];
static int32_t g_273 = 0xC71649D7L;
static uint32_t g_274 = 18446744073709551615UL;
static int16_t *g_317 = &g_244;
static int16_t **g_316 = &g_317;
static const int32_t *g_402 = (void*)0;
static const int32_t ** const g_401 = &g_402;
static const int32_t ** const *g_400[3] = {&g_401,&g_401,&g_401};
static const int32_t ** const **g_399[7] = {&g_400[0],&g_400[0],&g_400[0],&g_400[0],&g_400[0],&g_400[0],&g_400[0]};
static uint64_t g_445 = 0xC68C47A08A38368ALL;
static uint64_t *g_444[3][6][6] = {{{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445}},{{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445}},{{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445},{&g_445,&g_445,&g_445,&g_445,&g_445,&g_445}}};
static int64_t g_492 = (-10L);
static int64_t *g_491 = &g_492;
static int64_t **g_490 = &g_491;
static uint32_t g_508 = 0xC7C05366L;
static uint32_t g_509[7][4] = {{0x48954E16L,0xDF2B2CC2L,0xDF2B2CC2L,0x48954E16L},{0xDF2B2CC2L,0x48954E16L,0xDF2B2CC2L,0xDF2B2CC2L},{0x48954E16L,0x48954E16L,0x0A174A56L,0x48954E16L},{0x48954E16L,0xDF2B2CC2L,0xDF2B2CC2L,0x48954E16L},{0xDF2B2CC2L,0x48954E16L,0xDF2B2CC2L,0xDF2B2CC2L},{0x48954E16L,0x48954E16L,0x0A174A56L,0x48954E16L},{0x48954E16L,0xDF2B2CC2L,0xDF2B2CC2L,0x48954E16L}};
static uint8_t g_530[3] = {0UL,0UL,0UL};
static int16_t g_546 = 0L;
static int64_t g_554 = 0L;
static int32_t g_601 = (-6L);
static uint32_t *g_619 = &g_509[2][3];
static uint32_t **g_618 = &g_619;
static uint16_t *g_656 = &g_94[3][0][0];
static uint16_t **g_655 = &g_656;
static uint16_t ***g_654 = &g_655;
static uint16_t g_661[7] = {1UL,0UL,1UL,1UL,0UL,1UL,1UL};
static uint64_t g_731[4] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
static int16_t g_945 = 0x8331L;
static uint64_t *g_961 = &g_731[0];
static uint64_t **g_1043[5][6] = {{&g_961,&g_961,(void*)0,(void*)0,&g_961,&g_961},{&g_961,&g_961,&g_961,&g_961,&g_961,&g_961},{&g_961,&g_961,(void*)0,&g_961,&g_961,(void*)0},{&g_961,&g_961,&g_961,&g_961,(void*)0,&g_961},{&g_961,&g_961,&g_961,(void*)0,&g_961,&g_961}};
static uint8_t g_1134[1] = {5UL};
static uint64_t g_1140 = 18446744073709551615UL;
static uint16_t g_1149[2] = {0UL,0UL};
static int32_t *g_1199[7][6] = {{&g_78[3][0][0],&g_78[0][0][1],&g_62[2][2][0],&g_601,&g_62[2][2][0],&g_78[0][0][1]},{&g_78[0][0][4],&g_78[3][0][0],&g_62[2][2][0],&g_62[2][2][2],&g_78[0][0][4],&g_601},{&g_2[1],&g_62[2][2][2],&g_78[0][0][1],&g_78[0][0][1],&g_62[2][2][2],&g_2[1]},{&g_78[0][0][1],&g_62[2][2][2],&g_2[1],&g_34,&g_78[0][0][4],&g_62[2][2][0]},{&g_62[2][2][0],&g_78[3][0][0],&g_78[0][0][4],&g_78[3][0][0],&g_62[2][2][0],&g_62[2][2][2]},{&g_62[2][2][0],&g_78[0][0][1],&g_78[3][0][0],&g_34,&g_601,&g_601},{&g_78[0][0][1],&g_78[0][0][4],&g_78[0][0][4],&g_78[0][0][1],&g_78[0][0][4],&g_601}};
static uint16_t g_1259[3] = {1UL,1UL,1UL};
static const int64_t g_1309 = 5L;
static uint16_t g_1310 = 6UL;
static const uint32_t g_1401 = 1UL;
static int32_t *g_1454 = &g_78[3][0][2];
static uint16_t ****g_1556[1] = {(void*)0};
static int32_t *g_1606 = &g_273;
static int32_t ***g_1621 = &g_79;
static int32_t ****g_1620 = &g_1621;
static int32_t *****g_1619 = &g_1620;
static int64_t ***g_1638 = (void*)0;
static int64_t ****g_1637[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static uint64_t g_1838[5] = {5UL,5UL,5UL,5UL,5UL};
static uint8_t g_1929 = 0UL;
static int32_t * const ****g_2074 = (void*)0;
static int32_t g_2080 = 0x498C7483L;
static int32_t *g_2155 = &g_78[3][0][0];
static int16_t * const ** const *g_2160[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
static int16_t * const *g_2165 = (void*)0;
static int16_t * const ** const g_2164 = &g_2165;
static int16_t * const ** const *g_2163[1] = {&g_2164};
static int16_t ****g_2178 = (void*)0;
static int16_t *****g_2177 = &g_2178;
static int32_t g_2182 = 0x42751BA3L;
static int32_t g_2251 = 0x72653B0FL;
static uint64_t g_2252 = 18446744073709551615UL;
static int32_t *g_2262[6] = {&g_601,&g_601,&g_601,&g_601,&g_601,&g_601};
static uint32_t ***g_2364 = &g_618;
static uint32_t ****g_2363 = &g_2364;
static int8_t g_2412 = 0xB7L;
static uint32_t g_2451 = 4294967295UL;
static const uint64_t *g_2499 = (void*)0;
static const uint64_t **g_2498[1] = {&g_2499};
static const uint64_t ***g_2497[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static uint32_t g_2518 = 0xC3500AF8L;
static int16_t ***g_2564 = (void*)0;
static uint16_t g_2620 = 0x48E0L;
static const uint16_t g_2644 = 0x7798L;
static const uint16_t * const g_2643 = &g_2644;
static const uint16_t * const *g_2642 = &g_2643;
static const uint16_t * const **g_2641[2] = {&g_2642,&g_2642};
static const uint16_t * const ***g_2640[1][1] = {{&g_2641[0]}};
static const uint16_t * const ****g_2639 = &g_2640[0][0];
static const uint32_t **g_2698 = (void*)0;
static const uint32_t ***g_2697 = &g_2698;
static const uint32_t ****g_2696 = &g_2697;
static uint64_t *** const *g_2828[2] = {(void*)0,(void*)0};
static uint64_t *** const ** const g_2827[3] = {&g_2828[0],&g_2828[0],&g_2828[0]};
static uint64_t g_2924[3] = {0x47F3CAE3ECFAE5A7LL,0x47F3CAE3ECFAE5A7LL,0x47F3CAE3ECFAE5A7LL};
static const int32_t *g_2933 = &g_2251;
static const int32_t **g_2932 = &g_2933;
static const int32_t ***g_2931 = &g_2932;
static int32_t ** const *g_2936 = (void*)0;
static uint16_t g_2946 = 0xD152L;
static int32_t g_2957 = 0x9587198DL;
static const uint16_t *g_2961 = &g_2644;
static const uint16_t **g_2960 = &g_2961;
static uint16_t **** const g_3082 = &g_654;
static int32_t g_3108 = (-9L);
static int16_t g_3115 = (-1L);
static int32_t * const *g_3192[3] = {&g_250,&g_250,&g_250};
static int32_t * const **g_3191 = &g_3192[2];
static int32_t * const ** const *g_3190 = &g_3191;
static int32_t * const ** const **g_3189[4] = {&g_3190,&g_3190,&g_3190,&g_3190};
static int16_t ***g_3224 = &g_316;
static int64_t g_3238 = 1L;
static uint64_t g_3269 = 0x479FD98561409F80LL;
static int32_t g_3377 = 0x94D1ECE4L;



static uint32_t  func_1(void);
static int32_t * func_10(int32_t * p_11, int8_t  p_12, uint64_t  p_13, int8_t  p_14);
static int64_t  func_15(int32_t * p_16, int32_t * p_17, uint64_t  p_18, int32_t * p_19);
static int16_t  func_22(int16_t  p_23, int16_t  p_24, int32_t * p_25);
static int32_t * func_35(int32_t  p_36);
static int16_t  func_39(uint8_t * p_40, int64_t  p_41, uint32_t  p_42);
static uint8_t * func_43(int32_t  p_44, int32_t  p_45, uint32_t  p_46, int32_t  p_47, int8_t  p_48);
static uint32_t  func_50(int32_t  p_51, int32_t * p_52);




static uint32_t  func_1(void)
{ 
    int32_t l_5[3];
    uint64_t l_3220[1][5];
    int8_t l_3245 = 1L;
    int32_t l_3255 = 0x42607D7EL;
    uint16_t l_3256[4][3] = {{5UL,5UL,5UL},{65532UL,65532UL,65532UL},{5UL,5UL,5UL},{65532UL,65532UL,65532UL}};
    int16_t l_3268 = 1L;
    int8_t l_3283 = 0x24L;
    uint32_t l_3284 = 0x9464FA1FL;
    uint8_t **l_3313 = &g_123[0];
    uint16_t l_3318[1][5][2] = {{{0xF7F4L,0x3D2FL},{0xF7F4L,0x3D2FL},{0xF7F4L,0x3D2FL},{0xF7F4L,0x3D2FL},{0xF7F4L,0x3D2FL}}};
    int32_t l_3319 = 0xFC983D58L;
    const int32_t l_3320 = 0x2D2B43D8L;
    int32_t l_3323 = 0x84B1FF86L;
    const int32_t l_3324 = 0x0B798B6EL;
    uint8_t * const *l_3336 = &g_123[2];
    uint8_t * const **l_3335 = &l_3336;
    uint8_t * const ***l_3334 = &l_3335;
    int32_t l_3372 = 0x29539EA0L;
    uint64_t **l_3391[4];
    int16_t l_3393 = 1L;
    int32_t *l_3394 = &g_2957;
    int32_t *l_3395 = &g_2080;
    int32_t *l_3396 = (void*)0;
    int32_t *l_3397 = &l_3319;
    int32_t *l_3398 = &g_3108;
    int32_t *l_3399 = &g_78[3][0][0];
    int32_t *l_3400 = &g_62[1][0][4];
    int32_t *l_3401 = &g_62[1][0][4];
    int32_t *l_3402 = &g_2[1];
    int32_t *l_3403[7] = {(void*)0,&g_601,(void*)0,(void*)0,&g_601,(void*)0,(void*)0};
    uint16_t l_3404 = 65535UL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_5[i] = (-6L);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
            l_3220[i][j] = 1UL;
    }
    for (i = 0; i < 4; i++)
        l_3391[i] = &g_444[1][3][0];
    for (g_2[6] = 0; (g_2[6] <= (-18)); g_2[6]--)
    { 
        if (g_2[6])
            break;
        if (l_5[2])
            break;
    }
    return (*l_3399);
}



static int32_t * func_10(int32_t * p_11, int8_t  p_12, uint64_t  p_13, int8_t  p_14)
{ 
    uint64_t l_2478 = 0x4443A1357D6EC189LL;
    int32_t l_2502 = 0L;
    int32_t l_2556 = 0x961D5FEAL;
    int32_t ****l_2596 = (void*)0;
    uint8_t *l_2611 = &g_530[2];
    uint16_t * const l_2619 = &g_2620;
    uint16_t * const *l_2618 = &l_2619;
    uint16_t * const **l_2617 = &l_2618;
    uint16_t * const ***l_2616 = &l_2617;
    int64_t *****l_2645 = (void*)0;
    int32_t l_2663 = 0x0E051C75L;
    int32_t l_2666 = 1L;
    int32_t l_2674 = 0L;
    int32_t l_2675 = 0L;
    int32_t l_2676 = 0L;
    int32_t l_2677 = 0x783345DAL;
    int32_t l_2678 = 0x06B98812L;
    int8_t l_2734 = 0L;
    int8_t l_2756 = 0x21L;
    uint64_t l_2779 = 0x8E13B7ACE1250D6CLL;
    int32_t *l_2787 = &g_2251;
    uint64_t **l_2819 = &g_444[1][0][2];
    int16_t l_2833 = 1L;
    int32_t l_2840 = 0xB2058432L;
    uint8_t l_2841 = 0xC2L;
    uint32_t ** const *l_2847[4] = {&g_618,&g_618,&g_618,&g_618};
    int32_t * const **l_2855 = (void*)0;
    int32_t * const ***l_2854 = &l_2855;
    int8_t l_2923[4];
    int64_t *l_2947[2];
    const int16_t *****l_2954 = (void*)0;
    int32_t l_3009 = 0L;
    int32_t l_3022 = 1L;
    uint32_t l_3024 = 0x49C93D6FL;
    int16_t *****l_3041 = &g_2178;
    int32_t l_3048 = 0x0F7F502CL;
    int32_t l_3049 = 0xCADBA749L;
    int32_t l_3063 = 3L;
    const uint32_t l_3090 = 0UL;
    uint32_t l_3094 = 4294967295UL;
    int32_t l_3116[2][5][5] = {{{(-1L),0x39602554L,0x96562352L,0x4EC6570DL,0x4EC6570DL},{0x39602554L,(-1L),0x39602554L,0x96562352L,0x4EC6570DL},{(-4L),0xC3C27560L,0x4EC6570DL,0xC3C27560L,(-4L)},{0x39602554L,0xC3C27560L,(-1L),(-4L),(-1L)},{(-1L),(-1L),0x4EC6570DL,(-4L),1L}},{{0xC3C27560L,0x39602554L,0x39602554L,0xC3C27560L,(-1L)},{0xC3C27560L,(-4L),0x96562352L,0x96562352L,(-4L)},{(-1L),0x39602554L,0x96562352L,0x4EC6570DL,0x4EC6570DL},{0x39602554L,(-1L),0x39602554L,0x96562352L,0x4EC6570DL},{(-4L),0xC3C27560L,0x4EC6570DL,0xC3C27560L,(-4L)}}};
    int8_t l_3122 = 0xD7L;
    int32_t ***l_3186 = (void*)0;
    int32_t * const ** const **l_3193 = &g_3190;
    uint16_t **l_3196 = &g_656;
    int8_t *l_3197[1];
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_2923[i] = 0xF6L;
    for (i = 0; i < 2; i++)
        l_2947[i] = (void*)0;
    for (i = 0; i < 1; i++)
        l_3197[i] = &g_90;
lbl_3202:
    for (g_273 = (-7); (g_273 < 25); ++g_273)
    { 
        int32_t l_2477 = (-1L);
        int16_t *****l_2501 = &g_2178;
        const int32_t l_2503 = 0L;
        uint8_t l_2504[7];
        int8_t l_2555 = 0x4BL;
        uint32_t *l_2595 = &g_2451;
        int64_t *****l_2653 = (void*)0;
        int32_t l_2668 = 0x49BE81ABL;
        int8_t l_2669 = 0x13L;
        int32_t l_2672 = 1L;
        int32_t l_2673 = (-1L);
        int32_t l_2679[6] = {(-1L),(-1L),0x0C0EBA14L,(-1L),(-1L),0x0C0EBA14L};
        uint32_t l_2681 = 0x44DFB60CL;
        uint32_t ****l_2699 = &g_2364;
        uint64_t * const *l_2749 = &g_444[1][0][2];
        uint64_t * const **l_2748 = &l_2749;
        uint64_t * const ** const * const l_2747 = &l_2748;
        uint8_t l_2824[5];
        int32_t l_2834 = 7L;
        int32_t l_2835 = 8L;
        int32_t l_2836 = 8L;
        int32_t l_2837 = 0xA06DBDB7L;
        int32_t l_2838 = 0L;
        int32_t l_2839 = 0x135D2106L;
        int32_t *l_2849 = &g_2080;
        uint16_t l_2857 = 65528UL;
        uint16_t l_2864 = 0x3471L;
        const uint32_t **l_2866 = (void*)0;
        const uint32_t ***l_2865 = &l_2866;
        const int64_t *l_2869[2][4][5] = {{{&g_492,&g_1309,(void*)0,&g_1309,&g_492},{(void*)0,&g_1309,&g_1309,&g_1309,&g_492},{&g_492,&g_1309,&g_1309,&g_1309,(void*)0},{&g_492,&g_1309,(void*)0,&g_1309,&g_492}},{{(void*)0,&g_1309,&g_1309,&g_1309,&g_492},{&g_492,&g_1309,&g_1309,&g_1309,(void*)0},{&g_492,&g_1309,(void*)0,&g_1309,&g_492},{(void*)0,&g_1309,&g_1309,&g_1309,&g_492}}};
        uint32_t l_2891 = 0x2B8707A5L;
        uint8_t l_2986 = 0x7BL;
        uint8_t l_2995[3];
        int32_t **l_3008 = &l_2787;
        int64_t *** const l_3014 = &g_490;
        int32_t l_3023 = 0xBE5CD74EL;
        int32_t *l_3047 = &g_62[5][1][0];
        uint16_t l_3050 = 0UL;
        uint16_t * const ** const *l_3083 = &l_2617;
        int32_t l_3112 = 0x550F7C7AL;
        uint32_t l_3117 = 0x46B158B8L;
        int32_t * const ***l_3146 = &l_2855;
        uint16_t l_3154 = 0x34D3L;
        int i, j, k;
        for (i = 0; i < 7; i++)
            l_2504[i] = 0x22L;
        for (i = 0; i < 5; i++)
            l_2824[i] = 7UL;
        for (i = 0; i < 3; i++)
            l_2995[i] = 0x70L;
        (*g_1454) = (l_2477 == 65527UL);
        if (l_2478)
            break;
        for (g_2252 = 0; (g_2252 <= 2); g_2252 += 1)
        { 
            uint16_t ****l_2483 = &g_654;
            uint64_t ***l_2496 = (void*)0;
            uint64_t ****l_2495 = &l_2496;
            const uint64_t ****l_2500 = &g_2497[5];
            uint32_t l_2527 = 1UL;
            int32_t l_2528[3];
            int8_t l_2548 = 0xFAL;
            int16_t ***l_2563[4][6] = {{&g_316,(void*)0,(void*)0,&g_316,(void*)0,(void*)0},{&g_316,(void*)0,(void*)0,&g_316,(void*)0,(void*)0},{&g_316,(void*)0,(void*)0,&g_316,(void*)0,(void*)0},{&g_316,(void*)0,(void*)0,&g_316,&g_316,&g_316}};
            int32_t l_2575[5][5][3] = {{{0L,0xA5CFFB90L,0xA5CFFB90L},{0x00F89CFCL,0xA5CFFB90L,0x7226E373L},{0x4011D6A9L,0xA5CFFB90L,0L},{0L,0xA5CFFB90L,0xA5CFFB90L},{0x00F89CFCL,0xA5CFFB90L,0x7226E373L}},{{0x4011D6A9L,0xA5CFFB90L,0L},{0L,0xA5CFFB90L,0xA5CFFB90L},{0x00F89CFCL,0xA5CFFB90L,0x7226E373L},{0x4011D6A9L,0xA5CFFB90L,0L},{0L,0xA5CFFB90L,0xA5CFFB90L}},{{0x00F89CFCL,0xA5CFFB90L,0x7226E373L},{0x4011D6A9L,0xA5CFFB90L,0L},{0L,0xA5CFFB90L,0xA5CFFB90L},{0x00F89CFCL,0xA5CFFB90L,0x7226E373L},{0x4011D6A9L,0xA5CFFB90L,0L}},{{0L,0xA5CFFB90L,0xA5CFFB90L},{0x00F89CFCL,0xA5CFFB90L,0x7226E373L},{0x4011D6A9L,0xA5CFFB90L,0L},{0L,0xA5CFFB90L,0xA5CFFB90L},{0x00F89CFCL,0xA5CFFB90L,0x7226E373L}},{{0x4011D6A9L,0xA5CFFB90L,0L},{0L,0xA5CFFB90L,0xA5CFFB90L},{0x00F89CFCL,0xA5CFFB90L,0x7226E373L},{0x4011D6A9L,0xA5CFFB90L,0L},{0L,0xA5CFFB90L,0xA5CFFB90L}}};
            uint16_t * const *l_2615 = &g_656;
            uint16_t * const **l_2614 = &l_2615;
            uint16_t * const ***l_2613 = &l_2614;
            uint16_t l_2628 = 1UL;
            uint16_t ***l_2634 = &g_655;
            uint16_t **** const l_2633 = &l_2634;
            uint16_t **** const *l_2632 = &l_2633;
            const uint32_t *l_2695 = &g_509[2][3];
            const uint32_t **l_2694 = &l_2695;
            const uint32_t ***l_2693 = &l_2694;
            const uint32_t ****l_2692 = &l_2693;
            const uint32_t l_2739[6][4] = {{0x2927388EL,0x63458B57L,4294967295UL,4294967295UL},{4294967295UL,4294967295UL,4294967295UL,0x63458B57L},{0x2927388EL,4294967295UL,0UL,4294967295UL},{0x2927388EL,0x63458B57L,4294967295UL,4294967295UL},{4294967295UL,4294967295UL,4294967295UL,0x63458B57L},{0x2927388EL,4294967295UL,0UL,4294967295UL}};
            uint32_t ****l_2801 = &g_215;
            int32_t ** const *l_2846 = &g_79;
            int32_t ** const ** const l_2845 = &l_2846;
            int32_t ** const ** const *l_2844 = &l_2845;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_2528[i] = 9L;
        }
    }
    (*g_2155) = (65531UL | ((safe_mul_func_int16_t_s_s((safe_add_func_int32_t_s_s((((((safe_mul_func_int8_t_s_s((safe_sub_func_int8_t_s_s(((void*)0 == l_3186), (((safe_sub_func_int32_t_s_s(((((*g_317) &= (0x0B31A5E8L ^ p_13)) == (p_12 || g_2[6])) & p_14), p_14)) ^ (*g_80)) <= 1UL))), p_12)) & g_1149[0]) > p_12) , 0xD56BBC2AL) , p_13), (-3L))), p_12)) , 65535UL));
    l_3193 = (g_3189[0] = g_3189[1]);
    (*g_401) = (((****g_2363) = ((safe_lshift_func_int16_t_s_u((*****l_3193), 13)) || (((p_14 = (0x49L <= (((**g_3082) = l_3196) == (*l_2617)))) , (safe_lshift_func_int16_t_s_s(p_12, ((**g_316) = (*****l_3193))))) <= ((safe_mod_func_int32_t_s_s((*g_80), (*****l_3193))) < (*****l_3193))))) , p_11);
    if (g_244)
        goto lbl_3202;
    return (***g_1620);
}



static int64_t  func_15(int32_t * p_16, int32_t * p_17, uint64_t  p_18, int32_t * p_19)
{ 
    uint8_t l_2314 = 246UL;
    uint16_t ***l_2329[1][1];
    uint32_t *l_2341 = &g_96;
    uint32_t **l_2340 = &l_2341;
    int32_t l_2377[4][7][6] = {{{1L,0x25584206L,6L,6L,0x25584206L,1L},{(-7L),1L,1L,0x25584206L,1L,1L},{1L,(-7L),6L,0L,0L,6L},{1L,1L,0L,0x25584206L,1L,0x25584206L},{(-7L),1L,(-7L),6L,0L,0L},{1L,(-7L),(-7L),1L,1L,0x25584206L},{0x25584206L,1L,0L,1L,0x25584206L,6L}},{{1L,0x25584206L,6L,6L,0x25584206L,1L},{(-7L),1L,1L,0x25584206L,1L,1L},{1L,(-7L),6L,0L,0L,6L},{1L,1L,0L,0x25584206L,1L,0x25584206L},{(-7L),1L,(-7L),6L,0L,0L},{1L,(-7L),(-7L),1L,1L,0x25584206L},{0x25584206L,1L,0L,1L,0x25584206L,6L}},{{1L,0x25584206L,6L,6L,0x25584206L,1L},{0x25584206L,(-7L),1L,6L,1L,(-7L)},{1L,0x25584206L,0L,1L,1L,0L},{1L,1L,1L,6L,1L,6L},{0x25584206L,1L,0x25584206L,0L,1L,1L},{(-7L),0x25584206L,0x25584206L,(-7L),1L,6L},{6L,(-7L),1L,(-7L),6L,0L}},{{(-7L),6L,0L,0L,6L,(-7L)},{0x25584206L,(-7L),1L,6L,1L,(-7L)},{1L,0x25584206L,0L,1L,1L,0L},{1L,1L,1L,6L,1L,6L},{0x25584206L,1L,0x25584206L,0L,1L,1L},{(-7L),0x25584206L,0x25584206L,(-7L),1L,6L},{6L,(-7L),1L,(-7L),6L,0L}}};
    int32_t *l_2414[7][2];
    const uint8_t l_2418 = 0x15L;
    uint32_t ***l_2424 = &g_618;
    uint64_t ** const l_2427 = &g_444[2][1][5];
    int64_t ***l_2429 = &g_490;
    int64_t l_2436 = (-1L);
    int8_t *l_2462 = &g_2412;
    uint32_t ****l_2465 = &g_215;
    int32_t **l_2470 = &g_1606;
    int32_t ***l_2469 = &l_2470;
    int64_t *l_2471[1];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_2329[i][j] = &g_655;
    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 2; j++)
            l_2414[i][j] = &l_2377[0][5][1];
    }
    for (i = 0; i < 1; i++)
        l_2471[i] = &l_2436;
    for (g_33 = 0; (g_33 <= 6); g_33 += 1)
    { 
        const int32_t *l_2291 = &g_2080;
        uint16_t **l_2308 = (void*)0;
        uint32_t *l_2333 = &g_96;
        uint32_t **l_2332 = &l_2333;
        int32_t l_2367[1];
        uint8_t l_2380 = 0x90L;
        uint32_t l_2437[3][7] = {{0xB3147C78L,18446744073709551615UL,18446744073709551615UL,0xB3147C78L,0xC8BB439EL,0xB3147C78L,18446744073709551615UL},{0xC59EBD02L,0xC59EBD02L,18446744073709551611UL,2UL,18446744073709551611UL,0xC59EBD02L,0xC59EBD02L},{0x95853230L,18446744073709551615UL,0UL,18446744073709551615UL,0x95853230L,0x95853230L,18446744073709551615UL}};
        int i, j;
        for (i = 0; i < 1; i++)
            l_2367[i] = 0L;
        for (p_18 = 0; (p_18 <= 6); p_18 += 1)
        { 
            uint16_t **l_2309 = &g_656;
            int32_t l_2315 = 0x00B0314DL;
            int32_t *l_2368 = &g_62[1][2][3];
            int32_t *l_2369 = &l_2367[0];
            int32_t *l_2370 = &g_601;
            int32_t *l_2371 = &g_2080;
            int32_t *l_2372 = &l_2367[0];
            int32_t *l_2373 = &g_62[2][2][0];
            int32_t *l_2374 = (void*)0;
            int32_t *l_2375 = &g_601;
            int32_t *l_2376 = &g_62[3][0][4];
            int32_t *l_2378 = &g_78[3][0][0];
            int32_t *l_2379[1][2];
            uint64_t *l_2422 = &g_2252;
            int64_t l_2428 = 0L;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                    l_2379[i][j] = (void*)0;
            }
            for (g_34 = 0; (g_34 <= 6); g_34 += 1)
            { 
                uint64_t ***l_2290 = &g_1043[0][1];
                uint32_t *l_2316 = &g_96;
                uint16_t ***l_2328 = &g_655;
                int32_t **l_2336 = &g_2155;
                uint8_t *l_2339 = &g_530[0];
                uint8_t l_2342[3];
                int64_t l_2343 = 0xEBA72B5989D2F6EBLL;
                uint16_t *l_2349 = &g_94[6][0][0];
                int16_t ***l_2366[1][3][2];
                int16_t ****l_2365 = &l_2366[0][2][0];
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_2342[i] = 0x1CL;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                    {
                        for (k = 0; k < 2; k++)
                            l_2366[i][j][k] = &g_316;
                    }
                }
            }
            if ((*p_19))
                break;
            ++l_2380;
        }
        (****g_1620) = (l_2367[0] = l_2436);
        ++l_2437[0][0];
    }
    for (p_18 = (-9); (p_18 <= 53); p_18++)
    { 
        uint8_t l_2442 = 0x82L;
        int32_t l_2445 = 0L;
        int32_t l_2446 = 0xBEF5B7D9L;
        int32_t l_2447 = 0L;
        int32_t l_2448 = 1L;
        int32_t l_2449 = (-10L);
        int32_t l_2450 = (-1L);
        (*p_17) |= 0x1F9E83C6L;
        l_2442--;
        (*p_19) |= (*p_16);
        g_2451--;
    }
    if (((p_18 < (((safe_sub_func_int8_t_s_s(((*l_2462) = (safe_div_func_int64_t_s_s(p_18, ((**l_2427) |= ((safe_div_func_int8_t_s_s(0x20L, (safe_add_func_int32_t_s_s((*p_19), (*p_19))))) , 0x8FF7023413929D06LL))))), p_18)) | g_1838[3]) <= (-5L))) || p_18))
    { 
        uint32_t ****l_2466 = &g_215;
        (***g_1621) &= (safe_div_func_uint8_t_u_u((l_2465 == l_2466), (safe_lshift_func_uint8_t_u_s(((void*)0 != l_2469), ((**l_2429) != (l_2471[0] = (**l_2429)))))));
    }
    else
    { 
        uint64_t ***l_2474 = &g_1043[0][2];
        (*g_2155) &= (((**g_655) &= (safe_add_func_uint32_t_u_u(p_18, (**g_79)))) >= ((*p_19) , (((l_2474 == (void*)0) , 0xC0A1ED84A09508DFLL) , p_18)));
        (**g_1621) = (****g_1619);
    }
    return p_18;
}



static int16_t  func_22(int16_t  p_23, int16_t  p_24, int32_t * p_25)
{ 
    uint16_t l_28 = 0xA062L;
    l_28++;
    return g_2[3];
}



static int32_t * func_35(int32_t  p_36)
{ 
    uint8_t *l_49 = (void*)0;
    int32_t *l_54 = &g_7[0];
    int32_t **l_53[6][4] = {{&l_54,&l_54,&l_54,&l_54},{&l_54,&l_54,(void*)0,&l_54},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&l_54,(void*)0,(void*)0},{&l_54,(void*)0,&l_54,&l_54},{&l_54,&l_54,&l_54,&l_54}};
    uint8_t l_729 = 5UL;
    uint32_t l_798 = 18446744073709551613UL;
    int64_t l_802 = 0xF029AD72A6E7FE1ALL;
    uint16_t l_812 = 0x874CL;
    uint32_t **l_898 = &g_619;
    int16_t l_951 = 0x69B9L;
    int32_t *l_1117 = &g_78[3][0][0];
    uint16_t ***l_1162 = &g_655;
    uint8_t **l_1183 = &g_123[0];
    int32_t *l_1198 = &g_601;
    int64_t ***l_1215[5][4][5] = {{{&g_490,&g_490,&g_490,(void*)0,&g_490},{&g_490,&g_490,&g_490,&g_490,(void*)0},{&g_490,&g_490,&g_490,(void*)0,&g_490},{&g_490,&g_490,&g_490,&g_490,&g_490}},{{(void*)0,&g_490,&g_490,(void*)0,&g_490},{&g_490,&g_490,&g_490,&g_490,(void*)0},{(void*)0,&g_490,&g_490,(void*)0,&g_490},{&g_490,&g_490,&g_490,&g_490,&g_490}},{{&g_490,&g_490,&g_490,(void*)0,(void*)0},{&g_490,&g_490,&g_490,&g_490,(void*)0},{&g_490,&g_490,&g_490,(void*)0,&g_490},{&g_490,&g_490,&g_490,&g_490,(void*)0}},{{&g_490,&g_490,&g_490,(void*)0,&g_490},{&g_490,&g_490,&g_490,(void*)0,&g_490},{&g_490,&g_490,&g_490,(void*)0,&g_490},{&g_490,&g_490,&g_490,(void*)0,&g_490}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&g_490,&g_490,(void*)0,&g_490},{&g_490,(void*)0,&g_490,(void*)0,&g_490},{&g_490,&g_490,&g_490,(void*)0,&g_490}}};
    uint32_t l_1227 = 4294967295UL;
    int64_t ***l_1228 = &g_490;
    const uint64_t l_1229 = 0UL;
    uint32_t l_1231 = 0x5A36318AL;
    uint16_t ****l_1242 = &l_1162;
    uint16_t *****l_1241 = &l_1242;
    uint16_t l_1243 = 65535UL;
    uint64_t l_1286 = 0x88AB2536A88C0553LL;
    uint64_t l_1412 = 18446744073709551615UL;
    int32_t *l_1415 = &g_2[6];
    int32_t *l_1518 = &g_34;
    int32_t ***l_1618 = &g_79;
    int32_t ****l_1617 = &l_1618;
    int32_t *****l_1616[3][7] = {{&l_1617,&l_1617,&l_1617,&l_1617,&l_1617,&l_1617,&l_1617},{&l_1617,&l_1617,&l_1617,(void*)0,(void*)0,&l_1617,&l_1617},{&l_1617,&l_1617,&l_1617,&l_1617,&l_1617,&l_1617,&l_1617}};
    uint64_t l_1654 = 18446744073709551615UL;
    uint64_t l_1683 = 1UL;
    int16_t l_1688 = 0x990CL;
    uint32_t l_1776 = 6UL;
    const int8_t l_1814 = 0x6FL;
    int32_t *l_1816 = &g_62[4][1][0];
    int8_t l_1829 = 0x13L;
    uint32_t l_1982 = 4294967289UL;
    uint64_t l_2046 = 0x8CF07552F6D89906LL;
    int8_t l_2063[3][2];
    int16_t l_2082[5][7][3] = {{{0xA4E4L,(-1L),0xF110L},{0x9665L,0xC90AL,0L},{0xA4E4L,9L,0xC578L},{0xC90AL,0x9665L,(-2L)},{(-4L),9L,(-4L)},{0L,0xC90AL,5L},{9L,(-1L),(-4L)}},{{5L,0L,(-2L)},{(-6L),0x9265L,0xC578L},{5L,5L,0L},{9L,(-5L),0xF110L},{0L,5L,0L},{(-4L),0x9265L,0xA4E4L},{0xC90AL,0L,0L}},{{0xA4E4L,(-1L),0xF110L},{0x9665L,0xC90AL,0L},{0xA4E4L,9L,0xC578L},{0xC90AL,0x9665L,(-2L)},{(-4L),9L,(-4L)},{0L,0xC90AL,5L},{9L,(-1L),(-4L)}},{{5L,0L,(-2L)},{(-6L),0x9265L,0xC578L},{5L,5L,0L},{9L,(-5L),0xF110L},{0L,5L,0L},{(-4L),0x9265L,0xA4E4L},{0xC90AL,0L,0L}},{{0xA4E4L,(-1L),0xF110L},{0x9665L,0xC90AL,0L},{0xA4E4L,9L,0xC578L},{0xC90AL,0x9665L,(-2L)},{(-4L),9L,(-4L)},{0L,0xC90AL,5L},{9L,(-1L),(-4L)}}};
    int8_t l_2088 = 0x90L;
    uint64_t ** const *l_2122 = &g_1043[0][1];
    const uint32_t ** const *l_2186 = (void*)0;
    uint16_t l_2257 = 0x0702L;
    uint8_t l_2272 = 0x50L;
    uint32_t **l_2284 = (void*)0;
    int32_t *l_2289 = (void*)0;
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            l_2063[i][j] = (-1L);
    }
    if ((((safe_mul_func_int16_t_s_s(func_39(func_43(p_36, ((void*)0 == l_49), g_7[3], g_2[6], (func_50(g_2[2], (((((((g_55 = &p_36) == &g_34) | 0x6CL) & 0xEFB48CA1L) > g_7[0]) && g_2[6]) , (void*)0)) | (*l_54))), p_36, g_509[3][0]), g_661[0])) , p_36) > p_36))
    { 
        int32_t *l_662 = &g_7[0];
        return l_662;
    }
    else
    { 
        uint32_t l_666 = 4294967295UL;
        int16_t l_675 = (-1L);
        int32_t l_676 = 0xE4EB3483L;
        uint32_t l_704 = 0xCC8C494BL;
        const uint16_t ***l_710[5];
        uint32_t l_711 = 0xB0A245FCL;
        int16_t l_745[7] = {0xDFD7L,0xDFD7L,0xDFD7L,0xDFD7L,0xDFD7L,0xDFD7L,0xDFD7L};
        uint32_t *l_780 = &g_119;
        int16_t l_797 = 1L;
        uint64_t *l_799 = &g_731[0];
        int32_t l_809 = (-4L);
        uint32_t l_833 = 9UL;
        uint32_t l_836 = 0x0B3644E5L;
        int32_t l_864 = (-1L);
        int16_t l_891[3][1][4] = {{{(-1L),0L,(-1L),0L}},{{(-1L),0L,(-1L),0L}},{{(-1L),0L,(-1L),0L}}};
        int32_t l_932[3];
        int32_t l_952 = 0xCCE26230L;
        uint8_t l_1003 = 252UL;
        int32_t l_1037 = 0x4148F7A3L;
        int32_t *l_1083[4];
        const int64_t l_1116 = 0L;
        uint16_t l_1161 = 1UL;
        int64_t ****l_1216 = (void*)0;
        int64_t ****l_1217 = &l_1215[2][0][4];
        int32_t l_1230 = 4L;
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_710[i] = (void*)0;
        for (i = 0; i < 3; i++)
            l_932[i] = 0xA7C1CB51L;
        for (i = 0; i < 4; i++)
            l_1083[i] = &l_932[2];
        for (g_601 = 0; (g_601 <= 2); g_601 += 1)
        { 
            uint8_t l_663 = 0xA9L;
            int32_t ***l_674[6][2];
            int32_t *** const *l_673 = &l_674[3][1];
            int32_t *** const **l_672 = &l_673;
            uint8_t ***l_744[6];
            uint64_t *l_748 = &g_731[3];
            uint32_t *l_751 = &l_704;
            int32_t l_759[2];
            int i, j;
            for (i = 0; i < 6; i++)
            {
                for (j = 0; j < 2; j++)
                    l_674[i][j] = &g_79;
            }
            for (i = 0; i < 6; i++)
                l_744[i] = &g_122;
            for (i = 0; i < 2; i++)
                l_759[i] = 0xE2DDDC13L;
            if ((p_36 , 0xE7C4D9C0L))
            { 
                l_663--;
            }
            else
            { 
                uint32_t *l_678[4];
                uint32_t **l_677[3][1];
                int i, j;
                for (i = 0; i < 4; i++)
                    l_678[i] = (void*)0;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_677[i][j] = &l_678[3];
                }
                if (p_36)
                    break;
                l_666--;
                for (g_273 = 0; (g_273 <= 6); g_273 += 1)
                { 
                    uint64_t *l_669 = &g_445;
                    int64_t *l_698 = &g_554;
                    int64_t **l_699 = &l_698;
                    int8_t *l_705 = (void*)0;
                    int8_t *l_706[2][5];
                    int32_t *l_708 = (void*)0;
                    int i, j;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 5; j++)
                            l_706[i][j] = &g_90;
                    }
                    l_676 ^= ((0x02L >= (((((((*l_669) |= g_661[g_273]) , ((g_661[g_273] >= ((l_666 , &g_399[6]) == l_672)) , ((p_36 , p_36) ^ (*****l_672)))) & p_36) > l_675) , (**g_490)) || p_36)) <= p_36);
                    (*g_215) = l_677[0][0];
                    p_36 = (safe_mul_func_uint8_t_u_u((+(safe_rshift_func_int8_t_s_u((g_90 |= (safe_rshift_func_int16_t_s_s(((safe_div_func_uint16_t_u_u((g_661[g_273] &= (safe_div_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u(((safe_div_func_int64_t_s_s((g_119 <= (safe_div_func_uint64_t_u_u(p_36, ((safe_sub_func_uint8_t_u_u((*l_54), (((*g_317) = ((((*l_699) = ((*g_490) = l_698)) == (void*)0) ^ (safe_mod_func_int16_t_s_s(((((****l_673) = ((**g_655) > ((((safe_rshift_func_uint16_t_u_u((**g_655), 3)) & 0x34635D15L) >= 0x7BF5997EL) ^ 18446744073709551615UL))) ^ p_36) & l_704), l_676)))) || l_675))) , p_36)))), 1L)) != 0xA99F45A912B9F765LL), 2)), 0x34L))), (*g_656))) <= 9UL), 12))), p_36))), (*l_54)));
                    p_36 = (+l_676);
                    return l_708;
                }
            }
            for (g_96 = 0; (g_96 <= 2); g_96 += 1)
            { 
                int64_t l_721 = 0xCD10ABD4D4FE6F71LL;
                for (g_92 = 0; (g_92 <= 2); g_92 += 1)
                { 
                    if ((*g_80))
                        break;
                    (*g_80) ^= (safe_unary_minus_func_int32_t_s(((***g_654) >= (l_710[2] != &g_655))));
                    if (p_36)
                        break;
                }
                if (p_36)
                { 
                    return (*g_79);
                }
                else
                { 
                    uint64_t *l_718 = &g_445;
                    int32_t l_728 = 0x4A705A07L;
                    uint64_t *l_730 = &g_731[0];
                    l_711 = (p_36 = ((*****l_672) = ((p_36 , (*g_316)) != &l_675)));
                    (**g_79) = ((((((*l_730) = ((safe_sub_func_int64_t_s_s((**g_490), ((((safe_lshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s((((*l_718)++) , ((((*g_316) == (l_721 , (*g_316))) == p_36) , ((**g_316) = (l_721 <= (safe_mul_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u(((((-1L) < 0x7E3B6A7FL) | 0x53DD6FADL) != (**g_490)), 0x431DF2C5L)), (*****l_672))) & 0xC224E6A5C14A78F6LL), l_728)))))), l_729)), p_36)) >= 0x72ABL) , 0L) == 1UL))) <= p_36)) >= l_728) , 0L) & l_676) < 0x9BFDL);
                    l_676 |= ((l_721 , ((safe_mod_func_uint8_t_u_u((0xF895A742DE0FA30ELL && (safe_lshift_func_int16_t_s_u(((safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_s(((1UL || ((safe_lshift_func_int8_t_s_s((((**g_490) = (1UL == (safe_sub_func_uint8_t_u_u((l_744[0] == l_744[0]), p_36)))) && p_36), 1)) || l_745[5])) && p_36), (*g_317))), l_745[4])) >= (*g_656)), (****l_673)))), p_36)) == l_721)) != l_728);
                }
                for (l_704 = 0; (l_704 <= 2); l_704 += 1)
                { 
                    (*****l_672) |= l_666;
                }
            }
            (*g_250) |= ((((safe_mod_func_int16_t_s_s(((p_36 > (((l_676 ^= (*g_317)) == (*g_317)) , ((*l_748) = ((void*)0 != &g_90)))) ^ p_36), ((safe_div_func_uint16_t_u_u((((*l_751) |= (0UL != (**g_316))) & l_711), (-10L))) ^ 0UL))) & g_7[0]) ^ 0x764CE7C81712DBB7LL) , 0xD750F791L);
            (*g_250) = (((void*)0 == l_748) & ((p_36 , (safe_add_func_uint32_t_u_u(4294967294UL, (((safe_div_func_int64_t_s_s(((~(**g_316)) | ((((safe_mod_func_int64_t_s_s((**g_490), p_36)) ^ l_759[1]) != (*l_54)) , 0x133BB1D3E63497A4LL)), l_711)) , l_745[3]) & (**g_490))))) > (-7L)));
            for (g_508 = 0; (g_508 <= 6); g_508 += 1)
            { 
                int16_t **l_770 = (void*)0;
                const int32_t l_773 = 0L;
                int32_t *l_775 = &g_601;
                (*g_401) = &p_36;
                for (g_546 = 0; (g_546 <= 6); g_546 += 1)
                { 
                    int32_t l_762 = 0xB200073DL;
                    int8_t *l_774 = &g_90;
                    int i, j, k;
                    l_762 = (p_36 = (((*l_774) = (((*****l_672) |= (((*l_748)++) && l_762)) > (safe_add_func_int32_t_s_s((safe_unary_minus_func_int16_t_s((safe_rshift_func_int16_t_s_s((safe_div_func_uint32_t_u_u(((((*g_402) , l_770) != (void*)0) , ((*g_317) >= ((safe_add_func_int32_t_s_s(l_704, (0x4368FC1BED998EE4LL >= p_36))) , (**g_655)))), l_773)), l_773)))), l_762)))) <= 247UL));
                    l_676 = (**g_79);
                    return l_775;
                }
            }
        }
        (*g_79) = &l_676;
        if ((l_676 ^ (safe_lshift_func_int8_t_s_s(0xE9L, (((*l_799) = (safe_add_func_uint32_t_u_u(((*l_780) = l_675), (safe_sub_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s((((((((**g_490) &= (safe_mod_func_int16_t_s_s(((0xC0L ^ 0x02L) < ((safe_rshift_func_uint16_t_u_s(((safe_lshift_func_int8_t_s_s((safe_add_func_uint32_t_u_u(((!((((p_36 , ((!((safe_rshift_func_uint8_t_u_u(p_36, p_36)) , 0x788A528B523C1200LL)) > l_676)) ^ (*g_656)) && l_666) & 0x68L)) <= 0x3972CB14L), (*l_54))), 6)) >= 0xC6BD3DDFL), 4)) , l_676)), p_36))) >= l_797) , p_36) >= l_798) ^ l_666) , p_36), (*g_317))) ^ p_36), (**g_316)))))) , g_274)))))
        { 
            int16_t l_803 = (-7L);
            int32_t l_810 = (-1L);
            int32_t l_811 = 0xCCDEA308L;
            int32_t l_831 = (-1L);
            int32_t l_832[1][3][4];
            uint32_t ** const *l_912 = (void*)0;
            uint32_t ***l_915[4];
            uint64_t *l_958 = &g_445;
            uint64_t **l_959 = (void*)0;
            uint64_t **l_960 = &g_444[1][0][2];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                {
                    for (k = 0; k < 4; k++)
                        l_832[i][j][k] = 0L;
                }
            }
            for (i = 0; i < 4; i++)
                l_915[i] = &g_216[0];
            for (g_546 = (-25); (g_546 > (-21)); g_546 = safe_add_func_int16_t_s_s(g_546, 9))
            { 
                int64_t l_804 = 0L;
                int32_t l_805 = 0xEF2C2091L;
                int32_t l_807[6][1] = {{(-8L)},{0L},{(-8L)},{0L},{(-8L)},{0L}};
                int16_t *l_815 = &l_675;
                int32_t l_821 = (-3L);
                int32_t l_826 = 0xAA8ACF78L;
                const int32_t ***l_890 = (void*)0;
                const int32_t ****l_889[4][3] = {{&l_890,&l_890,&l_890},{&l_890,&l_890,&l_890},{&l_890,&l_890,&l_890},{&l_890,&l_890,&l_890}};
                const int32_t *****l_888 = &l_889[3][2];
                int i, j;
                if (p_36)
                { 
                    if (l_666)
                        break;
                    if (p_36)
                        continue;
                }
                else
                { 
                    int64_t l_806 = 0x53636A2BFB51C87BLL;
                    int32_t l_808 = (-1L);
                    l_812--;
                    if (l_810)
                        continue;
                    (*g_250) = (((*g_316) = (*g_316)) == l_815);
                    if (p_36)
                        break;
                    if (l_806)
                        continue;
                }
            }
            for (l_864 = 0; (l_864 <= 23); l_864 = safe_add_func_int64_t_s_s(l_864, 6))
            { 
                uint32_t **l_897 = &g_619;
                uint32_t ** const **l_907 = (void*)0;
                uint32_t *l_911 = (void*)0;
                uint32_t ** const l_910 = &l_911;
                uint32_t ** const *l_909 = &l_910;
                uint32_t ** const **l_908[7] = {&l_909,&l_909,(void*)0,&l_909,&l_909,(void*)0,&l_909};
                uint32_t ****l_913 = (void*)0;
                uint32_t ****l_914[7] = {&g_215,&g_215,&g_215,&g_215,&g_215,&g_215,&g_215};
                uint8_t l_918 = 0x3AL;
                int32_t l_924 = (-6L);
                int32_t l_927 = 0L;
                int32_t l_928 = 0x0FB2F7E4L;
                int32_t l_934 = 8L;
                int32_t l_935 = 0x5C7EABC5L;
                int32_t l_936 = 0xEDB90B0BL;
                int32_t l_937 = 0L;
                int32_t l_938 = 0xE22E96D7L;
                int32_t l_939 = 0x0AE1EAE7L;
                int32_t l_940 = 0xB62EC1E1L;
                int32_t l_941 = 0L;
                int32_t l_942 = 9L;
                int32_t l_943 = 0L;
                int32_t l_944[7][2];
                int32_t l_946 = 0x9A72A89BL;
                uint8_t l_947 = 255UL;
                int32_t *l_950 = &l_940;
                int i, j;
                for (i = 0; i < 7; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_944[i][j] = 0xEC163F17L;
                }
                (*g_80) = (l_897 != l_898);
                (*g_250) |= ((safe_rshift_func_int8_t_s_u((((p_36 < ((((safe_mul_func_uint16_t_u_u(((((safe_sub_func_uint64_t_u_u(p_36, ((((l_912 = &g_216[1]) == (l_915[1] = &g_216[1])) | (safe_mul_func_uint8_t_u_u((l_918 ^= (p_36 ^ ((l_832[0][0][1] && (*g_317)) != 0xA5B15192L))), 0x31L))) == p_36))) & p_36) != 0xA4BA6780L) > l_803), (**g_316))) != l_809) <= l_745[1]) >= (-1L))) ^ 0UL) || l_666), 3)) <= 0x2D2D61E5L);
                (*g_250) = ((safe_add_func_int32_t_s_s(0x31103DFDL, p_36)) <= (g_78[4][0][4] > (safe_sub_func_uint16_t_u_u((+((void*)0 == (*g_618))), (*g_656)))));
                if (l_811)
                    break;
                for (l_811 = 3; (l_811 >= 0); l_811 -= 1)
                { 
                    int32_t l_925 = (-9L);
                    int32_t l_926 = 0xB2582FB5L;
                    int32_t l_929 = 0x2D6A360AL;
                    int32_t l_930 = 0xFFCDFDC8L;
                    int32_t l_931[5] = {0xC1EC9D90L,0xC1EC9D90L,0xC1EC9D90L,0xC1EC9D90L,0xC1EC9D90L};
                    int8_t l_933 = (-6L);
                    uint32_t l_953 = 0xC5E6212BL;
                    int i, j;
                    ++l_947;
                    p_36 = (&p_36 == (l_950 = &p_36));
                    --l_953;
                    (*g_79) = &p_36;
                    if (p_36)
                        break;
                }
            }
            (*g_80) = (((p_36 >= (safe_div_func_uint64_t_u_u((l_958 != (p_36 , (g_961 = ((*l_960) = (void*)0)))), (+65530UL)))) | ((p_36 , g_508) , 9UL)) , l_711);
            (*g_401) = ((*g_79) = &l_832[0][1][3]);
        }
        else
        { 
            uint32_t l_979 = 0x701C4060L;
            int32_t ***l_989 = &l_53[4][0];
            int32_t ****l_988[6];
            const uint16_t ****l_1056 = &l_710[2];
            uint8_t *l_1062 = &l_1003;
            uint32_t *l_1136 = &l_833;
            uint16_t **l_1160 = (void*)0;
            uint16_t ***l_1163 = &g_655;
            uint32_t l_1191 = 0x4F676136L;
            int i;
            for (i = 0; i < 6; i++)
                l_988[i] = &l_989;
            for (l_952 = 28; (l_952 >= (-5)); l_952 = safe_sub_func_int64_t_s_s(l_952, 1))
            { 
                int8_t *l_977 = (void*)0;
                int8_t *l_978 = &g_90;
                int32_t l_1004 = 0x6C2EDBABL;
                (*g_250) = (((void*)0 == (**g_654)) >= (safe_div_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u(((***g_654) &= (((p_36 > p_36) >= ((((*l_978) = (safe_rshift_func_int16_t_s_s(l_745[2], (((**g_490) <= (safe_div_func_uint64_t_u_u((safe_lshift_func_int16_t_s_u(((**g_316) = (safe_add_func_int32_t_s_s((l_932[2] &= (((p_36 > l_891[2][0][3]) ^ 0xC1L) > 0L)), p_36))), p_36)), (**g_490)))) < 18446744073709551615UL)))) & l_745[5]) & p_36)) != 1UL)), p_36)), l_979)));
                if (g_96)
                    goto lbl_1185;
                for (l_802 = 2; (l_802 >= 0); l_802 -= 1)
                { 
                    uint32_t *l_1005 = &l_979;
                }
            }
            for (l_833 = 0; (l_833 > 60); l_833++)
            { 
                int32_t l_1009 = 0xCD767EE5L;
                int16_t l_1014 = 0x1FACL;
                int32_t l_1022 = 0xBFFCDD0EL;
                uint32_t * const *l_1039 = (void*)0;
                int8_t l_1084 = 1L;
                uint64_t l_1110 = 18446744073709551615UL;
                uint16_t l_1138[4][5] = {{0x0F7DL,65535UL,65535UL,0x0F7DL,65535UL},{0xB504L,0xB504L,0xA3C1L,0xB504L,0xB504L},{65535UL,0x0F7DL,65535UL,65535UL,0x0F7DL},{0xB504L,0x13A3L,0x13A3L,0xB504L,0x13A3L}};
                int i, j;
                if (((((((**g_316) ^= ((0L >= (safe_unary_minus_func_uint64_t_u(((((l_864 , (l_1009 , ((safe_sub_func_int32_t_s_s(p_36, (((safe_div_func_uint32_t_u_u(0x02F44DF5L, ((*g_250) = (((0x3150L ^ (p_36 , 0x8385L)) ^ l_1009) && (**g_79))))) < p_36) || 5L))) & 0UL))) , 0x3F2B12AAL) , l_1014) == 0xE6L)))) != g_508)) , 0x4E0F58EFL) , (-4L)) != (*l_54)) , (-1L)))
                { 
                    uint8_t l_1015 = 250UL;
                    if (p_36)
                        break;
                    ++l_1015;
                    (*g_401) = (*g_401);
                    l_1022 ^= (((**g_618) ^= ((g_7[0] < 4UL) > p_36)) , (g_33 != (safe_mul_func_int8_t_s_s(0x17L, (safe_div_func_uint64_t_u_u((l_1009 == l_836), (-8L)))))));
                }
                else
                { 
                    uint32_t l_1027[5][1];
                    uint8_t *l_1030 = (void*)0;
                    uint8_t *l_1031[2];
                    int32_t l_1032 = 6L;
                    int8_t *l_1038 = &g_90;
                    const uint16_t ****l_1041 = &l_710[2];
                    const uint16_t *****l_1040 = &l_1041;
                    uint64_t ***l_1042 = (void*)0;
                    int i, j;
                    for (i = 0; i < 5; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1027[i][j] = 7UL;
                    }
                    for (i = 0; i < 2; i++)
                        l_1031[i] = (void*)0;
                    l_1022 = (safe_mod_func_int16_t_s_s((-8L), ((safe_sub_func_uint64_t_u_u(((((0xB157591041F656F0LL > (l_1027[0][0] < ((*g_317) = ((safe_div_func_int64_t_s_s((((((*g_961) = ((l_1032 ^= 250UL) != (0UL == (safe_sub_func_uint16_t_u_u(p_36, ((safe_lshift_func_int8_t_s_u(((*l_1038) = ((((((p_36 , (void*)0) != (void*)0) < l_1037) == 1L) , p_36) , p_36)), p_36)) ^ l_1027[3][0])))))) >= (*g_491)) , l_1039) == l_1039), p_36)) ^ p_36)))) , 0xB7L) , p_36) , (*g_961)), p_36)) && 0xFCBFL)));
                    (*l_1040) = &l_710[3];
                    if (p_36)
                        continue;
                    g_1043[0][1] = &g_961;
                }
                for (l_711 = (-25); (l_711 <= 38); l_711 = safe_add_func_uint8_t_u_u(l_711, 9))
                { 
                    uint16_t l_1050 = 0xC479L;
                    int32_t l_1055 = 0xDB82D32DL;
                    const uint16_t *****l_1057 = &l_1056;
                    int8_t *l_1069[5][3] = {{&g_90,&g_90,&g_90},{&g_90,&g_90,&g_90},{&g_90,&g_90,&g_90},{&g_90,&g_90,&g_90},{&g_90,&g_90,&g_90}};
                    int32_t l_1070 = 0x53024002L;
                    int i, j;
                    p_36 = p_36;
                    (*g_250) = ((l_891[2][0][3] != 0x01L) , (safe_mod_func_uint64_t_u_u(((p_36 | 0x5B9E3DF07594B614LL) || (safe_sub_func_uint32_t_u_u(l_1050, l_1050))), (safe_rshift_func_int8_t_s_s((safe_add_func_int64_t_s_s((0x77C3L || 0x664CL), 18446744073709551614UL)), 2)))));
                    (*g_250) |= ((l_1055 & ((((((*l_1057) = l_1056) == (((((*g_317) = (safe_mul_func_int8_t_s_s((safe_add_func_uint8_t_u_u(((void*)0 != l_1062), (safe_sub_func_int64_t_s_s((p_36 || ((safe_sub_func_int8_t_s_s((l_952 ^= (l_1070 ^= p_36)), l_676)) == 0xCF36L)), (**g_490))))), 1UL))) , (void*)0) != (void*)0) , &g_654)) != 0UL) == 0xA496778BL) || g_661[0])) != (-1L));
                }
            }
            if ((((*l_780) = (g_1140 & ((**g_490) = (safe_div_func_uint8_t_u_u(((safe_mod_func_int16_t_s_s((safe_sub_func_int64_t_s_s(0L, p_36)), (safe_rshift_func_uint16_t_u_u((p_36 & ((g_1149[0] , (((safe_add_func_int16_t_s_s(0x609AL, (safe_div_func_int8_t_s_s((safe_mod_func_int32_t_s_s((safe_add_func_int32_t_s_s(((safe_rshift_func_int16_t_s_u(((l_1160 != (*g_654)) == 0x327AL), p_36)) | 255UL), (*l_1117))), 4294967291UL)), 255UL)))) | 255UL) >= 0xF6CBL)) >= 0x1EL)), l_1161)))) && (-1L)), p_36))))) ^ (*l_1117)))
            { 
                uint16_t ***l_1165 = &g_655;
                int32_t l_1181 = (-2L);
                (*g_401) = (*g_401);
                for (g_508 = 2; (g_508 <= 6); g_508 += 1)
                { 
                    uint16_t ****l_1164[2][5][3] = {{{&g_654,&l_1162,&g_654},{&g_654,&l_1162,&l_1162},{&g_654,&l_1162,&g_654},{&g_654,&g_654,&l_1162},{&g_654,&l_1162,&g_654}},{{&g_654,&l_1162,&l_1162},{&g_654,&l_1162,&g_654},{&g_654,&g_654,&l_1162},{&g_654,&l_1162,&g_654},{&g_654,&l_1162,&l_1162}}};
                    int32_t l_1178[3];
                    int8_t *l_1179[4] = {&g_90,&g_90,&g_90,&g_90};
                    int16_t *l_1180 = &l_891[2][0][3];
                    uint8_t **l_1182[1];
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_1178[i] = 0xE0533113L;
                    for (i = 0; i < 1; i++)
                        l_1182[i] = &g_123[0];
                    if ((*l_1117))
                        break;
                    if ((**g_79))
                        continue;
                    p_36 = ((l_1165 = (l_1163 = l_1162)) != ((safe_mod_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((++g_661[g_508]), (g_1149[0] , ((**g_655) ^= 0xD908L)))), (*g_317))), ((safe_lshift_func_uint8_t_u_s((p_36 & ((safe_lshift_func_int16_t_s_u(((*l_1180) = ((l_1178[0] = (((p_36 > l_1178[1]) == 0x89L) , (-1L))) | (-1L))), 0)) > 0L)), l_1181)) | p_36))) , (void*)0));
                    l_1183 = (l_1182[0] = ((*g_121) = &l_49));
                }
                (**g_79) = (+p_36);
            }
            else
            { 
lbl_1185:
                (*g_80) = 1L;
                (*g_80) |= ((p_36 == (~p_36)) <= ((((*g_317) = (p_36 < (*g_317))) , (safe_lshift_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((*l_54), l_1191)), 2))) && (safe_add_func_int8_t_s_s((((safe_lshift_func_uint8_t_u_s((0xAD2C383BL == 0xCA0D682CL), 1)) < 0UL) ^ (*l_1117)), p_36))));
                for (g_119 = 22; (g_119 != 15); g_119--)
                { 
                    return l_1198;
                }
                return g_1199[2][2];
            }
        }
        (*g_250) |= ((safe_lshift_func_uint16_t_u_s(((safe_mod_func_uint16_t_u_u(65528UL, (safe_sub_func_int64_t_s_s((((safe_rshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u(p_36, ((+(((safe_mul_func_uint8_t_u_u((safe_add_func_int32_t_s_s((((*l_1217) = l_1215[2][0][4]) != (((safe_add_func_int32_t_s_s((-8L), (safe_add_func_int16_t_s_s((~(safe_rshift_func_uint16_t_u_u((((*l_1198) ^ ((p_36 == ((((safe_sub_func_uint32_t_u_u(l_1227, 0x7DC423CFL)) == p_36) | (-1L)) && 252UL)) < p_36)) <= (-1L)), p_36))), 1UL)))) , p_36) , l_1228)), l_1229)), l_1230)) > (*l_54)) ^ (-4L))) , (*l_54)))), 4)) <= p_36) , p_36), p_36)))) < p_36), (**g_316))) >= 8L);
    }
    if (l_1231)
    { 
        int8_t l_1234 = 0xC8L;
        int32_t l_1260 = (-7L);
        int32_t ***l_1290 = &g_79;
        int32_t ****l_1289[4] = {&l_1290,&l_1290,&l_1290,&l_1290};
        int i;
lbl_1246:
        (*l_1198) = ((safe_mul_func_int8_t_s_s(l_1234, p_36)) , p_36);
        l_1243 ^= ((safe_sub_func_uint8_t_u_u(((((((safe_sub_func_int32_t_s_s(l_1234, (safe_lshift_func_uint16_t_u_u(p_36, 1)))) & l_1234) < 0x8523558CL) , ((l_1234 <= ((void*)0 != l_1241)) & (**g_490))) , (*l_1117)) | 1L), g_508)) , (-7L));
        for (l_1231 = (-14); (l_1231 < 52); l_1231 = safe_add_func_uint64_t_u_u(l_1231, 3))
        { 
            int32_t l_1258[4] = {0xC5A0EB65L,0xC5A0EB65L,0xC5A0EB65L,0xC5A0EB65L};
            uint8_t l_1261 = 255UL;
            int i;
            if (l_798)
                goto lbl_1246;
            (*l_1198) |= (safe_mul_func_uint16_t_u_u(((*g_656) = 0x5DB8L), ((g_1259[0] = (1UL > (p_36 || ((p_36 , ((*g_317) = ((p_36 , (((safe_rshift_func_int16_t_s_u((safe_div_func_uint32_t_u_u(((safe_sub_func_int8_t_s_s((safe_add_func_uint64_t_u_u(0x807028468B5B850ELL, ((+(l_1234 & l_1234)) , (*l_1117)))), 0xE9L)) && p_36), p_36)), 6)) , l_1258[2]) < 0x1526A0F8F1FAC9EBLL)) , (-10L)))) == 8UL)))) ^ 0xADE8F306L)));
            l_1261--;
            if (l_1234)
                continue;
            (*l_1117) |= 5L;
        }
        for (p_36 = (-10); (p_36 <= (-28)); --p_36)
        { 
            int32_t *l_1270[3][3][5] = {{{&g_2[6],&g_2[6],&g_2[6],&g_2[6],&g_2[6]},{&g_7[0],&g_7[0],&g_7[0],&g_7[0],&g_7[0]},{&g_2[6],&g_2[6],&g_2[6],&g_2[6],&g_2[6]}},{{&g_7[0],&g_7[0],&g_7[0],&g_7[0],&g_7[0]},{&g_2[6],&g_2[6],&g_2[6],&g_2[6],&g_2[6]},{&g_7[0],&g_7[0],&g_7[0],&g_7[0],&g_7[0]}},{{&g_2[6],&g_2[6],&g_2[6],&g_2[6],&g_2[6]},{&g_7[0],&g_7[0],&g_7[0],&g_7[0],&g_7[0]},{&g_2[6],&g_2[6],&g_2[6],&g_2[6],&g_2[6]}}};
            int i, j, k;
            for (g_90 = 27; (g_90 != (-9)); g_90 = safe_sub_func_int32_t_s_s(g_90, 3))
            { 
                uint32_t l_1281[5][2];
                int32_t * const **l_1292 = (void*)0;
                int32_t * const ***l_1291 = &l_1292;
                int i, j;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_1281[i][j] = 0UL;
                }
                for (l_1234 = 17; (l_1234 == 29); l_1234++)
                { 
                    uint64_t l_1277[4][2][4] = {{{0x4B658945A567E8C0LL,1UL,2UL,1UL},{1UL,18446744073709551613UL,2UL,2UL}},{{0x4B658945A567E8C0LL,0x4B658945A567E8C0LL,1UL,2UL},{2UL,18446744073709551613UL,2UL,1UL}},{{2UL,1UL,1UL,2UL},{0x4B658945A567E8C0LL,1UL,2UL,1UL}},{{1UL,18446744073709551613UL,2UL,2UL},{0x4B658945A567E8C0LL,0x4B658945A567E8C0LL,1UL,2UL}}};
                    uint64_t *l_1280[6][1];
                    uint32_t *l_1293 = &l_1227;
                    int16_t l_1302 = 8L;
                    const int64_t *l_1308 = &g_1309;
                    const int64_t **l_1307 = &l_1308;
                    int16_t *l_1314 = &g_546;
                    int i, j, k;
                    for (i = 0; i < 6; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1280[i][j] = &g_731[0];
                    }
                    (*g_401) = ((*g_79) = l_1270[2][2][0]);
                    (*l_1198) &= ((((safe_rshift_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_u(((**g_316) ^= ((l_1277[3][0][0] != (safe_mod_func_int8_t_s_s((p_36 & 0UL), p_36))) | 0L)), (**g_655))) >= (++l_1281[4][1])), 6)) || ((p_36 != 4294967288UL) , p_36)) && 1L) || g_119);
                    (*l_1198) &= ((l_1260 = l_1286) && (((safe_rshift_func_int16_t_s_u((((*l_1293) = (l_1289[1] != l_1291)) > ((safe_mod_func_uint32_t_u_u((safe_div_func_int16_t_s_s(((*l_1314) &= ((*g_317) &= ((safe_sub_func_uint64_t_u_u((safe_div_func_uint32_t_u_u(l_1302, ((((safe_lshift_func_uint16_t_u_s(((***g_654) |= (safe_add_func_int32_t_s_s(((*l_1117) |= ((g_1310 = (((**l_1228) = l_1280[5][0]) != ((*l_1307) = l_1280[3][0]))) , (safe_add_func_uint64_t_u_u((safe_unary_minus_func_uint64_t_u((0xC5L | p_36))), p_36)))), 0x00A80669L))), p_36)) && g_7[2]) , 0L) , (***l_1290)))), 4UL)) >= p_36))), (-8L))), 0x92D6595AL)) >= p_36)), 2)) >= p_36) != p_36));
                }
            }
        }
    }
    else
    { 
        uint16_t l_1334 = 0xCB89L;
        int32_t l_1335 = 0xB8BEDF79L;
        int32_t l_1336[7] = {0L,1L,0L,0L,1L,0L,0L};
        uint32_t l_1337[3][4][1] = {{{0x09C6EF33L},{1UL},{0x3012FCE9L},{0x3012FCE9L}},{{1UL},{0x09C6EF33L},{0x09C6EF33L},{0x6E69DB19L}},{{0x6E69DB19L},{0x09C6EF33L},{0x3012FCE9L},{0x09C6EF33L}}};
        uint8_t l_1385[1];
        int32_t *l_1416 = &l_1335;
        uint64_t **l_1427 = &g_444[1][3][2];
        uint16_t l_1470 = 1UL;
        uint32_t l_1539 = 0xCFB71C36L;
        int32_t *l_1550 = &g_273;
        int32_t *l_1555 = &g_62[2][2][0];
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_1385[i] = 0x14L;
lbl_1417:
        for (g_119 = (-8); (g_119 != 22); g_119 = safe_add_func_int8_t_s_s(g_119, 6))
        { 
            uint8_t *l_1333 = &g_1134[0];
            const int32_t l_1361 = (-9L);
            uint64_t l_1363 = 18446744073709551615UL;
            int32_t l_1381[5][3] = {{0xFF0AA81FL,0xFF0AA81FL,0xF7044236L},{0x82240F65L,0x82240F65L,0x8CF80549L},{0xFF0AA81FL,0xFF0AA81FL,0xF7044236L},{0x82240F65L,0x82240F65L,0x8CF80549L},{0xFF0AA81FL,0xFF0AA81FL,0xF7044236L}};
            int32_t l_1382 = 0x0C8462BFL;
            int32_t l_1384 = 0x5B774174L;
            int32_t l_1408[5][7] = {{0x8D727128L,0xEB392364L,1L,(-1L),(-9L),(-1L),1L},{(-3L),(-3L),(-1L),(-1L),(-1L),0L,0x8D727128L},{(-1L),(-3L),0xDFDAB20BL,0L,0L,0xDFDAB20BL,(-3L)},{0xDFDAB20BL,0xEB392364L,(-3L),1L,(-1L),0x344281A3L,(-1L)},{0xDFDAB20BL,0x8D727128L,(-9L),(-3L),(-9L),0x8D727128L,0xDFDAB20BL}};
            int i, j;
            if (((((((l_1336[1] &= (safe_div_func_int64_t_s_s(((((safe_mod_func_uint64_t_u_u(1UL, (safe_lshift_func_int16_t_s_s((!(safe_sub_func_int16_t_s_s((safe_sub_func_uint8_t_u_u(((safe_div_func_int8_t_s_s((-1L), p_36)) > 0UL), (safe_div_func_uint16_t_u_u((8UL < (((*l_1333) = (safe_unary_minus_func_uint32_t_u(p_36))) || (l_1334 = (-1L)))), l_1335)))), 0UL))), (*g_317))))) ^ g_226) <= g_530[0]) < 0xCECFL), 0x85C60EF90E3C3210LL))) || g_2[6]) >= g_274) , l_1335) != p_36) , (*l_1198)))
            { 
                uint64_t l_1342 = 0x844637F1CA8D808CLL;
                int32_t l_1345 = (-2L);
                uint32_t *l_1350 = (void*)0;
                int16_t *l_1372 = &g_546;
                l_1337[1][1][0]++;
                if (((void*)0 == (*g_618)))
                { 
                    uint32_t l_1362 = 0xCF5D6CD4L;
                    (*l_1198) = ((safe_div_func_int16_t_s_s((0xD3B6FD18C890E7F9LL ^ l_1342), (**g_655))) < (safe_mul_func_uint16_t_u_u((l_1345 ^= p_36), p_36)));
                    (*l_1198) ^= (safe_lshift_func_uint8_t_u_u(((safe_add_func_uint8_t_u_u(((void*)0 != &l_1334), ((void*)0 == l_1350))) >= (((safe_sub_func_int16_t_s_s(p_36, (l_1363 ^= (safe_sub_func_uint8_t_u_u(((l_1362 = (l_1345 && (((safe_sub_func_uint32_t_u_u((l_1345 = (((l_1336[1] = ((safe_lshift_func_uint16_t_u_s(((****l_1242)++), 3)) >= p_36)) <= p_36) , 4294967295UL)), l_1361)) != 0x7609837D44595944LL) , 65533UL))) , l_1337[1][1][0]), g_1149[0]))))) , 252UL) < 1UL)), p_36));
                    (*l_1117) &= ((l_1335 = l_1361) & (((**g_490) > (((*g_654) = (*g_654)) == (void*)0)) <= (p_36 , (6L > (safe_lshift_func_uint16_t_u_u((p_36 | p_36), l_1336[1]))))));
                    (*l_1198) &= ((safe_div_func_uint16_t_u_u(l_1362, l_1336[1])) != p_36);
                }
                else
                { 
                    int64_t l_1375 = 0xA2EEB5CE24B1256ELL;
                    int8_t *l_1376[5][1] = {{&g_90},{&g_90},{&g_90},{&g_90},{&g_90}};
                    int32_t l_1383 = 0x2F5A6319L;
                    int i, j;
                    p_36 = (safe_mul_func_int8_t_s_s((g_90 &= (((((*g_316) = l_1372) == &g_244) != ((*l_1372) = g_601)) == (safe_mod_func_int8_t_s_s(g_62[4][2][3], l_1375)))), ((((safe_div_func_int8_t_s_s((((p_36 > (((safe_mul_func_int8_t_s_s((((l_1336[1] , p_36) , p_36) && p_36), p_36)) , (void*)0) != &g_216[1])) < (*l_1117)) < 0x10FEL), 0xD4L)) && 1L) > l_1363) , 0x87L)));
                    (*g_401) = &l_1336[0];
                    ++l_1385[0];
                }
            }
            else
            { 
                (*l_1117) = l_1381[4][0];
            }
            for (g_554 = 0; (g_554 <= (-6)); g_554 = safe_sub_func_uint16_t_u_u(g_554, 9))
            { 
                int8_t l_1392[5];
                uint8_t l_1402[4] = {0xFBL,0xFBL,0xFBL,0xFBL};
                int32_t l_1409 = (-9L);
                int32_t l_1411 = 2L;
                int i;
                for (i = 0; i < 5; i++)
                    l_1392[i] = 3L;
                for (l_1243 = 22; (l_1243 == 50); l_1243 = safe_add_func_uint8_t_u_u(l_1243, 2))
                { 
                    (*g_250) ^= p_36;
                }
                l_1384 = ((*l_1117) &= ((((l_1392[3] , (safe_div_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(((l_1385[0] <= 1L) != (safe_mul_func_uint16_t_u_u(p_36, ((safe_mul_func_int8_t_s_s((g_1401 > p_36), l_1384)) & l_1402[3])))), 0xA4L)), g_94[4][0][1]))) & p_36) > g_1134[0]) < g_2[6]));
                (*l_1198) ^= ((void*)0 != l_1215[2][0][4]);
                for (g_274 = 26; (g_274 >= 27); g_274 = safe_add_func_int8_t_s_s(g_274, 5))
                { 
                    int32_t l_1405 = 0xE2244662L;
                    int32_t l_1406 = 0xF12D0480L;
                    int32_t l_1407 = 0x464D0145L;
                    int32_t l_1410[3][5] = {{(-5L),0xF1E58DA6L,1L,0x42038F07L,1L},{1L,1L,1L,0x42038F07L,0L},{0xF1E58DA6L,(-5L),(-5L),0xF1E58DA6L,1L}};
                    int i, j;
                    l_1412++;
                    return l_1415;
                }
            }
            l_1416 = &l_1382;
        }
        for (l_1231 = 0; (l_1231 <= 6); l_1231 += 1)
        { 
            int8_t *l_1418 = &g_90;
            int32_t l_1424 = (-2L);
            uint32_t l_1435 = 3UL;
            int32_t l_1444[5][1] = {{(-1L)},{(-1L)},{(-1L)},{(-1L)},{(-1L)}};
            uint32_t l_1451[1];
            uint64_t ***l_1469 = (void*)0;
            int i, j;
            for (i = 0; i < 1; i++)
                l_1451[i] = 0x9A407143L;
            if (l_1227)
                goto lbl_1417;
            l_1424 &= ((((((((*l_1418) ^= 0L) , (~(safe_mul_func_uint8_t_u_u((((*g_491) = (-1L)) >= 0xBF542A65DB559409LL), ((safe_mul_func_int16_t_s_s(1L, ((****l_1242) = (((g_2[l_1231] ^ (p_36 & p_36)) > p_36) & 1UL)))) != g_2[l_1231]))))) , p_36) , p_36) != 0x5724FBD11622AC3DLL) < p_36) | p_36);
            (*g_250) = (safe_mod_func_uint16_t_u_u(((((void*)0 == l_1427) != (safe_rshift_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(((65530UL || (((g_530[0] , 1L) || ((((safe_sub_func_uint64_t_u_u((!p_36), ((g_2[l_1231] = p_36) , l_1435))) , p_36) | p_36) >= l_1336[1])) > p_36)) , p_36), 18446744073709551612UL)), g_509[6][0]))) && 0x004C26DDL), (**g_655)));
            for (l_1227 = 0; (l_1227 <= 5); l_1227 += 1)
            { 
                uint64_t l_1437 = 0xD0A7559A7667B3E2LL;
                int32_t l_1440 = 0x521793A0L;
                int32_t l_1441[5] = {0xD7CF1D5DL,0xD7CF1D5DL,0xD7CF1D5DL,0xD7CF1D5DL,0xD7CF1D5DL};
                int32_t ***l_1471 = &l_53[5][1];
                int i;
                for (g_1310 = 2; (g_1310 <= 6); g_1310 += 1)
                { 
                    int32_t l_1436 = 0x8EDB6926L;
                    int i, j;
                    ++l_1437;
                }
                for (l_951 = 0; (l_951 <= 6); l_951 += 1)
                { 
                    int64_t l_1442 = 0xAC8A90A5D9365716LL;
                    int32_t l_1443 = 7L;
                    int32_t l_1445 = (-6L);
                    int32_t l_1446 = 0x832140EBL;
                    int32_t l_1447 = 0x774E6E5DL;
                    int32_t l_1448 = 0xBC8B097AL;
                    int32_t l_1449 = (-6L);
                    int32_t l_1450 = 0L;
                    l_1451[0]--;
                    return g_1454;
                }
                for (g_92 = 1; (g_92 <= 6); g_92 += 1)
                { 
                    uint64_t l_1468 = 0x1613932B1B192979LL;
                    uint32_t ***l_1472 = &g_618;
                    (*l_1198) = ((~(*g_491)) != (((safe_div_func_uint32_t_u_u((((18446744073709551613UL > (((safe_rshift_func_int8_t_s_u((((safe_mod_func_uint64_t_u_u((*l_54), (safe_div_func_uint16_t_u_u(65535UL, 0xA089L)))) < p_36) == (((((safe_sub_func_uint8_t_u_u(((*l_1198) , l_1468), 0L)) > (*l_1415)) , l_1469) == &g_1043[4][5]) , 1L)), 2)) || p_36) || 0xADL)) >= 0x0AECL) == (*g_491)), l_1470)) <= p_36) >= 0xE31DL));
                    (*g_79) = &p_36;
                    (**g_79) ^= l_1441[4];
                    (**g_79) &= ((void*)0 == l_1471);
                    (*l_1472) = &g_619;
                }
                if (p_36)
                    break;
            }
        }
        for (g_945 = 0; (g_945 < 23); g_945 = safe_add_func_uint32_t_u_u(g_945, 7))
        { 
            int64_t l_1486 = 0x3BB908578ED0CA69LL;
            int32_t l_1514 = 0x56649A1DL;
            uint16_t l_1515 = 65528UL;
            int32_t l_1529 = 0x54685131L;
            int32_t l_1530 = 0L;
            int32_t l_1531 = 0xDD3B2ED2L;
            int32_t l_1532 = 0xE7D22DDAL;
            int32_t l_1533 = 0xF3F21FC3L;
            int32_t l_1534 = (-1L);
            int32_t l_1535 = 8L;
            int32_t l_1536 = (-9L);
            int32_t l_1537[2][1][2] = {{{7L,7L}},{{7L,7L}}};
            int64_t l_1538[5];
            int i, j, k;
            for (i = 0; i < 5; i++)
                l_1538[i] = (-9L);
            for (l_798 = 1; (l_798 == 45); l_798 = safe_add_func_uint32_t_u_u(l_798, 2))
            { 
                uint64_t l_1485 = 0x086F5ACAA9304299LL;
                uint32_t ***l_1489 = &l_898;
                const int32_t l_1490 = 0x731E7A8AL;
                int32_t *l_1517[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1517[i] = &l_1335;
                for (g_492 = (-30); (g_492 != (-18)); g_492 = safe_add_func_uint16_t_u_u(g_492, 1))
                { 
                    uint64_t l_1483 = 0xD06CD7ACFF225637LL;
                    int32_t l_1484 = 4L;
                    uint8_t *l_1512 = &l_1385[0];
                    uint32_t *l_1513[1][6][2] = {{{&g_96,&l_1227},{&l_1337[0][2][0],&g_96},{&l_1227,&l_1227},{&l_1227,&g_96},{&l_1337[0][2][0],&l_1227},{&g_96,&l_1227}}};
                    int8_t *l_1516 = &g_90;
                    int i, j, k;
                    (*g_250) = ((safe_sub_func_uint64_t_u_u(((safe_mod_func_int64_t_s_s((l_1485 = (l_1484 = (l_1483 || p_36))), l_1486)) > (safe_sub_func_int16_t_s_s((((((****l_1242) &= l_1486) , ((void*)0 == l_1489)) <= l_1486) & p_36), 1UL))), l_1490)) != 0x6FC85208CDBADB68LL);
                    (*l_1117) = (safe_div_func_int16_t_s_s((l_1484 <= p_36), ((p_36 && (safe_sub_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((*l_1516) ^= (p_36 & ((p_36 && (safe_lshift_func_int8_t_s_u((safe_sub_func_int16_t_s_s((safe_mod_func_int32_t_s_s((!(l_1514 ^= ((safe_rshift_func_uint8_t_u_u(((*l_1512) = (safe_add_func_int8_t_s_s(g_191, ((safe_rshift_func_int8_t_s_s((((safe_mod_func_int32_t_s_s((*l_1117), p_36)) , 1UL) , g_7[0]), 4)) < p_36)))), p_36)) , l_1486))), 0x5EE3682CL)), l_1515)), p_36))) >= (*l_1415)))), g_244)), (**g_655)))) | 6L)));
                    return l_1518;
                }
                for (l_1485 = (-14); (l_1485 <= 44); l_1485 = safe_add_func_int32_t_s_s(l_1485, 5))
                { 
                    int8_t *l_1525 = &g_90;
                    uint8_t *l_1526 = &g_530[0];
                    (*l_1117) ^= (((((safe_sub_func_uint32_t_u_u((((safe_add_func_int8_t_s_s((1UL != ((p_36 > ((*l_1525) = p_36)) < ((((*l_1526) = (*l_1415)) <= g_1259[2]) > (safe_mul_func_uint16_t_u_u((g_661[6] , 0xBACAL), p_36))))), (*l_54))) && p_36) ^ l_1515), (*l_1198))) || p_36) , l_1486) ^ p_36) <= p_36);
                }
                if ((*g_250))
                    continue;
            }
            l_1539--;
        }
        (*g_250) = (((***l_1228) = (((++(*g_656)) | (-1L)) < (safe_sub_func_int32_t_s_s((p_36 , ((safe_mul_func_uint16_t_u_u((((safe_rshift_func_int8_t_s_s((((((*l_1550) = ((*l_1415) < (1UL < ((*l_1117) = p_36)))) , ((safe_mod_func_uint32_t_u_u(((p_36 < (safe_mul_func_int16_t_s_s((**g_316), p_36))) == 18446744073709551606UL), p_36)) , p_36)) , 0x41L) , 0x94L), p_36)) && p_36) >= (*g_491)), 0x0056L)) ^ p_36)), p_36)))) >= 0L);
        return l_1555;
    }
    if ((*g_1454))
    { 
        uint8_t l_1557 = 0xB6L;
        uint8_t l_1570[1][1][5];
        uint32_t *l_1579 = &l_798;
        const uint32_t *l_1594 = &g_96;
        const uint32_t ** const l_1593 = &l_1594;
        int32_t l_1650[7] = {0x76E1A3DFL,0x76E1A3DFL,0x76E1A3DFL,0x76E1A3DFL,0x76E1A3DFL,0x76E1A3DFL,0x76E1A3DFL};
        int32_t l_1690 = (-3L);
        const int32_t l_1777 = 1L;
        uint8_t ***l_1805 = &l_1183;
        uint16_t **l_1832 = &g_656;
        uint64_t l_1847 = 6UL;
        uint32_t ***l_1863 = &g_618;
        int32_t **l_1879[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        int8_t l_1952 = 0xF0L;
        uint32_t l_1968 = 18446744073709551612UL;
        uint32_t l_1979 = 4294967289UL;
        int32_t *l_2033 = &g_78[1][0][3];
        uint32_t *l_2064 = &l_1776;
        int32_t * const l_2079 = &g_2080;
        int32_t * const *l_2078 = &l_2079;
        int32_t * const **l_2077 = &l_2078;
        int32_t * const ***l_2076 = &l_2077;
        int32_t * const ****l_2075 = &l_2076;
        int32_t *l_2085[3];
        int32_t *****l_2101[1];
        int64_t ***l_2111[7];
        int16_t * const ***l_2176 = (void*)0;
        int16_t * const ****l_2175 = &l_2176;
        uint64_t ***l_2214 = &g_1043[0][5];
        uint64_t ****l_2213 = &l_2214;
        uint32_t l_2215 = 4294967289UL;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 5; k++)
                    l_1570[i][j][k] = 0xA8L;
            }
        }
        for (i = 0; i < 3; i++)
            l_2085[i] = (void*)0;
        for (i = 0; i < 1; i++)
            l_2101[i] = &l_1617;
        for (i = 0; i < 7; i++)
            l_2111[i] = &g_490;
        if ((((g_1556[0] = ((**g_316) , (*l_1241))) != (*l_1241)) && ((((((*l_1415) = l_1557) != ((l_1557 ^ ((****l_1242)--)) && (safe_lshift_func_uint8_t_u_u((*l_1117), 4)))) & (safe_rshift_func_int16_t_s_u(((((safe_sub_func_uint8_t_u_u(5UL, (-1L))) == 0x4F66A6B85FB19A1FLL) && p_36) < p_36), 6))) < p_36) , l_1557)))
        { 
            uint16_t l_1566[2];
            int32_t l_1569 = 0x906AB058L;
            uint32_t *l_1592 = &g_119;
            uint32_t **l_1591 = &l_1592;
            int32_t **l_1601 = &l_54;
            int32_t ***l_1615 = &l_1601;
            int32_t ****l_1614[2];
            int32_t *****l_1613 = &l_1614[0];
            uint8_t *l_1627 = &l_1570[0][0][3];
            int8_t *l_1678 = &g_90;
            uint8_t l_1711 = 0x90L;
            int32_t *l_1741 = &g_601;
            uint32_t l_1745 = 18446744073709551615UL;
            int64_t **l_1828[4] = {&g_491,&g_491,&g_491,&g_491};
            uint32_t **l_1830 = &g_619;
            int16_t l_1831[7] = {7L,7L,0x55DEL,7L,7L,0x55DEL,7L};
            int16_t l_1870[6];
            int64_t ***l_1902[7][5][2] = {{{&l_1828[2],&l_1828[2]},{&l_1828[2],&g_490},{&l_1828[2],(void*)0},{&g_490,&g_490},{&l_1828[0],&l_1828[2]}},{{(void*)0,&g_490},{&g_490,&g_490},{(void*)0,&l_1828[2]},{&l_1828[0],&g_490},{&g_490,(void*)0}},{{&l_1828[2],&g_490},{&l_1828[2],&l_1828[2]},{&l_1828[2],&g_490},{&l_1828[2],(void*)0},{&g_490,&g_490}},{{&l_1828[0],&l_1828[2]},{(void*)0,&g_490},{&g_490,&g_490},{(void*)0,&l_1828[2]},{&l_1828[0],&g_490}},{{&g_490,(void*)0},{&l_1828[2],&g_490},{&l_1828[2],&l_1828[2]},{&l_1828[2],&g_490},{&l_1828[2],(void*)0}},{{&g_490,&g_490},{&l_1828[0],&l_1828[2]},{(void*)0,&g_490},{&g_490,&g_490},{(void*)0,&l_1828[2]}},{{&l_1828[0],&l_1828[2]},{&l_1828[2],&g_490},{&l_1828[0],&l_1828[2]},{&l_1828[2],&l_1828[1]},{&l_1828[2],&l_1828[2]}}};
            uint32_t l_1908 = 18446744073709551608UL;
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_1566[i] = 65532UL;
            for (i = 0; i < 2; i++)
                l_1614[i] = &l_1615;
            for (i = 0; i < 6; i++)
                l_1870[i] = 0x7CABL;
lbl_1573:
            p_36 = l_1566[1];
            for (g_601 = 21; (g_601 <= 25); g_601 = safe_add_func_uint16_t_u_u(g_601, 7))
            { 
                uint16_t l_1578[7] = {0x5EC1L,0x5EC1L,0x5EC1L,0x5EC1L,0x5EC1L,0x5EC1L,0x5EC1L};
                int i;
                l_1570[0][0][0]--;
                for (g_273 = 0; (g_273 >= 0); g_273 -= 1)
                { 
                    (*g_401) = (void*)0;
                    if (p_36)
                        continue;
                    if (g_508)
                        goto lbl_1573;
                }
                if (((((((**g_655) <= (~l_1570[0][0][0])) | ((safe_div_func_int16_t_s_s((**g_316), ((((((((6UL | p_36) || (~((**g_316) > (l_1569 = (-1L))))) == 65530UL) || l_1570[0][0][0]) , l_1578[6]) , p_36) & 0x9BB11D93L) , l_1569))) || p_36)) , (*l_898)) == l_1579) && (*g_317)))
                { 
                    int32_t *l_1580 = &g_78[3][0][0];
                    return l_1580;
                }
                else
                { 
                    return &g_2[3];
                }
            }
            if ((safe_div_func_uint64_t_u_u((safe_add_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((0x9221L || ((*g_656)--)), (l_1591 != l_1593))), p_36)) | 1UL), (safe_add_func_uint32_t_u_u((safe_add_func_uint32_t_u_u((*l_1415), (safe_add_func_uint32_t_u_u(((void*)0 != l_1601), p_36)))), (**l_1601))))), (*g_491))))
            { 
                int32_t *l_1605 = &g_273;
                int32_t **l_1604 = &l_1605;
                uint8_t *l_1628 = (void*)0;
                uint8_t *l_1629 = &g_530[0];
                (*l_1198) ^= (p_36 = (safe_add_func_uint64_t_u_u((((((*l_1604) = &g_273) == (g_1606 = l_1415)) == (safe_div_func_int8_t_s_s(((p_36 != (safe_mul_func_int8_t_s_s((safe_sub_func_int32_t_s_s((l_1613 == (g_1619 = l_1616[2][5])), (safe_add_func_int32_t_s_s(((safe_mod_func_int8_t_s_s((safe_unary_minus_func_uint16_t_u((0xB2321F3AE1CC99A6LL < (((*l_1183) = (l_1628 = l_1627)) == l_1629)))), p_36)) && 1L), p_36)))), p_36))) , 5L), (-1L)))) <= 0x4269L), 0x08F60CF2612A6853LL)));
            }
            else
            { 
                int32_t l_1644 = 0xC87BA8AFL;
                int64_t ****l_1645[2][4][3] = {{{&g_1638,&g_1638,&g_1638},{(void*)0,(void*)0,(void*)0},{&g_1638,&g_1638,&g_1638},{(void*)0,(void*)0,(void*)0}},{{&g_1638,&g_1638,&g_1638},{(void*)0,(void*)0,(void*)0},{&g_1638,&g_1638,&g_1638},{(void*)0,(void*)0,(void*)0}}};
                int32_t l_1651 = (-6L);
                int32_t l_1653 = (-10L);
                int i, j, k;
                p_36 = (((safe_rshift_func_uint16_t_u_s(p_36, 4)) && (safe_mod_func_int8_t_s_s(((!(safe_add_func_int32_t_s_s(((*g_1454) = 0x806152A9L), (0x24826F53L >= ((void*)0 == g_1637[3]))))) != ((*l_1415) = (((safe_div_func_uint32_t_u_u(p_36, (safe_unary_minus_func_uint16_t_u((((safe_lshift_func_uint8_t_u_s(0x0AL, g_33)) == l_1644) <= 0x08L))))) , l_1645[1][3][2]) != (void*)0))), g_731[0]))) , 0xB7F0E378L);
                if (l_1286)
                    goto lbl_1573;
                p_36 = (safe_sub_func_int8_t_s_s((*****l_1613), (*****l_1613)));
                for (g_273 = 10; (g_273 > (-20)); g_273--)
                { 
                    int32_t l_1652 = 0x4D46D4D3L;
                    ++l_1654;
                    (*l_1198) = (safe_rshift_func_int16_t_s_s((safe_mod_func_int64_t_s_s(((safe_add_func_int8_t_s_s((((safe_sub_func_int64_t_s_s(((safe_rshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_s((safe_unary_minus_func_int8_t_s((safe_sub_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(p_36, (p_36 , p_36))), l_1557)))), ((*g_656) || 65535UL))), 1)) , (safe_mul_func_uint16_t_u_u(l_1644, 0xB027L))), l_1653)) , 0UL) < p_36), 248UL)) == l_1652), p_36)), 6));
                    (****l_1613) = &p_36;
                }
            }
            if ((safe_mul_func_uint8_t_u_u(((((***l_1162) = ((void*)0 == &l_1594)) <= ((((*l_1415) |= (((void*)0 == &g_317) && ((*l_1678) = 7L))) | (((*g_491) = ((+(+(0UL || ((((*l_1613) = (*l_1613)) == &g_1621) != l_1557)))) , l_1570[0][0][0])) & 18446744073709551610UL)) > (**l_1601))) & g_96), (*l_1117))))
            { 
                uint64_t l_1685 = 0xC21E7C5B21DE347ALL;
                int32_t l_1689 = (-8L);
                int32_t l_1725 = 0x2D7970FEL;
                int32_t l_1726 = 8L;
                int32_t l_1727 = 1L;
                int32_t l_1728 = (-1L);
                uint32_t l_1729 = 0xD94C6F7FL;
                if (l_1683)
                { 
                    (*g_1454) = ((!65535UL) >= p_36);
lbl_1742:
                    (*g_79) = &p_36;
                    l_1685++;
                    (*g_401) = &p_36;
                }
                else
                { 
                    uint8_t l_1691[6] = {0xF3L,0xF3L,0xF3L,0xF3L,0xF3L,0xF3L};
                    int i;
                    l_1691[1]++;
                    (*l_1415) = 0xA5CB2E3FL;
                }
                if ((*l_1518))
                { 
                    const int32_t l_1710 = (-5L);
                    (*g_1454) ^= (safe_sub_func_uint64_t_u_u((safe_add_func_uint64_t_u_u((!((l_1689 != (+(safe_mod_func_int64_t_s_s((*g_491), ((safe_div_func_int32_t_s_s((safe_sub_func_int32_t_s_s((((**g_316) <= ((0xADL < g_1134[0]) & (safe_lshift_func_int8_t_s_s(((((*l_1678) &= 9L) < (0x1F6DC1706F669F6ELL <= l_1710)) | l_1570[0][0][0]), p_36)))) , (-1L)), l_1711)), 0xF4DD33D7L)) | p_36))))) != p_36)), 18446744073709551615UL)), p_36));
                }
                else
                { 
                    int64_t *l_1723 = &g_554;
                    int32_t l_1724[4][1][1] = {{{0x5A88FEA3L}},{{0x0C2F02E4L}},{{0x5A88FEA3L}},{{0x0C2F02E4L}}};
                    int i, j, k;
                    l_1724[1][0][0] = (safe_lshift_func_int16_t_s_s((((safe_mod_func_uint16_t_u_u((safe_add_func_int16_t_s_s(((((*****l_1613) ^ ((*****l_1613) | (safe_rshift_func_int16_t_s_s((safe_add_func_int32_t_s_s((0xD2E5BC3A3DB172EBLL & p_36), p_36)), 12)))) <= ((!((l_1689 ^= ((((*l_1415) = ((((l_1723 == (void*)0) , (*l_898)) != (*g_618)) ^ l_1690)) && 0x2310D155L) & p_36)) || (*g_1454))) | p_36)) && 0xFCL), l_1570[0][0][4])), 0x2A8AL)) <= (*g_1454)) || 0L), p_36));
                }
                l_1729--;
                for (l_798 = 0; (l_798 < 36); ++l_798)
                { 
                    int16_t *l_1734 = &l_951;
                    int32_t *l_1740 = &l_1725;
                    (**g_1621) = &p_36;
                    if (p_36)
                        break;
                    if ((*g_80))
                        break;
                    (*g_80) = (l_1734 == ((9UL && ((((safe_rshift_func_int16_t_s_u((((!(p_36 & (****g_1620))) == (*l_1518)) | (((*g_1454) = p_36) ^ (safe_add_func_int16_t_s_s((((*l_1678) = 0x99L) | p_36), 0x051BL)))), p_36)) | p_36) , 0x1976L) | (****l_1617))) , (*g_316)));
                    return l_1741;
                }
                if (g_1401)
                    goto lbl_1742;
            }
            else
            { 
                int8_t l_1750 = 0L;
                int32_t l_1778 = 0xCE794418L;
                int32_t l_1779 = 8L;
                int32_t l_1781 = (-9L);
                int32_t l_1783 = 1L;
                int32_t l_1784 = 0xC9D10B2AL;
                int32_t l_1785 = 0xB0DB49C7L;
                int32_t l_1786 = 0x0ADC80CEL;
                int32_t l_1787 = (-8L);
                int32_t l_1788 = 4L;
                int64_t ** const l_1827 = &g_491;
                uint8_t l_1839[5][5] = {{0UL,0UL,0UL,0UL,0UL},{0x3FL,0x3FL,0x3FL,0x3FL,0x3FL},{0UL,0UL,0UL,0UL,0UL},{0x3FL,0x3FL,0x3FL,0x3FL,0x3FL},{0UL,0UL,0UL,0UL,0UL}};
                uint32_t ***l_1860 = &l_1830;
                int16_t l_1866[2];
                int32_t ***l_1880 = &l_1879[3];
                uint16_t * const l_1905 = (void*)0;
                const int16_t l_1928 = 0x196AL;
                int i, j;
                for (i = 0; i < 2; i++)
                    l_1866[i] = 0xED41L;
                for (g_90 = (-21); (g_90 > 16); g_90 = safe_add_func_uint32_t_u_u(g_90, 8))
                { 
                    uint32_t l_1751 = 0x772FE8BDL;
                    int32_t l_1780 = 4L;
                    int32_t l_1782[3];
                    uint16_t l_1789 = 0xC8A2L;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1782[i] = 0xB8238360L;
                    --l_1745;
                    (*l_1741) = ((safe_div_func_uint32_t_u_u(((**l_1591) = l_1750), l_1751)) <= ((*l_54) , ((safe_mod_func_int32_t_s_s(((safe_lshift_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((safe_mod_func_int8_t_s_s(0x5DL, (safe_rshift_func_uint16_t_u_s(((safe_div_func_int32_t_s_s((safe_lshift_func_int8_t_s_u((~((safe_lshift_func_uint8_t_u_u(((safe_mod_func_int64_t_s_s(((*g_491) = 0xBAD555E5424F3432LL), l_1750)) & (safe_sub_func_int32_t_s_s(((*g_1454) = (!(safe_sub_func_int16_t_s_s(((*l_54) || (*l_1741)), (*g_317))))), 0x0083B37FL))), p_36)) != 0x8EAA6A30L)), l_1776)), l_1650[2])) != l_1750), 8)))), (-1L))), (**l_1601))) && l_1570[0][0][0]), (-5L))) , l_1777)));
                    ++l_1789;
                    (*l_1117) = ((safe_sub_func_uint16_t_u_u((safe_add_func_int16_t_s_s(((+((safe_rshift_func_uint8_t_u_s((safe_rshift_func_uint8_t_u_s((safe_sub_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((l_1805 != &l_1183), (((safe_mul_func_int16_t_s_s(((((void*)0 == (*l_1805)) <= l_1750) ^ (l_1781 |= (((*l_1741) , (safe_rshift_func_int8_t_s_u(1L, l_1779))) && 255UL))), 1UL)) >= (***g_654)) , l_1780))), 0x14L)), 3)), 6)) || p_36)) & (*l_1198)), p_36)), 0x05D5L)) , (-1L));
                }
                for (g_492 = 15; (g_492 > 10); g_492 = safe_sub_func_uint32_t_u_u(g_492, 6))
                { 
                    uint32_t l_1812 = 3UL;
                    int32_t l_1813 = 0xB1539AF8L;
                    int32_t l_1815 = 4L;
                    l_1815 ^= ((((*****l_1613) , 0x0ADA8696C3FCBAF0LL) && (0x7EB3L != (l_1812 && ((*l_1741) ^= (p_36 && ((l_1813 != 0xAED87FC8L) || l_1814)))))) | (*g_656));
                }
                (****l_1613) = l_1816;
                if ((0xAFA8L >= ((safe_sub_func_uint32_t_u_u(((**l_1591) = (safe_div_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(l_1778, ((p_36 | (((g_618 = ((safe_mod_func_int16_t_s_s(((*g_317) = (0xA8L < (((l_1783 = p_36) , ((safe_mod_func_uint8_t_u_u((*****l_1613), ((l_1827 == l_1828[2]) , 0xD9L))) | l_1829)) , 0x19L))), l_1787)) , (void*)0)) == l_1830) ^ l_1831[4])) , (**g_655)))) == l_1785), l_1785))), 1UL)) && l_1650[2])))
                { 
                    (**l_1242) = l_1832;
                }
                else
                { 
                    uint8_t l_1837 = 1UL;
                    uint32_t l_1842[6];
                    int32_t l_1843 = 8L;
                    int32_t l_1844 = 4L;
                    int32_t l_1845 = (-1L);
                    int32_t l_1846 = 0L;
                    uint32_t ****l_1861 = (void*)0;
                    uint32_t ****l_1862[5][4][5] = {{{&l_1860,&l_1860,&l_1860,(void*)0,(void*)0},{&l_1860,&l_1860,&l_1860,&l_1860,(void*)0},{&l_1860,&l_1860,&l_1860,&l_1860,&l_1860},{(void*)0,&l_1860,(void*)0,&l_1860,(void*)0}},{{(void*)0,&l_1860,&l_1860,&l_1860,&l_1860},{(void*)0,&l_1860,&l_1860,&l_1860,&l_1860},{&l_1860,&l_1860,&l_1860,&l_1860,(void*)0},{(void*)0,&l_1860,&l_1860,&l_1860,(void*)0}},{{(void*)0,&l_1860,&l_1860,&l_1860,&l_1860},{&l_1860,&l_1860,&l_1860,&l_1860,&l_1860},{(void*)0,(void*)0,&l_1860,&l_1860,&l_1860},{&l_1860,(void*)0,(void*)0,&l_1860,&l_1860}},{{(void*)0,&l_1860,&l_1860,&l_1860,&l_1860},{&l_1860,(void*)0,&l_1860,(void*)0,&l_1860},{(void*)0,&l_1860,&l_1860,&l_1860,(void*)0},{&l_1860,(void*)0,&l_1860,&l_1860,(void*)0}},{{(void*)0,&l_1860,(void*)0,&l_1860,(void*)0},{(void*)0,&l_1860,(void*)0,&l_1860,&l_1860},{&l_1860,(void*)0,&l_1860,(void*)0,&l_1860},{(void*)0,&l_1860,&l_1860,&l_1860,(void*)0}}};
                    int8_t *l_1867 = &l_1829;
                    int16_t *l_1868 = (void*)0;
                    int16_t *l_1869[6][4] = {{&g_244,&g_244,(void*)0,&l_1831[4]},{&g_244,&l_1866[0],(void*)0,&g_244},{&l_1866[1],&l_1831[4],&l_1866[1],(void*)0},{&l_1831[4],&l_1831[4],(void*)0,&l_1866[1]},{&l_1866[0],(void*)0,(void*)0,&l_1866[0]},{&l_1688,&l_1866[1],(void*)0,&l_1831[2]}};
                    int i, j, k;
                    for (i = 0; i < 6; i++)
                        l_1842[i] = 0xC7AD5165L;
                    l_1690 &= (safe_add_func_uint64_t_u_u(((*l_1518) != (((safe_lshift_func_int8_t_s_s(l_1837, l_1837)) != ((g_1838[3] <= l_1650[4]) > ((l_1839[0][2] | (safe_lshift_func_uint16_t_u_u(p_36, 11))) , 255UL))) < l_1842[0])), (-1L)));
                    if (l_1654)
                        goto lbl_1850;
lbl_1850:
                    l_1847++;
                    (*l_1741) = (safe_lshift_func_int16_t_s_u((l_1788 ^= ((safe_div_func_int8_t_s_s(((*l_1867) &= ((safe_add_func_int32_t_s_s((p_36 != (p_36 ^ ((((safe_unary_minus_func_uint32_t_u((((safe_div_func_uint8_t_u_u((l_1860 == (l_1863 = (void*)0)), ((((((((safe_lshift_func_int8_t_s_s(g_1309, ((*l_1678) ^= (l_1777 < 0x57FDF06AF7553BC3LL)))) == l_1750) > p_36) < (-9L)) == p_36) == 0xB8B605EB3343D57CLL) , p_36) , l_1781))) , l_1650[2]) , l_1778))) || l_1866[1]) ^ 1L) , l_1784))), 0xBF86D129L)) , l_1570[0][0][1])), l_1842[3])) <= (**g_316))), l_1870[2]));
                }
                if ((((((void*)0 == &l_1215[2][0][4]) , (safe_div_func_uint16_t_u_u((((safe_mod_func_int32_t_s_s(((p_36 == ((**g_490) || 9L)) , (safe_lshift_func_int8_t_s_u(((*l_1678) = (((safe_mul_func_int16_t_s_s((&g_1606 == ((*l_1880) = l_1879[3])), (**g_316))) || (*l_1816)) && p_36)), l_1690))), p_36)) , p_36) && l_1650[2]), 4L))) >= 65532UL) != (*l_1117)))
                { 
                    uint32_t l_1885 = 0x41EE2913L;
                    int32_t l_1900 = 0xC0B4EA04L;
                    (*l_1741) ^= ((safe_rshift_func_int8_t_s_s(((&l_1711 == ((((void*)0 != &g_619) && g_90) , &g_530[0])) | p_36), 4)) < l_1885);
                    (*l_1601) = &l_1788;
                    (*l_1741) |= (safe_rshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s(0L, (l_1777 < (safe_lshift_func_uint16_t_u_s(((**g_655)++), 14))))), (18446744073709551612UL > (safe_add_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u(((++(**l_1591)) || ((l_1900 ^= 18446744073709551607UL) > (***l_1615))), 6)), 0UL)))));
                }
                else
                { 
                    int64_t ****l_1901[7] = {&l_1215[1][0][3],&l_1215[1][0][3],&l_1215[2][0][4],&l_1215[1][0][3],&l_1215[1][0][3],&l_1215[2][0][4],&l_1215[1][0][3]};
                    int32_t l_1926 = 0x7AFA60CDL;
                    int16_t *l_1927[7][5] = {{&l_1870[2],&l_1870[2],&l_1870[2],&l_1870[2],&l_1870[3]},{&l_1870[2],&l_1866[1],&l_1870[2],&l_1870[2],&l_1866[1]},{&l_1870[3],&l_1870[2],&l_1870[2],&g_546,&g_546},{&l_1870[2],&l_1870[3],&l_1870[2],&l_1870[2],&g_546},{&l_1866[1],&l_1870[2],&g_546,&l_1870[2],&l_1866[1]},{&l_1870[2],&l_1870[2],&l_1870[3],&l_1866[1],&l_1870[3]},{&l_1870[3],&l_1870[3],&g_546,&l_1866[1],(void*)0}};
                    int i, j;
                    l_1902[1][0][0] = &l_1828[3];
                    (*l_1415) |= ((safe_add_func_int16_t_s_s(((void*)0 != l_1905), 0L)) > (safe_mul_func_uint8_t_u_u(l_1908, (safe_mul_func_uint8_t_u_u(((((safe_mul_func_uint8_t_u_u((safe_div_func_int16_t_s_s(((safe_sub_func_int64_t_s_s((safe_rshift_func_uint16_t_u_u(((((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u((safe_unary_minus_func_int64_t_s((p_36 < (l_1786 |= (safe_rshift_func_int16_t_s_s(((**g_316) = ((((0x7D8AL != ((void*)0 != (*l_1613))) || 0x2F867BEAL) == l_1926) , (**l_1601))), l_1926)))))), 2)), l_1839[2][3])) != (*l_1518)) <= l_1928) ^ 0xE69595580E0196FBLL), 6)), 4UL)) && 0xD399L), 0x4639L)), 1L)) == l_1926) , l_1866[0]) ^ l_1926), 0x15L)))));
                    (****l_1613) = &p_36;
                }
            }
            ++g_1929;
        }
        else
        { 
            const uint32_t l_1938 = 1UL;
            (*l_1816) = (safe_mod_func_int32_t_s_s(1L, (((safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((g_661[1] & 0x05L), (*g_317))), (***g_654))) , p_36) || l_1938)));
        }
        if (l_1650[5])
        { 
            uint8_t l_1939 = 0UL;
            int32_t l_1942 = 0xB7C578E9L;
            uint32_t l_1951[5] = {0x3F70F873L,0x3F70F873L,0x3F70F873L,0x3F70F873L,0x3F70F873L};
            int32_t l_1977[1];
            int64_t *** const *l_2028 = &l_1228;
            int32_t *l_2034 = &g_601;
            int i;
            for (i = 0; i < 1; i++)
                l_1977[i] = (-2L);
            --l_1939;
            l_1942 = p_36;
            if (((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u(((((-10L) || (((safe_mul_func_int8_t_s_s(g_1149[0], (&g_1620 != &g_399[6]))) == ((safe_rshift_func_uint8_t_u_s((((l_1951[2] && p_36) && (l_1650[2] = ((void*)0 != &g_216[1]))) || p_36), 0)) == p_36)) | p_36)) > l_1952) < 1L), 14)), (*l_1415))) == (*g_491)))
            { 
                int32_t *l_1970 = &g_7[4];
                int32_t l_1973[1];
                int16_t ***l_1985 = &g_316;
                uint32_t * const *l_2016 = (void*)0;
                uint32_t * const **l_2015 = &l_2016;
                uint32_t * const ***l_2014 = &l_2015;
                int64_t ****l_2029[4][2] = {{&l_1215[3][0][0],&g_1638},{&g_1638,&l_1215[3][0][0]},{&g_1638,&g_1638},{&l_1215[3][0][0],&g_1638}};
                int i, j;
                for (i = 0; i < 1; i++)
                    l_1973[i] = 0x4E2BEDD6L;
                for (l_1829 = (-12); (l_1829 >= (-12)); --l_1829)
                { 
                    uint64_t **l_1959[2];
                    int32_t l_1969[7][5] = {{0xB09B0456L,(-10L),8L,(-10L),0xB09B0456L},{0x97DA889CL,(-7L),0x1E9F2375L,0xA183DBB9L,0x1E9F2375L},{1L,1L,8L,0xB09B0456L,0x84B9E0C6L},{(-7L),0x97DA889CL,0x97DA889CL,(-7L),0x1E9F2375L},{(-10L),0xB09B0456L,0xE38EC39DL,0xE38EC39DL,0xB09B0456L},{0x1E9F2375L,0x97DA889CL,1L,0x733B9208L,0x733B9208L},{0xD4F525A3L,1L,0xD4F525A3L,0xE38EC39DL,8L}};
                    int i, j;
                    for (i = 0; i < 2; i++)
                        l_1959[i] = (void*)0;
                    (*l_1415) ^= (safe_div_func_int64_t_s_s(((safe_mul_func_int8_t_s_s(p_36, (l_1959[1] != &g_961))) , p_36), (safe_lshift_func_int8_t_s_u(((((((safe_mul_func_uint8_t_u_u(((l_1951[3] , (safe_mod_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(65535UL, l_1968)), 4L))) || 9UL), l_1942)) == p_36) | 1L) | (*g_491)) & 1L) == p_36), 3))));
                    if (l_1969[3][1])
                        break;
                    return l_1970;
                }
                for (g_1929 = 0; (g_1929 >= 3); g_1929++)
                { 
                    uint32_t l_1974[4][2];
                    int32_t l_1978[1][3][2] = {{{9L,9L},{9L,9L},{9L,9L}}};
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_1974[i][j] = 0x22516D54L;
                    }
                    l_1974[3][1]--;
                    if (p_36)
                        continue;
                    if ((*l_1970))
                        break;
                    --l_1979;
                }
                if (((l_1977[0] , p_36) && (*g_491)))
                { 
                    p_36 = (0x7F7E009FL ^ 0x74973172L);
                    (*g_401) = &p_36;
                }
                else
                { 
                    int16_t ****l_1986 = (void*)0;
                    int16_t ****l_1987 = &l_1985;
                    uint32_t *l_1994 = &l_1776;
                    int32_t l_1999 = (-4L);
                    uint64_t *l_2002[6][2][5] = {{{(void*)0,&g_731[0],&g_731[0],(void*)0,&l_1847},{(void*)0,&g_731[0],&g_731[0],(void*)0,&l_1847}},{{(void*)0,&g_731[0],&g_731[0],(void*)0,&l_1847},{(void*)0,&g_731[0],&g_731[0],(void*)0,&l_1847}},{{(void*)0,&g_731[0],&g_731[0],(void*)0,&l_1847},{(void*)0,&g_731[0],&g_731[0],(void*)0,&l_1847}},{{(void*)0,&g_731[0],&g_731[0],(void*)0,&l_1847},{(void*)0,&g_731[0],&g_731[0],(void*)0,&l_1847}},{{(void*)0,&g_731[0],&g_731[0],(void*)0,&l_1847},{(void*)0,&g_731[0],&g_731[0],(void*)0,&l_1847}},{{(void*)0,&g_731[0],&g_731[0],(void*)0,&l_1847},{(void*)0,&g_731[0],&g_731[0],(void*)0,&l_1847}}};
                    int32_t l_2007 = 0L;
                    int8_t *l_2008 = &l_1952;
                    uint32_t ****l_2013[6][4] = {{&g_215,&g_215,&g_215,&g_215},{&g_215,&g_215,&g_215,&g_215},{&g_215,(void*)0,&g_215,&g_215},{&g_215,&g_215,&g_215,&g_215},{&g_215,(void*)0,&g_215,&g_215},{&g_215,&g_215,&g_215,&g_215}};
                    uint8_t l_2017 = 0x6DL;
                    int i, j, k;
                    l_1982--;
                    (*l_1987) = l_1985;
                    (*l_1117) &= ((safe_mod_func_uint64_t_u_u((safe_div_func_int8_t_s_s((safe_div_func_uint32_t_u_u(((void*)0 == (*l_1241)), (--(*l_1994)))), (safe_mod_func_uint32_t_u_u((l_1999 , (safe_div_func_uint64_t_u_u((l_1999 ^= 18446744073709551607UL), (safe_rshift_func_int16_t_s_s((safe_rshift_func_int8_t_s_s(((*l_2008) = l_2007), 7)), 3))))), (safe_add_func_int16_t_s_s((0x447FL || ((safe_mul_func_int8_t_s_s(((((*l_1198) &= ((l_2013[3][1] == l_2014) == l_2017)) > 0UL) , g_1140), p_36)) & (-1L))), 0x101BL)))))), 0x1D1420A58ACB8269LL)) , 1L);
                    (*g_1454) |= ((safe_sub_func_uint8_t_u_u((p_36 , (*l_1198)), ((safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s(1UL, (((safe_add_func_int64_t_s_s(((l_2028 == l_2029[1][0]) | 0xC14FL), l_1952)) <= g_1929) , l_2007))), 5)), (-2L))) & l_2017))) && (**g_490));
                }
                for (l_812 = 0; (l_812 <= 30); l_812++)
                { 
                    int32_t *l_2032 = &g_7[5];
                    return l_2032;
                }
                l_2033 = &p_36;
            }
            else
            { 
                for (l_1829 = 0; l_1829 < 6; l_1829 += 1)
                {
                    l_1879[l_1829] = (void*)0;
                }
                l_2034 = &p_36;
            }
        }
        else
        { 
            int32_t *l_2035 = &g_62[5][1][0];
            return l_2035;
        }
        if ((((*l_2064) = (safe_add_func_int16_t_s_s((safe_sub_func_uint8_t_u_u(p_36, (safe_rshift_func_uint8_t_u_u((((safe_sub_func_uint64_t_u_u((((safe_add_func_uint8_t_u_u(1UL, (((l_2046 <= ((~(((**g_316) |= (safe_rshift_func_uint16_t_u_u((((((safe_mod_func_int64_t_s_s(((***l_1228) &= (+0x6973L)), (((safe_sub_func_int8_t_s_s(((((safe_mod_func_int32_t_s_s(p_36, p_36)) | (safe_lshift_func_int8_t_s_s((((((safe_div_func_uint16_t_u_u(((((((safe_mod_func_uint32_t_u_u(((p_36 , p_36) >= (*g_250)), (*g_250))) < (*l_2033)) , 0UL) | p_36) < 0x25DEL) & 0xBC07631DL), p_36)) >= p_36) > p_36) >= p_36) , g_274), g_1149[0]))) && 0x4715L) || 3L), l_2063[0][0])) , (*g_1606)) , (-4L)))) && (*l_2033)) , p_36) == 0x8868L) != (*g_250)), (*l_2033)))) && (**g_316))) <= (*l_2033))) , (*l_2033)) > 0xDF04L))) , p_36) <= 0x4ED7821BD388D6ABLL), 0xF7461939F7F6CD49LL)) , &p_36) != (void*)0), p_36)))), p_36))) && (-3L)))
        { 
            uint64_t *l_2067 = &g_731[0];
            uint64_t *l_2068 = &g_1140;
            int8_t *l_2081 = &g_90;
            int32_t l_2086[6] = {0x36336C5FL,0x36336C5FL,0x36336C5FL,0x36336C5FL,0x36336C5FL,0x36336C5FL};
            int32_t l_2087 = 0x6EEC540FL;
            int8_t l_2089 = (-7L);
            uint64_t l_2090 = 18446744073709551615UL;
            int i;
            l_2082[1][6][2] = (safe_mul_func_uint8_t_u_u(p_36, (((((*l_2068) = ((*l_2067) = 0x06E4A70D5B4CEEF2LL)) <= (safe_lshift_func_uint16_t_u_s(65535UL, 6))) ^ (safe_sub_func_int32_t_s_s((((*g_1454) = (((!(((((l_2075 = g_2074) == &g_399[3]) < ((*l_2081) = ((p_36 || 255UL) < 0x44L))) & (*l_1198)) < (***l_2077))) < p_36) , (-3L))) >= 0x9364846DL), p_36))) >= 0xFBDFL)));
            for (g_1140 = 13; (g_1140 < 11); g_1140 = safe_sub_func_uint16_t_u_u(g_1140, 1))
            { 
                l_2085[1] = &p_36;
                if ((*g_250))
                    continue;
            }
            p_36 = p_36;
            l_2090++;
        }
        else
        { 
            int16_t l_2100 = 0L;
            int32_t *****l_2102[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
            uint8_t *l_2105 = (void*)0;
            uint8_t *l_2106 = (void*)0;
            uint8_t *l_2107 = &g_530[0];
            uint8_t *l_2110 = &l_1570[0][0][0];
            uint64_t ***l_2121 = (void*)0;
            uint64_t ****l_2120 = &l_2121;
            uint32_t ***l_2123[6] = {&g_216[1],&g_216[0],&g_216[0],&g_216[1],&g_216[0],&g_216[0]};
            int32_t *l_2183 = &g_62[2][2][0];
            const int16_t *l_2250 = (void*)0;
            const int16_t * const *l_2249 = &l_2250;
            const int16_t * const ** const l_2248 = &l_2249;
            const int16_t * const ** const *l_2247 = &l_2248;
            const int16_t * const ** const **l_2246 = &l_2247;
            int i;
            (*l_1198) = (safe_mod_func_int16_t_s_s(((0x5AL | p_36) || ((****l_2076) = 248UL)), (safe_sub_func_uint16_t_u_u(((((*g_1606) &= (safe_lshift_func_uint8_t_u_s((+l_2100), p_36))) , ((g_1619 = l_2101[0]) != l_2102[3])) < 0x3E45L), p_36))));
            if ((((**l_2078) = ((&g_216[0] == (((((*l_2110) = (safe_add_func_int8_t_s_s(0x1FL, (++(*l_2107))))) >= (((void*)0 != l_2111[3]) && ((((safe_div_func_int16_t_s_s(0x6CDEL, ((safe_sub_func_int8_t_s_s(((((((safe_lshift_func_uint16_t_u_s((++(*g_656)), 6)) != 0xCD1AC8C6DCFF2FD6LL) , ((*l_2120) = &g_1043[0][1])) == l_2122) > (*l_2033)) >= p_36), p_36)) , 65535UL))) == (*l_1518)) , (***l_2077)) , p_36))) | p_36) , l_2123[4])) > 0xC7L)) != 18446744073709551615UL))
            { 
                uint16_t l_2132 = 65532UL;
                int8_t *l_2135 = &l_1952;
                int32_t l_2136 = 0L;
                int32_t l_2150 = (-10L);
                int16_t * const ** const *l_2162[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_2162[i] = (void*)0;
                l_2136 ^= ((safe_sub_func_int8_t_s_s(((&l_1242 == (void*)0) >= ((safe_rshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s(p_36, ((safe_lshift_func_int16_t_s_u(p_36, 9)) , p_36))), l_2132)) || ((*l_2135) = ((safe_sub_func_uint8_t_u_u(l_2132, 0UL)) > p_36)))), 9L)) <= (-1L));
                for (l_1982 = 0; (l_1982 < 37); l_1982 = safe_add_func_int8_t_s_s(l_1982, 1))
                { 
                    int16_t *l_2147 = &g_244;
                    const int32_t l_2156[6][2][6] = {{{0L,0L,1L,0L,0L,0L},{0xC9E27847L,2L,0xC9E27847L,0L,0xC9E27847L,2L}},{{0L,2L,1L,2L,0L,2L},{0xC9E27847L,0L,0xC9E27847L,2L,0xC9E27847L,0L}},{{0L,0L,1L,0L,0L,0L},{0xC9E27847L,2L,0xC9E27847L,0L,0xC9E27847L,2L}},{{0L,2L,1L,2L,0L,2L},{0xC9E27847L,0L,0xC9E27847L,2L,0xC9E27847L,0L}},{{0L,0L,1L,0L,0L,0L},{0xC9E27847L,2L,0xC9E27847L,0L,0xC9E27847L,2L}},{{0L,2L,1L,2L,0L,2L},{0xC9E27847L,0L,0xC9E27847L,2L,0xC9E27847L,0L}}};
                    int16_t * const *l_2159 = &l_2147;
                    int16_t * const **l_2158 = &l_2159;
                    int16_t * const ***l_2157[6] = {&l_2158,&l_2158,&l_2158,&l_2158,&l_2158,&l_2158};
                    int16_t * const ** const **l_2161[4] = {&g_2160[2],&g_2160[2],&g_2160[2],&g_2160[2]};
                    uint64_t *l_2169 = &l_1412;
                    int32_t l_2179 = 1L;
                    int64_t *****l_2180 = (void*)0;
                    int64_t *****l_2181 = &g_1637[1];
                    int i, j, k;
                    p_36 = (safe_sub_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s((((safe_mod_func_int32_t_s_s(((safe_rshift_func_uint16_t_u_u((&l_2100 == (l_2147 = &l_2082[2][0][0])), 15)) < ((safe_mul_func_uint8_t_u_u((((*g_491) ^= l_2150) >= ((*g_656) >= ((-4L) ^ (safe_sub_func_int32_t_s_s((p_36 <= (safe_add_func_int8_t_s_s(((((g_2155 = &p_36) != &p_36) & 4294967288UL) > p_36), g_7[0]))), 0xE484183AL))))), l_2156[2][0][4])) ^ l_2156[0][0][1])), (-3L))) & 0x2BA733A7AA557094LL) & 1L), 14)) | p_36), p_36));
                    l_2179 |= ((l_2157[3] != (g_2163[0] = (g_2160[0] = (l_2162[2] = g_2160[0])))) > ((((*l_1816) = (((18446744073709551610UL < (+p_36)) > ((((safe_add_func_int64_t_s_s((**l_2078), ((*l_2169)++))) , (safe_mod_func_uint8_t_u_u((~((l_2175 = l_2175) != g_2177)), p_36))) && 1L) & 0x3EL)) < g_2080)) | l_2156[0][1][3]) , p_36));
                    (*l_2181) = &g_1638;
                    g_2182 = ((*l_1117) = (*****l_2075));
                }
                return l_2183;
            }
            else
            { 
                uint32_t l_2193 = 4294967295UL;
                int32_t l_2226 = (-4L);
                int32_t l_2229[4] = {2L,2L,2L,2L};
                int32_t *l_2261 = &l_1650[2];
                int i;
lbl_2260:
                for (l_2088 = 0; (l_2088 <= 5); l_2088 += 1)
                { 
                    int32_t **l_2184 = &l_2033;
                    const uint32_t ** const **l_2185 = (void*)0;
                    (*l_2184) = (*l_2078);
                    l_2186 = &l_1593;
                    if (p_36)
                        continue;
                }
                if ((l_2193 ^= ((*l_2079) = (7UL <= (safe_sub_func_int16_t_s_s((safe_sub_func_int64_t_s_s(((((*l_2183) = 0x836713F9L) , &g_1606) == (void*)0), ((safe_rshift_func_uint16_t_u_s(((*****l_1241) = p_36), 5)) , ((**g_490) = (p_36 == p_36))))), 0x8F96L))))))
                { 
                    uint16_t ***l_2227 = &g_655;
                    uint64_t l_2228 = 0UL;
                    (*l_1117) = (((safe_rshift_func_int8_t_s_s(((*l_2033) , (safe_sub_func_int32_t_s_s((((safe_rshift_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s((safe_unary_minus_func_int64_t_s(0xAA9168F8553EDC72LL)), 1)), (l_2102[3] != &g_399[6]))) | p_36) , ((((((safe_rshift_func_int16_t_s_u(((p_36 && (safe_sub_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((((safe_sub_func_uint8_t_u_u((((((--(*l_2064)) && 0x74C7D6E7L) > (*l_2183)) >= (*l_2183)) == 0x48C122CBL), p_36)) , l_2213) != (void*)0), l_2215)), p_36))) , (*g_317)), 3)) || 1L) == 0x653CL) <= 0x282DL) || 0xEA66F312L) == 0xA3BDL)), 0xCC173D2BL))), (****l_2076))) > 18446744073709551615UL) && g_1259[0]);
                    l_2229[3] = (((safe_lshift_func_int8_t_s_u(((safe_mod_func_int32_t_s_s(((p_36 , p_36) != ((safe_rshift_func_uint16_t_u_s(((safe_rshift_func_int16_t_s_u((*l_1198), (**l_2078))) > l_2226), ((&l_1832 == l_2227) , p_36))) < l_2228)), l_2226)) , 0xCDL), l_2193)) , (void*)0) == &g_1620);
                }
                else
                { 
                    uint64_t ** const **l_2232 = &l_2122;
                    int32_t l_2253 = 0L;
                    int32_t l_2254 = (-1L);
                    int32_t l_2255 = (-1L);
                    int32_t l_2256 = (-1L);
                    (*l_2183) |= ((***g_654) && ((safe_lshift_func_uint16_t_u_u((((*l_2232) = &g_1043[0][1]) == (void*)0), (~((safe_sub_func_uint16_t_u_u((((((safe_mod_func_int32_t_s_s((safe_sub_func_uint8_t_u_u(0x32L, ((safe_mod_func_int16_t_s_s((safe_add_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_s(0x0988L, 13)) != ((void*)0 != l_2246)), g_530[0])), (***g_654))) ^ 0xED89A75344A4BF25LL))), g_2251)) > p_36) < 65533UL) , 0x924299DAL) == g_2252), 0x3B0CL)) > 4UL)))) , 0x99F8L));
                    ++l_2257;
                    if (l_1286)
                        goto lbl_2260;
                    return g_2262[3];
                }
            }
        }
        (*g_2155) |= p_36;
    }
    else
    { 
        uint64_t l_2283 = 0x0142BC99A05796CALL;
        uint32_t *l_2286[4][2] = {{&l_1776,(void*)0},{&l_1776,(void*)0},{&l_1776,(void*)0},{&l_1776,(void*)0}};
        uint32_t **l_2285[7] = {&l_2286[0][1],&l_2286[0][1],&l_2286[0][1],&l_2286[0][1],&l_2286[0][1],&l_2286[0][1],&l_2286[0][1]};
        int16_t *l_2287 = (void*)0;
        int16_t *l_2288 = &l_2082[1][6][2];
        int i, j;
        (*l_1816) = ((*l_1117) = (((((**g_316) , ((*l_2288) = ((safe_lshift_func_int8_t_s_u((((safe_sub_func_uint32_t_u_u((safe_div_func_uint16_t_u_u(((**g_655) = ((((*g_317) = p_36) <= (*g_656)) == (safe_unary_minus_func_uint16_t_u((((l_2272 ^ (((safe_add_func_int32_t_s_s((safe_mul_func_uint8_t_u_u(((safe_mod_func_int8_t_s_s((((~(!p_36)) > (safe_div_func_int16_t_s_s((&g_618 != &l_898), p_36))) != l_2283), g_78[3][0][4])) == 18446744073709551615UL), 0x32L)), l_2283)) , l_2284) == l_2285[5])) | 0xCAL) <= 65535UL))))), 0x8DE0L)), p_36)) == 0UL) || p_36), 5)) != 0L))) >= p_36) , p_36) > p_36));
    }
    return l_2289;
}



static int16_t  func_39(uint8_t * p_40, int64_t  p_41, uint32_t  p_42)
{ 
    uint16_t l_528 = 0xF02AL;
    int32_t l_556[7][4] = {{0L,0xCA4DF84EL,0L,0xCE590008L},{0L,0xCE590008L,0xCE590008L,0L},{0x54714E09L,0xCE590008L,0x5ACAC393L,0xCE590008L},{0xCE590008L,0xCA4DF84EL,0x5ACAC393L,0x5ACAC393L},{0x54714E09L,0x54714E09L,0xCE590008L,0x5ACAC393L},{0L,0xCA4DF84EL,0L,0xCE590008L},{0L,0xCE590008L,0xCE590008L,0L}};
    int32_t l_645[1];
    const uint64_t *l_659 = &g_445;
    int i, j;
    for (i = 0; i < 1; i++)
        l_645[i] = 0L;
    for (g_96 = 0; (g_96 <= 2); g_96 += 1)
    { 
        uint8_t *l_529 = &g_530[0];
        uint16_t l_533 = 3UL;
        uint16_t *l_537 = &g_92;
        int32_t l_559 = (-2L);
        int32_t l_561 = 0xBD32BBF3L;
        int32_t l_562 = 9L;
        int32_t l_565 = 0x423597BBL;
        int32_t l_567[2];
        const int64_t l_590[5] = {0xC27091E7B634E986LL,0xC27091E7B634E986LL,0xC27091E7B634E986LL,0xC27091E7B634E986LL,0xC27091E7B634E986LL};
        uint32_t l_606 = 6UL;
        uint32_t l_630 = 0xF4D04728L;
        uint16_t ***l_657 = &g_655;
        int8_t *l_658 = &g_90;
        uint64_t *l_660[2][4][2] = {{{&g_445,&g_445},{&g_445,&g_445},{&g_445,&g_445},{&g_445,&g_445}},{{&g_445,&g_445},{&g_445,&g_445},{&g_445,&g_445},{&g_445,&g_445}}};
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_567[i] = 0x2CE495B9L;
        if (((**g_79) = (((g_509[2][3] &= g_274) , (safe_mod_func_uint8_t_u_u(((*l_529) = l_528), ((p_42 , (p_41 && p_41)) || (safe_div_func_int32_t_s_s(((p_41 & (p_41 & 0xF624L)) == g_34), l_533)))))) ^ p_41)))
        { 
            uint16_t * const l_534 = &g_92;
            uint16_t *l_535 = &l_528;
            uint16_t **l_536[1];
            int8_t l_538 = 0x9AL;
            uint32_t *l_544[5][4] = {{&g_96,&g_96,&g_96,&g_96},{&g_96,&g_96,&g_96,&g_96},{&g_96,&g_96,&g_96,&g_96},{&g_96,&g_96,&g_96,&g_96},{&g_96,&g_96,&g_96,&g_96}};
            uint32_t **l_543 = &l_544[0][1];
            int16_t *l_545 = &g_546;
            int16_t *l_553[2][7] = {{&g_244,&g_244,&g_244,&g_244,&g_244,&g_244,&g_244},{&g_244,&g_244,&g_244,&g_244,&g_244,&g_244,&g_244}};
            int32_t l_560 = 0xD7708CD6L;
            int32_t l_563 = (-7L);
            int32_t l_564 = 0x0C43BF14L;
            int32_t l_569 = 0x7F2D0050L;
            int32_t l_571 = 0x15F7CF1FL;
            int32_t l_576[2];
            int i, j;
            for (i = 0; i < 1; i++)
                l_536[i] = &l_535;
            for (i = 0; i < 2; i++)
                l_576[i] = (-1L);
            (**g_79) = (l_534 != (l_537 = l_535));
            if (((((**g_316) = l_538) , (safe_div_func_int64_t_s_s((safe_mod_func_int16_t_s_s(((*g_317) >= ((*l_545) = ((void*)0 == l_543))), (safe_div_func_uint64_t_u_u((safe_rshift_func_int16_t_s_s((g_554 = ((safe_mod_func_int64_t_s_s(0x4376F7FA70377DE0LL, (*g_491))) ^ l_538)), 8)), (-1L))))), p_42))) ^ 0x9F896D04L))
            { 
                int32_t l_557 = 0xA94BAF0BL;
                int32_t l_558 = 0x325903C3L;
                int32_t l_566 = 0xFB05880BL;
                int32_t l_568 = 0xC5803AB7L;
                int32_t l_570 = 0L;
                int32_t l_572 = 0x501150BDL;
                int32_t l_573 = 0x7E90E6CFL;
                int32_t l_574 = (-1L);
                int32_t l_575 = 0L;
                int32_t l_577 = 0xE4EDCA02L;
                int32_t l_578 = 0xD8665EE7L;
                int32_t l_579 = 1L;
                int32_t l_580 = 6L;
                uint32_t l_581 = 0x00B07A79L;
                int16_t l_589 = 0xBE73L;
                uint64_t l_602[5] = {1UL,1UL,1UL,1UL,1UL};
                const int32_t *l_603[3];
                int32_t *l_604 = &l_576[0];
                int32_t *l_605[6] = {&l_561,&l_576[0],&l_576[0],&l_561,&l_576[0],&l_576[0]};
                int i;
                for (i = 0; i < 3; i++)
                    l_603[i] = &l_576[0];
                for (g_492 = 2; (g_492 >= 0); g_492 -= 1)
                { 
                    int32_t *l_555[1][4] = {{&g_78[3][0][0],&g_78[3][0][0],&g_78[3][0][0],&g_78[3][0][0]}};
                    uint16_t **l_584 = &l_535;
                    uint16_t ***l_585 = &l_536[0];
                    int i, j;
                    l_581--;
                    l_567[0] = (((*l_585) = l_584) != (void*)0);
                    (*g_80) = p_41;
                    l_556[4][1] &= ((**g_79) = p_42);
                    (*g_250) = ((((((safe_sub_func_uint64_t_u_u((!(0x2A58L <= l_589)), l_571)) && l_590[3]) == (safe_mod_func_uint8_t_u_u(((*l_529) = ((safe_rshift_func_int8_t_s_s(g_273, 0)) == ((safe_mod_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(((safe_div_func_int64_t_s_s(((((((*g_121) = (void*)0) == &g_123[0]) , &l_555[0][3]) == (void*)0) | g_601), p_41)) > l_576[0]), l_571)), 0x081418D52C0D3908LL)) >= p_41))), 0x20L))) && (-1L)) , l_578) | l_602[3]);
                }
                if (p_41)
                    break;
                for (l_564 = 5; (l_564 >= 0); l_564 -= 1)
                { 
                    int i;
                    (*g_401) = &g_2[(g_96 + 3)];
                    l_603[2] = ((*g_401) = (*g_401));
                    g_2[(g_96 + 4)] = p_42;
                }
                if ((*g_80))
                    break;
                --l_606;
            }
            else
            { 
                int32_t l_613 = 7L;
                if (l_528)
                    break;
                for (g_546 = 6; (g_546 >= 0); g_546 -= 1)
                { 
                    uint32_t *l_610 = &g_508;
                    uint32_t **l_609 = &l_610;
                    int8_t *l_627 = &l_538;
                    int32_t *l_628 = (void*)0;
                    int32_t *l_629 = &l_569;
                    (*g_80) |= (&p_42 == ((*l_609) = &g_274));
                    if (l_560)
                        break;
                    l_562 = ((safe_mod_func_int32_t_s_s(((*l_543) != l_610), l_613)) < (safe_mod_func_uint64_t_u_u((0xF8E9L >= ((void*)0 != g_618)), (((~((*l_627) = (safe_add_func_int16_t_s_s((safe_div_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((l_567[0] &= ((p_42 ^ 18446744073709551615UL) , l_556[4][1])), 0)), l_569)), (*g_317))))) | p_41) && l_564))));
                    ++l_630;
                    return p_42;
                }
            }
        }
        else
        { 
            return p_42;
        }
        (*g_250) = (safe_lshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s((safe_add_func_uint64_t_u_u((l_567[0] = ((((p_41 ^ (g_92 != (l_528 > (safe_add_func_uint8_t_u_u(((safe_mul_func_int8_t_s_s(l_556[4][1], ((((l_645[0] = p_41) >= ((safe_add_func_int32_t_s_s((safe_div_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((safe_add_func_uint64_t_u_u(((((((*l_658) = (((l_657 = g_654) == (void*)0) , 0L)) >= 0x6FL) != 1L) , g_226) >= p_42), l_556[0][2])), (*p_40))), (**g_490))), p_41)) , (**g_655))) , l_659) != l_660[1][0][0]))) == l_556[4][1]), (*p_40)))))) >= (**g_490)) ^ 0L) >= l_556[4][3])), p_42)), (**g_655))), 0));
        if (p_41)
            break;
    }
    return (**g_316);
}



static uint8_t * func_43(int32_t  p_44, int32_t  p_45, uint32_t  p_46, int32_t  p_47, int8_t  p_48)
{ 
    int16_t l_97 = 1L;
    const uint8_t *l_101[6][2] = {{&g_33,&g_33},{&g_33,&g_33},{&g_33,&g_33},{&g_33,&g_33},{&g_33,&g_33},{&g_33,&g_33}};
    const uint8_t **l_100 = &l_101[1][0];
    const uint8_t ***l_102 = &l_100;
    uint8_t *l_149[3];
    uint32_t *l_151 = &g_96;
    uint32_t ** const l_150 = &l_151;
    uint16_t *l_190 = &g_191;
    int32_t l_192[7][7][2] = {{{0xD63981B1L,0L},{0L,1L},{0L,0L},{0xD63981B1L,1L},{0xD63981B1L,0L},{0L,1L},{0L,0L}},{{0xD63981B1L,1L},{0xD63981B1L,0L},{0L,1L},{0L,0L},{0xD63981B1L,1L},{0xD63981B1L,0L},{0L,1L}},{{0L,0L},{0xD63981B1L,1L},{0xD63981B1L,0L},{0L,1L},{0L,0L},{0xD63981B1L,1L},{0xD63981B1L,0L}},{{0L,1L},{0L,0L},{0xD63981B1L,1L},{0xD63981B1L,0L},{0L,1L},{0L,0L},{0xD63981B1L,1L}},{{0xD63981B1L,0L},{0L,1L},{0L,0L},{0xD63981B1L,1L},{0xD63981B1L,0L},{0L,1L},{0L,0L}},{{0xD63981B1L,1L},{0xD63981B1L,0L},{0L,1L},{0L,0L},{0xD63981B1L,1L},{0xD63981B1L,0L},{0L,1L}},{{0L,0L},{0xD63981B1L,1L},{0xD63981B1L,0L},{0L,1L},{0L,0L},{0xD63981B1L,1L},{0xD63981B1L,0L}}};
    int32_t l_222 = 0L;
    int32_t l_224[2][1];
    int16_t l_257 = 1L;
    int32_t l_304 = 0x3DC5F1FEL;
    uint64_t l_306[1][6][1] = {{{18446744073709551615UL},{0x638798C594E8433CLL},{18446744073709551615UL},{18446744073709551615UL},{0x638798C594E8433CLL},{18446744073709551615UL}}};
    int16_t *l_311 = &l_257;
    int16_t * const *l_310[4][4];
    int64_t l_312 = (-1L);
    uint16_t l_313 = 8UL;
    int32_t l_340 = 1L;
    uint8_t l_415[5];
    uint32_t l_459 = 0x100E9961L;
    int32_t l_520 = (-1L);
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_149[i] = &g_33;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_224[i][j] = 7L;
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
            l_310[i][j] = &l_311;
    }
    for (i = 0; i < 5; i++)
        l_415[i] = 2UL;
    (*l_102) = ((l_97 >= (safe_add_func_int64_t_s_s((-9L), 4UL))) , l_100);
    (*g_80) = l_97;
    return (**g_121);
}



static uint32_t  func_50(int32_t  p_51, int32_t * p_52)
{ 
    int32_t l_56[2];
    uint64_t l_57 = 1UL;
    int32_t **l_72 = &g_55;
    int32_t * const l_77 = &g_78[3][0][0];
    int32_t * const *l_76 = &l_77;
    int32_t * const **l_75 = &l_76;
    int8_t *l_89 = &g_90;
    uint16_t *l_91 = &g_92;
    uint16_t *l_93 = &g_94[0][0][3];
    uint8_t *l_95[3][4][1] = {{{(void*)0},{&g_33},{(void*)0},{&g_33}},{{(void*)0},{&g_33},{(void*)0},{&g_33}},{{(void*)0},{&g_33},{(void*)0},{&g_33}}};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_56[i] = 0xC7E1EFC3L;
    --l_57;
    for (l_57 = 0; (l_57 <= 51); ++l_57)
    { 
        for (p_51 = 0; (p_51 <= 1); p_51 += 1)
        { 
            int32_t **l_63 = &g_55;
            int32_t *l_65 = &g_7[0];
            int32_t **l_64 = &l_65;
            int i;
            g_62[2][2][0] ^= l_56[p_51];
            (*l_64) = ((*l_63) = &p_51);
        }
    }
    (*g_80) = ((safe_add_func_int8_t_s_s((((safe_rshift_func_uint8_t_u_u((g_96 = (safe_lshift_func_uint16_t_u_s((((*l_72) = (void*)0) == ((safe_lshift_func_int8_t_s_s(((g_33 || ((((*l_75) = &p_52) != g_79) <= ((safe_mul_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_u((((((p_51 & ((safe_div_func_uint16_t_u_u(((*l_93) |= ((*l_91) |= ((((*l_89) = ((safe_sub_func_int16_t_s_s(g_78[3][0][0], g_33)) < g_2[6])) & (*l_77)) > p_51))), 0x7794L)) >= 0xEB33E7469BA6CE2CLL)) != 0UL) , 0x85C5L) || 0x7DF3L) & 0x30L), g_7[1])) <= g_2[4]), 0x81L)) & 0xA5L))) && p_51), 2)) , (*g_79))), p_51))), p_51)) || g_78[0][0][5]) > p_51), g_78[1][0][5])) >= p_51);
    return p_51;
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
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_7[i], "g_7[i]", print_hash_value);

    }
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_62[i][j][k], "g_62[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_78[i][j][k], "g_78[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_94[i][j][k], "g_94[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_191, "g_191", print_hash_value);
    transparent_crc(g_226, "g_226", print_hash_value);
    transparent_crc(g_244, "g_244", print_hash_value);
    transparent_crc(g_273, "g_273", print_hash_value);
    transparent_crc(g_274, "g_274", print_hash_value);
    transparent_crc(g_445, "g_445", print_hash_value);
    transparent_crc(g_492, "g_492", print_hash_value);
    transparent_crc(g_508, "g_508", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_509[i][j], "g_509[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_530[i], "g_530[i]", print_hash_value);

    }
    transparent_crc(g_546, "g_546", print_hash_value);
    transparent_crc(g_554, "g_554", print_hash_value);
    transparent_crc(g_601, "g_601", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_661[i], "g_661[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_731[i], "g_731[i]", print_hash_value);

    }
    transparent_crc(g_945, "g_945", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1134[i], "g_1134[i]", print_hash_value);

    }
    transparent_crc(g_1140, "g_1140", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1149[i], "g_1149[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1259[i], "g_1259[i]", print_hash_value);

    }
    transparent_crc(g_1309, "g_1309", print_hash_value);
    transparent_crc(g_1310, "g_1310", print_hash_value);
    transparent_crc(g_1401, "g_1401", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1838[i], "g_1838[i]", print_hash_value);

    }
    transparent_crc(g_1929, "g_1929", print_hash_value);
    transparent_crc(g_2080, "g_2080", print_hash_value);
    transparent_crc(g_2182, "g_2182", print_hash_value);
    transparent_crc(g_2251, "g_2251", print_hash_value);
    transparent_crc(g_2252, "g_2252", print_hash_value);
    transparent_crc(g_2412, "g_2412", print_hash_value);
    transparent_crc(g_2451, "g_2451", print_hash_value);
    transparent_crc(g_2518, "g_2518", print_hash_value);
    transparent_crc(g_2620, "g_2620", print_hash_value);
    transparent_crc(g_2644, "g_2644", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_2924[i], "g_2924[i]", print_hash_value);

    }
    transparent_crc(g_2946, "g_2946", print_hash_value);
    transparent_crc(g_2957, "g_2957", print_hash_value);
    transparent_crc(g_3108, "g_3108", print_hash_value);
    transparent_crc(g_3115, "g_3115", print_hash_value);
    transparent_crc(g_3238, "g_3238", print_hash_value);
    transparent_crc(g_3269, "g_3269", print_hash_value);
    transparent_crc(g_3377, "g_3377", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
