// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_1eb93cc1.c --- cctest case csmith_1eb93cc1 (csmith seed 515456193)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xad5040b9 */
/* @exp_ticks 0xa22 */
/* @sim_err 11.24 */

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

// Options:   -s 515456193 -o /tmp/csmith_gen_ls2ffqm6/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S1 {
   int32_t  f0;
   const int8_t  f1;
};

struct S2 {
   int64_t  f0;
   const int32_t  f1;
   const uint32_t  f2;
   struct S1  f3;
   uint16_t  f4;
   int8_t  f5;
};

union U3 {
   struct S1  f0;
};

union U5 {
   uint32_t  f0;
};

union U6 {
   struct S1  f0;
   const uint16_t  f1;
};

union U7 {
   const uint64_t  f0;
   int64_t  f1;
   const uint32_t  f2;
};


static const uint32_t g_14[4] = {0x33563700L,0x33563700L,0x33563700L,0x33563700L};
static union U3 g_25 = {{0x3E2BE8CAL,0x04L}};
static uint16_t g_37 = 0x5A54L;
static uint32_t g_46 = 0x13F3B720L;
static int32_t g_54 = 0x22591552L;
static uint32_t g_55 = 18446744073709551609UL;
static union U5 g_66 = {6UL};
static int64_t g_86 = 0x9E5886D350633388LL;
static uint16_t g_99[3] = {0xA057L,0xA057L,0xA057L};
static int8_t g_117 = 0x27L;



static uint32_t  func_1(void);
static int16_t  func_4(int16_t  p_5, uint32_t  p_6, uint8_t  p_7, int64_t  p_8, int8_t  p_9);
static uint16_t  func_17(const int16_t  p_18, struct S2  p_19, const union U7  p_20, union U3  p_21);
static union U3  func_30(int8_t  p_31, uint32_t  p_32);




static uint32_t  func_1(void)
{ 
    const uint32_t l_22 = 0x0E2E4ED3L;
    struct S2 l_23[5][2] = {{{0xA00B6FB96F37D437LL,1L,18446744073709551609UL,{4L,0x45L},0x61C4L,-1L},{-6L,-1L,0xA1A8F1EDL,{4L,0xB6L},0x7BE2L,3L}},{{0x5477A75E3AA9C1C7LL,0xB017290BL,1UL,{0xDF851F08L,-3L},0xB0C3L,1L},{0x5477A75E3AA9C1C7LL,0xB017290BL,1UL,{0xDF851F08L,-3L},0xB0C3L,1L}},{{0x5477A75E3AA9C1C7LL,0xB017290BL,1UL,{0xDF851F08L,-3L},0xB0C3L,1L},{-6L,-1L,0xA1A8F1EDL,{4L,0xB6L},0x7BE2L,3L}},{{0xA00B6FB96F37D437LL,1L,18446744073709551609UL,{4L,0x45L},0x61C4L,-1L},{-3L,0x323FA9DFL,18446744073709551612UL,{-4L,0xEBL},0x4592L,-2L}},{{-6L,-1L,0xA1A8F1EDL,{4L,0xB6L},0x7BE2L,3L},{-3L,0x323FA9DFL,18446744073709551612UL,{-4L,0xEBL},0x4592L,-2L}}};
    const union U7 l_24 = {0xC2502870B1B9B964LL};
    int32_t l_137 = (-1L);
    int i, j;
    l_23[2][0].f3.f0 = (safe_lshift_func_int16_t_s_u(func_4((safe_mod_func_uint16_t_u_u((((0xBC99L == (safe_mod_func_int16_t_s_s(((g_14[2] && g_14[2]) < ((safe_lshift_func_uint16_t_u_u(func_17(l_22, l_23[2][0], l_24, g_25), 14)) <= g_54)), 1L))) == 4294967295UL) || 18446744073709551613UL), l_23[2][0].f0)), g_66.f0, l_23[2][0].f5, g_66.f0, l_23[2][0].f0), g_66.f0));
    l_137 = (((safe_lshift_func_int8_t_s_s(((((safe_rshift_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u((((l_23[2][0].f3.f0 = ((((safe_div_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u(g_37, 1)), (safe_lshift_func_int8_t_s_u((g_117 = ((safe_mod_func_int16_t_s_s(((safe_div_func_uint32_t_u_u(0x3EE2624CL, ((((((-5L) | (g_117 < g_99[0])) == 0xF41D23F0L) <= l_22) <= 9L) & 65535UL))) | g_86), (-9L))) != g_66.f0)), g_99[0])))) ^ l_23[2][0].f5) == l_23[2][0].f1) < l_23[2][0].f5)) >= 1UL) <= g_86), 6)), 8)) ^ l_23[2][0].f4) & l_23[2][0].f3.f1) != l_23[2][0].f0), 4)) < g_46) == l_23[2][0].f1);
    return l_23[2][0].f5;
}



static int16_t  func_4(int16_t  p_5, uint32_t  p_6, uint8_t  p_7, int64_t  p_8, int8_t  p_9)
{ 
    int8_t l_73 = 5L;
    struct S1 l_81[2][3][4] = {{{{0x4DFF3B7FL,3L},{0xDD35AB2AL,0L},{0xDD35AB2AL,0L},{0x4DFF3B7FL,3L}},{{0L,-6L},{0xDD35AB2AL,0L},{0xB6EB866BL,0xF1L},{0xDD35AB2AL,0L}},{{0xDD35AB2AL,0L},{0xDD522949L,0xF1L},{0xB6EB866BL,0xF1L},{0xB6EB866BL,0xF1L}}},{{{0L,-6L},{0L,-6L},{0xDD35AB2AL,0L},{0xB6EB866BL,0xF1L}},{{0x4DFF3B7FL,3L},{0xDD522949L,0xF1L},{0x4DFF3B7FL,3L},{0xDD35AB2AL,0L}},{{0x4DFF3B7FL,3L},{0xDD35AB2AL,0L},{0xDD35AB2AL,0L},{0x4DFF3B7FL,3L}}}};
    const uint64_t l_88 = 1UL;
    uint8_t l_89 = 0xF6L;
    int32_t l_98 = (-3L);
    int i, j, k;
    for (p_7 = (-15); (p_7 == 4); ++p_7)
    { 
        uint16_t l_74 = 4UL;
        int32_t l_87 = 0xE064356BL;
        uint32_t l_118 = 0x1135B92FL;
        g_25.f0.f0 = (l_73 != ((l_74 & l_73) >= (safe_div_func_int8_t_s_s(0x30L, p_8))));
        if ((((safe_sub_func_uint32_t_u_u((safe_div_func_int16_t_s_s(((0x485FC01934DB4AF4LL <= (l_81[1][2][2] , (9UL | (safe_rshift_func_int8_t_s_u(((((safe_div_func_int8_t_s_s((l_87 = (g_86 = p_5)), l_88)) ^ 0xF0300625CAFD932BLL) && 0x5819B780A7C56116LL) | l_74), l_89))))) , g_25.f0.f0), 1UL)), 0x4CFB0C79L)) == p_6) , 0x4EEC12BCL))
        { 
            l_87 = (safe_mod_func_uint32_t_u_u((((p_5 > 0xEFF1L) && ((g_37--) >= (safe_div_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(p_8, (((l_81[1][2][2].f0 &= g_14[1]) || l_98) , p_5))), l_88)))) > 0x9D3A1594L), g_54));
            if (g_14[2])
                continue;
        }
        else
        { 
            for (p_5 = 0; (p_5 <= 2); p_5 += 1)
            { 
                int32_t l_100 = 0x80D5DAD1L;
                int i;
                g_54 = (((0UL || (g_86 = g_99[p_5])) && (g_99[p_5] <= g_25.f0.f0)) ^ 0x54FAL);
                l_100 |= 0x52103225L;
            }
            if (g_25.f0.f1)
                continue;
        }
        g_54 = ((((((safe_sub_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_s((((((safe_mod_func_uint8_t_u_u((safe_div_func_uint16_t_u_u((0x54BCL <= (safe_lshift_func_int8_t_s_s(((safe_mul_func_int8_t_s_s(((0xCFL < p_7) >= (((safe_sub_func_int8_t_s_s((g_25.f0.f1 ^ p_8), g_117)) , p_6) ^ 0x40A1317D21247B8CLL)), 1UL)) != 0L), g_99[1]))), l_74)), p_7)) | p_6) >= p_8) , 0xA0A5B802L) <= (-3L)), 1)), 0x35B4449FL)) > 0x42DAAAAF263C58A5LL) != p_6) == l_118) >= g_86) != 0UL);
    }
    return p_7;
}



static uint16_t  func_17(const int16_t  p_18, struct S2  p_19, const union U7  p_20, union U3  p_21)
{ 
    int64_t l_41 = 0x6352B7283D345464LL;
    uint16_t l_50[5];
    union U5 l_67 = {4UL};
    uint32_t l_70 = 0xC01E8B95L;
    int i;
    for (i = 0; i < 5; i++)
        l_50[i] = 65528UL;
    for (p_19.f4 = 0; (p_19.f4 > 32); p_19.f4 = safe_add_func_int8_t_s_s(p_19.f4, 2))
    { 
        int8_t l_40[5];
        uint16_t l_42 = 1UL;
        int32_t l_51 = 0x3B115E53L;
        int i;
        for (i = 0; i < 5; i++)
            l_40[i] = 0xABL;
        l_51 = ((((safe_mod_func_int16_t_s_s((func_30((((safe_rshift_func_int8_t_s_s(((g_14[3] > (safe_rshift_func_uint16_t_u_s((++g_37), l_40[1]))) && g_25.f0.f0), 3)) == (l_41 | 0x967AL)) , l_42), p_19.f3.f1) , 0xA474L), l_50[1])) < 0x3E255F80L) < 9UL) < g_14[2]);
    }
    for (p_19.f0 = (-12); (p_19.f0 >= (-2)); p_19.f0 = safe_add_func_uint16_t_u_u(p_19.f0, 1))
    { 
        uint32_t l_68 = 0x03C5CEC1L;
        int32_t l_69 = 3L;
        --g_55;
        l_69 &= ((g_37 = 0x2D52L) | ((((safe_rshift_func_int8_t_s_u((safe_div_func_uint32_t_u_u((1L & (0xA5C089A473F19021LL & (safe_sub_func_int64_t_s_s((safe_mul_func_int16_t_s_s((((l_67 = g_66) , 0x43B3L) & l_68), g_14[2])), 0x6004527F84FF3FA3LL)))), p_20.f0)), p_19.f3.f1)) | p_19.f5) > l_50[2]) <= g_14[2]));
        return g_66.f0;
    }
    return l_70;
}



static union U3  func_30(int8_t  p_31, uint32_t  p_32)
{ 
    int8_t l_43[5][3][2] = {{{0x69L,(-9L)},{0x69L,6L},{0x4FL,7L}},{{0x1FL,0x4FL},{0x69L,0x21L},{(-1L),(-9L)}},{{(-9L),0x46L},{7L,0x46L},{(-9L),(-9L)}},{{(-1L),0x21L},{0x69L,0x4FL},{0x1FL,7L}},{{0x46L,0x1FL},{1L,6L},{1L,0x1FL}}};
    int32_t l_44 = (-6L);
    int32_t l_45 = 0x0F077D7EL;
    int i, j, k;
    g_46--;
    g_25.f0.f0 = (!(l_44 != p_32));
    return g_25;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_14[i], "g_14[i]", print_hash_value);

    }
    transparent_crc(g_25.f0.f0, "g_25.f0.f0", print_hash_value);
    transparent_crc(g_25.f0.f1, "g_25.f0.f1", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_66.f0, "g_66.f0", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_99[i], "g_99[i]", print_hash_value);

    }
    transparent_crc(g_117, "g_117", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
