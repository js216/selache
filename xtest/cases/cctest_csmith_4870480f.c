// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4870480f.c --- cctest case csmith_4870480f (csmith seed 1215318031)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xacb21d3 */
/* @exp_ticks 0xbf7 */
/* @sim_err 10.23 */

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

// Options:   -s 1215318031 -o /tmp/csmith_gen_afzrdzlc/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int32_t  f0;
};

union U1 {
   const int16_t  f0;
};


static uint8_t g_6 = 0xC8L;
static uint64_t g_15 = 8UL;
static int32_t g_44 = (-1L);
static volatile uint32_t g_45 = 4294967288UL;
static int64_t g_65[3] = {1L,1L,1L};
static int32_t g_70 = 0L;
static int8_t g_76 = 0x4CL;
static uint64_t g_81 = 1UL;
static int64_t g_112 = (-2L);
static volatile int8_t g_136[1] = {0x12L};
static uint32_t g_137 = 0x1A87E759L;
static uint16_t g_138 = 0x0321L;
static int64_t g_140 = 1L;
static struct S0 g_141[4] = {{3L},{3L},{3L},{3L}};
static int8_t g_162 = 3L;
static uint64_t g_165 = 0x85077858FB2D7326LL;
static int16_t g_166 = 6L;
static uint8_t g_168 = 1UL;
static volatile uint16_t g_202 = 65528UL;
static volatile uint64_t g_241 = 18446744073709551615UL;
static int16_t g_258 = 1L;
static int32_t g_273[1] = {(-1L)};
static volatile union U1 g_302 = {4L};
static volatile uint16_t g_303 = 65535UL;



static int32_t  func_1(void);
static uint16_t  func_18(uint32_t  p_19, int64_t  p_20, struct S0  p_21, uint32_t  p_22);
static int16_t  func_25(uint16_t  p_26);
static int32_t  func_27(int64_t  p_28, union U1  p_29, int32_t  p_30, uint8_t  p_31);




static int32_t  func_1(void)
{ 
    int8_t l_7 = 0L;
    int32_t l_14[5];
    int32_t l_139[2][3][5] = {{{(-7L),2L,(-7L),(-7L),2L},{2L,(-7L),(-7L),2L,(-7L)},{2L,2L,0x30793195L,2L,2L}},{{(-7L),2L,(-7L),(-7L),2L},{2L,(-7L),(-7L),2L,(-7L)},{2L,2L,0x30793195L,2L,2L}}};
    int32_t l_167 = (-1L);
    uint32_t l_197 = 4294967295UL;
    uint64_t l_200[2];
    int16_t l_201 = 0x61A2L;
    const int64_t l_207 = 0x69AAEB0C8D9F5F5CLL;
    uint8_t l_216 = 0xB9L;
    int8_t l_304[3][5][4] = {{{7L,0L,5L,1L},{0x77L,0x2CL,0x36L,(-5L)},{1L,0x36L,0x36L,1L},{0x8AL,(-5L),0L,0x36L},{(-5L),7L,0x2CL,(-3L)}},{{5L,0x8AL,0x36L,(-3L)},{(-1L),7L,(-1L),0x36L},{1L,(-5L),0x77L,1L},{5L,0x36L,0L,(-5L)},{0x36L,7L,0L,0L}},{{5L,5L,0x77L,(-3L)},{1L,1L,(-1L),(-5L)},{(-1L),(-5L),0x36L,(-1L)},{5L,(-5L),0x2CL,(-5L)},{(-5L),1L,0L,(-3L)}}};
    uint16_t l_305[5][5] = {{0UL,0x5C63L,0x9326L,65534UL,0x9326L},{1UL,1UL,0x5C63L,0x75E3L,65531UL},{0UL,65531UL,0x700CL,0x75E3L,0x75E3L},{0x75E3L,65528UL,0x75E3L,65534UL,0xA37FL},{0x700CL,65531UL,0UL,0x53BFL,0xA37FL}};
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_14[i] = (-7L);
    for (i = 0; i < 2; i++)
        l_200[i] = 18446744073709551610UL;
    if ((safe_div_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s((g_6 ^ ((g_6 && l_7) | l_7)), g_6)), g_6)))
    { 
        uint32_t l_142 = 0UL;
        int64_t l_190 = 0xDE027B53E6D42877LL;
        g_168 = ((l_167 ^= (g_166 &= ((((g_165 = (safe_sub_func_uint32_t_u_u((safe_rshift_func_int8_t_s_u(g_6, 1)), ((safe_lshift_func_uint16_t_u_u((g_15++), func_18((((safe_mul_func_int16_t_s_s((l_14[3] &= (g_138 = func_25(g_6))), (g_140 = (l_139[1][1][0] |= (g_6 | g_6))))) & 1UL) < 1UL), g_6, g_141[2], l_142))) <= l_142)))) , g_6) >= l_7) & 1L))) ^ l_142);
        if ((l_139[1][2][0] = (((((safe_add_func_int8_t_s_s((safe_div_func_int32_t_s_s(l_142, ((((g_168 = (((safe_mul_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((((safe_unary_minus_func_uint8_t_u((safe_rshift_func_int16_t_s_s((safe_add_func_uint16_t_u_u((g_136[0] > 0x0DB3BB4DL), ((((safe_sub_func_uint64_t_u_u((safe_mod_func_int16_t_s_s(((l_142 == 0UL) != g_65[1]), g_81)), l_14[1])) | l_190) && 1L) ^ g_6))), l_167)))) >= g_141[2].f0) != g_44) && 0x15L), 0xADL)), 4)) >= g_112), l_139[1][1][0])) <= 0L) , 255UL)) || g_76) && l_190) , g_112))), g_140)) >= g_166) , 18446744073709551615UL) , l_190) <= 4L)))
        { 
            uint16_t l_199[4];
            int i;
            for (i = 0; i < 4; i++)
                l_199[i] = 65528UL;
            g_44 = (safe_sub_func_uint64_t_u_u(((l_14[2] , (((((safe_add_func_uint8_t_u_u(250UL, ((g_166 ^= (safe_sub_func_int64_t_s_s((((l_197 != (((safe_unary_minus_func_int32_t_s(((g_141[3] , l_190) | l_190))) > g_136[0]) | l_14[3])) || 0xE80DL) >= 0x47F44F2EL), l_199[0]))) | g_162))) , 3UL) && (-10L)) | l_200[1]) != (-9L))) | l_14[3]), l_201));
            --g_202;
            if ((safe_add_func_uint32_t_u_u(4UL, l_207)))
            { 
                g_44 = (-4L);
            }
            else
            { 
                return g_45;
            }
        }
        else
        { 
            uint64_t l_229 = 0x7AD0C03D5BD35271LL;
            int32_t l_239 = 0xD303A7F8L;
            uint8_t l_240 = 1UL;
            if ((safe_sub_func_int8_t_s_s(l_139[1][1][0], ((0xBA81L >= (safe_sub_func_int32_t_s_s(g_112, ((safe_div_func_int8_t_s_s((((safe_mul_func_uint16_t_u_u(0xEDEAL, 0xBF62L)) && g_15) > g_165), g_65[0])) || l_197)))) , l_216))))
            { 
                const uint32_t l_219 = 0UL;
                uint32_t l_222 = 18446744073709551607UL;
                g_44 = ((safe_div_func_int16_t_s_s(((g_138 &= ((l_190 & l_190) <= ((0xA9L >= (g_141[3] , l_219)) > g_166))) > 6UL), 0x47C5L)) <= g_141[2].f0);
                g_44 |= (safe_add_func_int16_t_s_s((l_222 = 0xA33BL), (safe_rshift_func_int16_t_s_s((safe_mod_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(l_190, (((l_190 || (-9L)) == 8UL) == l_229))), 65533UL)), 10))));
                g_44 = g_76;
            }
            else
            { 
                int64_t l_232[2][1];
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_232[i][j] = 6L;
                }
                g_44 = ((g_70 > (l_240 = ((safe_mul_func_int16_t_s_s(((g_138 = 0xF02EL) ^ l_232[0][0]), ((g_166 = (safe_rshift_func_uint16_t_u_s(((l_239 = (safe_mod_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u(g_168, l_142)) != 0xBAE7EB1CL), l_232[1][0]))) >= 1UL), g_141[2].f0))) == l_229))) | l_190))) || 0L);
            }
            g_44 = (((g_241 > (safe_add_func_int8_t_s_s(g_166, g_166))) >= 0x96L) && g_166);
            for (g_168 = (-1); (g_168 == 30); g_168++)
            { 
                g_44 = ((g_258 = ((safe_sub_func_uint8_t_u_u(0x9BL, (safe_mod_func_int16_t_s_s((safe_rshift_func_int16_t_s_s(g_136[0], 1)), (safe_div_func_uint64_t_u_u((0x93DCF5DE5156066CLL & ((safe_lshift_func_uint16_t_u_s((safe_add_func_uint16_t_u_u(g_141[2].f0, g_65[1])), l_7)) || 0x8AL)), g_137)))))) , 0xCD100AB2L)) , 0xC3BCD21EL);
            }
        }
        for (g_166 = 0; (g_166 > 11); ++g_166)
        { 
            const uint32_t l_270 = 0x7D5A15B5L;
            int32_t l_272 = 0L;
            int32_t l_280 = 0x1348666CL;
            for (g_44 = 11; (g_44 >= 12); g_44++)
            { 
                uint16_t l_271 = 0x4EF9L;
                int32_t l_279 = 0x444B73ACL;
                g_273[0] |= ((safe_add_func_int64_t_s_s((safe_mul_func_int16_t_s_s((((g_70 && (((g_168 | (l_272 &= ((safe_unary_minus_func_int32_t_s(0x035A7E59L)) , (safe_rshift_func_uint8_t_u_u(l_270, l_271))))) && g_15) && 0x91L)) != l_200[1]) != 0x28935D499BF4135FLL), l_271)), (-1L))) == l_142);
                l_280 |= ((((safe_unary_minus_func_uint32_t_u((g_76 || (5L | g_137)))) | (safe_add_func_int32_t_s_s((l_279 = (((safe_mod_func_uint32_t_u_u(4294967290UL, g_45)) , 18446744073709551615UL) & 18446744073709551615UL)), l_272))) , 18446744073709551609UL) == 5UL);
            }
        }
    }
    else
    { 
        struct S0 l_283[2][3][2] = {{{{0x39BB3AE0L},{0x39BB3AE0L}},{{0x39BB3AE0L},{0x39BB3AE0L}},{{0x39BB3AE0L},{0x39BB3AE0L}}},{{{0x39BB3AE0L},{0x39BB3AE0L}},{{0x39BB3AE0L},{0x39BB3AE0L}},{{0x39BB3AE0L},{0x39BB3AE0L}}}};
        union U1 l_293 = {0xB9F9L};
        int i, j, k;
        for (g_137 = 0; (g_137 <= 4); g_137 += 1)
        { 
            uint64_t l_282 = 0xC8DFE3D153429015LL;
            int i;
            g_44 = (0UL ^ ((l_282 = (safe_unary_minus_func_uint64_t_u(6UL))) <= 1L));
            l_167 &= (0x4F20DA12L < (l_14[g_137] <= (l_139[1][1][0] = (l_283[1][2][0] , (l_14[g_137] ^ l_14[g_137])))));
            for (g_162 = 0; (g_162 <= 4); g_162 += 1)
            { 
                int i;
                g_273[0] = l_14[g_137];
            }
        }
        for (g_165 = (-9); (g_165 >= 36); g_165++)
        { 
            for (g_6 = 2; (g_6 >= 10); g_6 = safe_add_func_uint32_t_u_u(g_6, 1))
            { 
                g_273[0] = (l_304[0][4][1] |= (!(((safe_div_func_int64_t_s_s((safe_add_func_int64_t_s_s((l_293 , (((safe_mul_func_int8_t_s_s((g_162 = (safe_sub_func_int16_t_s_s(g_241, (0xEF32L > ((safe_lshift_func_int8_t_s_s((safe_div_func_int8_t_s_s(g_165, 8UL)), l_139[1][2][2])) , 0xE3BEL))))), 249UL)) ^ g_65[0]) ^ g_65[1])), 0x359D2699899C4599LL)), l_14[0])) , g_302) , g_303)));
            }
            l_305[3][3] &= 1L;
        }
    }
    l_167 ^= (0xC56BD4BAL >= (safe_sub_func_int16_t_s_s((g_258 && (0x9EL == ((((g_65[1] = (safe_mul_func_uint16_t_u_u(((((safe_add_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u(1UL, g_166)), 0xB8L)) == 0x52D0A6261B05F751LL) ^ l_14[4]) && l_7), g_6))) > l_14[3]) ^ g_166) & g_45))), l_207)));
    return g_136[0];
}



static uint16_t  func_18(uint32_t  p_19, int64_t  p_20, struct S0  p_21, uint32_t  p_22)
{ 
    uint8_t l_143 = 0xE7L;
    uint16_t l_161[5] = {65535UL,65535UL,65535UL,65535UL,65535UL};
    int32_t l_163 = 0x71348BD3L;
    int32_t l_164[1];
    int i;
    for (i = 0; i < 1; i++)
        l_164[i] = 0L;
    l_143--;
    l_164[0] = (l_163 |= ((safe_mul_func_int8_t_s_s((((g_162 = ((((safe_add_func_int8_t_s_s((((((g_112 , (safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((safe_sub_func_int64_t_s_s(((safe_unary_minus_func_int16_t_s(0x67F6L)) | (safe_add_func_int64_t_s_s((g_65[1] ^= (safe_sub_func_int64_t_s_s(p_22, g_6))), 3UL))), 0x38E84D41463B2593LL)), 0)), 3UL))) & g_112) < p_22) < 0xEAB3F10159D6D563LL) ^ 0x4CFCL), 0xE2L)) || p_22) == l_161[0]) == 0x759AL)) && l_161[0]) >= 0xD9EDL), g_136[0])) | 0x9060L));
    return p_21.f0;
}



static int16_t  func_25(uint16_t  p_26)
{ 
    uint32_t l_32 = 6UL;
    union U1 l_33 = {-5L};
    int32_t l_34 = 0x7911B9C6L;
    int32_t l_43 = 0L;
    g_112 = func_27(l_32, l_33, l_34, ((((safe_rshift_func_uint16_t_u_s(((((safe_div_func_int32_t_s_s(((l_43 = ((safe_rshift_func_int8_t_s_s(((safe_sub_func_int64_t_s_s(0L, g_6)) != l_34), g_6)) && g_6)) , 0x29BFAEADL), g_6)) | p_26) != (-1L)) != p_26), 9)) < 0xE2L) | 1L) > l_32));
    for (p_26 = 18; (p_26 >= 32); p_26 = safe_add_func_int16_t_s_s(p_26, 5))
    { 
        int16_t l_120 = (-9L);
        g_137 &= ((~(safe_lshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((l_120 , (safe_sub_func_uint16_t_u_u((~(((safe_rshift_func_uint8_t_u_s((safe_mod_func_uint8_t_u_u((safe_add_func_int32_t_s_s(g_44, (safe_mul_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u((((safe_add_func_uint64_t_u_u(l_43, l_34)) == 0x04A327E98E595DB7LL) & 0xA8907691L), p_26)), 65535UL)))), p_26)), l_32)) , g_136[0]) != p_26)), 0x2A4FL))) != l_43), (-1L))), l_120))) >= 18446744073709551615UL);
    }
    l_43 = (1UL >= p_26);
    return g_45;
}



static int32_t  func_27(int64_t  p_28, union U1  p_29, int32_t  p_30, uint8_t  p_31)
{ 
    int64_t l_53 = (-1L);
    uint16_t l_82 = 0x666CL;
    g_45++;
    for (p_30 = 0; (p_30 == (-12)); p_30 = safe_sub_func_int32_t_s_s(p_30, 6))
    { 
        int32_t l_61 = (-1L);
        int32_t l_62 = (-7L);
        int32_t l_96 = 1L;
        if ((safe_add_func_uint32_t_u_u((+((l_53 | l_53) < (safe_lshift_func_uint8_t_u_s((safe_add_func_int16_t_s_s((safe_add_func_int64_t_s_s(g_44, ((((l_61 = (((+(p_29.f0 && 0xADL)) && 255UL) <= p_30)) | g_45) , 0x42353725AC950041LL) && 9L))), g_6)), l_62)))), p_30)))
        { 
            uint8_t l_71 = 0UL;
            for (p_28 = 0; (p_28 == 26); p_28 = safe_add_func_int64_t_s_s(p_28, 5))
            { 
                g_65[1] |= g_44;
                l_62 = (l_62 ^ 0x6BL);
            }
            for (p_31 = 0; (p_31 <= 2); p_31 += 1)
            { 
                int i;
                g_44 = (g_65[p_31] > (safe_lshift_func_uint16_t_u_s((((((safe_mul_func_uint16_t_u_u(g_65[p_31], (g_70 = g_65[1]))) , ((l_71 && 0xA4005DEFL) != g_65[1])) & p_29.f0) & l_71) == g_65[p_31]), p_31)));
            }
        }
        else
        { 
            int32_t l_77 = 0xBCFD7DC8L;
            struct S0 l_80 = {-10L};
            l_62 = (safe_div_func_uint64_t_u_u((((l_82 = (g_81 ^= ((safe_add_func_int32_t_s_s((((g_76 &= p_28) >= (4294967291UL == (l_77 ^= g_6))) , (safe_div_func_int16_t_s_s((l_80 , (-3L)), 0xD994L))), g_45)) > g_65[1]))) & g_65[0]) > 0xEE15503957630D1ELL), 0x138D59A4365C17A6LL));
        }
        l_96 = ((((safe_mod_func_int64_t_s_s((safe_mul_func_int16_t_s_s(g_45, (l_61 ^ (safe_lshift_func_int8_t_s_u(((safe_lshift_func_uint16_t_u_s((((safe_rshift_func_int16_t_s_s(((g_76 |= (~(safe_sub_func_int8_t_s_s((p_31 >= (l_62 &= ((0xAA6EL == l_61) ^ 0xCC2ED117L))), p_31)))) > p_30), 0)) ^ p_31) , g_65[1]), 5)) > 4L), l_82))))), p_28)) < l_61) > p_29.f0) != 0x2EA94A57C395B56ALL);
        l_62 = (((((safe_add_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u((((safe_mul_func_uint8_t_u_u(((safe_mod_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((7L & (((((safe_unary_minus_func_uint64_t_u(g_6)) & ((safe_add_func_int32_t_s_s(0xF6BE7A02L, l_82)) < 0xEF758CFFL)) ^ g_70) || p_28) != 0x6D1EL)), l_96)), p_29.f0)) || 0x28L), 0xA3L)) ^ l_96) , p_29.f0), p_31)) , p_31), l_62)) == g_45) || l_53) >= p_29.f0) > g_44);
    }
    return l_82;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_65[i], "g_65[i]", print_hash_value);

    }
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_136[i], "g_136[i]", print_hash_value);

    }
    transparent_crc(g_137, "g_137", print_hash_value);
    transparent_crc(g_138, "g_138", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_141[i].f0, "g_141[i].f0", print_hash_value);

    }
    transparent_crc(g_162, "g_162", print_hash_value);
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_166, "g_166", print_hash_value);
    transparent_crc(g_168, "g_168", print_hash_value);
    transparent_crc(g_202, "g_202", print_hash_value);
    transparent_crc(g_241, "g_241", print_hash_value);
    transparent_crc(g_258, "g_258", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_273[i], "g_273[i]", print_hash_value);

    }
    transparent_crc(g_302.f0, "g_302.f0", print_hash_value);
    transparent_crc(g_303, "g_303", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
