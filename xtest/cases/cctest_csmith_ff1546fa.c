// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ff1546fa.c --- cctest case csmith_ff1546fa (csmith seed 4279584506)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x762d6aa7 */
/* @exp_ticks 0x6859 */
/* @sim_err 11988 */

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

// Options:   -s 4279584506 -o /tmp/csmith_gen_lcs6krnx/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   int64_t  f1;
   uint32_t  f2;
   int8_t  f3;
   const uint32_t  f4;
   const int32_t  f5;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int16_t  f0;
   uint16_t  f1;
   int16_t  f2;
   int8_t  f3;
   uint8_t  f4;
};
#pragma pack(pop)

struct S2 {
   const struct S0  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S3 {
   int32_t  f0;
   struct S0  f1;
   uint8_t  f2;
   int32_t  f3;
   struct S1  f4;
};
#pragma pack(pop)

union U4 {
   struct S2  f0;
   uint8_t  f1;
   uint32_t  f2;
   const int8_t  f3;
};


static const uint16_t g_2 = 5UL;
static union U4 g_5[5][2][5] = {{{{{{2L,0xCAA0E685266ADDA1LL,0UL,0x10L,4294967295UL,0x8D2C224CL}}},{{{8L,0L,4294967295UL,3L,0x93B88A61L,-1L}}},{{{-1L,0L,1UL,0x63L,0xDE45A917L,-1L}}},{{{0x00EADD5DL,-1L,0x826FBD10L,0xAAL,0x901516EAL,0xDE81D534L}}},{{{4L,1L,0x7C80B142L,0x93L,0xEEAEFF69L,0x9DA12348L}}}},{{{{2L,0xCAA0E685266ADDA1LL,0UL,0x10L,4294967295UL,0x8D2C224CL}}},{{{0L,0L,0x888C5540L,1L,0UL,0L}}},{{{0x1F8B108AL,1L,4294967291UL,0x17L,0UL,0x52D86A02L}}},{{{-6L,0x07D3F149C99C4DB7LL,0xD5EAA97CL,0xD9L,0x9FC89503L,1L}}},{{{1L,0xA47B6C411E69D086LL,0UL,0x12L,0xA227283AL,0x8C8A251AL}}}}},{{{{{2L,0xCAA0E685266ADDA1LL,0UL,0x10L,4294967295UL,0x8D2C224CL}}},{{{1L,5L,1UL,0x5FL,4294967295UL,8L}}},{{{0L,-1L,0UL,0x6BL,0x7A89A43DL,1L}}},{{{0L,-1L,0UL,0x6BL,0x7A89A43DL,1L}}},{{{1L,5L,1UL,0x5FL,4294967295UL,8L}}}},{{{{2L,0xCAA0E685266ADDA1LL,0UL,0x10L,4294967295UL,0x8D2C224CL}}},{{{1L,0xA47B6C411E69D086LL,0UL,0x12L,0xA227283AL,0x8C8A251AL}}},{{{-6L,0x07D3F149C99C4DB7LL,0xD5EAA97CL,0xD9L,0x9FC89503L,1L}}},{{{0x1F8B108AL,1L,4294967291UL,0x17L,0UL,0x52D86A02L}}},{{{0L,0L,0x888C5540L,1L,0UL,0L}}}}},{{{{{2L,0xCAA0E685266ADDA1LL,0UL,0x10L,4294967295UL,0x8D2C224CL}}},{{{4L,1L,0x7C80B142L,0x93L,0xEEAEFF69L,0x9DA12348L}}},{{{0x00EADD5DL,-1L,0x826FBD10L,0xAAL,0x901516EAL,0xDE81D534L}}},{{{-1L,0L,1UL,0x63L,0xDE45A917L,-1L}}},{{{8L,0L,4294967295UL,3L,0x93B88A61L,-1L}}}},{{{{2L,0xCAA0E685266ADDA1LL,0UL,0x10L,4294967295UL,0x8D2C224CL}}},{{{8L,0L,4294967295UL,3L,0x93B88A61L,-1L}}},{{{-1L,0L,1UL,0x63L,0xDE45A917L,-1L}}},{{{0x00EADD5DL,-1L,0x826FBD10L,0xAAL,0x901516EAL,0xDE81D534L}}},{{{4L,1L,0x7C80B142L,0x93L,0xEEAEFF69L,0x9DA12348L}}}}},{{{{{2L,0xCAA0E685266ADDA1LL,0UL,0x10L,4294967295UL,0x8D2C224CL}}},{{{0L,0L,0x888C5540L,1L,0UL,0L}}},{{{0x1F8B108AL,1L,4294967291UL,0x17L,0UL,0x52D86A02L}}},{{{-6L,0x07D3F149C99C4DB7LL,0xD5EAA97CL,0xD9L,0x9FC89503L,1L}}},{{{1L,0xA47B6C411E69D086LL,0UL,0x12L,0xA227283AL,0x8C8A251AL}}}},{{{{2L,0xCAA0E685266ADDA1LL,0UL,0x10L,4294967295UL,0x8D2C224CL}}},{{{1L,5L,1UL,0x5FL,4294967295UL,8L}}},{{{0L,-1L,0UL,0x6BL,0x7A89A43DL,1L}}},{{{0L,-1L,0UL,0x6BL,0x7A89A43DL,1L}}},{{{1L,5L,1UL,0x5FL,4294967295UL,8L}}}}},{{{{{2L,0xCAA0E685266ADDA1LL,0UL,0x10L,4294967295UL,0x8D2C224CL}}},{{{1L,0xA47B6C411E69D086LL,0UL,0x12L,0xA227283AL,0x8C8A251AL}}},{{{-6L,0x07D3F149C99C4DB7LL,0xD5EAA97CL,0xD9L,0x9FC89503L,1L}}},{{{0x1F8B108AL,1L,4294967291UL,0x17L,0UL,0x52D86A02L}}},{{{0L,0L,0x888C5540L,1L,0UL,0L}}}},{{{{2L,0xCAA0E685266ADDA1LL,0UL,0x10L,4294967295UL,0x8D2C224CL}}},{{{0x80EFF2B3L,-1L,0x1E8010CAL,-1L,0xF4349FECL,3L}}},{{{0L,0L,0x888C5540L,1L,0UL,0L}}},{{{1L,0xA47B6C411E69D086LL,0UL,0x12L,0xA227283AL,0x8C8A251AL}}},{{{0xD6AEAB66L,0x69E96C9F93B76F05LL,0xE99FD40FL,1L,0x38BF9CC5L,-1L}}}}}};
static int64_t g_37 = (-5L);
static int32_t g_38 = 0x896690B9L;
static uint8_t g_39 = 0xB7L;
static struct S1 g_42[4][3][3] = {{{{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL}},{{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL}},{{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL}}},{{{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL}},{{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL}},{{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL}}},{{{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL}},{{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL}},{{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL}}},{{{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL}},{{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL}},{{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL},{2L,0x86F2L,0xE0B9L,0x56L,0UL}}}};
static int32_t g_53[3][2][4] = {{{0x1380A060L,0x1380A060L,0x1380A060L,0x1380A060L},{0x1380A060L,0x1380A060L,0x1380A060L,0x1380A060L}},{{0x1380A060L,0x1380A060L,0x1380A060L,0x1380A060L},{0x1380A060L,0x1380A060L,0x1380A060L,0x1380A060L}},{{0x1380A060L,0x1380A060L,0x1380A060L,0x1380A060L},{0x1380A060L,0x1380A060L,0x1380A060L,0x1380A060L}}};
static int32_t g_96 = 0L;
static int32_t g_131 = 0xAB0956CDL;
static struct S3 g_142[5][4] = {{{0x3B52146CL,{9L,0x2A3D07ED48E4B82FLL,0x023D6CACL,0xD8L,0x3B9CDFA9L,0x00E7A821L},0xC3L,-3L,{0x6A6FL,0xF2E4L,-3L,0x61L,0UL}},{0x3B52146CL,{9L,0x2A3D07ED48E4B82FLL,0x023D6CACL,0xD8L,0x3B9CDFA9L,0x00E7A821L},0xC3L,-3L,{0x6A6FL,0xF2E4L,-3L,0x61L,0UL}},{0x3B52146CL,{9L,0x2A3D07ED48E4B82FLL,0x023D6CACL,0xD8L,0x3B9CDFA9L,0x00E7A821L},0xC3L,-3L,{0x6A6FL,0xF2E4L,-3L,0x61L,0UL}},{0x3B52146CL,{9L,0x2A3D07ED48E4B82FLL,0x023D6CACL,0xD8L,0x3B9CDFA9L,0x00E7A821L},0xC3L,-3L,{0x6A6FL,0xF2E4L,-3L,0x61L,0UL}}},{{0x3B52146CL,{9L,0x2A3D07ED48E4B82FLL,0x023D6CACL,0xD8L,0x3B9CDFA9L,0x00E7A821L},0xC3L,-3L,{0x6A6FL,0xF2E4L,-3L,0x61L,0UL}},{0x3B52146CL,{9L,0x2A3D07ED48E4B82FLL,0x023D6CACL,0xD8L,0x3B9CDFA9L,0x00E7A821L},0xC3L,-3L,{0x6A6FL,0xF2E4L,-3L,0x61L,0UL}},{0x3B52146CL,{9L,0x2A3D07ED48E4B82FLL,0x023D6CACL,0xD8L,0x3B9CDFA9L,0x00E7A821L},0xC3L,-3L,{0x6A6FL,0xF2E4L,-3L,0x61L,0UL}},{0x3B52146CL,{9L,0x2A3D07ED48E4B82FLL,0x023D6CACL,0xD8L,0x3B9CDFA9L,0x00E7A821L},0xC3L,-3L,{0x6A6FL,0xF2E4L,-3L,0x61L,0UL}}},{{0x3B52146CL,{9L,0x2A3D07ED48E4B82FLL,0x023D6CACL,0xD8L,0x3B9CDFA9L,0x00E7A821L},0xC3L,-3L,{0x6A6FL,0xF2E4L,-3L,0x61L,0UL}},{0x3B52146CL,{9L,0x2A3D07ED48E4B82FLL,0x023D6CACL,0xD8L,0x3B9CDFA9L,0x00E7A821L},0xC3L,-3L,{0x6A6FL,0xF2E4L,-3L,0x61L,0UL}},{0x3B52146CL,{9L,0x2A3D07ED48E4B82FLL,0x023D6CACL,0xD8L,0x3B9CDFA9L,0x00E7A821L},0xC3L,-3L,{0x6A6FL,0xF2E4L,-3L,0x61L,0UL}},{0x3B52146CL,{9L,0x2A3D07ED48E4B82FLL,0x023D6CACL,0xD8L,0x3B9CDFA9L,0x00E7A821L},0xC3L,-3L,{0x6A6FL,0xF2E4L,-3L,0x61L,0UL}}},{{0x3B52146CL,{9L,0x2A3D07ED48E4B82FLL,0x023D6CACL,0xD8L,0x3B9CDFA9L,0x00E7A821L},0xC3L,-3L,{0x6A6FL,0xF2E4L,-3L,0x61L,0UL}},{0x3B52146CL,{9L,0x2A3D07ED48E4B82FLL,0x023D6CACL,0xD8L,0x3B9CDFA9L,0x00E7A821L},0xC3L,-3L,{0x6A6FL,0xF2E4L,-3L,0x61L,0UL}},{0x3B52146CL,{9L,0x2A3D07ED48E4B82FLL,0x023D6CACL,0xD8L,0x3B9CDFA9L,0x00E7A821L},0xC3L,-3L,{0x6A6FL,0xF2E4L,-3L,0x61L,0UL}},{0x3B52146CL,{9L,0x2A3D07ED48E4B82FLL,0x023D6CACL,0xD8L,0x3B9CDFA9L,0x00E7A821L},0xC3L,-3L,{0x6A6FL,0xF2E4L,-3L,0x61L,0UL}}},{{0x3B52146CL,{9L,0x2A3D07ED48E4B82FLL,0x023D6CACL,0xD8L,0x3B9CDFA9L,0x00E7A821L},0xC3L,-3L,{0x6A6FL,0xF2E4L,-3L,0x61L,0UL}},{0x3B52146CL,{9L,0x2A3D07ED48E4B82FLL,0x023D6CACL,0xD8L,0x3B9CDFA9L,0x00E7A821L},0xC3L,-3L,{0x6A6FL,0xF2E4L,-3L,0x61L,0UL}},{0x3B52146CL,{9L,0x2A3D07ED48E4B82FLL,0x023D6CACL,0xD8L,0x3B9CDFA9L,0x00E7A821L},0xC3L,-3L,{0x6A6FL,0xF2E4L,-3L,0x61L,0UL}},{0x3B52146CL,{9L,0x2A3D07ED48E4B82FLL,0x023D6CACL,0xD8L,0x3B9CDFA9L,0x00E7A821L},0xC3L,-3L,{0x6A6FL,0xF2E4L,-3L,0x61L,0UL}}}};
static uint8_t g_167 = 255UL;
static int32_t g_181 = 0xC6697B58L;
static uint16_t g_304 = 1UL;
static int32_t g_322 = 0x15E3D480L;



static struct S2  func_1(void);
static struct S3  func_8(uint16_t  p_9, uint64_t  p_10, uint32_t  p_11, struct S0  p_12, int8_t  p_13);
static int16_t  func_21(int8_t  p_22, uint32_t  p_23, int32_t  p_24, int32_t  p_25);
static struct S1  func_28(int16_t  p_29, int64_t  p_30, struct S0  p_31, int32_t  p_32);




static struct S2  func_1(void)
{ 
    uint16_t l_14 = 7UL;
    uint32_t l_138 = 0x80032834L;
    int32_t l_139 = 0x41331432L;
    int32_t l_141 = 0x4CAD2613L;
    struct S2 l_145[1] = {{{0xABA4FA0EL,2L,4294967295UL,0xD8L,4UL,0xE3FC97EFL}}};
    int8_t l_152 = (-1L);
    int16_t l_156 = 0x2D50L;
    uint32_t l_206 = 0x7F3B6EE3L;
    int32_t l_216 = (-10L);
    int32_t l_242[4] = {1L,1L,1L,1L};
    int8_t l_243 = 1L;
    uint16_t l_246 = 0x112EL;
    uint8_t l_264[5] = {253UL,253UL,253UL,253UL,253UL};
    uint64_t l_311 = 0x33F8348D29ACC7DFLL;
    int i;
    if (((g_2 ^ (l_139 = ((safe_sub_func_uint32_t_u_u((65531UL | ((g_5[2][1][2] , (g_42[0][0][1].f1 = (l_138 = (safe_sub_func_uint32_t_u_u((func_8((l_14 <= l_14), g_5[2][1][2].f0.f0.f3, l_14, g_5[2][1][2].f0.f0, g_5[2][1][2].f0.f0.f4) , 0x21AF0394L), g_5[2][1][2].f0.f0.f1))))) < 65530UL)), l_14)) || g_5[2][1][2].f0.f0.f0))) == g_5[2][1][2].f0.f0.f1))
    { 
        struct S1 l_140 = {0xB9BAL,7UL,-1L,0x91L,0x46L};
        l_140 = l_140;
    }
    else
    { 
        int8_t l_153[4];
        int i;
        for (i = 0; i < 4; i++)
            l_153[i] = 0x0FL;
        for (l_139 = 2; (l_139 >= 0); l_139 -= 1)
        { 
            struct S1 l_143 = {0x6686L,0xADC5L,0L,0xC1L,1UL};
            if (g_96)
                break;
            for (l_14 = 0; (l_14 <= 2); l_14 += 1)
            { 
                if (g_5[2][1][2].f0.f0.f0)
                    break;
                l_141 = (g_38 > g_5[2][1][2].f0.f0.f1);
            }
            for (g_38 = 0; (g_38 <= 2); g_38 += 1)
            { 
                struct S1 l_144 = {-1L,0xEE1EL,0x9E58L,5L,0x19L};
                l_144 = (g_142[1][3] , l_143);
                return l_145[0];
            }
        }
        l_153[3] = (((safe_mul_func_uint8_t_u_u(248UL, l_138)) ^ (safe_add_func_int32_t_s_s((safe_sub_func_int16_t_s_s((1UL != (g_142[1][3].f1.f0 |= (g_39 ^ (-1L)))), 0xC7C7L)), l_152))) , g_142[1][3].f1.f2);
        g_142[1][3].f1.f0 &= (((((l_145[0].f0 , (safe_sub_func_uint8_t_u_u(((((g_53[1][0][3] <= l_145[0].f0.f1) && ((l_141 > l_156) , g_2)) < l_153[2]) >= g_131), (-2L)))) != g_142[1][3].f3) < g_39) , 0x50C967FFL) < l_153[1]);
    }
lbl_331:
    if (l_14)
    { 
        int16_t l_168 = 0x7ABBL;
        int64_t l_169 = 1L;
        uint32_t l_172 = 0x4E8FA73DL;
        int32_t l_173 = 0x64CF6686L;
        struct S2 l_180 = {{0xEE9B8D37L,0xC57563AC0A0C228BLL,0UL,-7L,4294967295UL,0x6E7CD2D1L}};
        g_53[1][0][0] = (6UL == (func_8(g_142[1][3].f4.f4, (safe_rshift_func_int16_t_s_u((((l_169 = (g_142[1][3].f4.f2 = ((safe_mul_func_uint8_t_u_u(((safe_mul_func_int8_t_s_s((safe_add_func_uint64_t_u_u((((--g_142[1][3].f1.f2) , (g_167 = (1L ^ (g_5[2][1][2].f0.f0.f3 , 0x360CACC1720F163DLL)))) < l_168), l_168)), g_142[1][3].f4.f0)) & g_142[1][3].f1.f3), g_53[2][0][2])) ^ 0x9414L))) , g_5[2][1][2].f0.f0.f3) & 0L), 8)), l_145[0].f0.f0, l_145[0].f0, l_145[0].f0.f4) , 0x5561L));
        g_53[1][0][2] = ((safe_rshift_func_uint16_t_u_u((l_173 = ((g_142[1][3].f4.f1 ^ ((((g_5[2][1][2].f0.f0.f2 != (g_142[1][3].f0 <= (l_172 || l_145[0].f0.f2))) , (-10L)) , l_172) < l_156)) != g_96)), g_42[0][0][1].f3)) , g_142[1][3].f1.f3);
        g_96 = (safe_lshift_func_int8_t_s_s((safe_mod_func_int32_t_s_s(((g_142[1][3].f4.f1 , (g_5[1][0][3] , (l_145[0].f0.f3 ^ ((((((l_141 = (((safe_div_func_uint32_t_u_u((l_180 , l_169), 0x12AF678EL)) && (-1L)) | g_181)) , l_145[0].f0.f0) , l_145[0].f0.f1) == 0x7CL) & 0xE172L) == 0x6006L)))) , l_145[0].f0.f3), g_38)), 1));
    }
    else
    { 
        int16_t l_196 = 4L;
        struct S2 l_207 = {{0L,0x5C08FE410DAA97D9LL,4294967295UL,7L,0x0851DF56L,-3L}};
        for (g_39 = 0; (g_39 <= 2); g_39 += 1)
        { 
            const uint8_t l_185 = 0UL;
            int32_t l_191 = 6L;
            if ((safe_unary_minus_func_uint16_t_u((safe_mul_func_int8_t_s_s(l_152, l_185)))))
            { 
                uint32_t l_186 = 0x902EAB4EL;
                if (l_186)
                    break;
            }
            else
            { 
                uint8_t l_205 = 0x2EL;
                l_191 = (((1UL || l_145[0].f0.f0) , g_142[1][3].f4.f4) == ((safe_sub_func_int32_t_s_s((((safe_rshift_func_int16_t_s_u(((g_142[1][3].f1.f5 != g_181) , l_185), 3)) && (-1L)) && g_142[1][3].f1.f5), g_142[1][3].f2)) | g_131));
                g_142[1][3].f0 = (((safe_sub_func_uint64_t_u_u(((g_42[0][0][1].f2 = (safe_add_func_uint8_t_u_u(((l_196 ^ (g_142[1][3].f4.f0 = g_5[2][1][2].f0.f0.f1)) ^ g_5[2][1][2].f0.f0.f1), ((safe_add_func_int16_t_s_s((safe_div_func_uint32_t_u_u(((l_139 = (g_42[0][0][1].f1 ^= (safe_add_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_s((g_5[2][1][2].f0 , l_196), 2)), l_145[0].f0.f2)))) == g_5[2][1][2].f0.f0.f2), 0xA6A4DE43L)), l_205)) != l_205)))) , l_205), g_42[0][0][1].f0)) <= g_142[1][3].f4.f4) & l_196);
                if (l_206)
                    continue;
            }
            return l_207;
        }
        l_139 = (-3L);
    }
    for (l_139 = 2; (l_139 >= 0); l_139 -= 1)
    { 
        int32_t l_209 = 2L;
        int32_t l_212 = 0x0F2C9D8CL;
        int32_t l_213[2];
        int16_t l_229 = (-1L);
        uint32_t l_321[4][2] = {{0x5A1D1B10L,0x5A1D1B10L},{0x5A1D1B10L,0x5A1D1B10L},{0x5A1D1B10L,0x5A1D1B10L},{0x5A1D1B10L,0x5A1D1B10L}};
        struct S2 l_329[2] = {{{-1L,0xDE82CD16F8AE3CA7LL,0x246B1DC9L,0x98L,1UL,0x59351576L}},{{-1L,0xDE82CD16F8AE3CA7LL,0x246B1DC9L,0x98L,1UL,0x59351576L}}};
        uint16_t l_338 = 0x0862L;
        int i, j;
        for (i = 0; i < 2; i++)
            l_213[i] = 6L;
        for (l_156 = 0; (l_156 <= 1); l_156 += 1)
        { 
            int16_t l_208 = (-1L);
            int32_t l_210[3][2] = {{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}};
            const int16_t l_228 = (-5L);
            int i, j;
            for (g_181 = 0; (g_181 <= 2); g_181 += 1)
            { 
                int32_t l_211 = 0xF02CFCB3L;
                int32_t l_214 = 0L;
                int32_t l_215 = 1L;
                uint32_t l_217[3];
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_217[i] = 18446744073709551615UL;
                g_42[(g_181 + 1)][l_139][g_181] = g_42[(l_156 + 2)][(l_156 + 1)][g_181];
                ++l_217[0];
                l_229 &= ((safe_mod_func_int32_t_s_s(((safe_add_func_int8_t_s_s((safe_rshift_func_int8_t_s_u(((safe_mul_func_int8_t_s_s(0xE9L, (g_53[(l_156 + 1)][l_156][(g_181 + 1)] | (l_214 |= (1L < ((l_213[0] = (g_42[0][0][1].f1 >= l_228)) && l_152)))))) , g_38), g_42[0][0][1].f4)), 0x41L)) < 0L), 1UL)) | l_156);
            }
            l_213[1] ^= (safe_rshift_func_int8_t_s_u(0x5CL, (((safe_mod_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(((l_210[2][0] = ((l_14 < (1L > ((safe_lshift_func_uint16_t_u_s((((safe_lshift_func_uint8_t_u_s((l_242[2] || 0xFBD0L), g_5[2][1][2].f0.f0.f2)) && l_14) || l_229), 8)) <= g_42[0][0][1].f4))) > l_210[1][1])) ^ 0xA6B4L), g_5[2][1][2].f0.f0.f4)), l_156)) , 0x6C75F7A7L) || l_243)));
            for (g_167 = 0; (g_167 <= 2); g_167 += 1)
            { 
                int32_t l_244 = 0x802A2F37L;
                int32_t l_245 = 0xC97C01B5L;
                int i, j, k;
                if (g_53[l_156][l_156][(l_139 + 1)])
                    break;
                --l_246;
            }
        }
        if ((safe_sub_func_uint32_t_u_u((((safe_lshift_func_int16_t_s_s((safe_add_func_int64_t_s_s(((l_139 , (safe_unary_minus_func_int64_t_s((0xEA8B326D28A6E83FLL >= (safe_lshift_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(g_39, (safe_div_func_uint8_t_u_u((((safe_rshift_func_int8_t_s_u((l_216 == l_145[0].f0.f4), 0)) || 4294967295UL) || 0xF55EL), 1L)))), g_5[2][1][2].f0.f0.f5)))))) < g_142[1][3].f4.f4), l_243)), g_37)) != 0xCC3408FF6EEE8EA8LL) & l_264[3]), g_37)))
        { 
            struct S2 l_265 = {{0x5A519EFCL,0L,4294967286UL,0L,0x3AED387AL,0x09F09360L}};
            if (g_5[2][1][2].f0.f0.f3)
            { 
                return l_265;
            }
            else
            { 
                uint32_t l_284 = 18446744073709551615UL;
                l_213[1] |= (g_96 |= ((safe_add_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((safe_add_func_uint64_t_u_u((safe_add_func_int32_t_s_s(((g_142[1][3].f1.f0 = ((l_243 != (1UL | g_142[1][3].f1.f2)) < ((!g_142[1][3].f4.f2) || 0L))) == 0x34A37A20L), g_5[2][1][2].f0.f0.f1)), g_5[2][1][2].f0.f0.f4)), g_167)), g_142[1][3].f2)) < l_265.f0.f0));
                g_96 = ((g_38 , (((~((g_142[1][3].f1.f2 != (safe_rshift_func_int16_t_s_u((safe_mod_func_uint16_t_u_u((safe_mod_func_int32_t_s_s(l_265.f0.f0, (safe_mul_func_int16_t_s_s((l_284 ^= (g_42[0][0][1].f2 = (g_142[1][3].f4 , 0x944DL))), l_213[1])))), g_5[2][1][2].f0.f0.f5)), 3))) > g_142[1][3].f4.f0)) , 3UL) , (-1L))) < 1L);
            }
        }
        else
        { 
            uint16_t l_298 = 0xEE0EL;
            int32_t l_303[2][2][5] = {{{0x23AB0860L,0xF349288DL,0x23AB0860L,0x23AB0860L,0xF349288DL},{(-6L),0x0092BA3BL,0x0092BA3BL,(-6L),0x0092BA3BL}},{{0xF349288DL,0xF349288DL,(-4L),0xF349288DL,0xF349288DL},{0x0092BA3BL,(-6L),0x0092BA3BL,0x0092BA3BL,(-6L)}}};
            int8_t l_313 = 0x65L;
            int i, j, k;
            if ((0x5D3DL != ((safe_lshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((l_141 = ((safe_rshift_func_int16_t_s_s((l_212 , (~((((safe_mod_func_int64_t_s_s(l_206, (safe_mod_func_int8_t_s_s((g_42[0][0][1].f3 = (safe_lshift_func_int8_t_s_s((-7L), g_5[2][1][2].f0.f0.f0))), l_145[0].f0.f3)))) != g_142[1][3].f1.f4) & g_167) & g_5[2][1][2].f0.f0.f1))), l_298)) || l_152)), g_53[1][1][3])), g_142[1][3].f4.f0)) > 5L)))
            { 
                uint16_t l_312 = 0xE4A0L;
                g_53[2][0][0] = (g_5[2][1][2].f0 , ((safe_div_func_int32_t_s_s((g_142[1][3].f0 != ((((((l_213[1] |= (safe_sub_func_uint64_t_u_u((g_304++), (l_313 = (((g_42[0][0][1].f1 |= (safe_mul_func_uint8_t_u_u(0xC3L, (safe_sub_func_uint32_t_u_u((g_142[1][3].f1.f2 ^= (((l_311 ^= 0UL) <= 0x7EL) & l_312)), g_96))))) ^ g_37) ^ g_142[1][3].f1.f5))))) && l_139) && l_303[1][1][0]) ^ 1L) , 0UL) < 0x9CC8C22EL)), l_303[0][1][2])) & 0UL));
                return g_5[2][1][2].f0;
            }
            else
            { 
                int16_t l_316 = 8L;
                int32_t l_330 = 1L;
                l_242[1] = (((safe_mod_func_int16_t_s_s(g_42[0][0][1].f2, l_316)) || (l_213[1] = (g_42[0][0][1].f0 >= ((safe_rshift_func_int16_t_s_u((safe_div_func_uint16_t_u_u(((l_321[0][1] > 1L) && g_42[0][0][1].f2), l_316)), 5)) ^ g_322)))) ^ l_242[2]);
                l_141 = ((safe_sub_func_uint16_t_u_u(0xDF35L, (safe_add_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u((l_329[0] , (l_330 = 0xF6L)), 5)), l_145[0].f0.f0)))) & l_316);
            }
        }
        for (g_131 = 1; (g_131 >= 0); g_131 -= 1)
        { 
            int64_t l_345 = 0x02400B42ED20D299LL;
            if (l_206)
                goto lbl_331;
            l_213[1] &= (safe_sub_func_uint32_t_u_u(((safe_add_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_s(((g_5[2][1][2].f0.f0 , (l_338 >= (l_145[0].f0.f0 < (safe_sub_func_uint32_t_u_u(((safe_sub_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(l_345, l_345)), g_5[2][1][2].f0.f0.f0)) , 4294967290UL), l_141))))) >= g_5[2][1][2].f0.f0.f5), l_246)) || g_142[1][3].f1.f5), g_142[1][3].f1.f1)) == g_131), l_345));
            for (g_37 = 0; (g_37 <= 1); g_37 += 1)
            { 
                if (g_42[0][0][1].f0)
                    break;
            }
            for (l_141 = 0; (l_141 <= 2); l_141 += 1)
            { 
                int16_t l_346 = (-4L);
                int i, j, k;
                g_53[l_141][g_131][(l_139 + 1)] |= l_346;
            }
        }
    }
    return l_145[0];
}



static struct S3  func_8(uint16_t  p_9, uint64_t  p_10, uint32_t  p_11, struct S0  p_12, int8_t  p_13)
{ 
    uint8_t l_130 = 0x67L;
    struct S1 l_132[2] = {{0x01FBL,0xBA76L,0x2D4FL,5L,0xC6L},{0x01FBL,0xBA76L,0x2D4FL,5L,0xC6L}};
    struct S3 l_137 = {0x81A398CDL,{-2L,-6L,0xC8C5722BL,0x1DL,0x7AEBFAB6L,3L},248UL,1L,{0xA2B3L,0UL,0xBDEAL,1L,0x9DL}};
    int i;
    g_131 &= (safe_mul_func_int16_t_s_s((p_12.f1 || ((g_42[0][0][1].f0 = ((safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((((func_21(p_11, g_5[2][1][2].f0.f0.f5, p_12.f4, g_5[2][1][2].f0.f0.f4) , 1L) ^ p_12.f0) & g_5[2][1][2].f0.f0.f4), l_130)), 0xECE7L)) , l_130)) ^ g_5[2][1][2].f0.f0.f1)), p_12.f5));
    g_42[0][0][1] = l_132[0];
    g_96 |= (safe_mod_func_int16_t_s_s(((g_5[2][1][2].f0.f0.f5 && (g_5[2][1][2].f0.f0.f4 && g_53[2][0][0])) , (g_42[0][0][1].f2 ^= (((((safe_div_func_int16_t_s_s(0xA43FL, g_5[2][1][2].f0.f0.f3)) ^ p_12.f3) , 18446744073709551615UL) | (-1L)) != g_38))), 0xF3B2L));
    return l_137;
}



static int16_t  func_21(int8_t  p_22, uint32_t  p_23, int32_t  p_24, int32_t  p_25)
{ 
    struct S0 l_33 = {0x8C8F4DBAL,9L,0xBB176A92L,0xD9L,0UL,0x620D8A88L};
    int32_t l_73 = 0L;
    int32_t l_74 = 1L;
    int32_t l_77[3][1][3] = {{{0x211454E6L,0x211454E6L,0x211454E6L}},{{(-8L),(-8L),(-8L)}},{{0x211454E6L,0x211454E6L,0x211454E6L}}};
    uint32_t l_79 = 4294967295UL;
    int32_t l_100[3];
    int16_t l_105[4][1] = {{0x38AEL},{0x790CL},{0x38AEL},{0x790CL}};
    uint8_t l_111[5];
    struct S1 l_129 = {7L,0UL,5L,0x6CL,252UL};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_100[i] = (-7L);
    for (i = 0; i < 5; i++)
        l_111[i] = 251UL;
    for (p_22 = (-30); (p_22 < (-26)); p_22++)
    { 
        int16_t l_34 = 0L;
        struct S1 l_44 = {0xBE95L,0xBE94L,1L,-1L,255UL};
        int32_t l_68 = 0x809466F0L;
        int32_t l_70 = 0x8532EA63L;
        int32_t l_71 = 0L;
        int32_t l_76 = 0L;
        int32_t l_78 = 0x6D99E8A1L;
        int32_t l_99[2];
        int i;
        for (i = 0; i < 2; i++)
            l_99[i] = 0xC5CF5260L;
        l_44 = func_28(g_5[2][1][2].f0.f0.f4, g_5[2][1][2].f0.f0.f3, l_33, (((1L && l_33.f5) , l_34) > g_5[2][1][2].f0.f0.f2));
        if ((+g_42[0][0][1].f4))
        { 
            uint64_t l_52 = 0xED21FDF513FACB5CLL;
            p_24 = ((((g_42[0][0][1].f3 &= (g_53[2][0][0] ^= ((safe_mod_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(g_2, l_33.f0)), (((safe_mod_func_int16_t_s_s(0x860EL, l_52)) , p_23) , 3UL))) && 0x0FB084A9EC0CD882LL))) != 255UL) == l_44.f1) , 0L);
        }
        else
        { 
            int16_t l_63[1];
            int32_t l_64 = 0x392C9DD3L;
            int32_t l_67 = (-2L);
            int32_t l_69 = 0xBFD460A7L;
            int32_t l_72 = 0x6E471B29L;
            int32_t l_75[1];
            int i;
            for (i = 0; i < 1; i++)
                l_63[i] = (-9L);
            for (i = 0; i < 1; i++)
                l_75[i] = 0L;
            if ((g_5[2][1][2].f0.f0 , p_23))
            { 
                uint32_t l_60 = 0UL;
                int32_t l_61 = 0x19A621B4L;
                int32_t l_62 = 5L;
                int32_t l_65 = 5L;
                int32_t l_66[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_66[i] = 0xB8CCF781L;
                g_53[2][0][0] = (p_24 &= ((((safe_sub_func_int64_t_s_s(0xC2DE9350E5C28353LL, (safe_add_func_uint32_t_u_u(((((safe_sub_func_int64_t_s_s(0xF4847CB24E923EB6LL, ((l_60 , 0x2678A40D3F77D208LL) | l_44.f4))) | 255UL) , g_42[0][0][1].f1) , p_23), 4294967295UL)))) , 0x0ED46873L) ^ p_25) | 0x47L));
                if (g_5[2][1][2].f0.f0.f5)
                    continue;
                ++l_79;
            }
            else
            { 
                const int32_t l_95 = 2L;
                int32_t l_97 = 0xE16A95EDL;
                int32_t l_98 = 0xD952DED4L;
                int32_t l_101 = 1L;
                int32_t l_102 = (-7L);
                int32_t l_103 = 0x53A1BEE3L;
                int32_t l_104 = 4L;
                int32_t l_106 = (-1L);
                int32_t l_107 = (-8L);
                int32_t l_108 = 0x5E4669C2L;
                int32_t l_109 = 1L;
                int32_t l_110 = (-4L);
                l_71 = ((safe_mod_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(0x7FL, 0)), (safe_mod_func_int16_t_s_s((safe_mod_func_int16_t_s_s(((safe_rshift_func_int8_t_s_s((safe_sub_func_int64_t_s_s((~(p_25 | (g_5[2][1][2].f0.f0 , (l_33.f1 & l_95)))), g_37)), p_25)) < g_96), 0x51AEL)), g_5[2][1][2].f0.f0.f2)))) , g_39);
                ++l_111[1];
            }
            g_53[2][1][2] |= (+(l_64 = ((safe_div_func_int8_t_s_s(((((((++g_42[0][0][1].f1) ^ (l_75[0] = ((l_78 ^= (((8UL | (safe_mod_func_int8_t_s_s((l_63[0] || 0xD955504DL), g_42[0][0][1].f0))) | p_22) < g_37)) < 0xDBL))) , 0xD9L) <= l_99[1]) | 0x59L) ^ l_99[0]), p_25)) <= g_5[2][1][2].f0.f0.f4)));
        }
    }
    p_24 |= (safe_div_func_int32_t_s_s(((safe_div_func_int16_t_s_s((safe_lshift_func_int16_t_s_u((g_42[0][0][1].f4 | g_42[0][0][1].f4), (0x276FL != (safe_lshift_func_int16_t_s_s((g_42[0][0][1].f0 &= ((l_129 , p_23) & 0x32A41DB0L)), p_25))))), g_2)) ^ l_33.f0), p_22));
    return l_79;
}



static struct S1  func_28(int16_t  p_29, int64_t  p_30, struct S0  p_31, int32_t  p_32)
{ 
    int32_t l_35[1][2];
    struct S1 l_43 = {0xCDFBL,65535UL,1L,9L,0UL};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_35[i][j] = 0xC3742197L;
    }
    for (p_31.f1 = 0; (p_31.f1 >= 0); p_31.f1 -= 1)
    { 
        uint32_t l_36 = 1UL;
        g_37 = (l_36 != g_5[2][1][2].f0.f0.f3);
        for (p_31.f2 = 0; (p_31.f2 <= 0); p_31.f2 += 1)
        { 
            int i, j;
            if (l_35[p_31.f1][(p_31.f2 + 1)])
                break;
            g_39--;
            l_43 = g_42[0][0][1];
        }
    }
    return l_43;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_5[i][j][k].f0.f0.f0, "g_5[i][j][k].f0.f0.f0", print_hash_value);
                transparent_crc(g_5[i][j][k].f0.f0.f1, "g_5[i][j][k].f0.f0.f1", print_hash_value);
                transparent_crc(g_5[i][j][k].f0.f0.f2, "g_5[i][j][k].f0.f0.f2", print_hash_value);
                transparent_crc(g_5[i][j][k].f0.f0.f3, "g_5[i][j][k].f0.f0.f3", print_hash_value);
                transparent_crc(g_5[i][j][k].f0.f0.f4, "g_5[i][j][k].f0.f0.f4", print_hash_value);
                transparent_crc(g_5[i][j][k].f0.f0.f5, "g_5[i][j][k].f0.f0.f5", print_hash_value);

            }
        }
    }
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_42[i][j][k].f0, "g_42[i][j][k].f0", print_hash_value);
                transparent_crc(g_42[i][j][k].f1, "g_42[i][j][k].f1", print_hash_value);
                transparent_crc(g_42[i][j][k].f2, "g_42[i][j][k].f2", print_hash_value);
                transparent_crc(g_42[i][j][k].f3, "g_42[i][j][k].f3", print_hash_value);
                transparent_crc(g_42[i][j][k].f4, "g_42[i][j][k].f4", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_53[i][j][k], "g_53[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_142[i][j].f0, "g_142[i][j].f0", print_hash_value);
            transparent_crc(g_142[i][j].f1.f0, "g_142[i][j].f1.f0", print_hash_value);
            transparent_crc(g_142[i][j].f1.f1, "g_142[i][j].f1.f1", print_hash_value);
            transparent_crc(g_142[i][j].f1.f2, "g_142[i][j].f1.f2", print_hash_value);
            transparent_crc(g_142[i][j].f1.f3, "g_142[i][j].f1.f3", print_hash_value);
            transparent_crc(g_142[i][j].f1.f4, "g_142[i][j].f1.f4", print_hash_value);
            transparent_crc(g_142[i][j].f1.f5, "g_142[i][j].f1.f5", print_hash_value);
            transparent_crc(g_142[i][j].f2, "g_142[i][j].f2", print_hash_value);
            transparent_crc(g_142[i][j].f3, "g_142[i][j].f3", print_hash_value);
            transparent_crc(g_142[i][j].f4.f0, "g_142[i][j].f4.f0", print_hash_value);
            transparent_crc(g_142[i][j].f4.f1, "g_142[i][j].f4.f1", print_hash_value);
            transparent_crc(g_142[i][j].f4.f2, "g_142[i][j].f4.f2", print_hash_value);
            transparent_crc(g_142[i][j].f4.f3, "g_142[i][j].f4.f3", print_hash_value);
            transparent_crc(g_142[i][j].f4.f4, "g_142[i][j].f4.f4", print_hash_value);

        }
    }
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    transparent_crc(g_304, "g_304", print_hash_value);
    transparent_crc(g_322, "g_322", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
