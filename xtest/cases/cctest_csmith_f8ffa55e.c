// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f8ffa55e.c --- cctest case csmith_f8ffa55e (csmith seed 4177503582)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2422f1d6 */
/* @exp_ticks 0x17ad */
/* @sim_err 3379 */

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

// Options:   -s 4177503582 -o /tmp/csmith_gen_cs2vwexy/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   volatile int8_t  f0;
   volatile uint64_t  f1;
   int32_t  f2;
   uint32_t  f3;
   uint32_t  f4;
};

union U1 {
   uint16_t  f0;
   int32_t  f1;
   uint8_t  f2;
   int8_t * const  f3;
};


static volatile uint16_t g_7[3][1][1] = {{{0x1C17L}},{{0x1C17L}},{{0x1C17L}}};
static uint64_t g_20 = 18446744073709551615UL;
static uint32_t g_23 = 0x13072C02L;
static int8_t *g_24 = (void*)0;
static int32_t g_28 = 0x054F86FCL;
static int8_t g_29 = (-1L);
static uint8_t g_30 = 0xC8L;
static int32_t *g_41[5] = {&g_28,&g_28,&g_28,&g_28,&g_28};
static int32_t ** const g_40[6][2] = {{&g_41[3],&g_41[0]},{&g_41[0],&g_41[0]},{&g_41[3],&g_41[0]},{&g_41[0],&g_41[0]},{&g_41[0],&g_41[0]},{&g_41[3],&g_41[0]}};
static int32_t g_83 = (-1L);
static uint32_t g_103 = 0x19A6A967L;
static uint64_t g_113 = 0xF66BB0F612F8B81DLL;
static int64_t g_163 = 0x6BDDA40BB9802BA4LL;
static int32_t g_164 = (-7L);
static union U1 g_169[2] = {{6UL},{6UL}};
static uint32_t *g_183 = &g_103;
static uint32_t g_191[7] = {0x63292AA6L,0x63292AA6L,0x63292AA6L,0x63292AA6L,0x63292AA6L,0x63292AA6L,0x63292AA6L};
static int16_t g_199[2] = {0L,0L};
static int16_t g_211 = 0xC4BFL;
static uint16_t * const g_230[5] = {&g_169[0].f0,&g_169[0].f0,&g_169[0].f0,&g_169[0].f0,&g_169[0].f0};
static int16_t g_252 = 0xD830L;
static uint8_t g_273 = 252UL;
static const uint32_t g_343 = 0UL;
static int32_t g_388 = (-7L);
static int8_t g_402 = 2L;
static int16_t *g_441 = &g_211;
static int64_t g_446 = (-1L);
static int16_t g_587 = 0x818BL;
static const int32_t *g_602 = &g_388;
static uint32_t *g_607 = &g_191[3];
static uint32_t **g_606 = &g_607;
static uint8_t g_615 = 0x08L;
static uint16_t g_629 = 1UL;
static int32_t **g_761 = &g_41[0];
static int32_t ***g_760 = &g_761;
static const uint64_t g_793 = 18446744073709551608UL;
static int32_t **g_878 = (void*)0;
static uint64_t g_892 = 18446744073709551613UL;
static int32_t ****g_959 = &g_760;
static int32_t ****g_960 = (void*)0;
static volatile uint32_t * const g_983 = (void*)0;
static volatile uint32_t * const *g_982 = &g_983;
static volatile uint32_t * const * const *g_981 = &g_982;
static volatile uint32_t * const * const **g_980[2][2] = {{&g_981,&g_981},{&g_981,&g_981}};
static volatile uint32_t * const * const ** volatile *g_979[7][4] = {{&g_980[0][1],&g_980[0][1],&g_980[0][1],&g_980[0][1]},{&g_980[0][1],&g_980[0][1],&g_980[0][1],&g_980[0][1]},{&g_980[0][1],&g_980[0][1],&g_980[0][1],&g_980[0][1]},{&g_980[0][1],&g_980[0][1],&g_980[0][1],&g_980[0][1]},{&g_980[0][1],&g_980[0][1],&g_980[0][1],&g_980[0][1]},{&g_980[0][1],&g_980[0][1],&g_980[0][1],&g_980[0][1]},{&g_980[0][1],&g_980[0][1],&g_980[0][1],&g_980[0][1]}};
static volatile union U0 g_1067 = {1L};
static volatile union U0 *g_1066 = &g_1067;
static union U0 g_1081 = {-1L};
static union U0 g_1094 = {0xD0L};
static int32_t *g_1109 = &g_388;
static volatile union U1 * volatile *g_1185 = (void*)0;
static int32_t *****g_1253 = (void*)0;
static union U0 g_1263 = {0xFEL};
static union U0 g_1266 = {0x4BL};
static uint32_t g_1270 = 18446744073709551615UL;
static int16_t * const  volatile * volatile g_1301[6][2] = {{&g_441,&g_441},{&g_441,&g_441},{&g_441,&g_441},{&g_441,&g_441},{&g_441,&g_441},{&g_441,&g_441}};
static int16_t * const  volatile * volatile *g_1300 = &g_1301[0][1];
static uint32_t g_1318[7] = {0x8A3D1F93L,0x8A3D1F93L,0x8A3D1F93L,0x8A3D1F93L,0x8A3D1F93L,0x8A3D1F93L,0x8A3D1F93L};
static union U1 g_1347 = {3UL};
static union U1 *g_1346 = &g_1347;
static uint32_t *g_1368 = &g_191[3];
static uint32_t g_1407 = 0x67E81425L;
static volatile uint16_t * volatile * volatile g_1470 = (void*)0;
static volatile uint16_t g_1473 = 0UL;
static volatile uint16_t g_1474 = 0x72F4L;
static volatile uint16_t g_1475 = 0xC746L;
static volatile uint16_t *g_1472[1][7] = {{&g_1474,&g_1475,&g_1474,&g_1474,&g_1475,&g_1474,&g_1474}};
static volatile uint16_t * volatile *g_1471 = &g_1472[0][6];
static volatile uint16_t * volatile * volatile *g_1469[5] = {&g_1470,&g_1470,&g_1470,&g_1470,&g_1470};
static uint64_t g_1480 = 18446744073709551608UL;
static uint32_t g_1516 = 1UL;
static union U0 g_1527 = {0x34L};
static union U0 *g_1526 = &g_1527;
static union U0 **g_1525[7] = {&g_1526,&g_1526,&g_1526,&g_1526,&g_1526,&g_1526,&g_1526};
static union U0 * volatile *g_1532 = (void*)0;
static union U0 * volatile ** const g_1531 = &g_1532;
static int16_t *g_1565 = &g_199[1];
static int16_t **g_1564 = &g_1565;
static union U1 g_1605 = {0xC383L};
static int32_t g_1642[5] = {0L,0L,0L,0L,0L};
static union U0 g_1745 = {0x3DL};
static const int32_t g_1757 = (-1L);
static int64_t g_1785 = (-1L);
static uint8_t g_1836 = 0x3AL;
static uint16_t *g_1847 = (void*)0;
static uint16_t **g_1846 = &g_1847;
static uint16_t ***g_1845 = &g_1846;
static uint16_t ****g_1844 = &g_1845;
static int32_t g_1888 = (-1L);
static int32_t g_1922[2][4] = {{(-5L),(-5L),(-5L),(-5L)},{(-5L),(-5L),(-5L),(-5L)}};
static int32_t *g_1930 = (void*)0;
static int32_t **g_1929 = &g_1930;
static const int32_t *g_1934 = &g_1922[1][2];
static const int32_t **g_1933 = &g_1934;
static uint64_t g_1960 = 0x91640A68FAA22FA1LL;
static union U0 g_1966 = {0x84L};
static uint8_t *g_1996 = &g_1836;
static uint32_t g_2062 = 0xDC726E26L;
static uint32_t g_2158 = 6UL;
static const int32_t g_2206 = 0xFE5A8EECL;
static int8_t g_2238 = 0x7FL;
static union U0 g_2241 = {0x15L};
static int32_t **g_2302 = &g_1930;
static union U0 g_2333 = {0x0BL};
static union U0 g_2362[5] = {{0xC3L},{0xC3L},{0xC3L},{0xC3L},{0xC3L}};
static union U0 g_2381[7] = {{0x57L},{0x57L},{0x4AL},{0x57L},{0x57L},{0x4AL},{0x57L}};
static int32_t g_2601 = 0L;
static union U0 g_2769 = {1L};
static union U1 **g_2805[6][5][5] = {{{&g_1346,&g_1346,&g_1346,&g_1346,(void*)0},{&g_1346,&g_1346,(void*)0,&g_1346,&g_1346},{(void*)0,&g_1346,&g_1346,&g_1346,&g_1346},{&g_1346,&g_1346,&g_1346,&g_1346,(void*)0},{&g_1346,&g_1346,&g_1346,&g_1346,&g_1346}},{{(void*)0,&g_1346,&g_1346,&g_1346,&g_1346},{&g_1346,&g_1346,&g_1346,&g_1346,(void*)0},{&g_1346,&g_1346,(void*)0,&g_1346,&g_1346},{(void*)0,&g_1346,&g_1346,&g_1346,&g_1346},{&g_1346,&g_1346,&g_1346,&g_1346,(void*)0}},{{&g_1346,&g_1346,&g_1346,&g_1346,&g_1346},{(void*)0,&g_1346,&g_1346,&g_1346,&g_1346},{&g_1346,&g_1346,&g_1346,&g_1346,(void*)0},{&g_1346,&g_1346,(void*)0,&g_1346,&g_1346},{(void*)0,&g_1346,&g_1346,&g_1346,&g_1346}},{{&g_1346,&g_1346,&g_1346,&g_1346,(void*)0},{&g_1346,&g_1346,&g_1346,&g_1346,&g_1346},{(void*)0,&g_1346,&g_1346,&g_1346,&g_1346},{&g_1346,&g_1346,&g_1346,&g_1346,(void*)0},{&g_1346,&g_1346,(void*)0,&g_1346,&g_1346}},{{(void*)0,&g_1346,&g_1346,&g_1346,&g_1346},{&g_1346,&g_1346,&g_1346,&g_1346,&g_1346},{(void*)0,&g_1346,&g_1346,&g_1346,(void*)0},{&g_1346,&g_1346,&g_1346,&g_1346,&g_1346},{(void*)0,&g_1346,&g_1346,&g_1346,&g_1346}},{{&g_1346,&g_1346,&g_1346,&g_1346,&g_1346},{&g_1346,&g_1346,&g_1346,&g_1346,(void*)0},{&g_1346,&g_1346,&g_1346,&g_1346,&g_1346},{(void*)0,&g_1346,&g_1346,&g_1346,(void*)0},{&g_1346,&g_1346,&g_1346,&g_1346,&g_1346}}};
static int16_t **g_2813 = &g_1565;
static int16_t g_2886[3][4] = {{(-9L),0xE28EL,(-9L),0xE28EL},{(-9L),0xE28EL,(-9L),0xE28EL},{(-9L),0xE28EL,(-9L),0xE28EL}};
static int8_t g_2921 = 0x88L;
static union U1 g_2926[2][2] = {{{1UL},{1UL}},{{1UL},{1UL}}};
static volatile uint8_t g_2998 = 7UL;
static uint32_t *g_3015 = (void*)0;
static volatile int32_t g_3020 = (-4L);
static uint16_t *g_3031 = &g_2926[1][1].f0;
static const int64_t g_3083 = 0L;
static const int64_t g_3085 = 1L;
static const int64_t *g_3084[4][7][1] = {{{&g_3085},{&g_3085},{&g_3085},{&g_3085},{&g_3085},{&g_3085},{&g_3085}},{{&g_3083},{&g_3083},{&g_3085},{&g_3085},{&g_3085},{&g_3085},{&g_3085}},{{&g_3085},{&g_3085},{&g_3083},{&g_3083},{&g_3085},{&g_3085},{&g_3085}},{{&g_3085},{&g_3085},{&g_3085},{&g_3085},{&g_3083},{&g_3083},{&g_3085}}};
static volatile uint32_t g_3099 = 0UL;
static uint64_t g_3101 = 18446744073709551607UL;
static volatile uint8_t g_3111 = 1UL;
static union U0 g_3116[3] = {{0L},{0L},{0L}};
static union U0 g_3157 = {0xD0L};



static int8_t  func_1(void);
static int32_t  func_10(int8_t * p_11, uint64_t  p_12, const int32_t  p_13, int16_t  p_14);
static int8_t * func_15(uint32_t  p_16, int8_t * p_17, int8_t * p_18, uint64_t  p_19);
static int32_t ** const  func_37(int32_t ** const  p_38, const int32_t ** p_39);
static const int32_t ** func_42(int32_t * const * const  p_43, int16_t  p_44);
static int32_t * func_55(int8_t * p_56, int64_t  p_57, const uint8_t  p_58, uint32_t  p_59, const int32_t  p_60);
static int8_t * func_61(uint32_t * p_62, const uint32_t * p_63, uint32_t * p_64, uint32_t  p_65, int32_t * p_66);
static uint32_t * func_67(int32_t ** p_68, uint32_t * p_69, const int32_t  p_70, int32_t ** p_71, uint16_t  p_72);




static int8_t  func_1(void)
{ 
    int64_t l_6 = 0xC71BC7DCD66A0756LL;
    uint32_t *l_21 = (void*)0;
    uint32_t *l_22 = &g_23;
    int16_t l_25[7][3][4] = {{{0xA2A6L,0x1A83L,(-1L),0x1A83L},{0x711AL,0xC7BAL,0x722AL,(-1L)},{0x1A83L,0xC7BAL,0xC7BAL,0x1A83L}},{{0xC7BAL,0x1A83L,0x711AL,0xA2A6L},{0xC7BAL,0x711AL,0xC7BAL,0x722AL},{0x1A83L,0xA2A6L,0x722AL,0x722AL}},{{0x711AL,0x711AL,(-1L),0xA2A6L},{0xA2A6L,0x1A83L,(-1L),0x1A83L},{0x711AL,0xC7BAL,0x722AL,(-1L)}},{{0x1A83L,0xC7BAL,0xC7BAL,0x1A83L},{0xC7BAL,0x1A83L,0x711AL,0xA2A6L},{0xC7BAL,0x711AL,0xC7BAL,0x722AL}},{{0x1A83L,0xA2A6L,0x722AL,0x722AL},{0x711AL,0x711AL,(-1L),0xA2A6L},{0xA2A6L,0x1A83L,(-1L),0x1A83L}},{{0x711AL,0xC7BAL,0x722AL,(-1L)},{0x1A83L,0xC7BAL,0xC7BAL,0x1A83L},{0xC7BAL,0x1A83L,0x711AL,0xA2A6L}},{{0xC7BAL,0x711AL,0xC7BAL,0x722AL},{0x1A83L,0xA2A6L,0x722AL,0x722AL},{0x711AL,0x711AL,(-1L),0xA2A6L}}};
    uint16_t *l_2743 = &g_629;
    uint32_t l_2744 = 4294967289UL;
    const uint64_t l_2745 = 0x5082A67810506841LL;
    int32_t l_2767 = 0L;
    int32_t *l_2768 = &g_28;
    int32_t l_2773 = (-1L);
    int32_t l_2774 = 0xC3E7DD1DL;
    int32_t l_2775 = (-7L);
    int16_t l_2777[4][3] = {{0x4F36L,0L,0L},{0L,0xC70BL,0L},{0x4F36L,0xC70BL,0x4F36L},{0xD505L,0L,0L}};
    int32_t l_2778 = 1L;
    int32_t l_2779 = 1L;
    int32_t l_2781 = 1L;
    int32_t l_2782 = 0L;
    int32_t l_2784 = 1L;
    int32_t l_2785 = 0L;
    union U1 **l_2803 = &g_1346;
    union U1 **l_2806 = (void*)0;
    int16_t **l_2812[4];
    uint64_t l_2850 = 0x49E4A1216C86E605LL;
    int8_t *l_2870 = (void*)0;
    int32_t l_2887 = 0x7DC5A5AAL;
    int32_t l_2889 = 0L;
    int32_t l_2892 = 1L;
    int32_t l_2894 = (-8L);
    int32_t l_2896 = 0xF62FD84BL;
    uint32_t l_2899 = 5UL;
    union U0 *** const l_2910 = (void*)0;
    uint16_t l_2916[5];
    union U1 *l_2922 = (void*)0;
    uint32_t l_2942 = 0UL;
    uint16_t ***l_2967 = (void*)0;
    int8_t l_2977[4][6][2] = {{{(-4L),0xA0L},{1L,0x8CL},{(-1L),(-1L)},{0xE4L,1L},{0x5EL,0x7AL},{0L,0x1DL}},{{0L,0L},{0x11L,0xC6L},{0x11L,0L},{0L,0x1DL},{0L,0x7AL},{0x5EL,1L}},{{0xE4L,(-1L)},{(-1L),0x8CL},{0xB1L,0xE4L},{0xC6L,(-4L)},{1L,(-4L)},{0xC6L,0xE4L}},{{0xB1L,0x8CL},{(-1L),(-1L)},{0xE4L,1L},{0x5EL,0x7AL},{0L,0x1DL},{0L,0L}}};
    int32_t l_2979 = 0x0FCA22C8L;
    int64_t l_2995 = 0L;
    union U1 *l_3074 = (void*)0;
    const int32_t **l_3076 = &g_1934;
    int32_t ***l_3127 = &g_878;
    int32_t l_3130 = 1L;
    int16_t l_3131 = 0x3528L;
    uint32_t l_3132 = 18446744073709551615UL;
    uint8_t l_3161 = 0x74L;
    uint32_t l_3197 = 0xCE168606L;
    uint32_t ** const *l_3205 = &g_606;
    int32_t *l_3206 = &g_388;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_2812[i] = &g_1565;
    for (i = 0; i < 5; i++)
        l_2916[i] = 65535UL;
    if (((-8L) | (65535UL < ((safe_lshift_func_int8_t_s_s(((safe_div_func_uint8_t_u_u((l_6 >= 0xFAL), (g_7[2][0][0] & ((((((*l_2743) ^= (((safe_add_func_int32_t_s_s(l_6, func_10(func_15(((((*l_22) = g_20) , (-1L)) || g_23), g_24, g_24, l_25[6][2][3]), l_25[6][2][3], (**g_1933), (**g_1564)))) , 0xF0FBL) == l_25[0][1][3])) , l_25[6][2][3]) ^ l_25[6][2][3]) , 0x723DFE8CC8E04B95LL) == l_2744)))) | l_2745), 7)) & l_25[6][2][3]))))
    { 
        uint8_t l_2746 = 1UL;
        ++l_2746;
    }
    else
    { 
        int32_t *l_2753 = &g_2601;
        int32_t l_2772 = 1L;
        int32_t l_2776 = 8L;
        int32_t l_2783[4];
        int32_t l_2786 = 1L;
        int32_t l_2791[2];
        uint16_t l_2796 = 65532UL;
        union U1 l_2828 = {0xF49DL};
        uint8_t *l_2834 = &g_1347.f2;
        const uint32_t l_2845 = 0x9FBAEF86L;
        uint64_t l_2860[3];
        const union U0 *l_2909[3];
        const union U0 **l_2908[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
        const union U0 *** const l_2907[5][7][6] = {{{&l_2908[3],(void*)0,(void*)0,&l_2908[3],&l_2908[1],&l_2908[3]},{&l_2908[3],&l_2908[2],&l_2908[2],&l_2908[3],&l_2908[3],&l_2908[0]},{&l_2908[3],&l_2908[1],&l_2908[0],&l_2908[0],&l_2908[3],(void*)0},{(void*)0,&l_2908[1],(void*)0,&l_2908[3],&l_2908[1],&l_2908[2]},{(void*)0,(void*)0,&l_2908[0],&l_2908[3],&l_2908[1],(void*)0},{&l_2908[3],&l_2908[1],&l_2908[0],&l_2908[3],&l_2908[1],&l_2908[1]},{&l_2908[0],&l_2908[1],(void*)0,&l_2908[1],&l_2908[1],&l_2908[1]}},{{&l_2908[2],&l_2908[0],&l_2908[0],&l_2908[2],(void*)0,&l_2908[1]},{&l_2908[3],&l_2908[1],&l_2908[3],&l_2908[3],&l_2908[1],&l_2908[1]},{(void*)0,&l_2908[1],&l_2908[1],&l_2908[1],&l_2908[1],&l_2908[1]},{&l_2908[1],&l_2908[1],(void*)0,&l_2908[1],(void*)0,&l_2908[3]},{&l_2908[1],&l_2908[0],(void*)0,&l_2908[3],&l_2908[1],&l_2908[1]},{(void*)0,&l_2908[1],&l_2908[0],&l_2908[3],&l_2908[1],&l_2908[1]},{(void*)0,&l_2908[1],&l_2908[0],&l_2908[0],&l_2908[1],&l_2908[1]}},{{&l_2908[1],(void*)0,&l_2908[1],&l_2908[1],&l_2908[1],&l_2908[1]},{&l_2908[3],&l_2908[1],&l_2908[1],&l_2908[1],&l_2908[3],&l_2908[0]},{&l_2908[1],&l_2908[1],&l_2908[1],&l_2908[1],&l_2908[3],&l_2908[3]},{&l_2908[3],&l_2908[2],(void*)0,&l_2908[1],&l_2908[1],&l_2908[3]},{(void*)0,(void*)0,&l_2908[1],&l_2908[3],&l_2908[0],&l_2908[0]},{&l_2908[1],(void*)0,&l_2908[1],&l_2908[1],&l_2908[1],&l_2908[1]},{(void*)0,(void*)0,&l_2908[1],&l_2908[1],&l_2908[1],&l_2908[1]}},{{&l_2908[1],(void*)0,&l_2908[0],&l_2908[1],&l_2908[3],&l_2908[1]},{&l_2908[3],&l_2908[3],&l_2908[0],(void*)0,&l_2908[1],&l_2908[1]},{&l_2908[3],&l_2908[1],(void*)0,(void*)0,&l_2908[1],(void*)0},{&l_2908[1],(void*)0,&l_2908[2],(void*)0,&l_2908[1],&l_2908[3]},{&l_2908[1],&l_2908[1],&l_2908[1],(void*)0,&l_2908[1],&l_2908[1]},{&l_2908[1],&l_2908[1],(void*)0,(void*)0,&l_2908[1],&l_2908[0]},{&l_2908[1],&l_2908[1],&l_2908[3],&l_2908[1],(void*)0,&l_2908[3]}},{{(void*)0,&l_2908[1],&l_2908[3],(void*)0,&l_2908[1],&l_2908[1]},{&l_2908[0],&l_2908[1],(void*)0,&l_2908[0],&l_2908[1],&l_2908[1]},{&l_2908[3],&l_2908[1],&l_2908[0],&l_2908[2],&l_2908[1],&l_2908[0]},{&l_2908[1],(void*)0,&l_2908[2],&l_2908[0],&l_2908[2],(void*)0},{&l_2908[2],&l_2908[3],&l_2908[3],(void*)0,(void*)0,&l_2908[0]},{&l_2908[1],(void*)0,&l_2908[1],&l_2908[1],&l_2908[1],&l_2908[1]},{&l_2908[3],(void*)0,&l_2908[1],&l_2908[1],(void*)0,&l_2908[3]}}};
        int32_t l_2923 = (-4L);
        union U1 *l_2925[6][6] = {{&g_2926[1][1],&g_2926[1][1],&g_2926[1][1],&g_2926[1][1],&g_2926[1][1],&g_2926[1][1]},{&g_2926[1][1],&g_2926[1][1],&g_2926[1][1],&g_2926[1][1],&g_2926[1][1],&g_2926[1][1]},{&g_2926[1][1],&g_2926[1][1],&g_2926[1][1],&g_2926[1][1],&g_2926[1][1],&g_2926[1][1]},{&g_2926[1][1],&g_2926[1][1],&g_2926[1][1],&g_2926[1][1],&g_2926[1][1],&g_2926[1][1]},{&g_2926[1][1],&g_2926[1][1],&g_2926[1][1],&g_2926[1][1],&g_2926[1][1],&g_2926[1][1]},{&g_2926[1][1],&g_2926[1][1],&g_2926[1][1],&g_2926[1][1],&g_2926[1][1],&g_2926[1][1]}};
        uint32_t l_2962 = 0xC2727B2EL;
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_2783[i] = 0xC21E2B8FL;
        for (i = 0; i < 2; i++)
            l_2791[i] = 0xBF73C4BEL;
        for (i = 0; i < 3; i++)
            l_2860[i] = 0x48FD5ABD6348B6F8LL;
        for (i = 0; i < 3; i++)
            l_2909[i] = &g_2241;
lbl_2794:
        for (g_446 = (-14); (g_446 != (-4)); g_446 = safe_add_func_int16_t_s_s(g_446, 5))
        { 
            union U1 **l_2757 = &g_1346;
            union U1 ***l_2756 = &l_2757;
            uint32_t ***l_2765 = &g_606;
            int32_t l_2766 = 0x24483325L;
            for (g_1270 = 6; (g_1270 <= 3); --g_1270)
            { 
                (*g_761) = l_2753;
                for (g_252 = 0; g_252 < 2; g_252 += 1)
                {
                    for (g_1067.f2 = 0; g_1067.f2 < 4; g_1067.f2 += 1)
                    {
                        g_1922[g_252][g_1067.f2] = 0x765F2B9CL;
                    }
                }
                (*l_2753) = ((safe_rshift_func_int8_t_s_u(l_2745, 4)) <= (&g_1185 == l_2756));
                l_2767 = ((~(l_2753 == (*g_2302))) ^ (safe_mul_func_int8_t_s_s((safe_add_func_int64_t_s_s(g_2362[4].f0, (safe_lshift_func_int16_t_s_u((((*l_2753) , l_2765) != (l_2766 , l_2765)), 7)))), (*g_1996))));
                (***g_959) = l_2768;
            }
        }
        if ((g_2769 , ((*g_1109) |= 0xF52903DBL)))
        { 
            int32_t *l_2770 = &g_1605.f1;
            int32_t *l_2771[1];
            int16_t l_2780 = 0x4AF4L;
            uint8_t l_2787 = 0x0BL;
            int8_t l_2877 = 1L;
            union U1 *l_2924[4][4] = {{&g_1347,&g_1347,&g_1347,&g_1347},{&g_1347,&g_1347,&g_1347,&g_1347},{&g_1347,&g_1347,&l_2828,&g_1347},{&g_1347,&g_1347,&g_1347,&g_1347}};
            int i, j;
            for (i = 0; i < 1; i++)
                l_2771[i] = &g_1966.f2;
            l_2787--;
            if (((*l_2768) = ((*g_1109) &= (*l_2768))))
            { 
                int8_t l_2790 = 0xBDL;
                int32_t *l_2792 = &l_2779;
                int8_t l_2795 = 0x9FL;
                union U1 ***l_2804[3];
                int16_t **l_2809 = &g_1565;
                int16_t ***l_2810 = (void*)0;
                int16_t ***l_2811 = &g_1564;
                uint8_t **l_2833 = &g_1996;
                int32_t l_2862[3];
                int64_t l_2897 = 0xA86C42B11243EC6ELL;
                uint16_t l_2902 = 0x394BL;
                int i;
                for (i = 0; i < 3; i++)
                    l_2804[i] = &l_2803;
                for (i = 0; i < 3; i++)
                    l_2862[i] = 2L;
                if ((((*l_22) = l_2790) , l_2791[1]))
                { 
                    int32_t *l_2793 = &l_2772;
                    (*l_2768) &= ((*l_2753) ^= ((*g_1109) ^= 0x851C62ECL));
                    (*g_761) = l_2792;
                    (**g_760) = l_2793;
                }
                else
                { 
                    if (g_23)
                        goto lbl_2794;
                    --l_2796;
                    l_2792 = l_2771[0];
                }
            }
            else
            { 
                uint32_t l_2927 = 0x120C707DL;
                l_2925[0][1] = l_2924[0][0];
                l_2927--;
            }
        }
        else
        { 
            int16_t l_2935 = 0x5681L;
            int32_t l_2941 = 0L;
            int32_t **l_2946 = &g_41[3];
            int64_t l_2949[6][2][2];
            int32_t l_2957 = (-5L);
            int32_t l_2959 = (-1L);
            int32_t l_2961 = 0x248A729BL;
            int i, j, k;
            for (i = 0; i < 6; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_2949[i][j][k] = 0x0706179EEA1C5597LL;
                }
            }
lbl_2965:
            for (g_1745.f3 = (-14); (g_1745.f3 > 50); ++g_1745.f3)
            { 
                int64_t l_2934 = 0xCB2429F0FF531763LL;
                int32_t l_2940[1][5];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_2940[i][j] = 8L;
                }
                for (g_1966.f2 = (-24); (g_1966.f2 <= 24); g_1966.f2 = safe_add_func_int8_t_s_s(g_1966.f2, 5))
                { 
                    int32_t l_2936[4][6][1] = {{{1L},{5L},{5L},{1L},{5L},{5L}},{{1L},{5L},{5L},{1L},{5L},{5L}},{{1L},{5L},{5L},{1L},{5L},{5L}},{{1L},{5L},{5L},{1L},{5L},{5L}}};
                    int32_t *l_2937 = &g_2381[3].f2;
                    int32_t *l_2938 = &l_2783[2];
                    int32_t *l_2939[7];
                    int i, j, k;
                    for (i = 0; i < 7; i++)
                        l_2939[i] = &l_2896;
                    (*l_2753) = l_2934;
                    ++l_2942;
                }
            }
            for (l_2889 = 0; (l_2889 <= 4); l_2889 += 1)
            { 
                int32_t *l_2945 = (void*)0;
                int32_t l_2953 = 2L;
                int32_t l_2958 = 0x8AC930A3L;
                int32_t l_2960[6];
                int i;
                for (i = 0; i < 6; i++)
                    l_2960[i] = 0xFB7EB079L;
                (**g_760) = l_2945;
                (**g_760) = &l_2941;
                if (l_2949[5][1][1])
                    continue;
                for (g_2921 = 1; (g_2921 <= 4); g_2921 += 1)
                { 
                    int32_t *l_2950 = &g_388;
                    int32_t *l_2951 = &g_1745.f2;
                    int32_t *l_2952 = &l_2892;
                    int32_t *l_2954 = &g_2241.f2;
                    int32_t *l_2955 = &g_169[0].f1;
                    int32_t *l_2956[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_2956[i] = &g_1966.f2;
                    l_2962++;
                    if (g_211)
                        goto lbl_2965;
                    return (*l_2768);
                }
            }
        }
        (*l_2768) |= (*l_2753);
    }
    l_2774 = ((*l_2768) = (((*g_183) ^ ((~(l_2967 != l_2967)) ^ (((*l_2768) < ((safe_sub_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_u((*l_2768), 3)), ((safe_mul_func_int8_t_s_s(1L, ((void*)0 == l_2870))) || (*l_2768)))) > 0L)) != 0xE2L))) >= (*l_2768)));
    if ((*l_2768))
    { 
        int32_t **l_2984[3];
        int32_t l_2994 = (-1L);
        uint32_t l_2997[7][3];
        uint32_t **l_2999 = &g_183;
        uint32_t *l_3018 = (void*)0;
        int64_t l_3047 = (-6L);
        int32_t l_3048 = 1L;
        uint8_t l_3049 = 0xFAL;
        int i, j;
        for (i = 0; i < 3; i++)
            l_2984[i] = &g_1930;
        for (i = 0; i < 7; i++)
        {
            for (j = 0; j < 3; j++)
                l_2997[i][j] = 18446744073709551607UL;
        }
        for (g_1263.f2 = 4; (g_1263.f2 < (-17)); g_1263.f2--)
        { 
            int8_t l_2976 = 0xD7L;
            int8_t *l_2985 = &l_2977[0][0][0];
            int32_t l_2996 = 0x4D3C74C5L;
            uint32_t *l_3013 = (void*)0;
            uint32_t *l_3016 = &g_1263.f3;
            if (l_2976)
                break;
            if (l_2977[0][4][1])
                continue;
            if ((((((+l_2979) , (((*g_183) ^= 0x7C3414DCL) != ((safe_lshift_func_uint16_t_u_s((*l_2768), 8)) > (safe_mod_func_int16_t_s_s((((*l_2985) |= (l_2984[1] == &g_1934)) && l_2976), ((safe_add_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u((((((*g_1996) = (l_2996 = (safe_add_func_int16_t_s_s((l_2994 < l_2994), l_2995)))) | l_2994) ^ l_2976) >= 4294967288UL), g_1318[0])) ^ l_2994), 1)), l_2997[4][1])) && g_2998)))))) , (*g_1934)) , l_2976) == l_2976))
            { 
                uint32_t l_3010 = 0xE357CC33L;
                int32_t *l_3019 = &l_2892;
                uint16_t *l_3032 = (void*)0;
                int32_t l_3036 = 0x2556D6F9L;
                (*l_2803) = (*l_2803);
                if ((l_2999 == &g_183))
                { 
                    uint32_t l_3000 = 18446744073709551613UL;
                    int32_t l_3005 = 1L;
                    int8_t *l_3011 = &g_29;
                    uint32_t l_3012[7] = {18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL};
                    uint32_t **l_3014[5] = {&l_3013,&l_3013,&l_3013,&l_3013,&l_3013};
                    int32_t **l_3017 = &g_1109;
                    int i;
                    (*l_2768) = (l_3000 & (safe_div_func_int64_t_s_s(((&l_2744 != (g_3015 = ((*l_2999) = l_3013))) >= 0UL), l_2976)));
                    (*l_3017) = func_55(func_61(l_3016, &l_2997[4][1], l_3018, l_2997[4][1], l_3019), l_2997[4][1], (*g_1996), l_2894, (**l_3017));
                    (*l_2768) ^= g_3020;
                    return l_2996;
                }
                else
                { 
                    uint16_t **l_3030[3][7] = {{&l_2743,&l_2743,&l_2743,&l_2743,&l_2743,&l_2743,&l_2743},{&l_2743,(void*)0,&l_2743,(void*)0,&l_2743,(void*)0,&l_2743},{&l_2743,&l_2743,&l_2743,&l_2743,&l_2743,&l_2743,&l_2743}};
                    int32_t l_3035[3];
                    int i, j;
                    for (i = 0; i < 3; i++)
                        l_3035[i] = 5L;
                    (*l_3019) = (+(((l_3035[2] = (((safe_mod_func_int64_t_s_s(((*l_2768) || (safe_div_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(l_2976, (18446744073709551612UL <= (((*g_1996) = (safe_sub_func_int64_t_s_s((((((*l_3019) || ((g_3031 = ((**g_1845) = (**g_1845))) != l_3032)) || (safe_mul_func_int16_t_s_s(l_3035[1], (*l_3019)))) || 255UL) <= (*l_3019)), (*l_3019)))) == g_2886[1][3])))), g_2062))), l_2997[4][1])) , l_3035[1]) | 0xB5A3L)) >= l_3036) < l_2976));
                    if ((*g_1109))
                        continue;
                    return l_2997[4][1];
                }
            }
            else
            { 
                int32_t *l_3037 = &g_1745.f2;
                int32_t *l_3038[1][4];
                uint64_t l_3039 = 0x4A6AFB3021F8C149LL;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 4; j++)
                        l_3038[i][j] = &g_1527.f2;
                }
                l_3039++;
                l_2994 = (((*l_2985) = (*l_2768)) & 0UL);
            }
        }
        for (l_2784 = 28; (l_2784 <= 9); l_2784 = safe_sub_func_uint32_t_u_u(l_2784, 3))
        { 
            int32_t l_3044 = 0x380B12D6L;
            int32_t l_3045[6] = {0x58303B9AL,(-1L),0x58303B9AL,0x58303B9AL,(-1L),0x58303B9AL};
            int32_t *l_3046[6] = {(void*)0,&l_3044,(void*)0,(void*)0,&l_3044,(void*)0};
            int i;
            l_3049--;
        }
    }
    else
    { 
        return (*l_2768);
    }
    for (l_2894 = (-20); (l_2894 >= 8); l_2894 = safe_add_func_int8_t_s_s(l_2894, 8))
    { 
        uint8_t l_3059 = 255UL;
        int32_t l_3100 = 0x8727F9D8L;
        const int32_t **l_3125 = &g_602;
        int64_t l_3148 = 0x1459018B8A8FAFC9LL;
        uint32_t ***l_3169 = &g_606;
        uint32_t ****l_3174 = &l_3169;
        uint32_t *****l_3173 = &l_3174;
        union U1 l_3181 = {0xE03FL};
        for (g_113 = 4; (g_113 > 3); g_113 = safe_sub_func_int64_t_s_s(g_113, 3))
        { 
            int16_t l_3056 = 0xB00EL;
            int32_t l_3057 = 0x8E62B9B9L;
            int32_t *l_3058[5];
            const int64_t *l_3082 = &g_3083;
            const int64_t **l_3081[3];
            uint32_t l_3095 = 0xC25B2187L;
            uint8_t *l_3096 = &l_3059;
            const int32_t ** const l_3126[6] = {&g_602,&g_602,&g_602,&g_602,&g_602,&g_602};
            uint32_t l_3160 = 18446744073709551615UL;
            uint32_t l_3175[1][5] = {{4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL}};
            int i, j;
            for (i = 0; i < 5; i++)
                l_3058[i] = &g_1094.f2;
            for (i = 0; i < 3; i++)
                l_3081[i] = &l_3082;
            --l_3059;
            for (l_2889 = 0; (l_2889 < 1); l_2889 = safe_add_func_uint16_t_u_u(l_2889, 8))
            { 
                int32_t l_3065 = 0L;
                const union U1 *l_3072 = &g_2926[1][1];
                union U1 *l_3073 = &g_2926[1][1];
                uint64_t l_3075 = 0xCCF25EDC1C568E82LL;
                l_3076 = (((safe_unary_minus_func_int16_t_s((0xEDA7E834L <= ((((0x81F4L != l_3065) & (safe_sub_func_uint16_t_u_u((((safe_add_func_int8_t_s_s((safe_sub_func_int8_t_s_s((0x23L ^ (0xF7L != ((l_3072 != (l_3074 = ((*l_2803) = l_3073))) == l_3075))), (*g_1996))), l_3059)) > 6UL) > l_3075), (**g_1471)))) , (void*)0) == l_3073)))) , (*l_3072)) , &g_1934);
            }
            if (((safe_mul_func_int16_t_s_s((safe_div_func_int8_t_s_s(((g_3084[1][1][0] = (void*)0) != (void*)0), (safe_add_func_int32_t_s_s(((safe_sub_func_uint32_t_u_u((((((safe_sub_func_int32_t_s_s(((safe_add_func_uint8_t_u_u((*g_1996), ((*g_1109) > (safe_unary_minus_func_uint8_t_u(((*l_3096) = l_3095)))))) >= ((safe_mod_func_int8_t_s_s(g_3099, (*g_1996))) <= l_3100)), (*g_183))) <= (*g_1996)) ^ 0x7D0CL) & (*g_1109)) <= (*l_2768)), l_3100)) <= 0x49L), (*g_602))))), g_3101)) < l_3100))
            { 
                int8_t l_3106 = (-7L);
                int32_t l_3107 = 0x26DBF299L;
                int32_t ***l_3128 = &g_878;
                int64_t *l_3129 = &g_1785;
                if ((*l_2768))
                { 
                    uint64_t l_3102 = 0x8052DD02C6826DEALL;
                    --l_3102;
                }
                else
                { 
                    uint8_t l_3105 = 255UL;
                    int32_t l_3108 = (-4L);
                    int32_t l_3109[5];
                    int32_t l_3110 = 1L;
                    int i;
                    for (i = 0; i < 5; i++)
                        l_3109[i] = 9L;
                    (*g_1109) = l_3105;
                    --g_3111;
                }
                l_3132 &= ((((safe_lshift_func_uint16_t_u_s((((*g_1066) , g_3116[0]) , (safe_add_func_int32_t_s_s((*l_2768), ((safe_lshift_func_uint8_t_u_s((*g_1996), (safe_rshift_func_uint8_t_u_u(((*l_3096) = (safe_add_func_int64_t_s_s(l_3106, ((*l_3129) = ((((0x433A2EE3L != ((l_3125 != l_3126[3]) , (*l_2768))) <= 0x154BL) , l_3127) != l_3128))))), (*g_1996))))) , l_3130)))), (*g_441))) == (*l_2768)) >= 247UL) & l_3131);
            }
            else
            { 
                int32_t l_3151 = 0x48ABE167L;
                int32_t l_3168 = 0xD07FC95EL;
                uint32_t ****l_3170 = &l_3169;
                union U1 l_3180 = {1UL};
                int32_t l_3193 = 0xA6942E99L;
                for (g_2333.f3 = 28; (g_2333.f3 < 45); g_2333.f3++)
                { 
                    uint32_t l_3137[1][6] = {{0x55C4A2E1L,18446744073709551615UL,18446744073709551615UL,0x55C4A2E1L,18446744073709551615UL,18446744073709551615UL}};
                    uint32_t ****l_3147 = (void*)0;
                    uint32_t *****l_3146 = &l_3147;
                    int16_t l_3149 = 0x1D04L;
                    int32_t *l_3150 = (void*)0;
                    int i, j;
                    (*l_2768) |= (safe_rshift_func_uint16_t_u_s(l_3137[0][3], 12));
                    if ((*g_1109))
                        break;
                    (*l_2768) = (((safe_sub_func_uint16_t_u_u(((*l_2743) = ((l_3137[0][2] || ((safe_sub_func_int32_t_s_s(((**g_1471) == ((safe_mod_func_int16_t_s_s(l_3137[0][4], (*l_2768))) != g_23)), (safe_rshift_func_int16_t_s_u((l_3146 != (void*)0), 9)))) , l_3148)) && l_3149)), 4UL)) && (**l_3125)) || g_2362[4].f0);
                    if ((*g_602))
                        continue;
                    l_3150 = (void*)0;
                }
                if ((**l_3125))
                    break;
                if ((((l_3151 || ((safe_add_func_int64_t_s_s((((*l_3170) = ((safe_unary_minus_func_uint64_t_u((((g_3157 , (safe_div_func_int32_t_s_s((l_3160 = 0L), l_3161))) | (safe_rshift_func_uint8_t_u_s((safe_mod_func_uint32_t_u_u(0UL, l_3151)), (safe_rshift_func_uint16_t_u_s(0x99F2L, (**g_1564)))))) == l_3168))) , l_3169)) != (void*)0), 0L)) < 0x07L)) , 1L) > (**l_3125)))
                { 
                    uint64_t *l_3176 = (void*)0;
                    uint64_t *l_3177 = &g_1960;
                    (*g_1109) ^= ((*l_2768) = ((safe_add_func_uint8_t_u_u(((l_3173 = (void*)0) != &g_980[1][0]), l_3175[0][4])) && ((*l_3177) = (*l_2768))));
                    if (l_3151)
                        break;
                    if ((**l_3125))
                        break;
                }
                else
                { 
                    uint32_t l_3192 = 0UL;
                    int8_t *l_3194 = (void*)0;
                    int8_t *l_3195[2];
                    int32_t l_3196 = 0x7B2AE751L;
                    int32_t l_3198 = 2L;
                    int64_t *l_3204 = &l_3148;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_3195[i] = &g_2921;
                    l_3198 = (((0x58L || (safe_lshift_func_uint16_t_u_s((l_3180 , ((((((((*l_3096) = (((l_3181 , (safe_add_func_int8_t_s_s((**l_3125), (0x55L > (l_3196 = ((safe_rshift_func_int8_t_s_u(((safe_add_func_int32_t_s_s((safe_add_func_int32_t_s_s(((safe_lshift_func_uint16_t_u_s(6UL, 11)) ^ (((((((*g_1066) , (*g_602)) || l_3192) && (*g_183)) | 0L) , (void*)0) != (*g_1531))), 4294967295UL)), l_3180.f0)) ^ l_3193), 3)) , 7L)))))) != (*l_2768)) && (*g_441))) && l_3193) <= (*g_183)) | 18446744073709551610UL) , l_3196) < (**g_1564)) && l_3180.f0)), 14))) <= 0x64L) < l_3197);
                    (*l_2768) = (((safe_add_func_uint16_t_u_u((**l_3125), (~(l_3192 & l_3192)))) != (safe_lshift_func_uint8_t_u_s((l_3180.f0 <= ((l_3196 || (((*l_3204) = 5L) | 0x82C24C3D4A683EC8LL)) && (*g_1565))), 7))) <= 1L);
                }
                (*g_1109) = ((l_3205 == (void*)0) && (**l_3125));
                (***g_959) = l_3206;
            }
        }
    }
    return (*l_3206);
}



static int32_t  func_10(int8_t * p_11, uint64_t  p_12, const int32_t  p_13, int16_t  p_14)
{ 
    int16_t l_2256 = 0L;
    int32_t * const l_2259 = &g_28;
    int32_t l_2310[2][3] = {{0x19071DA0L,0L,0L},{0x19071DA0L,0L,0L}};
    union U0 *l_2360 = (void*)0;
    uint64_t l_2453 = 0x5F5BBE6902670C1BLL;
    uint16_t l_2469 = 0xF45DL;
    const int16_t *l_2479 = &l_2256;
    const int16_t **l_2478[6] = {&l_2479,&l_2479,&l_2479,&l_2479,&l_2479,&l_2479};
    int64_t l_2499 = 0x0F49EA9D46AF936FLL;
    const uint32_t *l_2527 = &g_1407;
    const uint32_t **l_2526 = &l_2527;
    const uint32_t ***l_2525 = &l_2526;
    int32_t **l_2544[3];
    uint16_t *****l_2555 = (void*)0;
    int32_t *l_2568 = &g_2241.f2;
    int8_t l_2661 = 0xD8L;
    int32_t l_2663 = (-8L);
    int32_t **l_2716 = &g_1930;
    int32_t * const *l_2717 = &g_1930;
    union U1 l_2718 = {3UL};
    int32_t *l_2721 = &g_2601;
    int32_t l_2722 = 0xE62193F5L;
    int16_t l_2723 = 0xC94BL;
    int64_t l_2724 = 5L;
    int8_t l_2725 = 0x08L;
    uint16_t l_2726 = 65535UL;
    uint16_t *l_2739 = (void*)0;
    uint16_t *l_2740 = &l_2718.f0;
    union U1 **l_2741[5];
    union U1 **l_2742 = &g_1346;
    int i, j;
    for (i = 0; i < 3; i++)
        l_2544[i] = (void*)0;
    for (i = 0; i < 5; i++)
        l_2741[i] = &g_1346;
lbl_2627:
    (*g_1109) &= ((l_2256 = ((*g_183) & ((void*)0 != &g_1605))) == ((safe_sub_func_uint8_t_u_u(((void*)0 == l_2259), ((5UL >= (0xE466303744F0CC1BLL >= (*l_2259))) > 2L))) & 0UL));
    if (((*g_1109) = (*l_2259)))
    { 
        uint8_t l_2269[2];
        int32_t l_2305 = 0xBB6A0051L;
        int32_t l_2311 = 1L;
        int32_t l_2314 = 0x67EB79DCL;
        int32_t l_2315 = 0x2FE86CE7L;
        union U0 *l_2332 = &g_2333;
        int32_t l_2373 = 0xA950580EL;
        int32_t l_2374 = (-1L);
        union U0 ***l_2408 = &g_1525[1];
        union U1 l_2437 = {0x0C74L};
        uint16_t * const **l_2442 = (void*)0;
        int32_t ** const *l_2444 = &g_878;
        uint32_t l_2454 = 4294967295UL;
        uint64_t l_2487[1];
        int32_t l_2497 = (-1L);
        int32_t l_2498[1];
        const uint32_t ***l_2528 = &l_2526;
        int i;
        for (i = 0; i < 2; i++)
            l_2269[i] = 0UL;
        for (i = 0; i < 1; i++)
            l_2487[i] = 1UL;
        for (i = 0; i < 1; i++)
            l_2498[i] = 0x473A6E8AL;
        if (((void*)0 == &g_1960))
        { 
            uint32_t l_2277 = 1UL;
            int32_t *l_2278 = (void*)0;
            int32_t *l_2279 = &g_1922[0][3];
            int64_t *l_2280[2];
            int32_t **l_2303 = &l_2279;
            int32_t l_2304 = 8L;
            int32_t l_2313[4];
            int16_t l_2316 = (-1L);
            uint16_t l_2317 = 0x263DL;
            uint32_t ****l_2325 = (void*)0;
            uint32_t *****l_2324 = &l_2325;
            int8_t l_2331 = 0xF4L;
            union U0 * const *l_2342 = &g_1526;
            union U0 * const ** const l_2341 = &l_2342;
            uint8_t l_2377 = 250UL;
            uint16_t l_2388 = 0x38EDL;
            uint64_t l_2397[6][2] = {{18446744073709551612UL,0x53D333267E44FFD4LL},{18446744073709551612UL,18446744073709551612UL},{0x53D333267E44FFD4LL,18446744073709551612UL},{18446744073709551612UL,0x53D333267E44FFD4LL},{18446744073709551612UL,18446744073709551612UL},{0x53D333267E44FFD4LL,18446744073709551612UL}};
            int32_t ***l_2443 = &g_761;
            uint64_t *l_2455 = &g_892;
            int i, j;
            for (i = 0; i < 2; i++)
                l_2280[i] = &g_1785;
            for (i = 0; i < 4; i++)
                l_2313[i] = 0xD09703DAL;
            if (((safe_add_func_uint32_t_u_u((+(*g_183)), (safe_sub_func_int32_t_s_s((safe_mul_func_uint8_t_u_u((safe_add_func_uint16_t_u_u(((l_2269[1] != ((*l_2259) == (safe_div_func_int64_t_s_s(g_388, g_30)))) <= (g_446 &= ((((*l_2279) = (~(safe_div_func_int16_t_s_s((*l_2259), ((*g_441) &= (safe_mul_func_int8_t_s_s((l_2277 | g_2158), (*g_1996)))))))) , p_11) == p_11))), p_14)), (*p_11))), 5L)))) > l_2277))
            { 
                uint32_t l_2299 = 0x4A8C9CD3L;
                uint16_t l_2300 = 0x2478L;
                const int8_t l_2301 = 0xBFL;
                int32_t l_2312 = 0x9D0CB17AL;
                union U0 ***l_2340[3][5] = {{&g_1525[1],&g_1525[1],&g_1525[1],&g_1525[1],&g_1525[1]},{&g_1525[1],&g_1525[1],&g_1525[0],&g_1525[1],&g_1525[1]},{&g_1525[1],&g_1525[1],&g_1525[1],&g_1525[1],&g_1525[1]}};
                int32_t l_2370 = 8L;
                int32_t l_2375 = 0x0ABEB873L;
                int32_t l_2376 = 0L;
                union U0 *l_2380 = &g_2381[3];
                int i, j;
lbl_2402:
                if (((l_2304 |= ((((((safe_add_func_int16_t_s_s(((0x2FC288D6L & ((safe_sub_func_int8_t_s_s(((1L || l_2277) < (safe_lshift_func_uint16_t_u_s(((safe_lshift_func_uint8_t_u_s(((*g_1996) = (((safe_lshift_func_int16_t_s_u((((*p_11) = ((*g_183) >= ((safe_unary_minus_func_int32_t_s((safe_mod_func_uint8_t_u_u(p_14, (+(safe_rshift_func_uint16_t_u_s((((l_2277 ^ (((((*g_1346) , (*l_2259)) < (*g_183)) , l_2277) >= l_2299)) || 0x566451E17A1104BALL) || 0xFD2FE451710BE486LL), l_2300))))))) < (*p_11)))) && (*g_1996)), 1)) , 0x70EDF9C83895B9E8LL) == l_2301)), 1)) != p_12), 2))), p_12)) < l_2269[0])) != p_12), 0x7962L)) != 0x760F172A51713180LL) < 0xA8B5L) , g_2302) == l_2303) | 0xEDFDEEC5L)) < (*g_183)))
                { 
                    int32_t *l_2306 = &g_169[0].f1;
                    int32_t *l_2307 = &g_1094.f2;
                    int32_t *l_2308 = &g_1081.f2;
                    int32_t *l_2309[1];
                    union U1 l_2328 = {0x0C6CL};
                    union U0 **l_2334 = &l_2332;
                    int i;
                    for (i = 0; i < 1; i++)
                        l_2309[i] = (void*)0;
                    l_2317--;
                    (*g_1109) = p_14;
                    (*l_2306) = ((safe_div_func_int64_t_s_s((g_163 = (l_2305 || (l_2304 |= ((p_14 & (0x815EL == (safe_sub_func_int16_t_s_s(((((((l_2324 = l_2324) != ((safe_mod_func_uint8_t_u_u(((*g_1996) ^= ((l_2328 , l_2301) , (safe_div_func_uint16_t_u_u(((((*g_607) = (1L || p_13)) , l_2331) >= g_587), 0x4A87L)))), (*p_11))) , (void*)0)) ^ l_2300) || (*p_11)) > p_12) < l_2314), (-8L))))) >= p_12)))), p_13)) & 1UL);
                    (*l_2334) = l_2332;
                    return p_14;
                }
                else
                { 
                    uint64_t l_2337 = 18446744073709551611UL;
                    union U0 *l_2361[3][1];
                    int32_t l_2369 = 5L;
                    int32_t *l_2371 = &g_2241.f2;
                    int32_t *l_2372[7] = {&l_2315,&l_2315,&l_2315,&l_2315,&l_2315,&l_2315,&l_2315};
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_2361[i][j] = &g_2362[4];
                    }
                    l_2337 = (safe_sub_func_int8_t_s_s((-3L), (l_2312 = (*g_1996))));
                    (*g_1109) = (((safe_mul_func_int16_t_s_s((l_2340[2][4] != l_2341), (safe_rshift_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u(((((safe_div_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s((safe_sub_func_int64_t_s_s(((safe_div_func_int64_t_s_s(((safe_div_func_int16_t_s_s((((*l_2259) |= ((safe_div_func_uint64_t_u_u(g_343, (safe_unary_minus_func_uint8_t_u((l_2360 != l_2361[0][0]))))) || ((safe_mod_func_int8_t_s_s(((((*g_1996) = 4UL) || (((l_2369 = 1UL) | 0UL) < l_2370)) && g_892), p_12)) < l_2277))) <= p_13), p_14)) | 7UL), 0x34DCBC17C50ED043LL)) , p_13), g_252)), l_2300)) , l_2370), 0xACF4L)) && (*g_1565)) >= l_2299) & l_2312), (-9L))) || l_2305), l_2256)))) && 18446744073709551608UL) , l_2315);
                    --l_2377;
                    l_2380 = l_2332;
                    l_2388 |= (safe_lshift_func_int8_t_s_s(((*p_11) = (~((safe_sub_func_uint16_t_u_u(((g_615 ^ (+p_12)) && (((((l_2360 != (void*)0) , ((*l_2259) & (0UL > 0x380030FDL))) , l_2300) , &p_12) == l_2280[0])), p_13)) , p_14))), 7));
                }
                (*g_1109) |= ((l_2310[0][2] |= (l_2304 &= ((safe_sub_func_uint64_t_u_u(((l_2313[0] > ((*p_11) = l_2377)) , 0UL), ((safe_mod_func_int64_t_s_s((safe_mul_func_int16_t_s_s(((safe_mod_func_uint32_t_u_u((l_2397[2][1] || (l_2305 >= (((safe_add_func_uint64_t_u_u(((safe_mod_func_uint64_t_u_u(((**g_1564) != p_13), l_2312)) && l_2299), l_2377)) && l_2373) >= 0x9EE697CFL))), (-1L))) , 0L), (*l_2259))), p_14)) == 0x80E3602BL))) || 0x88BA211ECB1D280DLL))) || (*l_2259));
                if (p_12)
                    goto lbl_2402;
                return p_13;
            }
            else
            { 
                union U0 ***l_2407 = (void*)0;
                int32_t l_2417 = 0x90350B1FL;
                int32_t l_2424[3];
                uint8_t l_2425[4] = {0xC7L,0xC7L,0xC7L,0xC7L};
                int i;
                for (i = 0; i < 3; i++)
                    l_2424[i] = 0xB683A1FFL;
                (***g_959) = (void*)0;
                for (g_1081.f3 = (-6); (g_1081.f3 > 26); g_1081.f3++)
                { 
                    int32_t *l_2418 = &l_2304;
                    int32_t *l_2419 = &l_2315;
                    int32_t *l_2420 = &g_1527.f2;
                    int32_t *l_2421 = (void*)0;
                    int32_t *l_2422 = (void*)0;
                    int32_t *l_2423[5];
                    uint16_t * const **l_2441 = (void*)0;
                    uint16_t * const ***l_2440[2];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_2423[i] = &g_2362[4].f2;
                    for (i = 0; i < 2; i++)
                        l_2440[i] = &l_2441;
                }
                (*l_2259) ^= l_2317;
            }
            l_2310[0][2] = ((l_2443 == (((void*)0 == &g_1933) , l_2444)) != (((*l_2455) &= (((*g_441) = (safe_sub_func_int32_t_s_s((safe_rshift_func_int16_t_s_s((((safe_mul_func_int8_t_s_s((((*l_2259) ^= ((safe_mul_func_uint8_t_u_u((*g_1996), 0x8EL)) > l_2453)) , (*p_11)), p_13)) != (*g_183)) >= p_13), l_2454)), p_12))) & p_12)) <= 3UL));
            for (l_2373 = (-13); (l_2373 == 4); ++l_2373)
            { 
                uint32_t l_2481[1];
                int32_t *l_2483 = &l_2313[2];
                int32_t *l_2484 = &l_2314;
                int32_t *l_2485 = &g_1263.f2;
                int32_t *l_2486[6][5] = {{&g_388,&g_388,&g_2362[4].f2,&l_2310[0][2],&g_2362[4].f2},{&l_2373,&l_2373,&l_2310[0][2],&l_2305,&l_2310[0][2]},{&g_388,&g_388,&g_2362[4].f2,&l_2310[0][2],&g_2362[4].f2},{&l_2373,&l_2373,&l_2310[0][2],&l_2305,&l_2310[0][2]},{&g_388,&g_388,&g_2362[4].f2,&l_2310[0][2],&g_2362[4].f2},{&l_2373,&l_2373,&l_2310[0][2],&l_2305,&l_2310[0][2]}};
                int i, j;
                for (i = 0; i < 1; i++)
                    l_2481[i] = 4294967295UL;
                if ((((**g_606) , (void*)0) == l_2442))
                { 
                    uint16_t l_2458 = 0x0D3EL;
                    ++l_2458;
                }
                else
                { 
                    uint32_t l_2480[1][5][2] = {{{0x5EB02964L,0x5EB02964L},{0x5EB02964L,0x7131D98CL},{1UL,0xD0993D72L},{0x7131D98CL,0xD0993D72L},{1UL,0x7131D98CL}}};
                    int32_t *l_2482 = &l_2311;
                    int i, j, k;
                    (*g_1109) = ((safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(((safe_mod_func_int64_t_s_s((((safe_mul_func_int8_t_s_s(l_2469, (*p_11))) | (p_14 & (safe_div_func_uint32_t_u_u(((-4L) >= p_12), (safe_div_func_int64_t_s_s(g_1318[5], (safe_mul_func_uint16_t_u_u(((((safe_mul_func_uint8_t_u_u((l_2478[0] == (void*)0), l_2480[0][3][1])) > l_2480[0][4][1]) >= 0x27AEL) != (*g_183)), l_2481[0])))))))) > (*g_1565)), 0xB3ADCCEB260C81B7LL)) >= 4294967290UL), (*p_11))), 0x50L)) >= (*p_11));
                    (*g_1109) ^= 0xB9B432B1L;
                    (*l_2259) = 0x5A825F28L;
                    if (l_2481[0])
                        break;
                    (*g_761) = l_2482;
                }
                --l_2487[0];
            }
            (*g_1109) = (*l_2259);
        }
        else
        { 
            int32_t *l_2490 = &g_28;
            int32_t l_2494[2][7][4] = {{{(-8L),(-8L),(-9L),1L},{0x8BF97576L,0L,(-8L),0xBC2EA86DL},{(-1L),(-9L),5L,(-8L)},{0x80CFF049L,(-9L),1L,0xBC2EA86DL},{(-9L),0L,0x8DF4331FL,1L},{(-1L),(-8L),(-9L),0x65817B17L},{(-8L),0x122E6F69L,(-8L),(-9L)}},{{2L,5L,0x6E8AA623L,(-8L)},{0x4DE21B23L,0x6E8AA623L,0xD20D30CBL,5L},{(-9L),6L,0xD20D30CBL,1L},{0x4DE21B23L,(-8L),0x6E8AA623L,0x8DF4331FL},{2L,(-10L),(-8L),(-9L)},{(-8L),(-9L),(-9L),(-8L)},{(-1L),0xBC2EA86DL,0x8DF4331FL,0x6E8AA623L}}};
            int32_t *l_2495 = &l_2494[0][0][2];
            int32_t *l_2496[3];
            uint32_t l_2500 = 0xDEB5FC81L;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_2496[i] = (void*)0;
            (*l_2259) = 1L;
            l_2490 = ((***g_959) = &l_2310[1][1]);
            for (l_2469 = 0; (l_2469 <= 6); l_2469 += 1)
            { 
                uint8_t l_2491[7][1][3] = {{{0UL,0UL,0xA4L}},{{0x23L,0x00L,0x23L}},{{0UL,0xA4L,0xA4L}},{{0xA8L,0x00L,0xA8L}},{{0UL,0UL,0xA4L}},{{0x23L,0x00L,0x23L}},{{0UL,0xA4L,0xA4L}}};
                int i, j, k;
                ++l_2491[2][0][2];
                return g_191[l_2469];
            }
            l_2500--;
            if (((*l_2259) , p_14))
            { 
                int8_t *l_2523 = &g_402;
                int32_t l_2535 = 0xF76DA6CBL;
                int8_t *l_2536 = &g_29;
                uint32_t *l_2537 = (void*)0;
                (*g_761) = ((safe_lshift_func_uint8_t_u_u(p_12, (((p_14 = (~(safe_rshift_func_uint8_t_u_s((safe_sub_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(((*g_1996) = ((g_1407 = ((*l_2490) = ((*g_183) |= ((safe_div_func_int64_t_s_s(((safe_div_func_int64_t_s_s((((((safe_lshift_func_uint16_t_u_u(p_14, 14)) || (safe_mod_func_uint32_t_u_u((safe_mul_func_int8_t_s_s(((*p_11) = g_2238), ((*l_2536) = (((*l_2523) &= (!p_14)) <= (~((((l_2528 = l_2525) == ((safe_rshift_func_uint16_t_u_s((safe_mod_func_int64_t_s_s(0xE9865CD3C109FD41LL, (safe_rshift_func_uint16_t_u_u(1UL, p_14)))), l_2535)) , (void*)0)) > (-6L)) , 0x08CE7FD2L)))))), p_14))) ^ 4294967287UL) != 0x5D57L) == p_14), g_1516)) > l_2535), p_12)) && (*l_2259))))) != p_13)), 3)), l_2535)), l_2311)))) | (**g_1564)) | (-4L)))) , &l_2310[0][1]);
                for (g_1966.f4 = (-2); (g_1966.f4 <= 15); g_1966.f4 = safe_add_func_int32_t_s_s(g_1966.f4, 7))
                { 
                    int32_t *l_2540 = &g_1263.f2;
                    int32_t *l_2541[2][1];
                    int i, j;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_2541[i][j] = (void*)0;
                    }
                    l_2541[0][0] = (l_2540 = (void*)0);
                    (*l_2259) = (p_13 == ((*g_1996) = 246UL));
                    if (p_12)
                        continue;
                    if ((*g_602))
                        break;
                }
            }
            else
            { 
                return p_13;
            }
        }
    }
    else
    { 
        int64_t l_2550 = (-4L);
        int32_t l_2551 = 0xE34E2D25L;
        int32_t **l_2564 = &g_41[4];
        uint32_t *l_2565 = (void*)0;
        int32_t l_2610 = 0x50DDE701L;
        int32_t l_2611 = (-1L);
        int32_t l_2613 = (-1L);
        int32_t l_2614 = 0xB439C47EL;
        int32_t l_2615 = 0L;
        int32_t l_2616[6];
        uint64_t l_2618 = 18446744073709551615UL;
        int16_t **l_2623 = &g_441;
        uint16_t ***l_2626 = &g_1846;
        uint64_t l_2630 = 0x13B4ACA498FFDDE2LL;
        int16_t l_2664 = (-1L);
        int32_t l_2665[5] = {0xBF89C123L,0xBF89C123L,0xBF89C123L,0xBF89C123L,0xBF89C123L};
        uint64_t *l_2691 = &l_2618;
        int64_t *l_2707[4][5];
        int i, j;
        for (i = 0; i < 6; i++)
            l_2616[i] = 0L;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 5; j++)
                l_2707[i][j] = &g_163;
        }
        for (g_446 = 0; (g_446 <= 9); ++g_446)
        { 
            uint32_t *l_2545 = &g_1318[4];
            int32_t **l_2552 = (void*)0;
            int32_t *l_2594 = (void*)0;
            union U1 l_2595 = {65532UL};
            int32_t ***l_2600 = &g_2302;
            int32_t l_2603 = 1L;
            int32_t l_2609 = 0xFDC281F0L;
            int32_t l_2612[2];
            uint32_t l_2666[7][5][4] = {{{5UL,3UL,0xEF1E7A2FL,0UL},{1UL,5UL,0x33DC4EF0L,18446744073709551609UL},{0UL,0xC4C56560L,0x5C05B47CL,18446744073709551609UL},{18446744073709551615UL,5UL,18446744073709551615UL,0x5C05B47CL},{0xEF1E7A2FL,1UL,18446744073709551614UL,0xEF1E7A2FL}},{{0UL,0x5C05B47CL,18446744073709551615UL,1UL},{0x5C05B47CL,5UL,18446744073709551615UL,18446744073709551615UL},{0UL,0UL,18446744073709551614UL,18446744073709551609UL},{0xEF1E7A2FL,0xDB104994L,18446744073709551615UL,1UL},{18446744073709551615UL,1UL,0x5C05B47CL,18446744073709551615UL}},{{0UL,1UL,0x33DC4EF0L,1UL},{1UL,0xDB104994L,18446744073709551615UL,18446744073709551609UL},{0xC4C56560L,0UL,0x5C05B47CL,18446744073709551615UL},{0xEF1E7A2FL,5UL,18446744073709551615UL,1UL},{0xEF1E7A2FL,0x5C05B47CL,0x5C05B47CL,0xEF1E7A2FL}},{{0xC4C56560L,1UL,18446744073709551615UL,0x5C05B47CL},{1UL,5UL,0x33DC4EF0L,18446744073709551609UL},{0UL,0xC4C56560L,0x5C05B47CL,18446744073709551609UL},{18446744073709551615UL,5UL,18446744073709551615UL,0x5C05B47CL},{0xEF1E7A2FL,1UL,18446744073709551614UL,0xEF1E7A2FL}},{{0UL,0x5C05B47CL,18446744073709551615UL,1UL},{0x5C05B47CL,5UL,18446744073709551615UL,18446744073709551615UL},{0UL,0UL,18446744073709551614UL,18446744073709551609UL},{0xEF1E7A2FL,0xDB104994L,18446744073709551615UL,1UL},{18446744073709551615UL,1UL,0x5C05B47CL,18446744073709551615UL}},{{0UL,1UL,0x33DC4EF0L,1UL},{1UL,0xDB104994L,18446744073709551615UL,18446744073709551609UL},{0xC4C56560L,0UL,0x5C05B47CL,18446744073709551615UL},{0xEF1E7A2FL,5UL,18446744073709551615UL,1UL},{0xEF1E7A2FL,0x5C05B47CL,0x5C05B47CL,0xEF1E7A2FL}},{{0xC4C56560L,1UL,18446744073709551615UL,0x5C05B47CL},{1UL,5UL,0x33DC4EF0L,18446744073709551609UL},{0UL,0xC4C56560L,0x5C05B47CL,18446744073709551609UL},{18446744073709551615UL,5UL,18446744073709551615UL,0x5C05B47CL},{0xEF1E7A2FL,1UL,18446744073709551614UL,0xEF1E7A2FL}}};
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_2612[i] = 0x377C3C4EL;
            (**g_760) = (*g_761);
            l_2551 &= ((safe_rshift_func_int16_t_s_s((p_14 = (safe_div_func_int32_t_s_s(7L, (l_2550 ^= ((*l_2259) = (-1L)))))), 1)) == p_13);
            for (p_14 = 1; (p_14 >= 0); p_14 -= 1)
            { 
                uint32_t l_2562 = 0x410662D8L;
                uint64_t *l_2563 = &g_20;
                int32_t *l_2567 = &l_2310[1][1];
                union U1 l_2569 = {0xD77EL};
                uint32_t *l_2573 = &g_1407;
                uint32_t *l_2580 = (void*)0;
                union U0 **l_2584 = &l_2360;
                uint16_t *l_2593[4] = {&l_2469,&l_2469,&l_2469,&l_2469};
                int i;
            }
            if ((*l_2259))
            { 
                int16_t l_2602 = (-1L);
                int32_t l_2604 = (-5L);
                int32_t l_2605 = 0x5DF6E274L;
                int32_t l_2606 = 0x0001F7EEL;
                int32_t l_2607 = 6L;
                int32_t l_2608[1];
                int16_t l_2617 = 0xA0C2L;
                int16_t **l_2624 = &g_441;
                uint16_t ***l_2625 = &g_1846;
                int i;
                for (i = 0; i < 1; i++)
                    l_2608[i] = 0L;
                --l_2618;
                (*l_2259) = ((safe_mul_func_uint8_t_u_u(0x1DL, (((l_2623 == l_2624) > ((*g_1996) , (*p_11))) || (l_2625 != l_2626)))) || p_12);
                if (p_13)
                    goto lbl_2627;
            }
            else
            { 
                int16_t l_2628 = 0L;
                int32_t l_2629 = 0xED6AB0C2L;
                --l_2630;
                for (l_2614 = 0; (l_2614 < 20); l_2614++)
                { 
                    uint64_t l_2635 = 0x6F6BAE384574A073LL;
                    (**g_760) = (*g_761);
                    ++l_2635;
                    if (l_2629)
                        continue;
                }
                for (g_28 = (-22); (g_28 == (-22)); g_28 = safe_add_func_uint64_t_u_u(g_28, 3))
                { 
                    uint64_t *l_2642 = &l_2618;
                    int32_t l_2645 = 0x05136696L;
                    uint16_t *l_2660[1][5];
                    int32_t l_2662 = 1L;
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 5; j++)
                            l_2660[i][j] = &l_2595.f0;
                    }
                    (*g_1109) |= ((safe_lshift_func_uint16_t_u_u((((--(*l_2642)) != (p_12 , (l_2645 && p_13))) < p_14), 13)) | (safe_add_func_uint16_t_u_u((l_2662 = (((((safe_rshift_func_int16_t_s_s(((safe_mod_func_int32_t_s_s((l_2629 = 1L), (safe_add_func_uint16_t_u_u((l_2661 = ((g_28 & ((safe_mul_func_uint16_t_u_u((safe_div_func_int64_t_s_s((safe_add_func_int64_t_s_s((&g_1930 != (void*)0), 0x61491A634B7427BALL)), g_1757)), p_12)) & g_164)) == p_13)), p_12)))) <= 0x049CA3CFD552334DLL), 14)) == 1L) == p_12) , p_13) <= (**g_1564))), l_2628)));
                    (*l_2564) = (*g_761);
                    if (g_2238)
                        goto lbl_2627;
                    return l_2663;
                }
                if (g_1836)
                    goto lbl_2627;
            }
            ++l_2666[3][1][2];
        }
        l_2610 ^= (((~g_1516) ^ (safe_add_func_int8_t_s_s((*p_11), ((safe_mul_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s(0x6CL, (~(*g_183)))) ^ ((safe_div_func_int32_t_s_s(((*g_1109) |= (safe_div_func_int64_t_s_s(l_2550, (safe_lshift_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s((((p_13 > ((safe_rshift_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((g_1605.f0 , p_13), 3UL)), (*l_2259))) & 18446744073709551615UL)) != 0x316025DAB0DD7D53LL) >= (*l_2259)), 0x0BL)) && p_14), p_13))))), 0xF827A2DCL)) && (-5L))), p_12)) < 0x0761D4C7L)))) | p_13);
        (*l_2564) = (*l_2564);
        l_2616[3] |= ((*g_1109) |= ((safe_sub_func_int64_t_s_s(g_892, (0x9954L == ((g_163 = (g_1785 = ((*p_11) >= ((p_12 = (++(*l_2691))) < (safe_sub_func_uint32_t_u_u((safe_div_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u((+(safe_lshift_func_int16_t_s_s(0xDBEFL, (safe_add_func_int32_t_s_s(((*l_2259) = ((((((safe_lshift_func_int8_t_s_s((((0xAC897FC7L & (*g_183)) , p_14) == (*l_2259)), (*p_11))) >= (*g_1996)) != 0UL) >= g_164) != (-10L)) & p_14)), p_14))))), p_14)), 0x246BL)), 0xD92AB750L)))))) & p_14)))) & 0x6D0B290EFD18FB33LL));
    }
    (*l_2721) &= (((safe_rshift_func_uint8_t_u_u(((safe_div_func_int8_t_s_s((p_12 > g_28), (((safe_rshift_func_uint8_t_u_s((safe_mul_func_int8_t_s_s(((l_2716 != l_2717) < ((l_2718 , (*g_183)) == (safe_rshift_func_uint8_t_u_u(((void*)0 == l_2721), 1)))), 1UL)), 4)) | p_13) || 0x3A67B036447816CALL))) >= (*p_11)), 4)) >= (*l_2259)) | p_13);
    l_2726++;
    (*l_2721) = (((safe_sub_func_uint16_t_u_u(((((l_2718 , p_13) > (*p_11)) , 0UL) || (safe_mul_func_int16_t_s_s(((*l_2259) != (safe_sub_func_int16_t_s_s((safe_mul_func_int16_t_s_s(((((*l_2740) = ((*l_2525) == (((safe_mod_func_uint32_t_u_u(((*g_183) = ((p_13 == p_13) <= (*l_2721))), (*l_2259))) ^ 6L) , (*l_2525)))) & p_12) ^ 0x5EL), (*g_1565))), 0x67E9L))), 0xA686L))), p_12)) , l_2741[0]) != l_2742);
    return p_13;
}



static int8_t * func_15(uint32_t  p_16, int8_t * p_17, int8_t * p_18, uint64_t  p_19)
{ 
    int32_t l_26[5];
    int32_t * const * const l_45 = (void*)0;
    union U1 l_53 = {5UL};
    union U0 *l_1965[5];
    int32_t l_1984 = (-3L);
    uint64_t l_1986 = 0x4C162CCFAD915AFELL;
    uint64_t l_2002 = 0UL;
    uint16_t l_2038 = 65529UL;
    uint32_t *** const l_2053 = &g_606;
    uint32_t *** const *l_2052[1];
    uint32_t *** const **l_2051 = &l_2052[0];
    int32_t **l_2056 = (void*)0;
    int16_t l_2065 = (-8L);
    int16_t l_2066 = 5L;
    int32_t l_2067 = 0xD359CB2FL;
    int32_t l_2089 = 0x7E2729CEL;
    uint16_t **l_2115 = (void*)0;
    uint8_t l_2125 = 255UL;
    uint8_t l_2150 = 253UL;
    int32_t *l_2161 = &g_1263.f2;
    int32_t ** const *l_2166 = &l_2056;
    int32_t ** const ** const l_2165 = &l_2166;
    uint32_t *l_2188 = &g_1270;
    union U1 **l_2210 = (void*)0;
    union U1 ** const *l_2209[1];
    int32_t l_2237 = 0x1A8ADBC8L;
    uint32_t **l_2245 = &g_183;
    int8_t *l_2255 = &g_2238;
    int i;
    for (i = 0; i < 5; i++)
        l_26[i] = 0xB818F8F6L;
    for (i = 0; i < 5; i++)
        l_1965[i] = &g_1966;
    for (i = 0; i < 1; i++)
        l_2052[i] = &l_2053;
    for (i = 0; i < 1; i++)
        l_2209[i] = &l_2210;
    for (g_20 = 0; (g_20 <= 4); g_20 += 1)
    { 
        int32_t *l_27[7][7] = {{&l_26[3],&l_26[1],&l_26[g_20],&l_26[g_20],&l_26[1],&l_26[3],&l_26[g_20]},{&l_26[1],&l_26[g_20],&l_26[g_20],&l_26[g_20],&l_26[g_20],&l_26[g_20],&l_26[g_20]},{&l_26[1],&l_26[g_20],&l_26[3],&l_26[1],&l_26[g_20],&l_26[g_20],&l_26[1]},{&l_26[3],&l_26[g_20],&l_26[3],&l_26[g_20],&l_26[g_20],&l_26[g_20],&l_26[g_20]},{&l_26[g_20],&l_26[1],&l_26[g_20],&l_26[1],&l_26[g_20],&l_26[g_20],&l_26[g_20]},{&l_26[g_20],&l_26[g_20],&l_26[g_20],&l_26[g_20],&l_26[g_20],&l_26[g_20],&l_26[g_20]},{&l_26[3],&l_26[g_20],&l_26[g_20],&l_26[g_20],&l_26[g_20],&l_26[g_20],&l_26[g_20]}};
        int16_t l_1999 = (-4L);
        int8_t l_2017 = 0L;
        int32_t l_2068 = 1L;
        uint32_t l_2069 = 18446744073709551607UL;
        uint16_t * const *l_2075 = &g_1847;
        uint16_t * const ** const l_2074 = &l_2075;
        uint16_t * const ** const *l_2073 = &l_2074;
        uint16_t * const ** const **l_2072 = &l_2073;
        uint32_t l_2091 = 0x17C68DF3L;
        int32_t ****l_2102 = &g_760;
        uint32_t * const *l_2156[4][6][5] = {{{&g_183,(void*)0,&g_183,&g_183,&g_183},{&g_183,&g_183,&g_183,&g_183,&g_183},{&g_183,&g_183,(void*)0,&g_183,(void*)0},{&g_183,(void*)0,&g_183,&g_183,&g_183},{&g_183,&g_183,&g_183,&g_183,&g_183},{&g_183,(void*)0,&g_183,(void*)0,&g_183}},{{&g_183,(void*)0,&g_183,(void*)0,&g_183},{&g_183,(void*)0,&g_183,(void*)0,&g_183},{&g_183,&g_183,&g_183,&g_183,&g_183},{&g_183,&g_183,&g_183,(void*)0,&g_183},{(void*)0,&g_183,(void*)0,&g_183,&g_183},{&g_183,&g_183,&g_183,&g_183,&g_183}},{{&g_183,&g_183,&g_183,(void*)0,&g_183},{(void*)0,&g_183,&g_183,&g_183,&g_183},{&g_183,&g_183,(void*)0,(void*)0,(void*)0},{&g_183,(void*)0,(void*)0,&g_183,&g_183},{&g_183,(void*)0,&g_183,&g_183,&g_183},{&g_183,(void*)0,&g_183,(void*)0,(void*)0}},{{&g_183,&g_183,&g_183,&g_183,&g_183},{(void*)0,(void*)0,&g_183,(void*)0,&g_183},{&g_183,&g_183,&g_183,(void*)0,&g_183},{&g_183,&g_183,(void*)0,(void*)0,&g_183},{(void*)0,(void*)0,(void*)0,&g_183,&g_183},{&g_183,&g_183,&g_183,&g_183,(void*)0}}};
        int i, j, k;
        g_30++;
    }
    return l_2255;
}



static int32_t ** const  func_37(int32_t ** const  p_38, const int32_t ** p_39)
{ 
    uint64_t *l_1119[5];
    int32_t l_1120 = 0xE84AED42L;
    int32_t l_1121 = 0xBF311B3AL;
    int32_t l_1122 = 1L;
    int32_t l_1123 = 3L;
    int8_t *l_1128[2][6];
    int32_t *l_1135 = &g_1081.f2;
    int32_t * const **l_1170 = (void*)0;
    uint32_t ***l_1203 = &g_606;
    int8_t l_1219[5][2];
    int32_t l_1220 = (-1L);
    int32_t l_1221 = 0x06A5BBF0L;
    int32_t l_1224 = 1L;
    int32_t l_1225[1][1][5];
    int32_t ** const *l_1249 = (void*)0;
    int32_t ** const **l_1248[2][1][2] = {{{&l_1249,&l_1249}},{{&l_1249,&l_1249}}};
    uint16_t l_1251 = 0xD8F4L;
    const union U0 *l_1265 = &g_1266;
    uint32_t ***l_1267 = (void*)0;
    uint32_t **l_1268 = &g_183;
    union U1 l_1269 = {2UL};
    int16_t l_1271 = 0x696AL;
    const int32_t *l_1273 = &g_164;
    const int32_t **l_1272[4];
    const uint16_t *l_1280[4] = {&l_1269.f0,&l_1269.f0,&l_1269.f0,&l_1269.f0};
    const uint16_t **l_1279 = &l_1280[3];
    int32_t l_1317[4] = {0x792414F4L,0x792414F4L,0x792414F4L,0x792414F4L};
    uint32_t l_1342 = 0x512E5744L;
    int64_t l_1356 = 0x7FCF22242042D5BFLL;
    int16_t l_1364[5][2][7] = {{{0L,0x4D14L,0L,0x0EE0L,1L,0xEBD2L,(-7L)},{0xD35DL,(-6L),0x2E73L,0x2E73L,(-6L),0xD35DL,0xEB31L}},{{0L,0x4D14L,0L,0x0EE0L,1L,0xEBD2L,(-7L)},{0xD35DL,(-6L),0x2E73L,0x2E73L,(-6L),0xD35DL,0xEB31L}},{{0L,0x4D14L,0L,0x0EE0L,1L,0xEBD2L,(-7L)},{0xD35DL,(-6L),0x2E73L,0x2E73L,(-6L),0xD35DL,0xEB31L}},{{0L,0x4D14L,0L,0x0EE0L,1L,0xEBD2L,(-7L)},{0xD35DL,(-6L),0x2E73L,0x2E73L,(-6L),0xD35DL,0xEB31L}},{{0L,0x4D14L,0L,0x0EE0L,0L,0L,0x31C8L},{0x6494L,0x2E73L,0xEB31L,0xEB31L,0x2E73L,0x6494L,(-2L)}}};
    uint32_t l_1365 = 0x4ADFD92FL;
    int64_t l_1389 = 1L;
    int32_t l_1396 = 0x25E6CBB6L;
    int32_t l_1399 = (-2L);
    uint32_t l_1401 = 1UL;
    uint32_t l_1435[3];
    uint32_t l_1443 = 1UL;
    int32_t l_1460 = 4L;
    uint32_t l_1464 = 0xAD929D78L;
    int64_t l_1509 = (-1L);
    uint32_t l_1513 = 0x4005513AL;
    union U1 **l_1523 = &g_1346;
    int32_t **l_1538[6][4][1] = {{{&g_41[0]},{&g_41[1]},{&g_41[0]},{&g_41[1]}},{{&g_41[0]},{&g_41[1]},{&g_41[0]},{&g_41[1]}},{{&g_41[0]},{&g_41[1]},{&g_41[0]},{&g_41[1]}},{{&g_41[0]},{&g_41[1]},{&g_41[0]},{&g_41[1]}},{{&g_41[0]},{&g_41[1]},{&g_41[0]},{&g_41[1]}},{{&g_41[0]},{&g_41[1]},{&g_41[0]},{&g_41[1]}}};
    uint8_t l_1600[3][6] = {{3UL,0UL,1UL,1UL,0UL,3UL},{0x16L,3UL,1UL,3UL,0x16L,0x16L},{0x2AL,3UL,3UL,0x2AL,0UL,0x2AL}};
    const uint32_t *l_1646 = &g_103;
    const uint32_t **l_1645 = &l_1646;
    int8_t l_1692 = (-1L);
    int64_t l_1693 = 0xF103F25C8900FF11LL;
    int32_t l_1702 = 0x34C4606BL;
    uint32_t l_1704 = 3UL;
    int8_t l_1772[2];
    int16_t l_1774[7] = {0xAE4FL,0x9105L,0x9105L,0xAE4FL,0x9105L,0x9105L,0xAE4FL};
    uint32_t ** const * const l_1790 = &g_606;
    uint32_t ** const * const *l_1789 = &l_1790;
    uint32_t ** const * const **l_1788 = &l_1789;
    uint16_t *l_1842 = &g_629;
    uint16_t **l_1841 = &l_1842;
    uint16_t ***l_1840 = &l_1841;
    uint16_t ****l_1839 = &l_1840;
    int8_t l_1898 = 6L;
    const int8_t l_1919 = 0L;
    uint32_t l_1937 = 0x947758ABL;
    uint32_t *l_1951[1];
    int32_t l_1953 = 0x07FC4E66L;
    uint32_t *l_1954[4][5] = {{&l_1464,(void*)0,&l_1464,&g_1407,(void*)0},{&l_1464,&l_1937,&g_1407,&l_1464,&g_1407},{&l_1464,&l_1464,&l_1464,(void*)0,&l_1937},{&l_1464,&l_1937,&g_1407,&g_1407,&l_1937}};
    const uint16_t l_1961 = 65535UL;
    uint32_t l_1962 = 8UL;
    int32_t ** const l_1963 = &g_1109;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_1119[i] = &g_892;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
            l_1128[i][j] = &g_29;
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
            l_1219[i][j] = 0x77L;
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
                l_1225[i][j][k] = (-1L);
        }
    }
    for (i = 0; i < 4; i++)
        l_1272[i] = &l_1273;
    for (i = 0; i < 3; i++)
        l_1435[i] = 0xD1BBD7A6L;
    for (i = 0; i < 2; i++)
        l_1772[i] = (-1L);
    for (i = 0; i < 1; i++)
        l_1951[i] = &l_1443;
lbl_1328:
    if ((1UL ^ (safe_mod_func_int16_t_s_s(((safe_mod_func_uint64_t_u_u((safe_add_func_uint16_t_u_u((safe_div_func_uint64_t_u_u((++g_892), (safe_div_func_int16_t_s_s((l_1120 > (0UL != l_1121)), ((g_402 |= 3L) || l_1120))))), ((l_1123 && l_1121) , l_1122))), l_1121)) && l_1120), 1L))))
    { 
        union U1 **l_1129 = (void*)0;
        union U1 **l_1130 = (void*)0;
        union U1 *l_1132 = (void*)0;
        union U1 **l_1131 = &l_1132;
        (*l_1131) = &g_169[0];
    }
    else
    { 
        int64_t l_1144[3][3][1] = {{{0x1FFBCCC42C43FF48LL},{0L},{0x1FFBCCC42C43FF48LL}},{{0L},{0x1FFBCCC42C43FF48LL},{0L}},{{0x1FFBCCC42C43FF48LL},{0L},{0x1FFBCCC42C43FF48LL}}};
        int32_t l_1150 = 4L;
        int64_t *l_1152 = &g_163;
        uint32_t l_1175 = 4294967295UL;
        int8_t **l_1187 = &l_1128[0][4];
        uint32_t ***l_1201[5];
        int32_t l_1222[2];
        union U1 *l_1229 = &g_169[0];
        const int32_t **l_1247 = (void*)0;
        const int32_t ***l_1246 = &l_1247;
        const int32_t ****l_1245 = &l_1246;
        union U0 *l_1262[5] = {&g_1263,&g_1263,&g_1263,&g_1263,&g_1263};
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_1201[i] = &g_606;
        for (i = 0; i < 2; i++)
            l_1222[i] = 0xD9CE0BA3L;
        for (g_1094.f3 = 0; (g_1094.f3 > 19); g_1094.f3++)
        { 
            (*p_38) = (l_1135 = (void*)0);
        }
lbl_1207:
        for (g_446 = 7; (g_446 <= 6); g_446 = safe_sub_func_int64_t_s_s(g_446, 6))
        { 
            uint64_t l_1149 = 0UL;
            l_1150 ^= (safe_mod_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(0L, (safe_lshift_func_uint8_t_u_s(l_1144[1][0][0], 1)))), (((((l_1123 <= 0xBC2A69B0C4AC5AB4LL) , (((safe_div_func_uint64_t_u_u(g_615, g_1094.f2)) , ((((safe_div_func_int64_t_s_s(((((l_1122 && 0xA9537C92L) , 1UL) || 5UL) ^ 0xC5L), 0x26626CF141932B03LL)) && l_1144[1][0][0]) , 0xB551E4311639C7EBLL) < l_1149)) <= (*g_441))) || l_1149) && l_1144[1][2][0]) || 1UL)));
        }
        if (((l_1150 >= (g_402 = (+((*l_1152) = l_1144[1][0][0])))) && l_1144[1][0][0]))
        { 
            uint16_t l_1156[7] = {4UL,4UL,0x1412L,4UL,4UL,0x1412L,4UL};
            int32_t l_1177 = 0x6290168CL;
            const union U1 l_1186 = {0x61D1L};
            uint32_t *l_1188 = &g_103;
            union U1 *l_1191[5][5] = {{&g_169[0],&g_169[1],&g_169[0],&g_169[1],&g_169[0]},{&g_169[0],(void*)0,&g_169[1],(void*)0,&g_169[0]},{&g_169[0],&g_169[1],&g_169[0],&g_169[1],&g_169[0]},{&g_169[0],(void*)0,&g_169[1],(void*)0,&g_169[0]},{&g_169[0],&g_169[1],&g_169[0],&g_169[1],&g_169[0]}};
            union U1 **l_1190 = &l_1191[2][4];
            union U1 ***l_1189 = &l_1190;
            int32_t l_1210[3][1];
            uint8_t l_1226 = 7UL;
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1210[i][j] = 0L;
            }
            for (g_211 = 18; (g_211 > (-19)); g_211 = safe_sub_func_int16_t_s_s(g_211, 6))
            { 
                const uint8_t l_1155 = 0xC9L;
                int32_t l_1178 = (-2L);
                int32_t l_1181 = (-1L);
                if (l_1155)
                { 
                    l_1156[3]++;
                }
                else
                { 
                    uint64_t l_1159 = 0xF6074F79B90B6357LL;
                    int16_t *l_1176 = &g_252;
                    int32_t *l_1179 = &l_1120;
                    int32_t *l_1180[5][2] = {{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0},{(void*)0,(void*)0}};
                    uint32_t l_1182 = 0UL;
                    int i, j;
                    l_1159++;
                    l_1150 &= (safe_add_func_int32_t_s_s(((safe_div_func_int16_t_s_s(1L, ((*l_1176) = (safe_sub_func_int16_t_s_s((((safe_sub_func_int8_t_s_s((((void*)0 == l_1170) || l_1156[2]), (((safe_sub_func_uint32_t_u_u(g_629, (l_1156[3] > (safe_mul_func_uint8_t_u_u(249UL, l_1175))))) ^ 0x0D2BL) , l_1159))) == g_1094.f2) & l_1156[2]), 65526UL))))) < l_1159), l_1156[3]));
                    ++l_1182;
                }
                (*g_1109) = l_1156[2];
                (*p_38) = (l_1135 = &l_1150);
            }
            (*g_1109) = l_1144[1][0][0];
            if (((l_1156[3] > g_211) || ((g_1185 == ((*l_1189) = ((((l_1186 , &g_24) != l_1187) > (((*l_1188) = l_1177) , l_1177)) , (void*)0))) > l_1144[1][0][0])))
            { 
                uint16_t *l_1200 = (void*)0;
                const uint8_t l_1202[3][3] = {{0x93L,0x93L,0x59L},{0x93L,0x93L,0x59L},{0x93L,0x93L,0x59L}};
                int32_t l_1206 = (-1L);
                int32_t l_1208 = 0L;
                int32_t l_1212 = 0x47697FD3L;
                int32_t l_1216 = 0x58F592F3L;
                int32_t l_1217 = 0x95AE961FL;
                int32_t l_1218 = 0xFA256679L;
                int32_t l_1223[1];
                int i, j;
                for (i = 0; i < 1; i++)
                    l_1223[i] = 0xEB872065L;
                (*g_1109) &= ((-4L) || ((void*)0 != &g_402));
                for (g_103 = 0; (g_103 <= 6); g_103 += 1)
                { 
                    int32_t *l_1209 = &l_1177;
                    int32_t *l_1211 = (void*)0;
                    int32_t *l_1213 = &g_388;
                    int32_t *l_1214 = &g_1081.f2;
                    int32_t *l_1215[1];
                    union U1 **l_1230 = &l_1229;
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1215[i] = &l_1210[1][0];
                    (*g_1109) &= (safe_mod_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(((safe_sub_func_int8_t_s_s(((safe_div_func_uint8_t_u_u(((&l_1156[g_103] == l_1200) , (((l_1201[2] == (l_1202[2][1] , l_1203)) , ((safe_add_func_int32_t_s_s(((((0UL | l_1144[1][1][0]) && 18446744073709551614UL) , 0x0038AFE8L) > l_1156[5]), l_1206)) , (void*)0)) != (void*)0)), l_1186.f2)) || l_1175), l_1202[0][0])) & (*g_441)), 1)), l_1177));
                    if (l_1175)
                        goto lbl_1207;
                    (*g_1109) = l_1144[1][0][0];
                    ++l_1226;
                    (*l_1230) = (l_1191[2][4] = l_1229);
                }
                for (l_1206 = 1; (l_1206 >= 0); l_1206 -= 1)
                { 
                    int32_t ** const ***l_1250 = &l_1248[0][0][1];
                    int i;
                    l_1216 = l_1222[l_1206];
                    (*p_39) = &l_1210[0][0];
                    (*g_1109) = (0xA6EBL & ((safe_sub_func_uint8_t_u_u(((safe_add_func_uint32_t_u_u((safe_mul_func_int16_t_s_s((l_1223[0] , (safe_rshift_func_uint16_t_u_u(((((safe_lshift_func_int16_t_s_s(((safe_div_func_int64_t_s_s((l_1222[l_1206] | (((*g_441) = ((l_1177 = ((l_1245 != ((*l_1250) = l_1248[1][0][1])) <= l_1216)) , (*g_441))) & 65535UL)), g_113)) & 0xFD829A50L), l_1216)) | l_1202[1][1]) >= 0UL) ^ g_629), l_1202[2][1]))), l_1251)), 0x5D279C0EL)) >= 0xADACB4E844F01DDCLL), l_1156[3])) <= 4294967295UL));
                }
            }
            else
            { 
                int32_t *****l_1252 = (void*)0;
                int32_t l_1254 = 5L;
                g_1253 = l_1252;
                (*g_1109) = l_1254;
                (*g_1109) = 8L;
            }
            l_1210[0][0] = (safe_lshift_func_int16_t_s_s(((((*l_1152) = ((*l_1229) , l_1186.f0)) <= g_29) == (safe_rshift_func_uint8_t_u_s(0xBFL, 0))), 3));
            for (g_1094.f3 = 0; (g_1094.f3 <= 4); g_1094.f3 += 1)
            { 
                uint32_t l_1259 = 1UL;
                (*p_38) = &l_1210[1][0];
                l_1259++;
            }
        }
        else
        { 
            union U0 **l_1264[3][1][5] = {{{&l_1262[1],&l_1262[1],&l_1262[1],&l_1262[1],&l_1262[1]}},{{&l_1262[1],&l_1262[1],&l_1262[1],&l_1262[1],&l_1262[1]}},{{&l_1262[1],&l_1262[1],&l_1262[1],&l_1262[1],&l_1262[1]}}};
            int i, j, k;
            l_1262[0] = l_1262[1];
            (*g_1109) |= 6L;
        }
    }
    if ((((((g_23 , l_1265) == l_1265) >= (g_615 ^ (((&g_183 != (l_1268 = &g_183)) , (l_1269 , g_1270)) , l_1271))) , (void*)0) == l_1272[3]))
    { 
        uint32_t l_1276[5][6][1] = {{{4294967288UL},{4294967288UL},{7UL},{4294967288UL},{4294967288UL},{7UL}},{{4294967288UL},{4294967288UL},{7UL},{4294967288UL},{4294967288UL},{7UL}},{{4294967288UL},{4294967288UL},{7UL},{4294967288UL},{4294967288UL},{7UL}},{{4294967288UL},{4294967288UL},{7UL},{4294967288UL},{4294967288UL},{7UL}},{{4294967288UL},{4294967288UL},{7UL},{4294967288UL},{4294967288UL},{7UL}}};
        uint8_t l_1343 = 0x24L;
        int32_t l_1354[5] = {1L,1L,1L,1L,1L};
        uint64_t l_1388[7][4][2] = {{{18446744073709551606UL,1UL},{0x94E4FE289A8F46F6LL,0x0F7E5F232498F826LL},{0UL,0x2436781E2CC02B65LL},{4UL,0UL}},{{0xCDBFB23BC99D443ELL,0UL},{4UL,0x2436781E2CC02B65LL},{0UL,0x0F7E5F232498F826LL},{0x94E4FE289A8F46F6LL,1UL}},{{18446744073709551606UL,18446744073709551606UL},{0x943026391C653D85LL,0xD24844EBC1E59645LL},{0x2436781E2CC02B65LL,0xCDBFB23BC99D443ELL},{0UL,0x48EE6CBA4C0C3354LL}},{{0xD24844EBC1E59645LL,0UL},{0x64A7A2FC7BE57DFDLL,0xCB0FBFACB79626DCLL},{0x64A7A2FC7BE57DFDLL,0UL},{0xD24844EBC1E59645LL,0x48EE6CBA4C0C3354LL}},{{0UL,0xCDBFB23BC99D443ELL},{0x2436781E2CC02B65LL,0xD24844EBC1E59645LL},{0x943026391C653D85LL,18446744073709551606UL},{18446744073709551606UL,1UL}},{{0x94E4FE289A8F46F6LL,0x0F7E5F232498F826LL},{0UL,0x2436781E2CC02B65LL},{4UL,0UL},{0xCDBFB23BC99D443ELL,0UL}},{{4UL,0x2436781E2CC02B65LL},{0UL,0x0F7E5F232498F826LL},{0x94E4FE289A8F46F6LL,1UL},{18446744073709551606UL,18446744073709551606UL}}};
        int64_t l_1395 = 0x87BF668E646A0649LL;
        int32_t l_1398 = 0x6B06BC06L;
        uint32_t l_1410 = 3UL;
        int32_t l_1420 = (-1L);
        uint32_t l_1438 = 0xD10DC7BAL;
        uint8_t l_1439 = 6UL;
        int32_t ** const l_1467 = &g_41[3];
        uint32_t l_1483 = 0x4B6102D7L;
        int i, j, k;
        if (((*g_1109) = (safe_lshift_func_uint16_t_u_u(3UL, l_1276[2][3][0]))))
        { 
            const uint16_t **l_1281[4];
            uint16_t *l_1285 = &l_1251;
            uint16_t **l_1284 = &l_1285;
            int32_t l_1290[4];
            const int32_t l_1302[4] = {0xE00A8097L,0xE00A8097L,0xE00A8097L,0xE00A8097L};
            int64_t l_1319 = 0x20C1836E09C7610ELL;
            int32_t l_1334 = 0x8AD983CFL;
            union U1 * const *l_1350 = (void*)0;
            union U1 * const **l_1349 = &l_1350;
            int32_t l_1390[4] = {0x1D65F80EL,0x1D65F80EL,0x1D65F80EL,0x1D65F80EL};
            int i;
            for (i = 0; i < 4; i++)
                l_1281[i] = &l_1280[3];
            for (i = 0; i < 4; i++)
                l_1290[i] = (-3L);
            for (g_629 = 14; (g_629 == 50); g_629 = safe_add_func_int64_t_s_s(g_629, 2))
            { 
                uint16_t **l_1282 = (void*)0;
                uint16_t ***l_1283[7][6][2] = {{{&l_1282,&l_1282},{&l_1282,&l_1282},{&l_1282,(void*)0},{&l_1282,&l_1282},{&l_1282,(void*)0},{(void*)0,&l_1282}},{{&l_1282,&l_1282},{(void*)0,&l_1282},{&l_1282,&l_1282},{(void*)0,&l_1282},{&l_1282,&l_1282},{(void*)0,(void*)0}},{{&l_1282,&l_1282},{&l_1282,(void*)0},{&l_1282,&l_1282},{&l_1282,&l_1282},{&l_1282,&l_1282},{&l_1282,&l_1282}},{{&l_1282,&l_1282},{(void*)0,&l_1282},{(void*)0,&l_1282},{&l_1282,&l_1282},{&l_1282,&l_1282},{&l_1282,&l_1282}},{{&l_1282,&l_1282},{&l_1282,(void*)0},{&l_1282,&l_1282},{&l_1282,(void*)0},{(void*)0,&l_1282},{&l_1282,&l_1282}},{{(void*)0,&l_1282},{&l_1282,&l_1282},{(void*)0,&l_1282},{&l_1282,&l_1282},{(void*)0,(void*)0},{&l_1282,&l_1282}},{{&l_1282,(void*)0},{&l_1282,&l_1282},{&l_1282,&l_1282},{&l_1282,&l_1282},{&l_1282,&l_1282},{&l_1282,&l_1282}}};
                int32_t l_1299 = 0xA9326DF5L;
                const union U1 l_1308 = {0x0E62L};
                int32_t *l_1323 = &l_1224;
                int i, j, k;
            }
            for (g_615 = 0; (g_615 > 31); g_615++)
            { 
                int32_t l_1331 = 1L;
                for (g_1081.f4 = 0; (g_1081.f4 <= 13); g_1081.f4++)
                { 
                    uint32_t ***l_1329 = &l_1268;
                    int32_t l_1330[7] = {0xE3878853L,0xE3878853L,0xE3878853L,0xE3878853L,0xE3878853L,0xE3878853L,0xE3878853L};
                    int i;
                    if (l_1123)
                        goto lbl_1328;
                    l_1330[0] = ((void*)0 == l_1329);
                    if (l_1331)
                        continue;
                }
                for (l_1220 = 25; (l_1220 != 3); l_1220--)
                { 
                    uint32_t l_1335 = 0x3BB60D36L;
                    --l_1335;
                    if (l_1276[2][3][0])
                        break;
                    if (l_1334)
                        continue;
                }
                (*g_1109) = ((safe_sub_func_uint8_t_u_u(((safe_sub_func_int8_t_s_s((l_1342 != (0x437EEEB2L <= l_1276[2][3][0])), l_1276[2][3][0])) | (l_1276[2][3][0] <= (0x08283752EE71F0B0LL >= 0xC514DF23BBC9B6CDLL))), g_28)) <= l_1343);
                if (l_1343)
                    continue;
                l_1331 |= (&l_1203 != (void*)0);
            }
            if (((l_1319 >= ((0xCCE978C70CD2AFC5LL > ((safe_sub_func_int16_t_s_s((((l_1276[2][3][0] ^ ((g_1346 = &g_169[0]) == (void*)0)) | l_1302[2]) , (+((l_1349 != &g_1185) , 1UL))), l_1343)) == g_446)) != g_402)) && 8L))
            { 
                int8_t l_1351 = 1L;
                int32_t l_1352 = 4L;
                int32_t l_1353 = 0x99CD25CAL;
                int32_t l_1355 = 0xBBA344F8L;
                int32_t l_1357 = 0x81AE4825L;
                int32_t l_1358 = 7L;
                int32_t l_1359 = 0xD5586194L;
                int32_t l_1360 = (-2L);
                int32_t l_1361 = 0xE7938B13L;
                int32_t l_1362 = 0L;
                int32_t l_1363 = 0xE8D97387L;
                ++l_1365;
                return &g_41[0];
            }
            else
            { 
                const uint32_t *l_1369 = &g_191[2];
                int32_t *l_1370 = &l_1290[2];
                int32_t **** const l_1377[7][2] = {{&g_760,&g_760},{&g_760,&g_760},{&g_760,&g_760},{&g_760,&g_760},{&g_760,&g_760},{&g_760,&g_760},{&g_760,&g_760}};
                int i, j;
                (*g_1109) |= ((((*g_441) <= l_1354[0]) , l_1290[0]) , (&l_1343 == (l_1269 , func_61(g_1368, l_1369, &l_1365, (*g_1368), l_1370))));
                l_1354[2] = ((*g_1109) = l_1302[3]);
                (*p_39) = &l_1302[2];
                l_1390[3] &= ((safe_rshift_func_int16_t_s_s(((*l_1370) ^ (safe_mod_func_uint64_t_u_u(((safe_rshift_func_uint16_t_u_u(((void*)0 == l_1377[6][0]), ((safe_add_func_uint64_t_u_u(((((safe_add_func_uint16_t_u_u(((*l_1370) <= (*g_441)), ((l_1389 = (1L && (((safe_rshift_func_int16_t_s_s(((safe_add_func_uint16_t_u_u(65535UL, l_1334)) && l_1302[2]), 7)) || l_1302[2]) >= l_1388[0][2][1]))) && l_1290[0]))) || l_1302[3]) == (**p_39)) ^ 4294967295UL), g_446)) , l_1290[0]))) && g_793), l_1343))), 1)) , 1L);
            }
        }
        else
        { 
            int32_t l_1391 = 1L;
            int32_t l_1392 = 0L;
            int32_t l_1393 = (-1L);
            int32_t l_1394[4] = {0x0C20852AL,0x0C20852AL,0x0C20852AL,0x0C20852AL};
            int16_t l_1397[4][1] = {{(-1L)},{0L},{(-1L)},{0L}};
            int32_t l_1400 = 5L;
            uint32_t l_1419[3][6] = {{0xD7C105DEL,0xD7C105DEL,0xB161D70FL,18446744073709551615UL,1UL,18446744073709551615UL},{0UL,0xD7C105DEL,0UL,0xBE5C9F06L,0xD7C105DEL,0xD7C105DEL},{0UL,18446744073709551615UL,18446744073709551615UL,0UL,1UL,0xBE5C9F06L}};
            volatile uint16_t * volatile * volatile *l_1476[4];
            uint32_t ****l_1507 = &l_1203;
            uint32_t ***** const l_1506 = &l_1507;
            int i, j;
            for (i = 0; i < 4; i++)
                l_1476[i] = &g_1471;
            (*p_39) = (void*)0;
            if (l_1123)
                goto lbl_1404;
lbl_1404:
            l_1401++;
            if (l_1395)
            { 
                int32_t l_1405 = (-1L);
                int32_t l_1406[3][1][4] = {{{(-1L),(-1L),(-1L),(-1L)}},{{(-1L),(-1L),(-1L),(-1L)}},{{(-1L),(-1L),(-1L),(-1L)}}};
                int i, j, k;
                g_1407++;
                l_1410--;
                l_1420 = ((safe_lshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((l_1406[1][0][3] || (!(g_30 , l_1406[2][0][1]))), (l_1354[3] = 0x37BCL))), (8UL & ((!l_1395) <= ((l_1397[3][0] , l_1419[1][1]) | 8UL))))) | l_1392);
            }
            else
            { 
                int64_t l_1425 = 0L;
                uint64_t l_1430 = 0x7F76A484EC89EEFCLL;
                int64_t *l_1440 = &l_1356;
                int64_t *l_1441 = (void*)0;
                int64_t *l_1442[5];
                int32_t l_1463 = 0x25A41C88L;
                int32_t l_1477 = 0xF9F23B8CL;
                int32_t l_1478 = 0x6A0F58C5L;
                int i;
                for (i = 0; i < 5; i++)
                    l_1442[i] = (void*)0;
                if (((*g_1109) = (safe_add_func_int64_t_s_s((safe_lshift_func_uint16_t_u_u(((0xA362CB1EL & ((((l_1425 , (l_1443 &= ((*l_1440) = (safe_sub_func_int16_t_s_s(((safe_div_func_uint8_t_u_u(l_1430, (safe_rshift_func_int8_t_s_u(((g_103 |= (((safe_add_func_uint32_t_u_u(l_1435[0], 0x73A1FD71L)) || (safe_mul_func_int8_t_s_s((g_793 , (0xFF30F9FCL > 0x1FC1CBFCL)), l_1430))) && l_1419[0][4])) < l_1438), l_1439)))) , l_1397[1][0]), l_1388[0][2][1]))))) < g_629) , l_1439) ^ l_1397[1][0])) > 0L), 12)), l_1354[0]))))
                { 
                    int16_t l_1444 = 0xC059L;
                    int32_t l_1451 = 0L;
                    int32_t l_1465 = (-10L);
                    (*g_1109) &= (l_1444 || (safe_rshift_func_int16_t_s_u((!((l_1395 ^ (((safe_lshift_func_int16_t_s_s(((l_1394[1] , l_1444) , (+((g_1347.f0 || ((l_1395 && 0x02F556B4222C1D15LL) && l_1451)) , l_1392))), 13)) || 0xC171AD7B58A64D22LL) < l_1276[2][3][0])) & 0x210FL)), l_1391)));
                    l_1465 = ((0x7A24404F344C4319LL ^ ((((safe_add_func_int64_t_s_s(((*l_1440) &= ((((0x043F38A9L <= (safe_div_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_s(l_1460, (0x9641805FF4BA3EDCLL ^ (l_1463 = (safe_mul_func_uint16_t_u_u(0x90D8L, ((void*)0 == &g_40[3][1]))))))) , (*g_441)), l_1388[0][2][1])), l_1464))) <= l_1392) & l_1397[0][0]) && 0x2657D9F3D54C84C2LL)), 1UL)) <= 0xFB87L) <= 0L) <= g_273)) != 0xCC3AB00EACBA5ADCLL);
                    (*g_1109) ^= (~(((void*)0 != &g_980[0][1]) ^ 2UL));
                    return l_1467;
                }
                else
                { 
                    union U1 **l_1468 = &g_1346;
                    int32_t l_1479 = (-7L);
                    if (l_1438)
                        goto lbl_1328;
                    (*l_1468) = (void*)0;
                    l_1476[3] = g_1469[1];
                    ++g_1480;
                    l_1483 = l_1477;
                }
                if (l_1439)
                    goto lbl_1328;
            }
            for (g_30 = 11; (g_30 >= 16); ++g_30)
            { 
                uint8_t l_1487 = 0xB8L;
                int32_t l_1490 = 1L;
                uint64_t *l_1494 = &g_113;
                union U1 l_1504 = {0xF9FBL};
                int32_t l_1511 = (-3L);
                int32_t l_1512[3][2] = {{(-4L),0x7341ECCBL},{0x7341ECCBL,(-4L)},{0x7341ECCBL,0x7341ECCBL}};
                int i, j;
                for (l_1221 = 0; (l_1221 >= 0); l_1221 -= 1)
                { 
                    if ((*g_1109))
                        break;
                }
                for (l_1393 = 0; (l_1393 <= 6); l_1393 += 1)
                { 
                    int16_t l_1486 = 0x96DBL;
                    --l_1487;
                }
                if (l_1419[1][1])
                { 
                    uint8_t l_1491 = 0xCCL;
                    --l_1491;
                    if (l_1491)
                        continue;
                    (*g_1109) = (((void*)0 == l_1494) < ((safe_add_func_uint16_t_u_u((~(+(l_1269 , 0x9A17561EC60C4BCALL))), (safe_unary_minus_func_uint8_t_u(((l_1487 < ((l_1490 <= 0x5B20ABCBD2847358LL) > 0x63L)) , 0xCFL))))) == 0xDAECL));
                    (*p_39) = (*p_39);
                    if (l_1491)
                        break;
                }
                else
                { 
                    int32_t *l_1505[4];
                    const int32_t l_1508 = 0x73E4F949L;
                    int32_t l_1510[6] = {0L,0x4651BD1AL,0L,0L,0x4651BD1AL,0L};
                    int i;
                    for (i = 0; i < 4; i++)
                        l_1505[i] = (void*)0;
                    if (l_1460)
                        goto lbl_1328;
                    l_1504.f1 = (safe_mul_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u(((l_1504 , l_1397[1][0]) <= (l_1391 , ((*g_441) |= (((&l_1398 == (l_1505[0] = &l_1460)) | ((void*)0 == l_1506)) == 0x54L)))), l_1508)), l_1504.f0));
                    --l_1513;
                    --g_1516;
                    (*g_761) = &l_1510[3];
                }
            }
        }
    }
    else
    { 
        int32_t l_1521 = 8L;
        union U0 *l_1533 = (void*)0;
        for (l_1271 = 0; (l_1271 < 27); l_1271 = safe_add_func_uint8_t_u_u(l_1271, 9))
        { 
            int32_t l_1522 = 1L;
            int32_t l_1524 = (-1L);
            union U0 ***l_1528 = &g_1525[1];
            int8_t l_1534 = (-1L);
            if (g_388)
                goto lbl_1328;
            (*p_38) = &l_1524;
            l_1534 |= ((l_1522 & (((&g_252 != &g_587) , &g_1066) != ((*l_1528) = g_1525[1]))) | (safe_mod_func_int32_t_s_s((*g_1109), (((((((g_1531 == (void*)0) , l_1521) , 65535UL) | (*g_441)) , l_1533) == (void*)0) , l_1521))));
        }
    }
    if ((*g_1109))
    { 
        int8_t l_1542 = 0xA4L;
        union U0 ***l_1560 = &g_1525[0];
        int16_t **l_1563 = &g_441;
        int32_t l_1587 = 0L;
        int8_t l_1588 = 0xC5L;
        union U1 *l_1590 = &g_169[0];
        int16_t l_1593 = 0xF368L;
        int32_t l_1597 = 0x7F1286DAL;
        int32_t l_1598[1][6][5] = {{{0x4FBB058FL,0x4E574058L,0x4FBB058FL,0x4FBB058FL,0x4E574058L},{0x4E574058L,0x4FBB058FL,0x4FBB058FL,0x4E574058L,0x4FBB058FL},{0x4E574058L,0x4E574058L,0x8FF6897CL,0x4E574058L,0x4E574058L},{0x4FBB058FL,0x4E574058L,0x4FBB058FL,0x4FBB058FL,0x4E574058L},{0x4E574058L,0x4FBB058FL,0x4FBB058FL,0x4E574058L,0x4FBB058FL},{0x4E574058L,0x4E574058L,0x8FF6897CL,0x4E574058L,0x4E574058L}}};
        int32_t ** const l_1603 = &g_1109;
        union U1 *l_1604 = &g_1605;
        int16_t l_1612 = 0xBE2DL;
        int8_t l_1698 = 0xADL;
        int8_t l_1699 = 0x78L;
        uint32_t **l_1717 = &g_607;
        int32_t *l_1761 = &l_1597;
        uint64_t l_1775[5][1];
        int64_t l_1793 = 0x2E35E6BB3DB91F00LL;
        int32_t l_1798 = 0L;
        uint16_t ***l_1871 = (void*)0;
        int32_t l_1883 = 0L;
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
                l_1775[i][j] = 2UL;
        }
        (*g_1109) = 3L;
        for (l_1123 = 1; (l_1123 <= 6); l_1123 += 1)
        { 
            union U1 l_1545 = {0x6755L};
            int32_t l_1570 = 3L;
            const uint8_t l_1585[4][4] = {{246UL,0x56L,0x56L,246UL},{246UL,0x56L,0x56L,246UL},{246UL,0x56L,0x56L,246UL},{246UL,0x56L,0x56L,246UL}};
            int32_t l_1589[2][4] = {{3L,3L,(-3L),3L},{3L,0L,0L,3L}};
            int8_t l_1606 = 1L;
            uint32_t l_1614 = 18446744073709551612UL;
            uint32_t ** const *l_1637 = &g_606;
            uint32_t ** const **l_1636 = &l_1637;
            uint32_t ** const ***l_1635 = &l_1636;
            int64_t *l_1638 = &g_163;
            int64_t *l_1641[3][7][7] = {{{&l_1389,&g_446,&l_1356,&l_1356,&l_1356,&g_446,&l_1389},{&l_1356,&l_1389,&l_1356,&l_1356,&l_1389,(void*)0,&l_1356},{&g_446,&l_1356,&l_1509,(void*)0,&l_1389,&g_446,&l_1356},{&l_1356,&g_446,&l_1356,(void*)0,&l_1509,&l_1509,&l_1356},{&g_446,&l_1389,&l_1356,&l_1356,&l_1389,&l_1356,(void*)0},{&l_1356,&g_446,&l_1356,(void*)0,&g_446,(void*)0,&l_1389},{&l_1389,&g_446,&l_1389,&l_1356,&g_446,&l_1389,&l_1509}},{{(void*)0,&l_1356,(void*)0,&l_1389,&l_1389,&l_1356,&l_1509},{&l_1389,&l_1356,&g_446,(void*)0,&l_1509,&l_1509,&l_1389},{&g_446,(void*)0,(void*)0,&g_446,(void*)0,(void*)0,(void*)0},{&l_1356,&l_1356,(void*)0,&l_1509,&l_1509,(void*)0,&l_1356},{&l_1389,(void*)0,&l_1389,&l_1389,&l_1389,&g_446,&l_1356},{&l_1389,&l_1356,&l_1389,&l_1356,&l_1389,&l_1356,&l_1356},{&l_1389,&l_1509,&l_1389,&l_1389,&l_1389,&l_1356,&l_1389}},{{&l_1389,&l_1356,&l_1389,&l_1509,&l_1389,&l_1389,&l_1356},{(void*)0,&l_1389,&l_1389,&g_446,&l_1389,&l_1356,&g_446},{&l_1389,&l_1509,(void*)0,&g_446,&l_1356,&l_1356,&l_1389},{&l_1389,&l_1389,&l_1389,&l_1356,&l_1356,&l_1509,&l_1389},{&l_1389,&l_1389,&l_1509,&l_1509,&l_1356,&l_1356,(void*)0},{&l_1389,&l_1509,&l_1356,&l_1389,(void*)0,&l_1356,&g_446},{(void*)0,&l_1356,&l_1356,(void*)0,(void*)0,(void*)0,&l_1356}}};
            const uint32_t *l_1644[7];
            const uint32_t **l_1643 = &l_1644[0];
            int32_t ** const l_1647 = (void*)0;
            int i, j, k;
            for (i = 0; i < 7; i++)
                l_1644[i] = (void*)0;
            for (l_1365 = 0; (l_1365 <= 3); l_1365 += 1)
            { 
                union U1 l_1539 = {1UL};
                int16_t **l_1543 = &g_441;
                uint16_t *l_1544 = &l_1269.f0;
                uint32_t *l_1546 = &g_1407;
                int32_t **l_1554 = &g_1109;
                int8_t l_1559 = 0x2CL;
                int i;
                (*g_1109) &= (((((safe_add_func_int32_t_s_s((&g_1185 == &l_1523), ((*l_1546) = (!((((((l_1538[4][1][0] = &l_1135) == p_39) , g_1318[l_1123]) , (((*l_1544) = (l_1539 , (((((safe_mul_func_int8_t_s_s(g_1318[(l_1365 + 1)], l_1317[l_1365])) == l_1542) , 0x73AE64307340E293LL) , (void*)0) == l_1543))) ^ g_1318[l_1123])) , l_1545) , 0xF5L))))) < g_1516) < 0x4B15L) , 4294967295UL) >= l_1542);
                for (g_1527.f2 = 0; (g_1527.f2 >= 0); g_1527.f2 -= 1)
                { 
                    int i, j, k;
                    l_1560 = ((!l_1539.f2) , ((safe_div_func_uint16_t_u_u(((safe_add_func_int8_t_s_s(l_1545.f2, ((void*)0 == &g_24))) ^ (safe_mod_func_uint8_t_u_u(((l_1554 == p_38) & (((((safe_sub_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_u((((**l_1554) && l_1542) , g_28), 3)) < l_1545.f0), l_1545.f2)) != (**l_1554)) <= 0x0D7C7A5C0DFC7E65LL) >= l_1542) <= 0x1E2AC765L)), 0xE8L))), l_1559)) , l_1560));
                    if (l_1542)
                        continue;
                    (*g_1109) |= ((*g_1531) != (*g_1531));
                }
                (*g_1109) ^= l_1542;
            }
            if (((l_1570 = (safe_sub_func_uint8_t_u_u((((((*g_441) >= (l_1563 != (g_1564 = (void*)0))) < ((*g_1109) = ((((((l_1542 == 4UL) , ((g_402 == ((safe_sub_func_uint8_t_u_u((safe_div_func_int8_t_s_s(0x96L, g_402)), l_1542)) | (*g_441))) && l_1545.f2)) | l_1542) == l_1542) && l_1545.f0) > g_273))) | 0x61L) || g_103), g_273))) && l_1570))
            { 
                union U1 **l_1571 = &g_1346;
                int32_t l_1584 = 0x92423C4BL;
                uint32_t l_1594[1][5][4] = {{{6UL,0xFF82719DL,0x6C5F8055L,0x6C5F8055L},{0UL,0UL,0x690C437DL,0x4BC84DE9L},{0UL,1UL,0x6C5F8055L,0UL},{6UL,0x4BC84DE9L,6UL,0x6C5F8055L},{0xFF82719DL,0x4BC84DE9L,0x690C437DL,0UL}}};
                int32_t l_1599[1];
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_1599[i] = 0x3D146022L;
                for (l_1389 = 0; (l_1389 <= 1); l_1389 += 1)
                { 
                    uint16_t *l_1582[3];
                    int32_t l_1583 = 0xF82D41AFL;
                    union U1 **l_1586 = &g_1346;
                    const int32_t l_1595 = (-1L);
                    int32_t l_1596[4] = {0x9FE5F918L,0x9FE5F918L,0x9FE5F918L,0x9FE5F918L};
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1582[i] = (void*)0;
                    l_1589[1][2] &= (0x6FBEEBD1L & ((l_1588 ^= ((l_1587 &= (((l_1571 != (l_1586 = ((g_163 = ((((1UL < 1UL) <= l_1542) > ((safe_lshift_func_uint8_t_u_u(g_163, 7)) || (safe_rshift_func_uint16_t_u_u(((((safe_lshift_func_int8_t_s_u((safe_sub_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_s((l_1570 = l_1545.f0), l_1545.f0)), g_20)), 0)) != l_1583) == g_793) , l_1584), l_1584)))) | l_1585[1][0])) , (void*)0))) , 0x4DA03C13L) < l_1585[3][1])) > 0UL)) >= l_1584));
                    (*g_761) = &l_1570;
                    ++l_1600[0][1];
                }
                return l_1603;
            }
            else
            { 
                int16_t l_1607 = 0xD110L;
                int32_t l_1608 = (-1L);
                int32_t l_1609 = 0x82651AEAL;
                int32_t l_1610 = (-1L);
                int32_t l_1611 = 0x1830ADA0L;
                int32_t l_1613[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_1613[i] = (-1L);
                l_1604 = (*l_1523);
                --l_1614;
                if (l_1545.f2)
                    continue;
                for (g_1263.f4 = 0; (g_1263.f4 <= 3); g_1263.f4 += 1)
                { 
                    uint32_t *l_1617 = &l_1443;
                    int32_t l_1618 = (-1L);
                    int32_t l_1621[1];
                    uint64_t l_1622 = 1UL;
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1621[i] = 0x94BA4171L;
                    (*p_38) = &l_1589[1][2];
                    (*g_1109) ^= l_1622;
                }
            }
            g_1642[2] |= ((safe_add_func_uint64_t_u_u((safe_lshift_func_int16_t_s_s((safe_div_func_uint16_t_u_u((safe_mod_func_int8_t_s_s((safe_mod_func_int32_t_s_s(((**l_1603) = (l_1585[2][0] != (l_1545 , (safe_sub_func_int64_t_s_s(((**l_1603) , ((*l_1638) = ((void*)0 != l_1635))), (l_1545.f1 = (safe_mul_func_int16_t_s_s((&p_39 == (void*)0), l_1545.f0)))))))), 5UL)), (-8L))), 0x7372L)), 6)), g_199[1])) , 0x43ADA2BAL);
            for (g_163 = 3; (g_163 >= 0); g_163 -= 1)
            { 
                l_1645 = l_1643;
                (**l_1603) |= (&g_169[0] != &g_169[1]);
                if (l_1356)
                    goto lbl_1328;
                return l_1647;
            }
        }
        if ((*g_1109))
        { 
            int32_t *l_1648 = (void*)0;
            const int32_t **l_1659 = (void*)0;
            const int32_t ***l_1658 = &l_1659;
            int64_t *l_1660 = &l_1509;
            uint32_t *l_1669 = &g_103;
            uint16_t *l_1688 = &g_629;
            int16_t l_1691 = 0x1629L;
            uint16_t *l_1694 = &l_1269.f0;
            uint16_t *l_1695 = &g_169[0].f0;
            const int32_t l_1696[4][4][3] = {{{0x132F1B9BL,(-4L),(-1L)},{6L,0x03529849L,8L},{1L,0x11FCB331L,(-1L)},{6L,0x5C88D230L,6L}},{{(-1L),0x11FCB331L,1L},{8L,0x03529849L,6L},{(-1L),(-4L),0x132F1B9BL},{0x60A5BFF4L,0x60A5BFF4L,0x994E7834L}},{{(-1L),(-1L),(-4L)},{8L,0x994E7834L,0xBA77D244L},{(-1L),0x4BA14138L,0x4BA14138L},{6L,8L,0xBA77D244L}},{{1L,0x51106307L,(-4L)},{6L,0x09CCB3ACL,0x994E7834L},{0x132F1B9BL,0xC0CFBEDFL,0x132F1B9BL},{0x994E7834L,0x09CCB3ACL,6L}}};
            uint32_t l_1697[1][4][2] = {{{0xA605AD7DL,0xF52B563FL},{0xA605AD7DL,0xF52B563FL},{0xA605AD7DL,0xF52B563FL},{0xA605AD7DL,0xF52B563FL}}};
            int8_t l_1700 = 0x44L;
            int64_t *l_1701[7][1][4];
            uint32_t l_1703 = 0x5B048DD0L;
            int32_t l_1708 = 0xDD7A2B8DL;
            union U1 *l_1732[6][7][3] = {{{(void*)0,&g_169[0],&l_1269},{&g_169[1],&g_169[0],&g_169[0]},{&g_169[0],&g_1605,(void*)0},{&g_169[0],&g_1347,&g_1605},{(void*)0,&g_1347,(void*)0},{&l_1269,&g_169[0],&g_1347},{&g_169[0],(void*)0,&g_169[0]}},{{&g_169[0],&l_1269,&g_1347},{&g_169[1],(void*)0,&g_169[0]},{&g_169[0],(void*)0,&g_169[0]},{&g_169[0],&g_1347,&g_1605},{&l_1269,&g_1347,&g_169[1]},{(void*)0,&l_1269,&g_1347},{&g_169[0],&l_1269,&l_1269}},{{&g_169[0],&l_1269,&g_169[0]},{&g_169[1],(void*)0,&g_1605},{(void*)0,&g_169[0],&g_1605},{&l_1269,&g_1347,&g_169[0]},{&g_169[1],&g_169[0],&l_1269},{&g_169[0],(void*)0,&g_1347},{(void*)0,&g_169[1],&g_169[1]}},{{&g_169[0],(void*)0,&g_1605},{&g_169[1],&g_169[0],&g_169[0]},{&l_1269,&g_169[0],&g_169[0]},{&g_169[0],&g_169[0],(void*)0},{&g_1605,&g_169[0],&g_1347},{&g_1347,&g_169[1],(void*)0},{&l_1269,&g_1605,(void*)0}},{{&g_1347,&g_169[0],&l_1269},{&g_1605,&g_169[0],&g_1605},{(void*)0,&l_1269,&g_1347},{&g_169[1],&g_169[0],&g_169[0]},{&g_169[1],(void*)0,&g_169[0]},{&g_169[1],&l_1269,(void*)0},{&g_169[1],&g_169[1],&g_1347}},{{(void*)0,&g_169[0],&g_1605},{&g_1605,(void*)0,&g_169[0]},{&g_1347,&g_1347,(void*)0},{&l_1269,&g_169[0],&l_1269},{&g_1347,&l_1269,&g_1605},{&g_1605,&l_1269,(void*)0},{&g_169[0],&g_1347,&g_1605}}};
            int64_t l_1758 = (-1L);
            int i, j, k;
            for (i = 0; i < 7; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 4; k++)
                        l_1701[i][j][k] = &l_1693;
                }
            }
            (*g_761) = l_1648;
            l_1704 = (l_1703 ^= (((safe_lshift_func_int16_t_s_s((((g_163 = (~(((safe_div_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u(0UL, ((**l_1603) = (g_892--)))), ((l_1699 = (((((*l_1660) = (((*l_1658) = &g_602) != (void*)0)) || ((safe_mul_func_int8_t_s_s((((safe_mod_func_int32_t_s_s((((((safe_lshift_func_uint16_t_u_s((((--(*l_1669)) , ((*l_1695) = ((*l_1694) = (safe_rshift_func_int16_t_s_s((safe_mod_func_int16_t_s_s((((safe_mod_func_int16_t_s_s((l_1597 & (safe_mul_func_uint16_t_u_u((((safe_lshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((l_1691 = ((safe_mod_func_uint64_t_u_u(g_1605.f2, ((*l_1660) = (safe_add_func_uint16_t_u_u((0x4B15L | (--(*l_1688))), (*g_1565)))))) == 1UL)), l_1593)), 7)) <= 0x28L) < 0xC68D57E6L), l_1588))), (*g_441))) < 1UL) <= l_1692), l_1598[0][1][2])), l_1693))))) , l_1696[1][3][1]), 3)) ^ 0UL) <= g_20) ^ g_1642[2]) & l_1697[0][2][1]), l_1593)) && g_191[4]) == 0x99L), l_1542)) > g_163)) <= l_1697[0][2][1]) > l_1698)) & 3UL))) <= l_1700) != g_83))) > l_1588) >= g_402), l_1702)) && (**l_1603)) >= 0xC8F21DDAL));
            for (g_1094.f3 = 0; (g_1094.f3 != 34); g_1094.f3++)
            { 
                return p_38;
            }
            for (g_1266.f2 = 0; (g_1266.f2 >= 0); g_1266.f2 -= 1)
            { 
                uint16_t l_1707 = 0x1B96L;
                uint32_t ***l_1709 = &g_606;
                uint32_t ***l_1710 = &g_606;
                uint32_t ***l_1711 = &g_606;
                uint32_t ***l_1712 = &g_606;
                uint32_t ***l_1713 = &g_606;
                uint32_t ***l_1714 = &g_606;
                uint32_t ***l_1715 = (void*)0;
                uint32_t **l_1716 = (void*)0;
                int32_t l_1748 = 0x54CA0637L;
                l_1708 &= (l_1707 = (**l_1603));
                if (((l_1716 = &g_1368) == l_1717))
                { 
                    uint16_t l_1731 = 0x1A1EL;
                    l_1598[0][1][2] &= ((safe_mod_func_uint32_t_u_u(((**l_1603) ^ ((*g_441) ^= (((l_1707 , (safe_rshift_func_uint8_t_u_u(((*l_1563) == (void*)0), g_1605.f0))) ^ (safe_mul_func_uint16_t_u_u(((safe_mod_func_uint8_t_u_u(g_163, (safe_mod_func_uint32_t_u_u(((((((!(((safe_sub_func_uint32_t_u_u(l_1707, l_1731)) && g_103) > l_1731)) <= l_1731) >= (-1L)) <= 1L) ^ l_1731) >= g_199[0]), l_1707)))) == 0UL), l_1731))) , l_1707))), (-10L))) | 0xFD352741L);
                }
                else
                { 
                    uint8_t l_1733 = 4UL;
                    (*l_1523) = l_1732[5][2][1];
                    if (l_1733)
                        break;
                    return p_38;
                }
                for (l_1396 = 0; (l_1396 >= 0); l_1396 -= 1)
                { 
                    union U0 *l_1744 = &g_1745;
                    l_1748 = (safe_sub_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(((4UL < 0x59B0L) >= ((safe_sub_func_int32_t_s_s(5L, ((safe_lshift_func_int16_t_s_u((*g_1565), 6)) >= (safe_div_func_int32_t_s_s(((**l_1603) = ((l_1744 != (**l_1560)) | (((safe_div_func_int64_t_s_s(g_1318[5], g_103)) > g_1347.f0) ^ g_273))), l_1593))))) <= l_1707)), 3)), l_1707));
                }
                (*l_1659) = (*l_1603);
                for (g_1480 = 0; (g_1480 <= 3); g_1480 += 1)
                { 
                    int32_t **l_1755 = (void*)0;
                    const int32_t *l_1756 = &g_1757;
                    int32_t l_1759 = 0L;
                    int8_t l_1760[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1760[i] = 0L;
                    l_1760[3] = (((**l_1659) > (safe_sub_func_int16_t_s_s((**l_1603), ((safe_rshift_func_uint16_t_u_s(((*l_1695) = ((1L > (0x0F90L <= ((l_1748 = (l_1759 &= ((safe_div_func_uint16_t_u_u((((*l_1659) != (l_1756 = &l_1748)) & g_1094.f3), l_1748)) , l_1758))) ^ 0xC09CBFD4AF512B28LL))) , (**l_1659))), l_1707)) , (***l_1658))))) | 6L);
                    (**l_1603) = (**l_1603);
                    return p_38;
                }
            }
            (**l_1658) = l_1761;
        }
        else
        { 
            uint16_t l_1768 = 65535UL;
            int32_t l_1771 = 0x90574F91L;
            int32_t l_1773 = (-1L);
            const uint32_t l_1782 = 0x1FEAC336L;
            uint8_t *l_1783 = &l_1600[0][1];
            uint32_t **l_1791 = &g_183;
            int64_t l_1807 = 0x5834ED88404647C1LL;
            int8_t l_1808[5][4] = {{(-9L),(-1L),(-9L),(-1L)},{(-9L),(-1L),(-9L),(-1L)},{(-9L),(-1L),(-9L),(-1L)},{(-9L),(-1L),(-9L),(-1L)},{(-9L),(-1L),(-9L),(-1L)}};
            uint16_t l_1809 = 0x8472L;
            int32_t l_1810 = 0x1051EA2CL;
            int8_t l_1814 = (-1L);
            uint16_t *l_1815 = (void*)0;
            uint16_t *l_1816 = &l_1251;
            uint8_t l_1817 = 1UL;
            uint32_t l_1818 = 1UL;
            int16_t l_1830 = (-8L);
            uint64_t l_1832 = 0x30E33563C2B1A4D7LL;
            int32_t l_1834 = 4L;
            int64_t l_1835[2];
            int64_t l_1860 = 1L;
            int32_t l_1861 = 0x82F1B8F2L;
            uint8_t l_1862[1][6][4] = {{{1UL,0x57L,1UL,0x57L},{1UL,0x57L,1UL,0x57L},{1UL,0x57L,1UL,0x57L},{1UL,0x57L,1UL,0x57L},{1UL,0x57L,1UL,0x57L},{1UL,0x57L,1UL,0x57L}}};
            uint8_t l_1865 = 0xCDL;
            uint16_t ***l_1870 = &l_1841;
            uint32_t *l_1872 = &g_103;
            uint16_t l_1884[2][6] = {{0x93E9L,0x93E9L,1UL,0x93E9L,0x93E9L,1UL},{0x93E9L,0x93E9L,1UL,0x93E9L,0x93E9L,1UL}};
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_1835[i] = 1L;
            (**l_1603) = ((((safe_mul_func_uint16_t_u_u((0xD2L || ((*l_1761) != (((safe_add_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(l_1768, 1UL)), (safe_lshift_func_int8_t_s_u((g_402 = (g_29 = (l_1771 = (&g_981 == (void*)0)))), 3)))) , &l_1128[0][4]) != &g_24))), 0x37DCL)) & (*l_1761)) ^ g_1516) , (**l_1603));
            if (l_1460)
                goto lbl_1799;
            l_1775[2][0]++;
            if (((((safe_lshift_func_int16_t_s_s(((**l_1563) &= 0x1960L), (l_1782 <= 0L))) , l_1783) != ((safe_unary_minus_func_int32_t_s(g_1785)) , &g_273)) ^ ((void*)0 == &g_1564)))
            { 
                uint16_t *l_1792 = (void*)0;
                union U1 l_1795 = {65527UL};
                int32_t l_1796 = 0L;
                l_1796 |= (safe_sub_func_uint8_t_u_u((2UL != ((((**l_1603) , (l_1793 = (((void*)0 == l_1788) > (&g_183 != l_1791)))) | ((!(l_1795 , g_211)) | l_1795.f2)) ^ l_1771)), g_211));
            }
            else
            { 
                if ((+(0x4AFF2EF6L & l_1798)))
                { 
lbl_1799:
                    (*l_1761) = (65526UL ^ 0x05E3L);
                    l_1808[1][1] = ((0xB339DF0AL <= (safe_sub_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(0UL, (+7UL))), (safe_sub_func_int32_t_s_s(0x60EFDA86L, l_1807))))) > 0x9FCB7BEDL);
                    (**l_1603) = (((*l_1816) = ((l_1809 , ((g_892 = (l_1810 , (!(*l_1761)))) ^ (safe_div_func_uint32_t_u_u(6UL, ((((*g_441) || (*g_1565)) != l_1814) , 4294967286UL))))) , (*l_1761))) == l_1807);
                    (*p_38) = (*l_1603);
                }
                else
                { 
                    l_1265 = (**l_1560);
                }
                l_1818 = l_1817;
                for (g_1263.f4 = 0; (g_1263.f4 >= 38); ++g_1263.f4)
                { 
                    uint32_t l_1823 = 0x28360A76L;
                    uint32_t *l_1824 = (void*)0;
                    uint32_t *l_1825 = &l_1818;
                    int32_t l_1831 = 1L;
                    int32_t l_1833 = 0L;
                    uint16_t *****l_1843[5][6] = {{&l_1839,&l_1839,(void*)0,&l_1839,(void*)0,(void*)0},{&l_1839,(void*)0,(void*)0,&l_1839,&l_1839,(void*)0},{&l_1839,&l_1839,(void*)0,&l_1839,&l_1839,&l_1839},{&l_1839,(void*)0,&l_1839,&l_1839,(void*)0,(void*)0},{&l_1839,&l_1839,&l_1839,&l_1839,&l_1839,&l_1839}};
                    int i, j;
                    l_1833 = (safe_add_func_uint16_t_u_u(0x1FA9L, ((l_1832 |= ((((*l_1783) = ((l_1808[1][1] & ((**l_1563) ^= ((*g_1565) = 1L))) || (((-1L) <= (l_1823 || ((*l_1825)--))) == ((*g_441) < (safe_add_func_uint16_t_u_u((l_1830 ^ l_1831), 0x1F93L)))))) != l_1831) && 1UL)) == (*l_1761))));
                    ++g_1836;
                    g_1844 = l_1839;
                    (*p_39) = (*l_1603);
                    (*l_1761) = 0xF18E1873L;
                }
            }
            l_1884[0][5] = (safe_lshift_func_int16_t_s_u((1UL > ((safe_lshift_func_int16_t_s_s(l_1768, 15)) < ((*l_1872) = (((*g_1844) = l_1870) == l_1871)))), (((safe_rshift_func_uint16_t_u_s(((*l_1842) = (*l_1761)), (safe_div_func_int16_t_s_s((((safe_div_func_int8_t_s_s((l_1834 = (safe_div_func_uint8_t_u_u((**l_1603), ((safe_mul_func_int8_t_s_s((l_1883 = l_1808[2][3]), 0x4EL)) , g_23)))), g_1270)) , 0xF3A19C4EL) ^ g_29), l_1768)))) || l_1860) < g_388)));
        }
    }
    else
    { 
        int16_t l_1891 = (-3L);
        int32_t l_1893 = (-1L);
        int32_t l_1895[5][1][1] = {{{0xB2DFAAFBL}},{{0x8F5D26AAL}},{{0xB2DFAAFBL}},{{0x8F5D26AAL}},{{0xB2DFAAFBL}}};
        uint8_t l_1910 = 0x81L;
        uint32_t l_1920 = 0x27991906L;
        uint32_t l_1923 = 0x8A0B111FL;
        const union U0 **l_1927 = &l_1265;
        int32_t ** const l_1928 = (void*)0;
        int i, j, k;
        for (g_1527.f4 = 1; (g_1527.f4 <= 4); g_1527.f4 += 1)
        { 
            uint32_t * const * const l_1886 = &g_607;
            uint32_t * const * const *l_1885 = &l_1886;
            uint32_t * const * const **l_1887 = &l_1885;
            int32_t l_1889 = 0x55F050A2L;
            int32_t l_1890 = (-3L);
            int32_t l_1892 = (-10L);
            int32_t l_1894 = 0x753E2C96L;
            int32_t l_1896[3][7] = {{0x504F0473L,0xC1844D63L,0x504F0473L,0x504F0473L,0xC1844D63L,0x504F0473L,0x504F0473L},{9L,9L,(-8L),9L,9L,(-8L),9L},{0xC1844D63L,0x504F0473L,0x504F0473L,0xC1844D63L,0x504F0473L,0x504F0473L,0xC1844D63L}};
            int64_t l_1897 = 0xC90C041663D90249LL;
            uint16_t l_1899 = 65529UL;
            uint32_t *l_1911 = (void*)0;
            uint32_t *l_1912[7] = {&l_1464,&l_1464,&l_1464,&l_1464,&l_1464,&l_1464,&l_1464};
            int32_t ** const l_1921 = &l_1135;
            int i, j;
            (*l_1887) = l_1885;
            l_1899--;
            (*g_1109) = (l_1891 | ((((-1L) <= (safe_lshift_func_int8_t_s_s(((l_1889 = (((safe_unary_minus_func_int16_t_s((safe_lshift_func_uint16_t_u_s((!(l_1889 | (l_1895[0][0][0] = l_1910))), 15)))) >= (safe_div_func_uint32_t_u_u((((l_1896[1][0] == (((safe_rshift_func_int8_t_s_s(g_1785, (safe_add_func_int8_t_s_s(l_1919, 0xB1L)))) , l_1893) != 0xAB30L)) <= l_1891) < l_1896[2][2]), l_1920))) >= g_83)) == l_1920), 4))) > g_103) > g_1318[6]));
            return p_38;
        }
        (*p_38) = &l_1893;
        if (g_615)
            goto lbl_1926;
lbl_1926:
        l_1923++;
        (*l_1927) = l_1265;
        return l_1928;
    }
    for (l_1702 = 6; (l_1702 >= 1); l_1702 -= 1)
    { 
        const int32_t l_1936 = 0xD5827B26L;
        int32_t *l_1940 = &l_1122;
        union U1 l_1941 = {0x4234L};
        union U0 ***l_1942 = (void*)0;
        const int32_t **l_1944 = &g_602;
        const int32_t ***l_1943 = &l_1944;
        int64_t *l_1945 = &g_163;
        const int64_t l_1950 = 0x5EFB9DD93C371182LL;
        int32_t *l_1952[6][5] = {{&l_1225[0][0][4],&g_1266.f2,&g_28,&g_28,&g_1266.f2},{&l_1224,&l_1396,&l_1220,&l_1220,&l_1396},{&l_1225[0][0][4],&g_1266.f2,&g_28,&g_28,&l_1220},{&l_1396,&l_1122,&l_1396,&l_1396,&l_1122},{&l_1225[0][0][4],&l_1220,&g_1266.f2,&g_1266.f2,&l_1220},{&l_1396,&l_1122,&l_1396,&l_1396,&l_1122}};
        int i, j;
        for (g_1266.f2 = 0; (g_1266.f2 <= 6); g_1266.f2 += 1)
        { 
            int32_t ***l_1931[2];
            int32_t **l_1932 = &g_1930;
            const int32_t ***l_1935 = &l_1272[3];
            int i;
            for (i = 0; i < 2; i++)
                l_1931[i] = (void*)0;
            (*g_1109) = (((l_1932 = g_1929) == ((*l_1935) = g_1933)) >= (g_20 == l_1936));
            l_1937++;
        }
        (*g_1109) = l_1936;
        l_1940 = ((*g_761) = l_1940);
        (*l_1940) = ((l_1941 , &g_1525[1]) != l_1942);
        (*p_38) = l_1952[3][2];
    }
    (*g_1109) = ((g_1407 |= l_1953) ^ (((g_793 & ((((0x05L | ((g_103 = 0x7FF6287FL) == (safe_lshift_func_uint16_t_u_u(65529UL, ((safe_rshift_func_int16_t_s_u((~18446744073709551615UL), g_1960)) || 6L))))) , g_615) || l_1961) == g_28)) & l_1962) <= 0xDA60L));
    return l_1963;
}



static const int32_t ** func_42(int32_t * const * const  p_43, int16_t  p_44)
{ 
    int32_t **l_73[3];
    uint32_t *l_74[6] = {(void*)0,(void*)0,&g_23,(void*)0,(void*)0,&g_23};
    int32_t *l_80 = &g_28;
    int32_t *l_81[5][3] = {{&g_28,&g_28,&g_28},{&g_28,&g_28,&g_28},{&g_28,&g_28,&g_28},{&g_28,&g_28,&g_28},{&g_28,&g_28,&g_28}};
    int32_t *l_82[7] = {&g_83,&g_83,&g_83,&g_83,&g_83,&g_83,&g_83};
    int32_t *l_84 = &g_83;
    int32_t l_85[1][6] = {{0x82661162L,0L,0L,0x82661162L,0L,0L}};
    int32_t *l_408[5] = {&g_388,&g_388,&g_388,&g_388,&g_388};
    int8_t **l_585 = (void*)0;
    int8_t *l_586[1];
    const int32_t **l_1110[6] = {&g_602,&g_602,&g_602,&g_602,&g_602,&g_602};
    int i, j;
    for (i = 0; i < 3; i++)
        l_73[i] = &g_41[0];
    for (i = 0; i < 1; i++)
        l_586[i] = (void*)0;
    (*g_761) = func_55((l_586[0] = func_61(func_67(l_73[1], l_74[3], ((*l_84) = ((safe_sub_func_int32_t_s_s((((~(safe_mod_func_uint8_t_u_u(((void*)0 != l_73[1]), p_44))) >= (((l_80 = ((g_28 > p_44) , (void*)0)) != l_81[1][0]) > 0xD964400D43E6B0C5LL)) >= 0xB6AB569FL), g_20)) <= 1UL)), &g_41[4], l_85[0][1]), &g_343, l_74[3], g_402, l_408[2])), g_343, p_44, g_587, p_44);
    return l_1110[2];
}



static int32_t * func_55(int8_t * p_56, int64_t  p_57, const uint8_t  p_58, uint32_t  p_59, const int32_t  p_60)
{ 
    const int16_t l_590 = 0xF81BL;
    int8_t **l_593 = &g_24;
    uint32_t *l_605 = &g_23;
    int32_t l_633 = 5L;
    uint8_t l_634[3][2][1];
    int32_t l_654 = 0x0712EB33L;
    uint8_t l_665 = 0xAAL;
    uint8_t *l_675 = (void*)0;
    uint8_t **l_674 = &l_675;
    uint32_t **l_682[3];
    uint64_t l_689 = 0x09A67F46C2A29BC6LL;
    int32_t l_727[7] = {0x6C7974A7L,0x6C7974A7L,0x6C7974A7L,0x6C7974A7L,0x6C7974A7L,0x6C7974A7L,0x6C7974A7L};
    int8_t l_779 = (-5L);
    int32_t *l_781 = &l_727[3];
    int32_t *l_817 = &g_388;
    int32_t l_844[3][1];
    int8_t l_855[3];
    uint16_t *l_937 = &g_629;
    uint16_t **l_936[1];
    int64_t l_941[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
    uint32_t * const *l_963 = &l_605;
    uint32_t * const ** const l_962 = &l_963;
    int8_t l_1018 = (-9L);
    uint16_t ***l_1055 = &l_936[0];
    union U0 *l_1093 = &g_1094;
    int32_t *l_1108[7][3][6] = {{{&l_727[0],&l_727[2],&g_28,&g_28,&l_727[5],(void*)0},{&l_727[1],&l_727[4],&l_654,&l_727[1],&l_727[5],&l_727[6]},{(void*)0,&l_727[2],(void*)0,&l_727[1],&l_727[1],(void*)0}},{{&l_727[1],&l_727[1],(void*)0,&l_727[1],&l_727[2],&l_727[1]},{(void*)0,&l_654,&l_727[6],&l_727[1],&l_727[1],(void*)0},{&l_727[1],(void*)0,&l_727[6],&g_28,&l_727[1],&l_727[1]}},{{&l_727[0],&g_28,(void*)0,&l_654,&g_28,(void*)0},{&l_654,&g_28,(void*)0,&l_727[5],&l_727[1],&l_727[6]},{&l_727[1],(void*)0,&l_654,(void*)0,&l_727[1],(void*)0}},{{&l_727[1],&l_654,&g_28,&l_727[5],&l_727[2],&l_727[0]},{&l_654,&l_727[1],&l_727[1],&l_654,&l_727[1],&l_727[0]},{&l_727[0],&l_727[2],&g_28,&g_28,&l_727[5],(void*)0}},{{&l_727[1],&l_727[4],&l_654,&l_727[1],&l_727[5],&l_727[6]},{(void*)0,&l_727[2],(void*)0,&l_727[1],&l_727[1],(void*)0},{&l_727[1],&l_727[1],(void*)0,&l_727[1],&l_727[2],&l_727[1]}},{{(void*)0,&l_654,&l_727[6],&l_727[1],&l_727[1],(void*)0},{&l_727[1],(void*)0,&l_727[6],&g_28,&l_727[1],&l_727[1]},{&l_727[0],&g_28,(void*)0,&l_654,&g_28,(void*)0}},{{&l_654,&g_28,(void*)0,&l_727[5],&l_727[1],&l_727[6]},{&l_727[1],(void*)0,&l_654,(void*)0,(void*)0,&l_654},{(void*)0,&l_727[1],&l_727[4],&g_28,&l_633,&l_727[1]}}};
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
                l_634[i][j][k] = 0x09L;
        }
    }
    for (i = 0; i < 3; i++)
        l_682[i] = (void*)0;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_844[i][j] = (-1L);
    }
    for (i = 0; i < 3; i++)
        l_855[i] = (-1L);
    for (i = 0; i < 1; i++)
        l_936[i] = &l_937;
    for (g_402 = (-14); (g_402 <= 20); ++g_402)
    { 
        int16_t l_600[5] = {2L,2L,2L,2L,2L};
        uint32_t **l_670[3];
        int32_t l_671 = 0L;
        uint8_t ** const l_676 = (void*)0;
        int32_t **l_729 = &g_41[2];
        int32_t l_795 = 0x9A45B51CL;
        int32_t l_797 = 0xA119424AL;
        int32_t l_798[4][3] = {{0xF3209318L,0xF3209318L,0xF3209318L},{0xAEE1A840L,0xAEE1A840L,0xAEE1A840L},{0xF3209318L,0xF3209318L,0xF3209318L},{0xAEE1A840L,0xAEE1A840L,0xAEE1A840L}};
        const union U1 l_867 = {0xA5FBL};
        int32_t l_935 = 1L;
        uint16_t ***l_938 = &l_936[0];
        int16_t **l_946 = &g_441;
        int16_t ***l_947 = &l_946;
        volatile uint32_t * const * const ** volatile *l_984 = &g_980[0][1];
        uint8_t l_1028 = 0x35L;
        int32_t l_1045 = 0L;
        int32_t l_1107[7][2][5] = {{{(-4L),0xCECA65ACL,0xEEC43E0CL,0x04D0186FL,0xCECA65ACL},{0x9376D05FL,0xEEC43E0CL,0xEEC43E0CL,0x9376D05FL,0x04D0186FL}},{{0L,0x9376D05FL,(-4L),0xCECA65ACL,0xCECA65ACL},{(-4L),0x9376D05FL,(-4L),0x04D0186FL,0x9376D05FL}},{{0xCECA65ACL,0xEEC43E0CL,0x04D0186FL,0xCECA65ACL,0x04D0186FL},{0xCECA65ACL,0xCECA65ACL,(-4L),0x9376D05FL,0L}},{{(-4L),0L,0x04D0186FL,0x04D0186FL,0L},{0L,0xEEC43E0CL,(-4L),0L,0x04D0186FL}},{{0x9376D05FL,0L,(-4L),0L,0x9376D05FL},{(-4L),0xCECA65ACL,0xEEC43E0CL,0x04D0186FL,0xCECA65ACL}},{{0x9376D05FL,0xEEC43E0CL,0xEEC43E0CL,0x9376D05FL,0x04D0186FL},{0L,0x9376D05FL,(-4L),0xCECA65ACL,0xCECA65ACL}},{{(-4L),0x9376D05FL,(-4L),0x04D0186FL,0x9376D05FL},{0xCECA65ACL,0xEEC43E0CL,0x04D0186FL,0xCECA65ACL,0x04D0186FL}}};
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_670[i] = &l_605;
        if (l_590)
            break;
        for (g_587 = 0; (g_587 > (-26)); g_587 = safe_sub_func_uint32_t_u_u(g_587, 9))
        { 
            const int32_t *l_603 = &g_28;
            int32_t **l_604[1][1];
            uint16_t l_662 = 1UL;
            uint32_t **l_668 = &l_605;
            union U1 l_713 = {0x85A6L};
            uint16_t l_738 = 5UL;
            uint32_t *l_758 = &g_23;
            int32_t *l_816 = &l_727[1];
            uint8_t *l_818 = &l_665;
            uint8_t l_875 = 254UL;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                    l_604[i][j] = &g_41[4];
            }
            if ((&p_56 != l_593))
            { 
                int32_t **l_596 = &g_41[0];
                uint32_t ***l_608 = &g_606;
                uint32_t **l_610[7][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_605,(void*)0,&l_605,(void*)0,&l_605},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_605,(void*)0,&l_605,(void*)0,&l_605},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_605,(void*)0,&l_605,(void*)0,&l_605},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
                uint32_t ***l_609 = &l_610[2][4];
                int32_t *l_616 = &g_388;
                uint32_t *l_625[4][3] = {{&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103},{&g_103,&g_103,&g_103}};
                const uint16_t *l_628 = &g_629;
                uint16_t *l_630 = (void*)0;
                uint16_t *l_631 = (void*)0;
                uint16_t *l_632 = &g_169[0].f0;
                int i, j;
                for (p_57 = 7; (p_57 == 4); p_57 = safe_sub_func_uint32_t_u_u(p_57, 4))
                { 
                    uint32_t **l_597 = (void*)0;
                    uint32_t *l_599 = &g_191[5];
                    uint32_t **l_598 = &l_599;
                    g_602 = &p_60;
                    l_603 = &p_60;
                    if (p_59)
                        continue;
                }
                (*l_596) = l_616;
                (*l_616) ^= (safe_lshift_func_uint16_t_u_s(p_60, (safe_mod_func_uint16_t_u_u((((p_59 == (safe_mod_func_uint64_t_u_u(((safe_div_func_int32_t_s_s(0x4023BC7EL, (g_103 &= p_58))) & ((*l_632) = ((safe_mul_func_int8_t_s_s(((((((void*)0 == &g_29) , (((((l_628 = l_628) == (void*)0) > (-1L)) , p_57) && (*l_603))) == 0xB1E7EF0FC81ED2E7LL) , 0x5D0A863BDB528CAFLL) >= 0x6A87171CC4C9951ELL), 0x6CL)) > p_57))), g_629))) && 0x6015D54E4ED5566ALL) | p_59), p_58))));
                l_634[1][1][0]++;
            }
            else
            { 
                int32_t l_647 = 1L;
                uint32_t ** const *l_653 = &g_606;
                uint64_t *l_688[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                int16_t **l_701 = &g_441;
                int8_t *l_705 = &g_29;
                const uint16_t l_706[5][6][5] = {{{3UL,0xBAEEL,0xB1D0L,1UL,65530UL},{7UL,1UL,8UL,7UL,65530UL},{0x8412L,7UL,0x3841L,65530UL,65532UL},{0x8412L,0xE76AL,0x509BL,0xE76AL,0x8412L},{7UL,1UL,65533UL,0x846CL,1UL},{3UL,1UL,7UL,1UL,1UL}},{{65530UL,0xE76AL,0x0A2DL,1UL,1UL},{0x3841L,1UL,0x2005L,65534UL,0x8412L},{1UL,8UL,7UL,65530UL,65532UL},{6UL,0x2005L,65530UL,1UL,1UL},{0xD6D7L,0x846CL,0xD6D7L,0xB1D0L,65532UL},{6UL,0x0A2DL,0x1E5BL,7UL,1UL}},{{8UL,65534UL,0x1D3EL,8UL,1UL},{0x05DFL,8UL,0x1E5BL,1UL,0x2005L},{65533UL,0x1E5BL,0xD6D7L,6UL,0x05DFL},{8UL,7UL,65530UL,65532UL,65534UL},{0x509BL,7UL,0UL,0UL,7UL},{1UL,0x1E5BL,0x05DFL,7UL,3UL}},{{6UL,8UL,3UL,0x3841L,65533UL},{3UL,65534UL,0UL,0xD6D7L,0x2005L},{6UL,0x0A2DL,0x509BL,1UL,0xD6D7L},{1UL,0x846CL,1UL,0x3841L,65532UL},{0x509BL,0x2005L,0x1E5BL,0UL,65532UL},{8UL,3UL,3UL,8UL,0xD6D7L}},{{65533UL,8UL,0x45F6L,65532UL,0x2005L},{0x05DFL,6UL,0xD6D7L,0x1E5BL,65533UL},{8UL,0UL,0x509BL,65532UL,3UL},{6UL,7UL,1UL,8UL,7UL},{0xD6D7L,6UL,0x05DFL,0UL,65534UL},{6UL,0UL,0x05DFL,0x3841L,0x05DFL}}};
                int32_t l_707[2];
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_707[i] = 0x4547157CL;
                for (l_633 = (-25); (l_633 != (-24)); ++l_633)
                { 
                    uint8_t *l_650 = &l_634[1][1][0];
                    int32_t l_652 = 0xA7E90F45L;
                    uint16_t *l_655 = (void*)0;
                    uint16_t *l_656 = &g_169[0].f0;
                    uint16_t *l_657 = &g_169[0].f0;
                    uint16_t *l_658 = &g_169[0].f0;
                    uint16_t *l_659[7] = {&g_629,&g_629,&g_629,&g_629,&g_629,&g_629,&g_629};
                    int32_t l_660 = 0L;
                    int32_t l_661 = 4L;
                    uint32_t ***l_669[6];
                    uint64_t l_680 = 0x4C9DE0FE63900AF0LL;
                    int32_t *l_681 = &g_164;
                    int i;
                    for (i = 0; i < 6; i++)
                        l_669[i] = (void*)0;
                    l_661 = (safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint16_t_u_u(p_60, (l_660 &= (safe_mod_func_int32_t_s_s(((safe_mul_func_int8_t_s_s(l_647, (l_654 = (p_57 ^ ((((((*l_650) ^= 0x32L) , l_590) | (((((((l_652 &= (((+g_30) <= g_273) >= l_600[2])) | l_647) || l_633) , g_343) ^ g_199[0]) , &g_606) == l_653)) == g_343) != p_59))))) & 0x85L), l_633))))), 14));
                    --l_662;
                    l_665++;
                    l_671 &= ((g_606 = (l_670[2] = l_668)) == (void*)0);
                    l_652 = (g_252 < ((((safe_div_func_int16_t_s_s(((l_674 == l_676) ^ (((*l_681) = (safe_add_func_int16_t_s_s((~(l_660 = (l_680 < p_57))), 0xD445L))) , ((p_60 & 0x0AL) > g_629))), p_60)) >= 1UL) == p_58) == l_647));
                }
                l_682[0] = &g_183;
                l_707[0] = ((safe_rshift_func_int8_t_s_u((((safe_mod_func_uint32_t_u_u(((!((g_113 &= (--l_689)) && (safe_lshift_func_int8_t_s_s(0xD3L, l_647)))) ^ g_164), (((*l_705) = (~((safe_rshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s(((((safe_rshift_func_uint16_t_u_u((l_701 != l_701), 3)) != (safe_add_func_int16_t_s_s((((+(0xBBL <= g_29)) >= p_59) & l_634[1][1][0]), 0xAC11L))) != (*l_603)) >= g_252), 0x8EL)), p_60)) , (*g_441)))) , l_706[2][5][1]))) >= g_343) < p_60), 1)) && 0xAC33L);
            }
            if (((((safe_unary_minus_func_uint32_t_u(((((safe_sub_func_uint64_t_u_u(0x78A7AB895564ABC5LL, 4UL)) , (safe_mul_func_int16_t_s_s((l_713 , 0xDFA4L), ((((g_23 != (+(~8UL))) < ((*l_603) < 4294967295UL)) && p_57) , p_60)))) , 0UL) && 3UL))) , 18446744073709551608UL) ^ l_634[1][1][0]) < l_671))
            { 
                int32_t **l_716[7][3];
                int32_t ***l_717 = &l_604[0][0];
                int32_t ***l_718 = &l_716[2][2];
                int32_t *l_728 = &g_164;
                const int32_t **l_730 = (void*)0;
                const int32_t **l_731 = &g_602;
                int32_t *l_741 = (void*)0;
                int i, j;
                for (i = 0; i < 7; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_716[i][j] = (void*)0;
                }
                (*l_731) = &p_60;
                if ((l_654 = (safe_add_func_int64_t_s_s(g_23, (safe_div_func_int64_t_s_s(g_83, (safe_mul_func_int8_t_s_s((g_446 != l_738), 0x4AL))))))))
                { 
                    int32_t *l_739 = &g_388;
                    return l_739;
                }
                else
                { 
                    int32_t *l_740[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_740[i] = &l_654;
                    return l_741;
                }
            }
            else
            { 
                int8_t l_759 = 0L;
                int32_t l_775 = (-1L);
                uint32_t *l_778 = &g_23;
                int32_t **l_780 = &g_41[3];
                int32_t l_794 = 0x6E4D0A70L;
                int32_t l_799 = (-1L);
                int32_t l_801 = 0x4610773EL;
                int32_t l_803 = 0x47435FDFL;
                int32_t l_805 = (-2L);
                int32_t l_806 = 0x630CDA21L;
                int32_t l_807 = 0xB64F4F1BL;
                int32_t l_808 = 0x0EB847D7L;
                int32_t l_809[5] = {0x1C232F02L,0x1C232F02L,0x1C232F02L,0x1C232F02L,0x1C232F02L};
                int8_t l_823 = 0x6AL;
                int i;
                if ((safe_sub_func_int32_t_s_s(((((void*)0 == &g_615) > (0x818BD6F4L >= (safe_rshift_func_int16_t_s_s(((safe_add_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((((safe_rshift_func_uint16_t_u_u(p_59, ((l_727[1] = (((safe_lshift_func_uint16_t_u_u(((g_191[6] , func_61(l_758, (*g_606), (*g_606), p_58, &l_654)) == (void*)0), l_759)) || l_633) ^ 0L)) > 0x6EB1EB83L))) , p_58) >= 0x5F11L), 2)), p_60)), 0xE6257DEBL)) , (*g_441)), 14)))) <= l_759), p_60)))
                { 
                    int32_t ****l_766 = &g_760;
                    int32_t l_769 = (-2L);
                    uint16_t *l_774[7][6][3] = {{{&l_662,(void*)0,&l_713.f0},{(void*)0,&l_713.f0,&l_662},{&l_713.f0,&l_738,(void*)0},{(void*)0,&l_713.f0,&l_713.f0},{&l_713.f0,(void*)0,&g_629},{&l_713.f0,&l_662,&l_713.f0}},{{(void*)0,&l_713.f0,(void*)0},{&g_629,&l_713.f0,&l_713.f0},{&g_629,&l_662,&l_713.f0},{&l_713.f0,&l_662,&l_662},{(void*)0,&l_713.f0,&l_738},{&g_629,&g_629,&g_629}},{{&l_713.f0,(void*)0,&g_629},{&l_738,&l_662,&l_738},{(void*)0,&g_629,&l_662},{(void*)0,&l_713.f0,&l_713.f0},{(void*)0,&l_713.f0,&l_713.f0},{&l_662,&g_629,(void*)0}},{{&l_713.f0,(void*)0,&l_713.f0},{&g_629,&l_713.f0,&g_629},{(void*)0,&l_713.f0,&l_713.f0},{&l_662,&l_713.f0,(void*)0},{(void*)0,&g_629,&l_662},{&l_662,&l_738,&l_713.f0}},{{(void*)0,&l_738,(void*)0},{&l_713.f0,&l_738,&l_662},{&g_629,&l_738,&l_738},{&l_662,&l_662,&l_713.f0},{&l_738,(void*)0,&l_713.f0},{(void*)0,&l_738,&l_662}},{{&g_629,&l_713.f0,&l_738},{(void*)0,&l_713.f0,&l_713.f0},{&l_738,&l_713.f0,&g_629},{&l_713.f0,&l_713.f0,&l_662},{&l_662,&l_738,&l_738},{&l_662,(void*)0,&g_629}},{{&g_629,&l_662,&l_738},{&g_629,&l_738,&g_629},{&l_738,&l_738,&l_713.f0},{(void*)0,&g_629,(void*)0},{(void*)0,(void*)0,&g_629},{&l_738,&l_713.f0,&g_629}}};
                    int i, j, k;
                    g_760 = &l_604[0][0];
                    if (l_727[1])
                        continue;
                    l_769 = ((safe_add_func_int64_t_s_s((l_759 || (&g_761 != ((*l_766) = &l_729))), ((safe_lshift_func_uint8_t_u_s(((0x898BAB60L ^ 1L) , p_60), (g_30 , (-9L)))) ^ l_727[1]))) <= (*g_441));
                    (***l_766) = l_781;
                    if (p_59)
                        break;
                }
                else
                { 
                    int16_t l_792 = (-2L);
                    int32_t l_796 = 0x34E83186L;
                    int32_t l_800 = 0x86078906L;
                    int32_t l_802 = 0x1BBEDE67L;
                    int32_t l_804 = 0x3D51A7DBL;
                    int32_t l_810 = (-7L);
                    int32_t l_811 = 0x2DF4DA98L;
                    uint8_t l_812 = 0x11L;
                    int32_t *l_815 = &l_654;
                    (*l_781) = ((g_343 && (l_778 != (void*)0)) <= (((p_57 | (((safe_div_func_int8_t_s_s(((g_29 &= ((((p_58 || (safe_rshift_func_int16_t_s_u(((safe_sub_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((p_57 , (safe_div_func_uint16_t_u_u(0x47F2L, (*g_441)))), p_58)), p_59)) || 0x0E9CA711L), p_57))) > l_792) && g_191[6]) , 0x86L)) == 0xA5L), 255UL)) >= (-1L)) , g_388)) ^ (*l_781)) || g_793));
                    --l_812;
                    return l_817;
                }
                l_806 &= (((((l_818 = ((*l_674) = p_56)) == &p_58) & (g_103 &= (g_191[6] != ((((((((*l_817) , (safe_mod_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s((l_823 <= (safe_div_func_int64_t_s_s((((((*l_817) != 1L) >= 0x41L) || 1UL) || p_60), 18446744073709551615UL))), (*g_441))), p_59))) ^ 0xF8E8A31EFCB6B9C0LL) >= (*l_781)) == 18446744073709551615UL) ^ g_199[1]) , p_60) < p_58)))) > g_83) , p_57);
            }
            for (g_29 = 0; (g_29 > 7); g_29++)
            { 
                const int32_t **l_828 = &l_603;
                int32_t l_836 = (-1L);
                uint16_t *l_841 = &l_713.f0;
                uint16_t *l_859 = (void*)0;
                uint16_t *l_860 = &l_738;
                uint16_t *l_861 = &g_629;
                int32_t l_862 = 0xADC0C6C4L;
                (*l_828) = &p_60;
                (*l_817) |= (&l_738 != (void*)0);
                l_836 ^= ((*l_817) ^= ((*l_781) && (((safe_mod_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_u(0x7144L, 9)), (9L && (*g_441)))) == (0xAF67DAA3L | ((+1UL) ^ g_211))) <= 0x4BC3B2C6L)));
                l_781 = &l_727[1];
                l_862 |= (((((*l_861) = ((safe_add_func_uint8_t_u_u((((((*l_860) ^= (safe_sub_func_uint64_t_u_u((((*l_841)++) <= ((*g_602) == (l_844[1][0] || (safe_mod_func_uint8_t_u_u((((*l_816) = (((*l_816) ^ (safe_lshift_func_int16_t_s_s((l_836 = (*g_441)), 13))) , (safe_mul_func_uint8_t_u_u(255UL, (safe_lshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(l_855[2], 3)), ((safe_div_func_uint16_t_u_u((~g_29), p_57)) != p_60))))))) <= g_23), 0x7EL))))), 18446744073709551615UL))) , &l_816) == (void*)0) >= p_57), 0x7FL)) < p_60)) < p_58) > 0UL) <= p_57);
            }
            for (l_779 = 0; (l_779 != 3); l_779++)
            { 
                uint8_t *l_874 = &g_169[0].f2;
                const int32_t l_876 = (-1L);
                const int32_t **l_877 = &l_603;
                int32_t ****l_885 = (void*)0;
                for (g_30 = 0; (g_30 <= 4); g_30 += 1)
                { 
                    (*l_816) &= (*g_602);
                }
                l_797 ^= ((safe_sub_func_uint32_t_u_u(4294967288UL, (l_867 , ((*l_781) ^= (((*g_441) = (-7L)) == (safe_sub_func_uint8_t_u_u(((((*l_817) |= (g_199[0] & p_59)) & (safe_sub_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u(((*l_874) = g_113), ((0xEAF7L | l_875) || p_59))), l_876))) , p_60), g_30))))))) != 4294967295UL);
                (*l_877) = &p_60;
                (*g_761) = &l_654;
                if (p_57)
                { 
                    uint64_t *l_886 = &l_689;
                    uint64_t *l_887 = (void*)0;
                    uint64_t *l_888 = &g_113;
                    uint64_t *l_891 = &g_892;
                    int32_t l_893 = 2L;
                    const int8_t l_913[6] = {1L,1L,1L,1L,1L,1L};
                    int32_t l_914 = 9L;
                    uint16_t *l_923 = (void*)0;
                    uint16_t *l_924 = &l_738;
                    int i;
                    l_893 = (safe_add_func_uint64_t_u_u(((*l_888) = (((*l_886) |= ((void*)0 == l_885)) , (g_169[0] , (4UL > ((*l_817) = ((*l_781) = p_60)))))), (safe_rshift_func_uint8_t_u_s(g_23, ((((*l_891) = (g_20 , 0xED3D1881B2FB1425LL)) || 1L) < p_57)))));
                    (*l_816) = (safe_add_func_int8_t_s_s(0x45L, ((l_914 &= ((((g_273 && l_893) >= ((safe_add_func_uint32_t_u_u(0xFB9E90AEL, (g_103++))) ^ ((((safe_unary_minus_func_uint64_t_u((0xD9E2L || (((safe_mod_func_int16_t_s_s(((safe_sub_func_uint32_t_u_u((g_446 >= (safe_add_func_int16_t_s_s(((++p_59) | (safe_mod_func_uint64_t_u_u((((*l_817) != p_58) ^ 9UL), g_211))), l_893))), (**l_877))) == l_913[0]), 1UL)) > g_28) > (**l_877))))) ^ (*l_603)) , g_587) , 0xBDB716B2L))) >= g_20) , (*l_781))) == l_893)));
                    (*l_816) = (l_913[1] ^ (*g_441));
                    (*l_817) = (((safe_div_func_uint16_t_u_u(p_58, ((safe_div_func_uint64_t_u_u(((safe_div_func_int32_t_s_s(((safe_div_func_uint16_t_u_u(((*l_924)--), (*g_441))) , ((*l_816) = (safe_add_func_uint64_t_u_u(((((*l_874) = g_343) ^ (0xDC17L ^ (safe_sub_func_uint64_t_u_u(g_83, (safe_rshift_func_uint16_t_u_s((4294967292UL || ((safe_mul_func_uint8_t_u_u(255UL, 0x22L)) | 255UL)), l_913[3])))))) & 1L), 0xB43B24B34B0FC26ELL)))), l_935)) || (*g_602)), 18446744073709551615UL)) || (*l_781)))) <= (*l_817)) == g_892);
                }
                else
                { 
                    (*l_817) |= ((p_60 || (*l_816)) , ((*l_781) |= 0x6DE9DFD9L));
                    (*l_729) = (void*)0;
                }
            }
        }
        (*l_938) = l_936[0];
        if (((safe_div_func_int8_t_s_s(l_941[4], ((safe_rshift_func_uint16_t_u_s((*l_817), (*l_817))) | (((*l_947) = (l_867 , l_946)) == (void*)0)))) , p_57))
        { 
            int32_t *l_948 = &g_388;
            if (p_59)
                break;
            return l_948;
        }
        else
        { 
            int64_t l_961 = 0L;
            union U1 *l_978[5];
            int16_t *l_1019 = &l_600[2];
            int32_t l_1020 = (-9L);
            int32_t l_1026 = 3L;
            int32_t l_1027 = 1L;
            const uint32_t ****l_1038[2];
            const uint32_t *****l_1037 = &l_1038[0];
            const uint16_t *l_1054[5];
            const uint16_t **l_1053 = &l_1054[0];
            const uint16_t ***l_1052 = &l_1053;
            int32_t *l_1105 = &l_844[1][0];
            int i;
            for (i = 0; i < 5; i++)
                l_978[i] = (void*)0;
            for (i = 0; i < 2; i++)
                l_1038[i] = (void*)0;
            for (i = 0; i < 5; i++)
                l_1054[i] = &l_867.f0;
            for (l_689 = (-1); (l_689 <= 49); l_689 = safe_add_func_int8_t_s_s(l_689, 6))
            { 
                uint64_t l_951 = 18446744073709551615UL;
                int32_t ****l_956 = &g_760;
                uint16_t * const *l_972 = &g_230[3];
                uint16_t * const **l_971 = &l_972;
                uint32_t ***l_973 = &l_670[2];
                uint8_t l_974 = 0x01L;
                union U1 l_1002 = {0x3917L};
                uint64_t l_1007[6] = {0UL,0UL,0x44B71688288D55E0LL,0UL,0UL,0x44B71688288D55E0LL};
                int32_t l_1024 = 0xE2678E89L;
                int32_t l_1025 = (-1L);
                int i;
                l_951--;
                for (l_935 = (-26); (l_935 < (-26)); l_935 = safe_add_func_int16_t_s_s(l_935, 3))
                { 
                    int32_t *****l_957 = (void*)0;
                    int32_t *****l_958[3];
                    int64_t *l_964 = &l_941[0];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_958[i] = &l_956;
                    g_960 = (g_959 = l_956);
                    (*l_817) = (l_961 & (p_58 || ((((g_113 && (g_169[0] , (((void*)0 == l_962) != (((*l_964) = p_59) != p_60)))) , 0x2774FFFC1FBAA202LL) >= g_30) , 0x6494L)));
                    (*l_781) = (*g_602);
                }
                if ((((safe_rshift_func_int16_t_s_u((safe_div_func_uint16_t_u_u((((safe_sub_func_int32_t_s_s((*l_781), (((*l_971) = &l_937) != (void*)0))) > (((*l_973) = l_670[2]) != &g_607)) , (l_867 , p_58)), p_57)), 11)) != l_974) && p_59))
                { 
                    uint32_t l_977 = 1UL;
                    (*l_817) ^= (safe_mod_func_int16_t_s_s(l_977, 0x04F4L));
                    l_978[3] = &g_169[1];
                    if (l_961)
                        break;
                    l_984 = g_979[5][0];
                    if (l_977)
                        continue;
                }
                else
                { 
                    uint32_t l_1001 = 0xB75E13FDL;
                    int32_t l_1021 = 1L;
                    int32_t *l_1022 = &g_28;
                    int32_t *l_1023[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_1023[i] = &l_727[1];
                    (*l_817) &= (((safe_lshift_func_uint16_t_u_s((((safe_mul_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s(((safe_lshift_func_int8_t_s_u(0xCDL, 6)) , (((safe_sub_func_int64_t_s_s(((safe_rshift_func_int8_t_s_s(l_1001, 7)) != ((((l_1002 , &l_590) != ((safe_sub_func_int8_t_s_s((((safe_div_func_int64_t_s_s(l_1007[1], ((p_59 = (safe_lshift_func_uint8_t_u_s(g_199[1], 6))) & ((safe_mul_func_int16_t_s_s(((safe_div_func_uint32_t_u_u((safe_mod_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_u((g_169[0].f2 = (p_58 , l_1018)), 0)), g_28)), p_60)) , 6L), l_961)) || 0UL)))) , (void*)0) != &g_615), 0x95L)) , l_1019)) != 0x1A0A8C27F0859928LL) > p_60)), 7UL)) ^ p_60) >= 0x9E74B1FC57462A37LL)), p_58)), l_1001)), g_793)) && p_59) & p_58), p_60)) | p_58) ^ p_58);
                    --l_1028;
                }
            }
            (*l_781) ^= (((p_59 | ((safe_mod_func_uint64_t_u_u((((void*)0 != &l_729) && (safe_rshift_func_uint16_t_u_s(((safe_rshift_func_int16_t_s_s(0xD81AL, ((l_1037 == &l_1038[1]) , ((safe_sub_func_int64_t_s_s((((safe_add_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s(((0xA129L ^ p_59) < l_1020), 10)), p_59)) > 0x6A51CD1DL) != g_892), g_103)) ^ l_1026)))) || (*g_441)), (*l_817)))), 0xA56CA00BB7933D59LL)) > g_191[5])) | l_1045) ^ g_23);
            (*l_817) = (((safe_add_func_uint16_t_u_u(p_59, ((*l_1019) = ((((safe_lshift_func_int16_t_s_u((((((((safe_rshift_func_int8_t_s_u(((*g_602) , ((*l_817) , (((*l_674) = &g_30) != (g_169[0] , &g_30)))), (g_103 <= 6UL))) , l_1052) != l_1055) || p_59) <= l_961) & (*l_817)) , p_58), l_1027)) & (*l_817)) , l_798[0][0]) > g_199[1])))) & (-1L)) ^ l_1027);
            for (g_252 = (-14); (g_252 != (-3)); g_252++)
            { 
                const uint32_t l_1077[7] = {0UL,0UL,0UL,0UL,0UL,0UL,0UL};
                union U0 *l_1080 = &g_1081;
                int32_t l_1092 = 0x5035BF33L;
                int32_t **l_1106 = &l_1105;
                int i;
                for (l_1026 = 0; (l_1026 != 0); l_1026 = safe_add_func_uint8_t_u_u(l_1026, 7))
                { 
                    uint64_t l_1060 = 0xACE09604E3E98B22LL;
                    int32_t l_1061 = (-1L);
                    uint8_t *l_1075[1][5][4];
                    int32_t l_1076 = 0xE925D86AL;
                    int32_t *l_1078 = (void*)0;
                    int32_t *l_1079 = &g_164;
                    union U0 **l_1082 = &l_1080;
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 5; j++)
                        {
                            for (k = 0; k < 4; k++)
                                l_1075[i][j][k] = &l_1028;
                        }
                    }
                    (*l_1082) = (((*l_1079) = ((((*l_675) &= l_1060) <= ((l_1061 = 0x194E25A6L) | ((safe_mul_func_int16_t_s_s(((safe_mul_func_int16_t_s_s(((g_1066 != g_1066) == ((p_57 >= (((l_1076 |= (+(safe_add_func_int8_t_s_s((-1L), (safe_add_func_int8_t_s_s(((safe_add_func_int64_t_s_s((((((g_20 == p_57) > g_629) & p_60) , 65535UL) == 0x644FL), g_20)) < l_1020), (*l_817))))))) , p_58) | (*g_441))) && l_1026)), p_60)) , 0x404FL), p_60)) , l_1077[6]))) , (-1L))) , l_1080);
                    l_1092 &= (safe_mul_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((safe_unary_minus_func_int16_t_s((*g_441))), g_446)), ((*g_441) ^ (1L && (((safe_rshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_s((p_58 , ((void*)0 == &l_941[1])), 11)), (*l_817))) != 0x269A717EL) , p_60)))));
                    l_1092 = ((void*)0 != l_1093);
                }
                (*l_781) |= (*l_817);
                (*l_817) = (((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(p_60, 5)), g_28)) | (safe_lshift_func_uint16_t_u_s(0x6B58L, (safe_add_func_int16_t_s_s((*g_441), (l_1077[4] <= (l_1020 = (0x06L == ((safe_mul_func_int8_t_s_s((((((*l_1106) = l_1105) != &g_164) >= 0xEEL) != (*l_817)), p_57)) || p_59))))))))) | 0x5D4BL);
                if (l_1107[3][1][0])
                    break;
            }
        }
    }
    return g_1109;
}



static int8_t * func_61(uint32_t * p_62, const uint32_t * p_63, uint32_t * p_64, uint32_t  p_65, int32_t * p_66)
{ 
    uint32_t **l_430 = &g_183;
    int32_t l_432[7];
    uint32_t * const l_468 = (void*)0;
    int8_t l_531[6] = {0xE1L,1L,1L,0xE1L,1L,1L};
    uint32_t *l_551 = (void*)0;
    const uint8_t l_554 = 0x84L;
    int32_t *l_583 = &g_169[0].f1;
    int32_t *l_584 = &g_28;
    int i;
    for (i = 0; i < 7; i++)
        l_432[i] = 0x6357C498L;
    for (g_29 = (-27); (g_29 > (-1)); g_29 = safe_add_func_uint8_t_u_u(g_29, 4))
    { 
        const int32_t *l_412 = &g_388;
        const int32_t **l_411 = &l_412;
        int32_t l_431 = (-1L);
        int16_t *l_439 = &g_252;
        int8_t *l_449 = (void*)0;
        int64_t l_542 = (-1L);
        int32_t l_543 = 0x9D77180EL;
        (*l_411) = p_63;
        (*p_66) = (~(safe_sub_func_uint64_t_u_u((((safe_sub_func_int32_t_s_s((*p_66), ((safe_lshift_func_int16_t_s_u(0x40B0L, 9)) < (((safe_rshift_func_int16_t_s_u((safe_add_func_int8_t_s_s((((g_252 < p_65) != (safe_add_func_uint8_t_u_u((safe_div_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((l_431 &= (p_65 == (0x030E39B3L != (l_430 != l_430)))), 6)), 0x58D0L)), l_432[2]))) && (*p_66)), p_65)), p_65)) || 255UL) < g_191[3])))) <= p_65) >= 4L), p_65)));
        for (g_163 = 12; (g_163 <= 27); ++g_163)
        { 
            int16_t **l_440[6] = {(void*)0,&l_439,&l_439,(void*)0,&l_439,&l_439};
            union U1 l_444 = {0x2D7DL};
            int64_t *l_445 = &g_446;
            int32_t *l_447[1][2][1];
            uint64_t l_448 = 18446744073709551615UL;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_447[i][j][k] = &g_169[0].f1;
                }
            }
            l_431 = ((((*p_66) = (*p_66)) >= g_191[0]) , ((safe_mul_func_uint8_t_u_u((((((safe_rshift_func_int8_t_s_u(((g_441 = l_439) == (void*)0), (((g_169[0] , (((*l_445) = (p_65 & ((*l_439) = (safe_add_func_int32_t_s_s((l_444 , 0xC6A99E34L), 0x28670662L))))) <= p_65)) | p_65) > 0x13E53899L))) != 0x6419L) && p_65) | p_65) <= l_444.f2), l_432[0])) | l_432[2]));
            if ((*p_66))
                break;
            l_448 &= (*p_66);
        }
        if ((*p_66))
        { 
            l_431 ^= (*p_66);
        }
        else
        { 
            return l_449;
        }
        for (g_103 = 0; (g_103 <= 6); g_103 += 1)
        { 
            int16_t *l_469[6][4][3] = {{{&g_199[1],&g_211,&g_211},{&g_199[1],&g_211,&g_211},{&g_199[1],&g_211,&g_211},{&g_199[1],&g_211,&g_211}},{{&g_199[1],&g_211,&g_211},{&g_199[1],&g_211,&g_211},{&g_199[1],&g_211,&g_211},{&g_199[1],&g_211,&g_211}},{{&g_199[1],&g_211,&g_211},{&g_199[1],&g_211,&g_211},{&g_199[1],&g_211,&g_211},{&g_199[1],&g_211,&g_211}},{{&g_199[1],&g_211,&g_211},{&g_199[1],&g_211,&g_211},{&g_199[1],&g_211,&g_211},{&g_199[1],&g_211,&g_211}},{{&g_199[1],&g_211,&g_211},{&g_199[1],&g_211,&g_211},{&g_199[1],&g_211,&g_211},{&g_199[1],&g_211,&g_211}},{{&g_199[1],&g_211,&g_211},{&g_199[1],&g_211,&g_211},{&g_199[1],&g_211,&g_211},{&g_199[1],&g_211,&g_211}}};
            uint16_t *l_470 = (void*)0;
            uint16_t *l_471[3];
            uint32_t l_526 = 18446744073709551615UL;
            uint8_t *l_527 = &g_273;
            int32_t *l_528 = &g_164;
            uint32_t **l_550[3][3][4] = {{{&g_183,(void*)0,&g_183,&g_183},{&g_183,&g_183,&g_183,&g_183},{&g_183,&g_183,&g_183,&g_183}},{{&g_183,(void*)0,&g_183,&g_183},{&g_183,&g_183,&g_183,&g_183},{&g_183,&g_183,&g_183,&g_183}},{{&g_183,(void*)0,(void*)0,&g_183},{&g_183,&g_183,(void*)0,&g_183},{&g_183,&g_183,&g_183,&g_183}}};
            int64_t l_555 = 0xF3C82E948946935ALL;
            uint32_t l_580 = 0UL;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_471[i] = (void*)0;
        }
    }
    (*l_584) &= (*p_66);
    return &g_402;
}



static uint32_t * func_67(int32_t ** p_68, uint32_t * p_69, const int32_t  p_70, int32_t ** p_71, uint16_t  p_72)
{ 
    uint8_t l_93[7] = {0x13L,0UL,0UL,0x13L,0UL,0UL,0x13L};
    int32_t l_124 = 0xCEEFDE0CL;
    int32_t l_128 = (-7L);
    int32_t l_129 = (-2L);
    int32_t l_131 = 8L;
    int32_t l_132[6][2][7] = {{{0x8FED42C1L,1L,(-1L),0x9B7E06FDL,(-1L),1L,0x8FED42C1L},{(-1L),(-3L),0x3EC18018L,0xDE943933L,1L,(-4L),0x874BDA33L}},{{0xFC83918EL,1L,0x575A6E99L,0x6A65346BL,0xFC83918EL,0x6A65346BL,0x575A6E99L},{1L,1L,0x3EC18018L,0x874BDA33L,(-1L),0x6C6A7DDBL,(-3L)}},{{(-1L),(-1L),(-1L),0x6A65346BL,0x8FED42C1L,(-1L),0x8FED42C1L},{0xDE943933L,0x874BDA33L,0x874BDA33L,0xDE943933L,(-1L),0x3EC18018L,(-4L)}},{{0xFC83918EL,0x9B7E06FDL,(-5L),0x9B7E06FDL,0xFC83918EL,(-1L),(-5L)},{0x6C6A7DDBL,1L,(-3L),(-3L),1L,0x6C6A7DDBL,(-4L)}},{{0x8FED42C1L,0x6A65346BL,(-1L),(-1L),(-1L),0x6A65346BL,0x8FED42C1L},{0x6C6A7DDBL,(-3L),(-4L),0xDE943933L,0xDE943933L,(-4L),(-3L)}},{{0xFC83918EL,0x6A65346BL,0x575A6E99L,1L,0xFC83918EL,1L,0x575A6E99L},{0xDE943933L,1L,(-4L),0x874BDA33L,0x6C6A7DDBL,0x6C6A7DDBL,0x874BDA33L}}};
    uint32_t *l_179 = &g_103;
    uint16_t *l_207 = &g_169[0].f0;
    int32_t l_210 = 0x1922A5CAL;
    int8_t *l_229 = &g_29;
    int16_t l_271 = 0x08C6L;
    union U1 l_313 = {0xEA8BL};
    int32_t l_399[5];
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_399[i] = 0x6EC8F621L;
    if ((+p_72))
    { 
        uint16_t l_89 = 0xC07AL;
        int8_t *l_101[3];
        uint32_t *l_102 = &g_103;
        uint64_t *l_112 = &g_113;
        int32_t l_114 = 1L;
        uint32_t l_122[7][4][4] = {{{4294967295UL,0UL,4294967295UL,4294967295UL},{0xD2E6782AL,4294967295UL,0UL,0x8128C20BL},{7UL,4294967295UL,4294967295UL,0x8128C20BL},{0UL,4294967295UL,0xCCF25865L,4294967295UL}},{{3UL,0UL,3UL,4294967295UL},{4294967295UL,4294967295UL,0x0626F2ACL,4294967295UL},{0x8128C20BL,3UL,4294967295UL,4294967295UL},{0xC266863EL,0x9E4102AFL,4294967295UL,4294967295UL}},{{0x8128C20BL,1UL,0x0626F2ACL,0x0626F2ACL},{4294967295UL,4294967295UL,3UL,0xC266863EL},{3UL,0xC266863EL,0xCCF25865L,0UL},{0UL,0xD2E6782AL,4294967295UL,0xCCF25865L}},{{7UL,0xD2E6782AL,0UL,0UL},{0xD2E6782AL,0xC266863EL,4294967295UL,0xC266863EL},{4294967295UL,4294967295UL,4294967295UL,0x0626F2ACL},{4294967295UL,1UL,0x9E4102AFL,4294967295UL}},{{0x0626F2ACL,0x9E4102AFL,0xD2E6782AL,4294967295UL},{0x0626F2ACL,3UL,0x9E4102AFL,4294967295UL},{4294967295UL,4294967295UL,4294967295UL,4294967295UL},{4294967295UL,0UL,4294967295UL,4294967295UL}},{{0xD2E6782AL,4294967295UL,0UL,0x8128C20BL},{7UL,4294967295UL,4294967295UL,0x8128C20BL},{0UL,4294967295UL,0xCCF25865L,4294967295UL},{3UL,0UL,3UL,4294967295UL}},{{4294967295UL,4294967295UL,0x0626F2ACL,0xCCF25865L},{4294967295UL,4294967295UL,0x0626F2ACL,4294967295UL},{4294967295UL,0x8128C20BL,0x0626F2ACL,0UL},{4294967295UL,4294967295UL,4294967295UL,4294967295UL}}};
        int32_t *l_123 = &g_28;
        int32_t l_130 = (-1L);
        int32_t l_133 = 0x0E9BDCB5L;
        int32_t l_134 = 0xA0805470L;
        uint8_t l_135 = 0xC4L;
        uint8_t l_153 = 0x80L;
        int32_t *l_165 = &l_133;
        uint32_t *l_208 = &l_122[1][1][3];
        int8_t *l_216 = (void*)0;
        const int32_t l_231 = 6L;
        int32_t l_255 = 2L;
        int32_t l_257[4];
        int64_t l_294 = 0xF7E15138805AB8EDLL;
        int32_t l_320 = 1L;
        int8_t l_392 = 0x64L;
        const uint32_t l_396 = 0xE68FD10FL;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_101[i] = &g_29;
        for (i = 0; i < 4; i++)
            l_257[i] = 0L;
        l_114 = (safe_rshift_func_uint8_t_u_s((((((*l_112) = (l_89 || (((safe_unary_minus_func_int32_t_s(((l_93[1] , (safe_mul_func_int16_t_s_s(0x0697L, (((((((!(safe_lshift_func_int16_t_s_u(l_89, 3))) >= ((((*l_102) = (&g_29 != l_101[1])) & ((safe_unary_minus_func_uint8_t_u(((safe_add_func_int64_t_s_s((!(safe_mod_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u(0x76C9L, l_93[1])), g_30))), 0x25FC24740B48CF4ELL)) , g_23))) == 0xAD1FL)) < 0xF010E396L)) <= g_29) || p_72) == g_29) , 65535UL) || l_89)))) != 0UL))) <= 0L) || g_23))) == 7UL) ^ p_72) < l_93[0]), l_89));
        if (((*l_123) &= ((safe_unary_minus_func_int64_t_s((g_23 != ((safe_rshift_func_int16_t_s_u((safe_mul_func_uint16_t_u_u(g_113, g_113)), p_72)) <= ((l_114 &= 0xA0FB3452L) > ((l_102 != (*p_68)) & l_122[1][1][3])))))) || 0xA8A9L)))
        { 
            int32_t *l_125 = &l_114;
            int32_t *l_126 = &g_28;
            int32_t *l_127[5];
            int32_t **l_149 = &l_126;
            uint16_t *l_152 = &l_89;
            int8_t * const l_170 = (void*)0;
            int32_t l_171 = 0xBDC695E7L;
            int i;
            for (i = 0; i < 5; i++)
                l_127[i] = &g_28;
            --l_135;
            for (g_23 = (-25); (g_23 != (-4)); g_23 = safe_add_func_int8_t_s_s(g_23, 7))
            { 
                return &g_23;
            }
            if (((safe_mod_func_uint32_t_u_u(((+((8L >= (~(((*l_123) , (safe_div_func_int64_t_s_s((((8L == ((*l_125) ^= (!(g_28 < (((safe_sub_func_uint16_t_u_u(((((*p_68) != ((*l_149) = &l_130)) & ((*l_152) = (safe_div_func_uint16_t_u_u((g_20 , g_29), g_29)))) && g_30), (*l_123))) | l_153) < (-1L)))))) , p_72) >= 0x5341DB1EA26DAF19LL), g_20))) , 0xC378F7CF68047741LL))) , 4294967295UL)) , 0x698F8DB1L), (-1L))) ^ 0xC8L))
            { 
                int8_t l_158 = (-1L);
                int16_t l_161 = 0xF795L;
                int32_t *l_166 = &l_132[5][1][5];
                uint32_t *l_178 = &g_23;
                for (l_130 = 4; (l_130 >= 0); l_130 -= 1)
                { 
                    int64_t *l_162 = &g_163;
                    int i;
                    l_127[l_130] = (((g_164 = ((*l_162) = (safe_sub_func_int16_t_s_s(((g_30 , ((safe_sub_func_uint16_t_u_u(((l_158 = g_30) , ((safe_sub_func_int32_t_s_s(l_161, (p_70 & ((((*l_125) = (*l_123)) <= g_20) , l_158)))) || p_72)), l_161)) || (-6L))) < 0x0855L), 0xEBC9L)))) && 0x37C25DAE8D4C1FEDLL) , (*p_71));
                }
                l_166 = l_165;
                (*l_125) |= (safe_rshift_func_uint8_t_u_u(((*l_166) , (((g_169[0] , (l_101[1] == l_170)) , (((*l_178) = (l_171 >= (safe_rshift_func_uint8_t_u_s(g_28, (safe_div_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_s(g_29, l_132[4][0][4])), 1UL)))))) , l_179)) == l_166)), (*l_165)));
            }
            else
            { 
                uint32_t **l_182[6][5] = {{(void*)0,(void*)0,&l_102,(void*)0,(void*)0},{(void*)0,&l_102,(void*)0,(void*)0,&l_102},{(void*)0,&l_102,&l_102,(void*)0,&l_102},{&l_102,&l_102,&l_102,&l_102,&l_102},{&l_102,(void*)0,&l_102,&l_102,(void*)0},{&l_102,(void*)0,(void*)0,&l_102,(void*)0}};
                uint8_t *l_184 = &l_93[1];
                int32_t l_187 = 0xD446BF52L;
                int32_t l_188 = 0xDDE50A04L;
                int32_t l_189 = 1L;
                int32_t l_190 = (-10L);
                int i, j;
                (*l_165) = ((**l_149) = ((safe_sub_func_uint8_t_u_u(((g_183 = &l_122[1][3][3]) != (l_102 = &g_103)), ((*l_184) ^= p_72))) , ((*l_125) = ((*l_123) = (safe_sub_func_uint64_t_u_u(((*l_112) |= p_72), (p_70 != p_72)))))));
                g_191[3]--;
            }
        }
        else
        { 
            uint16_t *l_206 = &l_89;
            uint16_t **l_205[7];
            int32_t l_209[2];
            int32_t l_221 = 0x86884AE3L;
            union U1 l_228 = {0xD095L};
            int32_t l_254 = 0xD8667499L;
            uint64_t l_260 = 0xDEE8527D9B1459DALL;
            int i;
            for (i = 0; i < 7; i++)
                l_205[i] = &l_206;
            for (i = 0; i < 2; i++)
                l_209[i] = (-1L);
            if ((+(g_211 ^= ((safe_mul_func_int8_t_s_s(((4L < (safe_add_func_int16_t_s_s((g_199[1] , (safe_mul_func_int16_t_s_s((((safe_add_func_uint16_t_u_u((((0x29L >= (l_131 != (((g_191[3] | ((((+(((l_207 = &p_72) != (void*)0) == g_28)) > g_191[3]) || g_164) , 5L)) , l_208) == p_69))) | g_113) >= 1L), l_209[0])) , p_70) && 0xACL), l_124))), 0x7CBEL))) && (*g_183)), 0UL)) == l_210))))
            { 
                int16_t l_222 = 0x0C8BL;
                int32_t l_256 = 0L;
                int32_t l_258 = 0x4A330993L;
                int32_t l_259 = 0x225A0D35L;
                int32_t l_263 = 0L;
                int32_t l_264 = 2L;
                int32_t l_265 = 1L;
                int32_t l_266 = 0xC11ECB03L;
                int32_t l_267[5] = {0x28F6ADE8L,0x28F6ADE8L,0x28F6ADE8L,0x28F6ADE8L,0x28F6ADE8L};
                uint8_t l_268 = 4UL;
                const uint16_t *l_281[7][1] = {{&g_169[0].f0},{&g_169[0].f0},{&g_169[0].f0},{&g_169[0].f0},{&g_169[0].f0},{&g_169[0].f0},{&g_169[0].f0}};
                const uint16_t **l_280 = &l_281[0][0];
                int i, j;
                for (l_129 = 0; (l_129 == (-23)); l_129 = safe_sub_func_uint32_t_u_u(l_129, 7))
                { 
                    uint32_t l_223[6][7][3] = {{{3UL,0x4B42A01CL,0xA4DF0E4EL},{0UL,0xC4C8207CL,0x68BC1FA4L},{18446744073709551615UL,18446744073709551615UL,0xD8998BE7L},{3UL,18446744073709551615UL,0xD8998BE7L},{18446744073709551615UL,1UL,0x68BC1FA4L},{0xBA3D8E1EL,1UL,0xA4DF0E4EL},{0xE8C75D32L,18446744073709551615UL,0x68BC1FA4L}},{{0UL,0xE8C75D32L,0xD8998BE7L},{0xBA3D8E1EL,7UL,0xD8998BE7L},{0xC4C8207CL,0x4B42A01CL,0x68BC1FA4L},{2UL,1UL,0xA4DF0E4EL},{18446744073709551615UL,7UL,0x68BC1FA4L},{0xE8C75D32L,0UL,0xD8998BE7L},{2UL,0xC4C8207CL,0xD8998BE7L}},{{7UL,1UL,0x68BC1FA4L},{3UL,0x4B42A01CL,0xA4DF0E4EL},{0UL,0xC4C8207CL,0x68BC1FA4L},{18446744073709551615UL,18446744073709551615UL,0xD8998BE7L},{3UL,18446744073709551615UL,0xD8998BE7L},{18446744073709551615UL,1UL,0x68BC1FA4L},{0xBA3D8E1EL,1UL,0xA4DF0E4EL}},{{0xE8C75D32L,18446744073709551615UL,0x68BC1FA4L},{0UL,0xE8C75D32L,0xD8998BE7L},{0xBA3D8E1EL,7UL,0xD8998BE7L},{0xC4C8207CL,0x4B42A01CL,0x68BC1FA4L},{2UL,1UL,0xA4DF0E4EL},{18446744073709551615UL,7UL,0x68BC1FA4L},{0xE8C75D32L,0UL,0xD8998BE7L}},{{2UL,0xC4C8207CL,0xD8998BE7L},{7UL,1UL,0x68BC1FA4L},{3UL,0x4B42A01CL,0xA4DF0E4EL},{0UL,0xC4C8207CL,0x68BC1FA4L},{18446744073709551615UL,18446744073709551615UL,0xD8998BE7L},{3UL,18446744073709551615UL,0xD8998BE7L},{18446744073709551615UL,1UL,0x68BC1FA4L}},{{0xBA3D8E1EL,1UL,0xA4DF0E4EL},{0xE8C75D32L,18446744073709551615UL,0x68BC1FA4L},{0UL,0xE8C75D32L,0xD8998BE7L},{0xBA3D8E1EL,7UL,0xD8998BE7L},{0xC4C8207CL,0x4B42A01CL,0x68BC1FA4L},{2UL,1UL,0xA4DF0E4EL},{18446744073709551615UL,7UL,0x68BC1FA4L}}};
                    int i, j, k;
                    (*l_123) ^= (safe_lshift_func_uint16_t_u_u((((l_216 == (void*)0) < (g_83 , 0x6E78BE3BCDCC4997LL)) == ((safe_unary_minus_func_uint64_t_u((~(g_169[1] , ((g_29 = ((((safe_mod_func_int64_t_s_s((l_221 ^= ((&g_29 != &g_29) > l_209[0])), p_70)) , l_222) , 0xD4EA33CAL) < l_223[2][3][0])) , 0x96AE8CEF9BB32C21LL))))) && 0xDCC2L)), (*l_165)));
                }
                if ((((void*)0 != &g_191[3]) && (safe_lshift_func_uint16_t_u_s(((*l_207) = (((safe_rshift_func_int8_t_s_s(((l_228 , (((void*)0 == l_229) , &l_89)) != g_230[3]), p_72)) , (void*)0) != &g_30)), l_231))))
                { 
                    uint8_t l_242[2];
                    int32_t **l_248 = (void*)0;
                    int32_t **l_249 = &l_123;
                    int32_t *l_250 = (void*)0;
                    int32_t *l_251[1][7] = {{&l_209[0],&l_209[0],(void*)0,&l_209[0],&l_209[0],(void*)0,&l_209[0]}};
                    int16_t l_253 = 0xCBA9L;
                    int i, j;
                    for (i = 0; i < 2; i++)
                        l_242[i] = 0xD6L;
                    (*l_165) = 0L;
                    (*l_249) = (p_72 , ((*p_71) = ((l_209[0] >= ((*l_123) , ((*l_165) != (safe_mul_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(((((safe_mul_func_int16_t_s_s(l_129, ((safe_mul_func_uint8_t_u_u((safe_div_func_int8_t_s_s(l_242[0], (~(safe_rshift_func_uint8_t_u_s(((safe_sub_func_uint64_t_u_u(0UL, g_191[1])) >= 0UL), p_72))))), p_72)) >= 0x85FCF2FE66C5461CLL))) || g_20) & l_222) > 0L), g_191[3])), 0x09L))))) , (*p_71))));
                    l_260--;
                    l_268++;
                    (*l_165) = l_271;
                }
                else
                { 
                    int32_t *l_272[7] = {&l_265,&l_209[0],&l_209[0],&l_209[0],&l_267[2],&l_267[2],&l_209[0]};
                    int i;
                    (*p_71) = (*p_71);
                    g_273++;
                }
                (*l_165) = (((safe_add_func_int8_t_s_s(p_70, ((*l_229) = (((void*)0 != l_280) != (((safe_sub_func_int16_t_s_s((~(((*g_183) , ((*l_112) = ((l_132[2][0][5] < 0xDDBAL) <= p_70))) , l_209[0])), l_254)) && 1UL) > l_128))))) == g_199[1]) | p_72);
            }
            else
            { 
                (*l_123) ^= 0x0DD2AC57L;
            }
        }
        for (g_211 = 0; (g_211 > 9); g_211++)
        { 
            int8_t *l_292 = &g_29;
            int8_t **l_293[4][1][6] = {{{&l_216,&l_101[1],&l_216,&l_216,&l_101[1],&l_216}},{{&l_216,&l_101[1],&l_216,&l_216,&l_101[1],&l_216}},{{&l_216,&l_101[1],&l_216,&l_216,&l_101[1],&l_216}},{{&l_216,&l_101[1],&l_216,&l_216,&l_101[1],&l_216}}};
            int32_t l_295[3];
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_295[i] = 0x0B0167F2L;
            (*l_165) = (((g_103 <= 1UL) , (((safe_mod_func_int16_t_s_s((0xB5BA0EBD3525AA44LL && ((*l_112) = (((safe_mul_func_int16_t_s_s(((g_252 >= g_199[1]) <= (((!(((l_216 = l_292) == l_101[1]) < l_294)) >= p_70) , 0x0DC9BE9B0ED2579FLL)), 0x43C6L)) ^ l_295[1]) == p_72))), 0x042CL)) > l_295[1]) , &p_70)) == &p_70);
        }
        if ((safe_rshift_func_int8_t_s_u(((((safe_add_func_uint64_t_u_u(18446744073709551610UL, ((*l_112) = (safe_mul_func_uint8_t_u_u((((safe_div_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_u((safe_unary_minus_func_uint64_t_u((0x8B9AF029D06EE5CFLL ^ ((safe_mod_func_uint32_t_u_u(p_72, 0x1E08880FL)) && (safe_lshift_func_uint16_t_u_u((((safe_rshift_func_uint8_t_u_s((g_113 || (l_313 , (safe_mod_func_uint32_t_u_u((((safe_mod_func_uint64_t_u_u(((safe_rshift_func_uint8_t_u_s((p_68 != p_71), 1)) >= l_313.f0), g_23)) & g_169[0].f0) | 0xCBEC50A47C771FB4LL), p_70)))), 0)) > l_132[5][1][5]) < 0L), p_70)))))), l_320)) && 0x8FBD7B71L), 0x14L)) , l_313.f0) == g_273), (-1L)))))) , p_70) != p_70) >= l_93[5]), 7)))
        { 
            uint16_t **l_325 = &l_207;
            int32_t l_326 = 0x73C4E1C3L;
            int32_t l_330 = 5L;
            int32_t l_331 = 1L;
            int32_t l_332 = 0L;
            int32_t l_333 = (-4L);
            int32_t l_334[6][3][5] = {{{0xBF12A168L,0x5324F04AL,0xB2982E59L,0x5FB6EAA6L,0x9BF691B1L},{0x643DDD8BL,0x081E0BE7L,1L,0xFF7E684AL,1L},{0x5324F04AL,(-1L),0xFA541254L,0xFF7E684AL,4L}},{{1L,0x5FB6EAA6L,(-6L),0x5FB6EAA6L,1L},{2L,1L,0L,(-1L),1L},{0L,0x42233517L,1L,0xB2982E59L,(-8L)}},{{0x61496DCFL,4L,0L,1L,1L},{0x633254CCL,0xB2982E59L,0x9E933280L,0x2C449F41L,1L},{1L,1L,0x5324F04AL,1L,4L}},{{0x9E933280L,0x02C7D745L,0x783B51D9L,0xEB56BE9BL,1L},{0x9E933280L,3L,0x9BF691B1L,0L,0x9BF691B1L},{1L,1L,0x02C7D745L,(-8L),0x9E933280L}},{{0x633254CCL,0x097CEE04L,0xEB56BE9BL,7L,0x5395F9D7L},{0x61496DCFL,0x643DDD8BL,0xD4C1ED87L,0x633254CCL,(-1L)},{0L,0x097CEE04L,1L,2L,(-1L)}},{{2L,1L,1L,0x5324F04AL,1L},{1L,3L,7L,4L,(-1L)},{0x5324F04AL,0x02C7D745L,7L,0x783B51D9L,0xB2982E59L}}};
            uint64_t l_348 = 0x7A92931734457725LL;
            uint32_t *l_362 = (void*)0;
            int i, j, k;
            if ((safe_sub_func_uint8_t_u_u(g_113, (((*l_208) ^= (safe_div_func_uint32_t_u_u((p_72 || p_70), ((p_72 && (((((0x9538BAE1L == p_70) , l_325) == l_325) <= g_191[0]) ^ l_132[5][1][5])) , p_70)))) == l_326))))
            { 
                int32_t *l_327 = &l_257[1];
                int32_t *l_328 = &l_128;
                int32_t *l_329[6][2] = {{&l_257[1],&l_257[1]},{&l_257[1],&l_257[1]},{&l_257[1],&l_257[1]},{&l_257[1],&l_257[1]},{&l_257[1],&l_257[1]},{&l_257[1],&l_257[1]}};
                uint64_t l_335 = 3UL;
                int i, j;
                (*p_68) = (void*)0;
                --l_335;
            }
            else
            { 
                const int32_t *l_339 = &l_131;
                const int32_t **l_338 = &l_339;
                const uint32_t **l_340 = (void*)0;
                const uint32_t *l_342 = &g_343;
                const uint32_t **l_341 = &l_342;
                (*l_338) = &l_231;
                if ((((*l_341) = p_69) != &g_23))
                { 
                    uint8_t *l_358 = &l_153;
                    int32_t *l_361 = &l_313.f1;
                    (*l_165) ^= 0x22809D37L;
                    (*l_165) = (safe_div_func_uint32_t_u_u(((((safe_mul_func_int8_t_s_s(l_348, (((*l_112) &= (l_112 == (void*)0)) , g_199[1]))) , &g_41[4]) != (void*)0) < (safe_sub_func_uint8_t_u_u(((18446744073709551606UL && g_169[0].f2) , 0xF5L), p_72))), l_93[1]));
                    (*l_165) = (0x94L | ((*l_358) = ((0x592AL < (0xAEL ^ ((l_132[5][1][5] = (((((*l_165) != (safe_sub_func_uint32_t_u_u((safe_unary_minus_func_int8_t_s(l_326)), (--(*g_183))))) & (p_70 > (safe_add_func_int32_t_s_s((-9L), 1UL)))) ^ g_164) < 0xB7L)) < 0UL))) , 246UL)));
                    (*l_361) = ((*l_165) = ((--g_30) , 0L));
                }
                else
                { 
                    return p_69;
                }
                return &g_191[3];
            }
            return l_362;
        }
        else
        { 
            uint8_t *l_364 = &l_93[1];
            uint8_t **l_363 = &l_364;
            int32_t l_370[7][7][5] = {{{0x9A55BD3EL,5L,0x6789616AL,0L,0L},{0x08CEFA8EL,(-1L),0xAA94B103L,(-4L),0x29B7A29EL},{0x58740386L,0x2EA1EFF7L,0x9B4388ADL,0L,0xC28FAB63L},{2L,1L,0x631AE3A4L,(-1L),0x22BCB3ABL},{1L,(-1L),0L,0L,(-1L)},{0x138A6AC4L,(-1L),0xD40BC089L,(-1L),0L},{8L,0x5978BF05L,(-4L),(-4L),0x5978BF05L}},{{0L,2L,(-2L),0x08CEFA8EL,(-9L)},{(-1L),0x2EA1EFF7L,0x95B9A6DDL,(-1L),0L},{(-1L),0x0213FEFAL,0x1BB6737BL,0x937C43D7L,1L},{(-1L),1L,(-5L),5L,(-7L)},{0L,0xF74BD747L,0L,0L,1L},{0x893593CCL,(-1L),0x2B4ED70AL,0x2EACE01CL,0xD5324790L},{0xB5946CD3L,(-8L),0xE083D265L,(-1L),0xBC145E12L}},{{0x9A55BD3EL,1L,0x35029868L,0x9A55BD3EL,1L},{0xBC145E12L,2L,0L,(-2L),0x631AE3A4L},{0L,0x0EB3F9F7L,(-2L),(-7L),0x95B9A6DDL},{1L,0x29B7A29EL,(-1L),0x480073B3L,0x480073B3L},{0xBEDE39CFL,0L,0xBEDE39CFL,0xF0DB2EABL,1L},{0x29B7A29EL,0x65771B09L,5L,(-1L),9L},{(-5L),8L,5L,1L,0x96DF4C2BL}},{{4L,0x480073B3L,5L,9L,0xAA94B103L},{0x2122529BL,(-2L),0xBEDE39CFL,(-4L),(-1L)},{0x631AE3A4L,0x937C43D7L,(-1L),(-1L),(-9L)},{0x1A065947L,(-7L),(-2L),0x893593CCL,(-4L)},{0x1BB6737BL,0xF046565EL,0L,1L,0xF046565EL},{0x96DF4C2BL,0x2122529BL,0x35029868L,(-5L),0x6789616AL},{(-8L),0x480073B3L,0xE083D265L,0x7074A178L,(-1L)}},{{(-4L),0x18618535L,0x2B4ED70AL,(-7L),0xF0DB2EABL},{(-1L),(-2L),(-7L),(-2L),(-1L)},{0xD291BDBEL,0L,0xF0DB2EABL,0x2B4ED70AL,0x2122529BL},{0x1BB6737BL,(-1L),9L,2L,0x4F7CDD9FL},{0xD5324790L,1L,0x58740386L,0L,0x2122529BL},{0xD49F1F12L,2L,0xD40BC089L,0xD49F1F12L,(-1L)},{0x2122529BL,0x2EACE01CL,(-1L),0x6789616AL,0xF0DB2EABL}},{{(-1L),(-1L),0x138A6AC4L,0xAA94B103L,(-1L)},{(-1L),(-1L),0x18618535L,0x9B4388ADL,0x6789616AL},{0x29B7A29EL,4L,(-1L),0x631AE3A4L,0xF046565EL},{(-1L),(-4L),(-1L),0L,(-4L)},{0L,(-6L),(-8L),0xD40BC089L,(-9L)},{0L,0x9B4388ADL,(-1L),(-4L),(-1L)},{0xFDE5F415L,0xFDE5F415L,0L,(-2L),0xAA94B103L}},{{0xF0DB2EABL,1L,0x18618535L,0x95B9A6DDL,0x96DF4C2BL},{0xB5946CD3L,0xF4F46E20L,0xBC145E12L,0x1BB6737BL,9L},{(-1L),1L,1L,(-5L),1L},{1L,0xFDE5F415L,0xD40BC089L,0L,0x480073B3L},{1L,0x9B4388ADL,0xBDF66824L,(-1L),0x95B9A6DDL},{(-2L),(-6L),0x08CEFA8EL,(-1L),0x631AE3A4L},{0x0EB3F9F7L,(-4L),0xF0DB2EABL,8L,1L}}};
            int64_t *l_374 = &l_294;
            int i, j, k;
            if ((&l_93[1] == ((*l_363) = &g_30)))
            { 
                int8_t * const *l_365 = &l_101[1];
                int16_t *l_383 = &g_199[1];
                int32_t l_389 = 1L;
                (*l_165) = (l_365 != ((((safe_rshift_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((l_370[6][2][2] < ((252UL || (safe_div_func_int32_t_s_s((!((*l_383) = ((((void*)0 != l_374) | (safe_rshift_func_int16_t_s_u(((safe_add_func_uint8_t_u_u((g_169[0].f2 |= (((*l_374) = l_370[5][4][0]) & (safe_sub_func_int64_t_s_s((safe_rshift_func_uint8_t_u_u((p_72 < g_211), 6)), g_83)))), p_70)) , g_273), (*l_165)))) == 1UL))), l_131))) , 4294967295UL)), l_93[1])), 7)) || 0xEB3EL) < 6UL) , l_365));
                (*p_68) = &l_131;
                (*l_165) |= (safe_add_func_uint64_t_u_u(((*l_112) ^= (safe_lshift_func_uint16_t_u_s(g_388, l_389))), p_70));
            }
            else
            { 
                int16_t l_390 = 1L;
                uint32_t l_393[2][2][6] = {{{0xAEB9A518L,0xAEB9A518L,0UL,1UL,0UL,0xAEB9A518L},{0xC5DB6749L,0xAEB9A518L,3UL,3UL,0xAEB9A518L,0xC5DB6749L}},{{0UL,0xC5DB6749L,3UL,0xC5DB6749L,0UL,0UL},{1UL,0xC5DB6749L,0xC5DB6749L,1UL,0xAEB9A518L,1UL}}};
                int8_t * const l_401 = &g_402;
                int8_t * const *l_400 = &l_401;
                int16_t l_405 = 0x971AL;
                int i, j, k;
                for (l_130 = 0; (l_130 <= 3); l_130 += 1)
                { 
                    int32_t *l_391[7][7] = {{(void*)0,(void*)0,&l_133,&l_128,&l_370[6][2][2],&l_210,&l_210},{&l_133,(void*)0,(void*)0,(void*)0,&l_133,&l_128,&l_370[6][2][2]},{&g_28,&l_131,(void*)0,&l_128,&g_388,&l_128,(void*)0},{&l_370[6][2][2],&l_370[6][2][2],&l_370[3][1][1],(void*)0,&l_131,&l_210,&g_28},{&g_28,&l_128,&l_370[3][1][1],&l_370[3][1][1],&l_128,&g_28,&g_388},{&l_133,&l_370[3][1][1],(void*)0,&g_388,&l_131,&l_131,&g_388},{(void*)0,(void*)0,(void*)0,&l_210,&g_388,&l_133,&g_28}};
                    int i, j;
                    l_393[1][0][4]++;
                    if (l_257[l_130])
                        break;
                    l_370[6][2][2] = l_393[1][0][4];
                    if (l_370[6][2][2])
                        continue;
                }
                for (g_30 = 0; (g_30 <= 2); g_30 += 1)
                { 
                    if (l_396)
                        break;
                    return p_69;
                }
                (*l_165) |= (((*l_207) &= p_70) ^ (safe_sub_func_int32_t_s_s((0UL == ((l_399[2] != (((p_70 && ((l_400 = &g_24) != &g_24)) < (safe_add_func_uint16_t_u_u(((p_70 & g_29) , p_70), l_405))) , 0xB774L)) < l_128)), 0x0CF7D08BL)));
            }
            return p_69;
        }
    }
    else
    { 
        uint8_t l_406 = 0x06L;
        int32_t l_407 = 0x0EE93994L;
        l_407 ^= l_406;
    }
    return p_69;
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
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_7[i][j][k], "g_7[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_20, "g_20", print_hash_value);
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_113, "g_113", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    transparent_crc(g_164, "g_164", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_169[i].f2, "g_169[i].f2", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_191[i], "g_191[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_199[i], "g_199[i]", print_hash_value);

    }
    transparent_crc(g_211, "g_211", print_hash_value);
    transparent_crc(g_252, "g_252", print_hash_value);
    transparent_crc(g_273, "g_273", print_hash_value);
    transparent_crc(g_343, "g_343", print_hash_value);
    transparent_crc(g_388, "g_388", print_hash_value);
    transparent_crc(g_402, "g_402", print_hash_value);
    transparent_crc(g_446, "g_446", print_hash_value);
    transparent_crc(g_587, "g_587", print_hash_value);
    transparent_crc(g_615, "g_615", print_hash_value);
    transparent_crc(g_629, "g_629", print_hash_value);
    transparent_crc(g_793, "g_793", print_hash_value);
    transparent_crc(g_892, "g_892", print_hash_value);
    transparent_crc(g_1067.f0, "g_1067.f0", print_hash_value);
    transparent_crc(g_1081.f0, "g_1081.f0", print_hash_value);
    transparent_crc(g_1094.f0, "g_1094.f0", print_hash_value);
    transparent_crc(g_1263.f0, "g_1263.f0", print_hash_value);
    transparent_crc(g_1266.f0, "g_1266.f0", print_hash_value);
    transparent_crc(g_1270, "g_1270", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1318[i], "g_1318[i]", print_hash_value);

    }
    transparent_crc(g_1347.f0, "g_1347.f0", print_hash_value);
    transparent_crc(g_1347.f2, "g_1347.f2", print_hash_value);
    transparent_crc(g_1407, "g_1407", print_hash_value);
    transparent_crc(g_1473, "g_1473", print_hash_value);
    transparent_crc(g_1474, "g_1474", print_hash_value);
    transparent_crc(g_1475, "g_1475", print_hash_value);
    transparent_crc(g_1480, "g_1480", print_hash_value);
    transparent_crc(g_1516, "g_1516", print_hash_value);
    transparent_crc(g_1527.f0, "g_1527.f0", print_hash_value);
    transparent_crc(g_1605.f0, "g_1605.f0", print_hash_value);
    transparent_crc(g_1605.f2, "g_1605.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1642[i], "g_1642[i]", print_hash_value);

    }
    transparent_crc(g_1745.f0, "g_1745.f0", print_hash_value);
    transparent_crc(g_1757, "g_1757", print_hash_value);
    transparent_crc(g_1785, "g_1785", print_hash_value);
    transparent_crc(g_1836, "g_1836", print_hash_value);
    transparent_crc(g_1888, "g_1888", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_1922[i][j], "g_1922[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1960, "g_1960", print_hash_value);
    transparent_crc(g_1966.f0, "g_1966.f0", print_hash_value);
    transparent_crc(g_2062, "g_2062", print_hash_value);
    transparent_crc(g_2158, "g_2158", print_hash_value);
    transparent_crc(g_2206, "g_2206", print_hash_value);
    transparent_crc(g_2238, "g_2238", print_hash_value);
    transparent_crc(g_2241.f0, "g_2241.f0", print_hash_value);
    transparent_crc(g_2333.f0, "g_2333.f0", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2362[i].f0, "g_2362[i].f0", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_2381[i].f0, "g_2381[i].f0", print_hash_value);

    }
    transparent_crc(g_2601, "g_2601", print_hash_value);
    transparent_crc(g_2769.f0, "g_2769.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_2886[i][j], "g_2886[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_2921, "g_2921", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_2926[i][j].f0, "g_2926[i][j].f0", print_hash_value);
            transparent_crc(g_2926[i][j].f2, "g_2926[i][j].f2", print_hash_value);

        }
    }
    transparent_crc(g_2998, "g_2998", print_hash_value);
    transparent_crc(g_3020, "g_3020", print_hash_value);
    transparent_crc(g_3083, "g_3083", print_hash_value);
    transparent_crc(g_3085, "g_3085", print_hash_value);
    transparent_crc(g_3099, "g_3099", print_hash_value);
    transparent_crc(g_3101, "g_3101", print_hash_value);
    transparent_crc(g_3111, "g_3111", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_3116[i].f0, "g_3116[i].f0", print_hash_value);

    }
    transparent_crc(g_3157.f0, "g_3157.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
