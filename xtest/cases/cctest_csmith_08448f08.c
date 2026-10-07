// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_08448f08.c --- cctest case csmith_08448f08 (csmith seed 138710792)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa2258ec9 */
/* @exp_ticks 0x4650 */
/* @sim_err 7617 */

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

// Options:   -s 138710792 -o /tmp/csmith_gen_nl1dnvog/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   const uint64_t  f0;
   volatile uint32_t  f1;
   int32_t  f2;
   uint16_t  f3;
   int32_t  f4;
};

union U1 {
   uint64_t  f0;
   uint32_t  f1;
   const int32_t  f2;
};


static int32_t g_3[4][6][6] = {{{(-8L),0xEE76373AL,8L,1L,1L,0L},{(-8L),0x1EB32A83L,1L,4L,0L,0xBD4856CDL},{0L,(-1L),(-8L),0xD65121ACL,2L,(-8L)},{1L,(-1L),0xBE56890CL,0L,0L,0xD65121ACL},{0L,0x1EB32A83L,4L,0xBE56890CL,1L,0xBE56890CL},{4L,0xEE76373AL,4L,0xBD4856CDL,(-1L),0xD65121ACL}},{{1L,8L,0xBE56890CL,0x333C7D24L,1L,(-8L)},{0x333C7D24L,1L,(-8L),0x333C7D24L,0L,(-3L)},{0x0DE57413L,(-8L),0xB4B13281L,(-3L),0xD65121ACL,1L},{0x83674579L,0L,0xFDE2BBEFL,0L,0xD65121ACL,0xC407858FL},{1L,(-8L),0xD26EC17EL,0xC924B541L,0L,0xB4B13281L},{0xB4B13281L,0x333C7D24L,0xC70AB227L,0xC70AB227L,0x333C7D24L,0xB4B13281L}},{{0xC924B541L,(-5L),0xD26EC17EL,0x83674579L,0xBE56890CL,0xC407858FL},{3L,0L,0xFDE2BBEFL,0xB4B13281L,1L,1L},{3L,0x45714FFDL,0xB4B13281L,0x83674579L,8L,(-3L)},{0xC924B541L,0xBE56890CL,3L,0xC70AB227L,(-8L),3L},{0xB4B13281L,0xBE56890CL,0L,0xC924B541L,8L,0xC70AB227L},{1L,0x45714FFDL,0x83674579L,0L,1L,0L}},{{0x83674579L,0L,0x83674579L,(-3L),0xBE56890CL,0xC70AB227L},{0x0DE57413L,(-5L),0L,(-1L),0x333C7D24L,3L},{(-1L),0x333C7D24L,3L,(-1L),0L,(-3L)},{0x0DE57413L,(-8L),0xB4B13281L,(-3L),0xD65121ACL,1L},{0x83674579L,0L,0xFDE2BBEFL,0L,0xD65121ACL,0xC407858FL},{1L,(-8L),0xD26EC17EL,0xC924B541L,0L,0xB4B13281L}}};
static union U1 g_5 = {0x24B2E809B4AF7BDDLL};
static union U1 g_7[2] = {{0x4FD52280335900B0LL},{0x4FD52280335900B0LL}};
static union U1 *g_6 = &g_7[1];
static uint32_t g_15 = 5UL;
static int32_t g_45 = 0x57C1F20CL;
static int32_t * volatile g_44 = &g_45;
static volatile struct S0 g_66 = {0UL,0x52423599L,0L,0xC54CL,0x8D27FD73L};
static volatile union U1 g_76 = {0UL};
static volatile union U1 * volatile g_75 = &g_76;
static volatile union U1 * volatile *g_74 = &g_75;
static int32_t * volatile g_78[5][1][1] = {{{&g_45}},{{&g_45}},{{&g_45}},{{&g_45}},{{&g_45}}};
static uint16_t g_94 = 0xB63BL;
static uint16_t g_101 = 65533UL;
static int32_t g_103[6] = {0xA1ECA9F7L,0xA1ECA9F7L,0xA1ECA9F7L,0xA1ECA9F7L,0xA1ECA9F7L,0xA1ECA9F7L};
static int32_t * volatile g_102 = &g_103[4];
static int32_t g_113 = (-1L);
static uint64_t g_114 = 0xC75315525C4DCCB4LL;
static const struct S0 g_123 = {18446744073709551615UL,4294967295UL,0x5802A5F0L,65535UL,0xDE0336C1L};
static int64_t g_158 = 0L;
static struct S0 g_161 = {6UL,1UL,0x3681B2D8L,0UL,0x76FCFDC9L};
static struct S0 *g_163 = &g_161;
static struct S0 ** volatile g_162 = &g_163;
static int16_t g_171 = 0x868CL;
static volatile int32_t g_177[2] = {0x0F248867L,0x0F248867L};
static volatile int32_t *g_176[3][2][7] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_177[0],&g_177[0],&g_177[0],&g_177[0],&g_177[0],&g_177[0],&g_177[0]}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_177[0],&g_177[0],&g_177[0],&g_177[0],&g_177[0],&g_177[0],&g_177[0]}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_177[0],&g_177[0],&g_177[0],&g_177[0],&g_177[0],&g_177[0],&g_177[0]}}};
static volatile int32_t * volatile * const g_175 = &g_176[1][0][5];
static int8_t g_217 = 0xD1L;
static struct S0 g_221 = {1UL,0xA5B31BB5L,-4L,65535UL,8L};
static int32_t * volatile g_232 = (void*)0;
static int32_t * volatile g_233 = &g_103[4];
static int32_t *g_234 = &g_45;
static int32_t *g_236 = (void*)0;
static int32_t ** volatile g_235[7] = {&g_236,&g_236,&g_236,&g_236,&g_236,&g_236,&g_236};
static int8_t g_288 = 0x53L;
static uint64_t *g_295 = &g_7[1].f0;
static struct S0 g_324 = {0x5F225732DD5C3C14LL,0x789EAF65L,0x7B6F859AL,0xA8E0L,-10L};
static struct S0 * const g_323 = &g_324;
static struct S0 * const *g_322[5][1][3] = {{{&g_323,(void*)0,&g_323}},{{&g_323,&g_323,&g_323}},{{&g_323,&g_323,&g_323}},{{&g_323,&g_323,&g_323}},{{&g_323,&g_323,&g_323}}};
static struct S0 ** volatile g_332 = (void*)0;
static struct S0 g_425 = {0xF26CA4341FC4297ALL,0xFD6ADE0EL,0L,65534UL,4L};
static int16_t g_440 = 0x068CL;
static uint8_t g_445[4] = {0xFFL,0xFFL,0xFFL,0xFFL};
static uint8_t * volatile g_444 = &g_445[1];
static uint16_t *g_450 = &g_425.f3;
static int32_t *g_463 = &g_3[3][3][2];
static int32_t * volatile *g_465[5][7] = {{&g_463,&g_44,&g_44,&g_463,&g_44,&g_44,&g_463},{&g_232,(void*)0,&g_232,(void*)0,&g_232,(void*)0,(void*)0},{&g_44,&g_44,&g_463,&g_44,&g_44,&g_463,&g_44},{&g_232,(void*)0,(void*)0,&g_232,(void*)0,(void*)0,&g_232},{&g_232,&g_44,&g_232,&g_232,&g_44,&g_232,&g_232}};
static int32_t * volatile ** volatile g_464[5][7][1] = {{{(void*)0},{&g_465[0][4]},{&g_465[4][3]},{&g_465[4][3]},{&g_465[4][3]},{&g_465[0][4]},{(void*)0}},{{&g_465[4][3]},{(void*)0},{&g_465[0][4]},{&g_465[4][3]},{&g_465[4][3]},{&g_465[4][3]},{&g_465[0][4]}},{{(void*)0},{&g_465[4][3]},{(void*)0},{&g_465[0][4]},{&g_465[4][3]},{&g_465[4][3]},{&g_465[4][3]}},{{&g_465[0][4]},{(void*)0},{&g_465[4][3]},{(void*)0},{&g_465[0][4]},{&g_465[4][3]},{&g_465[4][3]}},{{&g_465[4][3]},{&g_465[0][4]},{(void*)0},{&g_465[4][3]},{(void*)0},{&g_465[0][4]},{&g_465[4][3]}}};
static struct S0 g_483[6] = {{0UL,3UL,0xB9560BACL,65526UL,-1L},{0UL,3UL,0xB9560BACL,65526UL,-1L},{0UL,3UL,0xB9560BACL,65526UL,-1L},{0UL,3UL,0xB9560BACL,65526UL,-1L},{0UL,3UL,0xB9560BACL,65526UL,-1L},{0UL,3UL,0xB9560BACL,65526UL,-1L}};
static const uint16_t *g_500 = (void*)0;
static int32_t *g_535 = &g_3[1][1][2];
static volatile int32_t g_600[6] = {0xCA6F14ADL,5L,0xCA6F14ADL,0xCA6F14ADL,5L,0xCA6F14ADL};
static uint32_t g_628[7] = {0x6DF459FEL,0x6DF459FEL,0x6DF459FEL,0x6DF459FEL,0x6DF459FEL,0x6DF459FEL,0x6DF459FEL};
static const int32_t *g_635 = (void*)0;
static struct S0 g_650 = {0xBC75E54312C020A7LL,0xCF4C7182L,-1L,0xE0A5L,0x1274EBB9L};
static uint8_t g_660 = 0x61L;
static uint8_t g_665 = 0x0EL;
static struct S0 **g_694 = &g_163;
static struct S0 *** volatile g_693 = &g_694;
static int32_t *g_743 = &g_103[3];
static uint32_t g_775 = 0xC19FD3B1L;
static uint32_t g_780 = 0x969F78FAL;
static struct S0 g_789 = {18446744073709551615UL,0UL,0xE9A64FB9L,0xBADFL,0x27E6F72DL};
static int16_t **g_818 = (void*)0;
static int16_t ***g_817[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static int16_t **** const  volatile g_816 = &g_817[0];
static int32_t ** volatile g_820 = &g_743;
static uint32_t g_822 = 0xFCF749E2L;
static int32_t ** volatile g_965 = &g_234;
static uint64_t **g_973 = &g_295;
static uint64_t ***g_972 = &g_973;
static uint64_t ***g_976 = &g_973;
static int32_t g_1045 = 0xCB451CACL;
static int32_t * volatile g_1044 = &g_1045;
static const int32_t ** volatile g_1056 = (void*)0;
static const int32_t ** const  volatile g_1057 = &g_635;
static int32_t * volatile g_1096 = &g_45;
static struct S0 g_1104[2][2][5] = {{{{0xA48E9B512FE0C1C4LL,0x4364A1E8L,5L,0x331FL,-1L},{0xA48E9B512FE0C1C4LL,0x4364A1E8L,5L,0x331FL,-1L},{0UL,0xD0FD8436L,1L,0x8446L,0xD5E387BBL},{0xA48E9B512FE0C1C4LL,0x4364A1E8L,5L,0x331FL,-1L},{0xA48E9B512FE0C1C4LL,0x4364A1E8L,5L,0x331FL,-1L}},{{0x12A5801758F14C84LL,0x8E85BFDDL,-1L,0x8380L,-1L},{0xA48E9B512FE0C1C4LL,0x4364A1E8L,5L,0x331FL,-1L},{0x12A5801758F14C84LL,0x8E85BFDDL,-1L,0x8380L,-1L},{0x12A5801758F14C84LL,0x8E85BFDDL,-1L,0x8380L,-1L},{0xA48E9B512FE0C1C4LL,0x4364A1E8L,5L,0x331FL,-1L}}},{{{0xA48E9B512FE0C1C4LL,0x4364A1E8L,5L,0x331FL,-1L},{0x12A5801758F14C84LL,0x8E85BFDDL,-1L,0x8380L,-1L},{0x12A5801758F14C84LL,0x8E85BFDDL,-1L,0x8380L,-1L},{0xA48E9B512FE0C1C4LL,0x4364A1E8L,5L,0x331FL,-1L},{0x12A5801758F14C84LL,0x8E85BFDDL,-1L,0x8380L,-1L}},{{0xA48E9B512FE0C1C4LL,0x4364A1E8L,5L,0x331FL,-1L},{0xA48E9B512FE0C1C4LL,0x4364A1E8L,5L,0x331FL,-1L},{0UL,0xD0FD8436L,1L,0x8446L,0xD5E387BBL},{0xA48E9B512FE0C1C4LL,0x4364A1E8L,5L,0x331FL,-1L},{0xA48E9B512FE0C1C4LL,0x4364A1E8L,5L,0x331FL,-1L}}}};
static struct S0 g_1133 = {18446744073709551615UL,4294967286UL,1L,0x585BL,9L};
static int16_t ****g_1135[2][6][1] = {{{&g_817[0]},{&g_817[5]},{&g_817[5]},{&g_817[0]},{&g_817[5]},{&g_817[5]}},{{&g_817[0]},{&g_817[5]},{&g_817[5]},{&g_817[0]},{&g_817[5]},{&g_817[5]}}};
static int32_t g_1182 = 0x25D4DF2AL;
static uint16_t **g_1212 = &g_450;
static uint16_t ***g_1211 = &g_1212;
static volatile int64_t g_1214 = 5L;
static struct S0 g_1221 = {0xB5EDA3DAAA02726DLL,6UL,0xA4625303L,0x2DD6L,-8L};
static uint32_t ** const g_1265 = (void*)0;
static uint32_t *** volatile g_1266 = (void*)0;
static int32_t * volatile g_1346 = &g_1045;
static int8_t g_1349 = 0x0BL;
static volatile int64_t * volatile * const g_1382 = (void*)0;
static uint8_t g_1403[3] = {0xA5L,0xA5L,0xA5L};
static volatile struct S0 g_1412 = {0x027239B4B8C9EECBLL,1UL,0x25049C02L,0x9DF6L,0xD69CC9A5L};
static struct S0 g_1416 = {18446744073709551607UL,1UL,0xEF80724AL,0xAA6BL,0xC33244E2L};
static volatile struct S0 g_1502 = {0x41EC3A029283D418LL,4294967295UL,0xBD5DB759L,65527UL,0L};
static union U1 **g_1518 = &g_6;
static union U1 ***g_1517[2][4][5] = {{{&g_1518,&g_1518,&g_1518,&g_1518,&g_1518},{&g_1518,&g_1518,&g_1518,&g_1518,&g_1518},{&g_1518,&g_1518,(void*)0,&g_1518,&g_1518},{&g_1518,&g_1518,&g_1518,&g_1518,&g_1518}},{{&g_1518,&g_1518,&g_1518,&g_1518,&g_1518},{&g_1518,&g_1518,&g_1518,&g_1518,&g_1518},{&g_1518,&g_1518,&g_1518,&g_1518,&g_1518},{&g_1518,&g_1518,&g_1518,&g_1518,&g_1518}}};
static volatile struct S0 g_1521 = {5UL,9UL,2L,0x9EACL,0xEEC8D772L};
static int32_t ** volatile g_1523 = (void*)0;
static int32_t ** const  volatile g_1524 = &g_535;
static struct S0 *** const **g_1534 = (void*)0;
static struct S0 * const **g_1539 = &g_322[2][0][0];
static struct S0 * const ***g_1538[5] = {&g_1539,&g_1539,&g_1539,&g_1539,&g_1539};
static struct S0 * const ****g_1537 = &g_1538[3];
static uint32_t g_1593[5] = {1UL,1UL,1UL,1UL,1UL};
static uint64_t g_1598 = 0x97EE34613726FA9BLL;
static volatile struct S0 **g_1611[3] = {(void*)0,(void*)0,(void*)0};
static volatile struct S0 *** const g_1610 = &g_1611[1];
static const uint8_t g_1639 = 1UL;
static int32_t ** volatile g_1665 = &g_236;
static struct S0 g_1683 = {0xF03105B321DF31F1LL,4294967292UL,0x4F2DA5D6L,8UL,1L};
static struct S0 g_1688 = {0xF841E04AE745D350LL,6UL,0x00032390L,0UL,6L};
static volatile uint16_t *g_1709 = &g_1521.f3;
static volatile uint16_t * volatile *g_1708 = &g_1709;
static volatile uint16_t * volatile ** volatile g_1707[2][1][6] = {{{&g_1708,&g_1708,&g_1708,&g_1708,&g_1708,&g_1708}},{{&g_1708,&g_1708,&g_1708,&g_1708,&g_1708,&g_1708}}};
static volatile uint16_t * volatile ** volatile *g_1706 = &g_1707[0][0][2];
static volatile uint16_t * volatile ** volatile ** volatile g_1705[6][7] = {{&g_1706,&g_1706,&g_1706,&g_1706,&g_1706,&g_1706,&g_1706},{&g_1706,&g_1706,&g_1706,&g_1706,&g_1706,&g_1706,&g_1706},{&g_1706,&g_1706,&g_1706,&g_1706,&g_1706,&g_1706,&g_1706},{&g_1706,&g_1706,&g_1706,&g_1706,&g_1706,&g_1706,&g_1706},{&g_1706,&g_1706,&g_1706,&g_1706,&g_1706,&g_1706,&g_1706},{&g_1706,&g_1706,&g_1706,&g_1706,&g_1706,&g_1706,&g_1706}};
static int32_t ** volatile g_1713 = &g_743;
static uint32_t *g_1752 = &g_1593[0];
static uint32_t **g_1751 = &g_1752;
static uint32_t *** volatile g_1750 = &g_1751;
static uint16_t *** const *g_1767 = &g_1211;
static uint16_t ****g_1774 = &g_1211;
static uint16_t *****g_1773 = &g_1774;
static int32_t ** volatile g_1831[1] = {(void*)0};
static volatile struct S0 g_1839 = {0x0C8E20B3FD2CF14DLL,0x2DB271CFL,0L,3UL,3L};
static uint8_t g_1882[5][5][5] = {{{0UL,248UL,0xD6L,0xA9L,0x4FL},{0x55L,0x1BL,253UL,0xD6L,0x4FL},{255UL,0xCEL,0xA9L,0UL,254UL},{0x55L,0xCEL,7UL,1UL,0x1BL},{0UL,0x1BL,0xA9L,1UL,2UL}},{{1UL,248UL,253UL,0UL,0x1BL},{1UL,254UL,0xD6L,0xD6L,254UL},{0UL,248UL,0xD6L,0xA9L,0x4FL},{0x55L,0x1BL,253UL,0xD6L,0x4FL},{255UL,0xCEL,0xA9L,0UL,254UL}},{{0x55L,0xCEL,7UL,1UL,0x1BL},{0UL,0x1BL,0xA9L,1UL,2UL},{1UL,248UL,253UL,0UL,0x1BL},{1UL,254UL,0xD6L,0xD6L,254UL},{0UL,248UL,0xD6L,0xA9L,0x4FL}},{{0x55L,0x1BL,253UL,0xD6L,0x4FL},{255UL,0xCEL,0xA9L,0UL,254UL},{0x55L,0xCEL,7UL,1UL,0x1BL},{0UL,0x1BL,0xA9L,1UL,2UL},{1UL,248UL,253UL,0UL,0x1BL}},{{1UL,254UL,0xD6L,0xD6L,254UL},{0UL,248UL,0xD6L,0xA9L,0x4FL},{0x55L,0x1BL,253UL,0xD6L,0x4FL},{255UL,0xCEL,0xA9L,0UL,254UL},{0x55L,0xCEL,7UL,1UL,0x1BL}}};
static int64_t g_1885[2][4][2] = {{{0xEE54AD390861E0F1LL,0xEE54AD390861E0F1LL},{0xEE54AD390861E0F1LL,0xEE54AD390861E0F1LL},{0xEE54AD390861E0F1LL,0xEE54AD390861E0F1LL},{0xEE54AD390861E0F1LL,0xEE54AD390861E0F1LL}},{{0xEE54AD390861E0F1LL,0xEE54AD390861E0F1LL},{0xEE54AD390861E0F1LL,0xEE54AD390861E0F1LL},{0xEE54AD390861E0F1LL,0xEE54AD390861E0F1LL},{0xEE54AD390861E0F1LL,0xEE54AD390861E0F1LL}}};
static const int16_t g_1907 = 0L;
static const int16_t * const g_1906 = &g_1907;
static const int16_t * const *g_1905 = &g_1906;
static const int16_t * const **g_1904 = &g_1905;
static const int16_t * const ***g_1903[2][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_1904,&g_1904,&g_1904,&g_1904,&g_1904}};
static const int16_t * const ****g_1902 = &g_1903[1][3];
static const int32_t ** volatile g_1932[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
static volatile struct S0 g_1947 = {0UL,0x6A42D7DEL,0L,0x0609L,0x47C9F8D5L};



static uint16_t  func_1(void);
static union U1 * func_20(union U1 * const  p_21, int32_t * p_22);
static uint32_t  func_24(union U1 * p_25, int32_t * p_26);
static union U1 * func_27(int8_t  p_28);
static union U1 * func_29(int32_t * p_30, int64_t  p_31);
static int32_t * func_33(uint32_t  p_34, uint8_t  p_35, uint16_t  p_36);
static union U1  func_38(union U1 ** const  p_39, int8_t  p_40, union U1  p_41, union U1  p_42);
static int8_t  func_57(union U1 ** p_58, uint8_t  p_59);




static uint16_t  func_1(void)
{ 
    int32_t *l_2 = &g_3[0][5][3];
    union U1 *l_4 = &g_5;
    int32_t l_12 = 8L;
    int32_t l_14[7] = {0xDD33D73CL,0x5533F2A6L,0x5533F2A6L,0xDD33D73CL,0x5533F2A6L,0x5533F2A6L,0xDD33D73CL};
    int32_t *l_23 = &l_12;
    const int16_t * const l_1901 = &g_440;
    const int16_t * const *l_1900 = &l_1901;
    const int16_t * const **l_1899 = &l_1900;
    const int16_t * const ***l_1898 = &l_1899;
    const int16_t * const ****l_1897 = &l_1898;
    uint64_t l_1930 = 0xE098B48D21F102E5LL;
    int16_t l_1972 = (-7L);
    int i;
    (*l_2) = 1L;
    if ((*l_2))
    { 
        int32_t *l_8 = (void*)0;
        int32_t *l_9 = &g_3[0][5][3];
        int32_t *l_10 = &g_3[2][2][5];
        int32_t *l_11[2];
        int16_t l_13 = 0L;
        int32_t l_1961 = 0xD1871A36L;
        int i;
        for (i = 0; i < 2; i++)
            l_11[i] = &g_3[1][3][1];
        g_6 = l_4;
        g_15++;
        for (l_12 = 0; (l_12 > 6); l_12++)
        { 
            int32_t l_1908 = 0x8D16BFC4L;
            uint16_t l_1914 = 65535UL;
            int32_t l_1927 = 0xAB853E7CL;
            int16_t *****l_1931 = &g_1135[1][4][0];
            int32_t l_1960 = 9L;
            int32_t l_1964[5] = {0x7E56BB45L,0x7E56BB45L,0x7E56BB45L,0x7E56BB45L,0x7E56BB45L};
            int i;
            for (l_13 = 1; (l_13 >= 0); l_13 -= 1)
            { 
                uint8_t *l_1878 = &g_1403[1];
                uint8_t *l_1881 = &g_1882[0][1][1];
                union U1 l_1883 = {0x42E3BE2858D32165LL};
                int64_t *l_1884[2][3] = {{&g_1885[0][2][1],&g_1885[0][2][1],&g_1885[0][2][1]},{&g_1885[0][2][1],&g_1885[0][2][1],&g_1885[0][2][1]}};
                int32_t l_1886 = 1L;
                int32_t *l_1909[2];
                uint64_t *l_1917 = (void*)0;
                uint64_t *l_1918 = &g_1598;
                uint8_t l_1925[1];
                int8_t *l_1926 = &g_1349;
                int8_t *l_1928 = (void*)0;
                int8_t *l_1929 = &g_288;
                int i, j;
                for (i = 0; i < 2; i++)
                    l_1909[i] = (void*)0;
                for (i = 0; i < 1; i++)
                    l_1925[i] = 255UL;
            }
            if (((((*l_2) ^ 0x0F3791001A1CCD3BLL) , (*l_1897)) == ((*l_1931) = (void*)0)))
            { 
                const int32_t **l_1933 = &g_635;
                (*l_1933) = (*g_1057);
                (*l_10) |= ((safe_sub_func_int8_t_s_s(0L, (*g_444))) ^ (safe_lshift_func_uint8_t_u_s((*l_23), 6)));
                return (*****g_1773);
            }
            else
            { 
                int16_t l_1944 = 0x4F8AL;
                uint16_t **l_1956 = &g_450;
                int32_t l_1962 = (-6L);
                uint32_t l_1966 = 0UL;
                for (g_324.f3 = 11; (g_324.f3 != 18); g_324.f3 = safe_add_func_uint16_t_u_u(g_324.f3, 7))
                { 
                    int16_t l_1942 = 0xCB1BL;
                    int32_t *l_1943 = &g_1133.f4;
                    uint16_t **l_1955 = &g_450;
                    uint8_t *l_1957 = &g_445[2];
                }
                for (g_171 = 3; (g_171 != (-28)); --g_171)
                { 
                    int16_t l_1963 = 0x6754L;
                    int32_t l_1965[4];
                    int16_t l_1971[1];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_1965[i] = 0x87C4AB4CL;
                    for (i = 0; i < 1; i++)
                        l_1971[i] = 0xBB94L;
                    l_1966--;
                    (*g_175) = (*g_175);
                    (*g_234) = (safe_unary_minus_func_uint64_t_u(((safe_unary_minus_func_int16_t_s((l_1927 <= l_1966))) < ((246UL || ((**g_1713) , 253UL)) != l_1971[0]))));
                }
                (**l_1897) = (void*)0;
                l_1962 ^= ((*g_463) = l_1972);
            }
            if ((**g_965))
                continue;
            for (g_665 = 0; (g_665 == 15); g_665 = safe_add_func_int32_t_s_s(g_665, 2))
            { 
                uint64_t l_1975 = 0x25A5C96155687981LL;
                (*l_9) |= (-5L);
                l_1975--;
            }
        }
    }
    else
    { 
        uint32_t l_1980 = 18446744073709551615UL;
        (*l_2) = (((*g_1902) != (void*)0) < (safe_lshift_func_uint16_t_u_s((**g_1212), 6)));
        return l_1980;
    }
    return (*g_450);
}



static union U1 * func_20(union U1 * const  p_21, int32_t * p_22)
{ 
    union U1 **l_32 = &g_6;
    int32_t l_37 = 0x78BEA8E4L;
    union U1 *l_745[3][5] = {{&g_5,(void*)0,&g_5,&g_7[0],&g_7[0]},{&g_5,(void*)0,&g_5,&g_7[0],&g_7[0]},{&g_5,(void*)0,&g_5,&g_7[0],&g_7[0]}};
    union U1 **l_744 = &l_745[2][1];
    const uint16_t **l_1127 = &g_500;
    const uint16_t ***l_1126[5][6] = {{(void*)0,(void*)0,&l_1127,&l_1127,&l_1127,&l_1127},{&l_1127,(void*)0,&l_1127,(void*)0,&l_1127,&l_1127},{&l_1127,&l_1127,&l_1127,&l_1127,(void*)0,&l_1127},{&l_1127,&l_1127,&l_1127,&l_1127,&l_1127,(void*)0},{&l_1127,&l_1127,(void*)0,(void*)0,&l_1127,&l_1127}};
    struct S0 *l_1132 = &g_1133;
    int32_t l_1148 = 0x18A05060L;
    int16_t *l_1160 = &g_440;
    struct S0 *** const l_1178 = &g_694;
    int32_t l_1191 = 0x73592028L;
    int32_t l_1192 = 1L;
    int32_t l_1193[4][4];
    int32_t l_1215[5] = {0x324F5566L,0x324F5566L,0x324F5566L,0x324F5566L,0x324F5566L};
    union U1 l_1230 = {1UL};
    int64_t l_1231 = (-1L);
    union U1 *l_1254[7][2][7] = {{{&g_7[1],&g_7[1],&l_1230,&g_7[1],(void*)0,&g_7[1],&l_1230},{(void*)0,&l_1230,&g_7[1],&g_7[1],&g_7[1],&l_1230,(void*)0}},{{&g_7[1],&g_7[1],&l_1230,&l_1230,&g_7[1],&g_7[1],&g_7[1]},{&g_7[1],&g_7[1],&g_7[1],&g_7[1],(void*)0,(void*)0,&g_7[1]}},{{&l_1230,&g_7[1],&l_1230,&g_7[1],&g_7[1],&g_7[1],&g_7[1]},{&l_1230,&l_1230,&g_7[1],&g_7[1],&g_7[1],&g_7[1],&g_7[1]}},{{&g_7[1],&g_7[1],&l_1230,&l_1230,&g_7[1],&g_7[1],&l_1230},{&g_7[1],&g_7[1],&g_7[1],&l_1230,&g_7[1],(void*)0,&g_7[1]}},{{(void*)0,&g_7[1],&g_5,&g_7[1],&l_1230,&g_7[1],&g_5},{&g_7[1],&g_7[1],&g_7[1],&g_7[1],&l_1230,&l_1230,&g_5}},{{&l_1230,&g_7[1],&g_7[1],&g_7[1],&g_5,&g_7[1],&g_7[1]},{&l_1230,&l_1230,(void*)0,&l_1230,&l_1230,&g_7[1],&l_1230}},{{(void*)0,&g_7[1],(void*)0,&g_7[1],&l_1230,&g_7[1],&g_7[1]},{&g_7[1],&g_7[1],&g_7[1],&g_7[1],&g_7[1],&g_7[1],&g_7[1]}}};
    int16_t ****l_1261 = &g_817[2];
    int16_t ****l_1263 = &g_817[0];
    uint64_t *l_1270 = &g_114;
    int32_t l_1273[1][6];
    int64_t *l_1278 = &g_158;
    uint8_t *l_1293 = &g_445[3];
    uint8_t **l_1292 = &l_1293;
    uint32_t l_1383 = 0x3EBBDD87L;
    uint32_t l_1421 = 0UL;
    uint32_t l_1476 = 4294967295UL;
    uint16_t ***l_1482[6][4][3] = {{{&g_1212,&g_1212,&g_1212},{&g_1212,&g_1212,&g_1212},{&g_1212,&g_1212,&g_1212},{&g_1212,&g_1212,&g_1212}},{{&g_1212,&g_1212,&g_1212},{&g_1212,&g_1212,&g_1212},{&g_1212,&g_1212,&g_1212},{&g_1212,&g_1212,&g_1212}},{{&g_1212,&g_1212,&g_1212},{&g_1212,&g_1212,&g_1212},{&g_1212,&g_1212,&g_1212},{&g_1212,&g_1212,&g_1212}},{{&g_1212,&g_1212,&g_1212},{&g_1212,&g_1212,&g_1212},{&g_1212,&g_1212,&g_1212},{&g_1212,&g_1212,&g_1212}},{{&g_1212,&g_1212,&g_1212},{&g_1212,&g_1212,&g_1212},{&g_1212,&g_1212,&g_1212},{&g_1212,&g_1212,&g_1212}},{{&g_1212,&g_1212,&g_1212},{&g_1212,&g_1212,&g_1212},{&g_1212,&g_1212,&g_1212},{&g_1212,&g_1212,&g_1212}}};
    union U1 ***l_1519 = &l_744;
    uint64_t l_1545[6];
    int16_t l_1557 = 0x21E3L;
    const uint8_t *l_1638 = &g_1639;
    uint8_t l_1643 = 8UL;
    uint32_t l_1661 = 0xF637B3D9L;
    struct S0 ***l_1690 = (void*)0;
    struct S0 ****l_1689 = &l_1690;
    uint32_t l_1691 = 0UL;
    int64_t l_1694 = 0x4E7D0D004AB69848LL;
    int8_t l_1695 = 0x62L;
    uint16_t l_1763 = 65535UL;
    int32_t l_1809[3];
    const uint32_t **l_1814 = (void*)0;
    struct S0 ***** const l_1824 = &l_1689;
    int16_t l_1827 = (-1L);
    int32_t l_1850 = 0xBD0F6225L;
    int64_t l_1853 = (-7L);
    uint8_t l_1867 = 7UL;
    int32_t *l_1873 = &l_1193[2][1];
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
            l_1193[i][j] = (-9L);
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 6; j++)
            l_1273[i][j] = 0L;
    }
    for (i = 0; i < 6; i++)
        l_1545[i] = 0xE925E171ADD3DA72LL;
    for (i = 0; i < 3; i++)
        l_1809[i] = 0x1BE2FC3CL;
    if ((((func_24(func_27((((((*l_32) = func_29(p_22, g_3[3][3][1])) != ((*l_744) = func_29(func_33(g_5.f1, ((((l_37 , (l_37 != (((func_38(l_32, l_37, (*p_21), (*p_21)) , g_5.f2) | l_37) , g_3[0][5][3]))) & l_37) < 0UL) < g_3[3][5][2]), l_37), l_37))) , l_37) == l_37)), g_463) == (*p_22)) >= l_37) < l_37))
    { 
        uint32_t l_1100 = 0xCD1928CEL;
        int32_t l_1105 = 0L;
        int32_t l_1116 = 0xFD591A64L;
        uint32_t *l_1125 = &g_822;
        const uint16_t ****l_1128 = &l_1126[2][5];
        struct S0 *l_1129 = &g_650;
        struct S0 **l_1130 = (void*)0;
        struct S0 **l_1131[5][5] = {{&l_1129,(void*)0,&l_1129,&l_1129,(void*)0},{(void*)0,&l_1129,&l_1129,(void*)0,&l_1129},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_1129,(void*)0,&l_1129,&l_1129,(void*)0},{(void*)0,&l_1129,&l_1129,(void*)0,&l_1129}};
        int16_t ****l_1134 = (void*)0;
        int i, j;
        if ((~(0UL || ((l_1105 = ((--l_1100) < (~(g_1104[0][0][2] , 0xB45344259037AED8LL)))) == ((*l_1125) = ((safe_mod_func_uint32_t_u_u((safe_sub_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((((safe_div_func_uint32_t_u_u((safe_div_func_int32_t_s_s((l_1116 | g_7[1].f1), (safe_lshift_func_uint16_t_u_u((~(+((((safe_rshift_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_u(((*g_450) = (((l_1116 != 1L) > 0xA862C5D2L) | 0x44EE009DBD0E07A4LL)), 4)) <= l_1116), 7)) , l_1116) , l_1116) == l_1116))), 3)))), g_1104[0][0][2].f2)) ^ l_1116) ^ 1L), l_1116)), l_1116)), g_123.f0)) != l_1116))))))
        { 
            for (g_665 = 0; g_665 < 7; g_665 += 1)
            {
                g_235[g_665] = &g_463;
            }
        }
        else
        { 
            p_22 = &l_37;
        }
        (*l_1128) = l_1126[2][5];
        (*g_463) ^= ((l_1105 = l_1116) < ((&g_817[4] != (g_1135[1][4][0] = ((((l_1132 = l_1129) != (*g_162)) != (*g_450)) , l_1134))) & g_158));
    }
    else
    { 
        int16_t l_1136 = 5L;
        uint64_t *l_1145[4][1][3] = {{{&g_114,&g_114,&g_114}},{{&g_7[1].f0,&g_7[1].f0,&g_7[1].f0}},{{&g_114,&g_114,&g_114}},{{&g_7[1].f0,&g_7[1].f0,&g_7[1].f0}}};
        int32_t l_1146 = 0x6A012D4AL;
        int32_t l_1147[5][1][4] = {{{0x7486F8DFL,(-7L),0x1994B497L,(-7L)}},{{9L,(-1L),6L,0x1994B497L}},{{(-7L),(-1L),(-1L),(-7L)}},{{(-1L),(-7L),9L,0x7486F8DFL}},{{(-1L),9L,(-1L),6L}}};
        uint16_t ***l_1151 = (void*)0;
        int32_t l_1152 = 0x0EA7B408L;
        int16_t l_1190[6][4][1] = {{{(-1L)},{0xDF99L},{(-1L)},{0x7029L}},{{(-1L)},{0xDF99L},{(-1L)},{0xDF99L}},{{(-1L)},{0x7029L},{(-1L)},{0xDF99L}},{{(-1L)},{0xDF99L},{(-1L)},{0x7029L}},{{(-1L)},{0xDF99L},{(-1L)},{0xDF99L}},{{(-1L)},{0x7029L},{(-1L)},{0xDF99L}}};
        uint8_t *l_1203 = (void*)0;
        uint8_t *l_1204 = &g_445[1];
        uint16_t ****l_1213 = &l_1151;
        uint64_t l_1248 = 0x6329AB7C90525817LL;
        union U1 *l_1253 = &l_1230;
        int i, j, k;
        (*g_535) |= l_1136;
        if ((((safe_lshift_func_uint16_t_u_u((safe_add_func_int32_t_s_s((g_161.f1 < (((safe_mul_func_int8_t_s_s((safe_div_func_uint64_t_u_u((++g_114), ((0xB763B9B7A38892F6LL ^ ((g_171 != ((void*)0 == &g_6)) | (((void*)0 == l_1151) == 0xF207CE06C1046005LL))) & 1UL))), l_1146)) && l_37) || (*p_22))), l_37)), l_37)) < 0xD64738A6L) > l_1146))
        { 
            uint8_t *l_1156 = &g_660;
            int32_t l_1159[4][7][5] = {{{1L,1L,1L,1L,1L},{5L,5L,5L,5L,5L},{1L,1L,1L,1L,1L},{5L,5L,5L,5L,5L},{1L,1L,1L,1L,1L},{5L,5L,5L,5L,5L},{1L,1L,1L,1L,1L}},{{5L,5L,5L,5L,5L},{1L,1L,1L,1L,1L},{5L,5L,5L,5L,5L},{1L,1L,1L,1L,1L},{5L,5L,5L,5L,5L},{1L,1L,1L,1L,1L},{5L,5L,5L,5L,5L}},{{1L,1L,1L,1L,1L},{5L,5L,5L,5L,5L},{1L,1L,1L,1L,1L},{5L,5L,5L,5L,5L},{1L,1L,1L,1L,1L},{5L,5L,5L,5L,5L},{1L,1L,1L,1L,1L}},{{5L,5L,5L,5L,5L},{1L,1L,1L,1L,1L},{5L,5L,5L,5L,5L},{1L,1L,1L,1L,1L},{5L,5L,5L,5L,5L},{1L,1L,1L,1L,1L},{5L,5L,5L,5L,5L}}};
            int32_t l_1171 = 1L;
            uint32_t *l_1179 = (void*)0;
            uint32_t *l_1180 = (void*)0;
            uint32_t *l_1181 = &g_628[3];
            int32_t *l_1183 = &g_3[0][5][3];
            int32_t *l_1184 = &l_1146;
            int32_t *l_1185 = &g_3[1][1][0];
            int32_t *l_1186 = &g_1182;
            int32_t *l_1187 = &l_37;
            int32_t *l_1188 = &l_1148;
            int32_t *l_1189[4][3] = {{&g_1182,&g_1182,&g_1182},{&l_1152,&l_1152,&l_1152},{&g_1182,&g_1182,&g_1182},{&l_1152,&l_1152,&l_1152}};
            uint16_t l_1194 = 0x9A07L;
            int i, j, k;
            (*g_463) = ((l_1152 && (!g_822)) && ((safe_rshift_func_uint8_t_u_u((--(*l_1156)), 1)) <= (l_1159[2][2][3] == (&l_1136 == l_1160))));
            l_1171 ^= (safe_mul_func_int8_t_s_s((3L || ((*g_6) , (*g_463))), (4294967289UL && (safe_mul_func_uint8_t_u_u(1UL, ((safe_add_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u((((safe_mod_func_uint16_t_u_u(((1UL < (g_665 > l_1159[3][4][3])) != (-1L)), l_37)) , l_1159[2][2][3]) || 0x3424L), (*g_450))), l_1159[0][2][3])) >= l_1159[2][2][3]))))));
            (*g_535) = (((0x67L > (((safe_rshift_func_int8_t_s_u(((safe_lshift_func_uint8_t_u_s(l_1171, (l_1148 != ((*l_1181) ^= (&g_162 == l_1178))))) && ((((void*)0 != &p_21) & g_600[3]) <= l_1159[3][0][0])), l_1171)) > g_161.f2) , (*g_444))) , (*g_233)) < g_1182);
            ++l_1194;
        }
        else
        { 
            p_22 = &l_1147[4][0][3];
        }
        if (((safe_mod_func_int16_t_s_s(((safe_sub_func_uint32_t_u_u(g_775, (((safe_mul_func_uint8_t_u_u(0xD5L, (++(*l_1204)))) <= ((0x59364D16306EFF57LL && (l_1147[3][0][3] ^ ((*g_450) ^ (safe_mul_func_int8_t_s_s((g_217 &= (safe_div_func_uint32_t_u_u((((((g_1211 = g_1211) == ((*l_1213) = l_1151)) | l_1147[1][0][2]) != l_1148) > g_1214), (*p_22)))), l_1215[3]))))) || 0x34ACL)) == l_1190[2][0][0]))) & l_1192), l_1152)) >= 0x7794L))
        { 
            const int16_t l_1216 = (-4L);
            const uint32_t *l_1232 = &g_15;
            const uint32_t **l_1233 = (void*)0;
            const uint32_t **l_1234 = &l_1232;
            union U1 *l_1235 = &g_7[1];
            (*g_175) = (void*)0;
            (*g_743) = (((**g_1212) &= (l_1216 & (((safe_add_func_uint64_t_u_u((safe_mod_func_uint64_t_u_u((0xD4E36F5B10867032LL ^ (((**g_973) = (l_1215[2] <= (g_1221 , (safe_add_func_int64_t_s_s((((*l_1234) = l_1232) != &g_15), l_1190[2][0][0]))))) ^ l_1216)), 0x1D6550C927D9D52ALL)), l_1216)) , l_1190[5][1][0]) > l_1216))) == l_1215[1]);
            return l_1235;
        }
        else
        { 
            uint32_t l_1238 = 18446744073709551612UL;
            for (g_324.f4 = (-12); (g_324.f4 > 27); ++g_324.f4)
            { 
                ++l_1238;
                for (l_1230.f1 = (-7); (l_1230.f1 == 40); l_1230.f1 = safe_add_func_int64_t_s_s(l_1230.f1, 2))
                { 
                    int32_t l_1243 = 0xF64D95D8L;
                    p_22 = p_22;
                    (*g_535) &= l_1243;
                    return &g_7[1];
                }
            }
        }
        for (l_1230.f1 = 0; (l_1230.f1 < 52); ++l_1230.f1)
        { 
            int32_t *l_1246 = &g_3[2][1][1];
            int32_t *l_1247[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            uint8_t l_1264 = 0xE1L;
            uint32_t *l_1269[3][7][4] = {{{&g_822,&g_775,&g_822,&g_822},{&l_1230.f1,&l_1230.f1,&l_1230.f1,&l_1230.f1},{&g_822,&g_628[6],&g_5.f1,&g_628[1]},{(void*)0,(void*)0,&l_1230.f1,&g_5.f1},{&g_5.f1,(void*)0,&g_775,&g_628[1]},{(void*)0,&g_628[6],(void*)0,&l_1230.f1},{(void*)0,&l_1230.f1,&g_5.f1,&g_822}},{{&g_628[3],&g_775,&g_5.f1,&g_5.f1},{&l_1230.f1,&g_822,(void*)0,&g_628[3]},{&g_775,&g_628[3],(void*)0,&g_628[3]},{&l_1230.f1,&g_7[1].f1,&g_822,&g_628[0]},{&g_822,&g_7[1].f1,&g_822,&g_775},{&g_5.f1,&g_775,&l_1230.f1,&g_775},{&g_628[6],&g_628[3],&g_822,&g_775}},{{&g_7[1].f1,(void*)0,&g_822,&g_822},{&g_628[6],&g_628[3],&l_1230.f1,(void*)0},{&g_5.f1,&g_822,&g_822,(void*)0},{&g_822,(void*)0,&g_822,&g_822},{&l_1230.f1,&g_5.f1,(void*)0,&g_822},{&g_775,(void*)0,(void*)0,&g_5.f1},{&l_1230.f1,&g_775,&g_5.f1,&g_7[1].f1}}};
            uint32_t **l_1268 = &l_1269[2][1][2];
            uint32_t ***l_1267 = &l_1268;
            int i, j, k;
            l_1248--;
            for (g_15 = 29; (g_15 > 15); g_15--)
            { 
                int16_t *****l_1262 = &g_1135[1][4][0];
                for (g_1182 = 4; (g_1182 >= 0); g_1182 -= 1)
                { 
                    union U1 *l_1255[3][5] = {{&g_7[1],(void*)0,&g_7[0],&g_7[0],(void*)0},{&g_7[1],(void*)0,&g_7[0],&g_7[0],(void*)0},{&g_7[1],&g_5,(void*)0,(void*)0,&g_5}};
                    int i, j;
                    return l_1255[0][3];
                }
                l_1152 |= ((*l_1246) ^= ((safe_lshift_func_int16_t_s_s(((*l_1160) = (safe_lshift_func_int8_t_s_s(g_103[4], (((g_1104[0][0][2].f3 > (~l_1136)) , l_1261) == (l_1263 = ((*l_1262) = &g_817[5])))))), 7)) , (*p_22)));
                if (l_1264)
                    continue;
                (*g_743) = (-3L);
            }
            (*g_463) = 0xDDF8183CL;
            (*l_1267) = g_1265;
        }
    }
    l_1192 = ((*g_535) = ((0x74L & (l_1270 != l_1270)) & (l_1230.f2 > (safe_mod_func_uint32_t_u_u(l_1273[0][5], l_1231)))));
    if ((safe_mod_func_uint64_t_u_u(((l_1231 >= ((**g_162) , (l_1230.f1 == (safe_add_func_int16_t_s_s(((((((*l_1278) ^= 0x5D8D267CA8B844E9LL) > ((void*)0 == &g_817[0])) ^ (safe_unary_minus_func_uint64_t_u((l_1231 | 0xF9F30333680EF3C4LL)))) == 2UL) != (*g_444)), l_1192))))) || l_1230.f1), l_1230.f1)))
    { 
        int8_t l_1286 = 0x24L;
        int32_t l_1301 = 0x73663334L;
        int32_t l_1302 = 0L;
        int32_t l_1303[4] = {0x350EC1C4L,0x350EC1C4L,0x350EC1C4L,0x350EC1C4L};
        uint64_t *l_1411 = &g_114;
        uint16_t **l_1417 = (void*)0;
        const union U1 *l_1420 = &l_1230;
        uint32_t *l_1422 = &g_7[1].f1;
        uint32_t l_1467 = 3UL;
        uint16_t *l_1474 = (void*)0;
        uint16_t ****l_1483[2];
        union U1 *l_1516 = &g_5;
        int16_t l_1533 = 0xD305L;
        struct S0 * const ***l_1536 = (void*)0;
        struct S0 * const ****l_1535 = &l_1536;
        uint32_t **l_1543[4];
        uint32_t ***l_1542[4][3];
        int8_t l_1653 = 0xE0L;
        int32_t * volatile l_1664 = (void*)0;
        uint32_t l_1667 = 18446744073709551615UL;
        int i, j;
        for (i = 0; i < 2; i++)
            l_1483[i] = &l_1482[2][1][2];
        for (i = 0; i < 4; i++)
            l_1543[i] = &l_1422;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 3; j++)
                l_1542[i][j] = &l_1543[0];
        }
        for (g_1221.f3 = 7; (g_1221.f3 < 20); g_1221.f3 = safe_add_func_int8_t_s_s(g_1221.f3, 7))
        { 
            int64_t l_1287 = 0x9E683C9D6A309939LL;
            int16_t *l_1296 = &g_171;
            int32_t l_1305 = 0L;
            int32_t l_1306 = 0xCDE9BC41L;
            int32_t l_1307 = 0x38287756L;
            int32_t l_1308 = 0x52F260E1L;
            int32_t l_1309 = 1L;
            int32_t l_1310 = 0xCD5E7B6BL;
            int32_t l_1311 = 0x220A78FDL;
            int32_t l_1312 = (-7L);
            int32_t l_1313[5] = {1L,1L,1L,1L,1L};
            union U1 l_1326 = {18446744073709551615UL};
            uint16_t ***l_1343 = &g_1212;
            int64_t l_1345 = 1L;
            uint32_t l_1350[1][1][7] = {{{1UL,1UL,1UL,1UL,1UL,1UL,1UL}}};
            int32_t **l_1356 = &g_535;
            struct S0 *l_1385 = &g_1104[1][0][1];
            uint64_t ***l_1406 = &g_973;
            int32_t *l_1407 = &l_1305;
            int i, j, k;
        }
        if (((safe_sub_func_int16_t_s_s((l_1411 == (g_1412 , ((safe_mul_func_int8_t_s_s((((safe_unary_minus_func_uint8_t_u(((g_1416 , (*g_1211)) == (l_1417 = l_1417)))) , ((safe_lshift_func_uint8_t_u_u((*g_444), (((((*l_1422) = ((((((void*)0 != l_1420) > 0x881CA19CL) & l_1383) , 3UL) , l_1421)) || 0x6B6998A2L) > (*g_463)) | (-1L)))) , 0xCE0CL)) & l_1192), g_789.f4)) , (void*)0))), 0x5BAEL)) != l_1192))
        { 
            uint16_t l_1423 = 0x56F2L;
            union U1 *l_1434 = &g_7[1];
            l_1423--;
            for (g_161.f3 = 28; (g_161.f3 != 41); g_161.f3++)
            { 
                int8_t *l_1429 = &g_1349;
                int8_t **l_1428 = &l_1429;
                l_1193[1][1] = ((g_45 , (void*)0) != ((*l_1428) = l_1293));
                for (l_1230.f0 = 0; (l_1230.f0 <= 10); l_1230.f0 = safe_add_func_uint8_t_u_u(l_1230.f0, 6))
                { 
                    (*g_175) = ((*g_163) , (void*)0);
                    return &g_7[0];
                }
            }
            for (l_1286 = 14; (l_1286 > 18); ++l_1286)
            { 
                return l_1434;
            }
        }
        else
        { 
            struct S0 *l_1441[6][5][2];
            int16_t ****l_1461 = (void*)0;
            int32_t l_1462[3];
            int32_t l_1463[3];
            int i, j, k;
            for (i = 0; i < 6; i++)
            {
                for (j = 0; j < 5; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_1441[i][j][k] = &g_161;
                }
            }
            for (i = 0; i < 3; i++)
                l_1462[i] = 0x4C002DEFL;
            for (i = 0; i < 3; i++)
                l_1463[i] = 5L;
            for (g_113 = 0; (g_113 >= 0); g_113 -= 1)
            { 
                uint32_t l_1440[1];
                struct S0 *l_1442 = &g_789;
                const int32_t *l_1445 = (void*)0;
                const int32_t **l_1446 = &g_635;
                struct S0 ****l_1448 = (void*)0;
                struct S0 *****l_1447 = &l_1448;
                int i;
                for (i = 0; i < 1; i++)
                    l_1440[i] = 1UL;
                (*l_1446) = l_1445;
                (*l_1447) = (void*)0;
            }
        }
        (*g_463) |= (safe_sub_func_uint64_t_u_u(((*l_1411)++), (((**g_1212) < ((l_1303[0] == (l_1192 && ((l_1482[2][1][2] = l_1482[2][1][2]) != &g_1212))) < l_1303[2])) >= (safe_mod_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u(0x8538L, 65530UL)), l_1301)))));
        for (g_665 = 0; (g_665 <= 2); g_665 += 1)
        { 
            int32_t l_1505 = (-1L);
            union U1 l_1520 = {4UL};
            uint8_t *l_1636[2];
            int32_t l_1654 = 1L;
            int32_t l_1656 = 1L;
            int32_t l_1658 = 0x483F480EL;
            int32_t l_1660[3][5] = {{0xE14DA6C6L,0L,0L,0xE14DA6C6L,0L},{0xE14DA6C6L,0xE14DA6C6L,(-1L),0xE14DA6C6L,0xE14DA6C6L},{0L,0xE14DA6C6L,0L,0L,0xE14DA6C6L}};
            struct S0 *l_1682 = &g_1683;
            uint16_t l_1696[3][2][2] = {{{0x1FEFL,0x98C8L},{0x3504L,65535UL}},{{0x98C8L,65535UL},{0x3504L,0x98C8L}},{{0x1FEFL,0x1FEFL},{0x1FEFL,0x98C8L}}};
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_1636[i] = &g_1403[1];
        }
    }
    else
    { 
        struct S0 *l_1701[7] = {&g_425,&g_425,&g_425,&g_425,&g_425,&g_425,&g_425};
        int32_t l_1704 = 0x63F9A91DL;
        volatile uint16_t * volatile ** volatile ** volatile l_1710[3];
        int32_t l_1727 = 0x4A5FCFA4L;
        int32_t l_1759[6];
        uint16_t ****l_1772[7] = {&g_1211,(void*)0,&g_1211,&g_1211,(void*)0,&g_1211,&g_1211};
        uint16_t *****l_1771[4][5] = {{(void*)0,&l_1772[6],&l_1772[2],&l_1772[6],(void*)0},{(void*)0,&l_1772[6],(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&l_1772[2],(void*)0,&l_1772[1]},{&l_1772[6],(void*)0,(void*)0,&l_1772[6],(void*)0}};
        uint32_t *l_1786 = &g_822;
        uint8_t l_1791 = 0xFCL;
        uint32_t l_1797 = 0xF906DF33L;
        int8_t *l_1848 = &g_217;
        int32_t l_1866 = (-4L);
        int i, j;
        for (i = 0; i < 3; i++)
            l_1710[i] = &g_1706;
        for (i = 0; i < 6; i++)
            l_1759[i] = (-10L);
        (*g_535) = (l_1694 , (safe_add_func_int64_t_s_s(((*l_1278) = l_1476), ((***g_972) = ((((((void*)0 == l_1701[0]) & 0x41BFC6ADL) != l_1661) , l_1701[0]) != l_1701[3])))));
        if (((safe_rshift_func_int16_t_s_u(l_1704, 8)) & g_324.f3))
        { 
            uint8_t l_1719[6][2][1] = {{{0xA2L},{0x22L}},{{0xA2L},{0x22L}},{{0xA2L},{0x22L}},{{0xA2L},{0x22L}},{{0xA2L},{0x22L}},{{0xA2L},{0x22L}}};
            int32_t l_1720[6] = {0L,0x17554047L,0L,0L,0x17554047L,0L};
            int32_t l_1744 = 0xB529F18DL;
            uint8_t l_1746 = 255UL;
            int8_t l_1760 = 1L;
            const uint16_t ****l_1770 = &l_1126[2][5];
            const uint16_t *****l_1769 = &l_1770;
            int32_t *l_1796[1];
            uint64_t l_1811[5] = {1UL,1UL,1UL,1UL,1UL};
            int16_t l_1830[3];
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_1796[i] = (void*)0;
            for (i = 0; i < 3; i++)
                l_1830[i] = 0x7534L;
            l_1710[1] = g_1705[2][4];
            for (g_324.f3 = (-4); (g_324.f3 <= 16); g_324.f3++)
            { 
                uint32_t l_1728[7][1][1] = {{{4294967295UL}},{{2UL}},{{4294967295UL}},{{2UL}},{{4294967295UL}},{{2UL}},{{4294967295UL}}};
                int32_t l_1743 = 0xCC2F6F2CL;
                uint32_t *l_1749[5][1][5] = {{{&l_1476,&g_628[5],&g_628[5],&l_1476,&l_1230.f1}},{{&l_1230.f1,&l_1230.f1,&l_1230.f1,&l_1230.f1,&g_628[3]}},{{&l_1476,&g_628[5],&g_628[5],&l_1476,&l_1230.f1}},{{&l_1230.f1,&l_1230.f1,&l_1230.f1,&l_1230.f1,&g_628[3]}},{{&l_1476,&g_628[5],&g_628[5],&l_1476,&l_1230.f1}}};
                uint32_t **l_1748 = &l_1749[0][0][3];
                uint32_t ***l_1747[7][6] = {{&l_1748,(void*)0,&l_1748,&l_1748,&l_1748,&l_1748},{&l_1748,&l_1748,&l_1748,(void*)0,(void*)0,&l_1748},{&l_1748,&l_1748,&l_1748,&l_1748,(void*)0,(void*)0},{(void*)0,&l_1748,&l_1748,&l_1748,&l_1748,&l_1748},{&l_1748,(void*)0,&l_1748,(void*)0,&l_1748,(void*)0},{&l_1748,(void*)0,&l_1748,&l_1748,&l_1748,&l_1748},{&l_1748,&l_1748,&l_1748,(void*)0,(void*)0,&l_1748}};
                int32_t *l_1753 = &g_103[4];
                int32_t *l_1754 = &l_1743;
                int32_t *l_1755 = (void*)0;
                int32_t *l_1756 = (void*)0;
                int32_t *l_1757 = &g_45;
                int32_t *l_1758[4][7][6] = {{{&l_37,&l_1720[2],&l_1193[3][2],&l_1744,&l_1720[0],&l_1743},{&g_1182,(void*)0,&g_103[4],&g_1182,&l_1720[0],&l_1193[3][3]},{(void*)0,&l_1192,&l_1744,&l_1191,&l_1148,&g_103[4]},{&l_37,&l_1720[4],&l_1720[2],&l_1744,&l_1191,(void*)0},{&l_1193[3][3],&l_1191,&g_103[4],&l_1720[1],&g_3[0][3][5],&l_37},{&l_1191,(void*)0,(void*)0,&l_1191,&l_1743,(void*)0},{&l_1720[2],&g_103[4],&g_3[0][5][3],(void*)0,(void*)0,&g_1182}},{{&l_1720[4],&l_1720[1],(void*)0,&l_1743,&l_1191,&l_1743},{&l_37,&l_1720[5],&l_37,&l_1191,&l_1720[2],&l_37},{&l_1720[5],&l_1720[2],&g_3[0][3][5],(void*)0,(void*)0,&g_103[4]},{&l_1744,(void*)0,(void*)0,(void*)0,&l_1720[4],&l_1191},{&l_1720[5],&g_1182,&l_1148,&l_1191,(void*)0,&g_103[4]},{&l_37,&l_1744,&l_1704,&l_1743,&g_103[4],&g_1182},{&l_1720[4],&l_1727,&g_103[4],(void*)0,&l_1727,&l_1148}},{{&l_1720[2],(void*)0,&l_1744,&l_1191,&g_45,&l_1743},{&l_1191,&l_1704,(void*)0,&l_1720[1],(void*)0,(void*)0},{&l_1193[3][3],&l_1743,&l_1192,&l_1744,&l_1744,&l_1192},{&l_37,&l_37,(void*)0,&l_1191,&l_1148,&l_1148},{(void*)0,(void*)0,&l_1744,&g_103[4],&l_1191,(void*)0},{&l_1720[2],(void*)0,&l_1744,&g_45,&l_37,&l_1148},{(void*)0,&g_45,(void*)0,(void*)0,&l_1193[3][2],&l_1192}},{{(void*)0,&l_1193[3][2],&l_1192,&g_3[0][3][5],(void*)0,(void*)0},{&g_1182,&l_1727,(void*)0,(void*)0,&l_1193[3][2],&l_1743},{&l_1193[3][2],(void*)0,&l_1744,&l_1193[3][2],&l_1720[5],&l_1148},{&g_3[0][3][5],&l_37,&g_103[4],&l_1720[4],(void*)0,&g_1182},{&l_1191,&g_103[4],&l_1704,&l_37,&l_1704,&g_103[4]},{(void*)0,(void*)0,&l_1148,&l_1743,&l_37,&l_1191},{(void*)0,&l_1743,(void*)0,&g_1182,&g_1182,&g_103[4]}}};
                int64_t l_1761 = 0x6399471E30017431LL;
                int32_t l_1762 = 0L;
                int8_t l_1790[4][4][3] = {{{1L,0x7AL,1L},{0x8EL,0x34L,0x34L},{7L,0x7AL,1L},{0xE7L,0x8EL,0x34L}},{{1L,0xC6L,1L},{0xE7L,0x34L,(-1L)},{7L,0xC6L,1L},{0x8EL,0x8EL,(-1L)}},{{1L,0x7AL,1L},{0x8EL,0x34L,0x34L},{7L,0x7AL,1L},{0xE7L,0x8EL,0x34L}},{{1L,0xC6L,1L},{0xE7L,0x34L,(-1L)},{7L,0xC6L,1L},{0x8EL,0x8EL,(-1L)}}};
                int i, j, k;
                (*g_1713) = &l_1704;
                if (((*g_535) = (((safe_add_func_uint8_t_u_u(0x9FL, (+0x0DL))) >= (l_1727 ^= (0x66L < (l_37 >= (l_1719[4][0][0] > ((l_1720[2] = l_1704) == (safe_mod_func_int16_t_s_s(((safe_add_func_int32_t_s_s(((safe_div_func_uint32_t_u_u((2L & 6L), l_1695)) ^ l_1719[0][1][0]), l_1719[1][1][0])) && 254UL), l_1704)))))))) || l_1728[5][0][0])))
                { 
                    uint32_t *l_1731[6][5][2] = {{{&g_1593[0],(void*)0},{&g_628[1],&g_775},{(void*)0,&l_1421},{&g_1593[0],&g_1593[0]},{&l_1421,(void*)0}},{{&g_775,&g_628[1]},{(void*)0,&g_1593[0]},{&g_628[3],(void*)0},{(void*)0,&l_1728[2][0][0]},{(void*)0,(void*)0}},{{&g_628[3],&g_1593[0]},{(void*)0,&g_628[1]},{&g_775,(void*)0},{&l_1421,&g_1593[0]},{&g_1593[0],&l_1421}},{{(void*)0,&g_775},{&g_628[1],(void*)0},{&g_1593[0],&g_628[3]},{(void*)0,(void*)0},{&l_1728[2][0][0],(void*)0}},{{(void*)0,&g_628[3]},{&g_1593[0],(void*)0},{&g_628[1],&g_775},{(void*)0,&l_1421},{&g_1593[0],&g_1593[0]}},{{&l_1421,(void*)0},{&g_775,&g_628[1]},{(void*)0,&g_1593[0]},{&g_628[3],(void*)0},{(void*)0,&l_1728[2][0][0]}}};
                    const int32_t l_1741[4] = {0x93972A31L,0x93972A31L,0x93972A31L,0x93972A31L};
                    int32_t *l_1742[4];
                    uint64_t ****l_1745 = (void*)0;
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                        l_1742[i] = &l_1727;
                    (*g_535) &= ((++g_5.f1) > ((*g_1537) != (void*)0));
                    g_976 = ((l_1744 ^= (l_1743 &= ((*g_444) | (safe_unary_minus_func_uint32_t_u((0x72403EECL == ((safe_lshift_func_int16_t_s_s((&g_175 != (l_1720[2] , (void*)0)), ((safe_div_func_uint16_t_u_u(((safe_mod_func_int64_t_s_s(g_123.f4, l_1704)) || (***g_1211)), 65535UL)) > l_1741[0]))) && (*g_535)))))))) , (void*)0);
                }
                else
                { 
                    (*g_463) = l_1746;
                }
                (*g_1750) = g_1265;
                --l_1763;
                if (l_1719[4][0][0])
                { 
                    uint16_t *** const *l_1766 = &l_1482[2][2][1];
                    int32_t l_1768[7][3] = {{(-1L),3L,0L},{3L,(-1L),(-1L)},{0L,(-1L),1L},{7L,3L,0x51F24890L},{0L,0L,0x51F24890L},{3L,7L,1L},{(-1L),0L,(-1L)}};
                    const int32_t l_1777 = 0x02DCE8BBL;
                    int i, j;
                    g_1767 = l_1766;
                    (*l_1757) |= ((*g_463) |= (((*l_1278) = (((0x6DL <= ((((((l_1744 = (l_1760 > ((l_1768[2][2] , l_1769) != (g_1773 = l_1771[3][1])))) , (l_1768[2][2] = 0x3CAFC92323365D40LL)) != ((safe_rshift_func_int8_t_s_s((-8L), 5)) , l_1777)) | l_1777) && l_1720[5]) <= l_1719[4][1][0])) , (*g_743)) == 0x1E303460L)) , 0xB9D8E7ADL));
                    (*g_175) = (void*)0;
                    (*g_743) = l_1759[0];
                }
                else
                { 
                    uint16_t l_1787 = 65533UL;
                    int8_t l_1788 = (-5L);
                    int32_t l_1789[7] = {0xE45579D2L,0x5BFA4219L,0x5BFA4219L,0xE45579D2L,0x5BFA4219L,0x5BFA4219L,0xE45579D2L};
                    int8_t *l_1794 = &l_1760;
                    int i;
                    (*l_1754) = (safe_div_func_uint16_t_u_u((safe_div_func_int8_t_s_s(((safe_mod_func_uint8_t_u_u((safe_sub_func_int16_t_s_s(1L, (l_1786 == l_1786))), 251UL)) <= l_1787), (253UL & (9L >= l_1704)))), 0x5A9CL));
                    (*l_1754) = l_1788;
                    --l_1791;
                    (*l_1753) = l_1421;
                    l_1759[2] = (((*l_1794) = l_1787) , (!l_1788));
                }
            }
            l_1797++;
            for (l_1694 = 2; (l_1694 >= 0); l_1694 -= 1)
            { 
                int32_t l_1801 = 1L;
                int32_t l_1802 = (-6L);
                int32_t l_1803 = 1L;
                int32_t l_1804 = 1L;
                int32_t l_1805 = 0x520C256FL;
                int32_t l_1807 = 0xC1C50D5DL;
                int32_t l_1808 = 1L;
                int32_t l_1810[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_1810[i] = 0x40DA8F9EL;
                for (g_425.f2 = 3; (g_425.f2 >= 0); g_425.f2 -= 1)
                { 
                    int32_t l_1800[2][2] = {{(-1L),(-1L)},{(-1L),(-1L)}};
                    int32_t l_1806 = 0x10320BA2L;
                    uint32_t l_1828[6];
                    int32_t l_1829[2];
                    int32_t **l_1832[6][1][4] = {{{&g_535,&l_1796[0],&g_234,(void*)0}},{{&l_1796[0],&g_234,&g_535,&g_234}},{{&g_535,&g_234,&l_1796[0],(void*)0}},{{&g_234,&l_1796[0],&g_535,&g_535}},{{&g_743,&g_234,&g_234,&g_743}},{{&g_743,(void*)0,&g_535,&g_463}}};
                    int i, j, k;
                    for (i = 0; i < 6; i++)
                        l_1828[i] = 1UL;
                    for (i = 0; i < 2; i++)
                        l_1829[i] = (-9L);
                    (*g_463) = g_445[g_425.f2];
                    l_1811[0]++;
                    l_1727 ^= (g_445[l_1694] | (((&l_1786 == l_1814) >= ((safe_unary_minus_func_int8_t_s(((((*g_535) = (safe_sub_func_uint64_t_u_u(((((safe_mul_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(g_445[g_425.f2], 6)), ((void*)0 != l_1824))) > (((((l_1829[0] &= ((*l_1278) = ((safe_add_func_uint64_t_u_u(((((((l_1806 != l_1791) , l_1800[1][0]) != l_1809[0]) == l_1827) != 1UL) != 0xEE5052BDF33D8339LL), l_1828[5])) | l_1797))) && l_1193[3][1]) == (*g_1752)) == (*g_44)) || 0x8A70L)), l_1830[1])) , 18446744073709551615UL) , (-1L)) & l_1810[1]), g_171))) & l_1759[2]) <= 0x56L))) <= g_445[g_425.f2])) , 0x87L));
                    (*g_820) = &l_1803;
                    p_22 = &l_1727;
                }
            }
        }
        else
        { 
            int8_t **l_1849 = &l_1848;
            int32_t l_1851[7][6][1] = {{{0x1999CB80L},{2L},{0x1999CB80L},{2L},{0x1999CB80L},{2L}},{{0x1999CB80L},{2L},{0x1999CB80L},{2L},{0x1999CB80L},{2L}},{{0x1999CB80L},{2L},{0x1999CB80L},{2L},{0x1999CB80L},{2L}},{{0x1999CB80L},{2L},{0x1999CB80L},{2L},{0x1999CB80L},{2L}},{{0x1999CB80L},{2L},{0x1999CB80L},{2L},{0x1999CB80L},{2L}},{{0x1999CB80L},{2L},{0x1999CB80L},{2L},{0x1999CB80L},{2L}},{{0x1999CB80L},{2L},{0x1999CB80L},{2L},{0x1999CB80L},{2L}}};
            int32_t l_1852[7][2][3] = {{{0x8BFE3BB3L,0x0AD3F44FL,0x8789B19EL},{0L,0x8BFE3BB3L,1L}},{{0L,0xA41957E0L,(-1L)},{0x64726A7EL,0x8BFE3BB3L,0L}},{{6L,0x0AD3F44FL,0x660F8D18L},{0L,0L,(-1L)}},{{0L,(-1L),0x660F8D18L},{0x0AD3F44FL,0x8789B19EL,0L}},{{0x660F8D18L,0L,0x0AD3F44FL},{0xD410C6DFL,0x0AD3F44FL,0L}},{{1L,0xA41957E0L,0x660F8D18L},{(-1L),0L,(-1L)}},{{1L,0L,0x8BFE3BB3L},{0x8BFE3BB3L,0xA41957E0L,0L}}};
            int i, j, k;
            (*g_743) = (safe_rshift_func_int16_t_s_u((safe_sub_func_int64_t_s_s((((l_1759[0] & (((*l_1278) = (safe_div_func_uint64_t_u_u((g_1839 , ((-4L) & (safe_lshift_func_int16_t_s_s((((safe_mod_func_int16_t_s_s((((((0L == (safe_lshift_func_int8_t_s_u((l_1193[3][2] & (l_1851[5][1][0] &= (safe_add_func_uint8_t_u_u((((*l_1849) = l_1848) == &l_1695), l_1850)))), l_1852[4][0][0]))) , 8L) || l_1704) ^ l_1148) <= l_1852[2][0][1]), 0x1461L)) & (*g_1752)) | 0x8DL), 13)))), 9L))) | l_1827)) | 0x0822L) == g_1683.f2), l_1852[3][0][0])), l_1853));
        }
        p_22 = &l_1727;
        for (l_1421 = 0; (l_1421 <= 3); l_1421 += 1)
        { 
            for (l_1797 = 0; (l_1797 <= 3); l_1797 += 1)
            { 
                if ((*p_22))
                    break;
                for (g_665 = 0; (g_665 <= 3); g_665 += 1)
                { 
                    int i, j, k;
                    if (g_3[g_665][(g_665 + 2)][(l_1421 + 1)])
                        break;
                }
            }
            for (g_1416.f2 = (-17); (g_1416.f2 < 28); g_1416.f2 = safe_add_func_uint64_t_u_u(g_1416.f2, 3))
            { 
                for (g_650.f3 = 0; (g_650.f3 == 39); g_650.f3 = safe_add_func_int16_t_s_s(g_650.f3, 4))
                { 
                    int32_t **l_1872[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1872[i] = &g_535;
                    l_1873 = p_22;
                    if ((*l_1873))
                        break;
                }
            }
        }
    }
    return (*l_32);
}



static uint32_t  func_24(union U1 * p_25, int32_t * p_26)
{ 
    const int8_t l_763[7] = {0L,0L,0L,0L,0L,0L,0L};
    int32_t l_826 = (-1L);
    int32_t l_829 = 1L;
    int32_t l_844[3];
    uint8_t * const l_864[4][3][1] = {{{&g_445[1]},{&g_660},{&g_445[1]}},{{&g_445[1]},{&g_660},{&g_445[1]}},{{&g_445[1]},{&g_660},{&g_445[1]}},{{&g_445[1]},{&g_660},{&g_445[1]}}};
    uint8_t * const *l_863[7] = {&l_864[3][0][0],&l_864[2][2][0],&l_864[2][2][0],&l_864[3][0][0],&l_864[2][2][0],&l_864[2][2][0],&l_864[3][0][0]};
    struct S0 **l_869 = &g_163;
    uint32_t l_870 = 0x6E889279L;
    int16_t ***l_903 = &g_818;
    int64_t l_919 = 0L;
    uint64_t l_958 = 0x89B539EBDE542D4BLL;
    uint64_t l_997 = 0xE3F5F08217BAE9CBLL;
    uint32_t l_1000[5][1][6] = {{{0x477D98D9L,0x922D3B06L,0xB076C1E9L,0xB076C1E9L,0x922D3B06L,0x477D98D9L}},{{18446744073709551615UL,0x477D98D9L,0xB076C1E9L,0x477D98D9L,18446744073709551615UL,18446744073709551615UL}},{{0x8D0048E8L,0x477D98D9L,0x477D98D9L,0x8D0048E8L,0x922D3B06L,0x8D0048E8L}},{{0x8D0048E8L,0x922D3B06L,0x8D0048E8L,0x477D98D9L,0x477D98D9L,0x8D0048E8L}},{{18446744073709551615UL,18446744073709551615UL,0x477D98D9L,0xB076C1E9L,0x477D98D9L,18446744073709551615UL}}};
    int32_t l_1072 = 0xD49D7B46L;
    int32_t *l_1090 = &g_483[1].f2;
    int32_t l_1091 = 0L;
    int32_t **l_1092 = &g_463;
    int64_t l_1095 = (-10L);
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_844[i] = (-7L);
    for (g_45 = 0; (g_45 != (-13)); --g_45)
    { 
        int32_t l_778[5][4];
        uint32_t l_779[7][2] = {{0xF8D3001AL,8UL},{8UL,0xF8D3001AL},{8UL,8UL},{0xF8D3001AL,8UL},{8UL,0xF8D3001AL},{8UL,8UL},{0xF8D3001AL,8UL}};
        struct S0 *l_787 = (void*)0;
        struct S0 ***l_799[4] = {&g_694,&g_694,&g_694,&g_694};
        const int32_t l_819 = (-7L);
        uint32_t *l_821 = &g_628[3];
        int8_t l_839 = 0xF3L;
        int16_t l_840 = (-2L);
        uint64_t l_858 = 18446744073709551612UL;
        uint64_t l_914 = 18446744073709551615UL;
        uint16_t l_930 = 1UL;
        int16_t l_949[5] = {0xBF8EL,0xBF8EL,0xBF8EL,0xBF8EL,0xBF8EL};
        struct S0 *l_980 = &g_221;
        int32_t l_991 = 0xD9789B8CL;
        int32_t l_994 = 0x13771CCFL;
        int32_t l_1081 = 0L;
        int16_t l_1082 = 0x50BAL;
        int i, j;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 4; j++)
                l_778[i][j] = (-4L);
        }
    }
    (*l_1092) = p_26;
    (*g_1096) &= ((*g_743) = ((((((l_844[0] ^= (safe_sub_func_uint16_t_u_u((**l_1092), (**l_1092)))) < ((*l_1092) != p_26)) < ((**l_1092) , ((*l_903) == (*l_903)))) & l_1095) == (**l_1092)) < (*g_450)));
    return g_76.f2;
}



static union U1 * func_27(int8_t  p_28)
{ 
    int8_t l_750[4][4] = {{0xBEL,0xBEL,0xBEL,0xBEL},{0xBEL,0xBEL,0xBEL,0xBEL},{0xBEL,0xBEL,0xBEL,0xBEL},{0xBEL,0xBEL,0xBEL,0xBEL}};
    int32_t l_758 = 0x0FE97FC8L;
    int32_t l_759 = 0xD25FF3F4L;
    union U1 *l_760[1];
    int i, j;
    for (i = 0; i < 1; i++)
        l_760[i] = &g_7[1];
    (*g_463) |= ((l_759 = ((p_28 ^ (safe_mod_func_int8_t_s_s(((l_750[1][3] >= ((void*)0 == &g_295)) > (safe_sub_func_int16_t_s_s(p_28, ((*g_450) &= ((safe_sub_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((((+(l_758 = (l_750[2][0] > 0xD275L))) >= l_750[1][2]) <= p_28), 7)), p_28)) != p_28))))), l_750[1][2]))) ^ p_28)) == g_177[0]);
    return l_760[0];
}



static union U1 * func_29(int32_t * p_30, int64_t  p_31)
{ 
    return &g_5;
}



static int32_t * func_33(uint32_t  p_34, uint8_t  p_35, uint16_t  p_36)
{ 
    union U1 *l_61 = &g_7[1];
    union U1 **l_60 = &l_61;
    uint16_t *l_166 = (void*)0;
    uint16_t *l_167 = &g_101;
    int16_t *l_170[3][2];
    int32_t l_172 = (-5L);
    uint64_t *l_178 = &g_114;
    int32_t l_179 = (-1L);
    int32_t l_180 = 0L;
    int32_t l_228 = 6L;
    int32_t *l_237 = &l_228;
    int32_t *l_269 = &g_3[0][5][3];
    uint8_t l_272 = 0UL;
    int32_t l_280 = 1L;
    int32_t l_283 = 0L;
    int32_t l_284 = 1L;
    int32_t l_285[1][3];
    int32_t l_287 = 0xC7A96BA0L;
    struct S0 *l_331 = (void*)0;
    int8_t * const l_348 = &g_217;
    int8_t l_415 = 4L;
    uint16_t l_454 = 0xEF32L;
    int32_t *l_461 = &l_283;
    int32_t * volatile *l_467[7][5][2] = {{{&g_234,&l_237},{&g_234,(void*)0},{(void*)0,&g_236},{(void*)0,&l_461},{&l_461,&g_78[0][0][0]}},{{&g_44,(void*)0},{(void*)0,&g_102},{(void*)0,(void*)0},{&g_233,&g_234},{&g_102,&g_234}},{{&g_78[0][0][0],&g_78[4][0][0]},{&g_102,&g_78[0][0][0]},{&g_234,&g_78[0][0][0]},{&g_102,&g_78[4][0][0]},{&g_78[0][0][0],&g_234}},{{&g_102,&g_234},{&g_233,(void*)0},{(void*)0,&g_102},{(void*)0,(void*)0},{&g_44,&g_78[0][0][0]}},{{&l_461,&l_461},{(void*)0,&g_236},{(void*)0,(void*)0},{&g_234,&l_237},{&g_234,(void*)0}},{{(void*)0,&g_236},{(void*)0,&l_461},{&l_461,&g_78[0][0][0]},{&g_44,(void*)0},{(void*)0,&g_102}},{{(void*)0,(void*)0},{&g_233,&g_234},{&g_102,&g_234},{&g_78[0][0][0],&g_78[4][0][0]},{&g_102,(void*)0}}};
    int32_t l_510 = 0xD13AB0ACL;
    int32_t *l_549 = &g_45;
    int16_t l_590 = 0x8367L;
    int16_t l_614[3];
    int32_t *l_630 = &l_284;
    int64_t l_652[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
    uint16_t l_695 = 2UL;
    int32_t *l_735 = &g_3[1][1][3];
    uint32_t *l_736 = &g_628[3];
    int32_t **l_739 = (void*)0;
    int32_t **l_740 = &l_461;
    int32_t **l_741 = &g_236;
    int32_t **l_742 = &l_549;
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            l_170[i][j] = &g_171;
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_285[i][j] = (-1L);
    }
    for (i = 0; i < 3; i++)
        l_614[i] = 0xB1D3L;
    if ((safe_div_func_int32_t_s_s((safe_div_func_uint16_t_u_u((l_179 = (safe_mul_func_uint8_t_u_u(0xA2L, (safe_add_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(func_57(l_60, g_5.f1), ((--(*l_167)) == (l_172 = 0xA556L)))), (p_35 < ((*l_178) = ((void*)0 == g_175)))))))), l_180)), 1L)))
    { 
        uint32_t l_182 = 0x2E8AB1B6L;
        int32_t l_227 = 3L;
        int32_t l_279[5][2][3] = {{{0x3629A008L,0x3629A008L,0xF6FF9AEAL},{(-3L),1L,1L}},{{0xF6FF9AEAL,(-5L),0x4DE6DE12L},{(-3L),9L,(-3L)}},{{0x3629A008L,0xF6FF9AEAL,0x4DE6DE12L},{0x320A9F10L,0x320A9F10L,1L}},{{2L,0xF6FF9AEAL,0xF6FF9AEAL},{1L,9L,0L}},{{2L,(-5L),2L},{0x320A9F10L,1L,0L}}};
        uint64_t l_289[6] = {1UL,0x62D6F5C3F50D5363LL,1UL,1UL,0x62D6F5C3F50D5363LL,1UL};
        uint32_t l_300 = 0x03987274L;
        int32_t *l_319 = &g_3[0][4][3];
        const uint8_t l_347 = 0x84L;
        int32_t *l_460[6] = {&l_284,&l_284,&l_284,&l_284,&l_284,&l_284};
        int64_t l_474 = 0xE05681FB296F36FBLL;
        uint64_t l_478[6][1] = {{5UL},{0x9399CE565BAFB13ALL},{5UL},{0x9399CE565BAFB13ALL},{5UL},{0x9399CE565BAFB13ALL}};
        uint32_t l_508[6] = {18446744073709551613UL,0x086F47C3L,18446744073709551613UL,18446744073709551613UL,0x086F47C3L,18446744073709551613UL};
        uint16_t **l_538 = &l_166;
        const int32_t *l_542[3][7] = {{&l_228,&l_285[0][2],&l_228,&l_228,&l_285[0][2],&l_228,&l_228},{&l_285[0][2],&l_285[0][2],&g_3[2][2][3],&l_285[0][2],&l_285[0][2],&g_3[2][2][3],&l_285[0][2]},{&l_285[0][2],&l_228,&l_228,&l_285[0][2],&l_228,&l_228,&l_285[0][2]}};
        int32_t ***l_585 = (void*)0;
        uint16_t l_586 = 0UL;
        struct S0 *l_599 = &g_483[0];
        struct S0 *l_620[4][4][7] = {{{&g_483[1],&g_161,&g_425,&g_483[1],(void*)0,&g_221,&g_483[1]},{&g_483[1],&g_161,&g_221,&g_221,&g_161,&g_483[1],&g_324},{&g_161,&g_324,&g_425,&g_221,&g_221,&g_483[1],&g_221},{&g_221,&g_483[1],&g_483[1],&g_221,&g_161,&g_161,&g_324}},{{&g_221,&g_324,&g_161,&g_483[1],&g_324,&g_161,&g_425},{&g_483[1],&g_161,&g_425,&g_161,&g_324,&g_483[1],&g_221},{&g_161,&g_161,&g_425,&g_425,&g_425,&g_425,&g_161},{&g_161,&g_221,&g_161,&g_221,&g_483[1],&g_483[1],&g_161}},{{&g_425,(void*)0,&g_483[1],&g_161,&g_483[1],&g_161,(void*)0},{&g_221,&g_425,&g_425,&g_221,&g_221,&g_483[1],&g_161},{&g_425,(void*)0,&g_221,&g_425,(void*)0,&g_324,&g_221},{&g_221,&g_221,&g_425,&g_161,(void*)0,(void*)0,&g_161}},{{&g_324,&g_161,&g_324,&g_483[1],&g_221,&g_161,&g_221},{(void*)0,&g_425,&g_221,&g_221,&g_483[1],&g_483[1],&g_425},{&g_425,&g_161,&g_483[1],&g_221,&g_483[1],&g_161,(void*)0},{&g_221,&g_425,(void*)0,&g_221,&g_425,&g_161,&g_425}}};
        int32_t *l_631[3];
        uint64_t l_639 = 8UL;
        int16_t l_663 = (-1L);
        uint32_t l_692 = 18446744073709551615UL;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_631[i] = (void*)0;
        if (l_179)
        { 
            int32_t *l_181[1];
            union U1 *l_184 = &g_7[1];
            uint32_t l_205 = 0x9A846929L;
            int8_t *l_216 = &g_217;
            uint32_t l_218 = 0x4621DE0EL;
            int64_t *l_229[5];
            int i;
            for (i = 0; i < 1; i++)
                l_181[i] = &l_172;
            for (i = 0; i < 5; i++)
                l_229[i] = (void*)0;
            if (((*g_44) = (l_182 = 0x5E5902A9L)))
            { 
                uint8_t l_187[3][4][3] = {{{0x4BL,0xB5L,0x47L},{0xB5L,0x4BL,0x4BL},{0x47L,0x4BL,0x77L},{246UL,0xB5L,0x4CL}},{{0x47L,0x47L,0x4CL},{0xB5L,246UL,0x77L},{0x4BL,0x47L,0x4BL},{0x4BL,0xB5L,0x47L}},{{0xB5L,0x4BL,0x4BL},{0x47L,0x4BL,0x77L},{246UL,0xB5L,0x4CL},{0x47L,0x47L,0x4CL}}};
                int32_t l_188 = (-1L);
                int i, j, k;
                l_188 = (((!(l_184 == (void*)0)) , (0L ^ (safe_rshift_func_uint16_t_u_s(l_187[1][2][0], 12)))) & g_103[4]);
                for (p_35 = 0; (p_35 != 24); p_35 = safe_add_func_int32_t_s_s(p_35, 3))
                { 
                    const int32_t **l_198 = (void*)0;
                    const int32_t ***l_197[2][1][4] = {{{&l_198,&l_198,&l_198,&l_198}},{{&l_198,&l_198,&l_198,&l_198}}};
                    uint32_t *l_206 = &g_5.f1;
                    uint32_t *l_207[5];
                    uint8_t *l_208 = &l_187[0][3][0];
                    int i, j, k;
                    for (i = 0; i < 5; i++)
                        l_207[i] = &l_182;
                    l_188 = (safe_div_func_int32_t_s_s((l_172 ^= ((safe_add_func_uint8_t_u_u(((*l_208) = (((l_180 = ((*l_206) = ((p_36 = (safe_sub_func_int8_t_s_s(((void*)0 != l_197[1][0][1]), 0x42L))) > ((((safe_lshift_func_int16_t_s_s(g_161.f1, 9)) , ((safe_lshift_func_uint16_t_u_u((safe_div_func_uint64_t_u_u(p_35, g_114)), 0)) , (*l_61))) , p_34) < l_205)))) > 0x48EDA7B3L) && 0x1E878FDAL)), g_123.f0)) , 0x926BE4E2L)), g_161.f2));
                }
            }
            else
            { 
                int32_t l_209 = 0xCC8533B4L;
                uint64_t l_210 = 0xD4BDB75832F2F50FLL;
                l_209 ^= ((*g_102) |= (g_7[1].f0 >= 0xA4EBL));
                l_210--;
            }
            (*g_175) = ((p_34 != (((~l_172) == (((safe_mul_func_int8_t_s_s((((*l_216) = 0x1EL) >= ((l_180 == (l_218 = l_172)) ^ (l_227 = (safe_mod_func_int16_t_s_s((g_221 , (safe_mul_func_int16_t_s_s((((safe_lshift_func_uint8_t_u_s(((!(0x92L && 0x4DL)) || g_158), g_177[0])) < 0x2716L) == l_227), l_228))), g_101))))), l_182)) , (void*)0) == (void*)0)) ^ l_179)) , (*g_175));
        }
        else
        { 
            int32_t *l_230 = (void*)0;
            int32_t *l_231 = &l_172;
            int32_t **l_238 = &g_236;
            (*g_233) = ((*l_231) |= ((void*)0 == &g_75));
            l_237 = (g_234 = (void*)0);
            (*l_238) = &l_180;
            for (g_221.f4 = 0; (g_221.f4 != (-3)); g_221.f4--)
            { 
                union U1 **l_243 = &l_61;
                int32_t *l_245 = &g_3[0][5][3];
                (*g_236) &= 0xAC8A1858L;
                for (g_161.f4 = 4; (g_161.f4 >= 4); g_161.f4--)
                { 
                    int32_t *l_244 = &l_179;
                    l_243 = &l_61;
                    return l_245;
                }
                return l_245;
            }
            for (g_161.f4 = 20; (g_161.f4 > 4); --g_161.f4)
            { 
                int32_t l_248 = 7L;
                int32_t l_267 = 0xECEDAAA3L;
                if ((l_248 ^ (safe_lshift_func_int16_t_s_s((((((void*)0 != l_230) <= g_66.f2) <= (safe_sub_func_int8_t_s_s(p_35, (p_35 == ((((safe_sub_func_int16_t_s_s((l_267 = (l_180 = (safe_rshift_func_int8_t_s_u((((safe_div_func_int64_t_s_s((safe_lshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((safe_mul_func_int32_t_s_s(((*g_236) | g_3[1][2][5]), 0L)), g_123.f2)), 14)), g_123.f2)), g_7[1].f0)) , (void*)0) != g_74), g_114)))), 65535UL)) & l_227) <= 9L) ^ 0x8FL))))) <= 0xA8L), g_221.f3))))
                { 
                    (*l_238) = &l_227;
                }
                else
                { 
                    int32_t *l_268 = &l_227;
                    return l_269;
                }
                (*l_238) = (*l_238);
                for (g_221.f2 = 4; (g_221.f2 <= (-16)); g_221.f2--)
                { 
                    --l_272;
                }
            }
        }
        if ((safe_unary_minus_func_int32_t_s(p_34)))
        { 
            int32_t *l_276 = &l_227;
            int32_t *l_277 = &l_179;
            int32_t *l_278[3][1];
            int8_t l_281 = 0xC6L;
            int8_t l_282 = 0x26L;
            int8_t l_286 = 0L;
            uint64_t **l_294[1][4][2];
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_278[i][j] = (void*)0;
            }
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 4; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_294[i][j][k] = &l_178;
                }
            }
            --l_289[1];
            (*l_277) = ((((p_35 ^ ((p_34 <= (safe_mul_func_int8_t_s_s(((((*l_276) = (((g_295 = &g_114) == l_178) < (l_279[3][0][1] = (g_123.f0 | (safe_mod_func_int64_t_s_s((-2L), (-1L))))))) > p_34) >= g_177[1]), 0UL))) ^ p_35)) || g_5.f2) == g_3[0][2][4]) & l_300);
            (*l_276) &= (safe_rshift_func_uint8_t_u_u((p_35 == p_36), (safe_div_func_uint64_t_u_u((safe_sub_func_int16_t_s_s((p_34 & (((((g_5.f1 < (safe_sub_func_int32_t_s_s((safe_mul_func_int16_t_s_s(g_66.f0, l_279[3][0][1])), ((safe_lshift_func_int16_t_s_s((safe_sub_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_s(g_5.f2, 12)) , p_34), p_36)) != 3UL), 0x83L)), l_279[3][0][1])) >= p_36)))) == p_34) , l_319) != l_278[0][0]) <= 0xB0E293E5L)), 65526UL)), p_34))));
            (*l_277) = (safe_sub_func_int16_t_s_s((&g_163 != (g_322[2][0][0] = &g_163)), (((((safe_div_func_int8_t_s_s(((0x88L | (((*l_269) && (safe_div_func_uint32_t_u_u((p_36 < 1L), (safe_mod_func_int16_t_s_s(((g_123.f3 > g_113) > (*l_269)), p_34))))) || (*g_295))) ^ p_36), (*l_276))) , 0x085EL) >= p_36) , (void*)0) == &g_102)));
            (*g_74) = (void*)0;
        }
        else
        { 
            struct S0 **l_333 = (void*)0;
            struct S0 **l_334 = &l_331;
            int16_t l_344 = 0L;
            int32_t *l_401 = &l_180;
            int32_t ***l_414 = (void*)0;
            uint16_t *l_449 = &g_101;
            int32_t l_452 = 0x4FDCADB4L;
            int32_t l_453 = 0x205D212EL;
            int32_t *l_457 = &l_180;
            int32_t *l_458[1][4];
            int32_t *l_462 = &l_285[0][0];
            int32_t l_475[5];
            int8_t l_476 = 0x27L;
            const uint32_t l_499 = 0x8DE30C23L;
            uint32_t l_534 = 0xF8308157L;
            int16_t *l_577[6][6][4] = {{{&l_344,(void*)0,&g_440,&l_344},{&g_440,&g_440,&g_440,&g_440},{(void*)0,&g_440,(void*)0,&l_344},{&g_440,(void*)0,&g_440,&l_344},{&g_171,&g_171,&g_171,&g_440},{&l_344,&g_440,(void*)0,(void*)0}},{{&g_440,&g_171,&l_344,&g_440},{&l_344,&g_171,&g_440,(void*)0},{&g_171,&g_171,&g_171,&g_440},{(void*)0,&g_171,&g_440,&g_171},{&g_171,(void*)0,&g_440,(void*)0},{&g_171,&g_440,&g_171,&g_171}},{{&g_171,&g_440,(void*)0,&g_440},{&g_440,&g_171,&g_171,&g_440},{&l_344,&l_344,&g_171,&g_440},{&g_440,&g_171,(void*)0,&g_440},{&g_171,(void*)0,&g_171,&g_171},{&g_171,&g_171,&g_440,&l_344}},{{&g_171,&g_440,&g_440,&g_171},{(void*)0,&g_440,&g_171,&l_344},{&g_171,&g_440,&g_440,&g_440},{&l_344,&g_440,&l_344,(void*)0},{&g_440,&g_171,(void*)0,&g_440},{&l_344,&g_171,&g_171,&l_344}},{{&g_171,&l_344,&g_440,&l_344},{&g_440,&g_171,(void*)0,(void*)0},{(void*)0,&g_440,&g_440,(void*)0},{&g_440,&g_171,&g_440,&l_344},{&l_344,&l_344,(void*)0,&l_344},{&g_171,&g_171,&g_440,&g_440}},{{&g_440,&g_171,&g_171,(void*)0},{&g_171,&g_440,&g_440,&g_440},{&g_171,&g_440,&g_171,&l_344},{&g_171,&g_440,&g_171,&g_171},{&g_171,&g_440,(void*)0,&l_344},{&l_344,&g_171,&g_171,&g_171}}};
            int8_t l_613 = 0x31L;
            int32_t *l_629[3][4][4] = {{{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}}};
            int8_t l_637 = 8L;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 4; j++)
                    l_458[i][j] = &l_227;
            }
            for (i = 0; i < 5; i++)
                l_475[i] = 1L;
            (*l_334) = l_331;
            for (l_228 = 0; (l_228 <= 11); l_228 = safe_add_func_uint32_t_u_u(l_228, 7))
            { 
                uint8_t *l_349 = &l_272;
                int32_t l_350[1][1][1];
                uint32_t *l_351 = (void*)0;
                int32_t l_366 = 0x6F05E9FDL;
                int32_t l_368[6][7] = {{0xF84FE9D9L,0x56892712L,0x56892712L,0xF84FE9D9L,0x10CC8CF3L,0xF84FE9D9L,0x56892712L},{(-1L),0x9B38F61AL,0x2C75C99BL,0x99E39DB4L,0x2C75C99BL,0x9B38F61AL,(-1L)},{0xE8A28EE4L,0x56892712L,0x28BE9F7AL,0x56892712L,0xE8A28EE4L,0xE8A28EE4L,0x56892712L},{0x50D7487AL,(-10L),0x50D7487AL,0xEF6C8359L,0x2C75C99BL,0L,4L},{0x56892712L,0x10CC8CF3L,0x28BE9F7AL,0x28BE9F7AL,0x10CC8CF3L,0x56892712L,0x10CC8CF3L},{0x50D7487AL,0xEF6C8359L,0x2C75C99BL,0L,4L,0L,0x2C75C99BL}};
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_350[i][j][k] = 0x0D40FF2EL;
                    }
                }
                if ((~(g_5.f1 = (safe_rshift_func_uint8_t_u_s((safe_mod_func_uint8_t_u_u(((*l_349) &= ((((((*g_295) ^= (safe_div_func_int64_t_s_s(l_344, (safe_lshift_func_uint8_t_u_u(((l_347 == l_344) || ((&g_288 == l_348) && 0x17ADEB0F8DDCED69LL)), 6))))) , p_36) < p_34) , &l_319) != (void*)0)), l_350[0][0][0])), p_34)))))
                { 
                    int64_t *l_365[7] = {&g_158,&g_158,&g_158,&g_158,&g_158,&g_158,&g_158};
                    int32_t l_367 = 0xEB8D5E67L;
                    int i;
                    l_368[0][4] = (safe_div_func_uint64_t_u_u(((((safe_sub_func_uint64_t_u_u((safe_add_func_int32_t_s_s((*l_319), ((g_324.f4 , (safe_mul_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((void*)0 == g_232), (~((0x37L <= (0x88L & (safe_sub_func_int64_t_s_s((l_366 |= (l_350[0][0][0] = ((0x1F8BF4BCD085BA99LL && (*g_295)) != 3UL))), p_34)))) < 0x0318L)))), 65534UL))) != 0xF52DA617L))), p_34)) && l_367) ^ 0xA463FF35L) , (*g_295)), 0xEB68D2CDB755E30ALL));
                    if (l_367)
                        continue;
                    l_279[3][0][1] = (*l_319);
                }
                else
                { 
                    int32_t *l_369 = &l_172;
                    (*l_369) ^= p_34;
                }
            }
            if ((((safe_mod_func_uint32_t_u_u(5UL, p_34)) & (safe_mod_func_int32_t_s_s((*l_319), (safe_add_func_uint32_t_u_u(((((p_36 > (safe_sub_func_int16_t_s_s((safe_div_func_int32_t_s_s((safe_add_func_int64_t_s_s((g_221.f1 >= ((((void*)0 != &l_61) <= p_35) && 1L)), g_94)), p_34)), 0xC2C7L))) ^ p_36) && 4294967295UL) >= l_344), 6UL))))) || 0x9ABBF9C2A4E8ABC0LL))
            { 
                int32_t l_412 = 0x35E42929L;
                uint32_t l_413[7] = {4294967293UL,4294967293UL,4294967293UL,4294967293UL,4294967293UL,4294967293UL,4294967293UL};
                int32_t *l_448 = &l_179;
                int32_t l_451 = (-1L);
                int32_t *l_459 = &l_280;
                int i;
                for (g_15 = 1; (g_15 <= 6); g_15 += 1)
                { 
                    int32_t *l_382 = (void*)0;
                    int32_t **l_383 = &g_234;
                    int i;
                    (*l_383) = l_382;
                }
                for (l_344 = 18; (l_344 > 13); l_344 = safe_sub_func_uint16_t_u_u(l_344, 9))
                { 
                    int32_t *l_386 = &g_3[0][5][2];
                    return l_386;
                }
                if (((safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((safe_mod_func_int8_t_s_s(((*g_295) && (safe_lshift_func_int16_t_s_s(((*g_44) && ((safe_lshift_func_uint8_t_u_u((*l_269), ((safe_rshift_func_int8_t_s_s(((p_35 , &l_279[3][0][1]) != l_401), 0)) | ((*l_167) = g_171)))) && (*l_401))), 9))), p_34)), 0)), p_35)), (-1L))) == 1L))
                { 
                    int32_t l_411 = 1L;
                    uint32_t *l_416 = &l_182;
                    int32_t *l_417 = &l_279[3][0][1];
                    uint16_t *l_428 = (void*)0;
                    uint16_t *l_429 = &g_324.f3;
                    uint8_t *l_441[4][6];
                    int i, j;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 6; j++)
                            l_441[i][j] = &l_272;
                    }
                    (*l_417) &= (safe_mod_func_int16_t_s_s((((*l_401) & ((*l_416) |= (p_34 | (((-6L) | ((((((~(((safe_mod_func_uint16_t_u_u((safe_add_func_int16_t_s_s((g_171 = (l_413[1] ^= (l_412 = (safe_sub_func_int64_t_s_s(p_34, ((*g_295) = l_411)))))), ((void*)0 != l_414))), g_221.f3)) , g_171) , l_415)) > 1L) <= 0xAF5C121100BC54ECLL) ^ (*l_319)) > 18446744073709551615UL) != g_123.f1)) & p_36)))) > 0UL), 1L));
                    (*l_401) ^= (p_36 >= (((safe_rshift_func_uint8_t_u_u((safe_mod_func_int64_t_s_s((safe_sub_func_uint64_t_u_u((!(*l_417)), (g_425 , (((*l_429) = (++(*l_167))) < ((safe_sub_func_int32_t_s_s(l_413[1], ((safe_div_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u(((--p_35) < ((void*)0 == g_444)), 1UL)), g_221.f4)), g_425.f3)), (-3L))) & g_5.f1))) <= 0L))))), 18446744073709551615UL)), g_425.f0)) >= p_34) > p_34));
                }
                else
                { 
                    int32_t **l_446 = (void*)0;
                    int32_t **l_447[1][2][4] = {{{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}}};
                    int i, j, k;
                    l_448 = &l_227;
                    (*l_448) |= (&g_94 != (g_450 = l_449));
                    l_454++;
                    (*g_102) = p_35;
                }
                return g_463;
            }
            else
            { 
                int32_t * volatile **l_466[7] = {&g_465[2][0],&g_465[2][0],&g_465[2][0],&g_465[2][0],&g_465[2][0],&g_465[2][0],&g_465[2][0]};
                int16_t l_477 = 4L;
                int32_t **l_498 = &l_401;
                volatile int32_t * volatile l_509 = &g_177[0];
                const int8_t l_532 = 0x8AL;
                int32_t l_533 = 0x0D6F0C0AL;
                int i;
                l_467[4][2][0] = &g_78[2][0][0];
                for (p_36 = (-30); (p_36 != 18); p_36 = safe_add_func_int32_t_s_s(p_36, 8))
                { 
                    int8_t l_470[4];
                    int32_t l_471 = 1L;
                    int32_t l_472 = 0L;
                    int32_t l_473 = 0x3D630D45L;
                    int i;
                    for (i = 0; i < 4; i++)
                        l_470[i] = 0L;
                    l_478[3][0]++;
                }
                if ((safe_rshift_func_int16_t_s_s(((((((*l_178) &= (g_483[1] , ((((safe_mul_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(((safe_mod_func_int8_t_s_s((g_440 || (((safe_sub_func_int8_t_s_s((safe_div_func_int64_t_s_s(((((*l_461) |= p_35) , (0x69205810L != (safe_mul_func_int16_t_s_s(((l_498 = &l_319) == (void*)0), (*g_450))))) , 0xEC478514BFBBA0EELL), (*g_295))), (*g_444))) , 0x5E1CL) > 0x44D1L)), g_425.f0)) || 7L), (*g_450))), p_36)), p_36)) & l_499) && 1L) , (*g_295)))) , 0xF7818B43L) , (*g_74)) != (void*)0) , p_35), p_35)))
                { 
                    const uint16_t *l_502 = &g_123.f3;
                    const uint16_t **l_501 = &l_502;
                    struct S0 * const **l_503 = &g_322[2][0][0];
                    (*l_457) = ((p_35 != (((((*l_501) = (g_500 = &g_94)) != &p_36) < (((*l_503) = (void*)0) == (((p_35 != (safe_lshift_func_uint16_t_u_s((safe_add_func_uint32_t_u_u((g_7[1].f1 ^= p_35), 0x02DB8C20L)), 12))) , (*l_461)) , &g_323))) > l_508[3])) == p_35);
                    (*l_498) = ((*l_401) , &l_279[1][0][1]);
                }
                else
                { 
                    const int16_t l_519 = 0x9F1CL;
                    uint32_t *l_524 = &g_7[1].f1;
                    uint64_t **l_527[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_527[i] = (void*)0;
                    l_509 = (*g_175);
                    l_510 = p_35;
                    (*g_102) = ((*l_461) |= (safe_mul_func_uint16_t_u_u((safe_div_func_uint32_t_u_u((p_36 | ((safe_mul_func_int8_t_s_s((((safe_sub_func_uint32_t_u_u(((l_519 > (safe_div_func_int16_t_s_s((((0x2A8ADF9228929B55LL & ((((--(*l_524)) >= ((p_36 >= g_113) > ((((g_295 = &g_114) != ((safe_add_func_int8_t_s_s(((*l_348) = (safe_rshift_func_int8_t_s_u(0x0BL, 6))), l_532)) , &l_289[1])) < (-1L)) ^ (*l_457)))) , (void*)0) == &g_445[1])) != 0x7729L) == p_34), 0xBF3EL))) , l_533), l_534)) == (*l_319)) >= g_177[0]), 0x0AL)) | p_34)), (*g_463))), p_34)));
                }
                for (g_94 = 1; (g_94 <= 6); g_94 += 1)
                { 
                    (*l_498) = g_535;
                }
            }
            if (p_35)
            { 
                const int32_t *l_541[4][7] = {{&g_3[0][5][3],&g_3[0][5][3],&g_3[0][5][3],&g_3[0][5][3],&g_3[0][5][3],&g_3[0][5][3],&g_3[0][5][3]},{&g_45,&g_45,&g_45,&g_45,&g_45,&g_45,&g_45},{&g_3[0][5][3],&g_3[0][5][3],&g_3[0][5][3],&g_3[0][5][3],&g_3[0][5][3],&g_3[0][5][3],&g_3[0][5][3]},{&g_45,&g_45,&g_45,&g_45,&g_45,&g_45,&g_45}};
                int32_t l_543 = (-6L);
                int32_t l_544 = (-6L);
                uint8_t l_545 = 0xA7L;
                int32_t l_591 = 0L;
                int32_t l_593 = 0L;
                int32_t l_594[5] = {0x43A596BBL,0x43A596BBL,0x43A596BBL,0x43A596BBL,0x43A596BBL};
                struct S0 *l_627 = &g_483[1];
                int i, j;
                if ((((safe_sub_func_int8_t_s_s(g_76.f1, (l_538 != &l_449))) ^ g_425.f0) | (safe_add_func_int16_t_s_s(g_45, 65535UL))))
                { 
                    int32_t *l_548[4][6][4] = {{{&g_45,&l_172,&l_285[0][1],&l_544},{&l_172,(void*)0,&l_543,&l_172},{&l_279[0][1][0],&l_179,&g_45,&g_3[0][5][3]},{&l_285[0][1],&l_227,&g_3[3][4][4],&l_543},{(void*)0,&l_544,(void*)0,&l_179},{&l_543,&l_179,&g_103[5],(void*)0}},{{&g_103[4],&g_45,&l_179,&l_179},{&g_3[0][5][3],&g_103[5],&l_179,&g_45},{&g_103[4],&l_172,&g_103[5],&l_285[0][0]},{&l_543,&l_179,(void*)0,&g_3[0][5][3]},{&l_179,&g_3[0][5][3],(void*)0,&l_172},{&g_3[3][4][4],&l_453,&l_453,&g_3[3][4][4]}},{{(void*)0,&l_285[0][1],&l_179,&l_285[0][0]},{(void*)0,(void*)0,&g_3[3][4][4],(void*)0},{&l_227,&l_179,&g_3[0][5][3],(void*)0},{&g_103[5],(void*)0,&l_285[0][1],&l_285[0][0]},{&l_453,&l_285[0][1],&g_103[5],&g_3[3][4][4]},{&l_283,&l_453,&l_279[0][1][0],&l_172}},{{&l_543,&g_3[0][5][3],&l_544,&g_3[0][5][3]},{&l_544,(void*)0,&l_179,&l_179},{&g_45,&g_45,&l_179,&l_453},{&l_172,&l_543,(void*)0,&l_172},{&l_172,&l_227,&l_179,&g_45},{&g_45,&l_172,&l_179,&l_283}}};
                    int i, j, k;
                    l_542[2][5] = l_541[2][6];
                    ++l_545;
                    return l_549;
                }
                else
                { 
                    int32_t l_554 = 7L;
                    int32_t l_561 = 0xF5684D10L;
                    int64_t *l_567 = &l_474;
                    l_543 = ((safe_rshift_func_uint8_t_u_s(((*g_444) = (safe_div_func_uint32_t_u_u(4294967295UL, l_554))), 4)) & (p_34 >= (safe_div_func_int8_t_s_s((((*l_567) = (safe_add_func_int8_t_s_s(((l_561 |= (safe_lshift_func_uint8_t_u_u(0xF9L, 1))) , (((((*g_450) = (++(*l_449))) & (((&g_176[1][0][2] == &g_535) , ((~((safe_div_func_int64_t_s_s((g_158 &= p_36), g_324.f3)) , p_35)) > (-3L))) , p_34)) >= g_425.f2) | (*l_549))), p_34))) <= g_3[0][5][3]), 1L))));
                }
                for (l_344 = 5; (l_344 >= 0); l_344 -= 1)
                { 
                    int16_t **l_576[4];
                    uint64_t **l_582[7];
                    int32_t l_587 = 9L;
                    int32_t l_588 = 0x0178FADBL;
                    int32_t l_589 = 1L;
                    int32_t l_592[5];
                    uint16_t l_595 = 65534UL;
                    int64_t *l_598 = &l_474;
                    int i;
                    for (i = 0; i < 4; i++)
                        l_576[i] = &l_170[1][0];
                    for (i = 0; i < 7; i++)
                        l_582[i] = &g_295;
                    for (i = 0; i < 5; i++)
                        l_592[i] = (-4L);
                    if ((*l_549))
                        break;
                    l_587 = ((p_36 , (safe_sub_func_uint8_t_u_u((((safe_div_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s(((l_577[1][3][2] = &l_344) != (void*)0), (safe_mod_func_uint16_t_u_u(1UL, (safe_div_func_uint32_t_u_u((((void*)0 != l_582[2]) >= (safe_mod_func_uint8_t_u_u((((((l_585 != (void*)0) > (*l_457)) <= 3L) | (-9L)) , l_586), 0x62L))), p_34)))))), (*l_549))), 0x39L)) & 0xACB4L) ^ 0x866A4091A4CB6CF2LL), 6UL))) <= (*g_444));
                    l_595++;
                    (*l_334) = (((((p_36 | ((((((p_36 > ((((*l_598) = (-9L)) , g_440) > p_36)) | (*g_444)) && (-8L)) , 0UL) , &g_440) != (void*)0)) , (*l_269)) >= 6UL) <= (*l_549)) , l_599);
                    if (g_600[3])
                        break;
                }
                l_544 &= (safe_div_func_uint64_t_u_u((((g_76.f1 ^ (*g_450)) , ((safe_div_func_uint32_t_u_u((+((safe_div_func_int64_t_s_s(((4294967295UL || (l_614[2] = ((((p_35 >= (safe_sub_func_int32_t_s_s((safe_add_func_uint64_t_u_u(p_36, (((*l_178) = ((*l_462) &= (+(65529UL < (((((g_440 ^= 6L) <= 0x54AAL) ^ g_123.f3) , (*g_444)) , 0xC001L))))) ^ p_36))), 0x2289C6A4L))) >= g_425.f4) , l_613) > 65535UL))) & (*l_461)), p_35)) || p_34)), (-1L))) >= p_36)) , 0x299A700AF99B02F9LL), 1UL));
                g_628[3] |= (safe_mod_func_uint8_t_u_u(((((0x0B85CC3AL & p_34) == (+p_36)) > (((*l_549) ^ (((*l_178) = ((l_620[0][2][1] != (void*)0) ^ ((safe_sub_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((((*l_462) = (((l_627 == l_331) ^ 0x199528DDCD4A417CLL) != (*l_549))) == p_34), 0)), 3)), (*g_450))) , 65535UL))) != 0UL)) >= p_35)) > (*g_444)), 0xFDL));
                return l_631[2];
            }
            else
            { 
                const int32_t *l_632 = &l_179;
                const int32_t **l_633 = &l_542[1][1];
                const int32_t **l_634 = &l_632;
                int32_t l_636 = (-8L);
                int32_t l_638 = (-1L);
                g_635 = ((*l_634) = ((*l_633) = l_632));
                l_639--;
lbl_653:
                for (l_637 = (-1); (l_637 > (-30)); l_637--)
                { 
                    int32_t l_651[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_651[i] = 0xFDB3B11BL;
                    (*l_630) = ((safe_mod_func_uint32_t_u_u((safe_div_func_uint32_t_u_u((safe_div_func_uint32_t_u_u((((((0x7244F6F6FA08822CLL >= (((0xA18E345194A56322LL != ((1UL & (g_650 , ((void*)0 != l_334))) || g_7[1].f2)) || 6UL) == p_36)) >= 0x0DC0F5A3L) | l_651[0]) , p_36) && g_94), p_36)), l_652[0])), 6L)) , (**l_633));
                    if (l_344)
                        goto lbl_653;
                    if (p_35)
                        break;
                }
                for (g_217 = (-1); (g_217 != (-27)); --g_217)
                { 
                    uint8_t l_664[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_664[i] = 0UL;
                    if ((*l_269))
                        break;
                    if ((*g_463))
                        continue;
                    l_664[1] = (safe_mul_func_uint8_t_u_u((p_35 = (9UL & (safe_sub_func_int32_t_s_s((0L && 0x9DL), ((g_660 == (safe_mul_func_int16_t_s_s(l_663, (*l_632)))) > p_35))))), (*g_444)));
                    --g_665;
                }
                (*l_461) &= (safe_lshift_func_int8_t_s_u(((0xEBD0L | g_158) | ((((safe_lshift_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((*g_450), g_425.f4)), ((*l_549) = (l_636 = (((((g_177[0] <= (((p_35 < (0x02L < g_161.f0)) & 0UL) == 1L)) , &g_665) != (void*)0) && g_600[3]) & 0x0F04L))))) , p_34) , l_269) == (void*)0)), 3));
            }
        }
        (*l_549) = (0xBFL != (safe_sub_func_uint32_t_u_u((safe_sub_func_int16_t_s_s((safe_div_func_uint8_t_u_u(((safe_mul_func_int8_t_s_s(p_34, (safe_rshift_func_int8_t_s_s((safe_mul_func_int8_t_s_s(((g_288 = (((*l_461) | (*l_549)) > ((safe_rshift_func_int8_t_s_s(((((safe_mul_func_int16_t_s_s(((((*l_538) = &g_101) != &l_454) <= (safe_mod_func_int16_t_s_s((-1L), g_76.f0))), (*g_450))) >= (*l_630)) , 0L) , l_692), g_101)) && p_35))) | p_34), g_650.f4)), 7)))) < 0x3D6DL), g_123.f4)), 2L)), 4294967288UL)));
        (*g_693) = &l_331;
    }
    else
    { 
        int32_t l_698 = 0x782DCA3CL;
        int32_t l_699 = 0xCEE9948CL;
        int32_t l_700 = 2L;
        int32_t l_701 = (-2L);
        int32_t l_702[1][4][4] = {{{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)}}};
        int16_t l_703 = (-1L);
        int32_t l_704[1][4][6];
        uint8_t l_705 = 247UL;
        uint32_t *l_714 = &g_628[2];
        uint8_t **l_715 = (void*)0;
        uint8_t **l_716 = (void*)0;
        uint8_t *l_718 = &g_445[0];
        uint8_t **l_717 = &l_718;
        struct S0 *l_726 = &g_483[1];
        struct S0 ***l_727[3][7][6] = {{{&g_694,&g_694,&g_694,&g_694,&g_694,&g_694},{&g_694,&g_694,&g_694,&g_694,&g_694,&g_694},{&g_694,&g_694,(void*)0,&g_694,&g_694,&g_694},{&g_694,&g_694,(void*)0,&g_694,&g_694,&g_694},{&g_694,&g_694,&g_694,&g_694,&g_694,&g_694},{&g_694,&g_694,&g_694,&g_694,(void*)0,&g_694},{(void*)0,&g_694,(void*)0,(void*)0,&g_694,&g_694}},{{&g_694,&g_694,&g_694,&g_694,&g_694,&g_694},{&g_694,(void*)0,&g_694,&g_694,&g_694,(void*)0},{&g_694,&g_694,&g_694,(void*)0,&g_694,&g_694},{(void*)0,&g_694,&g_694,&g_694,&g_694,&g_694},{&g_694,&g_694,&g_694,&g_694,(void*)0,(void*)0},{&g_694,(void*)0,&g_694,&g_694,&g_694,&g_694},{&g_694,&g_694,&g_694,&g_694,&g_694,&g_694}},{{&g_694,(void*)0,&g_694,&g_694,(void*)0,&g_694},{&g_694,&g_694,&g_694,&g_694,&g_694,&g_694},{&g_694,&g_694,&g_694,&g_694,&g_694,(void*)0},{&g_694,&g_694,&g_694,&g_694,&g_694,&g_694},{&g_694,(void*)0,(void*)0,&g_694,&g_694,&g_694},{&g_694,&g_694,&g_694,&g_694,&g_694,&g_694},{(void*)0,&g_694,&g_694,&g_694,&g_694,&g_694}}};
        int32_t *l_730 = (void*)0;
        int32_t *l_732 = &l_702[0][2][1];
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 4; j++)
            {
                for (k = 0; k < 6; k++)
                    l_704[i][j][k] = 0x841528CBL;
            }
        }
        ++l_695;
        ++l_705;
        if (((((safe_add_func_uint8_t_u_u((((safe_add_func_int8_t_s_s((l_699 = 0x2EL), (((**l_60) , ((safe_mod_func_int16_t_s_s((((*l_714) = 1UL) || ((*g_102) = ((((*l_717) = &g_660) == (((~(safe_rshift_func_int8_t_s_s(((safe_add_func_uint64_t_u_u(0x52758AF97889AE3FLL, (safe_lshift_func_int16_t_s_u((((*g_450) &= (((void*)0 == l_726) < p_34)) || l_700), p_36)))) | 0x6893019DL), 6))) , (*g_295)) , &l_272)) <= p_35))), p_35)) <= 0xC531L)) == 0xCD0DL))) , p_35) ^ l_702[0][0][3]), 1UL)) == p_34) & p_34) || p_35))
        { 
            int32_t *l_728 = &l_699;
            int32_t *l_729[6] = {&l_283,&l_283,&l_283,&l_283,&l_283,&l_283};
            int i;
            g_693 = l_727[2][6][4];
            return l_730;
        }
        else
        { 
            int32_t *l_731 = &l_702[0][3][0];
            int32_t *l_733 = (void*)0;
            return l_733;
        }
    }
    (*l_461) = (p_35 == ((*g_450) = (*l_630)));
    (*g_175) = (*g_175);
    (*l_630) &= (&l_170[1][1] == &l_170[1][0]);
    (*l_630) = ((g_161.f2 > (safe_unary_minus_func_uint16_t_u((g_45 && ((void*)0 == &g_628[1]))))) > (l_735 != ((++(*l_736)) , ((*l_742) = ((*l_740) = &l_180)))));
    return g_743;
}



static union U1  func_38(union U1 ** const  p_39, int8_t  p_40, union U1  p_41, union U1  p_42)
{ 
    int16_t l_43[3][6] = {{0xFBB0L,(-7L),0xFBB0L,0xFBB0L,(-7L),0xFBB0L},{0xFBB0L,(-7L),0xFBB0L,0xFBB0L,(-7L),0xFBB0L},{0xFBB0L,(-7L),0xFBB0L,0xFBB0L,(-7L),0xFBB0L}};
    union U1 l_46 = {18446744073709551614UL};
    int i, j;
    (*g_44) = l_43[1][1];
    return l_46;
}



static int8_t  func_57(union U1 ** p_58, uint8_t  p_59)
{ 
    int32_t l_69 = 0x173B00C6L;
    uint64_t *l_77[1][4][7] = {{{&g_5.f0,&g_7[1].f0,&g_7[1].f0,&g_5.f0,&g_7[1].f0,&g_5.f0,&g_7[1].f0},{&g_7[1].f0,&g_7[1].f0,&g_7[1].f0,&g_7[1].f0,(void*)0,&g_7[1].f0,(void*)0},{&g_7[1].f0,&g_7[1].f0,&g_7[1].f0,&g_7[1].f0,&g_5.f0,&g_5.f0,&g_7[1].f0},{&g_5.f0,(void*)0,&g_5.f0,&g_5.f0,(void*)0,&g_5.f0,&g_7[1].f0}}};
    int32_t *l_79 = &g_45;
    uint32_t l_97[6] = {0xA77380A6L,0xA77380A6L,0xA77380A6L,0xA77380A6L,0xA77380A6L,0xA77380A6L};
    int16_t l_104 = 0xE2A5L;
    int32_t l_105 = 4L;
    int32_t l_106 = (-3L);
    int32_t l_107[3];
    uint32_t l_108 = 18446744073709551615UL;
    uint16_t *l_155 = &g_94;
    struct S0 *l_160[6] = {&g_161,&g_161,&g_161,&g_161,&g_161,&g_161};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_107[i] = 0x4337CDB5L;
    (*l_79) = (safe_div_func_uint64_t_u_u((g_7[1].f0 = (((1L == (*g_44)) , (safe_sub_func_uint8_t_u_u((g_3[0][5][3] ^ g_15), (g_66 , (((safe_add_func_uint16_t_u_u(((l_69 , ((((safe_mul_func_uint8_t_u_u(((safe_mul_func_int16_t_s_s(p_59, l_69)) <= 6UL), p_59)) , p_58) == g_74) ^ g_3[0][5][3])) , g_76.f1), 0x0679L)) <= p_59) && g_7[1].f0))))) & 0x16L)), p_59));
    for (g_45 = 10; (g_45 <= (-21)); g_45 = safe_sub_func_uint32_t_u_u(g_45, 1))
    { 
        uint8_t l_88[1];
        uint16_t *l_93 = &g_94;
        int32_t *l_98[6][6][7] = {{{&g_45,(void*)0,&l_69,&g_45,(void*)0,&l_69,&g_45},{&g_3[0][5][3],&g_3[0][5][3],&g_3[0][5][3],(void*)0,&g_3[0][5][3],&g_3[0][5][3],&g_3[0][5][3]},{&g_45,&l_69,&g_45,&g_45,&g_3[0][5][3],&g_3[3][3][0],&l_69},{&g_3[0][5][3],&g_3[0][5][5],&g_3[0][5][3],&l_69,(void*)0,(void*)0,&g_45},{&g_3[1][1][3],&g_45,&g_45,&g_45,(void*)0,&l_69,&l_69},{&g_3[2][1][5],&g_3[3][3][0],&g_3[0][5][3],&g_3[3][3][0],&g_3[2][1][5],&g_3[0][5][3],&g_3[0][5][3]}},{{&g_3[3][1][3],&g_3[0][5][3],&l_69,&l_69,&g_45,&g_3[1][1][3],&g_45},{(void*)0,&g_3[0][5][5],(void*)0,&l_69,&g_3[3][4][2],&g_45,&g_3[0][1][0]},{&g_3[3][1][3],&l_69,&l_69,&g_45,&g_45,&l_69,&l_69},{&g_3[2][1][5],&g_3[0][5][3],&g_3[2][1][5],&g_45,&g_45,&l_69,(void*)0},{&g_3[1][1][3],&g_3[3][3][0],&g_45,&l_69,&l_69,(void*)0,&g_45},{&g_3[0][5][3],(void*)0,&g_3[3][4][2],&l_69,&g_3[2][1][3],&l_69,&g_3[0][5][3]}},{{&g_45,&l_69,&l_69,&g_3[0][5][3],&g_3[0][5][3],&l_69,&l_69},{&g_3[0][5][3],&g_3[0][5][3],&g_45,&g_3[0][5][3],(void*)0,&g_45,&g_3[0][5][3]},{&g_45,&g_3[1][1][3],&g_3[3][3][2],&l_69,&l_69,&g_3[1][1][3],&l_69},{&g_45,&g_45,&g_3[2][1][3],&g_3[0][5][3],&g_3[0][5][3],&g_3[0][5][3],(void*)0},{&g_3[0][5][3],&l_69,&g_45,&g_3[0][5][3],&g_45,&l_69,&g_45},{&g_3[0][5][3],&g_3[0][5][5],&g_3[0][5][3],&g_45,&g_3[0][5][3],&g_3[3][3][0],&l_69}},{{&g_3[0][5][3],&g_3[1][1][3],(void*)0,&l_69,&g_3[0][5][3],(void*)0,&g_45},{&g_3[0][5][3],&g_3[0][5][5],&g_3[3][4][2],&g_3[0][5][3],&g_3[0][5][3],&l_69,&g_3[0][5][3]},{&g_3[0][5][3],&l_69,&l_69,&g_3[0][5][3],&g_3[1][1][3],(void*)0,&g_45},{&g_3[2][1][5],&g_3[0][5][3],&g_3[0][5][3],(void*)0,&g_3[0][3][0],&l_69,&g_45},{&g_3[0][5][3],&g_45,&g_45,(void*)0,(void*)0,&g_45,&g_45},{&g_45,&g_45,&g_3[0][5][3],&g_3[0][5][3],&g_3[0][1][0],&g_3[0][5][3],&g_3[0][5][3]}},{{(void*)0,&l_69,&l_69,&l_69,&l_69,&l_69,&g_45},{&l_69,&g_3[3][3][0],&g_3[0][3][0],&g_3[0][5][5],&g_3[0][5][3],&l_69,&l_69},{&g_45,(void*)0,&l_69,&g_45,&l_69,&g_3[3][3][0],&l_69},{(void*)0,&l_69,&g_3[0][1][0],&g_3[3][3][0],&g_3[0][1][0],&l_69,(void*)0},{&l_69,(void*)0,&g_3[3][3][2],&g_3[0][5][3],(void*)0,&g_45,&l_69},{&l_69,&l_69,&g_3[0][5][3],&g_3[0][5][5],&g_3[0][3][0],&g_3[3][3][0],&l_69}},{{&g_45,&g_45,&g_3[3][3][2],&l_69,&g_3[1][1][3],(void*)0,&l_69},{&g_3[0][5][3],&g_3[0][5][3],&g_3[0][1][0],&g_3[0][5][3],&g_3[0][5][3],&g_45,&g_45},{&g_45,&l_69,&l_69,&g_3[3][3][0],&g_3[0][5][3],&g_45,&g_45},{&g_45,&l_69,&g_3[0][3][0],(void*)0,&g_3[0][5][3],&g_3[0][5][3],&g_3[2][1][5]},{&g_45,&g_3[3][3][0],&l_69,&l_69,&g_45,&g_45,&l_69},{&g_3[0][5][3],&l_69,&g_3[0][5][3],&g_3[0][5][3],&g_3[3][4][2],&g_3[0][5][5],&g_3[0][5][3]}}};
        int32_t **l_99 = &l_98[4][0][5];
        uint16_t *l_100 = &g_101;
        uint16_t l_117 = 1UL;
        uint32_t *l_118 = &g_5.f1;
        const struct S0 *l_122 = &g_123;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_88[i] = 0x87L;
    }
    return (*l_79);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_3[i][j][k], "g_3[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_5.f0, "g_5.f0", print_hash_value);
    transparent_crc(g_5.f1, "g_5.f1", print_hash_value);
    transparent_crc(g_5.f2, "g_5.f2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_7[i].f0, "g_7[i].f0", print_hash_value);
        transparent_crc(g_7[i].f1, "g_7[i].f1", print_hash_value);
        transparent_crc(g_7[i].f2, "g_7[i].f2", print_hash_value);

    }
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_66.f0, "g_66.f0", print_hash_value);
    transparent_crc(g_66.f1, "g_66.f1", print_hash_value);
    transparent_crc(g_66.f2, "g_66.f2", print_hash_value);
    transparent_crc(g_66.f3, "g_66.f3", print_hash_value);
    transparent_crc(g_66.f4, "g_66.f4", print_hash_value);
    transparent_crc(g_76.f0, "g_76.f0", print_hash_value);
    transparent_crc(g_76.f1, "g_76.f1", print_hash_value);
    transparent_crc(g_76.f2, "g_76.f2", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_103[i], "g_103[i]", print_hash_value);

    }
    transparent_crc(g_113, "g_113", print_hash_value);
    transparent_crc(g_114, "g_114", print_hash_value);
    transparent_crc(g_123.f0, "g_123.f0", print_hash_value);
    transparent_crc(g_123.f1, "g_123.f1", print_hash_value);
    transparent_crc(g_123.f2, "g_123.f2", print_hash_value);
    transparent_crc(g_123.f3, "g_123.f3", print_hash_value);
    transparent_crc(g_123.f4, "g_123.f4", print_hash_value);
    transparent_crc(g_158, "g_158", print_hash_value);
    transparent_crc(g_161.f0, "g_161.f0", print_hash_value);
    transparent_crc(g_161.f1, "g_161.f1", print_hash_value);
    transparent_crc(g_161.f2, "g_161.f2", print_hash_value);
    transparent_crc(g_161.f3, "g_161.f3", print_hash_value);
    transparent_crc(g_161.f4, "g_161.f4", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_177[i], "g_177[i]", print_hash_value);

    }
    transparent_crc(g_217, "g_217", print_hash_value);
    transparent_crc(g_221.f0, "g_221.f0", print_hash_value);
    transparent_crc(g_221.f1, "g_221.f1", print_hash_value);
    transparent_crc(g_221.f2, "g_221.f2", print_hash_value);
    transparent_crc(g_221.f3, "g_221.f3", print_hash_value);
    transparent_crc(g_221.f4, "g_221.f4", print_hash_value);
    transparent_crc(g_288, "g_288", print_hash_value);
    transparent_crc(g_324.f0, "g_324.f0", print_hash_value);
    transparent_crc(g_324.f1, "g_324.f1", print_hash_value);
    transparent_crc(g_324.f2, "g_324.f2", print_hash_value);
    transparent_crc(g_324.f3, "g_324.f3", print_hash_value);
    transparent_crc(g_324.f4, "g_324.f4", print_hash_value);
    transparent_crc(g_425.f0, "g_425.f0", print_hash_value);
    transparent_crc(g_425.f1, "g_425.f1", print_hash_value);
    transparent_crc(g_425.f2, "g_425.f2", print_hash_value);
    transparent_crc(g_425.f3, "g_425.f3", print_hash_value);
    transparent_crc(g_425.f4, "g_425.f4", print_hash_value);
    transparent_crc(g_440, "g_440", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_445[i], "g_445[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_483[i].f0, "g_483[i].f0", print_hash_value);
        transparent_crc(g_483[i].f1, "g_483[i].f1", print_hash_value);
        transparent_crc(g_483[i].f2, "g_483[i].f2", print_hash_value);
        transparent_crc(g_483[i].f3, "g_483[i].f3", print_hash_value);
        transparent_crc(g_483[i].f4, "g_483[i].f4", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_600[i], "g_600[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_628[i], "g_628[i]", print_hash_value);

    }
    transparent_crc(g_650.f0, "g_650.f0", print_hash_value);
    transparent_crc(g_650.f1, "g_650.f1", print_hash_value);
    transparent_crc(g_650.f2, "g_650.f2", print_hash_value);
    transparent_crc(g_650.f3, "g_650.f3", print_hash_value);
    transparent_crc(g_650.f4, "g_650.f4", print_hash_value);
    transparent_crc(g_660, "g_660", print_hash_value);
    transparent_crc(g_665, "g_665", print_hash_value);
    transparent_crc(g_775, "g_775", print_hash_value);
    transparent_crc(g_780, "g_780", print_hash_value);
    transparent_crc(g_789.f0, "g_789.f0", print_hash_value);
    transparent_crc(g_789.f1, "g_789.f1", print_hash_value);
    transparent_crc(g_789.f2, "g_789.f2", print_hash_value);
    transparent_crc(g_789.f3, "g_789.f3", print_hash_value);
    transparent_crc(g_789.f4, "g_789.f4", print_hash_value);
    transparent_crc(g_822, "g_822", print_hash_value);
    transparent_crc(g_1045, "g_1045", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_1104[i][j][k].f0, "g_1104[i][j][k].f0", print_hash_value);
                transparent_crc(g_1104[i][j][k].f1, "g_1104[i][j][k].f1", print_hash_value);
                transparent_crc(g_1104[i][j][k].f2, "g_1104[i][j][k].f2", print_hash_value);
                transparent_crc(g_1104[i][j][k].f3, "g_1104[i][j][k].f3", print_hash_value);
                transparent_crc(g_1104[i][j][k].f4, "g_1104[i][j][k].f4", print_hash_value);

            }
        }
    }
    transparent_crc(g_1133.f0, "g_1133.f0", print_hash_value);
    transparent_crc(g_1133.f1, "g_1133.f1", print_hash_value);
    transparent_crc(g_1133.f2, "g_1133.f2", print_hash_value);
    transparent_crc(g_1133.f3, "g_1133.f3", print_hash_value);
    transparent_crc(g_1133.f4, "g_1133.f4", print_hash_value);
    transparent_crc(g_1182, "g_1182", print_hash_value);
    transparent_crc(g_1214, "g_1214", print_hash_value);
    transparent_crc(g_1221.f0, "g_1221.f0", print_hash_value);
    transparent_crc(g_1221.f1, "g_1221.f1", print_hash_value);
    transparent_crc(g_1221.f2, "g_1221.f2", print_hash_value);
    transparent_crc(g_1221.f3, "g_1221.f3", print_hash_value);
    transparent_crc(g_1221.f4, "g_1221.f4", print_hash_value);
    transparent_crc(g_1349, "g_1349", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1403[i], "g_1403[i]", print_hash_value);

    }
    transparent_crc(g_1412.f0, "g_1412.f0", print_hash_value);
    transparent_crc(g_1412.f1, "g_1412.f1", print_hash_value);
    transparent_crc(g_1412.f2, "g_1412.f2", print_hash_value);
    transparent_crc(g_1412.f3, "g_1412.f3", print_hash_value);
    transparent_crc(g_1412.f4, "g_1412.f4", print_hash_value);
    transparent_crc(g_1416.f0, "g_1416.f0", print_hash_value);
    transparent_crc(g_1416.f1, "g_1416.f1", print_hash_value);
    transparent_crc(g_1416.f2, "g_1416.f2", print_hash_value);
    transparent_crc(g_1416.f3, "g_1416.f3", print_hash_value);
    transparent_crc(g_1416.f4, "g_1416.f4", print_hash_value);
    transparent_crc(g_1502.f0, "g_1502.f0", print_hash_value);
    transparent_crc(g_1502.f1, "g_1502.f1", print_hash_value);
    transparent_crc(g_1502.f2, "g_1502.f2", print_hash_value);
    transparent_crc(g_1502.f3, "g_1502.f3", print_hash_value);
    transparent_crc(g_1502.f4, "g_1502.f4", print_hash_value);
    transparent_crc(g_1521.f0, "g_1521.f0", print_hash_value);
    transparent_crc(g_1521.f1, "g_1521.f1", print_hash_value);
    transparent_crc(g_1521.f2, "g_1521.f2", print_hash_value);
    transparent_crc(g_1521.f3, "g_1521.f3", print_hash_value);
    transparent_crc(g_1521.f4, "g_1521.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1593[i], "g_1593[i]", print_hash_value);

    }
    transparent_crc(g_1598, "g_1598", print_hash_value);
    transparent_crc(g_1639, "g_1639", print_hash_value);
    transparent_crc(g_1683.f0, "g_1683.f0", print_hash_value);
    transparent_crc(g_1683.f1, "g_1683.f1", print_hash_value);
    transparent_crc(g_1683.f2, "g_1683.f2", print_hash_value);
    transparent_crc(g_1683.f3, "g_1683.f3", print_hash_value);
    transparent_crc(g_1683.f4, "g_1683.f4", print_hash_value);
    transparent_crc(g_1688.f0, "g_1688.f0", print_hash_value);
    transparent_crc(g_1688.f1, "g_1688.f1", print_hash_value);
    transparent_crc(g_1688.f2, "g_1688.f2", print_hash_value);
    transparent_crc(g_1688.f3, "g_1688.f3", print_hash_value);
    transparent_crc(g_1688.f4, "g_1688.f4", print_hash_value);
    transparent_crc(g_1839.f0, "g_1839.f0", print_hash_value);
    transparent_crc(g_1839.f1, "g_1839.f1", print_hash_value);
    transparent_crc(g_1839.f2, "g_1839.f2", print_hash_value);
    transparent_crc(g_1839.f3, "g_1839.f3", print_hash_value);
    transparent_crc(g_1839.f4, "g_1839.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_1882[i][j][k], "g_1882[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_1885[i][j][k], "g_1885[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1907, "g_1907", print_hash_value);
    transparent_crc(g_1947.f0, "g_1947.f0", print_hash_value);
    transparent_crc(g_1947.f1, "g_1947.f1", print_hash_value);
    transparent_crc(g_1947.f2, "g_1947.f2", print_hash_value);
    transparent_crc(g_1947.f3, "g_1947.f3", print_hash_value);
    transparent_crc(g_1947.f4, "g_1947.f4", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
