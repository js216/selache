// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_55e72159.c --- cctest case csmith_55e72159 (csmith seed 1441210713)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3b6c6d8d */
/* @exp_ticks 0x15c0 */
/* @sim_err 7.53 */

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

// Options:   -s 1441210713 -o /tmp/csmith_gen_nf8qo9c9/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   uint64_t  f1;
   int32_t  f2;
   uint8_t  f3;
   uint8_t  f4;
   const int32_t  f5;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   volatile uint64_t  f0;
   volatile int32_t  f1;
   const struct S0  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   uint32_t  f0;
   volatile int64_t  f1;
   const uint64_t  f2;
};
#pragma pack(pop)

union U3 {
   uint32_t  f0;
};


static uint64_t g_2[2][5][2] = {{{0UL,18446744073709551615UL},{1UL,1UL},{18446744073709551615UL,0UL},{18446744073709551615UL,0UL},{18446744073709551615UL,1UL}},{{1UL,18446744073709551615UL},{0UL,18446744073709551615UL},{0UL,18446744073709551615UL},{1UL,1UL},{18446744073709551615UL,0UL}}};
static int32_t g_3 = (-1L);
static volatile int32_t g_4[1] = {9L};
static volatile int32_t g_5[2][5] = {{0x25245F5BL,0x8D963785L,0x25245F5BL,0x8D963785L,0x25245F5BL},{1L,1L,1L,1L,1L}};
static volatile int32_t g_6 = 1L;
static volatile int32_t g_7 = 0xA27289FFL;
static volatile int32_t g_8 = 1L;
static volatile int32_t g_9 = 2L;
static volatile int32_t g_10 = (-7L);
static int32_t g_11 = (-1L);
static uint16_t g_31[1][4][5] = {{{0xA1B4L,0x5379L,0x7B36L,0xC883L,0xC883L},{0x5379L,0xA1B4L,0x5379L,0x7B36L,0xC883L},{0UL,0UL,0xC883L,0UL,0UL},{0UL,0x5379L,1UL,0x7B36L,1UL}}};
static uint64_t g_60 = 5UL;
static int64_t g_61[4] = {1L,1L,1L,1L};
static struct S0 g_72 = {0x858521EBL,18446744073709551615UL,5L,0x1CL,0UL,2L};
static uint16_t g_74[2] = {0x2BF7L,0x2BF7L};
static uint8_t g_77[4][1] = {{0UL},{1UL},{0UL},{1UL}};
static uint16_t g_79 = 0x0059L;
static uint32_t g_80 = 4294967289UL;
static uint64_t g_84 = 1UL;
static struct S2 g_87 = {0xCFCC2E18L,-1L,18446744073709551608UL};
static uint64_t g_109 = 0xDC8FC35A00283E5ELL;
static volatile uint64_t g_116 = 0x726A7E7D718789B1LL;
static int16_t g_158 = 0x285BL;
static struct S1 g_159 = {0x820DCB60842E3BE2LL,2L,{0x32165E1EL,18446744073709551606UL,2L,255UL,253UL,0xE93CEEE5L}};
static uint64_t g_168[2][3][5] = {{{0xCBEA5583D22D4EF8LL,0x733CD5DE68A02599LL,0xFBA643C3769B55EDLL,0x733CD5DE68A02599LL,0xCBEA5583D22D4EF8LL},{0UL,8UL,6UL,8UL,0UL},{0xCBEA5583D22D4EF8LL,0x733CD5DE68A02599LL,0xFBA643C3769B55EDLL,0x733CD5DE68A02599LL,0xCBEA5583D22D4EF8LL}},{{0UL,8UL,6UL,8UL,0UL},{0xCBEA5583D22D4EF8LL,0x733CD5DE68A02599LL,0xFBA643C3769B55EDLL,0x733CD5DE68A02599LL,0xCBEA5583D22D4EF8LL},{0UL,8UL,6UL,8UL,0UL}}};



static uint32_t  func_1(void);
static struct S2  func_17(int64_t  p_18, uint8_t  p_19);
static uint8_t  func_20(uint32_t  p_21);
static int16_t  func_25(int8_t  p_26, int16_t  p_27);




static uint32_t  func_1(void)
{ 
    int16_t l_22 = (-1L);
    int32_t l_113[2];
    uint64_t l_128 = 0x557B45382869B1D0LL;
    int64_t l_157[5];
    int i;
    for (i = 0; i < 2; i++)
        l_113[i] = 3L;
    for (i = 0; i < 5; i++)
        l_157[i] = 0xEC060409B1CEBDA1LL;
    for (g_3 = 0; (g_3 <= 1); g_3 += 1)
    { 
        uint64_t l_12 = 0x5EAFB5D1CB6A7F4ELL;
        int32_t l_112 = 0L;
        int32_t l_114 = 0xDE03748BL;
        int16_t l_174 = 0L;
        uint32_t l_177 = 5UL;
        int16_t l_185 = 1L;
        uint8_t l_188 = 0x21L;
        const uint64_t l_216[1][3][4] = {{{18446744073709551615UL,18446744073709551615UL,0xC7B0F3791001A1CCLL,18446744073709551615UL},{18446744073709551615UL,18446744073709551613UL,18446744073709551613UL,18446744073709551615UL},{18446744073709551613UL,18446744073709551615UL,18446744073709551613UL,18446744073709551613UL}}};
        uint8_t l_217 = 0xC1L;
        int i, j, k;
        for (g_11 = 1; (g_11 >= 0); g_11 -= 1)
        { 
            uint32_t l_13[5][3][4] = {{{0xD77CCCAEL,0xD77CCCAEL,18446744073709551615UL,0xD77CCCAEL},{0xD77CCCAEL,18446744073709551614UL,18446744073709551614UL,0xD77CCCAEL},{18446744073709551614UL,0xD77CCCAEL,18446744073709551614UL,18446744073709551614UL}},{{0xD77CCCAEL,0xD77CCCAEL,18446744073709551615UL,0xD77CCCAEL},{0xD77CCCAEL,18446744073709551614UL,18446744073709551614UL,0xD77CCCAEL},{18446744073709551614UL,0xD77CCCAEL,18446744073709551614UL,18446744073709551614UL}},{{0xD77CCCAEL,0xD77CCCAEL,18446744073709551615UL,0xD77CCCAEL},{0xD77CCCAEL,18446744073709551614UL,18446744073709551614UL,0xD77CCCAEL},{18446744073709551614UL,0xD77CCCAEL,18446744073709551614UL,18446744073709551614UL}},{{0xD77CCCAEL,0xD77CCCAEL,18446744073709551615UL,0xD77CCCAEL},{0xD77CCCAEL,18446744073709551614UL,18446744073709551614UL,0xD77CCCAEL},{18446744073709551614UL,0xD77CCCAEL,18446744073709551614UL,18446744073709551614UL}},{{0xD77CCCAEL,0xD77CCCAEL,18446744073709551615UL,0xD77CCCAEL},{0xD77CCCAEL,18446744073709551614UL,18446744073709551614UL,0xD77CCCAEL},{18446744073709551614UL,0xD77CCCAEL,18446744073709551614UL,18446744073709551614UL}}};
            int32_t l_115 = 1L;
            int i, j, k;
            l_13[3][2][2] = l_12;
            if ((safe_rshift_func_int8_t_s_u((~((func_17(g_6, func_20(l_22)) , g_2[1][2][1]) , l_12)), l_13[0][2][2])))
            { 
                int32_t l_111 = 0xA2B5784CL;
                g_6 ^= l_13[3][2][2];
                g_116++;
                l_113[1] = l_111;
            }
            else
            { 
                return g_61[2];
            }
            if (((((safe_mul_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_u(g_109, (g_79 ^ (safe_div_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s(l_13[3][2][2], ((((!l_128) != g_109) != g_8) != g_61[3]))), l_22))))) <= 0x4CF6C4FFL), g_60)) | 0x772CEC79L) && g_72.f0) >= l_13[3][2][2]))
            { 
                uint16_t l_137 = 1UL;
                l_113[0] = (((safe_lshift_func_uint16_t_u_s(l_112, g_80)) & (safe_mod_func_uint32_t_u_u(((((safe_sub_func_uint8_t_u_u(g_74[1], (((safe_mod_func_uint16_t_u_u((--l_137), (safe_lshift_func_uint8_t_u_s(0x0DL, g_79)))) | 0x7CD7C78BL) < 0x631BL))) , l_115) , l_112) , 0xA602268DL), 0xCEE7636CL))) == l_13[3][2][2]);
                if (l_113[0])
                    break;
                return g_77[2][0];
            }
            else
            { 
                return g_5[1][3];
            }
        }
        if (l_113[0])
        { 
            const uint64_t l_156 = 0xD5E06014FA95B6DDLL;
            uint32_t l_170 = 0x693BE22EL;
            int32_t l_171 = (-7L);
            int32_t l_218 = 0xE2F2AA7DL;
            if (((safe_rshift_func_uint16_t_u_u((l_113[0] = ((((safe_div_func_int32_t_s_s(((safe_div_func_int64_t_s_s(l_128, (safe_unary_minus_func_uint16_t_u((((((((safe_mod_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((+g_74[0]), (safe_mul_func_int16_t_s_s(((l_12 && l_156) == l_157[4]), g_6)))), g_158)) < l_156) , g_109) && (-5L)) , 1UL) >= g_72.f1) >= g_77[1][0]))))) == g_61[1]), 0xB8FE26F8L)) <= g_84) | l_156) == l_156)), 2)) && 0x8EL))
            { 
                g_5[1][3] = l_114;
            }
            else
            { 
                int8_t l_169[2][5] = {{(-1L),1L,(-1L),1L,(-1L)},{(-1L),(-1L),(-1L),(-1L),(-1L)}};
                int i, j;
                l_171 = (g_11 = (((g_159 , (safe_sub_func_int8_t_s_s((safe_mod_func_uint16_t_u_u(((safe_add_func_uint16_t_u_u((9UL && (safe_add_func_int32_t_s_s((l_170 = ((g_168[1][1][2] = l_112) != (l_169[1][3] < g_9))), 0x2DF446B0L))), 0xC2ACL)) != 0x3F5E3F86L), l_157[0])), g_158))) || 8UL) , g_5[0][0]));
                l_174 = (g_4[0] || (--g_80));
            }
            if ((safe_div_func_int32_t_s_s(l_177, ((safe_sub_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s(((safe_add_func_uint64_t_u_u((+l_171), l_185)) ^ ((safe_mul_func_uint8_t_u_u(((g_159 , l_113[1]) , g_72.f3), g_159.f2.f3)) , l_112)), 5)), l_188)) && (-6L)))))
            { 
                uint32_t l_202 = 0x4F792DA7L;
                l_218 = ((safe_div_func_int8_t_s_s((safe_sub_func_uint32_t_u_u(((l_171 = (safe_mul_func_int8_t_s_s((safe_div_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s((+(l_202 || ((safe_lshift_func_int16_t_s_u((safe_mod_func_int8_t_s_s((((g_116 > (safe_unary_minus_func_int8_t_s(((safe_div_func_uint16_t_u_u(l_170, (safe_div_func_uint64_t_u_u(((safe_add_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(0x21L, l_216[0][1][3])), g_158)) || (-3L)), g_79)))) & 2L)))) , (-4L)) , g_9), g_80)), 13)) && 8UL))), g_87.f0)), l_217)) >= 0x0FL), 0x1FD33C25L)), g_159.f2.f0))) && l_171), l_174)), g_61[0])) >= g_168[0][2][2]);
                return g_7;
            }
            else
            { 
                return l_114;
            }
        }
        else
        { 
            uint32_t l_219 = 0x25185A72L;
            int32_t l_220 = 1L;
            if (l_219)
                break;
            l_220 = l_157[1];
        }
        l_114 = 0xB1B0985FL;
        for (l_185 = 1; (l_185 >= 0); l_185 -= 1)
        { 
            l_113[1] = g_168[0][1][0];
            g_5[1][4] |= g_158;
            g_5[1][3] ^= l_174;
            for (g_109 = 0; (g_109 <= 1); g_109 += 1)
            { 
                int i, j, k;
                if (g_2[g_109][(g_109 + 3)][g_109])
                    break;
            }
        }
    }
    return l_113[1];
}



static struct S2  func_17(int64_t  p_18, uint8_t  p_19)
{ 
    uint8_t l_88 = 0x17L;
    int32_t l_101[3];
    int32_t l_110 = 0x6517A65EL;
    int i;
    for (i = 0; i < 3; i++)
        l_101[i] = 0xBAEE16EAL;
    if ((g_84 ^= (-9L)))
    { 
        for (g_72.f2 = 0; (g_72.f2 < (-16)); --g_72.f2)
        { 
            if (g_5[1][3])
                break;
            return g_87;
        }
    }
    else
    { 
        uint8_t l_95 = 0x42L;
        const int32_t l_100 = 0xB573DB0AL;
        int32_t l_102 = 0x150EB8E4L;
        l_88 = g_31[0][2][4];
        g_5[1][3] = (l_102 &= ((l_101[0] = ((((safe_mod_func_int32_t_s_s(g_79, (safe_lshift_func_uint16_t_u_u((l_95 ^= (safe_mod_func_int8_t_s_s(p_18, g_61[0]))), (((g_80++) == (safe_add_func_int32_t_s_s(((g_87 , l_100) >= l_100), p_19))) | g_61[1]))))) , p_19) || g_9) != g_72.f2)) == p_18));
        l_101[0] = l_100;
    }
    l_101[0] = 0x146A4084L;
    g_8 = (l_110 ^= ((safe_mul_func_uint8_t_u_u(((((safe_mod_func_uint16_t_u_u((g_109 ^= ((safe_div_func_uint32_t_u_u((0x1C1FAE94C91969D3LL <= p_19), 0x586C6A20L)) ^ g_61[1])), 0x6BB9L)) , g_87.f1) || g_11) < l_101[2]), 0xB1L)) ^ l_88));
    return g_87;
}



static uint8_t  func_20(uint32_t  p_21)
{ 
    int16_t l_32[1];
    int32_t l_75 = 0xC11418CDL;
    int i;
    for (i = 0; i < 1; i++)
        l_32[i] = (-1L);
    for (p_21 = 0; (p_21 <= 1); p_21 += 1)
    { 
        uint8_t l_28[1];
        int32_t l_76 = 0x09706B00L;
        union U3 l_78 = {0xF33D8339L};
        int i;
        for (i = 0; i < 1; i++)
            l_28[i] = 247UL;
        g_77[2][0] = ((l_76 = (((l_75 = (safe_mul_func_int16_t_s_s(func_25(l_28[0], ((l_32[0] = ((safe_mul_func_int16_t_s_s(g_2[0][4][1], 0UL)) ^ ((g_31[0][0][0] = (253UL || (-1L))) & l_28[0]))) , g_11)), g_72.f3))) != 1UL) <= g_72.f0)) | (-2L));
        l_75 = (g_79 |= ((-7L) == (g_2[0][2][0] ^= (l_78 , l_76))));
        for (g_72.f3 = 0; (g_72.f3 <= 1); g_72.f3 += 1)
        { 
            uint16_t l_81[5] = {0x733CL,0x733CL,0x733CL,0x733CL,0x733CL};
            int i;
            for (g_72.f0 = 0; (g_72.f0 <= 0); g_72.f0 += 1)
            { 
                g_80 = 0L;
            }
            for (l_76 = 0; (l_76 <= 1); l_76 += 1)
            { 
                l_81[2]++;
                l_75 = p_21;
                return l_76;
            }
        }
    }
    return p_21;
}



static int16_t  func_25(int8_t  p_26, int16_t  p_27)
{ 
    uint8_t l_35 = 249UL;
    int32_t l_36 = 1L;
    int32_t l_62 = (-10L);
    int32_t l_63 = (-1L);
    uint16_t l_73 = 65530UL;
    l_36 &= (safe_div_func_int16_t_s_s((g_31[0][1][0] , (p_26 && ((g_31[0][2][2] , l_35) > 0x43L))), 0x20BAL));
    l_63 = (((((~(l_62 = (safe_mod_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((safe_div_func_int8_t_s_s((g_31[0][3][0] < ((safe_rshift_func_int8_t_s_s(((safe_rshift_func_int16_t_s_u((safe_rshift_func_int8_t_s_s((g_61[1] |= (((safe_add_func_int32_t_s_s((((safe_lshift_func_int8_t_s_s(((1UL && ((((safe_mod_func_int16_t_s_s((safe_div_func_int64_t_s_s((g_60 = (l_36 |= ((((safe_sub_func_int8_t_s_s(g_31[0][0][0], 0xBCL)) , g_31[0][2][4]) == p_26) , g_11))), 0x2FC23FAAB93B5720LL)), l_35)) | p_27) < p_27) < p_26)) ^ 249UL), 5)) > g_31[0][0][0]) & 0x7EBC4D5916FF7DD1LL), l_35)) , g_31[0][0][0]) ^ 0L)), g_2[1][1][1])), 15)) , (-1L)), 5)) && (-1L))), g_11)) >= l_35), l_35)), g_3)))) & 1UL) || g_61[2]) >= l_35) < 0x6DD75471L);
    g_74[1] = ((l_36 & (safe_rshift_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s(((safe_lshift_func_int16_t_s_s(1L, (0xF818A8DC8D62BAD2LL > ((safe_div_func_uint32_t_u_u((l_73 |= ((g_72 , 0xE375BC53L) != 0xC4946A2BL)), g_60)) > 0xF1E5685F08201085LL)))) != l_62), l_63)) & p_27), p_26))) < g_2[0][0][1]);
    return p_26;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_2[i][j][k], "g_2[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_4[i], "g_4[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_5[i][j], "g_5[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_31[i][j][k], "g_31[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_60, "g_60", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_61[i], "g_61[i]", print_hash_value);

    }
    transparent_crc(g_72.f0, "g_72.f0", print_hash_value);
    transparent_crc(g_72.f1, "g_72.f1", print_hash_value);
    transparent_crc(g_72.f2, "g_72.f2", print_hash_value);
    transparent_crc(g_72.f3, "g_72.f3", print_hash_value);
    transparent_crc(g_72.f4, "g_72.f4", print_hash_value);
    transparent_crc(g_72.f5, "g_72.f5", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_74[i], "g_74[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_77[i][j], "g_77[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_84, "g_84", print_hash_value);
    transparent_crc(g_87.f0, "g_87.f0", print_hash_value);
    transparent_crc(g_87.f1, "g_87.f1", print_hash_value);
    transparent_crc(g_87.f2, "g_87.f2", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_158, "g_158", print_hash_value);
    transparent_crc(g_159.f0, "g_159.f0", print_hash_value);
    transparent_crc(g_159.f1, "g_159.f1", print_hash_value);
    transparent_crc(g_159.f2.f0, "g_159.f2.f0", print_hash_value);
    transparent_crc(g_159.f2.f1, "g_159.f2.f1", print_hash_value);
    transparent_crc(g_159.f2.f2, "g_159.f2.f2", print_hash_value);
    transparent_crc(g_159.f2.f3, "g_159.f2.f3", print_hash_value);
    transparent_crc(g_159.f2.f4, "g_159.f2.f4", print_hash_value);
    transparent_crc(g_159.f2.f5, "g_159.f2.f5", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_168[i][j][k], "g_168[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
