// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_751a924d.c --- cctest case csmith_751a924d (csmith seed 1964675661)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe15658f3 */
/* @exp_ticks 0x8751 */
/* @sim_err 16516 */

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

// Options:   -s 1964675661 -o /tmp/csmith_gen_ubc63wzx/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   int64_t  f0;
   const volatile uint8_t  f1;
};

union U1 {
   const int8_t  f0;
   uint8_t  f1;
   uint16_t  f2;
   int8_t  f3;
};

union U2 {
   uint16_t  f0;
   volatile uint16_t  f1;
   uint32_t  f2;
   int32_t  f3;
};

union U3 {
   uint32_t  f0;
};

union U4 {
   int8_t * volatile  f0;
   uint16_t  f1;
   volatile int16_t  f2;
   uint32_t  f3;
   uint16_t  f4;
};

union U5 {
   int64_t  f0;
   uint32_t  f1;
   int16_t  f2;
   volatile int32_t  f3;
};

union U6 {
   int32_t  f0;
   const uint16_t  f1;
   int32_t  f2;
};

union U7 {
   const int8_t  f0;
};


static volatile int32_t g_2 = 1L;
static volatile int32_t g_3[2][4][5] = {{{0x63D18804L,(-1L),(-1L),(-1L),(-1L)},{1L,(-1L),(-1L),(-5L),(-1L)},{1L,(-1L),0x38E85A7BL,(-5L),(-1L)},{0x63D18804L,(-1L),(-1L),(-1L),(-1L)}},{{1L,(-1L),(-1L),(-5L),(-1L)},{1L,(-1L),0x38E85A7BL,(-5L),(-1L)},{0x63D18804L,(-1L),(-1L),(-1L),(-1L)},{1L,(-1L),(-1L),(-5L),(-1L)}}};
static int32_t g_4 = 0x80031AA0L;
static int32_t g_10 = (-1L);
static const int8_t g_62 = 7L;
static union U7 g_64 = {0L};
static int32_t g_67 = 0x76980504L;
static union U4 g_70[2] = {{0},{0}};
static int32_t g_71 = (-1L);
static int32_t g_74 = 0xE70C497AL;
static union U4 g_85 = {0};
static uint64_t g_86 = 0x7BB4FD8ED9CDEFDCLL;
static int8_t g_97 = (-1L);
static uint64_t g_105 = 18446744073709551611UL;
static union U6 g_109[6][1][3] = {{{{1L},{0x93C9755AL},{0x93C9755AL}}},{{{1L},{-6L},{0x6CB93649L}}},{{{0x96E2F706L},{0x93C9755AL},{1L}}},{{{0x38DB7D61L},{0x38DB7D61L},{1L}}},{{{0x93C9755AL},{0x96E2F706L},{0x6CB93649L}}},{{{-6L},{0x38DB7D61L},{-6L}}}};
static union U6 *g_108 = &g_109[2][0][1];
static uint32_t g_119 = 4UL;
static int8_t g_127 = (-1L);
static int16_t g_130 = (-1L);
static volatile union U4 g_142 = {0};
static volatile union U4 *g_141 = &g_142;
static int8_t g_145 = 0xB3L;
static union U2 g_164 = {0x93DFL};
static union U3 g_170 = {0xF500FD4BL};
static union U2 g_178 = {0x8E99L};
static union U2 *g_177 = &g_178;
static volatile union U5 g_197 = {0x101BA2FB8516656BLL};
static volatile union U5 *g_196 = &g_197;
static union U1 g_214[5] = {{0x10L},{0x10L},{0x10L},{0x10L},{0x10L}};
static union U5 g_223 = {-1L};
static union U5 g_225[3][5][2] = {{{{1L},{0xE1F1B1ED08982D4ELL}},{{0x0E76C4515C5C09B1LL},{0xE1F1B1ED08982D4ELL}},{{1L},{0xE1F1B1ED08982D4ELL}},{{0x0E76C4515C5C09B1LL},{0xE1F1B1ED08982D4ELL}},{{1L},{0xE1F1B1ED08982D4ELL}}},{{{0x0E76C4515C5C09B1LL},{0xE1F1B1ED08982D4ELL}},{{1L},{0xE1F1B1ED08982D4ELL}},{{0x0E76C4515C5C09B1LL},{0xE1F1B1ED08982D4ELL}},{{1L},{0xE1F1B1ED08982D4ELL}},{{0x0E76C4515C5C09B1LL},{0xE1F1B1ED08982D4ELL}}},{{{1L},{0xE1F1B1ED08982D4ELL}},{{0x0E76C4515C5C09B1LL},{0xE1F1B1ED08982D4ELL}},{{1L},{0xE1F1B1ED08982D4ELL}},{{0x0E76C4515C5C09B1LL},{0xE1F1B1ED08982D4ELL}},{{1L},{0xE1F1B1ED08982D4ELL}}}};
static union U5 g_227 = {0x61A169EDE8ABCFB1LL};
static union U4 *g_349 = (void*)0;
static volatile int64_t g_428 = 0xE97D85CEA2850F84LL;
static volatile int64_t *g_427 = &g_428;
static union U2 g_442 = {8UL};
static union U2 g_443 = {65535UL};
static union U2 g_444 = {0xE186L};
static union U2 g_445[4][5][6] = {{{{9UL},{1UL},{0x0D02L},{0x46E8L},{65535UL},{0xFB8DL}},{{0xFB8DL},{0x2137L},{65535UL},{0x2137L},{0xFB8DL},{1UL}},{{0xFB8DL},{9UL},{0x2137L},{0x46E8L},{2UL},{2UL}},{{9UL},{65535UL},{65535UL},{9UL},{65535UL},{2UL}},{{0x0D02L},{2UL},{0x2137L},{1UL},{0x46E8L},{1UL}}},{{{65535UL},{0x2845L},{65535UL},{0x26D2L},{0x46E8L},{0xFB8DL}},{{0x2137L},{2UL},{0x0D02L},{65535UL},{65535UL},{0x0D02L}},{{65535UL},{65535UL},{9UL},{65535UL},{2UL},{0x26D2L}},{{0x2137L},{9UL},{0xFB8DL},{0x26D2L},{0xFB8DL},{9UL}},{{65535UL},{0x2137L},{0xFB8DL},{1UL},{65535UL},{0x26D2L}}},{{{0x0D02L},{1UL},{9UL},{9UL},{1UL},{0x0D02L}},{{9UL},{1UL},{0x0D02L},{0x46E8L},{65535UL},{0xFB8DL}},{{0xFB8DL},{0x2137L},{65535UL},{0x2137L},{0xFB8DL},{1UL}},{{0xFB8DL},{9UL},{0x2137L},{0x46E8L},{2UL},{2UL}},{{9UL},{65535UL},{65535UL},{9UL},{65535UL},{2UL}}},{{{0x0D02L},{2UL},{0x2137L},{1UL},{0x46E8L},{1UL}},{{65535UL},{0x2845L},{65535UL},{0x26D2L},{0x46E8L},{0xFB8DL}},{{0x2137L},{2UL},{0x0D02L},{65535UL},{65535UL},{0x0D02L}},{{65535UL},{65535UL},{9UL},{65535UL},{2UL},{0x26D2L}},{{0x2137L},{9UL},{0xFB8DL},{0x26D2L},{0xFB8DL},{9UL}}}};
static union U2 g_446 = {65527UL};
static union U2 g_447 = {0UL};
static union U2 g_448 = {65535UL};
static union U2 g_449 = {0x598AL};
static union U2 g_450 = {65530UL};
static union U2 g_451 = {65532UL};
static union U2 g_452[5] = {{0x19CAL},{0x19CAL},{0x19CAL},{0x19CAL},{0x19CAL}};
static union U2 g_453 = {0xA202L};
static union U2 *g_441[5][4][4] = {{{&g_453,&g_445[0][1][4],(void*)0,&g_450},{&g_451,(void*)0,(void*)0,&g_451},{&g_453,&g_447,&g_448,&g_444},{&g_446,&g_442,&g_444,&g_452[2]}},{{&g_444,&g_446,&g_449,&g_446},{&g_451,&g_448,&g_452[2],&g_450},{&g_444,&g_442,&g_446,&g_445[0][1][4]},{&g_452[2],&g_451,(void*)0,(void*)0}},{{&g_452[2],&g_452[2],&g_446,&g_447},{&g_444,(void*)0,&g_452[2],&g_442},{&g_451,&g_453,&g_449,&g_452[2]},{&g_450,&g_453,&g_450,&g_442}},{{&g_453,(void*)0,&g_443,&g_447},{&g_447,&g_452[2],&g_451,(void*)0},{&g_445[0][1][4],&g_451,&g_451,&g_445[0][1][4]},{&g_447,&g_442,&g_443,&g_450}},{{&g_453,&g_448,&g_450,&g_446},{&g_450,&g_446,&g_449,&g_446},{&g_451,&g_448,&g_452[2],&g_450},{&g_444,&g_442,&g_446,&g_445[0][1][4]}}};
static int32_t *g_455[3] = {(void*)0,(void*)0,(void*)0};
static int32_t ** const g_454 = &g_455[0];
static int32_t g_532 = 0x1FF0450EL;
static uint64_t *g_563[5] = {&g_86,&g_86,&g_86,&g_86,&g_86};
static union U2 g_576 = {5UL};
static const int32_t *g_613 = (void*)0;
static const uint16_t **g_618 = (void*)0;
static union U5 g_638 = {2L};
static uint64_t * const g_640 = (void*)0;
static uint64_t * const *g_639[4][6] = {{&g_640,(void*)0,&g_640,&g_640,&g_640,&g_640},{&g_640,&g_640,&g_640,&g_640,&g_640,&g_640},{&g_640,(void*)0,&g_640,&g_640,(void*)0,&g_640},{&g_640,&g_640,&g_640,&g_640,&g_640,&g_640}};
static volatile union U3 g_677[3][7][7] = {{{{9UL},{0x3C0F6E4EL},{9UL},{0x3B8AD119L},{4UL},{0xA6C9D3FBL},{4294967295UL}},{{2UL},{4294967293UL},{0xDA88EB3AL},{0x3C0F6E4EL},{0x117FF4FCL},{0xA62081C1L},{0xB9E382B9L}},{{0x3C0F6E4EL},{0xDA88EB3AL},{4294967293UL},{2UL},{0xB24C5A01L},{0xA6C9D3FBL},{0xA6C9D3FBL}},{{0x3B8AD119L},{9UL},{0x3C0F6E4EL},{9UL},{0x3B8AD119L},{4UL},{0xA6C9D3FBL}},{{4294967295UL},{0x2145EC1AL},{0UL},{1UL},{0xA6C9D3FBL},{4294967293UL},{0xB9E382B9L}},{{0UL},{4UL},{2UL},{0xF70A7E7FL},{0x230A89ABL},{0x3B8AD119L},{4294967295UL}},{{4294967295UL},{1UL},{0xA62081C1L},{4294967295UL},{0xA62081C1L},{1UL},{4294967295UL}}},{{{0x3B8AD119L},{1UL},{1UL},{0xA6C9D3FBL},{9UL},{4294967295UL},{0x3C0F6E4EL}},{{0x3C0F6E4EL},{4UL},{4294967288UL},{1UL},{4294967295UL},{0xB9E382B9L},{0x2145EC1AL}},{{2UL},{0x2145EC1AL},{1UL},{0xC486B504L},{1UL},{0xC486B504L},{1UL}},{{9UL},{9UL},{0xA62081C1L},{0xC486B504L},{0xDA88EB3AL},{0UL},{0x230A89ABL}},{{1UL},{0xDA88EB3AL},{2UL},{1UL},{0x3C0F6E4EL},{0x2145EC1AL},{4UL}},{{0xF70A7E7FL},{4294967293UL},{0UL},{0xA6C9D3FBL},{0xDA88EB3AL},{0x117FF4FCL},{0xDA88EB3AL}},{{4294967295UL},{0x3C0F6E4EL},{0x3C0F6E4EL},{4294967295UL},{0x3C0F6E4EL},{1UL},{0xF70A7E7FL}}},{{{1UL},{0x2145EC1AL},{2UL},{0x230A89ABL},{0xB9E382B9L},{4UL},{9UL}},{{0x3B8AD119L},{0xA6C9D3FBL},{0xC486B504L},{0x3C0F6E4EL},{0xB24C5A01L},{0x2145EC1AL},{0xF70A7E7FL}},{{9UL},{4294967288UL},{0xB24C5A01L},{0xB24C5A01L},{4294967288UL},{9UL},{0xC486B504L}},{{9UL},{0x3B8AD119L},{4UL},{0xA6C9D3FBL},{4294967295UL},{0xDA88EB3AL},{0xA62081C1L}},{{0x3B8AD119L},{0xF70A7E7FL},{0xA62081C1L},{5UL},{1UL},{4294967293UL},{4294967295UL}},{{1UL},{0x3B8AD119L},{0x3C0F6E4EL},{0UL},{0UL},{0x3C0F6E4EL},{0x3B8AD119L}},{{0xB9E382B9L},{4294967288UL},{0x3C0F6E4EL},{4294967293UL},{0x117FF4FCL},{0UL},{4UL}}}};
static volatile union U3 * volatile g_676 = &g_677[1][6][5];
static volatile union U3 * volatile *g_675 = &g_676;
static union U3 *g_846 = &g_170;
static union U3 ** const g_845 = &g_846;
static union U3 ** const *g_844 = &g_845;
static union U3 ** const **g_843 = &g_844;
static union U3 ** const **g_850 = &g_844;
static uint32_t g_862[2][1][4] = {{{0UL,0xED6EE752L,0UL,0xED6EE752L}},{{0UL,0xED6EE752L,0UL,0xED6EE752L}}};
static union U1 g_928[3][7][4] = {{{{0x39L},{0x9FL},{0x9FL},{0x39L}},{{0L},{0x9FL},{-7L},{0x9FL}},{{0x9FL},{0x2EL},{-7L},{-7L}},{{0L},{0L},{0x9FL},{-7L}},{{0x39L},{0x2EL},{0x39L},{0x9FL}},{{0x39L},{0x9FL},{0x9FL},{0x39L}},{{0L},{0x9FL},{-7L},{0x9FL}}},{{{0x9FL},{0x2EL},{-7L},{-7L}},{{0L},{0L},{0x9FL},{-7L}},{{0x39L},{0x2EL},{0x39L},{0x9FL}},{{0x39L},{0x9FL},{0x9FL},{0x39L}},{{0L},{0x9FL},{-7L},{0x9FL}},{{0x9FL},{0x2EL},{-7L},{-7L}},{{0L},{0L},{0x9FL},{-7L}}},{{{0x39L},{0x2EL},{0x39L},{0x9FL}},{{0x39L},{0x9FL},{0x9FL},{0x39L}},{{0L},{0x9FL},{-7L},{0x9FL}},{{0x9FL},{0x2EL},{-7L},{-7L}},{{0L},{0L},{0x9FL},{-7L}},{{0x39L},{0x2EL},{0x39L},{0x9FL}},{{0x39L},{0x9FL},{0x9FL},{0x39L}}}};
static union U1 *g_927 = &g_928[1][1][1];
static union U2 g_930 = {0UL};
static const union U3 *g_961 = &g_170;
static const union U3 **g_960[2][1] = {{&g_961},{&g_961}};
static const union U3 ***g_959 = &g_960[1][0];
static const union U3 *** const *g_958 = &g_959;
static int32_t *g_983 = &g_109[2][0][1].f0;
static int32_t ** volatile g_982 = &g_983;
static union U4 g_992 = {0};
static int8_t g_1019 = (-1L);
static uint8_t * volatile g_1070[4] = {&g_928[1][1][1].f1,&g_928[1][1][1].f1,&g_928[1][1][1].f1,&g_928[1][1][1].f1};
static union U3 * const  volatile *g_1075 = &g_846;
static volatile int8_t g_1086 = 0xB5L;
static volatile int8_t * volatile g_1085 = &g_1086;
static volatile int8_t * volatile * volatile g_1084 = &g_1085;
static union U2 g_1100 = {65535UL};
static uint16_t *g_1137 = (void*)0;
static uint16_t **g_1136 = &g_1137;
static const volatile union U5 g_1216 = {-1L};
static volatile union U2 g_1226 = {0x79C0L};
static union U0 g_1233 = {-1L};
static int32_t ** volatile g_1252[6][1] = {{&g_983},{&g_983},{&g_983},{&g_983},{&g_983},{&g_983}};
static volatile uint32_t *g_1259 = &g_677[1][6][5].f0;
static volatile uint32_t ** volatile g_1258 = &g_1259;
static union U3 **g_1265 = (void*)0;
static union U3 ***g_1264 = &g_1265;
static union U3 ****g_1263 = &g_1264;
static volatile int64_t g_1283[2][2][2] = {{{0x642A04EB4D74CDD9LL,0x642A04EB4D74CDD9LL},{0x642A04EB4D74CDD9LL,0x642A04EB4D74CDD9LL}},{{0x642A04EB4D74CDD9LL,0x642A04EB4D74CDD9LL},{0x642A04EB4D74CDD9LL,0x642A04EB4D74CDD9LL}}};
static uint32_t g_1299 = 0x7E1A78B2L;
static volatile union U0 g_1308 = {4L};
static volatile union U6 g_1328 = {-9L};
static union U6 ** volatile g_1356 = &g_108;
static const volatile union U6 *g_1401 = &g_1328;
static const volatile union U6 **g_1400 = &g_1401;
static const volatile union U6 ** volatile *g_1399 = &g_1400;
static const volatile union U6 ** volatile ** volatile g_1398[3][3][5] = {{{&g_1399,&g_1399,(void*)0,&g_1399,&g_1399},{&g_1399,&g_1399,(void*)0,&g_1399,&g_1399},{&g_1399,&g_1399,(void*)0,&g_1399,&g_1399}},{{&g_1399,&g_1399,(void*)0,&g_1399,&g_1399},{&g_1399,&g_1399,(void*)0,&g_1399,&g_1399},{&g_1399,&g_1399,&g_1399,(void*)0,&g_1399}},{{&g_1399,(void*)0,&g_1399,(void*)0,&g_1399},{&g_1399,(void*)0,&g_1399,(void*)0,&g_1399},{&g_1399,(void*)0,&g_1399,(void*)0,&g_1399}}};
static uint64_t g_1423 = 0x5537F5EF1A1786B0LL;
static const union U5 *g_1444 = &g_225[1][1][0];
static union U2 g_1451[3][4][3] = {{{{0xE9D9L},{0xD44BL},{0xBF27L}},{{0x3F43L},{0x3F43L},{65535UL}},{{0xD44BL},{0xE9D9L},{0x3A1DL}},{{0x9C11L},{0x3F43L},{0x9C11L}}},{{{9UL},{0xD44BL},{1UL}},{{0x90F5L},{0x9C11L},{0x9C11L}},{{1UL},{9UL},{0x3A1DL}},{{65528UL},{0x90F5L},{65535UL}}},{{{1UL},{1UL},{0xBF27L}},{{0x90F5L},{65528UL},{0xD548L}},{{9UL},{1UL},{9UL}},{{0x9C11L},{0x90F5L},{0x3F43L}}}};
static volatile union U7 * volatile *g_1463 = (void*)0;
static union U5 *g_1517 = &g_638;
static union U5 *g_1518 = (void*)0;
static union U0 g_1519 = {1L};
static uint64_t g_1524 = 6UL;
static volatile union U2 g_1538 = {0xD967L};
static volatile union U2 g_1539 = {0x34CFL};
static const union U7 *g_1616 = (void*)0;
static const union U7 ** volatile g_1615 = &g_1616;
static union U0 g_1629 = {0x3A5E2BD1703109FCLL};
static const uint32_t g_1724 = 7UL;
static volatile union U5 *g_1776 = &g_197;
static const int32_t g_1791[2][7] = {{0x51BFF5DEL,0x51BFF5DEL,0x51BFF5DEL,0x51BFF5DEL,0x51BFF5DEL,0x51BFF5DEL,0x51BFF5DEL},{0L,0L,0L,0L,0L,0L,0L}};
static union U7 **g_1793 = (void*)0;
static uint64_t **g_1798 = &g_563[3];
static uint64_t ***g_1797 = &g_1798;
static uint64_t ***g_1802 = &g_1798;
static volatile union U5 g_1832 = {0xBBBCE5715B1CCDCELL};
static union U4 **g_1842 = &g_349;
static uint32_t g_1854 = 0x6B9BEEBFL;
static volatile uint32_t ***g_1890 = (void*)0;
static volatile uint32_t *** volatile *g_1889 = &g_1890;
static union U0 *g_1937[7][1] = {{&g_1233},{&g_1233},{&g_1233},{&g_1233},{&g_1233},{&g_1233},{&g_1233}};
static union U0 ** volatile g_1936 = &g_1937[3][0];
static uint16_t g_2008 = 0xD5D2L;
static union U5 g_2024 = {0x3A4A569AA4E1DCB4LL};
static const uint64_t g_2029 = 0xE72D148157EF9526LL;
static const uint64_t g_2031[5] = {0xECFBDFF54F82C9BFLL,0xECFBDFF54F82C9BFLL,0xECFBDFF54F82C9BFLL,0xECFBDFF54F82C9BFLL,0xECFBDFF54F82C9BFLL};
static const uint64_t *g_2030[7][1] = {{&g_2031[1]},{(void*)0},{&g_2031[1]},{&g_2031[1]},{(void*)0},{&g_2031[1]},{&g_2031[1]}};



static int8_t  func_1(void);
static int8_t * func_32(int8_t * const  p_33);
static int8_t * const  func_34(union U1  p_35, int32_t  p_36);
static union U1  func_37(int32_t * p_38, uint64_t  p_39, uint32_t  p_40, int8_t  p_41, int32_t  p_42);
static int32_t * func_43(union U3  p_44);
static union U3  func_45(union U6  p_46);
static int8_t  func_57(const int8_t * p_58, int8_t * p_59, union U7  p_60);
static int32_t  func_75(int32_t * p_76, union U7  p_77, uint32_t  p_78, union U4 ** p_79, union U4 ** p_80);




static int8_t  func_1(void)
{ 
    int64_t l_7 = 4L;
    int32_t l_14 = 0x196E6C8CL;
    int32_t l_15 = 0xD7C3B7C3L;
    int32_t l_16 = 0L;
    int32_t l_17 = 0xC63B8821L;
    int32_t l_18 = 0L;
    int32_t l_20 = (-1L);
    int32_t l_21[7];
    int8_t *l_31[3];
    union U6 l_47 = {7L};
    uint32_t l_1769 = 0x07ED9F63L;
    uint8_t l_1773[2];
    uint16_t l_1837 = 0xB159L;
    union U4 **l_1843 = &g_349;
    union U7 ***l_1845 = &g_1793;
    union U7 ****l_1844 = &l_1845;
    uint16_t ** const l_1846[4][3] = {{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0}};
    union U6 **l_1849 = &g_108;
    uint8_t l_1855 = 1UL;
    const uint32_t *l_1922 = (void*)0;
    int32_t l_1954[3][4] = {{0x1A7195C4L,(-1L),0x1A7195C4L,0x1A7195C4L},{(-1L),(-1L),0x7E974A01L,(-1L)},{(-1L),0x1A7195C4L,0x1A7195C4L,(-1L)}};
    union U3 l_2003 = {0x5160BF96L};
    int i, j;
    for (i = 0; i < 7; i++)
        l_21[i] = 0x401CEA02L;
    for (i = 0; i < 3; i++)
        l_31[i] = (void*)0;
    for (i = 0; i < 2; i++)
        l_1773[i] = 0x44L;
lbl_1885:
    for (g_4 = (-28); (g_4 <= 2); ++g_4)
    { 
        int32_t *l_8 = (void*)0;
        int32_t *l_9 = &g_10;
        int32_t *l_11 = &g_10;
        int32_t *l_12 = &g_10;
        int32_t *l_13[1];
        int32_t l_19 = 0xEE879096L;
        uint32_t l_22 = 0x910760B9L;
        union U1 l_1719 = {1L};
        const union U3 l_1763[1][4][1] = {{{{0x72C38652L}},{{0x398224F2L}},{{0x72C38652L}},{{0x398224F2L}}}};
        const union U7 **l_1792 = &g_1616;
        union U7 l_1819 = {-6L};
        uint32_t *l_1823 = &l_22;
        uint32_t **l_1822 = &l_1823;
        uint32_t ***l_1821[5] = {&l_1822,&l_1822,&l_1822,&l_1822,&l_1822};
        uint32_t ****l_1820 = &l_1821[1];
        uint32_t ***l_1824 = (void*)0;
        uint32_t l_1827[3][2][2] = {{{1UL,4294967288UL},{0x765E3C22L,4294967288UL}},{{1UL,0x765E3C22L},{0x71C4E0DDL,0x71C4E0DDL}},{{0x71C4E0DDL,0x765E3C22L},{1UL,4294967288UL}}};
        uint16_t *l_1828[5][5] = {{&g_1100.f0,&g_446.f0,&g_453.f0,&g_453.f0,&g_446.f0},{&g_451.f0,(void*)0,&g_446.f0,&g_446.f0,(void*)0},{&g_1100.f0,&g_446.f0,&g_453.f0,&g_453.f0,&g_446.f0},{&g_451.f0,(void*)0,&g_446.f0,&g_446.f0,(void*)0},{&g_1100.f0,&g_446.f0,&g_453.f0,&g_453.f0,&g_446.f0}};
        int32_t l_1831 = 0xE2FA49FDL;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_13[i] = &g_10;
        --l_22;
    }
    if (((((g_145 = (g_1832 , (l_47.f2 = ((((l_15 , (safe_lshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(((((g_1538.f1 | 0xCCF5L) || (((g_225[1][1][0].f0 = l_1837) , (((((safe_sub_func_uint8_t_u_u((((((*l_1844) = (((((safe_rshift_func_int8_t_s_s(((g_1842 = &g_349) != l_1843), 2)) || 0x00B3EF2FA782E355LL) , l_7) == 9UL) , (void*)0)) == (void*)0) || l_7) != l_1837), l_47.f0)) , &g_1793) != (void*)0) == 0x34AB4DA1L) ^ 18446744073709551609UL)) != 0UL)) >= 0xD9EF11B3L) ^ l_47.f2), 1L)), l_47.f0))) < l_47.f0) , l_1846[2][1]) != &g_1137)))) || 0x0DL) < 0xC8L) | (-6L)))
    { 
        int64_t l_1864 = 0xAE840DEF434B433FLL;
        int32_t l_1865 = (-1L);
        (*g_983) = (safe_mod_func_uint32_t_u_u(((*g_427) < ((void*)0 == l_1849)), ((((safe_lshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_s((l_1855 &= g_1854), (safe_add_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u((((l_1865 = ((((safe_sub_func_uint32_t_u_u((((*g_927) , (safe_div_func_uint64_t_u_u(l_1864, g_638.f0))) | l_21[5]), l_1864)) ^ 9UL) | l_18) , l_7)) | g_119) , l_1837), l_47.f0)), 8UL)))), l_1864)) < g_1423) , g_227.f0) || 0x224E90F9L)));
    }
    else
    { 
        uint32_t l_1866 = 4294967292UL;
        int32_t l_1908[3][3][5] = {{{0xD34BA562L,(-2L),0x49482227L,7L,0L},{0x1E1839AEL,(-1L),7L,0x0C6951FDL,7L},{7L,7L,0xBB49E73BL,0x49482227L,2L}},{{7L,0L,2L,1L,9L},{0x1E1839AEL,9L,0L,0xD7D68C51L,3L},{0xD34BA562L,0L,0L,0xD34BA562L,0xA50235C9L}},{{(-2L),7L,0L,2L,2L},{(-1L),0xA50235C9L,1L,0x0C6951FDL,0L},{3L,0L,(-1L),(-1L),0L}}};
        union U3 l_1924[3][2][3] = {{{{0xC26C4DD7L},{0xC26C4DD7L},{0xC26C4DD7L}},{{0xC26C4DD7L},{0xC26C4DD7L},{0xC26C4DD7L}}},{{{0xC26C4DD7L},{0xC26C4DD7L},{0xC26C4DD7L}},{{0xC26C4DD7L},{0xC26C4DD7L},{0xC26C4DD7L}}},{{{0xC26C4DD7L},{0xC26C4DD7L},{0xC26C4DD7L}},{{0xC26C4DD7L},{0xC26C4DD7L},{0xC26C4DD7L}}}};
        uint16_t l_1960 = 5UL;
        uint8_t l_2032 = 0x1AL;
        int i, j, k;
        if (((*g_1085) && l_1866))
        { 
            union U6 l_1873 = {8L};
            int32_t l_1884[4][1][1];
            int i, j, k;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_1884[i][j][k] = 0L;
                }
            }
            for (g_638.f0 = 0; (g_638.f0 <= 2); g_638.f0 += 1)
            { 
                uint32_t l_1888[4][5][1] = {{{0x890E7F44L},{0x87106422L},{0xEF190530L},{0x87106422L},{0x890E7F44L}},{{0x890E7F44L},{0x87106422L},{0xEF190530L},{0x87106422L},{0x890E7F44L}},{{0x890E7F44L},{0x87106422L},{0xEF190530L},{0x87106422L},{0x890E7F44L}},{{0x890E7F44L},{0x87106422L},{0xEF190530L},{0x87106422L},{0x890E7F44L}}};
                int64_t l_1891 = 0x2F3047C579D37F77LL;
                const int32_t l_1893 = 0L;
                int32_t l_1896[7][5][2] = {{{0xF3A2B805L,0xE1A93D2CL},{0xE1A93D2CL,0xF3A2B805L},{0xE1A93D2CL,0xE1A93D2CL},{0xF3A2B805L,0xE1A93D2CL},{0xE1A93D2CL,0xF3A2B805L}},{{0xE1A93D2CL,0xE1A93D2CL},{0xF3A2B805L,0xE1A93D2CL},{0xE1A93D2CL,0xF3A2B805L},{0xE1A93D2CL,0xE1A93D2CL},{0xF3A2B805L,0xE1A93D2CL}},{{0xE1A93D2CL,0xF3A2B805L},{0xE1A93D2CL,0xE1A93D2CL},{0xF3A2B805L,0xE1A93D2CL},{0xE1A93D2CL,0xF3A2B805L},{0xE1A93D2CL,0xE1A93D2CL}},{{0xF3A2B805L,0xE1A93D2CL},{0xE1A93D2CL,0xF3A2B805L},{0xE1A93D2CL,0xE1A93D2CL},{0xF3A2B805L,0xE1A93D2CL},{0xE1A93D2CL,0xF3A2B805L}},{{0xE1A93D2CL,0xE1A93D2CL},{0xF3A2B805L,0xE1A93D2CL},{0xE1A93D2CL,0xF3A2B805L},{0xE1A93D2CL,0xE1A93D2CL},{0xF3A2B805L,0xE1A93D2CL}},{{0xE1A93D2CL,0xF3A2B805L},{0xE1A93D2CL,0xE1A93D2CL},{0xF3A2B805L,0xE1A93D2CL},{0xE1A93D2CL,0xF3A2B805L},{0xE1A93D2CL,0xE1A93D2CL}},{{0xF3A2B805L,0xE1A93D2CL},{0xE1A93D2CL,0xF3A2B805L},{0xE1A93D2CL,0xE1A93D2CL},{0xF3A2B805L,0xE1A93D2CL},{0xE1A93D2CL,0xF3A2B805L}}};
                uint32_t l_1909 = 0x480196B3L;
                int i, j, k;
                for (g_448.f3 = 2; (g_448.f3 >= 0); g_448.f3 -= 1)
                { 
                    uint8_t *l_1874 = &g_214[4].f1;
                    const int32_t l_1881 = (-8L);
                    int16_t l_1882 = 0x9955L;
                    uint8_t *l_1883 = &l_1773[1];
                    l_1884[1][0][0] ^= (((*l_1883) = ((1UL <= (l_1882 = ((((((*g_983) = (safe_add_func_int64_t_s_s(((safe_add_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u((((l_1873 , (g_1629 , ((*l_1874) = (l_47.f2 , 0xC4L)))) <= (safe_div_func_uint64_t_u_u(((safe_mul_func_uint8_t_u_u((safe_div_func_uint64_t_u_u(l_1866, 0xE5627D914D4323EELL)), l_1837)) | l_1881), 1L))) == 2L), (-6L))) == 18446744073709551608UL), 0xD424L)) || 0xBC45L), l_1873.f1))) , &g_532) == &g_532) | 0x2E52FDDADEA634BALL) | g_862[0][0][3]))) >= g_448.f2)) > 0xE0L);
                    if (g_119)
                        goto lbl_1885;
                }
                for (g_1299 = 0; (g_1299 <= 2); g_1299 += 1)
                { 
                    int16_t l_1892 = (-6L);
                    int32_t *l_1894 = &g_443.f3;
                    int32_t *l_1895 = (void*)0;
                    int32_t *l_1897 = &g_109[2][0][1].f2;
                    int32_t *l_1898 = &l_21[5];
                    int32_t *l_1899 = &g_443.f3;
                    int32_t *l_1900 = &g_447.f3;
                    int32_t *l_1901 = &g_4;
                    int32_t *l_1902 = &g_74;
                    int32_t *l_1903 = &g_450.f3;
                    int32_t *l_1904 = &l_1896[0][4][0];
                    int32_t *l_1905 = (void*)0;
                    int32_t l_1906 = 0L;
                    int32_t *l_1907[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1907[i] = &l_15;
                    l_1896[0][4][0] ^= (((**g_1258) & ((((safe_mod_func_int16_t_s_s((l_1855 < ((((l_1888[2][1][0] = (g_71 <= (g_1791[1][5] != g_109[2][0][1].f0))) , g_638.f2) == (l_1891 |= ((void*)0 == g_1889))) , g_862[1][0][3])), 0x0249L)) | l_1892) < l_1893) != 0x1B15694294BF8A92LL)) , 5L);
                    (*l_1894) = l_1896[1][0][0];
                    --l_1909;
                }
            }
        }
        else
        { 
            union U1 l_1923[6][1] = {{{0x3DL}},{{0x3DL}},{{-2L}},{{0x3DL}},{{0x3DL}},{{-2L}}};
            int32_t l_1934 = (-5L);
            int32_t l_1963[2][3] = {{(-9L),(-9L),(-9L)},{1L,1L,1L}};
            union U7 *l_2023 = &g_64;
            union U7 **l_2022 = &l_2023;
            int i, j;
            if (((safe_mul_func_uint16_t_u_u(((safe_sub_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((((safe_div_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((((l_1922 == &l_1866) & (l_1923[3][0] , l_1908[1][0][1])) != (***g_1797)), 0)), l_1773[1])) , (*g_1258)) != &l_1866), l_1908[1][0][1])), l_1923[3][0].f1)) ^ g_64.f0), l_1923[3][0].f3)) >= g_1423))
            { 
                int32_t *l_1925 = (void*)0;
                int32_t *l_1926 = &g_453.f3;
                int32_t *l_1927 = (void*)0;
                int32_t *l_1928 = (void*)0;
                int32_t *l_1929 = &g_444.f3;
                int32_t *l_1930 = &g_450.f3;
                int32_t *l_1931 = (void*)0;
                int32_t *l_1932 = (void*)0;
                int32_t *l_1933[3][7][6] = {{{(void*)0,(void*)0,(void*)0,(void*)0,&g_4,&l_15},{&l_18,&l_14,&l_21[5],&l_20,&l_47.f0,&l_1908[1][0][1]},{&g_4,&l_47.f0,&g_74,&l_20,&l_47.f2,(void*)0},{&l_18,&l_21[0],&g_109[2][0][1].f0,(void*)0,&l_20,&l_15},{(void*)0,&g_10,&l_16,&l_18,&l_15,&l_21[5]},{&l_21[6],&l_1908[0][2][0],&l_47.f2,&g_109[2][0][1].f2,&g_109[2][0][1].f0,&l_21[5]},{&g_4,&l_15,&l_16,&l_47.f2,&l_47.f2,&l_47.f0}},{{&l_18,&g_109[2][0][1].f2,&l_21[5],(void*)0,&g_10,&l_18},{&l_15,(void*)0,&g_10,&l_15,&l_17,&l_18},{&l_47.f2,&l_47.f0,(void*)0,&l_21[6],&l_21[6],(void*)0},{&l_21[0],&l_21[0],&l_18,&l_47.f2,&l_47.f0,&l_21[5]},{(void*)0,&g_4,&g_71,&l_47.f0,&l_14,&l_18},{&l_17,(void*)0,&g_71,(void*)0,&l_21[0],&l_21[5]},{&l_15,(void*)0,&l_18,&g_4,&g_74,&l_47.f0}},{{&g_4,&g_74,&l_47.f0,&g_109[2][0][1].f2,&l_47.f0,&l_17},{&l_18,&g_67,&l_14,(void*)0,&l_18,&l_21[5]},{&l_18,&l_15,(void*)0,&l_47.f0,&l_21[5],(void*)0},{&g_109[2][0][1].f0,&g_109[2][0][1].f2,&l_14,&l_47.f2,&l_47.f2,&g_10},{&l_14,&l_15,&l_47.f0,&g_109[2][0][1].f0,&l_18,&l_17},{&l_1908[0][2][0],&l_20,&l_16,&l_15,&l_16,&l_20},{&g_109[2][0][1].f0,&l_21[5],&l_15,&l_1908[1][0][1],&l_47.f0,&g_74}}};
                int i, j, k;
                l_1934 ^= (**g_982);
            }
            else
            { 
                uint16_t l_1957 = 0x2ED5L;
                uint64_t *** const *l_1970 = (void*)0;
                uint32_t l_1979 = 4294967288UL;
                uint8_t *l_1980 = (void*)0;
                uint8_t *l_1981[6];
                int32_t l_1989 = 0L;
                uint8_t l_1994[4][6][3] = {{{1UL,1UL,0x66L},{0xFBL,0x2CL,6UL},{255UL,1UL,255UL},{5UL,252UL,0x8DL},{0x23L,255UL,255UL},{0x8DL,0x79L,6UL}},{{251UL,0x23L,0x66L},{0x8DL,3UL,255UL},{0x23L,251UL,252UL},{5UL,3UL,5UL},{255UL,0x23L,1UL},{0xFBL,0x79L,5UL}},{{1UL,255UL,252UL},{0x58L,252UL,255UL},{1UL,1UL,0x66L},{0xFBL,0x2CL,6UL},{255UL,1UL,255UL},{5UL,252UL,0x8DL}},{{0x23L,255UL,255UL},{0x8DL,0x79L,6UL},{251UL,0x23L,0x66L},{0x8DL,3UL,255UL},{0x23L,251UL,252UL},{5UL,3UL,5UL}}};
                uint32_t l_2009 = 0x56FD8A0AL;
                int i, j, k;
                for (i = 0; i < 6; i++)
                    l_1981[i] = (void*)0;
                for (g_451.f0 = 0; (g_451.f0 <= 2); g_451.f0 += 1)
                { 
                    union U0 *l_1935 = &g_1233;
                    (*g_1936) = l_1935;
                    if (l_1855)
                        continue;
                }
                for (g_223.f1 = 0; (g_223.f1 <= 0); g_223.f1 += 1)
                { 
                    uint8_t l_1938[2];
                    int64_t *l_1942 = (void*)0;
                    int64_t *l_1943[7] = {&g_227.f0,&g_227.f0,(void*)0,&g_227.f0,&g_227.f0,(void*)0,&g_227.f0};
                    int32_t *l_1955 = &g_1100.f3;
                    int32_t *l_1956[7];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1938[i] = 0x6AL;
                    for (i = 0; i < 7; i++)
                        l_1956[i] = &l_17;
                    (*g_983) = (l_20 && (l_1938[0] >= (((**g_1258) >= ((safe_unary_minus_func_int8_t_s((g_127 = (safe_mod_func_int64_t_s_s((g_227.f0 |= g_442.f0), (safe_rshift_func_int8_t_s_u((safe_rshift_func_uint16_t_u_u(l_1923[3][0].f3, 13)), 0))))))) & (safe_div_func_int16_t_s_s(((safe_add_func_int8_t_s_s((g_74 & (safe_mod_func_int16_t_s_s(0xBF9FL, 65530UL))), 0x65L)) >= g_214[4].f0), l_1954[1][2])))) , (*g_1259))));
                    ++l_1957;
                    (*g_454) = (void*)0;
                    l_1960--;
                    (*g_983) &= (l_1963[0][0] = l_1960);
                }
                if ((safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((l_1934 = (((*g_1517) , ((l_1979 = (safe_add_func_uint64_t_u_u((((*g_1401) , l_1970) != &g_1797), (((safe_rshift_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_s(249UL, (safe_sub_func_int16_t_s_s((safe_sub_func_int16_t_s_s((-1L), 0UL)), g_64.f0)))) > l_1923[3][0].f0), g_443.f0)) , (-1L)) != g_445[0][1][4].f0)))) <= 0x72L)) != l_1957)), l_1908[1][0][1])), 0x71L)))
                { 
                    int32_t *l_1982 = &g_74;
                    int32_t *l_1983 = &l_1908[1][0][1];
                    int32_t *l_1984 = (void*)0;
                    int32_t *l_1985 = &g_445[0][1][4].f3;
                    int32_t *l_1986 = &l_47.f2;
                    int32_t *l_1987 = &g_178.f3;
                    int32_t *l_1988 = &l_1963[0][0];
                    int32_t *l_1990 = &g_164.f3;
                    int32_t *l_1991 = (void*)0;
                    int32_t *l_1992[7][1] = {{&l_16},{&l_1963[1][0]},{&l_16},{&l_16},{&l_1963[1][0]},{&l_16},{&l_16}};
                    int32_t l_1993 = 1L;
                    int i, j;
                    ++l_1994[3][5][0];
                    (*l_1982) = (safe_sub_func_uint8_t_u_u(((safe_add_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u(((l_2003 , ((safe_add_func_uint8_t_u_u((((safe_mod_func_uint16_t_u_u(g_227.f3, 0x0C88L)) >= (g_928[1][1][1].f3 = 0x9FL)) || ((l_1960 && ((-9L) >= 6UL)) <= (***g_1802))), 255UL)) >= 0x28EDD354L)) , 0L), g_2008)), g_64.f0)) || l_16), 1UL));
                }
                else
                { 
                    uint16_t l_2012 = 65526UL;
                    const uint64_t *l_2028[6];
                    const uint64_t **l_2027 = &l_2028[1];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_2028[i] = &g_2029;
                    l_2009--;
                    if (g_638.f2)
                        goto lbl_2013;
lbl_2013:
                    (*g_983) = l_2012;
                    (*g_983) &= ((((***g_1797)++) , g_71) > (safe_lshift_func_uint16_t_u_u(((((safe_div_func_int64_t_s_s((0x53A807412D19850BLL && (safe_mul_func_int8_t_s_s(l_1957, (l_2022 == (g_2024 , (void*)0))))), ((safe_sub_func_int16_t_s_s(((g_2030[2][0] = ((*l_2027) = (**g_1797))) == (void*)0), (-9L))) || l_2012))) , 0x7B90DC1DEF14368BLL) < l_1866) & l_1994[3][5][0]), 3)));
                    ++l_2032;
                    (*g_983) |= (l_1960 & g_451.f0);
                }
            }
        }
    }
    return l_20;
}



static int8_t * func_32(int8_t * const  p_33)
{ 
    const int32_t *l_1706[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    const int32_t **l_1707 = &l_1706[4];
    int8_t *l_1708 = &g_214[4].f3;
    int i;
    (*l_1707) = l_1706[4];
    (*g_454) = (void*)0;
    return l_1708;
}



static int8_t * const  func_34(union U1  p_35, int32_t  p_36)
{ 
    union U4 ** const l_1438 = &g_349;
    union U4 **l_1439 = &g_349;
    const uint32_t l_1440 = 1UL;
    const union U5 *l_1443 = &g_223;
    int32_t *l_1445[5];
    int32_t l_1466 = 0xAEB376BBL;
    uint64_t **l_1481 = &g_563[4];
    uint64_t ***l_1480 = &l_1481;
    int16_t *l_1527 = &g_227.f2;
    union U6 l_1534 = {0x631B8354L};
    union U3 l_1535 = {0x5FCE5F21L};
    uint8_t *l_1536 = &g_928[1][1][1].f1;
    uint32_t l_1537 = 4294967295UL;
    uint16_t l_1553 = 0xF8ECL;
    uint32_t *l_1554 = &g_170.f0;
    uint32_t *l_1555 = &g_1299;
    uint64_t l_1556 = 0UL;
    union U6 * const *l_1558 = &g_108;
    union U6 * const **l_1557 = &l_1558;
    const union U3 *** const *l_1600 = (void*)0;
    union U3 l_1644 = {4294967295UL};
    int i;
    for (i = 0; i < 5; i++)
        l_1445[i] = &g_443.f3;
    for (p_35.f3 = 0; (p_35.f3 <= (-21)); p_35.f3--)
    { 
        l_1439 = l_1438;
    }
    if (l_1440)
    { 
        const union U7 l_1462[1] = {{-7L}};
        int i;
        for (g_178.f2 = 29; (g_178.f2 != 32); g_178.f2++)
        { 
            g_1444 = l_1443;
            if (p_35.f1)
                break;
        }
        for (g_576.f3 = 0; (g_576.f3 <= 1); g_576.f3 += 1)
        { 
            int64_t l_1452 = (-5L);
            int8_t * const l_1471 = (void*)0;
            (*g_454) = l_1445[3];
            for (g_227.f1 = 0; (g_227.f1 <= 1); g_227.f1 += 1)
            { 
                int64_t *l_1453 = (void*)0;
                int64_t *l_1454[6] = {&g_638.f0,&g_1233.f0,&g_1233.f0,&g_638.f0,&g_1233.f0,&g_1233.f0};
                int32_t l_1455 = (-8L);
                int32_t l_1464 = 0L;
                uint64_t *l_1465 = &g_86;
                union U7 *l_1468 = &g_64;
                union U7 **l_1467 = &l_1468;
                uint32_t *l_1469[6][3][1] = {{{&g_170.f0},{(void*)0},{&g_170.f0}},{{(void*)0},{&g_170.f0},{(void*)0}},{{(void*)0},{&g_170.f0},{(void*)0}},{{&g_170.f0},{(void*)0},{&g_170.f0}},{{(void*)0},{(void*)0},{&g_170.f0}},{{(void*)0},{&g_170.f0},{(void*)0}}};
                int32_t l_1470[1];
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_1470[i] = 0x532B1F04L;
                if (((safe_lshift_func_int16_t_s_s((safe_add_func_int16_t_s_s((~(l_1470[0] &= (((((l_1455 |= ((**g_1084) && (g_1451[2][2][2] , l_1452))) <= (safe_lshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s((safe_sub_func_uint32_t_u_u(g_170.f0, ((l_1462[0] , g_1463) == ((((*l_1465) ^= l_1464) || l_1466) , l_1467)))), g_109[2][0][1].f1)), 12))) & 0xF9033509L) & 0xADB2D81E72094059LL) && 0x79ECL))), g_1423)), g_64.f0)) < p_35.f1))
                { 
                    return l_1471;
                }
                else
                { 
                    return l_1471;
                }
            }
        }
    }
    else
    { 
        int64_t l_1482[4];
        int32_t l_1483 = (-1L);
        int32_t *l_1486 = &g_576.f3;
        union U6 l_1506[1][7][3] = {{{{-1L},{0xB672DE64L},{0xB672DE64L}},{{1L},{0xE316A390L},{0xE316A390L}},{{0xB672DE64L},{1L},{1L}},{{0xE316A390L},{1L},{1L}},{{0xB672DE64L},{1L},{1L}},{{0xE316A390L},{1L},{1L}},{{0xB672DE64L},{1L},{1L}}}};
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_1482[i] = 0x5BB2B48E7C3079FBLL;
        l_1483 = (safe_lshift_func_uint8_t_u_s((safe_div_func_int32_t_s_s((g_1233 , ((p_35.f0 & ((safe_mul_func_uint8_t_u_u(p_35.f0, (safe_mul_func_uint16_t_u_u((p_35.f3 == (1L <= (((((***g_1399) , (void*)0) != l_1480) < p_35.f1) , l_1482[0]))), (-1L))))) != 0x99C3L)) ^ 1UL)), p_35.f0)), 7));
lbl_1487:
        for (g_453.f0 = 0; (g_453.f0 >= 44); g_453.f0++)
        { 
            l_1486 = l_1445[3];
            if (g_453.f0)
                goto lbl_1487;
        }
        for (g_443.f0 = (-25); (g_443.f0 >= 54); g_443.f0 = safe_add_func_int16_t_s_s(g_443.f0, 7))
        { 
            int32_t l_1505 = 0xBEA556C2L;
            uint32_t l_1514 = 1UL;
            int32_t l_1521 = 0x7E61B28AL;
            for (p_35.f3 = 0; (p_35.f3 >= 0); p_35.f3 -= 1)
            { 
                uint8_t *l_1509 = &g_214[4].f1;
                uint8_t *l_1510 = (void*)0;
                uint8_t *l_1511 = &g_928[1][1][1].f1;
                int8_t *l_1512 = &g_1019;
                uint32_t *l_1513 = &g_1299;
                int32_t l_1520 = 0xE5930B54L;
                int i, j;
                l_1514 |= (((((*l_1513) = (safe_sub_func_uint32_t_u_u((*g_1259), (safe_add_func_uint32_t_u_u(4294967287UL, (safe_lshift_func_int16_t_s_u((safe_sub_func_int8_t_s_s(((*l_1512) = ((safe_rshift_func_uint8_t_u_u(((0x2A5681B3L >= ((safe_div_func_uint32_t_u_u(((!((*l_1511) = ((*l_1509) = ((safe_mod_func_uint32_t_u_u(l_1505, p_35.f3)) == (l_1506[0][2][1] , (safe_div_func_int8_t_s_s((-1L), p_35.f3))))))) > p_35.f0), 0xDCAA688DL)) , p_35.f3)) ^ p_35.f1), p_35.f1)) < 0L)), 0x9BL)), 2))))))) >= p_35.f1) < p_35.f3) || l_1505);
                for (g_170.f0 = 0; (g_170.f0 <= 0); g_170.f0 += 1)
                { 
                    union U5 *l_1516 = &g_223;
                    union U5 **l_1515[2][4] = {{&l_1516,(void*)0,(void*)0,&l_1516},{(void*)0,&l_1516,(void*)0,(void*)0}};
                    int i, j, k;
                    (*g_454) = &l_1483;
                    l_1521 = (g_1283[(g_170.f0 + 1)][p_35.f3][(g_170.f0 + 1)] , (l_1520 = ((&g_862[1][0][1] != (void*)0) ^ ((g_1518 = (g_1517 = &g_227)) != (g_1519 , &g_223)))));
                }
            }
            if (p_35.f1)
                continue;
            g_1524 |= (((l_1483 &= (l_1506[0][2][1] , ((((*g_427) == ((l_1521 = p_35.f0) < 0xB95E8072L)) > l_1506[0][2][1].f2) <= ((safe_div_func_uint8_t_u_u(248UL, g_71)) ^ p_35.f0)))) || (*g_1259)) != p_36);
        }
        (*g_454) = (void*)0;
    }
    l_1537 = ((safe_add_func_int16_t_s_s(p_36, ((*l_1527) &= (0xFDL >= p_36)))) && ((safe_lshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(0x56D5L, 5)), 0)) >= ((safe_mod_func_uint8_t_u_u(((*l_1536) = ((l_1535 , 0x997975AFL) > (**g_1258))), g_930.f0)) > p_36)));
    if (((g_1538 , g_1539) , (((safe_mul_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(0x60L, (safe_div_func_int64_t_s_s(((((*l_1555) = (0L > ((*l_1554) ^= (safe_unary_minus_func_int64_t_s((safe_mod_func_int64_t_s_s(((((***l_1480) = ((0x9792L | ((((((safe_add_func_int8_t_s_s((p_35.f3 | l_1553), p_36)) != 0UL) < 0x87C9D015L) < (*g_427)) <= g_127) != 0x5289L)) || g_862[1][0][0])) == 0x7BE8850FF7AD937BLL) && (-1L)), 18446744073709551613UL))))))) || l_1556) > g_1451[2][2][2].f0), 0x23463C723DB0D2E3LL)))), p_36)), 0xF0L)) , (void*)0) != (void*)0)))
    { 
        int32_t l_1559 = 1L;
        int32_t l_1563 = (-1L);
        int32_t l_1568 = (-1L);
        int32_t l_1569 = 0x0899AD06L;
        int32_t l_1571 = 3L;
        int32_t l_1572[2];
        union U3 ****l_1599 = &g_1264;
        uint64_t *l_1602[1];
        uint64_t **l_1613 = &l_1602[0];
        union U7 l_1648 = {0xD2L};
        union U6 **l_1668 = &g_108;
        int i;
        for (i = 0; i < 2; i++)
            l_1572[i] = (-10L);
        for (i = 0; i < 1; i++)
            l_1602[i] = (void*)0;
        if (((l_1557 == &l_1558) && l_1559))
        { 
            int8_t * const l_1560 = &g_127;
            return l_1560;
        }
        else
        { 
            int16_t l_1561 = 0L;
            int32_t l_1562 = (-3L);
            int32_t l_1564 = 1L;
            int32_t l_1565 = (-7L);
            int32_t l_1566 = (-6L);
            int32_t l_1567 = 0L;
            int32_t l_1570 = (-6L);
            uint64_t l_1573[7];
            union U3 l_1586 = {0x2C82F9C1L};
            const union U3 *** const **l_1601 = &g_958;
            union U6 **l_1605[5][5][2] = {{{&g_108,&g_108},{&g_108,&g_108},{&g_108,&g_108},{&g_108,&g_108},{&g_108,&g_108}},{{&g_108,&g_108},{&g_108,&g_108},{&g_108,&g_108},{&g_108,&g_108},{&g_108,&g_108}},{{&g_108,&g_108},{&g_108,&g_108},{&g_108,&g_108},{&g_108,(void*)0},{&g_108,(void*)0}},{{&g_108,&g_108},{&g_108,&g_108},{&g_108,&g_108},{&g_108,&g_108},{&g_108,&g_108}},{{&g_108,&g_108},{&g_108,&g_108},{&g_108,&g_108},{&g_108,&g_108},{&g_108,&g_108}}};
            union U6 ***l_1604 = &l_1605[4][4][1];
            union U6 ****l_1603 = &l_1604;
            int8_t *l_1606 = &g_97;
            union U5 *l_1641 = (void*)0;
            uint16_t *l_1674 = (void*)0;
            uint16_t *l_1675 = &g_443.f0;
            int i, j, k;
            for (i = 0; i < 7; i++)
                l_1573[i] = 0x86644C5EB784DF07LL;
            l_1573[6]++;
            if ((safe_mul_func_int16_t_s_s(((p_35.f1 | (safe_mod_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((safe_mul_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((l_1586 , ((*l_1606) = (safe_sub_func_uint8_t_u_u((((safe_lshift_func_uint8_t_u_u((((safe_mul_func_int16_t_s_s((safe_mod_func_int32_t_s_s((p_35.f0 , (p_35.f0 > (safe_add_func_int64_t_s_s(((l_1599 == ((*l_1601) = l_1600)) | (((*l_1536) = (((**l_1480) = &g_105) != l_1602[0])) == l_1570)), p_36)))), 0x58DAEDC1L)), 0x24C5L)) , l_1603) == &l_1557), 5)) >= l_1569) >= p_36), p_35.f1)))), 0x90L)), p_35.f1)), 0)), 0xBB00L))) , l_1565), 0UL)))
            { 
                const union U7 *l_1614 = &g_64;
                for (l_1561 = (-26); (l_1561 == (-26)); l_1561 = safe_add_func_uint16_t_u_u(l_1561, 9))
                { 
                    uint16_t l_1609[7];
                    uint64_t **l_1612 = &l_1602[0];
                    int i;
                    for (i = 0; i < 7; i++)
                        l_1609[i] = 0xB5EEL;
                    ++l_1609[0];
                    l_1613 = l_1612;
                    if (p_35.f0)
                        continue;
                    (*g_1615) = l_1614;
                }
            }
            else
            { 
                int64_t *l_1622 = &g_225[1][1][0].f0;
                int64_t *l_1623 = &g_223.f0;
                int64_t *l_1624 = &g_227.f0;
                int64_t *l_1625 = &g_1519.f0;
                int32_t l_1626[1];
                uint16_t *l_1632[2];
                int32_t l_1642 = 0x0CE78448L;
                int64_t l_1643[4][4] = {{0x04BC71A7F1BC7A84LL,(-1L),0x04BC71A7F1BC7A84LL,(-1L)},{0x04BC71A7F1BC7A84LL,(-1L),0x04BC71A7F1BC7A84LL,(-1L)},{0x04BC71A7F1BC7A84LL,(-1L),0x04BC71A7F1BC7A84LL,(-1L)},{0x04BC71A7F1BC7A84LL,(-1L),0x04BC71A7F1BC7A84LL,(-1L)}};
                uint32_t l_1656 = 0x628A712DL;
                int i, j;
                for (i = 0; i < 1; i++)
                    l_1626[i] = 1L;
                for (i = 0; i < 2; i++)
                    l_1632[i] = &g_992.f1;
                for (g_451.f2 = 19; (g_451.f2 > 7); g_451.f2--)
                { 
                    return &g_1019;
                }
                l_1572[1] |= ((&l_1564 != (void*)0) , (((((*l_1625) ^= ((*l_1622) = ((p_35 , (+((**g_1258) != (p_35.f3 == ((safe_mod_func_int64_t_s_s(0x45E3930BBF5E7BEBLL, g_445[0][1][4].f0)) != p_36))))) == p_36))) < p_35.f3) > l_1626[0]) >= 0x3ABAD78E8D3C0054LL));
                if ((safe_rshift_func_uint8_t_u_u((g_1629 , ((*l_1536) = (((-1L) != (safe_lshift_func_uint16_t_u_u(p_35.f0, (g_442.f0--)))) || (safe_sub_func_int32_t_s_s(((safe_add_func_int16_t_s_s((l_1626[0] = g_1308.f1), ((((((void*)0 != &g_1399) == ((safe_div_func_int64_t_s_s((((((l_1641 != l_1443) , g_10) , p_35.f3) < l_1573[4]) | l_1642), l_1643[3][0])) , g_109[2][0][1].f0)) != l_1566) , (-9L)) && p_36))) <= l_1643[3][2]), 1L))))), g_1519.f0)))
                { 
                    int64_t l_1645 = 0x4CEB3777F6D998FCLL;
                    int32_t l_1649 = 0x6A021BB3L;
                    int32_t l_1652 = 0xC1B70003L;
                    (*g_454) = (*g_982);
                    l_1568 = p_35.f3;
                    l_1568 &= (l_1563 = ((l_1645 = p_35.f0) == (safe_mod_func_uint64_t_u_u((l_1648 , (++(**l_1481))), 1L))));
                    l_1571 = (l_1652 |= p_35.f0);
                }
                else
                { 
                    union U3 l_1653 = {4294967295UL};
                    int8_t * const l_1657 = &g_127;
                    (*g_454) = &l_1626[0];
                    l_1571 |= (l_1564 = l_1561);
                    l_1656 |= (((safe_mod_func_int64_t_s_s(0x1BD80C0029ED97A4LL, 0x0F5334F920E45D03LL)) == 0x806B71AEL) == p_36);
                    (**g_1263) = (**l_1599);
                    return l_1657;
                }
            }
            l_1568 ^= (((*g_927) , ((0xBB26L == 0x21CCL) || (safe_rshift_func_uint16_t_u_u(l_1572[1], 6)))) & (safe_lshift_func_uint16_t_u_s(((*l_1675) &= (safe_lshift_func_int16_t_s_u((safe_sub_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u(((*l_1554) = ((l_1668 != ((safe_sub_func_uint32_t_u_u((**g_1258), (safe_div_func_int16_t_s_s((~18446744073709551615UL), l_1569)))) , (*l_1557))) || 0x1EL)), g_453.f0)), 8L)), p_35.f1))), p_35.f0)));
        }
    }
    else
    { 
        int32_t l_1676 = 0L;
        union U6 *l_1687 = (void*)0;
        int32_t l_1688 = 1L;
        int32_t *l_1701 = (void*)0;
        l_1676 = p_35.f1;
        for (g_576.f0 = 0; (g_576.f0 <= 1); g_576.f0 += 1)
        { 
            uint8_t l_1682 = 0UL;
            union U6 *l_1685 = &g_109[2][0][1];
            union U6 **l_1686 = &g_108;
            int32_t l_1689[5][7][5] = {{{(-7L),0L,0x0129BEDEL,(-1L),2L},{0x88659DA0L,0xFA4050DDL,1L,(-4L),0x44813990L},{0L,(-4L),0x80C31D67L,0x98B3078BL,4L},{0L,0xC8A06F46L,0L,(-2L),0xAC64813DL},{(-6L),0xC8A06F46L,0xD6ED8D43L,0xD97347D8L,0xFA4050DDL},{0x28E06CE0L,(-4L),4L,0x2B306618L,(-6L)},{1L,0xFA4050DDL,0xF8896ED5L,0xFA4050DDL,1L}},{{(-1L),0L,0x88659DA0L,(-1L),0x2B306618L},{(-1L),(-1L),0x80C31D67L,0x2B306618L,0xB8063971L},{0x55F7C423L,0L,7L,0L,0x2B306618L},{1L,0x2B306618L,(-1L),0x80C31D67L,1L},{0x2B306618L,0x546D61A3L,1L,0x98B3078BL,(-6L)},{0x55F7C423L,0x28E06CE0L,0L,0L,0xFA4050DDL},{8L,0x44813990L,0x546D61A3L,8L,0xAC64813DL}},{{2L,1L,0x546D61A3L,1L,4L},{1L,0L,0L,0x55F7C423L,0x44813990L},{0xECD0E591L,2L,1L,1L,2L},{(-7L),0xD97347D8L,(-1L),(-1L),(-1L)},{0L,0xFA4050DDL,7L,0L,0x44813990L},{0xD97347D8L,0L,0x80C31D67L,4L,0x98B3078BL},{0L,(-1L),0x8713ACFDL,(-1L),0x0129BEDEL}},{{0x80C31D67L,(-4L),0L,8L,1L},{0xF481149BL,0xECD0E591L,0x4F2AF598L,0xF8896ED5L,0x80C31D67L},{0x88659DA0L,7L,0x522CF64EL,1L,0L},{0x546D61A3L,8L,0xAC64813DL,1L,0xD6ED8D43L},{1L,0x546D61A3L,0xAE21F5DEL,0xF8896ED5L,4L},{0xD97347D8L,0x8713ACFDL,0xF8896ED5L,8L,0xF8896ED5L},{0xD6ED8D43L,0xD6ED8D43L,0L,(-1L),0x88659DA0L}},{{0xF8896ED5L,0xB8063971L,0L,0x4F2AF598L,0x80C31D67L},{0xD97347D8L,0xF481149BL,0x5EC703FDL,0xECD0E591L,7L},{(-6L),0xB8063971L,6L,(-6L),(-1L)},{1L,0xD6ED8D43L,0L,0L,1L},{0x88659DA0L,0x8713ACFDL,0x5EC703FDL,0xD97347D8L,0L},{(-1L),0x546D61A3L,0L,0x88659DA0L,0x546D61A3L},{(-1L),8L,0x18DB042BL,1L,0x546D61A3L}}};
            uint16_t *l_1698 = &g_452[2].f0;
            uint32_t l_1702 = 4294967293UL;
            int i, j, k;
            if (p_35.f3)
                break;
            l_1689[0][2][0] = ((*g_927) , (+(0x99EA0135416ABCBFLL && ((safe_lshift_func_int8_t_s_u(l_1682, 7)) & ((l_1688 = (((0xAC109863L > (safe_lshift_func_int16_t_s_u(l_1682, 3))) & ((*l_1555) = (((*l_1686) = l_1685) != l_1687))) && (*g_427))) > g_130)))));
            l_1688 |= (safe_rshift_func_int8_t_s_u((safe_lshift_func_uint8_t_u_s(p_35.f3, 0)), (safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u(l_1689[0][2][0], ((*l_1698)--))), (l_1445[3] != (l_1701 = &l_1688))))));
            (*g_454) = &l_1689[1][0][4];
            for (g_1100.f0 = 0; (g_1100.f0 <= 1); g_1100.f0 += 1)
            { 
                for (g_86 = 0; (g_86 <= 4); g_86 += 1)
                { 
                    int i, j, k;
                    l_1702++;
                    if (p_35.f0)
                        continue;
                }
                (*l_1701) = 0x06DE0617L;
                for (g_86 = 0; (g_86 <= 1); g_86 += 1)
                { 
                    int32_t *l_1705 = &g_109[2][0][1].f2;
                    (*g_454) = l_1705;
                }
            }
        }
    }
    return l_1536;
}



static union U1  func_37(int32_t * p_38, uint64_t  p_39, uint32_t  p_40, int8_t  p_41, int32_t  p_42)
{ 
    int16_t l_1424[1];
    int32_t l_1430 = 0xEA341718L;
    int32_t *l_1431 = &g_930.f3;
    int32_t *l_1432 = &g_448.f3;
    int32_t *l_1433 = &g_1100.f3;
    int32_t *l_1434 = &g_178.f3;
    int32_t l_1435 = 0x7CF1353DL;
    int i;
    for (i = 0; i < 1; i++)
        l_1424[i] = 0L;
    l_1435 |= ((l_1424[0] ^ (safe_rshift_func_int16_t_s_u((~0UL), 8))) < (l_1430 = (safe_lshift_func_int8_t_s_s(((*g_196) , (-1L)), 5))));
    return (*g_927);
}



static int32_t * func_43(union U3  p_44)
{ 
    uint16_t *l_1135 = &g_178.f0;
    uint16_t **l_1134 = &l_1135;
    union U3 *l_1149 = &g_170;
    int32_t l_1152 = 0L;
    int64_t *l_1239 = &g_223.f0;
    uint32_t **l_1255 = (void*)0;
    uint32_t ***l_1256 = (void*)0;
    uint32_t ***l_1257 = &l_1255;
    int32_t *l_1260 = &g_1100.f3;
    int32_t *l_1261[2];
    uint32_t l_1262 = 0x8627A42AL;
    union U3 ****l_1269 = &g_1264;
    union U2 *l_1310 = &g_1100;
    uint32_t l_1311 = 0x1CCD435CL;
    union U4 **l_1321 = &g_349;
    union U6 *l_1355 = &g_109[1][0][0];
    int8_t *l_1365 = &g_214[4].f3;
    int32_t *l_1411 = &l_1152;
    int i;
    for (i = 0; i < 2; i++)
        l_1261[i] = &g_451.f3;
    g_1136 = l_1134;
    for (g_443.f2 = 11; (g_443.f2 == 46); ++g_443.f2)
    { 
        uint32_t l_1144 = 0xC86186F2L;
        uint32_t l_1153 = 18446744073709551611UL;
        int8_t l_1162 = 0xEDL;
        int8_t l_1170[4] = {0x22L,0x22L,0x22L,0x22L};
        uint64_t **l_1171 = &g_563[3];
        int32_t l_1189 = 0x0FBE1C47L;
        int32_t l_1240 = 4L;
        int64_t l_1254 = 0x7373511429B65CC2LL;
        int i;
        if ((safe_rshift_func_uint16_t_u_s((safe_div_func_int8_t_s_s((((0xC4AB945271C966BFLL && ((l_1144 >= ((safe_lshift_func_uint16_t_u_u((((safe_div_func_int16_t_s_s((l_1149 != ((**g_844) = &p_44)), ((((&g_844 == (void*)0) , (((safe_rshift_func_int16_t_s_u(7L, 4)) | p_44.f0) == 0xD2FB72EEL)) | p_44.f0) ^ l_1144))) , 65533UL) , 0x501BL), l_1152)) >= 0UL)) || l_1153)) == (-1L)) && l_1153), (*g_1085))), l_1152)))
        { 
            int32_t *l_1154 = &g_452[2].f3;
            (*l_1154) = (0x537E5C9CF8749F97LL & p_44.f0);
        }
        else
        { 
            int32_t *l_1163 = (void*)0;
            int32_t *l_1164 = &g_447.f3;
            uint64_t ** const l_1172 = &g_563[3];
            int8_t *l_1173 = &g_928[1][1][1].f3;
            int32_t l_1186 = 0L;
            int32_t l_1188 = 0x6B63F192L;
            uint32_t l_1190 = 4294967290UL;
            const int16_t *l_1223 = &g_130;
            const union U2 **l_1237 = (void*)0;
            const union U2 ***l_1236 = &l_1237;
            union U1 **l_1250 = (void*)0;
            int32_t **l_1253 = &l_1164;
            if ((safe_mul_func_int16_t_s_s(((safe_rshift_func_int16_t_s_u((safe_sub_func_int32_t_s_s((!(((*l_1164) = l_1162) > ((safe_div_func_uint32_t_u_u(0x89EBA39DL, (p_44.f0 | (~(safe_rshift_func_uint16_t_u_u(l_1170[0], 0)))))) | ((*l_1173) &= ((l_1171 == l_1172) != p_44.f0))))), 0x6061F708L)), l_1152)) & g_4), 0x17E2L)))
            { 
                int64_t l_1185 = 2L;
                int32_t l_1187[3][4][3] = {{{0x9D9C4759L,0x9D9C4759L,0x9D9C4759L},{(-10L),(-10L),(-10L)},{0x9D9C4759L,0x9D9C4759L,0x9D9C4759L},{(-10L),(-10L),(-10L)}},{{0x9D9C4759L,0x9D9C4759L,0x9D9C4759L},{(-10L),(-10L),(-10L)},{0x9D9C4759L,0x9D9C4759L,0x9D9C4759L},{(-10L),(-10L),(-10L)}},{{0x9D9C4759L,0x9D9C4759L,0x9D9C4759L},{(-10L),(-10L),(-10L)},{0x9D9C4759L,0x9D9C4759L,0x9D9C4759L},{(-10L),(-10L),(-10L)}}};
                union U6 ** const l_1194 = &g_108;
                union U6 ** const *l_1193 = &l_1194;
                union U6 ** const **l_1195 = &l_1193;
                int i, j, k;
                for (g_638.f1 = 0; (g_638.f1 >= 60); g_638.f1++)
                { 
                    int32_t *l_1176 = &g_452[2].f3;
                    int32_t *l_1177 = &g_1100.f3;
                    int32_t *l_1178 = &g_164.f3;
                    int32_t *l_1179 = &g_67;
                    int32_t *l_1180 = &g_74;
                    int32_t *l_1181 = &g_67;
                    int32_t *l_1182 = &g_449.f3;
                    int32_t *l_1183 = (void*)0;
                    int32_t *l_1184[7][5][5] = {{{&g_67,&g_74,&g_67,&g_71,&g_447.f3},{(void*)0,&g_67,&g_71,(void*)0,&g_71},{&g_67,&g_10,&g_67,&g_447.f3,(void*)0},{&g_109[2][0][1].f2,(void*)0,(void*)0,&g_443.f3,&g_443.f3},{&g_447.f3,&g_67,&g_109[2][0][1].f2,&g_74,(void*)0}},{{(void*)0,(void*)0,&g_109[2][0][1].f0,&g_71,&g_4},{&g_71,&g_443.f3,&g_74,&g_443.f3,&g_71},{&g_71,(void*)0,&g_10,&g_10,&g_67},{(void*)0,&g_109[2][0][1].f2,&g_71,&g_74,&g_4},{&g_109[2][0][1].f0,&g_4,(void*)0,(void*)0,&g_67}},{{(void*)0,&g_74,(void*)0,&g_71,&g_71},{&g_67,(void*)0,(void*)0,&g_447.f3,&g_4},{(void*)0,(void*)0,&g_74,&g_10,(void*)0},{&g_109[2][0][1].f2,&g_447.f3,&g_443.f3,(void*)0,&g_443.f3},{&g_109[2][0][1].f2,&g_109[2][0][1].f2,(void*)0,&g_4,(void*)0}},{{(void*)0,&l_1152,&g_109[2][0][1].f2,&g_109[2][0][1].f2,&g_10},{&g_447.f3,(void*)0,&g_443.f3,&g_74,(void*)0},{&l_1152,(void*)0,(void*)0,&g_109[2][0][1].f0,&g_443.f3},{&g_10,&g_74,&g_109[2][0][1].f2,&g_447.f3,(void*)0},{(void*)0,(void*)0,&g_109[2][0][1].f2,&g_443.f3,&g_447.f3}},{{&g_447.f3,&g_71,(void*)0,&l_1152,&g_447.f3},{&l_1152,&g_67,&g_67,&l_1152,&g_67},{&g_74,&g_447.f3,(void*)0,&g_4,&g_447.f3},{(void*)0,&g_443.f3,&g_109[2][0][1].f0,&g_4,(void*)0},{(void*)0,&g_10,(void*)0,&g_4,(void*)0}},{{&g_443.f3,(void*)0,&g_71,&l_1152,&g_4},{&g_447.f3,&g_74,&g_71,&l_1152,&g_67},{&g_109[2][0][1].f2,&g_443.f3,(void*)0,&g_443.f3,(void*)0},{&g_74,&g_10,&g_447.f3,&g_447.f3,&g_10},{&g_10,&g_4,&g_109[2][0][1].f2,&g_109[2][0][1].f0,&l_1152}},{{(void*)0,&g_109[2][0][1].f2,&g_67,&g_74,(void*)0},{&g_67,(void*)0,(void*)0,&g_109[2][0][1].f2,&g_10},{(void*)0,&g_4,&g_67,(void*)0,&g_4},{&g_10,&g_447.f3,(void*)0,&l_1152,&g_71},{&g_74,&g_71,&g_109[2][0][1].f2,(void*)0,(void*)0}}};
                    int i, j, k;
                    l_1190++;
                    (*l_1179) = p_44.f0;
                    return (*g_982);
                }
                l_1152 |= ((*l_1164) = p_44.f0);
                (*l_1195) = l_1193;
                if ((safe_sub_func_int8_t_s_s(l_1187[1][1][2], (safe_unary_minus_func_uint64_t_u(p_44.f0)))))
                { 
                    int16_t l_1203 = 0x4CD6L;
                    int16_t *l_1204 = &g_223.f2;
                    int32_t l_1207 = 0x1960F727L;
                    l_1187[1][0][2] |= p_44.f0;
                    (*g_454) = &l_1187[0][1][1];
                    l_1207 = ((safe_lshift_func_uint16_t_u_u((0x12F26F4E1CC6209BLL | ((safe_mul_func_int16_t_s_s(0xBB83L, l_1187[0][2][0])) < ((*l_1204) |= l_1203))), (p_44.f0 | p_44.f0))) >= (safe_add_func_int32_t_s_s(((p_44.f0 == p_44.f0) != l_1152), 0xBFD85931L)));
                }
                else
                { 
                    (*g_454) = &l_1189;
                    if (p_44.f0)
                        break;
                }
                l_1187[2][2][1] = ((void*)0 == (*l_1195));
            }
            else
            { 
                int32_t *l_1208[4];
                uint32_t *l_1209 = &g_170.f0;
                int i;
                for (i = 0; i < 4; i++)
                    l_1208[i] = &g_109[2][0][1].f2;
                (*g_454) = l_1208[3];
                l_1152 = (((****g_958) , ((*l_1209)++)) > l_1170[1]);
                if ((l_1186 |= (safe_mul_func_int16_t_s_s((safe_mod_func_uint8_t_u_u((g_1216 , ((p_44.f0 && (safe_div_func_uint64_t_u_u((((((safe_mod_func_uint64_t_u_u(((p_44.f0 < (safe_add_func_uint16_t_u_u((((l_1189 &= 1L) > (p_44.f0 , (l_1223 == (void*)0))) , 65530UL), (*l_1164)))) != 0xDD6C30DF60FFF95FLL), (*g_427))) | g_451.f0) , p_44.f0) | 0x30211224B623441BLL) >= l_1170[0]), 18446744073709551609UL))) != p_44.f0)), l_1144)), (-1L)))))
                { 
                    (*l_1164) |= ((g_1100.f1 && (-1L)) , ((l_1144 | l_1153) <= (safe_sub_func_int8_t_s_s(((g_1226 , &g_142) == g_349), p_44.f0))));
                    (*l_1164) ^= (0x3794B6DF4F59241FLL || 1UL);
                    if ((*l_1164))
                        break;
                    l_1152 ^= (p_44.f0 , p_44.f0);
                }
                else
                { 
                    int16_t *l_1234 = &g_130;
                    int16_t *l_1235[7] = {&g_227.f2,&g_227.f2,&g_227.f2,&g_227.f2,&g_227.f2,&g_227.f2,&g_227.f2};
                    int32_t l_1238 = 0x2ACC0FBCL;
                    int i;
                    (*l_1164) = (l_1240 ^= (safe_mod_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(((&g_428 != ((g_638.f2 &= (l_1238 = (((((safe_add_func_int16_t_s_s((l_1189 = ((*l_1234) = ((g_1233 , 0UL) ^ ((void*)0 != l_1173)))), (((void*)0 == l_1236) , l_1238))) | l_1152) <= 0xEB4F85A0F49D4EBBLL) == p_44.f0) && l_1144))) , l_1239)) || 0xD26863B4F47F1914LL), 15)), g_74)));
                    return (*g_982);
                }
                if (l_1162)
                { 
                    int32_t l_1243 = 0xEF581AF9L;
                    union U3 **l_1248 = (void*)0;
                    union U3 ***l_1247 = &l_1248;
                    union U3 ****l_1246 = &l_1247;
                    union U3 *****l_1249 = &l_1246;
                    union U1 **l_1251 = (void*)0;
                    (*l_1164) ^= (((((void*)0 != &l_1152) <= l_1243) > ((l_1243 || (safe_lshift_func_uint16_t_u_s(p_44.f0, 5))) , ((**l_1134) = ((((*l_1249) = l_1246) == &g_959) <= 0x4490C4EFL)))) >= 0L);
                    l_1251 = l_1250;
                }
                else
                { 
                    (*g_454) = &l_1186;
                    if (p_44.f0)
                        break;
                }
            }
            if (l_1152)
                break;
            (*l_1253) = ((*g_454) = &l_1240);
            if (p_44.f0)
                continue;
            if (l_1254)
                break;
        }
    }
    l_1262 ^= (((*l_1257) = l_1255) == g_1258);
lbl_1414:
    for (g_638.f0 = 2; (g_638.f0 >= 0); g_638.f0 -= 1)
    { 
        union U3 *****l_1266 = &g_1263;
        union U3 ****l_1268 = &g_1264;
        union U3 *****l_1267 = &l_1268;
        int32_t l_1276 = 1L;
        uint8_t *l_1277 = &g_214[4].f1;
        int32_t l_1278 = (-6L);
        int32_t l_1284 = (-3L);
        int32_t l_1289 = 1L;
        int8_t l_1293[4][1][1];
        int32_t l_1294[1][3][3];
        uint32_t *l_1302 = &g_638.f1;
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_1293[i][j][k] = (-8L);
            }
        }
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 3; k++)
                    l_1294[i][j][k] = (-1L);
            }
        }
        l_1269 = ((*l_1267) = ((*l_1266) = g_1263));
        l_1278 ^= (safe_div_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(65528UL, 13)), ((*l_1277) = (safe_div_func_int64_t_s_s((l_1276 > p_44.f0), (*g_427))))));
        for (g_178.f0 = 0; (g_178.f0 <= 2); g_178.f0 += 1)
        { 
            int32_t l_1279[2];
            uint64_t *l_1303 = &g_86;
            union U3 ***l_1309[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            int i;
            for (i = 0; i < 2; i++)
                l_1279[i] = (-2L);
            for (g_448.f0 = 0; (g_448.f0 <= 1); g_448.f0 += 1)
            { 
                int32_t l_1280 = (-1L);
                int32_t l_1281 = 0x947F5B31L;
                int32_t l_1282 = 0xCE03DD86L;
                int32_t l_1285 = 8L;
                int32_t l_1286 = 0x1A16C6D6L;
                int32_t l_1287 = (-8L);
                int32_t l_1288 = (-1L);
                int32_t l_1290 = 0xD125DE4BL;
                int32_t l_1291 = 0xCD2D42BDL;
                int32_t l_1292 = 3L;
                int32_t l_1295 = 0x3DD13EBEL;
                int32_t l_1296 = 0x84FE612EL;
                int32_t l_1297 = (-2L);
                int32_t l_1298 = 0x16F1ED6CL;
                int i;
                ++g_1299;
            }
            (*l_1260) = (((((((*l_1239) = p_44.f0) , l_1302) != &g_862[0][0][3]) , (++(*l_1303))) != (p_44.f0 || (**g_1136))) ^ (((safe_add_func_int32_t_s_s(((g_1308 , l_1309[0]) == (void*)0), g_164.f0)) > p_44.f0) != p_44.f0));
            for (g_444.f2 = 0; (g_444.f2 <= 3); g_444.f2 += 1)
            { 
                int i, j, k;
                l_1310 = &g_445[(g_178.f0 + 1)][(g_178.f0 + 2)][(g_444.f2 + 2)];
            }
        }
        l_1311++;
        for (g_227.f0 = 2; (g_227.f0 >= 0); g_227.f0 -= 1)
        { 
            return (*g_982);
        }
    }
    for (g_638.f2 = 0; (g_638.f2 <= 2); g_638.f2 += 1)
    { 
        uint32_t l_1314 = 0xE6716632L;
        union U7 l_1322 = {0L};
        union U4 **l_1323 = &g_349;
        int32_t l_1329 = 0x2060DDFDL;
        int8_t l_1367[5];
        int8_t l_1387 = 0x06L;
        union U5 *l_1394 = &g_227;
        union U5 **l_1393 = &l_1394;
        int i;
        for (i = 0; i < 5; i++)
            l_1367[i] = 0xF8L;
        if (l_1314)
        { 
            int8_t *l_1326[1];
            int32_t l_1327 = 0x40B301A0L;
            int i;
            for (i = 0; i < 1; i++)
                l_1326[i] = &g_1019;
            l_1329 |= (safe_mod_func_int32_t_s_s((safe_lshift_func_int16_t_s_u((safe_rshift_func_uint16_t_u_s((0xF2F139FE9BDBE1F1LL || (l_1321 != (l_1322 , l_1323))), ((safe_rshift_func_int8_t_s_s((l_1327 = 0x0CL), 0)) || ((g_1328 , &g_452[(g_638.f2 + 1)]) != &g_452[g_638.f2])))), 9)), p_44.f0));
            g_455[g_638.f2] = &l_1327;
        }
        else
        { 
            uint64_t l_1332 = 18446744073709551608UL;
            uint8_t *l_1333 = &g_928[1][1][1].f1;
            int32_t l_1351 = 0xD599EE4CL;
            int32_t l_1358 = 0x9D10D1F7L;
            int32_t l_1360 = 0x3FEF8A50L;
            union U4 *l_1364 = &g_992;
            union U7 l_1395[4] = {{-1L},{-1L},{-1L},{-1L}};
            union U1 l_1408 = {4L};
            int32_t *l_1410 = &l_1329;
            int i;
            if (((*l_1260) = (safe_rshift_func_uint8_t_u_s(((*l_1333) = l_1332), 7))))
            { 
                union U3 l_1347 = {0x0E13DFA3L};
                uint32_t l_1348 = 3UL;
                int32_t l_1357 = 0x3A8E7FF1L;
                int32_t l_1359 = 1L;
                uint8_t l_1361 = 0xD2L;
                l_1329 = (safe_div_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s(p_44.f0, (safe_rshift_func_uint16_t_u_s(((((*l_1239) = (safe_sub_func_int8_t_s_s((~(safe_lshift_func_int8_t_s_s((l_1347 , l_1348), ((safe_sub_func_uint16_t_u_u(((((*l_1260) &= (&p_44 == &p_44)) == (l_1351 |= 0xFF5465BBL)) >= ((!((!p_44.f0) && p_44.f0)) , p_44.f0)), l_1329)) > l_1348)))), p_44.f0))) , p_44.f0) == p_44.f0), g_453.f0)))) ^ l_1348), 255UL)), p_44.f0));
                (*l_1260) ^= (~p_44.f0);
                (*g_1356) = l_1355;
                if (p_44.f0)
                    continue;
                --l_1361;
            }
            else
            { 
                int32_t l_1366 = 0x208BD8FCL;
                if (p_44.f0)
                    break;
                for (l_1358 = 0; (l_1358 >= 0); l_1358 -= 1)
                { 
                    uint16_t l_1368 = 0x3448L;
                    (*l_1323) = l_1364;
                    (*l_1260) = ((*g_1084) != l_1365);
                    l_1368--;
                }
                (*l_1260) ^= p_44.f0;
            }
            if ((safe_rshift_func_uint16_t_u_s(0xE1D3L, 9)))
            { 
                uint8_t l_1374 = 0xBFL;
                int16_t *l_1388 = &g_130;
                int32_t l_1389 = 1L;
                l_1374 ^= ((!p_44.f0) , 0x22E8C75AL);
                if (((((void*)0 == &g_70[1]) ^ 0xC6DBA0CEDBDCC9EALL) <= (safe_mul_func_uint8_t_u_u(p_44.f0, ((safe_add_func_int64_t_s_s(((((**l_1134) = (safe_lshift_func_uint16_t_u_s((**g_1136), (safe_div_func_uint32_t_u_u((((*l_1388) |= ((l_1360 = (safe_rshift_func_uint8_t_u_s(((*l_1333) = l_1367[2]), ((safe_rshift_func_uint8_t_u_u(p_44.f0, p_44.f0)) || (*g_1085))))) | l_1387)) && p_44.f0), g_446.f0))))) , g_64) , (*g_427)), 0UL)) != 0xC9D490BB5012802ELL)))))
                { 
                    uint8_t l_1392 = 1UL;
                    g_441[1][2][0] = &g_452[2];
                    l_1389 = ((*l_1260) = p_44.f0);
                    (*l_1260) &= (safe_lshift_func_uint8_t_u_s(((((**g_1136) = l_1392) , l_1393) == (l_1395[1] , &g_196)), 4));
                }
                else
                { 
                    return (*g_982);
                }
            }
            else
            { 
                int32_t l_1407 = (-8L);
                int32_t *l_1413 = &g_4;
                if (((safe_rshift_func_uint8_t_u_s(((((*l_1310) , g_1398[1][0][2]) == (void*)0) & ((*l_1365) = g_450.f0)), 1)) || (safe_mod_func_int32_t_s_s(((((l_1367[0] < (l_1329 = 0x16D384D0L)) > (safe_add_func_uint16_t_u_u(((~(p_44.f0 <= l_1332)) >= 0x0318B6A2L), l_1407))) , p_44.f0) <= 0x26D3E9510DF07429LL), l_1407))))
                { 
                    int64_t l_1409[5];
                    int32_t *l_1412[6];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1409[i] = 9L;
                    for (i = 0; i < 6; i++)
                        l_1412[i] = &l_1360;
                    (*l_1260) = (l_1407 = (l_1408 , p_44.f0));
                    l_1360 = (l_1409[3] = p_44.f0);
                    (*l_1260) = l_1387;
                    return l_1413;
                }
                else
                { 
                    if (l_1367[0])
                        break;
                    if (l_1408.f1)
                        goto lbl_1414;
                    l_1329 = 3L;
                }
                (*l_1410) = p_44.f0;
                (*l_1260) = 0x6DF0B9BBL;
            }
        }
        (*g_845) = l_1149;
        (*l_1411) &= p_44.f0;
        for (g_451.f0 = 0; (g_451.f0 <= 0); g_451.f0 += 1)
        { 
            int32_t *l_1415 = &l_1152;
            int32_t *l_1416[3][1][2] = {{{&g_109[2][0][1].f0,&g_109[2][0][1].f0}},{{&g_109[2][0][1].f0,&g_109[2][0][1].f0}},{{&g_109[2][0][1].f0,&g_109[2][0][1].f0}}};
            int i, j, k;
            return l_1416[2][0][1];
        }
    }
    return (*g_982);
}



static union U3  func_45(union U6  p_46)
{ 
    int32_t l_56 = 0x51158E58L;
    union U3 l_937 = {0x335612B9L};
    union U7 l_947 = {0L};
    union U3 * const *l_957[4] = {&g_846,&g_846,&g_846,&g_846};
    union U3 * const **l_956 = &l_957[0];
    union U3 * const ***l_955[6][6][2] = {{{&l_956,&l_956},{&l_956,&l_956},{&l_956,&l_956},{&l_956,(void*)0},{(void*)0,&l_956},{(void*)0,&l_956}},{{(void*)0,(void*)0},{&l_956,&l_956},{&l_956,&l_956},{&l_956,&l_956},{&l_956,(void*)0},{(void*)0,&l_956}},{{(void*)0,&l_956},{(void*)0,(void*)0},{&l_956,&l_956},{&l_956,&l_956},{&l_956,&l_956},{&l_956,(void*)0}},{{(void*)0,&l_956},{(void*)0,&l_956},{(void*)0,(void*)0},{&l_956,&l_956},{&l_956,&l_956},{&l_956,&l_956}},{{&l_956,(void*)0},{(void*)0,&l_956},{(void*)0,&l_956},{(void*)0,(void*)0},{&l_956,&l_956},{&l_956,&l_956}},{{&l_956,&l_956},{&l_956,(void*)0},{(void*)0,&l_956},{&l_956,&l_956},{(void*)0,&l_956},{&l_956,&l_956}}};
    int32_t l_965 = 0x1A50A1F5L;
    int32_t l_972 = 0x3661D5C0L;
    int8_t l_1000 = 0x95L;
    uint16_t l_1015 = 0x2D22L;
    union U3 l_1060 = {0x2AEE9842L};
    int8_t *l_1082[2];
    int8_t **l_1081 = &l_1082[1];
    uint64_t l_1121 = 1UL;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1082[i] = &l_1000;
lbl_1020:
    for (g_10 = 0; (g_10 > (-12)); g_10 = safe_sub_func_int8_t_s_s(g_10, 4))
    { 
        const int8_t *l_61 = &g_62;
        int8_t *l_63 = (void*)0;
        int32_t l_932 = (-10L);
        for (p_46.f0 = (-17); (p_46.f0 == 17); p_46.f0 = safe_add_func_int32_t_s_s(p_46.f0, 5))
        { 
            union U3 l_52 = {1UL};
            return l_52;
        }
        l_932 = (p_46.f2 = (safe_mod_func_uint8_t_u_u((g_3[1][2][3] | (safe_unary_minus_func_int16_t_s(l_56))), func_57(l_61, l_63, g_64))));
    }
    for (g_71 = (-20); (g_71 <= 14); g_71++)
    { 
        int16_t l_954 = 0xA6F5L;
        uint32_t l_966 = 6UL;
        int32_t *l_981[7][1] = {{(void*)0},{&g_67},{(void*)0},{(void*)0},{&g_67},{(void*)0},{(void*)0}};
        union U7 l_993[2] = {{-4L},{-4L}};
        int32_t l_994 = 0x7F2DBA74L;
        union U3 l_1001[5] = {{9UL},{9UL},{9UL},{9UL},{9UL}};
        uint32_t l_1076 = 0UL;
        int i, j;
        for (g_451.f3 = (-19); (g_451.f3 == (-7)); ++g_451.f3)
        { 
            return l_937;
        }
        for (g_145 = 19; (g_145 >= (-29)); g_145 = safe_sub_func_uint64_t_u_u(g_145, 8))
        { 
            int8_t l_974 = 0x73L;
            uint16_t *l_995[3];
            uint8_t *l_998 = &g_928[1][1][1].f1;
            uint8_t *l_999 = &g_214[4].f1;
            int32_t l_1037 = (-8L);
            int32_t l_1038 = 0x8169AA94L;
            int32_t l_1133 = 1L;
            int i;
            for (i = 0; i < 3; i++)
                l_995[i] = &g_178.f0;
            for (p_46.f2 = 2; (p_46.f2 >= 0); p_46.f2 -= 1)
            { 
                int64_t l_973 = 0x6CA0CCB2DBF45C3ALL;
                for (g_97 = 3; (g_97 >= 0); g_97 -= 1)
                { 
                    const union U3 *** const **l_962 = (void*)0;
                    const union U3 *** const **l_963 = &g_958;
                    uint8_t *l_964[7] = {&g_928[1][1][1].f1,&g_928[1][1][1].f1,(void*)0,&g_928[1][1][1].f1,&g_928[1][1][1].f1,(void*)0,&g_928[1][1][1].f1};
                    int64_t *l_967 = &g_223.f0;
                    int32_t *l_968 = (void*)0;
                    int32_t *l_969 = &g_74;
                    int8_t *l_970 = &g_214[4].f3;
                    int8_t *l_971 = &g_928[1][1][1].f3;
                    int32_t *l_975 = &g_442.f3;
                    int32_t *l_976 = &g_443.f3;
                    int32_t *l_977 = &g_576.f3;
                    int32_t *l_978 = &g_178.f3;
                    int32_t *l_979 = &g_446.f3;
                    int32_t *l_980 = &g_109[2][0][1].f2;
                    int i;
                    (*l_980) ^= ((+(l_973 |= (((l_972 = ((*l_971) ^= (safe_div_func_int8_t_s_s(((*l_970) = (safe_add_func_int64_t_s_s((((*l_969) = (safe_lshift_func_uint8_t_u_s((l_947 , (((((g_4 , (g_225[1][1][0].f0 = ((((*l_967) = ((safe_div_func_uint64_t_u_u(((safe_sub_func_int32_t_s_s((((l_965 |= (safe_add_func_int64_t_s_s((l_954 <= (l_955[5][5][0] == ((*l_963) = g_958))), ((void*)0 == &p_46)))) < 0xA7L) , (-1L)), 0x3A4F1155L)) > 0x18C2A41D9A4E5752LL), 0x51DA0B1D07B8E2E3LL)) , l_966)) != (*g_427)) >= 0x13L))) >= 0x0BE2BE675D9B6962LL) < p_46.f2) ^ 0xCD20L) ^ l_966)), 7))) >= p_46.f1), 0x0FA5240D28EBF38FLL))), p_46.f1)))) & g_86) == 65532UL))) == l_974);
                    (*g_982) = (l_981[5][0] = (g_455[p_46.f2] = (*g_454)));
                }
                l_965 = p_46.f2;
            }
            if (((&g_930 == (((safe_mul_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(((*l_999) = (safe_rshift_func_uint8_t_u_s(((*l_998) ^= ((((g_992 , l_993[1]) , (l_994 || 0x48L)) <= ((g_444.f0--) < 0xBE3EL)) ^ l_974)), 6))), l_937.f0)), 0x9AL)) >= g_453.f0) , &g_930)) <= l_1000))
            { 
                uint32_t l_1012 = 0xE4255633L;
                int32_t l_1013[4][6][3] = {{{1L,0L,0xA4D1CFDCL},{0xA4D1CFDCL,0L,1L},{0L,0x938371BCL,0x938371BCL},{(-1L),0xA4D1CFDCL,1L},{(-6L),0x777ACB99L,0xA4D1CFDCL},{(-6L),0x675D26C4L,0L}},{{(-1L),1L,(-1L)},{0L,0x675D26C4L,(-6L)},{0xA4D1CFDCL,0x777ACB99L,(-6L)},{1L,0xA4D1CFDCL,(-1L)},{0x938371BCL,0x938371BCL,0L},{1L,0L,0xA4D1CFDCL}},{{0xA4D1CFDCL,0L,1L},{0L,0x938371BCL,0x938371BCL},{(-1L),0xA4D1CFDCL,1L},{(-6L),0x777ACB99L,0xA4D1CFDCL},{(-6L),0x675D26C4L,0L},{(-1L),1L,(-1L)}},{{0L,0x675D26C4L,(-6L)},{0xA4D1CFDCL,0x777ACB99L,(-6L)},{1L,0xA4D1CFDCL,(-1L)},{0x938371BCL,0x938371BCL,0L},{1L,0L,0xA4D1CFDCL},{0xA4D1CFDCL,0L,1L}}};
                int32_t l_1018 = 0x56A439D3L;
                int8_t *l_1080 = &g_97;
                int8_t **l_1079 = &l_1080;
                int i, j, k;
                if (p_46.f2)
                { 
                    return l_1001[4];
                }
                else
                { 
                    const uint64_t *l_1011 = &g_86;
                    const uint64_t **l_1010[5];
                    int32_t l_1014 = 8L;
                    uint64_t *l_1016 = (void*)0;
                    uint64_t *l_1017[7][5] = {{&g_105,&g_105,&g_105,&g_105,&g_105},{&g_105,&g_105,&g_105,&g_105,&g_105},{&g_105,&g_105,&g_105,&g_105,&g_105},{&g_105,&g_105,&g_105,&g_105,&g_105},{&g_105,&g_105,&g_105,&g_105,&g_105},{&g_105,&g_105,&g_105,&g_105,&g_105},{&g_105,&g_105,&g_105,&g_105,&g_105}};
                    union U1 **l_1021 = &g_927;
                    int32_t l_1034 = (-1L);
                    int i, j;
                    for (i = 0; i < 5; i++)
                        l_1010[i] = &l_1011;
                    l_965 ^= (((0xF30F812BEA0DA387LL && (((l_1018 = (safe_lshift_func_uint8_t_u_u(((((safe_sub_func_int16_t_s_s(((((*l_999) &= (safe_add_func_uint64_t_u_u(((void*)0 == &g_613), (l_1013[3][0][1] = ((safe_rshift_func_uint16_t_u_s((p_46.f1 != (((void*)0 != l_1010[3]) && (l_1012 >= l_1013[3][0][1]))), l_1014)) ^ l_937.f0))))) == 0xE9L) ^ l_1015), g_130)) , 0x11L) || p_46.f2) || 0xA8D5L), 5))) , (**g_675)) , g_1019)) , l_947.f0) && l_974);
                    if (g_127)
                        goto lbl_1020;
                    (*l_1021) = &g_214[4];
                    l_1034 |= ((l_974 && 0xB66CA0B4L) < ((((*l_998) = (0L < ((safe_rshift_func_int16_t_s_s(((safe_mod_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u(0xE7058F21L, 0x46DB4DA2L)), (((safe_mul_func_uint16_t_u_u((0xE0D033DCL && ((safe_mod_func_uint8_t_u_u(((*l_999) ^= (safe_div_func_int8_t_s_s(((0x509FA2C1L ^ p_46.f0) >= g_450.f0), p_46.f2))), 0x87L)) < p_46.f1)), l_1014)) | g_178.f1) , 4L))) <= p_46.f0), l_974)) && 0x6C11C7EBF39E6C86LL))) != l_1013[3][0][1]) && 0x11L));
                    if (p_46.f0)
                        continue;
                }
                if ((safe_mod_func_int64_t_s_s(((void*)0 == &l_972), (l_974 , l_974))))
                { 
                    int16_t l_1041 = 0x477BL;
                    union U1 l_1059 = {-1L};
                    l_1038 = (((p_46.f2 = (l_1037 = p_46.f2)) & l_1013[3][0][1]) != 0L);
                    l_1041 = (safe_rshift_func_int16_t_s_s(((p_46.f1 && l_1012) && 0UL), 6));
                    l_1037 ^= (safe_mul_func_uint8_t_u_u((safe_div_func_int16_t_s_s(g_225[1][1][0].f0, l_1038)), (safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u(l_1000, 0)), ((safe_rshift_func_int16_t_s_u(g_197.f0, 12)) , (safe_add_func_uint64_t_u_u((safe_div_func_uint16_t_u_u(((+l_1041) ^ (p_46.f0 = 0x0C19770EL)), (safe_add_func_int8_t_s_s((l_1059 , l_1012), 0xACL)))), l_1000)))))));
                    if (p_46.f2)
                        continue;
                    p_46.f2 &= 0L;
                }
                else
                { 
                    return l_1060;
                }
                l_1038 |= (safe_sub_func_uint8_t_u_u((g_451.f0 > (((safe_add_func_int8_t_s_s((~((((p_46.f2 > 0UL) <= (safe_add_func_uint16_t_u_u((l_972 ^= (((((safe_mul_func_uint16_t_u_u(((void*)0 == g_1070[3]), p_46.f2)) > (l_965 = (safe_lshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((l_974 , p_46.f2), 0x32L)), l_1037)))) == l_1018) || p_46.f2) != l_1018)), 65535UL))) == g_74) == p_46.f0)), 0x4FL)) , g_1075) != (void*)0)), l_1015));
                l_1076--;
                for (l_1060.f0 = 0; (l_1060.f0 <= 3); l_1060.f0 += 1)
                { 
                    p_46.f0 ^= (l_1079 != l_1081);
                }
            }
            else
            { 
                int8_t **l_1087[3][4][3] = {{{&l_1082[1],&l_1082[1],(void*)0},{&l_1082[1],&l_1082[1],&l_1082[0]},{&l_1082[1],&l_1082[1],(void*)0},{(void*)0,&l_1082[1],&l_1082[0]}},{{&l_1082[1],&l_1082[1],(void*)0},{&l_1082[1],(void*)0,&l_1082[0]},{&l_1082[1],&l_1082[1],(void*)0},{&l_1082[1],&l_1082[1],&l_1082[0]}},{{&l_1082[1],&l_1082[1],(void*)0},{(void*)0,&l_1082[1],&l_1082[0]},{&l_1082[1],&l_1082[1],(void*)0},{&l_1082[1],(void*)0,&l_1082[0]}}};
                const int32_t l_1104 = 0x4D9D46F9L;
                int32_t l_1111 = 0xA27225A3L;
                uint32_t l_1114 = 8UL;
                int i, j, k;
                if ((!(((g_1084 == l_1087[2][1][2]) ^ (l_1038 &= ((safe_rshift_func_int8_t_s_u(((((safe_mod_func_uint8_t_u_u(0x50L, (g_928[1][1][1].f1 &= (p_46.f0 , ((*l_999) &= (safe_sub_func_uint32_t_u_u((p_46.f2 >= g_862[0][0][3]), (p_46.f2 < p_46.f2)))))))) , g_442.f0) == p_46.f2) > 0x13L), 0)) & l_1037))) , g_452[2].f1)))
                { 
                    uint32_t l_1103[4] = {4294967294UL,4294967294UL,4294967294UL,4294967294UL};
                    int64_t *l_1112[2];
                    int32_t l_1113 = 1L;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1112[i] = &g_638.f0;
                    l_965 &= (safe_add_func_uint32_t_u_u(((*g_927) , (safe_mul_func_int8_t_s_s((((**l_1081) = (((safe_lshift_func_int16_t_s_u((&g_454 == (l_993[0] , &g_982)), 6)) < 5UL) >= (g_1100 , ((safe_mul_func_uint8_t_u_u(l_1103[3], l_1103[0])) & p_46.f0)))) || p_46.f1), p_46.f0))), l_1104));
                    if (p_46.f0)
                        continue;
                    l_1038 &= ((l_1104 < p_46.f1) && (l_1113 ^= ((g_227.f3 ^ (l_1111 = ((safe_mul_func_uint8_t_u_u(((*l_998) = (safe_sub_func_int8_t_s_s((8UL > ((safe_div_func_uint8_t_u_u(l_974, ((*l_999) = p_46.f0))) | (g_4 & p_46.f0))), 0x0EL))), 2L)) , 0xDB30L))) < l_1103[2])));
                }
                else
                { 
                    union U7 *l_1117[1][5];
                    union U7 **l_1118 = &l_1117[0][4];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 5; j++)
                            l_1117[i][j] = (void*)0;
                    }
                    if (l_947.f0)
                        break;
                    l_1114++;
                    l_1038 &= p_46.f2;
                    (*l_1118) = l_1117[0][4];
                }
                (*g_454) = (*g_982);
                p_46.f2 = ((*g_982) == ((safe_sub_func_int32_t_s_s(l_1121, (0x93L || 1L))) , (*g_454)));
                return (***g_959);
            }
            l_1133 ^= (((*l_998) = p_46.f1) || ((*l_999) = (safe_mul_func_uint16_t_u_u(l_1060.f0, (safe_sub_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(((((((*g_196) , (l_974 & p_46.f0)) && ((safe_add_func_int16_t_s_s(((safe_sub_func_uint16_t_u_u((((p_46.f1 == (~0x4CB2L)) >= 0x01412B360F8306CBLL) | l_1038), 0xF4A2L)) >= p_46.f2), 65526UL)) == p_46.f0)) != p_46.f2) >= 0x2E189F28L) < l_1037), (-9L))), p_46.f0))))));
        }
    }
    return (****g_843);
}



static int8_t  func_57(const int8_t * p_58, int8_t * p_59, union U7  p_60)
{ 
    union U7 l_82 = {0x59L};
    union U4 *l_84 = &g_85;
    union U4 **l_83[3];
    int32_t * const l_374[7][1][1] = {{{&g_109[2][0][1].f2}},{{(void*)0}},{{&g_109[2][0][1].f2}},{{&g_109[2][0][1].f2}},{{(void*)0}},{{&g_109[2][0][1].f2}},{{&g_109[2][0][1].f2}}};
    uint64_t l_378 = 0xCE747838914F165CLL;
    int64_t *l_429 = &g_225[1][1][0].f0;
    union U3 l_435 = {0x76E19BB2L};
    union U3 *l_483 = &g_170;
    union U3 **l_482 = &l_483;
    union U3 ***l_481[7][1];
    union U2 *l_575 = &g_576;
    int32_t l_605 = 0xAD3B3413L;
    uint32_t *l_674 = (void*)0;
    union U1 l_736 = {0x9BL};
    union U6 ** const l_795 = (void*)0;
    int8_t l_813 = 0x2BL;
    uint16_t l_816 = 0xE243L;
    uint8_t l_894 = 255UL;
    uint32_t l_919[7][6] = {{18446744073709551615UL,3UL,2UL,2UL,3UL,18446744073709551615UL},{0xC77ACB48L,18446744073709551615UL,1UL,2UL,0x2608B29FL,0xC77ACB48L},{0x2608B29FL,3UL,1UL,1UL,1UL,1UL},{0x2608B29FL,0x2608B29FL,1UL,2UL,18446744073709551615UL,2UL},{3UL,0x2608B29FL,3UL,1UL,1UL,1UL},{0xC77ACB48L,3UL,3UL,0xC77ACB48L,0x2608B29FL,2UL},{2UL,0xC77ACB48L,1UL,0xC77ACB48L,2UL,1UL}};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_83[i] = &l_84;
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
            l_481[i][j] = &l_482;
    }
    if (p_60.f0)
    { 
        int32_t *l_65 = (void*)0;
        int8_t l_66[6][3][6] = {{{0xFFL,3L,0L,0x38L,1L,0xFFL},{7L,0x99L,(-8L),1L,0L,3L},{0xA7L,0x08L,0x56L,(-1L),(-1L),0x56L}},{{0xB3L,0xB3L,(-1L),0xC3L,6L,1L},{0xF3L,0L,0x60L,0L,(-3L),(-1L)},{0xFFL,0xF3L,0x60L,0x99L,0xB3L,1L}},{{1L,0x99L,(-1L),3L,(-1L),0x56L},{3L,(-1L),0x56L,0x38L,3L,3L},{1L,0xFFL,(-8L),0xC3L,(-8L),0xFFL}},{{(-8L),0x08L,0L,0x19L,(-3L),0x38L},{0xB3L,(-8L),0x19L,3L,0xC2L,1L},{7L,(-8L),0xF3L,0x56L,(-3L),0xB7L}},{{3L,0x08L,7L,0x99L,(-8L),1L},{1L,0xFFL,(-1L),1L,3L,0xE1L},{0x99L,(-1L),0L,0L,(-1L),0x99L}},{{1L,0x99L,0xB1L,3L,0xB3L,0xFFL},{0xA7L,0xF3L,0x38L,0xB7L,(-3L),0x56L},{0xA7L,0L,0xB7L,3L,6L,1L}}};
        union U6 l_389 = {-1L};
        int32_t **l_394 = &l_65;
        uint64_t *l_398 = (void*)0;
        int16_t l_404 = 0x0A6DL;
        uint16_t l_405[4];
        int8_t *l_408 = &g_97;
        uint16_t l_436[6] = {65535UL,65535UL,65535UL,65535UL,65535UL,65535UL};
        union U3 ***l_484 = &l_482;
        int16_t l_498 = 0xE2D7L;
        union U2 **l_529 = &g_441[3][2][1];
        union U2 **l_530 = &g_441[3][2][1];
        int32_t l_601 = 0L;
        int32_t l_602 = 0xB7EF2F29L;
        int32_t l_604 = 0x60B36464L;
        uint64_t l_609[3][4] = {{18446744073709551610UL,18446744073709551609UL,18446744073709551610UL,18446744073709551610UL},{18446744073709551609UL,18446744073709551609UL,18446744073709551611UL,18446744073709551609UL},{18446744073709551609UL,18446744073709551610UL,18446744073709551610UL,18446744073709551609UL}};
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_405[i] = 4UL;
        l_65 = l_65;
        for (g_67 = 2; (g_67 >= 0); g_67 -= 1)
        { 
            union U4 *l_69 = &g_70[1];
            union U4 **l_68 = &l_69;
            int32_t *l_81 = (void*)0;
            union U6 l_384 = {0x82D40DCAL};
            if (g_67)
                break;
            (*l_68) = (void*)0;
            for (g_71 = 2; (g_71 >= 0); g_71 -= 1)
            { 
                int32_t *l_72 = (void*)0;
                int32_t *l_73 = &g_74;
                int32_t l_376 = 7L;
                union U6 l_381 = {3L};
                (*l_73) &= g_10;
                if (func_75(l_81, l_82, (g_64.f0 , 18446744073709551615UL), &l_69, l_83[1]))
                { 
                    int32_t **l_375 = &l_72;
                    int16_t l_377 = 0xEA30L;
                    (*l_375) = l_374[1][0][0];
                    if (g_130)
                        continue;
                    ++l_378;
                }
                else
                { 
                    union U3 l_392 = {0x20FEFA8AL};
                    int64_t *l_393 = &g_227.f0;
                    g_109[2][0][1].f2 |= ((l_381 , (safe_mod_func_uint64_t_u_u(((((((((((*l_393) = (l_384 , (((safe_lshift_func_int16_t_s_u((safe_add_func_int8_t_s_s((l_389 , (*p_58)), 0L)), 11)) , p_60.f0) || ((((((safe_rshift_func_int16_t_s_u(((((l_66[4][0][5] || g_225[1][1][0].f2) , l_392) , p_60.f0) , (*l_73)), p_60.f0)) < p_60.f0) > l_392.f0) > 0x92L) > p_60.f0) & p_60.f0)))) != p_60.f0) != p_60.f0) >= (*p_58)) & 0xE2L) != 4294967292UL) <= l_392.f0) != p_60.f0) == g_130), l_392.f0))) >= (*p_58));
                    return (*l_73);
                }
                return g_127;
            }
        }
        (*l_394) = l_374[1][0][0];
    }
    else
    { 
        uint16_t l_647 = 0x0D34L;
        int32_t l_648 = 0L;
        uint32_t *l_649[5][6][1] = {{{&g_170.f0},{&g_170.f0},{&g_170.f0},{&l_435.f0},{&g_170.f0},{&g_170.f0}},{{&l_435.f0},{&g_170.f0},{&g_170.f0},{&g_170.f0},{&l_435.f0},{&g_170.f0}},{{&g_170.f0},{&l_435.f0},{&g_170.f0},{&g_170.f0},{&g_170.f0},{&l_435.f0}},{{&g_170.f0},{&g_170.f0},{&l_435.f0},{&g_170.f0},{&g_170.f0},{&g_170.f0}},{{&l_435.f0},{&g_170.f0},{&g_170.f0},{&l_435.f0},{&g_170.f0},{&g_170.f0}}};
        union U3 * const ** const l_654 = (void*)0;
        uint8_t *l_657 = &g_214[4].f1;
        int32_t l_658 = 4L;
        int32_t l_659 = 0x1EA1CDF0L;
        union U3 *l_692 = &g_170;
        union U1 l_741 = {0x1CL};
        int8_t l_796 = 0xA6L;
        uint32_t l_801 = 0xFBCE5A53L;
        int32_t l_805 = 0x74DAA1F6L;
        int32_t l_808 = 0x268E82FFL;
        int32_t l_814 = 0xC444B318L;
        int32_t l_815 = 0x48239083L;
        uint32_t l_838 = 0x4519E2EEL;
        int i, j, k;
        l_648 = l_647;
    }
    for (g_227.f1 = 0; (g_227.f1 <= 3); g_227.f1 += 1)
    { 
        const int8_t *l_861[2][5][7] = {{{(void*)0,&g_62,&g_214[4].f0,&g_214[4].f0,&g_214[4].f0,&g_62,&g_62},{&g_214[4].f0,&g_214[4].f0,(void*)0,&g_214[4].f0,&g_214[4].f0,(void*)0,(void*)0},{(void*)0,&g_62,&g_214[4].f0,(void*)0,&g_214[4].f0,&g_62,(void*)0},{&g_214[4].f0,(void*)0,&g_62,&g_214[4].f0,(void*)0,&g_214[4].f0,&g_62},{(void*)0,(void*)0,(void*)0,&g_214[4].f0,&g_214[4].f0,(void*)0,&g_214[4].f0}},{{&g_214[4].f0,&g_62,&g_62,&g_214[4].f0,&g_214[4].f0,&g_214[4].f0,&g_214[4].f0},{&g_214[4].f0,&g_214[4].f0,&g_214[4].f0,&g_214[4].f0,&g_214[4].f0,&g_214[4].f0,&g_62},{&g_214[4].f0,&g_214[4].f0,(void*)0,(void*)0,(void*)0,(void*)0,&g_214[4].f0},{&g_214[4].f0,&g_62,&g_214[4].f0,&g_214[4].f0,&g_214[4].f0,&g_214[4].f0,&g_214[4].f0},{&g_214[4].f0,&g_214[4].f0,&g_214[4].f0,&g_214[4].f0,&g_214[4].f0,&g_62,&g_62}}};
        const int8_t **l_860 = &l_861[0][4][0];
        int32_t l_863 = 0xC4DBD2B3L;
        int32_t *l_881 = (void*)0;
        int32_t l_884 = (-1L);
        int32_t l_885[3][7] = {{4L,4L,4L,4L,4L,4L,4L},{1L,0xC1717D99L,1L,0xC1717D99L,1L,0xC1717D99L,1L},{4L,4L,4L,4L,4L,4L,4L}};
        uint32_t l_893 = 4294967295UL;
        int i, j, k;
        l_863 = (safe_rshift_func_int16_t_s_u(((safe_add_func_uint8_t_u_u((((((safe_unary_minus_func_uint16_t_u(0UL)) != (safe_sub_func_uint32_t_u_u(((((safe_sub_func_int64_t_s_s((((*l_860) = &l_813) == p_58), 0x8BBA4BCF99B4A315LL)) == ((*g_846) , p_60.f0)) , 0xA3L) | g_453.f0), 0x7CDC8136L))) < p_60.f0) || (-10L)) < g_448.f0), g_862[0][0][3])) <= l_863), 4));
        for (g_442.f2 = 0; (g_442.f2 <= 1); g_442.f2 += 1)
        { 
            int32_t l_878 = (-5L);
            int32_t l_879 = 0x043815E8L;
            int32_t l_882 = 0x86B89119L;
            int32_t l_883[4][3] = {{0xE3CD66B0L,0xEFC36E22L,0xE3CD66B0L},{0L,0L,0L},{0xE3CD66B0L,0xEFC36E22L,0xE3CD66B0L},{0L,0L,0L}};
            uint32_t l_890 = 5UL;
            int i, j;
            for (g_178.f2 = 0; (g_178.f2 <= 1); g_178.f2 += 1)
            { 
                uint32_t **l_874 = (void*)0;
                int32_t l_877 = 0x9FF6C0BAL;
                int32_t l_886 = 0x02574CD8L;
                int32_t l_887 = 0L;
                int32_t l_888 = 0xEDCE72F0L;
                int32_t l_889 = (-2L);
                l_863 &= p_60.f0;
                for (g_67 = 0; (g_67 >= 0); g_67 -= 1)
                { 
                    uint32_t l_875 = 2UL;
                    int16_t *l_876 = &g_638.f2;
                    int32_t l_880[3][6][7] = {{{0x1D5284CAL,0x236650BFL,6L,(-8L),0x8B1E72A9L,0x5339A02AL,8L},{7L,0x3147EDC9L,0xB1A12508L,0xB1A12508L,0x3147EDC9L,7L,0x722AA406L},{0x1D5284CAL,0x236650BFL,6L,(-8L),0x8B1E72A9L,0x5339A02AL,8L},{7L,0x3147EDC9L,0xB1A12508L,0xB1A12508L,0x3147EDC9L,7L,0x722AA406L},{0x1D5284CAL,0x236650BFL,6L,(-8L),0x8B1E72A9L,0x5339A02AL,8L},{7L,0x3147EDC9L,0xB1A12508L,0xB1A12508L,0x3147EDC9L,7L,0x722AA406L}},{{0x1D5284CAL,0x236650BFL,6L,(-8L),0x8B1E72A9L,0x5339A02AL,8L},{7L,0x3147EDC9L,0xB1A12508L,0xB1A12508L,0x3147EDC9L,7L,0x722AA406L},{0x1D5284CAL,0x236650BFL,6L,(-8L),0x8B1E72A9L,0x5339A02AL,8L},{7L,0x3147EDC9L,0xB1A12508L,0xB1A12508L,0x3147EDC9L,7L,0x722AA406L},{0x1D5284CAL,0x236650BFL,6L,(-8L),0x8B1E72A9L,0x5339A02AL,8L},{7L,0x3147EDC9L,0xB1A12508L,0xB1A12508L,0x3147EDC9L,7L,0x722AA406L}},{{0x1D5284CAL,0x236650BFL,6L,(-8L),0x8B1E72A9L,0x1D8A614FL,0x8CD3AB20L},{0x29F2C3E8L,0xB1A12508L,0x722AA406L,0x722AA406L,0xB1A12508L,0x29F2C3E8L,(-1L)},{0x2294AE1FL,(-8L),8L,(-1L),6L,0x1D8A614FL,0x8CD3AB20L},{0x29F2C3E8L,0xB1A12508L,0x722AA406L,0x722AA406L,0xB1A12508L,0x29F2C3E8L,(-1L)},{0x2294AE1FL,(-8L),8L,(-1L),6L,0x1D8A614FL,0x8CD3AB20L},{0x29F2C3E8L,0xB1A12508L,0x722AA406L,0x722AA406L,0xB1A12508L,0x29F2C3E8L,(-1L)}}};
                    int i, j, k;
                    l_878 ^= ((safe_mul_func_int16_t_s_s(((*l_876) = (((safe_add_func_int32_t_s_s((0x31A96EF3L >= ((!7UL) | (safe_mul_func_uint8_t_u_u((+(safe_mul_func_uint8_t_u_u((l_874 == (void*)0), 1L))), (-1L))))), 0x00B5B35EL)) , 246UL) , l_875)), l_877)) > 6UL);
                    l_879 |= l_875;
                    l_880[2][5][1] = 8L;
                    (*g_454) = l_881;
                    --l_890;
                }
            }
            if (((l_879 = (l_893 = l_882)) <= 0L))
            { 
                return l_879;
            }
            else
            { 
                (*g_454) = (void*)0;
            }
            for (g_446.f0 = 0; (g_446.f0 <= 3); g_446.f0 += 1)
            { 
                return (*p_58);
            }
        }
        for (g_638.f2 = 0; (g_638.f2 <= 3); g_638.f2 += 1)
        { 
            int32_t l_918 = 0x5EB8D595L;
            int64_t l_920 = (-9L);
            int32_t l_924 = (-10L);
            union U1 *l_925[5];
            int i;
            for (i = 0; i < 5; i++)
                l_925[i] = &g_214[2];
            ++l_894;
            for (g_105 = 0; (g_105 <= 0); g_105 += 1)
            { 
                uint8_t *l_901 = &l_894;
                union U6 l_906 = {0x3A8AB7F2L};
                int8_t *l_921 = (void*)0;
                int8_t *l_922 = (void*)0;
                int8_t *l_923 = &g_97;
                int i, j, k;
                g_441[(g_105 + 4)][g_105][g_638.f2] = g_441[3][2][1];
                if ((l_924 = (safe_sub_func_int8_t_s_s(((*l_923) = (safe_add_func_uint8_t_u_u(((*l_901) = 1UL), (safe_sub_func_int8_t_s_s((((safe_add_func_int8_t_s_s(7L, ((l_906 , ((-7L) || ((safe_rshift_func_int8_t_s_s((safe_mod_func_uint64_t_u_u(((safe_mod_func_int8_t_s_s(((g_145 = (g_443.f0 <= g_223.f2)) < ((+(safe_rshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u(p_60.f0, g_444.f0)), 7))) == l_918)), 0x5FL)) == 18446744073709551613UL), l_919[2][4])), (*p_58))) <= g_164.f0))) >= 0x578AE9AB75EE17D9LL))) > 4294967290UL) | g_64.f0), l_920))))), g_62))))
                { 
                    union U1 **l_926[1][2];
                    int i, j;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_926[i][j] = &l_925[0];
                    }
                    g_927 = l_925[3];
                }
                else
                { 
                    union U2 *l_929 = &g_930;
                    union U2 **l_931 = &g_441[(g_105 + 4)][g_105][g_638.f2];
                    (*l_931) = l_929;
                    if (p_60.f0)
                        continue;
                }
            }
        }
    }
    return g_74;
}



static int32_t  func_75(int32_t * p_76, union U7  p_77, uint32_t  p_78, union U4 ** p_79, union U4 ** p_80)
{ 
    int8_t *l_96 = &g_97;
    int8_t *l_98 = &g_97;
    const int32_t l_103 = 0x380F2F45L;
    uint64_t *l_104 = &g_105;
    int32_t *l_106 = &g_74;
    union U6 *l_107 = (void*)0;
    int32_t l_157[3][1][7] = {{{(-5L),4L,1L,1L,4L,(-5L),(-1L)}},{{(-5L),4L,1L,1L,4L,(-5L),(-1L)}},{{(-5L),4L,1L,1L,4L,(-5L),(-1L)}}};
    uint64_t l_179 = 3UL;
    union U5 *l_226 = &g_227;
    int16_t l_268 = 0xB0A8L;
    union U3 *l_271 = &g_170;
    union U7 *l_318 = &g_64;
    union U7 **l_317 = &l_318;
    int i, j, k;
    (*l_106) = (g_86 <= ((safe_div_func_int32_t_s_s((((safe_lshift_func_int8_t_s_u(((safe_unary_minus_func_int32_t_s(((((safe_add_func_int32_t_s_s((0x405D214902A751A5LL >= ((*l_104) = (safe_mul_func_uint8_t_u_u(((0xE7DCL <= (l_96 == l_98)) && (safe_div_func_int64_t_s_s(((safe_mod_func_uint16_t_u_u(0xE64CL, (p_78 , 0x4342L))) > 1UL), l_103))), g_10)))), p_78)) <= 0x052A731AC79CC16CLL) <= l_103) , (-3L)))) == p_77.f0), p_78)) | p_77.f0) ^ p_77.f0), 0xA9C08A91L)) , (-1L)));
    g_108 = (l_107 = (void*)0);
    for (g_97 = (-10); (g_97 >= (-29)); g_97 = safe_sub_func_int64_t_s_s(g_97, 7))
    { 
        union U6 l_114 = {1L};
        uint32_t *l_117 = &g_85.f3;
        uint32_t *l_118[6][5] = {{(void*)0,&g_70[1].f3,&g_70[1].f3,(void*)0,(void*)0},{&g_119,&g_119,&g_119,&g_119,&g_119},{(void*)0,(void*)0,&g_70[1].f3,&g_70[1].f3,(void*)0},{&g_119,&g_119,&g_119,&g_119,&g_119},{(void*)0,&g_70[1].f3,&g_70[1].f3,(void*)0,(void*)0},{&g_119,&g_119,&g_119,&g_119,&g_119}};
        int32_t l_120 = 0L;
        int8_t *l_125 = (void*)0;
        int8_t *l_126 = &g_127;
        union U2 *l_163 = &g_164;
        int32_t l_185 = 0x5441F61FL;
        int32_t l_186 = (-10L);
        int32_t l_187 = 3L;
        int64_t l_188 = (-6L);
        union U5 *l_224 = &g_225[1][1][0];
        int32_t l_229[1];
        uint16_t l_303 = 65535UL;
        const union U3 **l_354 = (void*)0;
        const union U3 ***l_353[1][2];
        int i, j;
        for (i = 0; i < 1; i++)
            l_229[i] = 0xECA850ECL;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_353[i][j] = &l_354;
        }
    }
    (*l_106) = (((*l_106) , (safe_sub_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u(p_78, 246UL)), (!((*l_104) = (((void*)0 != &g_64) != (safe_lshift_func_uint16_t_u_s(5UL, ((((safe_add_func_uint16_t_u_u(0xEDDFL, g_130)) >= 8L) ^ p_77.f0) != 0x4EL))))))))) < 0x10L);
    return g_223.f1;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_3[i][j][k], "g_3[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_64.f0, "g_64.f0", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_109[i][j][k].f0, "g_109[i][j][k].f0", print_hash_value);
                transparent_crc(g_109[i][j][k].f1, "g_109[i][j][k].f1", print_hash_value);
                transparent_crc(g_109[i][j][k].f2, "g_109[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_164.f0, "g_164.f0", print_hash_value);
    transparent_crc(g_164.f1, "g_164.f1", print_hash_value);
    transparent_crc(g_170.f0, "g_170.f0", print_hash_value);
    transparent_crc(g_178.f0, "g_178.f0", print_hash_value);
    transparent_crc(g_178.f1, "g_178.f1", print_hash_value);
    transparent_crc(g_197.f0, "g_197.f0", print_hash_value);
    transparent_crc(g_197.f1, "g_197.f1", print_hash_value);
    transparent_crc(g_197.f2, "g_197.f2", print_hash_value);
    transparent_crc(g_197.f3, "g_197.f3", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_214[i].f0, "g_214[i].f0", print_hash_value);
        transparent_crc(g_214[i].f1, "g_214[i].f1", print_hash_value);
        transparent_crc(g_214[i].f3, "g_214[i].f3", print_hash_value);

    }
    transparent_crc(g_223.f1, "g_223.f1", print_hash_value);
    transparent_crc(g_223.f2, "g_223.f2", print_hash_value);
    transparent_crc(g_223.f3, "g_223.f3", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_225[i][j][k].f0, "g_225[i][j][k].f0", print_hash_value);
                transparent_crc(g_225[i][j][k].f1, "g_225[i][j][k].f1", print_hash_value);
                transparent_crc(g_225[i][j][k].f2, "g_225[i][j][k].f2", print_hash_value);
                transparent_crc(g_225[i][j][k].f3, "g_225[i][j][k].f3", print_hash_value);

            }
        }
    }
    transparent_crc(g_227.f0, "g_227.f0", print_hash_value);
    transparent_crc(g_227.f1, "g_227.f1", print_hash_value);
    transparent_crc(g_227.f2, "g_227.f2", print_hash_value);
    transparent_crc(g_227.f3, "g_227.f3", print_hash_value);
    transparent_crc(g_428, "g_428", print_hash_value);
    transparent_crc(g_442.f0, "g_442.f0", print_hash_value);
    transparent_crc(g_442.f1, "g_442.f1", print_hash_value);
    transparent_crc(g_443.f0, "g_443.f0", print_hash_value);
    transparent_crc(g_443.f1, "g_443.f1", print_hash_value);
    transparent_crc(g_444.f0, "g_444.f0", print_hash_value);
    transparent_crc(g_444.f1, "g_444.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_445[i][j][k].f0, "g_445[i][j][k].f0", print_hash_value);
                transparent_crc(g_445[i][j][k].f1, "g_445[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_446.f0, "g_446.f0", print_hash_value);
    transparent_crc(g_446.f1, "g_446.f1", print_hash_value);
    transparent_crc(g_447.f0, "g_447.f0", print_hash_value);
    transparent_crc(g_447.f1, "g_447.f1", print_hash_value);
    transparent_crc(g_448.f0, "g_448.f0", print_hash_value);
    transparent_crc(g_448.f1, "g_448.f1", print_hash_value);
    transparent_crc(g_449.f0, "g_449.f0", print_hash_value);
    transparent_crc(g_449.f1, "g_449.f1", print_hash_value);
    transparent_crc(g_450.f0, "g_450.f0", print_hash_value);
    transparent_crc(g_450.f1, "g_450.f1", print_hash_value);
    transparent_crc(g_451.f0, "g_451.f0", print_hash_value);
    transparent_crc(g_451.f1, "g_451.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_452[i].f0, "g_452[i].f0", print_hash_value);
        transparent_crc(g_452[i].f1, "g_452[i].f1", print_hash_value);

    }
    transparent_crc(g_453.f0, "g_453.f0", print_hash_value);
    transparent_crc(g_453.f1, "g_453.f1", print_hash_value);
    transparent_crc(g_532, "g_532", print_hash_value);
    transparent_crc(g_576.f0, "g_576.f0", print_hash_value);
    transparent_crc(g_576.f1, "g_576.f1", print_hash_value);
    transparent_crc(g_638.f0, "g_638.f0", print_hash_value);
    transparent_crc(g_638.f1, "g_638.f1", print_hash_value);
    transparent_crc(g_638.f2, "g_638.f2", print_hash_value);
    transparent_crc(g_638.f3, "g_638.f3", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_677[i][j][k].f0, "g_677[i][j][k].f0", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_862[i][j][k], "g_862[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_928[i][j][k].f0, "g_928[i][j][k].f0", print_hash_value);
                transparent_crc(g_928[i][j][k].f1, "g_928[i][j][k].f1", print_hash_value);
                transparent_crc(g_928[i][j][k].f3, "g_928[i][j][k].f3", print_hash_value);

            }
        }
    }
    transparent_crc(g_930.f0, "g_930.f0", print_hash_value);
    transparent_crc(g_930.f1, "g_930.f1", print_hash_value);
    transparent_crc(g_1019, "g_1019", print_hash_value);
    transparent_crc(g_1086, "g_1086", print_hash_value);
    transparent_crc(g_1100.f0, "g_1100.f0", print_hash_value);
    transparent_crc(g_1100.f1, "g_1100.f1", print_hash_value);
    transparent_crc(g_1216.f0, "g_1216.f0", print_hash_value);
    transparent_crc(g_1216.f1, "g_1216.f1", print_hash_value);
    transparent_crc(g_1216.f2, "g_1216.f2", print_hash_value);
    transparent_crc(g_1216.f3, "g_1216.f3", print_hash_value);
    transparent_crc(g_1226.f0, "g_1226.f0", print_hash_value);
    transparent_crc(g_1226.f1, "g_1226.f1", print_hash_value);
    transparent_crc(g_1233.f0, "g_1233.f0", print_hash_value);
    transparent_crc(g_1233.f1, "g_1233.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_1283[i][j][k], "g_1283[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1299, "g_1299", print_hash_value);
    transparent_crc(g_1308.f0, "g_1308.f0", print_hash_value);
    transparent_crc(g_1308.f1, "g_1308.f1", print_hash_value);
    transparent_crc(g_1328.f0, "g_1328.f0", print_hash_value);
    transparent_crc(g_1328.f1, "g_1328.f1", print_hash_value);
    transparent_crc(g_1328.f2, "g_1328.f2", print_hash_value);
    transparent_crc(g_1423, "g_1423", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_1451[i][j][k].f0, "g_1451[i][j][k].f0", print_hash_value);
                transparent_crc(g_1451[i][j][k].f1, "g_1451[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_1519.f0, "g_1519.f0", print_hash_value);
    transparent_crc(g_1519.f1, "g_1519.f1", print_hash_value);
    transparent_crc(g_1524, "g_1524", print_hash_value);
    transparent_crc(g_1538.f0, "g_1538.f0", print_hash_value);
    transparent_crc(g_1538.f1, "g_1538.f1", print_hash_value);
    transparent_crc(g_1539.f0, "g_1539.f0", print_hash_value);
    transparent_crc(g_1539.f1, "g_1539.f1", print_hash_value);
    transparent_crc(g_1629.f0, "g_1629.f0", print_hash_value);
    transparent_crc(g_1629.f1, "g_1629.f1", print_hash_value);
    transparent_crc(g_1724, "g_1724", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_1791[i][j], "g_1791[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1832.f0, "g_1832.f0", print_hash_value);
    transparent_crc(g_1832.f1, "g_1832.f1", print_hash_value);
    transparent_crc(g_1832.f2, "g_1832.f2", print_hash_value);
    transparent_crc(g_1832.f3, "g_1832.f3", print_hash_value);
    transparent_crc(g_1854, "g_1854", print_hash_value);
    transparent_crc(g_2008, "g_2008", print_hash_value);
    transparent_crc(g_2024.f0, "g_2024.f0", print_hash_value);
    transparent_crc(g_2024.f1, "g_2024.f1", print_hash_value);
    transparent_crc(g_2024.f2, "g_2024.f2", print_hash_value);
    transparent_crc(g_2024.f3, "g_2024.f3", print_hash_value);
    transparent_crc(g_2029, "g_2029", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2031[i], "g_2031[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
