// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_751151c0.c --- cctest case csmith_751151c0 (csmith seed 1964069312)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6b14395d */
/* @exp_ticks 0xdd5 */
/* @sim_err 9.58 */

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

// Options:   -s 1964069312 -o /tmp/csmith_gen_mrqnrwtw/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint64_t  f0;
   uint32_t  f1;
   uint16_t  f2;
};

union U1 {
   uint32_t  f0;
   const uint16_t  f1;
   struct S0  f2;
};


static volatile int16_t g_2 = (-1L);
static int64_t g_21 = 0L;
static int8_t g_23 = (-1L);
static int8_t g_37 = 7L;
static int32_t g_55 = (-7L);
static int32_t g_61 = (-5L);
static struct S0 g_74 = {0x2AA0BDEC7E1EFC39LL,4UL,0x7FF9L};
static struct S0 g_75 = {0x4446CA37EAD942A2LL,18446744073709551615UL,0x122EL};
static int8_t g_87 = 2L;
static uint32_t g_90 = 0x320EC44CL;
static uint64_t g_93[1][2] = {{0x6C3B14A51E29AFBALL,0x6C3B14A51E29AFBALL}};
static uint8_t g_103 = 0xC5L;
static int8_t g_105[2] = {(-9L),(-9L)};
static uint64_t g_112[4][1][2] = {{{18446744073709551610UL,18446744073709551610UL}},{{18446744073709551610UL,18446744073709551610UL}},{{18446744073709551610UL,18446744073709551610UL}},{{18446744073709551610UL,18446744073709551610UL}}};
static uint64_t g_118 = 0x4EFE8F334EEA40FDLL;
static int16_t g_132[1] = {7L};
static int64_t g_148[4][4][1] = {{{0x23DC045D86B46617LL},{(-1L)},{0x23DC045D86B46617LL},{(-1L)}},{{0x23DC045D86B46617LL},{(-1L)},{0x23DC045D86B46617LL},{(-1L)}},{{0x23DC045D86B46617LL},{(-1L)},{0x23DC045D86B46617LL},{(-1L)}},{{0x23DC045D86B46617LL},{(-1L)},{0x23DC045D86B46617LL},{(-1L)}}};
static int16_t g_150 = 0xF5BEL;
static int64_t g_164 = 0x0B3D1FD5F48091CCLL;
static union U1 g_165[1] = {{4294967286UL}};



static union U1  func_1(void);
static uint32_t  func_7(int8_t  p_8, uint32_t  p_9);
static int8_t  func_10(int16_t  p_11);
static const int16_t  func_13(const int32_t  p_14);




static union U1  func_1(void)
{ 
    int32_t l_12 = 1L;
    int32_t l_149 = (-1L);
    uint32_t l_155 = 9UL;
    int32_t l_160 = 0x8EFB7419L;
    union U1 l_161[5] = {{7UL},{7UL},{7UL},{7UL},{7UL}};
    int i;
    g_150 = (g_2 <= ((safe_sub_func_int64_t_s_s(0xB3921DED68044455LL, (safe_sub_func_int16_t_s_s(((l_12 = (g_148[3][1][0] = func_7(func_10(l_12), g_87))) , g_23), l_149)))) == 4294967290UL));
    if (((safe_mod_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u(l_155, ((l_160 |= (((((safe_div_func_uint8_t_u_u(((-1L) || 18446744073709551615UL), (safe_lshift_func_int8_t_s_s(g_55, l_12)))) > 0x5914D98EA379FF8ALL) | g_132[0]) >= 0x87D1E39FL) || l_149)) > 0x64C9D4284883CC42LL))) > g_93[0][0]), l_12)) <= g_2))
    { 
        return l_161[2];
    }
    else
    { 
        volatile int32_t l_162 = 3L;
        int32_t l_163 = 1L;
        l_162 = g_2;
        g_164 ^= (l_163 = (g_103 <= 0xD4A88B036ACEBE31LL));
    }
    return g_165[0];
}



static uint32_t  func_7(int8_t  p_8, uint32_t  p_9)
{ 
    return p_9;
}



static int8_t  func_10(int16_t  p_11)
{ 
    const union U1 l_15 = {0x245C8100L};
    int32_t l_22 = 0x90412894L;
    g_105[1] = (func_13((l_15 , (g_23 = (l_22 = ((p_11 <= ((safe_lshift_func_uint8_t_u_u((l_15.f1 & (((+(safe_mul_func_int16_t_s_s(0x5FFFL, l_15.f1))) , 0x2DL) , p_11)), p_11)) >= p_11)) < g_21))))) , 0xC0225587L);
    for (g_74.f1 = 0; (g_74.f1 == 38); ++g_74.f1)
    { 
        int8_t l_113 = 7L;
        int8_t l_114 = 0x0AL;
        for (g_61 = 1; (g_61 >= 0); g_61 -= 1)
        { 
            int32_t l_133 = 7L;
            int32_t l_147 = 0xEB54A4BBL;
            int i;
            if ((l_114 = (g_105[g_61] ^ (safe_sub_func_uint32_t_u_u(g_105[g_61], ((((g_112[3][0][0] = ((safe_add_func_uint32_t_u_u(g_90, (p_11 < g_93[0][0]))) < p_11)) == p_11) == g_105[g_61]) | l_113))))))
            { 
                int64_t l_127[3][4][2] = {{{4L,0L},{0xBCDC6F3D13389D4FLL,0xBCDC6F3D13389D4FLL},{0L,4L},{0xC90574D26467E2B5LL,4L}},{{0L,0xBCDC6F3D13389D4FLL},{0xBCDC6F3D13389D4FLL,0xC90574D26467E2B5LL},{0L,0xCC927B072BDA1E5BLL},{0L,0xC90574D26467E2B5LL}},{{0L,0L},{0xC90574D26467E2B5LL,0L},{0xCC927B072BDA1E5BLL,0L},{0xC90574D26467E2B5LL,0L}}};
                int i, j, k;
                l_22 = (~(l_133 &= (((safe_lshift_func_uint8_t_u_u(((g_118 = (-6L)) != l_15.f1), 3)) >= ((safe_rshift_func_int8_t_s_u((((safe_add_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u(l_127[1][0][1], ((g_90--) | (g_132[0] ^= (safe_add_func_int16_t_s_s((7UL && 0x316AA2C9F03B65DDLL), 1L)))))), p_11)), g_75.f0)) >= l_22) && p_11), 7)) <= g_112[3][0][1])) > l_114)));
            }
            else
            { 
                uint16_t l_146 = 0xA2D7L;
                l_147 &= ((safe_div_func_int16_t_s_s((((safe_sub_func_int8_t_s_s((g_93[0][1] && (g_90 = g_90)), p_11)) < ((safe_sub_func_uint8_t_u_u(((safe_mod_func_uint8_t_u_u(((((g_103 = (safe_rshift_func_uint16_t_u_s((0x1A8DCBC2B75F9727LL && g_132[0]), l_133))) , p_11) != l_114) == 6L), l_146)) || p_11), 0x72L)) != g_55)) | 247UL), (-5L))) , p_11);
            }
        }
    }
    return p_11;
}



static const int16_t  func_13(const int32_t  p_14)
{ 
    int16_t l_24 = 0x13BFL;
    uint32_t l_25[1];
    int32_t l_56 = 0x19F88DD0L;
    int32_t l_58[1][3][1];
    int32_t l_63[1];
    struct S0 l_85 = {0x3FE8F1E0EF155D26LL,1UL,0x8949L};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_25[i] = 0x4C5706B3L;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
                l_58[i][j][k] = 0x2E7DFE98L;
        }
    }
    for (i = 0; i < 1; i++)
        l_63[i] = 0x11082E70L;
    l_25[0]--;
    for (l_24 = 0; (l_24 >= (-27)); l_24 = safe_sub_func_uint64_t_u_u(l_24, 5))
    { 
        uint32_t l_53 = 3UL;
        int32_t l_62 = 0x1D5762CCL;
        int32_t l_64 = 0L;
        int32_t l_65[4][1][1];
        struct S0 l_73 = {18446744073709551615UL,1UL,65535UL};
        union U1 l_100 = {0xD1E4559FL};
        int32_t l_104[1];
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_65[i][j][k] = (-2L);
            }
        }
        for (i = 0; i < 1; i++)
            l_104[i] = 0x1834A9CAL;
        if (((g_37 = (safe_div_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s(g_21, 7)), (+(!(~0x627E80A7L)))))) ^ (((safe_sub_func_int64_t_s_s((safe_div_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(g_21, (safe_add_func_int32_t_s_s(0xA9634D71L, g_21)))), p_14)), l_25[0])) | g_21) ^ 0L)))
        { 
            uint16_t l_46 = 0x0689L;
            if (l_46)
                break;
        }
        else
        { 
            uint64_t l_54 = 0x6A759F32F520A048LL;
            for (g_21 = 7; (g_21 != (-18)); g_21 = safe_sub_func_int32_t_s_s(g_21, 1))
            { 
                uint32_t l_57 = 0x55E0ECF5L;
                l_58[0][0][0] = (((safe_div_func_int8_t_s_s((((-9L) == g_23) & (l_56 = (safe_add_func_int32_t_s_s((l_53 , (g_55 &= (l_54 &= (g_23 ^ g_21)))), 0xC4B54C5FL)))), g_21)) == p_14) >= l_57);
                if (p_14)
                    continue;
            }
            for (l_53 = 0; (l_53 > 51); ++l_53)
            { 
                uint8_t l_66 = 250UL;
                ++l_66;
                if (g_61)
                    continue;
            }
        }
        for (g_55 = 0; (g_55 >= (-24)); --g_55)
        { 
            int32_t l_84[2];
            int32_t l_89 = (-6L);
            int i;
            for (i = 0; i < 2; i++)
                l_84[i] = (-6L);
            for (g_21 = 3; (g_21 != 21); g_21 = safe_add_func_uint8_t_u_u(g_21, 9))
            { 
                g_75 = (g_74 = l_73);
                return p_14;
            }
            if ((((~(((safe_unary_minus_func_uint8_t_u(((safe_sub_func_uint64_t_u_u(p_14, g_74.f0)) ^ p_14))) < (safe_add_func_int64_t_s_s((l_65[3][0][0] |= (safe_mul_func_int8_t_s_s(0x8BL, l_62))), p_14))) & (-1L))) ^ l_84[0]) > 2L))
            { 
                struct S0 l_86 = {0x1338462C7DCB2139LL,18446744073709551615UL,0x9493L};
                l_86 = l_85;
                if (l_86.f1)
                    continue;
            }
            else
            { 
                int16_t l_88 = 3L;
                ++g_90;
                --g_93[0][0];
            }
        }
        l_58[0][0][0] ^= (((safe_lshift_func_uint16_t_u_u((g_74.f2 < p_14), ((safe_div_func_int64_t_s_s(((l_100 , ((safe_add_func_int16_t_s_s((((((g_103 ^= ((g_75 , 0UL) | 9L)) && l_56) < p_14) && l_104[0]) > p_14), g_75.f2)) & g_21)) || g_74.f2), p_14)) && 0x92DDL))) <= 0UL) != 65535UL);
    }
    return l_85.f2;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_74.f0, "g_74.f0", print_hash_value);
    transparent_crc(g_74.f1, "g_74.f1", print_hash_value);
    transparent_crc(g_74.f2, "g_74.f2", print_hash_value);
    transparent_crc(g_75.f0, "g_75.f0", print_hash_value);
    transparent_crc(g_75.f1, "g_75.f1", print_hash_value);
    transparent_crc(g_75.f2, "g_75.f2", print_hash_value);
    transparent_crc(g_87, "g_87", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_93[i][j], "g_93[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_103, "g_103", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_105[i], "g_105[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_112[i][j][k], "g_112[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_118, "g_118", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_132[i], "g_132[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_148[i][j][k], "g_148[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_150, "g_150", print_hash_value);
    transparent_crc(g_164, "g_164", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_165[i].f0, "g_165[i].f0", print_hash_value);
        transparent_crc(g_165[i].f1, "g_165[i].f1", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
