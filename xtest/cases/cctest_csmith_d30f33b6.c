// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d30f33b6.c --- cctest case csmith_d30f33b6 (csmith seed 3540988854)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1a0417cb */
/* @exp_ticks 0xf2c */
/* @sim_err 9.04 */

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

// Options:   -s 3540988854 -o /tmp/csmith_gen_v3nsh766/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   int32_t  f1;
};

struct S1 {
   int16_t  f0;
   volatile uint64_t  f1;
   volatile int8_t  f2;
};

struct S2 {
   int8_t  f0;
   struct S0  f1;
};

union U3 {
   uint8_t  f0;
   struct S0  f1;
   int8_t  f2;
   uint64_t  f3;
};

union U4 {
   int16_t  f0;
   volatile int32_t  f1;
};


static int32_t g_2 = 0x29EA4144L;
static int16_t g_31 = 0x947FL;
static uint16_t g_47[4][1][2] = {{{3UL,0xDA4AL}},{{0xDA4AL,3UL}},{{0xDA4AL,0xDA4AL}},{{3UL,0xDA4AL}}};
static struct S0 g_48[4][2] = {{{-5L,0x5CD63CCFL},{-5L,0x5CD63CCFL}},{{-5L,0x5CD63CCFL},{-5L,0x5CD63CCFL}},{{-5L,0x5CD63CCFL},{-5L,0x5CD63CCFL}},{{-5L,0x5CD63CCFL},{-5L,0x5CD63CCFL}}};
static uint32_t g_49 = 1UL;
static struct S1 g_50 = {0x6F84L,0x879C93506F8A133ALL,0xB7L};
static uint8_t g_107 = 255UL;
static const volatile union U4 g_108 = {0x819DL};
static uint8_t g_119 = 8UL;
static volatile uint32_t g_145 = 0x1E146C4CL;
static struct S1 g_158 = {0L,6UL,0x19L};
static struct S1 g_159 = {0x2AF5L,18446744073709551606UL,5L};
static uint32_t g_183 = 3UL;
static uint32_t g_184 = 0xF5A32C32L;



static uint8_t  func_1(void);
static uint8_t  func_7(int32_t  p_8, int8_t  p_9, struct S2  p_10, int8_t  p_11);
static const int16_t  func_13(union U3  p_14, uint32_t  p_15, int16_t  p_16, uint32_t  p_17, int64_t  p_18);
static union U3  func_19(int32_t  p_20);




static uint8_t  func_1(void)
{ 
    uint64_t l_12 = 0x3773672D714F98CALL;
    struct S2 l_30 = {-3L,{0x8129EC6EL,3L}};
    int32_t l_70 = 0x2D060950L;
    int32_t l_88[1];
    int32_t l_89[2];
    uint16_t l_106 = 65535UL;
    uint8_t l_120[2];
    int32_t l_181 = (-10L);
    int16_t l_185[2][3][4] = {{{1L,1L,0xE6BFL,1L},{1L,9L,9L,1L},{9L,1L,9L,9L}},{{1L,1L,0xE6BFL,1L},{1L,9L,9L,1L},{9L,1L,9L,9L}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_88[i] = 0x38BC6A50L;
    for (i = 0; i < 2; i++)
        l_89[i] = 0L;
    for (i = 0; i < 2; i++)
        l_120[i] = 0xEBL;
    for (g_2 = 0; (g_2 >= (-26)); g_2 = safe_sub_func_int8_t_s_s(g_2, 3))
    { 
        uint8_t l_28 = 0x93L;
        int32_t l_71 = 0x328171C6L;
        l_70 ^= (safe_div_func_uint8_t_u_u(func_7(l_12, ((func_13(func_19(l_12), g_2, g_2, l_28, l_28) , l_28) , g_2), l_30, g_2), 1L));
        l_71 = g_31;
    }
    for (g_50.f0 = 0; (g_50.f0 >= 7); g_50.f0 = safe_add_func_uint8_t_u_u(g_50.f0, 4))
    { 
        int16_t l_74[2][1];
        int32_t l_91 = 0x47F7088EL;
        union U3 l_130 = {0xD6L};
        struct S2 l_134[1][5][3] = {{{{-1L,{9L,-1L}},{-1L,{9L,-1L}},{0x1AL,{-5L,1L}}},{{0x02L,{0x3B924316L,-1L}},{0x02L,{0x3B924316L,-1L}},{-10L,{0xA90E8D41L,0x4D89ECE4L}}},{{-1L,{0xEB84F5D4L,0xB6F82621L}},{-1L,{0xEB84F5D4L,0xB6F82621L}},{-1L,{9L,-1L}}},{{0x51L,{-4L,0xA55EFA8DL}},{0x51L,{-4L,0xA55EFA8DL}},{0x02L,{0x3B924316L,-1L}}},{{-1L,{0xEB84F5D4L,0xB6F82621L}},{-1L,{0xEB84F5D4L,0xB6F82621L}},{-1L,{9L,-1L}}}}};
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_74[i][j] = 1L;
        }
        if (l_74[1][0])
            break;
        if (((g_48[3][1].f1 | (g_2 = (!((safe_rshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u(((safe_mod_func_uint16_t_u_u(((l_70 &= (safe_rshift_func_uint16_t_u_s((((safe_rshift_func_uint8_t_u_u((l_30.f1.f0 , (safe_mul_func_uint16_t_u_u((g_47[3][0][0] = (g_48[3][1].f1 == (l_88[0] <= g_50.f0))), l_74[1][0]))), g_2)) , g_47[3][0][0]) | 1L), 8))) || g_48[3][1].f0), g_50.f1)) >= l_74[1][0]), l_30.f1.f0)), g_50.f0)) < g_50.f0)))) != l_89[1]))
        { 
            uint8_t l_90 = 0x7EL;
            struct S0 l_98 = {-6L,0xF5201FEAL};
            for (l_30.f1.f0 = 1; (l_30.f1.f0 >= 0); l_30.f1.f0 -= 1)
            { 
                int i;
                l_90 ^= l_89[l_30.f1.f0];
                if (g_50.f0)
                    continue;
                l_91 = g_48[3][1].f0;
            }
            if ((safe_div_func_uint32_t_u_u(((l_91 ^ (0xE5L != (((1UL ^ ((safe_mul_func_int16_t_s_s((safe_sub_func_uint16_t_u_u(((g_2 = g_48[3][1].f0) & l_30.f1.f0), g_47[1][0][0])), 0x9328L)) == l_30.f1.f0)) & l_89[1]) != l_74[1][0]))) , l_90), 0x0C7048B0L)))
            { 
                struct S0 l_99 = {0xDA0CFD25L,-1L};
                l_91 = (((l_99 = l_98) , ((safe_sub_func_uint32_t_u_u(((safe_sub_func_uint32_t_u_u(((safe_div_func_uint8_t_u_u(g_48[3][1].f1, (g_107 &= l_106))) || l_30.f0), l_74[1][0])) >= g_2), l_74[1][0])) ^ 18446744073709551606UL)) >= l_89[1]);
                g_48[3][1].f1 = ((g_50.f0 , 0x1E86L) != (0x059AB7399A04901ELL ^ (g_108 , 0x7EA9C8C9C88BE142LL)));
            }
            else
            { 
                g_48[3][1].f1 = (((safe_div_func_int32_t_s_s(((safe_div_func_uint8_t_u_u(0xD0L, (safe_sub_func_int16_t_s_s(1L, (-10L))))) != (~(safe_mul_func_int8_t_s_s((g_119 = (~0UL)), g_107)))), l_30.f0)) != g_47[1][0][0]) >= l_120[1]);
            }
            l_91 = ((!g_108.f0) > ((safe_rshift_func_uint8_t_u_s(((g_48[3][1].f1 != (+(((l_106 && (safe_unary_minus_func_int8_t_s((((l_98.f1 ^= ((safe_lshift_func_uint8_t_u_u((g_119 = (l_98.f0 == 0x3CA981A8L)), l_90)) && g_49)) , l_30.f1.f0) && g_107)))) || g_47[1][0][1]) && g_107))) ^ (-8L)), 5)) == 0x1C65L));
        }
        else
        { 
            union U3 l_131 = {0xA5L};
            int64_t l_157[5];
            int i;
            for (i = 0; i < 5; i++)
                l_157[i] = 6L;
            g_48[3][1].f1 |= (safe_lshift_func_uint16_t_u_u((g_47[1][0][0] = ((l_131 = l_130) , 0xEDF4L)), 0));
            if ((safe_rshift_func_uint8_t_u_u((l_134[0][4][0] , 0UL), (safe_mod_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((safe_div_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(0x3408E390L, ((safe_div_func_uint64_t_u_u(1UL, l_74[1][0])) , g_31))), g_50.f2)), l_130.f2)), l_131.f2)))))
            { 
                struct S0 l_146 = {0L,0x6D5B1292L};
                g_48[3][1].f1 = g_145;
                l_146 = l_30.f1;
                g_2 = ((((g_47[2][0][0] || ((safe_rshift_func_uint16_t_u_s((l_146.f0 > ((safe_mul_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s((g_49 && ((safe_mul_func_uint8_t_u_u((l_131.f2 , l_157[3]), l_146.f0)) == l_146.f0)), l_89[1])), l_131.f2)) ^ l_88[0])), g_31)) > 0xAE0DA6F0B9C9A99DLL)) | 0UL) , g_48[3][1].f1) != l_91);
            }
            else
            { 
                int16_t l_182[3][3][1] = {{{0xBA98L},{0xBA98L},{0x4908L}},{{0xBA98L},{0xBA98L},{0x4908L}},{{0xBA98L},{0xBA98L},{0x4908L}}};
                int i, j, k;
                g_159 = g_158;
                g_2 |= ((safe_add_func_uint8_t_u_u((g_184 |= (g_107 = (g_183 |= (((l_91 = (safe_div_func_int64_t_s_s((((l_89[0] = ((safe_mod_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((l_30.f1.f1 |= ((safe_sub_func_int8_t_s_s((((safe_div_func_int16_t_s_s(((+(safe_rshift_func_int16_t_s_u(((((safe_mul_func_uint8_t_u_u(0xACL, (g_108 , (safe_sub_func_uint32_t_u_u((g_159 , (safe_mod_func_int8_t_s_s((g_119 != g_107), g_31))), 0xC62504A5L))))) || g_119) , 0x6D573B10F1C41F14LL) < 0x90657D6C4115E00DLL), 11))) , 0x0279L), l_12)) && l_181) < 0x8B31L), l_182[0][0][0])) || 0x4A48L)), g_49)), l_157[3])) >= 252UL)) == g_47[0][0][0]) || g_48[3][1].f1), 0x2810AE63E790F2EDLL))) <= 0x60A0L) & l_134[0][4][0].f1.f1)))), 0xC7L)) || g_50.f2);
                l_185[0][1][3] = ((g_31 = l_134[0][4][0].f1.f1) & 0x932EL);
            }
        }
        g_48[3][1].f1 = g_108.f0;
    }
    return g_50.f0;
}



static uint8_t  func_7(int32_t  p_8, int8_t  p_9, struct S2  p_10, int8_t  p_11)
{ 
    uint32_t l_46 = 1UL;
    g_31 = 0xEABA4A2CL;
    g_49 ^= (g_2 > (safe_add_func_uint32_t_u_u((safe_sub_func_int32_t_s_s((safe_add_func_int16_t_s_s(((g_48[3][1] = ((((((safe_lshift_func_uint16_t_u_s((((safe_lshift_func_uint16_t_u_s((g_47[3][0][0] = (safe_div_func_uint64_t_u_u((safe_add_func_int8_t_s_s((0x9124C6E1L != (((p_10.f1.f1 , l_46) >= 0x0A7B48FE2D584125LL) && l_46)), 0x00L)), p_9))), 15)) != 0x75ABA8B0L) != p_9), 3)) , g_47[3][0][0]) > l_46) <= l_46) <= p_10.f0) , p_10.f1)) , (-7L)), l_46)), p_10.f0)), p_10.f1.f1)));
    if (l_46)
    { 
        const int8_t l_61[2] = {(-4L),(-4L)};
        int i;
        g_50 = g_50;
        p_10.f1.f1 |= (p_8 = (p_11 & (safe_lshift_func_uint16_t_u_u((safe_add_func_int8_t_s_s((safe_mul_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((g_49 & 0x0AL), 4)), (safe_mul_func_uint16_t_u_u(g_47[1][0][1], g_47[3][0][1])))), 0x7DL)), l_61[0]))));
        g_48[3][1].f1 = (safe_sub_func_int32_t_s_s((safe_div_func_uint8_t_u_u(g_50.f2, ((safe_sub_func_uint32_t_u_u(0xBE98B872L, 5UL)) , (safe_mul_func_uint8_t_u_u(g_31, g_49))))), (-4L)));
    }
    else
    { 
        p_8 = 0xF466F6A0L;
        return p_9;
    }
    return l_46;
}



static const int16_t  func_13(union U3  p_14, uint32_t  p_15, int16_t  p_16, uint32_t  p_17, int64_t  p_18)
{ 
    const int16_t l_29 = 1L;
    return l_29;
}



static union U3  func_19(int32_t  p_20)
{ 
    uint16_t l_23 = 1UL;
    uint32_t l_25 = 0x3E8CE6FCL;
    int32_t l_26[4] = {0xEE676845L,0xEE676845L,0xEE676845L,0xEE676845L};
    union U3 l_27 = {0UL};
    int i;
    l_26[0] &= (0xEBL < ((safe_add_func_int32_t_s_s((p_20 == l_23), (!(l_25 | 0x607D19FAL)))) == p_20));
    l_26[0] = 0xC013CEF3L;
    return l_27;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_47[i][j][k], "g_47[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_48[i][j].f0, "g_48[i][j].f0", print_hash_value);
            transparent_crc(g_48[i][j].f1, "g_48[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_50.f0, "g_50.f0", print_hash_value);
    transparent_crc(g_50.f1, "g_50.f1", print_hash_value);
    transparent_crc(g_50.f2, "g_50.f2", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_108.f0, "g_108.f0", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_158.f0, "g_158.f0", print_hash_value);
    transparent_crc(g_158.f1, "g_158.f1", print_hash_value);
    transparent_crc(g_158.f2, "g_158.f2", print_hash_value);
    transparent_crc(g_159.f0, "g_159.f0", print_hash_value);
    transparent_crc(g_159.f1, "g_159.f1", print_hash_value);
    transparent_crc(g_159.f2, "g_159.f2", print_hash_value);
    transparent_crc(g_183, "g_183", print_hash_value);
    transparent_crc(g_184, "g_184", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
