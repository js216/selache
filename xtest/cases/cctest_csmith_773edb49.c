// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_773edb49.c --- cctest case csmith_773edb49 (csmith seed 2000608073)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8d57e44d */
/* @exp_ticks 0x1ab6 */
/* @sim_err 1.75 */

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

// Options:   -s 2000608073 -o /tmp/csmith_gen_0hayb7fi/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   int16_t  f0;
   int16_t  f1;
};

union U1 {
   uint16_t  f0;
   int32_t  f1;
   const struct S0  f2;
};

union U2 {
   uint32_t  f0;
   const int16_t  f1;
   uint16_t  f2;
   uint32_t  f3;
};


static int32_t g_2 = 0x5C7A00F4L;
static union U2 g_19 = {18446744073709551615UL};
static int32_t *g_29 = (void*)0;
static uint64_t g_38 = 0xAFE2499E68FC786CLL;
static struct S0 g_40 = {0x673EL,0L};
static int32_t g_46 = (-5L);
static int8_t g_88[3][1][1] = {{{6L}},{{6L}},{{6L}}};
static struct S0 g_90[2][5] = {{{0L,1L},{0L,1L},{0L,1L},{0L,1L},{0L,1L}},{{0L,1L},{0L,1L},{0L,1L},{0L,1L},{0L,1L}}};
static uint64_t g_100 = 18446744073709551615UL;
static uint32_t g_105 = 5UL;
static int32_t g_106 = 0x8D17825FL;
static int32_t g_108 = (-7L);
static union U2 g_121 = {0UL};
static union U2 *g_120 = &g_121;
static int8_t g_124 = 0L;
static int8_t g_135 = 2L;
static union U2 g_143 = {0UL};
static struct S0 *g_183 = &g_90[1][0];
static const uint64_t *g_223 = &g_100;
static const uint64_t ** const g_222 = &g_223;
static int64_t g_267[6] = {(-9L),(-9L),0x918A8856AFF57C1CLL,(-9L),(-9L),0x918A8856AFF57C1CLL};
static struct S0 **g_270 = &g_183;
static uint8_t g_318 = 0x28L;
static int64_t g_321 = 7L;
static union U1 g_322 = {0x84E1L};
static uint32_t g_364 = 18446744073709551615UL;
static const union U2 g_380 = {18446744073709551607UL};
static union U2 **g_383[6][4] = {{&g_120,&g_120,&g_120,&g_120},{&g_120,&g_120,&g_120,&g_120},{&g_120,&g_120,&g_120,&g_120},{&g_120,&g_120,&g_120,&g_120},{&g_120,&g_120,&g_120,&g_120},{&g_120,&g_120,&g_120,&g_120}};
static union U2 ***g_394 = (void*)0;
static union U2 ****g_393 = &g_394;
static union U2 g_445 = {2UL};
static union U2 * const g_447 = (void*)0;
static union U2 * const *g_446 = &g_447;
static uint64_t **g_475 = (void*)0;
static int64_t g_484[5] = {0xFE416522CDCEB6B3LL,0xFE416522CDCEB6B3LL,0xFE416522CDCEB6B3LL,0xFE416522CDCEB6B3LL,0xFE416522CDCEB6B3LL};
static uint32_t g_485 = 18446744073709551615UL;
static union U2 **g_525 = (void*)0;
static int32_t g_567[5][3][3] = {{{0L,1L,0L},{0L,1L,0L},{0L,1L,0L}},{{0L,1L,0L},{0L,1L,0L},{0L,1L,0L}},{{0L,1L,0L},{0L,1L,0L},{0L,1L,0L}},{{0L,1L,0L},{0L,1L,0L},{0L,1L,0L}},{{0L,1L,0L},{0L,1L,0L},{0L,1L,0L}}};
static int32_t g_646 = 5L;
static union U1 g_691[6] = {{0x498AL},{0xC131L},{0x498AL},{0x498AL},{0xC131L},{0x498AL}};
static const int8_t *g_757[6][3] = {{&g_124,&g_135,&g_124},{&g_88[0][0][0],&g_88[0][0][0],&g_135},{&g_124,&g_135,&g_124},{&g_88[0][0][0],&g_135,&g_135},{&g_124,&g_135,&g_124},{&g_88[0][0][0],&g_88[0][0][0],&g_135}};
static const int8_t **g_756[7] = {&g_757[0][2],(void*)0,&g_757[0][2],&g_757[0][2],(void*)0,&g_757[0][2],&g_757[0][2]};
static const int8_t *** const g_755 = &g_756[5];
static union U2 g_877[4] = {{0x3D0F770AL},{0x3D0F770AL},{0x3D0F770AL},{0x3D0F770AL}};
static uint8_t * const g_926[2][4] = {{&g_318,&g_318,&g_318,&g_318},{&g_318,&g_318,&g_318,&g_318}};
static uint8_t * const *g_925 = &g_926[1][3];
static uint8_t g_927 = 0x6EL;
static int16_t * const g_1042 = (void*)0;
static union U2 g_1193 = {0x4F8CA8E7L};
static uint16_t g_1197 = 0UL;
static union U1 *g_1211 = &g_322;
static union U1 **g_1210 = &g_1211;
static uint64_t g_1234 = 0x32E1A8BB5150D86BLL;
static uint32_t g_1429 = 18446744073709551611UL;
static uint32_t g_1436[7][2] = {{0x5B91A64CL,0x5B91A64CL},{0x5B91A64CL,0x5B91A64CL},{0x5B91A64CL,0x5B91A64CL},{0x5B91A64CL,0x5B91A64CL},{0x5B91A64CL,0x5B91A64CL},{0x5B91A64CL,0x5B91A64CL},{0x5B91A64CL,0x5B91A64CL}};
static union U2 g_1453 = {0xEAE73849L};
static uint32_t *g_1484 = &g_143.f3;
static uint32_t **g_1483 = &g_1484;
static uint32_t ***g_1482 = &g_1483;
static const int32_t **g_1523 = (void*)0;
static union U1 g_1533 = {7UL};
static int8_t g_1557 = 0x25L;
static uint64_t g_1627 = 0x7B8537739DB9ADD9LL;
static int32_t g_1693 = (-6L);
static uint8_t g_1735[5] = {0x0DL,0x0DL,0x0DL,0x0DL,0x0DL};
static uint8_t *g_1738[2] = {&g_318,&g_318};
static uint8_t **g_1737 = &g_1738[0];
static uint8_t ***g_1736[3][5][1] = {{{&g_1737},{&g_1737},{&g_1737},{&g_1737},{&g_1737}},{{&g_1737},{&g_1737},{&g_1737},{&g_1737},{&g_1737}},{{&g_1737},{&g_1737},{&g_1737},{&g_1737},{&g_1737}}};
static uint32_t ****g_1750 = &g_1482;
static uint64_t ***g_1780[1][5][5] = {{{&g_475,&g_475,&g_475,&g_475,&g_475},{&g_475,&g_475,&g_475,&g_475,&g_475},{&g_475,(void*)0,(void*)0,&g_475,(void*)0},{&g_475,&g_475,&g_475,&g_475,&g_475},{(void*)0,&g_475,(void*)0,(void*)0,&g_475}}};
static uint64_t ****g_1779 = &g_1780[0][0][1];
static int16_t *g_1844 = &g_40.f1;



static int8_t  func_1(void);
static struct S0  func_5(uint16_t  p_6, int32_t  p_7, union U2  p_8, uint16_t  p_9);
static int8_t  func_10(uint32_t  p_11, uint64_t  p_12, uint64_t  p_13, const struct S0  p_14, uint64_t  p_15);
static int32_t  func_16(union U2  p_17, int8_t  p_18);
static int32_t * func_21(union U1  p_22, int32_t * p_23, const int32_t * p_24, uint16_t  p_25);
static struct S0 * func_30(const int32_t  p_31, struct S0 * p_32, struct S0 * p_33, const int32_t ** p_34, const int32_t  p_35);
static struct S0 ** func_52(const uint64_t * p_53, uint64_t  p_54);
static int8_t  func_65(int32_t  p_66, union U2  p_67, uint32_t  p_68);




static int8_t  func_1(void)
{ 
    union U1 l_1261 = {65535UL};
    const uint32_t l_1689 = 18446744073709551615UL;
    union U2 l_1705 = {0x24E3BD5CL};
    int64_t l_1713 = 0xE282A9C30E0DBA11LL;
    int32_t l_1767 = 0L;
    int32_t l_1768 = 0xEC0D256FL;
    int32_t l_1769 = 0x2D87D8D3L;
    int32_t l_1770 = (-7L);
    int32_t l_1771 = (-1L);
    uint32_t l_1772[6];
    int16_t l_1782 = (-10L);
    const int16_t *l_1785 = &g_40.f0;
    const int16_t **l_1784 = &l_1785;
    uint64_t l_1789 = 2UL;
    union U2 *****l_1798[2][3] = {{&g_393,&g_393,&g_393},{&g_393,&g_393,&g_393}};
    uint16_t l_1835 = 0xE5E4L;
    int32_t l_1921 = (-1L);
    int8_t l_1933[1][1];
    int i, j;
    for (i = 0; i < 6; i++)
        l_1772[i] = 0UL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_1933[i][j] = (-10L);
    }
    for (g_2 = 28; (g_2 >= 12); g_2 = safe_sub_func_int16_t_s_s(g_2, 4))
    { 
        uint64_t *l_1262 = &g_100;
        int8_t l_1263[5] = {0xD5L,0xD5L,0xD5L,0xD5L,0xD5L};
        union U2 l_1690 = {0x2854C08CL};
        int32_t *l_1692 = &g_1693;
        int i;
        (*l_1692) ^= (g_2 || (func_5((func_10(g_2, (g_2 && (func_16(g_19, g_2) , ((*l_1262) = ((l_1261 , 0xFF36L) >= 0UL)))), l_1263[4], g_90[1][1], l_1263[1]) || l_1689), g_380.f1, l_1690, g_927) , l_1690.f3));
        return (*l_1692);
    }
lbl_1903:
    (*g_183) = (**g_270);
lbl_1900:
    for (g_46 = 0; (g_46 <= 1); g_46 += 1)
    { 
        uint16_t l_1694 = 65527UL;
        union U1 l_1704 = {3UL};
        int32_t *l_1706 = &g_567[2][0][1];
        uint8_t l_1707[4][1];
        int64_t *l_1708 = &g_484[3];
        int32_t *l_1709 = &g_691[5].f1;
        int32_t *l_1710 = &g_108;
        int32_t *l_1711 = &g_1533.f1;
        int32_t *l_1712 = &g_646;
        struct S0 l_1718 = {0xF1E4L,-1L};
        uint16_t *l_1721[7];
        uint64_t *l_1729[1][2];
        uint64_t **l_1728 = &l_1729[0][0];
        int8_t *l_1730 = &g_88[1][0][0];
        uint32_t ****l_1747 = &g_1482;
        int32_t *l_1787 = &g_1693;
        int32_t *l_1788[1];
        uint32_t l_1836 = 0xB7F7D4B9L;
        int64_t l_1839 = 1L;
        uint32_t l_1855 = 0x4DD322DBL;
        uint32_t l_1858 = 0x7EE46C53L;
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
                l_1707[i][j] = 0xB2L;
        }
        for (i = 0; i < 7; i++)
            l_1721[i] = &g_1193.f2;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_1729[i][j] = &g_100;
        }
        for (i = 0; i < 1; i++)
            l_1788[i] = (void*)0;
        l_1694 |= 0x029C913DL;
        if (g_121.f0)
            goto lbl_1900;
        (*l_1712) ^= ((*l_1710) ^= (((((((*l_1708) |= ((((safe_add_func_int8_t_s_s(1L, ((**g_925) = (safe_mod_func_uint32_t_u_u(((safe_add_func_int64_t_s_s(((safe_sub_func_uint32_t_u_u(((0x041197EAL >= (((((!(((*l_1706) = (((l_1704 , l_1705) , (l_1705.f1 , &g_1042)) != (((*g_120) , 0x8612C4CDL) , (void*)0))) , l_1705.f3)) >= 0x3A2FE6A846DBC76ALL) , &g_183) == (void*)0) , l_1705.f3)) == g_106), 4294967295UL)) == g_1453.f1), (*g_223))) , (*l_1706)), l_1705.f1))))) != l_1707[1][0]) && (*g_1484)) <= (-1L))) >= 0xA0A49DB6754F923CLL) != g_877[3].f1) || (*l_1706)) == g_445.f1) && g_121.f2));
        if ((l_1713 ^ ((((*l_1712) = (((((**g_925) = (safe_sub_func_int8_t_s_s(((*l_1730) = (safe_rshift_func_uint16_t_u_u((l_1718 , (safe_rshift_func_uint16_t_u_s((g_19.f2 = (((--g_691[5].f0) , (((safe_lshift_func_int8_t_s_s((safe_div_func_int16_t_s_s(g_1453.f0, ((*l_1712) && (((*l_1706) && (((l_1708 == ((*l_1728) = (l_1705 , (void*)0))) & (**g_925)) && 0UL)) <= (-1L))))), l_1705.f2)) && g_1557) , g_484[3])) == 0L)), 3))), 13))), 0xFFL))) < (*l_1712)) >= l_1705.f3) == (-2L))) != 1UL) <= g_121.f3)))
        { 
            const uint16_t l_1740[6][5][4] = {{{0xDF6CL,0x40CEL,0xF595L,0xE61EL},{0xDF6CL,1UL,1UL,0xDF6CL},{0UL,1UL,0xA9E5L,0xE61EL},{0xE61EL,0x40CEL,0xA9E5L,0x29CEL},{0UL,0xE632L,1UL,0x29CEL}},{{0xDF6CL,0x40CEL,0xF595L,0xE61EL},{0xDF6CL,1UL,1UL,0xDF6CL},{0UL,0xF595L,0x40CEL,0xDF6CL},{0xDF6CL,0xE632L,0x40CEL,0x2978L},{0xE61EL,1UL,0xF595L,0x2978L}},{{0x29CEL,0xE632L,0xA9E5L,0xDF6CL},{0x29CEL,0xF595L,0xF595L,0x29CEL},{0xE61EL,0xF595L,0x40CEL,0xDF6CL},{0xDF6CL,0xE632L,0x40CEL,0x2978L},{0xE61EL,1UL,0xF595L,0x2978L}},{{0x29CEL,0xE632L,0xA9E5L,0xDF6CL},{0x29CEL,0xF595L,0xF595L,0x29CEL},{0xE61EL,0xF595L,0x40CEL,0xDF6CL},{0xDF6CL,0xE632L,0x40CEL,0x2978L},{0xE61EL,1UL,0xF595L,0x2978L}},{{0x29CEL,0xE632L,0xA9E5L,0xDF6CL},{0x29CEL,0xF595L,0xF595L,0x29CEL},{0xE61EL,0xF595L,0x40CEL,0xDF6CL},{0xDF6CL,0xE632L,0x40CEL,0x2978L},{0xE61EL,1UL,0xF595L,0x2978L}},{{0x29CEL,0xE632L,0xA9E5L,0xDF6CL},{0x29CEL,0xF595L,0xF595L,0x29CEL},{0xE61EL,0xF595L,0x40CEL,0xDF6CL},{0xDF6CL,0xE632L,0x40CEL,0x2978L},{0xE61EL,1UL,0xF595L,0x2978L}}};
            uint32_t ****l_1748 = &g_1482;
            uint32_t *****l_1749[6][5] = {{&l_1748,&l_1748,&l_1748,&l_1748,&l_1748},{&l_1748,&l_1748,&l_1748,&l_1748,&l_1748},{&l_1748,(void*)0,(void*)0,&l_1748,(void*)0},{&l_1748,&l_1748,&l_1748,&l_1748,&l_1748},{(void*)0,&l_1748,(void*)0,(void*)0,&l_1748},{&l_1748,&l_1748,&l_1748,&l_1748,&l_1748}};
            int32_t *l_1755 = &l_1704.f1;
            int32_t *l_1756 = &g_646;
            int32_t *l_1757 = &g_567[2][0][2];
            int32_t *l_1758 = &l_1261.f1;
            int32_t *l_1759 = &g_2;
            int32_t *l_1760 = &g_1533.f1;
            int32_t *l_1761 = &g_322.f1;
            int32_t l_1762[3][1][7] = {{{0x480C4F91L,0x480C4F91L,1L,0x480C4F91L,0x480C4F91L,1L,0x480C4F91L}},{{0x480C4F91L,0x59D6F52CL,0x59D6F52CL,0x480C4F91L,0x59D6F52CL,0x59D6F52CL,0x480C4F91L}},{{0x59D6F52CL,0x480C4F91L,0x59D6F52CL,0x59D6F52CL,0x480C4F91L,0x59D6F52CL,0x59D6F52CL}}};
            int32_t *l_1763 = (void*)0;
            int32_t *l_1764 = &g_106;
            int32_t *l_1765 = &g_2;
            int32_t *l_1766[5][5][2] = {{{&l_1762[2][0][2],&g_106},{(void*)0,&g_106},{&l_1762[2][0][2],&g_1693},{&g_106,&g_106},{&g_567[1][1][1],&g_106}},{{&g_106,&g_1693},{&l_1762[2][0][2],&g_106},{(void*)0,&g_106},{&l_1762[2][0][2],&g_1693},{&g_106,&g_106}},{{&g_567[1][1][1],&g_106},{&g_106,&g_1693},{&l_1762[2][0][2],&g_106},{(void*)0,&g_106},{&l_1762[2][0][2],&g_1693}},{{&g_106,&g_106},{&g_567[1][1][1],&g_106},{&g_106,&g_1693},{&l_1762[2][0][2],&g_106},{(void*)0,&g_106}},{{&l_1762[2][0][2],&g_1693},{&g_106,&g_106},{&g_567[1][1][1],&g_106},{&g_106,&g_1693},{&g_567[1][1][1],&g_1693}}};
            int i, j, k;
            (*g_1210) = (*g_1210);
            for (g_105 = 0; (g_105 <= 1); g_105 += 1)
            { 
                for (g_1193.f2 = 1; (g_1193.f2 <= 5); g_1193.f2 += 1)
                { 
                    int32_t *l_1731 = &g_46;
                    int32_t **l_1732 = &l_1731;
                    uint8_t ****l_1739 = &g_1736[1][2][0];
                    uint16_t *l_1741 = &l_1705.f2;
                    int i, j;
                    (*l_1732) = l_1711;
                    (*l_1706) &= (safe_rshift_func_uint8_t_u_s(252UL, 0));
                    (*l_1712) |= ((g_1735[4] , ((((*l_1739) = g_1736[1][2][0]) == (void*)0) , &g_1197)) != (l_1741 = (l_1740[0][3][1] , &g_1197)));
                }
            }
            (*l_1711) = (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((l_1713 & (+(((l_1747 = &g_1482) != (g_1750 = l_1748)) > (((**g_925) != 0L) == ((((safe_div_func_int32_t_s_s((safe_div_func_int32_t_s_s(((void*)0 == &g_1042), 0xB5AE729CL)), (-1L))) , 0x1DD8L) & l_1705.f3) && g_1735[4]))))), 4)), l_1705.f0));
            if (l_1740[4][3][1])
                break;
            --l_1772[1];
        }
        else
        { 
            const uint8_t l_1781 = 255UL;
            int32_t l_1786 = 1L;
            l_1786 |= (((*l_1706) , (safe_div_func_int32_t_s_s((safe_rshift_func_int16_t_s_u((g_40.f0 = (((void*)0 != g_1779) , (((l_1781 || l_1782) < (safe_unary_minus_func_int64_t_s(((*l_1708) = ((void*)0 != l_1784))))) < 255UL))), (*l_1712))), l_1781))) , 6L);
            if (l_1261.f0)
                continue;
            if (l_1786)
                continue;
        }
        (*l_1711) = 0x1CB825BCL;
        ++l_1789;
        for (g_124 = 3; (g_124 >= 0); g_124 -= 1)
        { 
            union U1 *l_1797 = &g_322;
            int32_t l_1801 = 0x18EE714DL;
            int32_t l_1806[2][5] = {{0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L}};
            uint16_t l_1811 = 0x894AL;
            const int16_t *l_1843 = &l_1782;
            int i, j;
        }
    }
    for (g_143.f3 = (-24); (g_143.f3 > 41); g_143.f3 = safe_add_func_int64_t_s_s(g_143.f3, 6))
    { 
        uint64_t l_1911 = 0x27B1EC7B996BEB96LL;
        int32_t *l_1942[6][5] = {{&g_567[3][2][1],&g_567[3][2][1],(void*)0,(void*)0,(void*)0},{&l_1768,&l_1768,&l_1768,&l_1261.f1,&l_1768},{&g_567[3][2][1],&g_567[3][2][1],(void*)0,(void*)0,(void*)0},{&l_1768,&l_1768,&l_1768,&l_1261.f1,&l_1768},{&g_567[3][2][1],&g_567[3][2][1],(void*)0,(void*)0,(void*)0},{&l_1768,&l_1768,&l_1768,&l_1261.f1,&l_1768}};
        int i, j;
        if (g_40.f1)
            goto lbl_1903;
        for (g_105 = 25; (g_105 >= 13); g_105 = safe_sub_func_uint32_t_u_u(g_105, 7))
        { 
            int64_t l_1906 = 0x42D689DCA137F1AELL;
            int32_t l_1919 = (-1L);
            uint16_t *l_1920[5][1] = {{&g_877[3].f2},{(void*)0},{&g_877[3].f2},{(void*)0},{&g_877[3].f2}};
            int i, j;
            if (l_1906)
                break;
            if ((safe_sub_func_uint16_t_u_u((((l_1770 ^ (((((safe_lshift_func_uint16_t_u_u(l_1911, (g_1197 ^= (safe_mod_func_int32_t_s_s(((g_121.f1 < 0x14A9BCD0283CC838LL) || 18446744073709551615UL), ((l_1769 | (safe_sub_func_uint64_t_u_u((+(safe_add_func_uint32_t_u_u(l_1919, l_1771))), l_1911))) && g_90[1][0].f0)))))) || l_1906) , (void*)0) == (void*)0) ^ (**g_1737))) < l_1921) ^ (-8L)), l_1911)))
            { 
                int32_t *l_1937[7][3] = {{&l_1919,&l_1919,&l_1770},{&l_1768,&g_46,&l_1768},{&l_1919,&l_1770,&l_1770},{&l_1767,&g_46,&l_1767},{&l_1919,&l_1919,&l_1770},{&l_1768,&g_46,&l_1768},{&l_1919,&l_1770,&l_1770}};
                int i, j;
                for (g_445.f3 = 0; (g_445.f3 <= 0); g_445.f3 += 1)
                { 
                    int32_t *l_1922 = &l_1771;
                    int32_t *l_1923 = &l_1769;
                    int32_t *l_1924 = (void*)0;
                    int32_t *l_1925 = &g_108;
                    int32_t *l_1926 = (void*)0;
                    int32_t *l_1927 = &l_1769;
                    int32_t *l_1928 = &g_691[5].f1;
                    int32_t *l_1929 = (void*)0;
                    int32_t *l_1930 = &g_108;
                    int32_t *l_1931 = &l_1767;
                    int32_t *l_1932[2];
                    uint64_t l_1934 = 0x7482C5198EA89E8ELL;
                    int32_t **l_1938 = &l_1924;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1932[i] = &g_1693;
                    ++l_1934;
                    (*l_1938) = l_1937[1][0];
                    if ((*l_1927))
                        continue;
                }
            }
            else
            { 
                if (l_1767)
                    break;
            }
        }
        if (l_1771)
            continue;
        l_1770 |= ((safe_rshift_func_uint8_t_u_s((l_1769 |= ((**g_925) &= 0x8DL)), 6)) , (((**g_925) = (+((*g_223) != ((void*)0 != &g_106)))) , (-7L)));
    }
    for (g_322.f1 = 0; g_322.f1 < 3; g_322.f1 += 1)
    {
        for (l_1705.f2 = 0; l_1705.f2 < 5; l_1705.f2 += 1)
        {
            for (g_1193.f0 = 0; g_1193.f0 < 1; g_1193.f0 += 1)
            {
                g_1736[g_322.f1][l_1705.f2][g_1193.f0] = &g_1737;
            }
        }
    }
    return l_1770;
}



static struct S0  func_5(uint16_t  p_6, int32_t  p_7, union U2  p_8, uint16_t  p_9)
{ 
    union U1 **l_1691 = &g_1211;
    g_1210 = l_1691;
    return (**g_270);
}



static int8_t  func_10(uint32_t  p_11, uint64_t  p_12, uint64_t  p_13, const struct S0  p_14, uint64_t  p_15)
{ 
    int64_t l_1264 = 0x433FC64B101527C8LL;
    int32_t l_1265[5][4] = {{9L,0x076FC189L,9L,9L},{0x076FC189L,0x076FC189L,0xD12EAC3DL,0x076FC189L},{0x076FC189L,9L,9L,0x076FC189L},{9L,0x076FC189L,9L,9L},{0x076FC189L,0x076FC189L,0xD12EAC3DL,0x076FC189L}};
    int32_t *l_1266 = &g_646;
    int32_t *l_1267 = &g_646;
    uint32_t l_1268 = 18446744073709551614UL;
    uint32_t * const l_1297 = &g_19.f3;
    uint32_t * const *l_1296 = &l_1297;
    uint32_t * const **l_1295[7][5] = {{&l_1296,&l_1296,&l_1296,&l_1296,&l_1296},{&l_1296,&l_1296,&l_1296,&l_1296,&l_1296},{&l_1296,&l_1296,&l_1296,&l_1296,&l_1296},{&l_1296,&l_1296,&l_1296,&l_1296,&l_1296},{&l_1296,&l_1296,&l_1296,&l_1296,&l_1296},{&l_1296,&l_1296,&l_1296,&l_1296,&l_1296},{&l_1296,&l_1296,&l_1296,&l_1296,&l_1296}};
    union U2 l_1299 = {0xF2CCBEA6L};
    struct S0 **l_1336 = &g_183;
    uint64_t *l_1359 = &g_1234;
    uint64_t **l_1358[6];
    union U2 *** const * const l_1369[7][6][5] = {{{&g_394,&g_394,&g_394,&g_394,&g_394},{&g_394,&g_394,&g_394,&g_394,&g_394},{&g_394,(void*)0,&g_394,(void*)0,(void*)0},{&g_394,&g_394,&g_394,&g_394,(void*)0},{(void*)0,&g_394,&g_394,&g_394,&g_394},{&g_394,&g_394,&g_394,&g_394,&g_394}},{{&g_394,&g_394,(void*)0,(void*)0,&g_394},{&g_394,(void*)0,(void*)0,&g_394,&g_394},{&g_394,&g_394,&g_394,(void*)0,&g_394},{&g_394,&g_394,&g_394,&g_394,&g_394},{&g_394,&g_394,&g_394,&g_394,&g_394},{&g_394,&g_394,(void*)0,&g_394,&g_394}},{{&g_394,(void*)0,&g_394,&g_394,&g_394},{(void*)0,&g_394,&g_394,(void*)0,(void*)0},{&g_394,(void*)0,&g_394,&g_394,(void*)0},{(void*)0,&g_394,(void*)0,&g_394,(void*)0},{&g_394,&g_394,(void*)0,&g_394,&g_394},{&g_394,&g_394,&g_394,&g_394,&g_394}},{{&g_394,&g_394,(void*)0,(void*)0,(void*)0},{&g_394,&g_394,&g_394,&g_394,&g_394},{(void*)0,&g_394,(void*)0,&g_394,&g_394},{&g_394,&g_394,(void*)0,&g_394,&g_394},{&g_394,&g_394,(void*)0,&g_394,&g_394},{&g_394,&g_394,&g_394,&g_394,&g_394}},{{&g_394,&g_394,(void*)0,&g_394,(void*)0},{&g_394,&g_394,&g_394,&g_394,&g_394},{&g_394,&g_394,(void*)0,&g_394,(void*)0},{&g_394,&g_394,(void*)0,&g_394,&g_394},{&g_394,&g_394,&g_394,(void*)0,&g_394},{&g_394,&g_394,&g_394,&g_394,&g_394}},{{&g_394,&g_394,&g_394,&g_394,(void*)0},{&g_394,&g_394,&g_394,&g_394,&g_394},{&g_394,&g_394,(void*)0,&g_394,&g_394},{&g_394,&g_394,&g_394,&g_394,&g_394},{&g_394,&g_394,&g_394,&g_394,&g_394},{&g_394,&g_394,&g_394,(void*)0,&g_394}},{{&g_394,(void*)0,&g_394,&g_394,&g_394},{(void*)0,&g_394,(void*)0,&g_394,&g_394},{&g_394,&g_394,&g_394,&g_394,(void*)0},{&g_394,&g_394,(void*)0,&g_394,&g_394},{&g_394,&g_394,(void*)0,&g_394,&g_394},{&g_394,&g_394,(void*)0,&g_394,&g_394}}};
    union U2 *** const * const *l_1368 = &l_1369[1][4][3];
    uint16_t l_1380[3];
    int64_t l_1423 = 0xD168958F0FD94462LL;
    int32_t l_1433 = 8L;
    int32_t l_1435 = 0L;
    int32_t *l_1531 = &g_108;
    uint64_t ***l_1548[1];
    uint64_t **** const l_1547[1][6][3] = {{{&l_1548[0],&l_1548[0],&l_1548[0]},{&l_1548[0],&l_1548[0],&l_1548[0]},{&l_1548[0],&l_1548[0],&l_1548[0]},{&l_1548[0],&l_1548[0],&l_1548[0]},{&l_1548[0],&l_1548[0],&l_1548[0]},{&l_1548[0],&l_1548[0],&l_1548[0]}}};
    uint32_t l_1589[4] = {0x5003F934L,0x5003F934L,0x5003F934L,0x5003F934L};
    struct S0 l_1660 = {-1L,0xEE15L};
    int i, j, k;
    for (i = 0; i < 6; i++)
        l_1358[i] = &l_1359;
    for (i = 0; i < 3; i++)
        l_1380[i] = 0UL;
    for (i = 0; i < 1; i++)
        l_1548[i] = (void*)0;
    l_1268++;
lbl_1298:
    (*l_1266) = (safe_rshift_func_int8_t_s_u((g_124 &= p_12), 3));
    if ((safe_add_func_int64_t_s_s((-5L), ((safe_sub_func_int8_t_s_s((safe_div_func_uint64_t_u_u((p_15 , 0UL), 0xB9AB84985AE1117CLL)), (*l_1266))) , (safe_mul_func_int16_t_s_s(((safe_div_func_uint8_t_u_u((safe_unary_minus_func_uint8_t_u((safe_div_func_uint16_t_u_u((((*l_1266) && (safe_div_func_int32_t_s_s((safe_sub_func_uint64_t_u_u(((safe_unary_minus_func_uint64_t_u(((safe_lshift_func_int8_t_s_s((safe_div_func_int64_t_s_s((l_1295[5][1] != &l_1296), (*l_1266))), 2)) < 0UL))) >= (*g_223)), p_13)), p_14.f0))) & g_143.f3), 0x3511L)))), (*l_1267))) ^ 0x2D1B834FL), 0x156FL))))))
    { 
        uint32_t l_1309 = 0x8E312C68L;
        uint8_t *l_1312 = &g_318;
        int32_t l_1357[2][7] = {{0xB084006AL,0xB084006AL,0xB084006AL,0xB084006AL,0xB084006AL,0xB084006AL,0xB084006AL},{0xE3C82342L,0xE92889FDL,0xE3C82342L,0xE92889FDL,0xE3C82342L,0xE92889FDL,0xE3C82342L}};
        int32_t *l_1432[2][3] = {{&g_646,&g_646,&g_567[3][2][1]},{&g_646,&g_646,&g_567[3][2][1]}};
        union U2 *l_1451 = &g_445;
        int32_t l_1465[4][1] = {{(-1L)},{0xCFC917BDL},{(-1L)},{0xCFC917BDL}};
        int32_t l_1471 = 8L;
        uint16_t l_1498 = 65535UL;
        int64_t l_1502 = (-10L);
        uint8_t l_1503 = 3UL;
        uint32_t *l_1535 = &l_1299.f3;
        int8_t l_1540 = 0x80L;
        uint32_t ***l_1561[4] = {&g_1483,&g_1483,&g_1483,&g_1483};
        int i, j;
lbl_1526:
        for (g_121.f0 = 0; (g_121.f0 <= 6); g_121.f0 += 1)
        { 
            uint8_t l_1310 = 255UL;
            int32_t l_1311 = 3L;
            (*l_1267) = 1L;
            if (l_1268)
                goto lbl_1298;
            for (g_40.f1 = 1; (g_40.f1 <= 4); g_40.f1 += 1)
            { 
                int i, j;
                g_90[1][0] = p_14;
                (*l_1266) = (((((l_1299 , ((safe_div_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(((((((void*)0 != &g_926[1][3]) && ((**g_222) < (l_1311 = ((((safe_sub_func_uint32_t_u_u(((~l_1309) <= 0x2AL), p_13)) <= 0xC9E5212EL) , l_1310) & p_12)))) , l_1312) != &l_1310) | 65530UL), (*l_1267))), l_1309)) , p_11)) , g_877[3].f1) != 0xA45EL) & 0x6BL) , p_14.f1);
                for (g_364 = 0; (g_364 <= 2); g_364 += 1)
                { 
                    return p_11;
                }
                for (g_445.f3 = 0; g_445.f3 < 7; g_445.f3 += 1)
                {
                    for (l_1311 = 0; l_1311 < 5; l_1311 += 1)
                    {
                        l_1295[g_445.f3][l_1311] = (void*)0;
                    }
                }
                for (g_318 = 0; (g_318 <= 4); g_318 += 1)
                { 
                    union U2 **l_1313 = &g_120;
                    (*l_1313) = (*g_446);
                    (*l_1267) ^= g_877[3].f3;
                    return (*l_1267);
                }
            }
        }
        for (l_1264 = 0; (l_1264 < 10); l_1264 = safe_add_func_uint16_t_u_u(l_1264, 4))
        { 
            int16_t l_1318[7][6] = {{1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L},{1L,1L,1L,1L,1L,1L}};
            struct S0 l_1338[1][3] = {{{0x71EAL,0x286AL},{0x71EAL,0x286AL},{0x71EAL,0x286AL}}};
            int32_t l_1346[3];
            uint64_t *l_1353 = &g_1234;
            uint16_t *l_1356[2];
            union U2 *****l_1367 = &g_393;
            const uint32_t *l_1382[1];
            const uint32_t ** const l_1381 = &l_1382[0];
            int32_t l_1409[3][2][4] = {{{1L,1L,1L,1L},{1L,1L,1L,1L}},{{1L,1L,1L,1L},{1L,1L,1L,1L}},{{1L,1L,1L,1L},{1L,1L,1L,1L}}};
            union U1 l_1418 = {0xF3DBL};
            int16_t l_1434 = 0x8611L;
            uint16_t l_1466 = 3UL;
            int32_t l_1469 = (-1L);
            const int64_t l_1506 = 0L;
            uint32_t l_1514 = 0x36BBF56FL;
            uint8_t **l_1522 = &l_1312;
            uint8_t *** const l_1521 = &l_1522;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1346[i] = 1L;
            for (i = 0; i < 2; i++)
                l_1356[i] = (void*)0;
            for (i = 0; i < 1; i++)
                l_1382[i] = &g_19.f3;
            for (g_364 = 0; (g_364 >= 41); g_364 = safe_add_func_uint16_t_u_u(g_364, 2))
            { 
                const struct S0 *l_1332 = &g_90[1][2];
                const struct S0 **l_1331 = &l_1332;
                uint16_t *l_1333 = &g_445.f2;
                int32_t l_1337 = 8L;
                struct S0 *l_1339 = &l_1338[0][0];
                int32_t *l_1340 = &g_567[1][1][1];
                int32_t *l_1341 = &g_646;
                int32_t *l_1342 = &g_567[3][2][1];
                int32_t *l_1343 = &g_646;
                int32_t *l_1344 = (void*)0;
                int32_t *l_1345 = &g_108;
                int32_t *l_1347[4];
                uint32_t l_1348 = 4294967295UL;
                int i;
                for (i = 0; i < 4; i++)
                    l_1347[i] = &g_567[1][0][2];
                (*l_1267) |= (l_1318[2][0] , (safe_sub_func_uint32_t_u_u((p_14.f0 & ((safe_rshift_func_int8_t_s_u(((safe_sub_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((p_11 <= (safe_add_func_int8_t_s_s(0x6BL, ((safe_mul_func_uint16_t_u_u((l_1331 == (((*l_1333)++) , l_1336)), (((*l_1297) = ((l_1309 , g_90[1][0].f1) >= l_1337)) < 0x54F260E7L))) != p_11)))), l_1337)), 1L)) > g_38), 3)) , l_1318[0][2])), 0x79D6B2E0L)));
                (*l_1339) = ((*g_183) = l_1338[0][0]);
                --l_1348;
                for (g_322.f0 = 1; (g_322.f0 <= 6); g_322.f0 += 1)
                { 
                    (*l_1331) = &p_14;
                    (**l_1336) = p_14;
                    (*l_1331) = &p_14;
                    if ((*l_1345))
                        continue;
                }
            }
            for (g_318 = 0; (g_318 > 20); g_318++)
            { 
                return l_1346[2];
            }
            if ((((*l_1353) ^= l_1346[2]) , (safe_mod_func_uint16_t_u_u((l_1357[1][4] = (((void*)0 != l_1312) >= g_143.f2)), (((l_1358[5] == &g_223) , l_1318[3][3]) , p_14.f0)))))
            { 
                union U2 *****l_1366 = &g_393;
                int32_t l_1372 = 0xAD343804L;
                int32_t l_1375[3][7] = {{(-10L),9L,(-10L),(-10L),9L,(-10L),(-10L)},{(-1L),(-1L),0x951ED94AL,(-1L),(-1L),0x951ED94AL,(-1L)},{9L,(-10L),(-10L),9L,(-10L),(-10L),9L}};
                int64_t l_1376 = 0x4ADA1C15720DEB39LL;
                uint32_t l_1377[6][5][7] = {{{5UL,1UL,5UL,5UL,1UL,5UL,5UL},{1UL,1UL,0xFAB324A0L,1UL,1UL,0xFAB324A0L,1UL},{1UL,5UL,5UL,1UL,5UL,5UL,1UL},{5UL,1UL,5UL,5UL,1UL,5UL,5UL},{1UL,1UL,0xFAB324A0L,1UL,1UL,0xFAB324A0L,1UL}},{{1UL,5UL,5UL,1UL,5UL,5UL,1UL},{5UL,1UL,5UL,5UL,1UL,5UL,5UL},{1UL,1UL,0xFAB324A0L,1UL,1UL,0xFAB324A0L,1UL},{1UL,5UL,5UL,1UL,5UL,5UL,1UL},{5UL,1UL,5UL,5UL,1UL,5UL,5UL}},{{1UL,1UL,0xFAB324A0L,1UL,1UL,0xFAB324A0L,1UL},{1UL,5UL,5UL,1UL,5UL,5UL,1UL},{5UL,1UL,5UL,5UL,1UL,5UL,5UL},{1UL,1UL,0xFAB324A0L,1UL,1UL,0xFAB324A0L,1UL},{1UL,5UL,0xFAB324A0L,5UL,0xFAB324A0L,0xFAB324A0L,5UL}},{{0xFAB324A0L,5UL,0xFAB324A0L,0xFAB324A0L,5UL,0xFAB324A0L,0xFAB324A0L},{5UL,5UL,1UL,5UL,5UL,1UL,5UL},{5UL,0xFAB324A0L,0xFAB324A0L,5UL,0xFAB324A0L,0xFAB324A0L,5UL},{0xFAB324A0L,5UL,0xFAB324A0L,0xFAB324A0L,5UL,0xFAB324A0L,0xFAB324A0L},{5UL,5UL,1UL,5UL,5UL,1UL,5UL}},{{5UL,0xFAB324A0L,0xFAB324A0L,5UL,0xFAB324A0L,0xFAB324A0L,5UL},{0xFAB324A0L,5UL,0xFAB324A0L,0xFAB324A0L,5UL,0xFAB324A0L,0xFAB324A0L},{5UL,5UL,1UL,5UL,5UL,1UL,5UL},{5UL,0xFAB324A0L,0xFAB324A0L,5UL,0xFAB324A0L,0xFAB324A0L,5UL},{0xFAB324A0L,5UL,0xFAB324A0L,0xFAB324A0L,5UL,0xFAB324A0L,0xFAB324A0L}},{{5UL,5UL,1UL,5UL,5UL,1UL,5UL},{5UL,0xFAB324A0L,0xFAB324A0L,5UL,0xFAB324A0L,0xFAB324A0L,5UL},{0xFAB324A0L,5UL,0xFAB324A0L,0xFAB324A0L,5UL,0xFAB324A0L,0xFAB324A0L},{5UL,5UL,1UL,5UL,5UL,1UL,5UL},{5UL,0xFAB324A0L,0xFAB324A0L,5UL,0xFAB324A0L,0xFAB324A0L,5UL}}};
                int32_t l_1403 = 0L;
                uint32_t *l_1412 = &g_105;
                int i, j, k;
                if ((safe_rshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_s((((18446744073709551612UL == ((safe_lshift_func_int16_t_s_u(((((l_1367 = l_1366) == l_1368) != (safe_add_func_int16_t_s_s(0xB414L, (0xC451A323L ^ (*l_1266))))) <= p_13), 0)) > l_1372)) < (*g_223)) < 0L), 3)), 4)))
                { 
                    int32_t *l_1373 = &l_1265[4][2];
                    int32_t *l_1374[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1374[i] = &l_1357[1][4];
                    --l_1377[1][4][1];
                    return l_1380[2];
                }
                else
                { 
                    const uint32_t **l_1384 = &l_1382[0];
                    const uint32_t ***l_1383 = &l_1384;
                    const uint16_t l_1389 = 3UL;
                    union U2 **l_1390 = (void*)0;
                    int32_t l_1404 = 5L;
                    uint32_t *l_1411 = &g_143.f3;
                    uint32_t **l_1410 = &l_1411;
                    int8_t *l_1415[1][3];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 3; j++)
                            l_1415[i][j] = &g_124;
                    }
                    (*l_1383) = l_1381;
                    (*l_1266) = (safe_add_func_int64_t_s_s(((((safe_mul_func_int32_t_s_s((l_1389 != (((((((void*)0 == l_1390) , 0x0C376A25L) ^ (*l_1267)) != l_1376) , (**g_925)) ^ 0x8EL)), 0UL)) ^ (*l_1267)) ^ (-7L)) > 0x7F1B4CFCF45BEAFFLL), g_121.f0));
                    l_1346[1] = ((*l_1266) = (g_1193.f2 >= ((*l_1359) = ((p_11 , (safe_div_func_uint16_t_u_u(p_14.f0, (l_1404 = ((safe_add_func_uint16_t_u_u(((safe_sub_func_uint16_t_u_u(0xFC99L, (!(((1UL <= (safe_add_func_uint32_t_u_u((((~((*l_1297) = ((safe_sub_func_int64_t_s_s(1L, (((-4L) || (**g_222)) == l_1403))) == 0x9EC4D17717D7E009LL))) , l_1357[1][2]) && 2L), l_1375[0][0]))) | 0x4A46E061L) >= p_14.f1)))) <= p_15), l_1389)) || 0xDB9E6ADCL))))) ^ l_1389))));
                    if (l_1338[0][0].f1)
                        break;
                    (*l_1266) = (safe_sub_func_uint64_t_u_u(((*l_1353) &= (safe_mul_func_uint16_t_u_u(l_1409[1][0][1], (253UL & ((p_15 , ((*l_1410) = &g_105)) != (l_1357[1][4] , l_1412)))))), (safe_mul_func_int8_t_s_s((g_135 = p_14.f0), 0xD9L))));
                }
            }
            else
            { 
                union U1 l_1416 = {65527UL};
                int32_t *l_1417 = &g_646;
                int32_t **l_1419 = &l_1267;
                int32_t l_1421 = 0xDB82D8BBL;
                int32_t l_1422 = 4L;
                int32_t l_1424 = 1L;
                int32_t l_1425 = 0xC6822853L;
                int32_t l_1426 = 0x5CA6884BL;
                int32_t l_1427 = 0L;
                int32_t l_1428[6][5][6] = {{{(-1L),(-1L),0xA98B08CEL,(-3L),1L,0xF31B72A2L},{0xFE8ECA80L,0x111C148AL,(-6L),0xA98B08CEL,0L,0xA98B08CEL},{(-6L),0xFE8ECA80L,(-6L),9L,(-1L),0xF31B72A2L},{0x4CD583D1L,9L,0xA98B08CEL,0xFDECE979L,0x4A7C8EB6L,0x4A7C8EB6L},{0xFDECE979L,0x4A7C8EB6L,0x4A7C8EB6L,0xFDECE979L,0xA98B08CEL,9L}},{{0x4CD583D1L,0xF31B72A2L,(-1L),9L,(-6L),0xFE8ECA80L},{(-6L),0xA98B08CEL,0L,0xA98B08CEL,(-6L),0x111C148AL},{0xFE8ECA80L,0xF31B72A2L,1L,(-3L),0xA98B08CEL,(-1L)},{(-1L),0x4A7C8EB6L,0xF31B72A2L,0xF31B72A2L,0x4A7C8EB6L,(-1L)},{(-3L),9L,1L,(-6L),(-1L),0x111C148AL}},{{0x4A7C8EB6L,0xFE8ECA80L,0L,(-1L),0L,0xFE8ECA80L},{0x4A7C8EB6L,0x111C148AL,(-1L),(-6L),1L,9L},{(-3L),(-1L),0x4A7C8EB6L,0xF31B72A2L,0xF31B72A2L,0x4A7C8EB6L},{(-1L),(-1L),0xFE8ECA80L,9L,0L,0x4A7C8EB6L},{(-3L),1L,0xF31B72A2L,0xFE8ECA80L,0x4CD583D1L,0xFE8ECA80L}},{{0xF31B72A2L,(-3L),0xF31B72A2L,0x111C148AL,0xA98B08CEL,0x4A7C8EB6L},{(-6L),0x111C148AL,0xFE8ECA80L,(-1L),0xFDECE979L,0xFDECE979L},{(-1L),0xFDECE979L,0xFDECE979L,(-1L),0xFE8ECA80L,0x111C148AL},{(-6L),0x4A7C8EB6L,0xA98B08CEL,0x111C148AL,0xF31B72A2L,(-3L)},{0xF31B72A2L,0xFE8ECA80L,0x4CD583D1L,0xFE8ECA80L,0xF31B72A2L,1L}},{{(-3L),0x4A7C8EB6L,0L,9L,0xFE8ECA80L,0xA98B08CEL},{0xA98B08CEL,0xFDECE979L,0x4A7C8EB6L,0x4A7C8EB6L,0xFDECE979L,0xA98B08CEL},{9L,0x111C148AL,0L,0xF31B72A2L,0xA98B08CEL,1L},{0xFDECE979L,(-3L),0x4CD583D1L,0xA98B08CEL,0x4CD583D1L,(-3L)},{0xFDECE979L,1L,0xA98B08CEL,0xF31B72A2L,0L,0x111C148AL}},{{9L,0xA98B08CEL,0xFDECE979L,0x4A7C8EB6L,0x4A7C8EB6L,0xFDECE979L},{0xA98B08CEL,0xA98B08CEL,0xFE8ECA80L,9L,0L,0x4A7C8EB6L},{(-3L),1L,0xF31B72A2L,0xFE8ECA80L,0x4CD583D1L,0xFE8ECA80L},{0xF31B72A2L,(-3L),0xF31B72A2L,0x111C148AL,0xA98B08CEL,0x4A7C8EB6L},{(-6L),0x111C148AL,0xFE8ECA80L,(-1L),0xFDECE979L,0xFDECE979L}}};
                int i, j, k;
                (*l_1419) = func_21((*g_1211), func_21(l_1416, l_1417, func_21((*g_1211), &g_567[3][2][1], func_21((*g_1211), ((*l_1419) = func_21(l_1418, &g_567[4][0][0], &g_108, g_267[3])), l_1417, g_19.f3), g_19.f1), (*l_1417)), &l_1346[1], p_11);
                for (g_143.f3 = 0; (g_143.f3 <= 2); g_143.f3 += 1)
                { 
                    int32_t *l_1420[5][2][2] = {{{&g_322.f1,&g_322.f1},{&g_322.f1,&g_322.f1}},{{&g_322.f1,&g_322.f1},{&g_322.f1,&g_322.f1}},{{&g_322.f1,&g_322.f1},{&g_322.f1,&g_322.f1}},{{&g_322.f1,&g_322.f1},{&g_322.f1,&g_322.f1}},{{&g_322.f1,&g_322.f1},{&g_322.f1,&g_322.f1}}};
                    int i, j, k;
                    if (g_2)
                        goto lbl_1298;
                    (**l_1419) = l_1380[g_143.f3];
                    if (p_14.f0)
                        continue;
                    g_1429++;
                }
                l_1432[1][0] = &g_46;
            }
            g_1436[6][1]++;
            for (g_135 = 0; (g_135 > 29); g_135 = safe_add_func_uint16_t_u_u(g_135, 2))
            { 
                uint16_t l_1445 = 0x051CL;
                int32_t l_1448[4][4][3] = {{{(-1L),(-1L),0x968610F3L},{0xE2AD8ABBL,(-1L),(-1L)},{0xDC60608CL,(-1L),(-1L)},{(-1L),(-1L),0x968610F3L}},{{0xE2AD8ABBL,(-1L),(-1L)},{0xDC60608CL,(-1L),(-1L)},{(-1L),(-1L),0x968610F3L},{0xE2AD8ABBL,(-1L),(-1L)}},{{0xDC60608CL,(-1L),(-1L)},{(-1L),(-1L),0x968610F3L},{0xE2AD8ABBL,(-1L),(-1L)},{0xDC60608CL,(-1L),(-1L)}},{{(-1L),(-1L),0x968610F3L},{0xE2AD8ABBL,(-1L),(-1L)},{0xDC60608CL,(-1L),(-1L)},{(-1L),(-1L),0x968610F3L}}};
                union U2 *l_1452[7][3][2] = {{{&l_1299,&l_1299},{&g_877[3],&g_1453},{&g_877[3],&l_1299}},{{&l_1299,&g_1453},{&l_1299,&l_1299},{&g_877[3],&g_1453}},{{&g_877[3],&l_1299},{&l_1299,&g_1453},{&l_1299,&l_1299}},{{&g_877[3],&g_1453},{&g_877[3],&l_1299},{&l_1299,&g_1453}},{{&l_1299,&l_1299},{&g_877[3],&g_1453},{&g_877[3],&l_1299}},{{&l_1299,&g_1453},{&l_1299,&l_1299},{&g_877[3],&g_1453}},{{&g_877[3],&l_1299},{&l_1299,&g_1453},{&l_1299,&l_1299}}};
                uint8_t l_1473 = 0xDAL;
                uint8_t **l_1520[4][6] = {{(void*)0,&l_1312,(void*)0,(void*)0,&l_1312,(void*)0},{&l_1312,(void*)0,(void*)0,(void*)0,&l_1312,&l_1312},{&l_1312,(void*)0,(void*)0,&l_1312,&l_1312,&l_1312},{&l_1312,&l_1312,&l_1312,(void*)0,(void*)0,&l_1312}};
                uint8_t ***l_1519 = &l_1520[1][2];
                uint32_t l_1541[1][1];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_1541[i][j] = 0xB3B88FA2L;
                }
                if ((((safe_add_func_uint16_t_u_u(((safe_mod_func_int16_t_s_s(((l_1445 != (l_1448[3][3][1] |= (safe_rshift_func_uint8_t_u_s(l_1445, p_11)))) == (p_13 & ((((l_1452[6][0][1] = l_1451) != (void*)0) == (safe_sub_func_uint32_t_u_u((safe_unary_minus_func_uint32_t_u(((g_484[2] = (g_90[1][0].f0 == p_13)) >= l_1445))), l_1445))) == p_14.f0))), 65533UL)) || 4UL), l_1318[6][4])) > (**g_222)) , 0L))
                { 
                    uint32_t l_1457 = 18446744073709551607UL;
                    int32_t l_1460 = (-1L);
                    int32_t l_1461 = 0x2F674382L;
                    int32_t l_1462 = 0x0C6C3933L;
                    int32_t l_1463[1][7][2] = {{{4L,4L},{4L,4L},{4L,4L},{4L,4L},{4L,4L},{4L,4L},{4L,4L}}};
                    int8_t l_1464 = 0x10L;
                    int16_t l_1470[1][4];
                    int16_t l_1472 = 0x9A82L;
                    uint32_t *l_1480 = &g_877[3].f3;
                    uint32_t **l_1479 = &l_1480;
                    uint32_t ***l_1478 = &l_1479;
                    uint32_t ****l_1481 = &l_1478;
                    int64_t *l_1485[5][6] = {{(void*)0,(void*)0,&l_1423,&l_1423,(void*)0,(void*)0},{(void*)0,&l_1423,&l_1423,(void*)0,(void*)0,&l_1423},{(void*)0,(void*)0,&l_1423,&l_1423,(void*)0,(void*)0},{(void*)0,&l_1423,&l_1423,(void*)0,(void*)0,&l_1423},{(void*)0,(void*)0,&l_1423,&l_1423,(void*)0,(void*)0}};
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 4; j++)
                            l_1470[i][j] = (-8L);
                    }
                    ++l_1457;
                    ++l_1466;
                    --l_1473;
                    (*l_1266) = ((g_267[1] &= (p_14.f0 == ((-1L) > (((*l_1481) = l_1478) == g_1482)))) ^ g_143.f1);
                }
                else
                { 
                    int8_t l_1486[3];
                    int32_t l_1487 = 1L;
                    int32_t l_1488 = 0x8031DAAAL;
                    int32_t l_1489 = 0xE40942D1L;
                    int32_t l_1490 = 0x42F73A18L;
                    int32_t l_1491 = 0L;
                    int32_t l_1492 = 0x49F3E031L;
                    uint32_t l_1493[3][6][4] = {{{18446744073709551612UL,0x9C621ADFL,0xE376FD61L,18446744073709551615UL},{5UL,18446744073709551612UL,18446744073709551610UL,0x9C621ADFL},{0x26D953F3L,0x2DE2CD6AL,18446744073709551610UL,18446744073709551615UL},{5UL,0xE376FD61L,0xE376FD61L,5UL},{18446744073709551612UL,0x26D953F3L,0x594A1044L,0xC2B18502L},{0x594A1044L,0xC2B18502L,0x9C621ADFL,0x2DE2CD6AL}},{{18446744073709551607UL,0x55F1AD8EL,0x63361752L,0x2DE2CD6AL},{18446744073709551615UL,0xC2B18502L,18446744073709551607UL,0xC2B18502L},{0x4DFC58AEL,0x26D953F3L,1UL,5UL},{0x9C621ADFL,0xE376FD61L,18446744073709551615UL,18446744073709551615UL},{0x55F1AD8EL,0x2DE2CD6AL,18446744073709551615UL,0x9C621ADFL},{0x55F1AD8EL,18446744073709551612UL,18446744073709551615UL,18446744073709551615UL}},{{0x9C621ADFL,0x9C621ADFL,1UL,18446744073709551610UL},{0x4DFC58AEL,1UL,18446744073709551607UL,0x26D953F3L},{18446744073709551615UL,0x594A1044L,0x63361752L,18446744073709551607UL},{18446744073709551607UL,0x594A1044L,0x9C621ADFL,0x26D953F3L},{0x594A1044L,1UL,0x594A1044L,18446744073709551610UL},{18446744073709551612UL,0x9C621ADFL,0xE376FD61L,18446744073709551615UL}}};
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_1486[i] = 0x77L;
                    l_1493[1][5][2]++;
                    if (p_15)
                        continue;
                    return l_1488;
                }
                for (g_19.f0 = 0; (g_19.f0 <= 3); g_19.f0 += 1)
                { 
                    uint8_t ***l_1496[2];
                    uint8_t ****l_1497 = &l_1496[1];
                    int i, j;
                    for (i = 0; i < 2; i++)
                        l_1496[i] = (void*)0;
                    (*l_1267) = g_267[g_19.f0];
                    (*l_1267) ^= l_1265[g_19.f0][g_19.f0];
                    (*l_1497) = l_1496[1];
                    l_1498--;
                }
                if (l_1448[1][2][1])
                { 
                    uint32_t l_1501[7][3][1] = {{{4294967293UL},{4294967289UL},{4294967293UL}},{{4294967289UL},{4294967293UL},{4294967289UL}},{{4294967293UL},{4294967289UL},{4294967293UL}},{{4294967289UL},{4294967293UL},{4294967289UL}},{{4294967293UL},{4294967289UL},{4294967293UL}},{{4294967289UL},{4294967293UL},{4294967289UL}},{{4294967293UL},{4294967289UL},{4294967293UL}}};
                    int i, j, k;
                    if (l_1501[0][0][0])
                        break;
                    if (l_1502)
                        break;
                }
                else
                { 
                    struct S0 *l_1525 = (void*)0;
                    struct S0 **l_1524 = &l_1525;
                    l_1503++;
                    if ((*l_1267))
                        break;
                    (*l_1524) = ((*l_1336) = func_30(((l_1506 >= (safe_rshift_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((0x9134L ^ ((!((--(*l_1312)) && p_13)) == l_1514)), (safe_lshift_func_int16_t_s_s(g_321, (l_1448[3][2][1] = ((((safe_sub_func_uint8_t_u_u(8UL, (l_1519 == l_1521))) || l_1473) ^ g_267[3]) != (-3L))))))), p_12))) || 0x09676EA0L), (*l_1336), (*g_270), g_1523, (*l_1267)));
                    if (l_1418.f0)
                        break;
                    if (g_143.f2)
                        goto lbl_1526;
                }
                if ((safe_div_func_int32_t_s_s(((&l_1435 != (((safe_sub_func_uint32_t_u_u(p_14.f1, (0x5E44L < p_11))) , ((*l_1451) , (***g_1482))) , l_1531)) > (-4L)), l_1445)))
                { 
                    const int32_t *l_1534[6] = {&l_1471,&l_1471,&l_1471,&l_1471,&l_1471,&l_1471};
                    int i;
                    (*l_1531) ^= ((p_14.f0 != (p_12 , 0xA586L)) , ((l_1535 = func_21(l_1418, ((+p_14.f0) , &g_646), (g_1533 , l_1534[1]), g_1234)) == (*l_1296)));
                    (*l_1266) &= p_15;
                }
                else
                { 
                    uint16_t l_1536 = 0UL;
                    int32_t l_1539 = 0xD3D7FC0EL;
                    ++l_1536;
                    ++l_1541[0][0];
                    return p_11;
                }
            }
        }
        if ((((**l_1336) , (((*l_1266) & ((~p_14.f0) | (l_1547[0][5][1] != (void*)0))) ^ p_13)) == 0L))
        { 
            uint32_t l_1558 = 0x1F7661F5L;
            int32_t l_1573 = 0x90DDEDB4L;
            int8_t l_1574 = 0x8DL;
            if (((safe_add_func_int8_t_s_s((+((+((safe_sub_func_uint32_t_u_u(((**g_1483) &= (safe_rshift_func_uint8_t_u_s(((g_1557 && ((0x75BEC2B6L != (p_11 > l_1558)) || (safe_div_func_uint16_t_u_u(((void*)0 == l_1561[3]), (safe_add_func_uint64_t_u_u((safe_add_func_int16_t_s_s(1L, p_15)), p_14.f0)))))) , (*l_1267)), p_14.f1))), p_15)) == 4294967295UL)) , 0x19A649BBL)), 254UL)) & p_11))
            { 
                int32_t *l_1572 = &g_108;
                for (g_1453.f0 = 0; (g_1453.f0 < 11); g_1453.f0++)
                { 
                    (*l_1531) ^= (*l_1267);
                }
                (*l_1572) &= ((p_12 = ((*l_1267) & (*g_223))) | (safe_div_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u((l_1572 != &l_1465[1][0]), ((l_1558 < ((l_1573 = ((void*)0 == &g_223)) | l_1574)) | 0xA3B8L))), p_13)));
            }
            else
            { 
                return p_14.f1;
            }
        }
        else
        { 
            if (l_1502)
                goto lbl_1298;
        }
        for (g_1193.f2 = 0; (g_1193.f2 > 1); g_1193.f2++)
        { 
            if (p_13)
                break;
        }
        for (g_1533.f1 = 0; (g_1533.f1 <= 14); g_1533.f1++)
        { 
            int64_t *l_1583[4][3][3] = {{{&l_1502,&g_267[3],&g_267[3]},{&g_484[3],&g_484[3],&g_484[3]},{&g_484[1],&l_1502,&l_1502}},{{&g_484[4],&g_484[4],&g_484[3]},{&g_484[1],&l_1502,&l_1502},{&g_484[4],&g_484[4],&g_484[3]}},{{&g_484[1],&l_1502,&l_1502},{&g_484[4],&g_484[4],&g_484[3]},{&g_484[1],&l_1502,&l_1502}},{{&g_484[4],&g_484[4],&g_484[3]},{&g_484[1],&l_1502,&l_1502},{&g_484[4],&g_484[4],&g_484[3]}}};
            const uint32_t *l_1610[4][7][1];
            int32_t l_1613[6][5] = {{0x5824B84EL,0x5824B84EL,(-9L),0x5824B84EL,0x5824B84EL},{0L,0x5824B84EL,0L,0L,0x5824B84EL},{0x5824B84EL,0L,0L,0x5824B84EL,0L},{0x5824B84EL,0x5824B84EL,(-9L),0x5824B84EL,0x5824B84EL},{0L,0x5824B84EL,0L,0L,0x5824B84EL},{0x5824B84EL,0L,0L,0x5824B84EL,0L}};
            int i, j, k;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 7; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_1610[i][j][k] = &g_1453.f3;
                }
            }
            if ((safe_sub_func_uint32_t_u_u(4294967295UL, (safe_div_func_uint32_t_u_u((p_11 >= (((*l_1531) |= g_1453.f1) != g_1557)), ((**g_1483) = 0x5852221AL))))))
            { 
                int8_t l_1588 = 0L;
                uint16_t *l_1590 = &g_1197;
                union U2 l_1598 = {18446744073709551610UL};
                (*l_1266) &= ((p_14.f1 | (safe_rshift_func_uint16_t_u_u(((safe_add_func_uint64_t_u_u(0UL, l_1588)) ^ p_14.f1), ((*l_1590) = ((0x48A4L | l_1589[3]) , l_1588))))) , p_14.f0);
                (*l_1267) = l_1588;
                for (g_1193.f3 = 0; (g_1193.f3 > 58); g_1193.f3 = safe_add_func_uint8_t_u_u(g_1193.f3, 6))
                { 
                    union U1 l_1595[5] = {{0x9771L},{0x9771L},{0x9771L},{0x9771L},{0x9771L}};
                    int8_t *l_1605 = (void*)0;
                    int8_t *l_1606 = (void*)0;
                    int8_t *l_1607 = &g_1557;
                    int16_t *l_1614 = &g_40.f1;
                    int32_t l_1615 = 0x06A809F4L;
                    int i;
                    g_108 |= (!0x44L);
                    l_1615 |= (safe_unary_minus_func_uint64_t_u((((*l_1531) = (((*l_1614) = ((l_1595[4] , (safe_add_func_int8_t_s_s(((((*l_1590) = g_1453.f1) | (l_1598 , (safe_mod_func_uint16_t_u_u((safe_mod_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(((*l_1607) = 0x4EL), ((safe_sub_func_int32_t_s_s(((*l_1267) |= ((void*)0 != l_1610[1][6][0])), (safe_div_func_int16_t_s_s(((g_877[3].f2 == p_13) & p_15), l_1613[4][3])))) >= p_13))), l_1595[4].f0)), p_14.f0)))) , (*l_1266)), 0L))) && p_14.f1)) || 0xA010L)) == l_1598.f0)));
                    if (p_15)
                        break;
                }
                return p_15;
            }
            else
            { 
                struct S0 l_1618 = {0xF5AFL,4L};
                int32_t **l_1619 = &l_1267;
                for (g_19.f2 = (-1); (g_19.f2 >= 30); g_19.f2 = safe_add_func_uint16_t_u_u(g_19.f2, 8))
                { 
                    (*l_1266) = 0x4D698DF7L;
                    (**g_270) = l_1618;
                }
                (*l_1619) = &l_1471;
            }
        }
    }
    else
    { 
        uint16_t *l_1624 = &g_445.f2;
        int16_t *l_1628 = &g_40.f1;
        int32_t l_1629[2][3] = {{0x6F9481EDL,0x6F9481EDL,0x6F9481EDL},{8L,8L,8L}};
        uint32_t *l_1653 = &g_105;
        union U2 ***l_1661 = &g_383[1][0];
        uint16_t l_1665 = 0xFFD1L;
        int32_t **l_1667[2];
        int8_t *l_1681 = (void*)0;
        int8_t **l_1680 = &l_1681;
        int64_t *l_1682 = (void*)0;
        int64_t *l_1683 = &g_321;
        uint16_t l_1684 = 0x53C9L;
        int i, j;
        for (i = 0; i < 2; i++)
            l_1667[i] = &l_1266;
        if ((safe_mod_func_uint64_t_u_u((safe_mod_func_int64_t_s_s((((*l_1624) = 65529UL) != 0x86DAL), (((**g_925) = ((safe_div_func_int16_t_s_s((((*l_1628) = (g_1627 , 0xDA7EL)) != (0L == (p_15 , (&l_1336 != (void*)0)))), 1L)) < (*l_1267))) & 0x95L))), l_1629[0][2])))
        { 
            uint32_t *l_1644[7][6] = {{&l_1589[2],&g_105,&g_105,&g_105,&l_1589[2],&g_105},{&g_105,&l_1589[2],&g_105,&g_105,&l_1589[2],&g_105},{(void*)0,&g_105,&g_1453.f3,&l_1589[2],&g_1453.f3,&g_105},{&g_1453.f3,(void*)0,&g_105,&g_105,&g_105,&g_105},{&g_1453.f3,&g_1453.f3,&g_105,&l_1589[2],&l_1299.f3,&l_1589[2]},{(void*)0,&g_1453.f3,(void*)0,&g_105,&g_105,&g_105},{&g_105,(void*)0,(void*)0,&g_105,&g_1453.f3,&l_1589[2]}};
            int i, j;
            for (g_121.f0 = (-27); (g_121.f0 >= 54); g_121.f0 = safe_add_func_int64_t_s_s(g_121.f0, 9))
            { 
                int16_t l_1654 = 0xF248L;
                union U1 *l_1655 = &g_322;
                for (g_19.f2 = 0; (g_19.f2 <= 5); g_19.f2 += 1)
                { 
                    int32_t *l_1632 = (void*)0;
                    int32_t *l_1633 = &l_1265[4][1];
                    int32_t *l_1634[5][5] = {{&l_1265[4][2],&g_106,&l_1265[4][2],&l_1265[4][2],&g_106},{&g_46,&g_108,&g_108,&g_46,&g_108},{&g_106,&g_106,&g_2,&g_106,&g_106},{&g_108,&g_46,&g_108,&g_108,&g_46},{&g_106,&l_1265[4][2],&l_1265[4][2],&g_106,&l_1265[4][2]}};
                    uint64_t l_1635 = 0x36F791DDF3CE1CD8LL;
                    int i, j;
                    ++l_1635;
                }
                (*l_1267) ^= 0L;
                if ((safe_lshift_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_s(p_15, 9)) , (safe_mul_func_int16_t_s_s((l_1644[2][5] != (((0x951CL > (safe_rshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_u(((g_445.f1 < p_11) , ((((p_14.f0 | ((((safe_rshift_func_int16_t_s_u(((safe_add_func_uint32_t_u_u((((*l_1624) = 65535UL) > p_14.f1), p_14.f0)) > 0xDC1CB9EAB31EE23DLL), p_11)) <= (**g_1483)) != 9UL) == (*l_1531))) != 0xA7485FA54AAE1E0FLL) != p_12) && 5L)), p_14.f1)), p_14.f1))) && l_1629[0][2]) , l_1653)), l_1654))), 5)))
                { 
                    (**g_270) = p_14;
                    if (p_15)
                        break;
                    (*g_1210) = l_1655;
                }
                else
                { 
                    return p_15;
                }
                if ((*l_1531))
                    continue;
            }
            for (g_19.f0 = (-16); (g_19.f0 >= 54); g_19.f0++)
            { 
                (*l_1267) &= (safe_div_func_uint32_t_u_u(p_11, 4294967288UL));
            }
        }
        else
        { 
            union U2 ***l_1662 = &g_383[5][1];
            uint32_t l_1663 = 0xE13391ABL;
            uint64_t l_1664 = 0x137F8EEB91734AD3LL;
            const int32_t *l_1666[4][7][4] = {{{(void*)0,(void*)0,&l_1629[0][2],&g_106},{(void*)0,(void*)0,&g_567[2][0][0],(void*)0},{&g_108,(void*)0,(void*)0,&g_108},{&g_108,&g_106,&g_567[2][0][0],(void*)0},{(void*)0,&g_108,&l_1629[0][2],&g_2},{(void*)0,&g_2,(void*)0,&g_2},{&l_1629[0][2],&g_108,(void*)0,(void*)0}},{{&g_567[2][0][0],&g_106,&g_108,&g_108},{(void*)0,(void*)0,&g_108,(void*)0},{&g_567[2][0][0],(void*)0,(void*)0,&g_106},{&l_1629[0][2],(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&l_1629[0][2],&g_106},{(void*)0,(void*)0,&g_567[2][0][0],&g_106},{(void*)0,&g_2,&g_2,(void*)0}},{{(void*)0,&g_108,(void*)0,(void*)0},{&g_2,(void*)0,&g_567[2][0][0],(void*)0},{&g_106,(void*)0,&g_106,(void*)0},{&g_567[2][0][0],(void*)0,&g_2,(void*)0},{(void*)0,&g_108,(void*)0,(void*)0},{&g_2,&g_2,(void*)0,&g_106},{(void*)0,&l_1629[0][2],&g_2,&g_108}},{{&g_567[2][0][0],&g_2,&g_106,&g_2},{&g_106,&g_2,&g_567[2][0][0],&g_108},{&g_2,&l_1629[0][2],(void*)0,&g_106},{(void*)0,&g_2,&g_2,(void*)0},{(void*)0,&g_108,(void*)0,(void*)0},{&g_2,(void*)0,&g_567[2][0][0],(void*)0},{&g_106,(void*)0,&g_106,(void*)0}}};
            int i, j, k;
            l_1660 = (**l_1336);
            g_29 = func_21((*g_1211), ((((*l_1624) = (l_1629[0][2] ^ (p_15 && ((l_1661 != ((*g_393) = l_1662)) > ((l_1663 , l_1664) , l_1665))))) , p_12) , &l_1629[0][2]), l_1666[3][5][3], g_38);
        }
        g_29 = &l_1629[0][1];
        if ((safe_div_func_int8_t_s_s(((*l_1266) < ((safe_sub_func_int64_t_s_s((g_1627 & ((safe_lshift_func_int16_t_s_u((safe_add_func_uint64_t_u_u((((*l_1661) == ((((!(((*l_1531) = (4294967289UL & (*g_29))) , ((safe_lshift_func_uint16_t_u_u(((((*l_1683) ^= (((*l_1531) = (+((void*)0 == l_1680))) == p_15)) & g_143.f1) > (*g_29)), 0)) && (*l_1266)))) && p_14.f1) , (**g_270)) , (void*)0)) >= p_14.f1), l_1684)), (*l_1267))) || (*l_1531))), p_13)) >= p_12)), p_13)))
        { 
            uint32_t l_1685 = 0x29F411D7L;
            return l_1685;
        }
        else
        { 
            for (g_121.f2 = 10; (g_121.f2 <= 24); ++g_121.f2)
            { 
                uint64_t l_1688[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1688[i] = 18446744073709551615UL;
                return l_1688[0];
            }
        }
    }
    return (*l_1266);
}



static int32_t  func_16(union U2  p_17, int8_t  p_18)
{ 
    int32_t l_20 = (-1L);
    int32_t *l_1166 = &g_691[5].f1;
    struct S0 l_1172 = {0x32FFL,0L};
    uint32_t l_1213 = 1UL;
    int16_t *l_1240 = &g_40.f0;
    uint16_t *l_1258 = &g_691[5].f0;
    int32_t *l_1259 = &l_20;
    int8_t l_1260[2];
    int i;
    for (i = 0; i < 2; i++)
        l_1260[i] = 0xBDL;
    if (l_20)
    { 
        union U1 l_26 = {65532UL};
        int32_t *l_27 = &l_20;
        int32_t **l_28[2][6][7] = {{{&l_27,&l_27,&l_27,&l_27,&l_27,&l_27,&l_27},{&l_27,&l_27,&l_27,(void*)0,(void*)0,&l_27,&l_27},{&l_27,&l_27,&l_27,(void*)0,&l_27,&l_27,(void*)0},{&l_27,&l_27,&l_27,&l_27,(void*)0,&l_27,&l_27},{&l_27,&l_27,&l_27,(void*)0,&l_27,&l_27,(void*)0},{&l_27,&l_27,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&l_27,&l_27,&l_27,&l_27,&l_27,&l_27,&l_27},{&l_27,&l_27,(void*)0,&l_27,&l_27,(void*)0,&l_27},{&l_27,&l_27,&l_27,&l_27,&l_27,&l_27,&l_27},{&l_27,&l_27,&l_27,&l_27,(void*)0,(void*)0,&l_27},{&l_27,&l_27,&l_27,&l_27,&l_27,&l_27,&l_27},{&l_27,&l_27,(void*)0,&l_27,(void*)0,&l_27,&l_27}}};
        struct S0 l_1169[6] = {{-1L,4L},{-1L,4L},{-1L,4L},{-1L,4L},{-1L,4L},{-1L,4L}};
        int i, j, k;
        l_1166 = func_21(l_26, (g_29 = l_27), &g_2, g_2);
        for (g_40.f1 = 0; (g_40.f1 != (-18)); g_40.f1 = safe_sub_func_int64_t_s_s(g_40.f1, 9))
        { 
            struct S0 *l_1170 = (void*)0;
            struct S0 *l_1171[4];
            int i;
            for (i = 0; i < 4; i++)
                l_1171[i] = (void*)0;
            l_1172 = l_1169[0];
        }
        return p_18;
    }
    else
    { 
        int8_t l_1175 = (-1L);
        uint8_t **l_1178 = (void*)0;
        uint64_t *l_1179 = (void*)0;
        uint64_t *l_1180 = &g_100;
        int16_t *l_1183 = &g_90[1][0].f1;
        int8_t *l_1184[4] = {&g_124,&g_124,&g_124,&g_124};
        int32_t l_1185 = (-10L);
        uint32_t l_1189 = 0x0007E523L;
        int32_t * const *l_1190[4];
        union U2 *l_1192 = &g_1193;
        union U1 **l_1212 = &g_1211;
        int i;
        for (i = 0; i < 4; i++)
            l_1190[i] = &l_1166;
    }
    for (g_106 = (-21); (g_106 < 20); g_106++)
    { 
        int8_t *l_1232 = &g_88[0][0][0];
        int32_t *l_1233[1][6][7] = {{{(void*)0,(void*)0,(void*)0,&g_646,&l_20,&g_2,&l_20},{(void*)0,&g_108,&g_46,(void*)0,&g_46,&g_108,(void*)0},{&l_20,&g_2,&l_20,&g_646,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&g_646,&g_646,(void*)0,(void*)0,&l_20},{&g_108,&g_646,&l_20,&l_20,(void*)0,(void*)0,(void*)0},{&g_646,&g_108,&g_46,&g_108,&g_646,&l_20,&l_20}}};
        int i, j, k;
        if ((g_108 ^= ((p_18 | (p_18 <= (safe_lshift_func_uint16_t_u_s(g_567[3][2][1], 7)))) < (safe_mod_func_int8_t_s_s(((*l_1232) = ((safe_div_func_uint64_t_u_u(((void*)0 != &p_17), (((p_17.f2 < g_106) >= 18446744073709551606UL) ^ p_18))) <= p_17.f3)), p_17.f2)))))
        { 
            return g_1234;
        }
        else
        { 
            return p_17.f3;
        }
    }
    (*l_1259) &= (((*l_1258) = ((safe_unary_minus_func_uint64_t_u((safe_mul_func_int16_t_s_s((safe_sub_func_int16_t_s_s(((*l_1240) = p_17.f2), g_1193.f3)), ((+(safe_rshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s((-1L), 12)), (l_1172.f1 >= ((safe_add_func_uint64_t_u_u((((((safe_mod_func_int8_t_s_s(((safe_div_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u(p_17.f0, 6)), ((**g_925) |= (((safe_lshift_func_uint8_t_u_u((p_17.f2 || (safe_rshift_func_uint16_t_u_u(0UL, g_135))), 1)) , 0x45A457FEL) | p_18)))) > l_1172.f0), p_17.f2)) < (-6L)) && 0L) , l_1172.f0) < g_1193.f1), (*g_223))) & 0x99L))))) <= l_1172.f1))))) | p_18)) && p_17.f1);
    return l_1260[1];
}



static int32_t * func_21(union U1  p_22, int32_t * p_23, const int32_t * p_24, uint16_t  p_25)
{ 
    int64_t l_36 = 0L;
    uint64_t *l_37 = &g_38;
    struct S0 *l_39 = &g_40;
    const int32_t *l_42 = &g_2;
    const int32_t **l_41 = &l_42;
    int32_t *l_898 = &g_691[5].f1;
    int32_t *l_899 = &g_691[5].f1;
    int32_t *l_900 = &g_106;
    int32_t *l_901[1];
    uint64_t l_902[5][2][1] = {{{0x184FEB08FD8CBDC9LL},{3UL}},{{0x184FEB08FD8CBDC9LL},{0xB3329E02452959EFLL}},{{0xB3329E02452959EFLL},{0x184FEB08FD8CBDC9LL}},{{3UL},{0x184FEB08FD8CBDC9LL}},{{0xB3329E02452959EFLL},{0xB3329E02452959EFLL}}};
    uint64_t **l_966 = (void*)0;
    uint64_t **l_967 = (void*)0;
    union U2 * const ***l_1027 = (void*)0;
    uint64_t l_1047 = 0x2C91592004A8A96CLL;
    uint32_t l_1073 = 0x5B6866C0L;
    uint8_t **l_1117 = (void*)0;
    uint32_t l_1144 = 0x6561E84DL;
    uint16_t l_1163 = 0x83C8L;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_901[i] = &g_691[5].f1;
    (*g_270) = func_30(((l_36 = (&g_2 != (g_19.f3 , (void*)0))) , ((0x5F19716E289AA508LL == g_2) == ((*l_37) &= l_36))), l_39, l_39, l_41, (*p_23));
    ++l_902[3][1][0];
    for (g_364 = 16; (g_364 > 11); g_364 = safe_sub_func_uint8_t_u_u(g_364, 9))
    { 
        uint32_t *l_909 = &g_121.f3;
        uint16_t *l_914[5][6] = {{&g_691[5].f0,&g_445.f2,(void*)0,&g_445.f2,&g_691[5].f0,(void*)0},{&g_691[5].f0,&g_445.f2,(void*)0,&g_445.f2,&g_691[5].f0,(void*)0},{&g_691[5].f0,&g_445.f2,(void*)0,&g_445.f2,&g_691[5].f0,(void*)0},{&g_691[5].f0,&g_445.f2,(void*)0,&g_445.f2,&g_691[5].f0,(void*)0},{&g_691[5].f0,&g_445.f2,(void*)0,&g_445.f2,&g_691[5].f0,(void*)0}};
        int32_t l_915 = 5L;
        int64_t *l_917 = &g_267[1];
        int32_t l_918 = (-1L);
        uint32_t *l_919 = (void*)0;
        uint32_t *l_920[6];
        union U2 **l_951 = &g_120;
        struct S0 l_952 = {-1L,0x23E8L};
        int32_t * const * const *l_980 = (void*)0;
        int32_t l_1006[6][3] = {{(-1L),(-1L),(-1L)},{0x026C756BL,0x026C756BL,0x026C756BL},{(-1L),(-1L),(-1L)},{0x026C756BL,0x026C756BL,0x026C756BL},{(-1L),(-1L),(-1L)},{0x026C756BL,0x026C756BL,0x026C756BL}};
        int32_t l_1007 = 0L;
        int16_t *l_1043 = &g_90[1][0].f0;
        uint16_t l_1126 = 1UL;
        int i, j;
        for (i = 0; i < 6; i++)
            l_920[i] = &g_445.f3;
    }
    return &g_46;
}



static struct S0 * func_30(const int32_t  p_31, struct S0 * p_32, struct S0 * p_33, const int32_t ** p_34, const int32_t  p_35)
{ 
    uint32_t l_49 = 8UL;
    union U1 l_273 = {0xC6D9L};
    int32_t l_362 = 0xDABAFA6FL;
    int32_t l_363 = 0x5D170DA4L;
    const union U2 *l_379 = &g_380;
    const union U2 **l_378 = &l_379;
    struct S0 l_450 = {-1L,0x618FL};
    uint64_t *l_504 = &g_38;
    int8_t *l_544[3][1][6] = {{{&g_124,&g_124,&g_135,&g_124,&g_124,&g_135}},{{&g_124,&g_124,&g_135,&g_124,&g_124,&g_135}},{{&g_124,&g_124,&g_135,&g_124,&g_124,&g_135}}};
    int32_t l_552[5][2][3] = {{{0x294FCAD4L,2L,0x294FCAD4L},{0x3B64A980L,0x3B64A980L,6L}},{{9L,2L,9L},{0x3B64A980L,6L,6L}},{{0x294FCAD4L,2L,0x294FCAD4L},{0x3B64A980L,0x3B64A980L,6L}},{{9L,2L,9L},{0x3B64A980L,6L,6L}},{{0x294FCAD4L,2L,0x294FCAD4L},{0x3B64A980L,0x3B64A980L,6L}}};
    int16_t *l_557 = &g_90[1][0].f1;
    int16_t l_569[3][1];
    int32_t l_573 = 0x3CDB0C69L;
    int32_t l_574 = (-5L);
    int32_t l_575 = 0xA1C0FA9CL;
    int32_t l_576[1];
    int8_t **l_645[4] = {&l_544[2][0][3],&l_544[2][0][3],&l_544[2][0][3],&l_544[2][0][3]};
    int64_t l_661 = (-2L);
    struct S0 l_676[7][4] = {{{5L,0x7BD9L},{0x5097L,0x3022L},{0xA7ADL,0x4E89L},{0x5097L,0x3022L}},{{0xDBF6L,0x7A8EL},{-1L,1L},{0x0634L,-7L},{5L,0x7BD9L}},{{0x6705L,-2L},{0x5F40L,0x0D33L},{0x5097L,0x3022L},{0L,-10L}},{{0x0634L,-7L},{0xDBF6L,0x7A8EL},{1L,0L},{1L,0L}},{{0x0634L,-7L},{0x0634L,-7L},{0x5097L,0x3022L},{0xDF25L,0xE08FL}},{{0x6705L,-2L},{1L,0L},{0x0634L,-7L},{0x5F40L,0x0D33L}},{{0xDBF6L,0x7A8EL},{7L,0xC99EL},{0xA7ADL,0x4E89L},{0x0634L,-7L}}};
    uint64_t l_684 = 0UL;
    union U2 *l_876 = &g_877[3];
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_569[i][j] = 0xB877L;
    }
    for (i = 0; i < 1; i++)
        l_576[i] = 0L;
    return p_33;
}



static struct S0 ** func_52(const uint64_t * p_53, uint64_t  p_54)
{ 
    uint64_t *l_59 = &g_38;
    union U2 l_69 = {0x17898A80L};
    struct S0 l_91 = {1L,0x4489L};
    union U2 *l_142 = &g_143;
    int32_t *l_149[3];
    uint16_t l_162 = 0xFA46L;
    uint64_t *l_180 = &g_38;
    struct S0 **l_269 = (void*)0;
    int i;
    for (i = 0; i < 3; i++)
        l_149[i] = &g_108;
    if ((safe_unary_minus_func_uint8_t_u(((safe_div_func_uint64_t_u_u((++(*l_59)), g_46)) , (~(p_54 & (safe_rshift_func_int8_t_s_s(func_65((p_54 != 0x79L), l_69, p_54), 6))))))))
    { 
        int8_t l_102 = 2L;
        const int32_t *l_116 = &g_2;
        for (g_38 = 0; (g_38 <= 0); g_38 += 1)
        { 
            struct S0 *l_89[3];
            int32_t l_103 = 1L;
            int i;
            for (i = 0; i < 3; i++)
                l_89[i] = &g_90[1][0];
            l_91 = g_40;
        }
    }
    else
    { 
        union U2 *l_140 = (void*)0;
        int32_t *l_165 = &g_108;
        struct S0 **l_174 = (void*)0;
        uint8_t l_203 = 0xADL;
        union U1 l_219 = {1UL};
        for (g_40.f1 = 0; (g_40.f1 == 8); g_40.f1++)
        { 
            union U2 *l_144[5][4][2] = {{{&g_19,&g_19},{&g_19,&g_19},{&g_19,&g_19},{&g_19,&g_19}},{{&g_19,&g_19},{&g_19,&g_19},{&g_19,&g_19},{&g_19,&g_19}},{{&g_19,&g_19},{&g_19,&g_19},{&g_19,&g_19},{&g_19,&g_19}},{{&g_19,&g_19},{&g_19,&g_19},{&g_19,&g_19},{&g_19,&g_19}},{{&g_19,&g_19},{&g_19,&g_19},{&g_19,&g_19},{&g_19,&g_19}}};
            struct S0 l_151 = {0L,-8L};
            int32_t l_152 = (-6L);
            int32_t l_173 = 0x0E5596EFL;
            uint64_t *l_182 = &g_100;
            struct S0 **l_268 = &g_183;
            int i, j, k;
            for (g_38 = 0; g_38 < 2; g_38 += 1)
            {
                for (g_121.f0 = 0; g_121.f0 < 5; g_121.f0 += 1)
                {
                    struct S0 tmp = {0x3233L,0xDC65L};
                    g_90[g_38][g_121.f0] = tmp;
                }
            }
            if ((*g_29))
            { 
                union U1 l_127[7][3][6] = {{{{0x5B55L},{0x5B55L},{0x2350L},{0xE59DL},{0x11FAL},{0x6694L}},{{0x8326L},{0xD52EL},{0xE59DL},{0x6362L},{65534UL},{0x5B55L}},{{0xF79CL},{1UL},{0xE59DL},{0xF79CL},{0xD52EL},{65532UL}}},{{{65535UL},{0xF79CL},{0x5B55L},{0xF79CL},{65535UL},{0UL}},{{0xF79CL},{65535UL},{0UL},{0x6362L},{65535UL},{0x8326L}},{{1UL},{0xF79CL},{0x11FAL},{65535UL},{0xD52EL},{0x8326L}}},{{{0xD52EL},{1UL},{0UL},{65534UL},{65534UL},{0UL}},{{0xD52EL},{0xD52EL},{0x5B55L},{65535UL},{0x6CF3L},{65532UL}},{{1UL},{0xD52EL},{0xE59DL},{0x6362L},{65534UL},{0x5B55L}}},{{{0xF79CL},{1UL},{0xE59DL},{0xF79CL},{0xD52EL},{65532UL}},{{65535UL},{0xF79CL},{0x5B55L},{0xF79CL},{65535UL},{0UL}},{{0xF79CL},{65535UL},{0UL},{0x6362L},{65535UL},{0x8326L}}},{{{1UL},{0xF79CL},{0x11FAL},{65535UL},{0xD52EL},{0x8326L}},{{0xD52EL},{1UL},{0UL},{65534UL},{65534UL},{0UL}},{{0xD52EL},{0xD52EL},{0x5B55L},{65535UL},{0x6CF3L},{65532UL}}},{{{1UL},{0xD52EL},{0xE59DL},{0x6362L},{65534UL},{0x5B55L}},{{0xF79CL},{1UL},{0xE59DL},{0xF79CL},{0xD52EL},{65532UL}},{{65535UL},{0xF79CL},{0x5B55L},{0xF79CL},{65535UL},{0UL}}},{{{0xF79CL},{65535UL},{0UL},{0x6362L},{65535UL},{0x8326L}},{{1UL},{0xF79CL},{0x11FAL},{65535UL},{0xD52EL},{0x8326L}},{{0xD52EL},{1UL},{0UL},{65534UL},{65534UL},{0UL}}}};
                uint16_t *l_132 = &g_121.f2;
                int8_t *l_133 = &g_88[2][0][0];
                int8_t *l_134 = &g_135;
                int i, j, k;
                (*g_29) &= (g_124 < (safe_div_func_int64_t_s_s((l_127[1][1][2] , l_69.f0), (safe_mul_func_int8_t_s_s(1L, ((*l_134) |= ((*l_133) &= (safe_mul_func_uint16_t_u_u(((*l_132) = (p_54 , 0x74BDL)), g_40.f0)))))))));
                if (p_54)
                    continue;
            }
            else
            { 
                union U2 **l_141[7][3] = {{&g_120,&g_120,&g_120},{&g_120,&g_120,&g_120},{&l_140,&l_140,&g_120},{&g_120,&g_120,&g_120},{&g_120,&g_120,&g_120},{&l_140,&l_140,&g_120},{&g_120,&g_120,&g_120}};
                int32_t l_150[2][1][1];
                int32_t **l_153 = &l_149[2];
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_150[i][j][k] = (-8L);
                    }
                }
                (*g_29) &= l_91.f1;
                l_152 = (safe_div_func_int32_t_s_s((*g_29), ((((safe_rshift_func_int16_t_s_s(((((g_120 = (l_142 = l_140)) == l_144[2][0][1]) ^ (safe_lshift_func_uint16_t_u_u((((safe_sub_func_int64_t_s_s((l_69.f1 , ((g_40 , (void*)0) == l_149[1])), 18446744073709551615UL)) > p_54) , g_40.f0), g_90[1][0].f1))) ^ p_54), l_150[1][0][0])) , l_151) , g_40.f1) , 4294967295UL)));
                (*l_153) = (g_29 = &l_152);
                for (g_108 = 0; (g_108 >= 29); g_108 = safe_add_func_int8_t_s_s(g_108, 9))
                { 
                    uint32_t l_166 = 3UL;
                    struct S0 *l_171 = &l_151;
                    struct S0 **l_170 = &l_171;
                    uint32_t *l_172 = &g_121.f3;
                    (*g_29) |= ((((*l_59) = g_105) , (g_143.f2 & g_2)) || ((safe_sub_func_uint16_t_u_u(p_54, ((safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((l_162 , (((((safe_div_func_uint16_t_u_u((0x726DF1FBL < 0xB8916C18L), g_143.f3)) & 0UL) <= 0xA0L) < 0xB5D9L) , (void*)0)) == l_165), l_151.f0)), 0L)) >= p_54))) && l_151.f0));
                    --l_166;
                    l_173 &= (!(((((**l_153) , ((*l_170) = (void*)0)) == (void*)0) > ((((*l_172) = g_135) , (((g_19.f2 >= ((l_166 , (l_141[2][1] != l_141[2][1])) || 0x7574C5A9L)) > p_54) < g_108)) != 0x21F7CBC2L)) != 0x75C7L));
                    l_151 = g_40;
                }
                return l_174;
            }
            for (g_121.f2 = 0; (g_121.f2 <= 35); g_121.f2 = safe_add_func_int32_t_s_s(g_121.f2, 6))
            { 
                uint32_t *l_227 = (void*)0;
                int32_t l_252 = 0x166BAD0EL;
                int32_t **l_260 = &l_165;
                int32_t ***l_259 = &l_260;
                int64_t *l_266 = &g_267[3];
                for (l_162 = 7; (l_162 < 14); l_162++)
                { 
                    struct S0 l_179 = {0x990BL,0xA70EL};
                    uint64_t **l_181[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_181[i] = &l_180;
                    (*g_29) &= 0x49359136L;
                    (*l_165) |= ((l_179 , &p_54) == (l_182 = l_180));
                    g_183 = (void*)0;
                    (*l_165) = 0L;
                }
                for (l_91.f0 = 14; (l_91.f0 != (-6)); l_91.f0 = safe_sub_func_int64_t_s_s(l_91.f0, 5))
                { 
                    (*l_165) = ((g_121.f2 | ((safe_mul_func_uint8_t_u_u(((0x4DL <= ((safe_rshift_func_uint8_t_u_u(g_46, 4)) , (safe_lshift_func_uint16_t_u_u(p_54, 9)))) | (~(safe_mod_func_int16_t_s_s(((safe_add_func_int8_t_s_s(((safe_sub_func_int64_t_s_s((g_124 , ((0xF383L == (safe_rshift_func_uint8_t_u_s((((safe_lshift_func_int8_t_s_u((*l_165), g_121.f1)) > g_2) || (*g_29)), 1))) || l_152)), l_203)) != p_54), 255UL)) >= 0xCB4BFE13L), 0x772FL)))), l_151.f0)) <= 0x2DD0B5AA5C670BDALL)) != g_38);
                }
                for (g_38 = 0; (g_38 <= 0); g_38 += 1)
                { 
                    int32_t **l_204 = &g_29;
                    uint16_t *l_215 = &l_162;
                    const uint64_t ***l_224 = (void*)0;
                    const uint64_t **l_226 = (void*)0;
                    const uint64_t ***l_225 = &l_226;
                    int i, j, k;
                    (*l_204) = &g_108;
                    (*g_29) = (255UL >= ((safe_add_func_uint32_t_u_u(g_88[(g_38 + 2)][g_38][g_38], (((safe_div_func_int16_t_s_s(((((safe_mul_func_uint32_t_u_u((safe_add_func_uint32_t_u_u((safe_sub_func_int16_t_s_s((8UL >= (((p_54 && ((((--(*l_215)) | g_124) ^ 0x4C0B64EBL) | (((safe_unary_minus_func_int64_t_s((1UL >= g_121.f2))) , l_219) , g_90[1][0].f0))) , g_121.f1) > g_143.f2)), 0xBD04L)), g_38)), 0L)) | p_54) == p_54) || 0xE824C827FE7776E9LL), (**l_204))) || 4294967289UL) , p_54))) , 255UL));
                    (*l_225) = ((0L != (6UL < (g_143.f2 == ((safe_mul_func_uint8_t_u_u(g_105, l_151.f0)) <= p_54)))) , g_222);
                    (*l_204) = &g_108;
                }
                if ((&g_105 != (l_227 = l_227)))
                { 
                    int8_t *l_237 = &g_124;
                    int32_t l_240 = 0x387BF198L;
                    uint8_t *l_248 = &l_203;
                    uint32_t *l_249[2];
                    int32_t **l_250[1][2][1];
                    struct S0 **l_251 = &g_183;
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_249[i] = &l_69.f3;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 2; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_250[i][j][k] = &g_29;
                        }
                    }
                    (*g_29) ^= (((~(((safe_div_func_uint64_t_u_u((**g_222), (safe_mod_func_int8_t_s_s(p_54, (safe_lshift_func_int8_t_s_u(((*l_237) = (safe_mul_func_int16_t_s_s(g_124, 8UL))), l_151.f0)))))) , (safe_div_func_int8_t_s_s(l_240, (safe_div_func_uint16_t_u_u((+(safe_add_func_uint32_t_u_u((l_152 = (safe_rshift_func_uint8_t_u_u(((*l_248) = g_121.f1), g_124))), g_38))), 0xE81AL))))) <= 0xAD5A4208AA583231LL)) ^ p_54) < p_54);
                    l_149[1] = &g_106;
                    return l_251;
                }
                else
                { 
                    uint32_t l_253[6];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_253[i] = 0x93810D71L;
                    --l_253[3];
                }
                g_106 |= ((*g_29) = (((*l_266) &= ((((((+((safe_lshift_func_int16_t_s_u((l_91 , ((void*)0 == &l_142)), (((**g_222) && ((&g_29 != ((*l_259) = &l_149[1])) >= (safe_sub_func_uint8_t_u_u((+((safe_lshift_func_int8_t_s_u((p_54 , g_143.f1), l_151.f0)) >= 0L)), 0x56L)))) , 65531UL))) != g_40.f0)) ^ 0xD8L) <= (*l_165)) , l_140) == &g_19) <= l_151.f1)) | p_54));
            }
            return l_268;
        }
    }
    return l_269;
}



static int8_t  func_65(int32_t  p_66, union U2  p_67, uint32_t  p_68)
{ 
    struct S0 *l_80 = &g_40;
    struct S0 **l_79 = &l_80;
    int32_t l_82[3];
    int32_t **l_85 = &g_29;
    int32_t *l_87 = (void*)0;
    int32_t **l_86 = &l_87;
    int i;
    for (i = 0; i < 3; i++)
        l_82[i] = 0x732B805DL;
lbl_84:
    for (p_67.f3 = 0; (p_67.f3 <= 27); p_67.f3 = safe_add_func_uint8_t_u_u(p_67.f3, 8))
    { 
        int32_t **l_72 = &g_29;
        struct S0 ***l_81 = &l_79;
        int32_t *l_83 = &g_46;
        (*l_72) = &p_66;
        (*l_83) |= ((*g_29) , ((~p_66) == (((p_67.f1 >= 1L) < ((safe_add_func_int8_t_s_s(((((g_40 , ((safe_add_func_int16_t_s_s((((safe_unary_minus_func_int64_t_s((((*l_81) = l_79) == &l_80))) || 6UL) >= g_38), (**l_72))) , 1UL)) < l_82[1]) ^ 0x3CB4EA99669D5996LL) == g_19.f1), g_38)) && (**l_72))) == g_2)));
    }
    for (p_66 = 2; (p_66 >= 0); p_66 -= 1)
    { 
        for (p_67.f3 = 0; (p_67.f3 <= 2); p_67.f3 += 1)
        { 
            if (g_19.f1)
                goto lbl_84;
        }
    }
    (*l_86) = ((*l_85) = &g_46);
    return p_67.f2;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_19.f1, "g_19.f1", print_hash_value);
    transparent_crc(g_19.f2, "g_19.f2", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_40.f0, "g_40.f0", print_hash_value);
    transparent_crc(g_40.f1, "g_40.f1", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_88[i][j][k], "g_88[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_90[i][j].f0, "g_90[i][j].f0", print_hash_value);
            transparent_crc(g_90[i][j].f1, "g_90[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_121.f1, "g_121.f1", print_hash_value);
    transparent_crc(g_121.f2, "g_121.f2", print_hash_value);
    transparent_crc(g_124, "g_124", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_143.f0, "g_143.f0", print_hash_value);
    transparent_crc(g_143.f1, "g_143.f1", print_hash_value);
    transparent_crc(g_143.f2, "g_143.f2", print_hash_value);
    transparent_crc(g_143.f3, "g_143.f3", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_267[i], "g_267[i]", print_hash_value);

    }
    transparent_crc(g_318, "g_318", print_hash_value);
    transparent_crc(g_321, "g_321", print_hash_value);
    transparent_crc(g_322.f0, "g_322.f0", print_hash_value);
    transparent_crc(g_364, "g_364", print_hash_value);
    transparent_crc(g_380.f0, "g_380.f0", print_hash_value);
    transparent_crc(g_380.f1, "g_380.f1", print_hash_value);
    transparent_crc(g_380.f2, "g_380.f2", print_hash_value);
    transparent_crc(g_380.f3, "g_380.f3", print_hash_value);
    transparent_crc(g_445.f1, "g_445.f1", print_hash_value);
    transparent_crc(g_445.f2, "g_445.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_484[i], "g_484[i]", print_hash_value);

    }
    transparent_crc(g_485, "g_485", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_567[i][j][k], "g_567[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_646, "g_646", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_691[i].f0, "g_691[i].f0", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_877[i].f0, "g_877[i].f0", print_hash_value);
        transparent_crc(g_877[i].f1, "g_877[i].f1", print_hash_value);
        transparent_crc(g_877[i].f2, "g_877[i].f2", print_hash_value);
        transparent_crc(g_877[i].f3, "g_877[i].f3", print_hash_value);

    }
    transparent_crc(g_927, "g_927", print_hash_value);
    transparent_crc(g_1193.f1, "g_1193.f1", print_hash_value);
    transparent_crc(g_1193.f2, "g_1193.f2", print_hash_value);
    transparent_crc(g_1197, "g_1197", print_hash_value);
    transparent_crc(g_1234, "g_1234", print_hash_value);
    transparent_crc(g_1429, "g_1429", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_1436[i][j], "g_1436[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1453.f0, "g_1453.f0", print_hash_value);
    transparent_crc(g_1453.f1, "g_1453.f1", print_hash_value);
    transparent_crc(g_1453.f2, "g_1453.f2", print_hash_value);
    transparent_crc(g_1453.f3, "g_1453.f3", print_hash_value);
    transparent_crc(g_1533.f0, "g_1533.f0", print_hash_value);
    transparent_crc(g_1557, "g_1557", print_hash_value);
    transparent_crc(g_1627, "g_1627", print_hash_value);
    transparent_crc(g_1693, "g_1693", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1735[i], "g_1735[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
