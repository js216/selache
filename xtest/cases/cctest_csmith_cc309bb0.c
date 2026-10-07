// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_cc309bb0.c --- cctest case csmith_cc309bb0 (csmith seed 3425737648)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa10c4f3c */
/* @exp_ticks 0x13f7 */
/* @sim_err 3316 */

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

// Options:   -s 3425737648 -o /tmp/csmith_gen_4ybf0hkh/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int64_t  f0;
   int32_t  f1;
   const uint8_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   const int16_t  f0;
   uint32_t  f1;
   int32_t  f2;
   uint32_t  f3;
   uint8_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   struct S0  f0;
};
#pragma pack(pop)

struct S3 {
   int64_t  f0;
   int8_t  f1;
   uint32_t  f2;
   uint64_t  f3;
   int16_t  f4;
   const uint32_t  f5;
};

union U4 {
   int32_t  f0;
   const int64_t  f1;
   uint32_t  f2;
};


static int32_t g_7 = (-7L);
static struct S2 g_8 = {{-7L,0x5755261FL,0x42L}};
static int8_t g_25 = 0x2CL;
static struct S3 g_26[5] = {{0x95DFEA44E0C42EF3LL,0L,1UL,0x85D55A9D45C545F0LL,0x8622L,0x2705104EL},{0x95DFEA44E0C42EF3LL,0L,1UL,0x85D55A9D45C545F0LL,0x8622L,0x2705104EL},{0x95DFEA44E0C42EF3LL,0L,1UL,0x85D55A9D45C545F0LL,0x8622L,0x2705104EL},{0x95DFEA44E0C42EF3LL,0L,1UL,0x85D55A9D45C545F0LL,0x8622L,0x2705104EL},{0x95DFEA44E0C42EF3LL,0L,1UL,0x85D55A9D45C545F0LL,0x8622L,0x2705104EL}};
static int32_t g_50 = 1L;
static int16_t g_51 = 0x7863L;
static uint32_t g_105 = 4294967295UL;
static union U4 g_112 = {0xDD911546L};
static int64_t g_126 = (-8L);
static const uint16_t g_143 = 5UL;
static int64_t g_171 = 0xDE83E9DE1E5EACDDLL;
static int8_t g_204 = 0L;
static uint8_t g_237[4] = {4UL,4UL,4UL,4UL};
static int32_t g_238 = 0L;
static int32_t g_239 = 0x4A9C1BF1L;
static int32_t g_240 = 1L;
static int8_t g_241 = 0xF4L;
static uint8_t g_242[4][3][5] = {{{0x10L,0xF7L,0UL,0x93L,247UL},{7UL,0xD6L,255UL,0xE9L,255UL},{0xF7L,0xF7L,0xAFL,1UL,247UL}},{{0xD6L,7UL,255UL,0x92L,0xDEL},{0xF7L,0x10L,0UL,1UL,0UL},{7UL,7UL,0xD4L,0xE9L,0xDEL}},{{0x10L,0xF7L,0UL,0x93L,247UL},{7UL,0xD6L,0x8EL,0x9FL,0x8EL},{0UL,0UL,4UL,2UL,0x1EL}},{{0xD4L,255UL,0x8EL,246UL,0xC2L},{0UL,0xAFL,0xBDL,2UL,0xBDL},{255UL,255UL,0UL,0x9FL,0xC2L}}};
static struct S1 g_254 = {0x903DL,1UL,1L,4294967295UL,0xA3L};



static const uint64_t  func_1(void);
static uint16_t  func_2(struct S1  p_3, uint64_t  p_4, struct S2  p_5);
static const int64_t  func_9(struct S1  p_10, uint32_t  p_11, int32_t  p_12, uint16_t  p_13);
static struct S3  func_14(uint64_t  p_15, int32_t  p_16);




static const uint64_t  func_1(void)
{ 
    struct S1 l_6 = {0x2BA7L,0x7E80D68FL,-1L,7UL,0x58L};
    int32_t l_245 = 0L;
    l_6.f2 = (func_2(l_6, g_7, g_8) == l_245);
    for (l_6.f1 = 0; (l_6.f1 != 48); l_6.f1++)
    { 
        g_239 = (safe_div_func_int16_t_s_s(g_51, (safe_sub_func_int64_t_s_s((safe_rshift_func_int16_t_s_u((g_26[2].f4 = ((g_8.f0.f0 , g_7) ^ (g_254 , g_242[3][0][2]))), 2)), g_8.f0.f1))));
        return g_51;
    }
    return l_6.f3;
}



static uint16_t  func_2(struct S1  p_3, uint64_t  p_4, struct S2  p_5)
{ 
    int16_t l_17[4][5][4] = {{{0xC1E1L,(-1L),0L,0L},{(-1L),0x736EL,0xC1E1L,1L},{1L,0x3489L,0xB30BL,0x3489L},{(-5L),0x771BL,0L,0x3709L},{0x01AFL,(-5L),1L,0xD7C5L}},{{0xB30BL,(-9L),0x0561L,0xC1E1L},{0xB30BL,0L,1L,(-1L)},{0x01AFL,0xC1E1L,0L,1L},{(-5L),0xB30BL,0xB30BL,(-5L)},{1L,0L,0xC1E1L,0x01AFL}},{{(-1L),1L,0L,0xB30BL},{0xC1E1L,0x0561L,(-9L),0xB30BL},{0xD7C5L,1L,(-5L),0x01AFL},{0x3709L,0L,0x771BL,(-5L)},{0x3489L,0xB30BL,0x3489L,1L}},{{1L,0xC1E1L,0x736EL,(-1L)},{0L,0L,(-1L),0xC1E1L},{(-5L),(-9L),(-1L),0xD7C5L},{0L,(-5L),0x736EL,0x3709L},{1L,0x771BL,0x3489L,0x3489L}}};
    int32_t l_27[1][5] = {{(-4L),(-4L),(-4L),(-4L),(-4L)}};
    int i, j, k;
    l_27[0][2] = (g_8.f0.f2 || ((((func_9(p_3, g_8.f0.f2, (g_8.f0.f1 = (((func_14(l_17[1][3][1], p_3.f4) , 0x72ABF771356723FFLL) <= 0x14D865E429B05364LL) , p_4)), l_27[0][1]) != g_8.f0.f2) ^ 0xA275D891B158159ELL) , 5L) , (-1L)));
    return g_26[2].f3;
}



static const int64_t  func_9(struct S1  p_10, uint32_t  p_11, int32_t  p_12, uint16_t  p_13)
{ 
    int32_t l_30 = 0xF5359351L;
    struct S3 l_35 = {1L,0x07L,0x12536DE7L,0UL,9L,18446744073709551615UL};
    const uint16_t l_52 = 0x4390L;
    int32_t l_53 = 0L;
    struct S2 l_72 = {{-8L,0xD90BC214L,0x55L}};
    int8_t l_73[2][4][1];
    int32_t l_98[1];
    int16_t l_172 = 0x6943L;
    int32_t l_235 = 1L;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
                l_73[i][j][k] = 1L;
        }
    }
    for (i = 0; i < 1; i++)
        l_98[i] = 1L;
    l_30 = (safe_div_func_uint16_t_u_u(g_7, 0xCC76L));
    l_53 |= (safe_mul_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((l_35 , (((safe_add_func_int16_t_s_s((p_11 >= (p_10.f2 , (safe_sub_func_int8_t_s_s((safe_div_func_uint64_t_u_u(((safe_mul_func_uint8_t_u_u((g_51 &= (safe_sub_func_int16_t_s_s((((safe_rshift_func_uint16_t_u_s(((safe_lshift_func_uint16_t_u_s((g_50 = 0xBB80L), 14)) , 0x016EL), 13)) & p_10.f2) , 0xF440L), l_35.f3))), l_35.f1)) | l_52), 4UL)), l_52)))), g_8.f0.f0)) , g_26[2].f1) & g_8.f0.f1)), l_35.f1)), (-1L)));
    if ((safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(p_13, ((safe_add_func_uint8_t_u_u(((safe_mod_func_uint16_t_u_u(p_10.f1, (safe_sub_func_int64_t_s_s((((((safe_rshift_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(((((safe_lshift_func_int8_t_s_s((8UL < l_52), g_26[2].f3)) , p_13) , l_72) , 0xDEA9L), g_8.f0.f0)), l_53)), p_11)) == g_8.f0.f1) > 0x33D3L) , 0x674323298C059577LL) || l_72.f0.f2), 0xC4EAE4C08A2B653FLL)))) >= p_10.f0), p_10.f0)) == l_73[1][3][0]))), 0x132EL)))
    { 
        const int16_t l_93 = 0xD324L;
        int32_t l_94 = 4L;
        int32_t l_96 = 1L;
        int32_t l_97 = 1L;
        int32_t l_99 = 1L;
        int32_t l_101 = 0L;
        uint64_t l_142 = 0x097A5E0311020B4DLL;
        for (p_13 = 0; (p_13 <= 43); ++p_13)
        { 
            uint16_t l_89 = 0x3C10L;
            int32_t l_92 = (-2L);
            int8_t l_102[2];
            int32_t l_103[4][3][5] = {{{2L,0xA8330C07L,9L,0xF6EEC55AL,(-3L)},{4L,(-5L),(-5L),4L,0xF6EEC55AL},{2L,0x9CFF1310L,0xA3FD71FAL,0xB5E453FCL,0xF6EEC55AL}},{{(-5L),2L,(-3L),(-3L),(-3L)},{(-3L),(-3L),0xF6EEC55AL,0xB5E453FCL,0xA3FD71FAL},{(-4L),0xB9920543L,0xF6EEC55AL,4L,(-5L)}},{{9L,0xF6EEC55AL,(-3L),0xF6EEC55AL,9L},{0xB5E453FCL,0xB9920543L,0xA3FD71FAL,9L,(-3L)},{0xB5E453FCL,(-3L),(-5L),0x9CFF1310L,0x9CFF1310L}},{{9L,2L,9L,0xB9920543L,(-3L)},{(-4L),0x9CFF1310L,(-3L),0xB9920543L,9L},{(-3L),(-5L),0x9CFF1310L,0x9CFF1310L,(-5L)}}};
            int32_t l_133 = 0xB4AE7F92L;
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_102[i] = 0xC5L;
            if (p_10.f4)
                break;
            if (((((g_8.f0.f1 > (safe_lshift_func_int16_t_s_s((((safe_sub_func_int32_t_s_s(((+((((safe_div_func_uint32_t_u_u((safe_div_func_uint64_t_u_u(p_10.f1, (safe_lshift_func_int8_t_s_u((((l_94 = (g_26[2].f1 |= (safe_mul_func_int8_t_s_s(((l_89 <= ((safe_rshift_func_uint16_t_u_u((0x54E7B59BL | g_26[2].f4), 12)) <= 0xA6AAB061L)) & l_92), l_93)))) | p_13) < l_72.f0.f1), 3)))), 0x041E7D7DL)) > 4L) >= l_35.f5) | 0xC462L)) <= g_50), p_10.f0)) ^ 65531UL) || p_12), l_93))) < (-1L)) , g_8.f0.f1) || 0xD6DCB7496171667FLL))
            { 
                int32_t l_95 = 0x0ED3B423L;
                int32_t l_100 = 0L;
                int32_t l_104 = 0x2C21BE73L;
                g_50 = l_95;
                --g_105;
            }
            else
            { 
                int8_t l_125 = (-7L);
                p_10.f2 = ((safe_sub_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((g_112 , (l_99 || (l_99 = (!(-1L))))), (safe_mul_func_int16_t_s_s((l_97 ^= (safe_mul_func_int16_t_s_s(((safe_div_func_uint32_t_u_u((((+(safe_add_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((g_126 &= l_125), 0x6BL)), 0L))) > 0UL) , g_8.f0.f1), p_10.f1)) >= 4294967295UL), 0x3E1BL))), l_96)))), 65535UL)) & g_51);
                p_10.f2 = (l_102[1] > (+(safe_mul_func_uint16_t_u_u((((safe_rshift_func_int8_t_s_u(((((0x17702E8EL > 0xD0841373L) > (safe_unary_minus_func_uint32_t_u(((((g_26[2].f3 = 0UL) & 0xCA0C00B44CA3D13ALL) | l_72.f0.f1) > p_12)))) || l_133) && (-6L)), p_10.f2)) & 0x6FEDBD15L) >= p_10.f2), g_112.f2))));
            }
        }
        for (p_10.f3 = 0; (p_10.f3 >= 14); p_10.f3 = safe_add_func_int32_t_s_s(p_10.f3, 8))
        { 
            uint8_t l_144 = 247UL;
            int32_t l_150 = 0xBF16E3D7L;
            g_50 = ((safe_div_func_int8_t_s_s(((g_8 , (safe_rshift_func_uint16_t_u_s((p_13 |= ((safe_rshift_func_int8_t_s_s(((-4L) && 0xA76EL), ((-1L) <= l_142))) <= p_12)), 8))) ^ 18446744073709551613UL), p_12)) ^ g_143);
            if (l_144)
                break;
            if ((+((safe_sub_func_uint8_t_u_u(0x2FL, (safe_lshift_func_uint8_t_u_s((0x331A3B0DL || (0xCA9CE858L != ((-1L) < 18446744073709551615UL))), 6)))) & p_10.f1)))
            { 
                l_150 = g_26[2].f3;
            }
            else
            { 
                p_10.f2 = ((p_10.f1 == (p_11 = (safe_lshift_func_int16_t_s_s((safe_div_func_int64_t_s_s((1UL < 0x42696941L), (safe_div_func_uint16_t_u_u(l_142, 0x4445L)))), g_26[2].f4)))) != p_10.f4);
            }
        }
        if ((l_94 = (((g_8.f0.f2 >= (safe_div_func_uint32_t_u_u(l_96, (-1L)))) || (safe_lshift_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u(g_51, l_97)) < p_10.f4), 5))) < l_53)))
        { 
            uint32_t l_169 = 0x62B190C6L;
            int32_t l_170[3];
            uint32_t l_177[2];
            int i;
            for (i = 0; i < 3; i++)
                l_170[i] = 0x6651808FL;
            for (i = 0; i < 2; i++)
                l_177[i] = 7UL;
            g_7 = (((safe_mod_func_int64_t_s_s((g_26[2].f4 != (((safe_lshift_func_uint16_t_u_s(((-1L) & ((g_171 = (g_51 ^= (l_170[2] = ((p_10.f2 = (g_26[2].f4 | (g_26[2].f5 != l_169))) > l_169)))) <= 0xC500L)), 5)) == 0x60D7D18FL) != p_10.f3)), l_169)) | 0xAD123397FCBD7A91LL) >= l_172);
            l_170[1] = (safe_sub_func_int32_t_s_s((((g_26[2].f3 |= 0UL) == (((safe_add_func_int8_t_s_s(l_177[1], (g_50 || ((((p_10.f2 , 0x381652B824888C0FLL) && p_11) , g_8.f0.f1) < l_99)))) , p_10.f1) | p_12)) != l_94), l_170[2]));
        }
        else
        { 
            uint16_t l_178 = 0xA1E9L;
            --l_178;
        }
    }
    else
    { 
        int32_t l_190[3];
        uint8_t l_205 = 254UL;
        uint8_t l_213 = 0x59L;
        struct S0 l_222 = {-10L,0x41AF60F2L,2UL};
        int i;
        for (i = 0; i < 3; i++)
            l_190[i] = 0x3934F947L;
        for (p_13 = 22; (p_13 >= 35); p_13 = safe_add_func_uint16_t_u_u(p_13, 3))
        { 
            int8_t l_191[2][4][2] = {{{1L,1L},{0xA7L,1L},{1L,0xA7L},{1L,1L}},{{0xA7L,1L},{1L,0xA7L},{1L,1L},{0xA7L,1L}}};
            int i, j, k;
            for (g_25 = 16; (g_25 <= 25); g_25 = safe_add_func_uint8_t_u_u(g_25, 2))
            { 
                int32_t l_189 = 0x46E93449L;
                g_7 ^= (((l_191[1][2][0] = (p_10.f0 , ((safe_lshift_func_int16_t_s_s(((safe_sub_func_int8_t_s_s(l_189, (((7L && (l_189 , 0x57F1L)) || 0xAE9B5187L) & p_13))) > p_10.f4), l_190[2])) && p_10.f3))) , g_171) && 7L);
                g_7 = (((p_10.f3 >= ((safe_rshift_func_int16_t_s_s(((g_50 = g_25) , (safe_mul_func_int8_t_s_s((p_10 , (safe_sub_func_int8_t_s_s((((safe_div_func_uint64_t_u_u((safe_div_func_int16_t_s_s((safe_div_func_uint8_t_u_u((l_35.f1 > l_189), p_10.f1)), p_10.f0)), g_26[2].f1)) > l_189) != g_204), l_189))), (-1L)))), g_8.f0.f1)) , l_205)) || p_10.f2) >= 0x820CL);
                p_10.f2 = (0x6EL ^ ((+(g_105 ^= l_189)) < ((safe_rshift_func_int8_t_s_s(0x12L, 1)) == (((safe_div_func_uint32_t_u_u(0xF2E49928L, 0xC4DB8987L)) , p_13) & l_213))));
            }
        }
        for (g_112.f0 = 0; (g_112.f0 <= (-26)); g_112.f0 = safe_sub_func_uint8_t_u_u(g_112.f0, 8))
        { 
            int32_t l_218 = 8L;
            int8_t l_236 = 2L;
            for (l_35.f3 = 29; (l_35.f3 == 5); l_35.f3 = safe_sub_func_int16_t_s_s(l_35.f3, 6))
            { 
                uint32_t l_219 = 0x8EE95946L;
                l_219--;
                if (l_219)
                    break;
            }
            g_7 = (g_26[2].f4 || ((((g_50 , l_222) , (g_237[3] ^= (safe_mod_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u((((safe_rshift_func_uint16_t_u_s((p_13 = (safe_div_func_uint64_t_u_u((g_26[2].f3 = (((safe_sub_func_int32_t_s_s(((((l_236 = ((((safe_mod_func_uint8_t_u_u(l_235, 0x5BL)) & g_105) <= 0L) < 0x070625BB58BC3C5ALL)) , (-9L)) , g_204) >= g_26[2].f0), g_25)) ^ g_171) ^ 0x2D995738L)), 7UL))), g_204)) && p_12) , p_10.f3), g_26[2].f4)), l_222.f1)))) ^ 3L) <= l_222.f0));
            ++g_242[0][0][3];
        }
    }
    return g_112.f0;
}



static struct S3  func_14(uint64_t  p_15, int32_t  p_16)
{ 
    uint32_t l_18 = 0xF77D900DL;
    struct S2 l_21 = {{0x0DE2FD17BA7DA828LL,1L,0xC8L}};
    l_18++;
    g_7 = ((l_21 , (~(((g_25 = (0x105FL & (safe_rshift_func_uint8_t_u_s(l_18, 3)))) , p_15) == g_7))) & g_8.f0.f0);
    return g_26[2];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_8.f0.f0, "g_8.f0.f0", print_hash_value);
    transparent_crc(g_8.f0.f1, "g_8.f0.f1", print_hash_value);
    transparent_crc(g_8.f0.f2, "g_8.f0.f2", print_hash_value);
    transparent_crc(g_25, "g_25", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_26[i].f0, "g_26[i].f0", print_hash_value);
        transparent_crc(g_26[i].f1, "g_26[i].f1", print_hash_value);
        transparent_crc(g_26[i].f2, "g_26[i].f2", print_hash_value);
        transparent_crc(g_26[i].f3, "g_26[i].f3", print_hash_value);
        transparent_crc(g_26[i].f4, "g_26[i].f4", print_hash_value);
        transparent_crc(g_26[i].f5, "g_26[i].f5", print_hash_value);

    }
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_112.f0, "g_112.f0", print_hash_value);
    transparent_crc(g_112.f2, "g_112.f2", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    transparent_crc(g_143, "g_143", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    transparent_crc(g_204, "g_204", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_237[i], "g_237[i]", print_hash_value);

    }
    transparent_crc(g_238, "g_238", print_hash_value);
    transparent_crc(g_239, "g_239", print_hash_value);
    transparent_crc(g_240, "g_240", print_hash_value);
    transparent_crc(g_241, "g_241", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_242[i][j][k], "g_242[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_254.f0, "g_254.f0", print_hash_value);
    transparent_crc(g_254.f1, "g_254.f1", print_hash_value);
    transparent_crc(g_254.f2, "g_254.f2", print_hash_value);
    transparent_crc(g_254.f3, "g_254.f3", print_hash_value);
    transparent_crc(g_254.f4, "g_254.f4", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
