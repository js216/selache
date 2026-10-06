// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f309273c.c --- cctest case csmith_f309273c (csmith seed 4077463356)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xba35ea45 */
/* @exp_ticks 0x14cc */
/* @sim_err 7.59 */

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

// Options:   -s 4077463356 -o /tmp/csmith_gen_1sn554w9/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S1 {
   int8_t  f0;
   const uint8_t  f1;
   uint32_t  f2;
};

struct S2 {
   volatile uint16_t  f0;
   uint16_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
};
#pragma pack(pop)

union U3 {
   const volatile struct S0  f0;
   const volatile uint8_t  f1;
   const volatile struct S1  f2;
   const uint32_t  f3;
};

union U5 {
   uint8_t  f0;
};


static struct S1 g_8[1][1][5] = {{{{0x4FL,255UL,1UL},{0x4FL,255UL,1UL},{0x4FL,255UL,1UL},{0x4FL,255UL,1UL},{0x4FL,255UL,1UL}}}};
static int32_t g_30 = 0L;
static int8_t g_58[2][3] = {{0x65L,0x65L,0x65L},{0x65L,0x65L,0x65L}};
static int8_t g_80 = 0xBDL;
static int64_t g_83 = 0xD93D5F64BAD57AD3LL;
static uint32_t g_86 = 0x0E34D290L;
static union U3 g_87 = {{0xEB7B5DC4L}};
static volatile uint32_t g_90[1] = {0x43F150FDL};
static volatile int32_t g_97[5] = {0x86934388L,0x86934388L,0x86934388L,0x86934388L,0x86934388L};
static union U3 g_104 = {{0x20F6EBCBL}};
static union U3 g_105 = {{0x7574C551L}};
static union U5 g_181[1][2] = {{{0x31L},{0x31L}}};
static struct S2 g_207[3] = {{1UL,0x19F2L},{1UL,0x19F2L},{1UL,0x19F2L}};
static union U3 g_211 = {{0UL}};
static volatile struct S2 g_215 = {1UL,0xB517L};
static volatile struct S2 g_216[5][5][1] = {{{{0xC621L,65534UL}},{{0xB2F9L,65526UL}},{{0xC621L,65534UL}},{{0xB2F9L,65526UL}},{{0xC621L,65534UL}}},{{{0xB2F9L,65526UL}},{{0xC621L,65534UL}},{{0xB2F9L,65526UL}},{{0xC621L,65534UL}},{{0xB2F9L,65526UL}}},{{{0xC621L,65534UL}},{{0xB2F9L,65526UL}},{{0xC621L,65534UL}},{{0xB2F9L,65526UL}},{{0xC621L,65534UL}}},{{{0xB2F9L,65526UL}},{{0xC621L,65534UL}},{{0xB2F9L,65526UL}},{{0xC621L,65534UL}},{{0xB2F9L,65526UL}}},{{{0xC621L,65534UL}},{{0xB2F9L,65526UL}},{{0xC621L,65534UL}},{{0xB2F9L,65526UL}},{{0xC621L,65534UL}}}};
static int64_t g_239[2][3] = {{0x35219DD48334AB61LL,0x35219DD48334AB61LL,0x35219DD48334AB61LL},{0x35219DD48334AB61LL,0x35219DD48334AB61LL,0x35219DD48334AB61LL}};



static uint32_t  func_1(void);
static int8_t  func_3(const uint64_t  p_4);
static union U3  func_5(struct S1  p_6, int16_t  p_7);
static int64_t  func_9(const struct S1  p_10, int8_t  p_11, uint32_t  p_12, union U5  p_13);




static uint32_t  func_1(void)
{ 
    uint32_t l_2 = 8UL;
    const uint8_t l_212[1][2][3] = {{{247UL,255UL,255UL},{247UL,255UL,255UL}}};
    int32_t l_223 = 1L;
    int32_t l_238 = (-3L);
    int i, j, k;
    l_223 = (l_2 && ((func_3((func_5(g_8[0][0][3], g_8[0][0][3].f1) , l_212[0][1][2])) < 6L) == 4294967290UL));
    g_239[0][2] ^= (l_238 = (l_223 = (safe_lshift_func_int8_t_s_s(((((safe_mod_func_int32_t_s_s((l_212[0][1][1] <= g_215.f1), (safe_sub_func_int8_t_s_s((g_83 >= (safe_add_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((((safe_lshift_func_uint8_t_u_s((((((-1L) & g_80) == g_105.f3) >= 0x84F0L) <= 0x85L), l_212[0][1][0])) <= l_212[0][1][2]) > l_2), 0xAFL)), g_181[0][1].f0))), g_30)))) != l_2) == g_83) ^ 0UL), 4))));
    return g_239[0][2];
}



static int8_t  func_3(const uint64_t  p_4)
{ 
    int32_t l_217 = (-1L);
    int32_t l_218[1];
    uint8_t l_219 = 0UL;
    int16_t l_222 = 8L;
    int i;
    for (i = 0; i < 1; i++)
        l_218[i] = 0x246280EFL;
    for (g_80 = 0; g_80 < 5; g_80 += 1)
    {
        g_97[g_80] = 1L;
    }
    for (g_80 = (-21); (g_80 >= 11); g_80 = safe_add_func_uint8_t_u_u(g_80, 3))
    { 
        g_216[3][4][0] = g_215;
    }
    l_219--;
    return l_222;
}



static union U3  func_5(struct S1  p_6, int16_t  p_7)
{ 
    uint32_t l_18 = 0x2B058EFAL;
    int32_t l_27[2][5][5] = {{{0x50C19791L,(-10L),0x9AB83EB6L,0L,0L},{(-9L),0x87B8B0D5L,(-9L),0xA1B14898L,0xDCEE0524L},{0x08F49235L,9L,0L,9L,0x08F49235L},{(-9L),1L,0x87B8B0D5L,(-1L),0x87B8B0D5L},{0x50C19791L,0x50C19791L,0L,0x08F49235L,0x8D8131DDL}},{{1L,(-9L),(-9L),1L,0x87B8B0D5L},{9L,0x08F49235L,0x9AB83EB6L,0x9AB83EB6L,0x08F49235L},{0x87B8B0D5L,(-9L),0xA1B14898L,0xDCEE0524L,0xDCEE0524L},{(-10L),0x50C19791L,(-10L),0x9AB83EB6L,0L},{(-1L),1L,0xDCEE0524L,1L,(-1L)}}};
    int32_t l_28 = 0xE10EF7D5L;
    int32_t l_29 = (-5L);
    const int32_t l_31 = 0x06862EAEL;
    union U5 l_32 = {0xABL};
    int64_t l_99 = (-2L);
    uint8_t l_100 = 7UL;
    uint32_t l_171 = 1UL;
    int i, j, k;
lbl_174:
    if ((func_9(p_6, (safe_mul_func_uint8_t_u_u((safe_div_func_int64_t_s_s(((l_18 ^= 1UL) > ((l_27[1][0][4] = ((g_30 = (l_29 ^= (safe_div_func_uint8_t_u_u((p_6.f0 == (safe_sub_func_int8_t_s_s((safe_div_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s(((l_28 |= (((p_7 = (l_27[1][4][1] <= 0xB9567464L)) , p_6.f1) > p_6.f1)) || g_8[0][0][3].f0), g_8[0][0][3].f1)), 0x398EF544BD1A6F32LL)), g_8[0][0][3].f1))), 0x63L)))) , g_8[0][0][3].f2)) ^ g_8[0][0][3].f1)), p_6.f0)), l_31)), g_8[0][0][3].f1, l_32) < l_31))
    { 
        for (p_7 = 1; (p_7 >= 0); p_7 -= 1)
        { 
            int16_t l_82[1][1][1];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_82[i][j][k] = 4L;
                }
            }
            g_83 &= (((l_18 | ((!l_82[0][0][0]) <= 18446744073709551613UL)) || ((-1L) ^ 0xE1A8L)) >= g_80);
            g_86 = (l_28 &= (safe_div_func_int64_t_s_s(g_58[0][1], 0x18AB8759D8E95A60LL)));
            return g_87;
        }
        for (g_80 = (-2); (g_80 != 14); g_80 = safe_add_func_uint32_t_u_u(g_80, 8))
        { 
            g_90[0]++;
        }
    }
    else
    { 
        int32_t l_93 = 0x03AF45EFL;
        int32_t l_94 = 0x8499145AL;
        int32_t l_95 = 0xC8AC7727L;
        int32_t l_96 = 3L;
        int32_t l_98[1][5];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 5; j++)
                l_98[i][j] = 1L;
        }
        l_100--;
    }
    if ((~g_83))
    { 
        if (p_7)
        { 
            return g_104;
        }
        else
        { 
            return g_105;
        }
    }
    else
    { 
        const int8_t l_118 = 0xC4L;
        uint32_t l_120[2][5] = {{0UL,0UL,0UL,0UL,0UL},{0xA91788BDL,0xA91788BDL,0xA91788BDL,0xA91788BDL,0xA91788BDL}};
        int32_t l_140 = 0x85A9B4FBL;
        int i, j;
        for (p_7 = 0; (p_7 <= 1); p_7 += 1)
        { 
            int32_t l_119 = 0x7D18C202L;
            int8_t l_170 = 1L;
            l_120[1][0] = ((+((p_7 , ((g_80 ^= ((safe_add_func_int64_t_s_s((((!(safe_div_func_int32_t_s_s((safe_mod_func_int32_t_s_s((safe_mod_func_int32_t_s_s(p_6.f2, (safe_sub_func_int32_t_s_s((-9L), 0UL)))), p_7)), 4294967295UL))) > p_6.f2) <= g_87.f3), p_6.f0)) > (-6L))) <= l_118)) | g_90[0])) & l_119);
            l_140 = (l_27[0][2][0] = ((safe_add_func_int16_t_s_s((((((safe_div_func_int8_t_s_s(((safe_add_func_int64_t_s_s(((((safe_unary_minus_func_uint64_t_u((safe_lshift_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u(0x2EL, 3)) | l_32.f0), 4)))) > (safe_sub_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(8L, ((safe_sub_func_int8_t_s_s(l_118, l_119)) , l_119))), l_99)), l_119))) && p_6.f1) >= 0xB6L), g_86)) || p_6.f0), g_58[1][1])) | l_27[1][1][4]) , 0x09B1B028D9ABBA40LL) | l_29) , 4L), 0xC3B0L)) < 1L));
            for (l_18 = 0; (l_18 <= 1); l_18 += 1)
            { 
                int32_t l_172[5][3];
                int32_t l_173 = 0x6C86F33EL;
                int i, j;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_172[i][j] = 0L;
                }
                l_173 |= ((safe_div_func_uint8_t_u_u((safe_div_func_uint8_t_u_u(p_7, ((l_172[2][1] &= (safe_div_func_uint16_t_u_u((((~(safe_div_func_int64_t_s_s((safe_mul_func_int8_t_s_s(((safe_add_func_int32_t_s_s((safe_mul_func_uint8_t_u_u((safe_div_func_int64_t_s_s((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s(g_104.f0.f0, (safe_div_func_int16_t_s_s((-2L), ((g_8[0][0][3].f0 = (safe_lshift_func_int8_t_s_u((safe_div_func_uint64_t_u_u((((safe_lshift_func_uint16_t_u_s((l_32 , 65533UL), 6)) , l_170) > 0UL), g_8[0][0][3].f1)), 3))) & l_171))))), 0xA1L)), g_58[1][1])), l_18)), p_6.f0)) , 0xCAL), p_6.f2)), g_8[0][0][3].f1))) <= p_6.f2) ^ g_87.f3), (-1L)))) , g_83))), 0x82L)) , g_30);
                if (g_86)
                    goto lbl_174;
            }
        }
    }
    for (l_18 = 9; (l_18 < 46); l_18 = safe_add_func_uint16_t_u_u(l_18, 2))
    { 
        uint32_t l_184 = 4294967293UL;
        for (g_83 = 0; (g_83 < 19); g_83++)
        { 
            uint16_t l_208 = 3UL;
            int32_t l_209[3];
            uint32_t l_210 = 7UL;
            int i;
            for (i = 0; i < 3; i++)
                l_209[i] = 0xC3D12EEBL;
            l_184 = (g_104.f0.f0 == (g_83 & ((safe_div_func_uint32_t_u_u((g_181[0][1] , (safe_div_func_int32_t_s_s(l_100, p_6.f1))), l_27[0][4][1])) != 0UL)));
            l_210 &= ((safe_add_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((safe_add_func_int8_t_s_s(((((safe_rshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u((((safe_mul_func_int8_t_s_s(((l_208 |= (safe_sub_func_int8_t_s_s((p_6.f1 != 0xAF2DFD280BCC4B37LL), (safe_sub_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(((((safe_rshift_func_uint16_t_u_s((safe_lshift_func_int8_t_s_u(((l_32 , ((g_207[2] , g_97[2]) ^ p_6.f2)) == 65534UL), 6)), g_8[0][0][3].f2)) , p_7) , 0x71L) != 0x0DL), g_30)), 254UL))))) < g_8[0][0][3].f0), 255UL)) || l_184) > 1L), p_7)), p_6.f2)) ^ 18446744073709551611UL) != l_184) && g_86), p_7)), 6)), l_209[0])) | 0xCEL);
        }
    }
    return g_211;
}



static int64_t  func_9(const struct S1  p_10, int8_t  p_11, uint32_t  p_12, union U5  p_13)
{ 
    uint16_t l_37[2][2][3] = {{{1UL,1UL,0UL},{0UL,0UL,0UL}},{{0UL,65535UL,65535UL},{0UL,65535UL,0UL}}};
    int32_t l_38[1][3][2] = {{{0x68CDE333L,(-7L)},{0x68CDE333L,0x68CDE333L},{(-7L),0x68CDE333L}}};
    int32_t l_59 = (-9L);
    int8_t l_79 = 0x84L;
    int i, j, k;
    l_38[0][2][1] |= ((safe_mul_func_int8_t_s_s(g_8[0][0][3].f2, (safe_rshift_func_uint16_t_u_s((p_10.f2 == (g_8[0][0][3].f0 != 0x47L)), 11)))) ^ l_37[1][1][0]);
    l_38[0][1][1] = ((l_37[0][1][0] || (safe_add_func_uint16_t_u_u(((l_38[0][1][0] == (safe_mod_func_int16_t_s_s((safe_add_func_int16_t_s_s((((g_58[1][1] |= (safe_mul_func_uint16_t_u_u((((safe_sub_func_uint8_t_u_u((safe_div_func_int8_t_s_s(((((safe_div_func_int64_t_s_s((!l_37[0][0][1]), (safe_mul_func_int16_t_s_s((safe_div_func_uint8_t_u_u((g_30 && 1UL), (-1L))), g_8[0][0][3].f0)))) > p_10.f1) && 0L) ^ 0x332E7A53CC61BBCBLL), g_8[0][0][3].f0)), l_38[0][2][1])) <= p_13.f0) < l_37[1][0][1]), p_13.f0))) >= 4L) < p_10.f1), g_8[0][0][3].f2)), l_37[1][1][0]))) == p_11), l_59))) & p_13.f0);
    for (p_13.f0 = 0; (p_13.f0 >= 23); p_13.f0++)
    { 
        struct S1 l_78 = {-1L,255UL,0x972037C8L};
        g_80 |= (0x5D7AL > (safe_mul_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_s(((safe_sub_func_int16_t_s_s(l_59, (safe_add_func_int8_t_s_s((safe_div_func_int64_t_s_s((safe_lshift_func_int8_t_s_s((safe_div_func_uint32_t_u_u((p_13.f0 & (safe_rshift_func_int16_t_s_s((((l_78 , 0UL) < g_8[0][0][3].f0) <= g_30), 11))), (-1L))), 4)), g_8[0][0][3].f2)), g_30)))) | l_79), 11)) == l_78.f2), (-5L))));
        return p_10.f2;
    }
    return g_58[0][2];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_8[i][j][k].f0, "g_8[i][j][k].f0", print_hash_value);
                transparent_crc(g_8[i][j][k].f1, "g_8[i][j][k].f1", print_hash_value);
                transparent_crc(g_8[i][j][k].f2, "g_8[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_30, "g_30", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_58[i][j], "g_58[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_87.f0.f0, "g_87.f0.f0", print_hash_value);
    transparent_crc(g_87.f1, "g_87.f1", print_hash_value);
    transparent_crc(g_87.f3, "g_87.f3", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_90[i], "g_90[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_97[i], "g_97[i]", print_hash_value);

    }
    transparent_crc(g_104.f0.f0, "g_104.f0.f0", print_hash_value);
    transparent_crc(g_104.f1, "g_104.f1", print_hash_value);
    transparent_crc(g_104.f3, "g_104.f3", print_hash_value);
    transparent_crc(g_105.f0.f0, "g_105.f0.f0", print_hash_value);
    transparent_crc(g_105.f1, "g_105.f1", print_hash_value);
    transparent_crc(g_105.f3, "g_105.f3", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_181[i][j].f0, "g_181[i][j].f0", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_207[i].f0, "g_207[i].f0", print_hash_value);
        transparent_crc(g_207[i].f1, "g_207[i].f1", print_hash_value);

    }
    transparent_crc(g_211.f0.f0, "g_211.f0.f0", print_hash_value);
    transparent_crc(g_211.f1, "g_211.f1", print_hash_value);
    transparent_crc(g_211.f3, "g_211.f3", print_hash_value);
    transparent_crc(g_215.f0, "g_215.f0", print_hash_value);
    transparent_crc(g_215.f1, "g_215.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_216[i][j][k].f0, "g_216[i][j][k].f0", print_hash_value);
                transparent_crc(g_216[i][j][k].f1, "g_216[i][j][k].f1", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_239[i][j], "g_239[i][j]", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
