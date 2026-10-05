// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_af4babb1.c --- cctest case csmith_af4babb1 (csmith seed 2940971953)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe17ba67c */
/* @exp_ticks 0x2111 */
/* @sim_err 1.93 */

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

// Options:   -s 2940971953 -o /tmp/csmith_gen_z9owzyym/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   int8_t * const  f0;
   int8_t  f1;
   uint8_t  f2;
};

union U1 {
   const int8_t  f0;
};


static int32_t g_3 = (-1L);
static int32_t g_4 = 1L;
static int8_t g_15[4][7] = {{7L,7L,7L,7L,7L,7L,7L},{0x17L,0xE1L,0x17L,0xE1L,0x17L,0xE1L,0x17L},{7L,7L,7L,7L,7L,7L,7L},{0x17L,0xE1L,0x17L,0xE1L,0x17L,0xE1L,0x17L}};
static int8_t *g_14 = &g_15[1][1];
static int32_t g_31 = 0x96559653L;
static int8_t g_51 = 0L;
static int32_t g_52[1] = {0x5F053D0CL};
static int16_t g_53[4] = {0x5F6FL,0x5F6FL,0x5F6FL,0x5F6FL};
static int16_t g_54 = 0xD6DBL;
static int16_t g_55[2] = {0L,0L};
static uint16_t g_56 = 0UL;
static union U1 *g_59 = (void*)0;
static uint8_t g_85 = 0x24L;
static int64_t g_90 = 0L;
static union U1 g_94 = {-5L};
static uint64_t g_122 = 0x0935DC34743BD426LL;
static int32_t **g_143 = (void*)0;
static uint32_t g_153 = 2UL;
static uint32_t g_192 = 3UL;
static uint32_t g_194 = 4294967286UL;
static uint16_t g_210 = 0x7D12L;
static uint16_t *g_209 = &g_210;
static const int16_t g_234 = 0x63BAL;
static uint8_t *g_241 = &g_85;
static union U0 g_290 = {0};
static const int32_t *g_298 = &g_31;
static const int32_t **g_297 = &g_298;
static const int32_t ***g_296 = &g_297;
static const int32_t ****g_295 = &g_296;
static int64_t g_308 = (-7L);
static int32_t g_309 = 0L;
static int64_t g_311[7][1] = {{0L},{0L},{0L},{0L},{0L},{0L},{0L}};
static int32_t g_312 = 0x05F07CB1L;
static int8_t g_316 = 0x4FL;
static int32_t g_318 = 1L;
static int64_t g_320[6][4] = {{(-6L),(-6L),(-6L),(-6L)},{(-6L),(-6L),(-6L),(-6L)},{(-6L),(-6L),(-6L),(-6L)},{(-6L),(-6L),(-6L),(-6L)},{(-6L),(-6L),(-6L),(-6L)},{(-6L),(-6L),(-6L),(-6L)}};
static uint32_t g_321[6][3][7] = {{{0xF946EF15L,0UL,0xF946EF15L,0UL,0xF887DAB1L,8UL,4294967292UL},{1UL,0UL,0xB7BA4540L,0xF887DAB1L,8UL,1UL,7UL},{9UL,0xBF02F135L,1UL,0x5CEBB0EEL,0x00F04CC2L,8UL,0x895AD1BCL}},{{0x5115D690L,0UL,9UL,8UL,9UL,1UL,9UL},{0xB7BA4540L,9UL,9UL,0xB7BA4540L,0xD4D27462L,0xF887DAB1L,1UL},{0x5CEBB0EEL,0x895AD1BCL,1UL,9UL,0x4745287BL,8UL,0x1F45C510L}},{{0xBF02F135L,1UL,0xB7BA4540L,0xA8DC894FL,0UL,0x00F04CC2L,1UL},{0UL,0xF887DAB1L,0xF946EF15L,0x00F04CC2L,0UL,9UL,9UL},{9UL,0x00F04CC2L,0x26C55A28L,0x00F04CC2L,9UL,0xD4D27462L,0x895AD1BCL}},{{9UL,0xF946EF15L,0x1F45C510L,0xA8DC894FL,4294967292UL,0x4745287BL,7UL},{8UL,9UL,0UL,9UL,1UL,0UL,4294967292UL},{9UL,0xA8DC894FL,1UL,0xB7BA4540L,0x26C55A28L,0UL,0UL}},{{9UL,0x26C55A28L,8UL,8UL,0x26C55A28L,9UL,0UL},{0UL,7UL,9UL,0x5CEBB0EEL,1UL,4294967292UL,0xF887DAB1L},{0xBF02F135L,0x60233A00L,0x00F04CC2L,0xF887DAB1L,4294967292UL,1UL,0x5CEBB0EEL}},{{0x5CEBB0EEL,7UL,0x60233A00L,0UL,9UL,0x26C55A28L,8UL},{0xB7BA4540L,0x26C55A28L,0UL,0UL,0UL,0x26C55A28L,0xB7BA4540L},{0x5115D690L,0xA8DC894FL,0UL,4294967292UL,0UL,1UL,9UL}}};
static int16_t g_352[7] = {0xF71FL,0xF71FL,0xF71FL,0xF71FL,0xF71FL,0xF71FL,0xF71FL};
static union U0 *g_375 = &g_290;
static union U0 **g_374 = &g_375;
static uint32_t g_425 = 5UL;
static uint64_t g_454 = 0xA13117152798826DLL;
static int8_t g_486 = 0L;
static int64_t *g_502 = &g_90;
static int64_t *g_503 = (void*)0;
static int16_t *g_518 = &g_54;
static int64_t **g_557 = &g_502;
static int64_t ***g_556 = &g_557;
static uint32_t g_589 = 18446744073709551608UL;
static const int32_t g_684 = 7L;
static const int32_t * const ***g_686 = (void*)0;
static const int32_t * const ****g_685 = &g_686;
static const int32_t *****g_697 = &g_295;
static uint8_t g_771 = 0x24L;
static uint64_t g_775 = 0x23EAD22FE10C7C23LL;
static int8_t g_780 = 0x93L;
static uint32_t g_781[4] = {1UL,1UL,1UL,1UL};
static int64_t * const g_805 = (void*)0;
static int64_t * const *g_804 = &g_805;
static uint16_t g_815[5] = {65535UL,65535UL,65535UL,65535UL,65535UL};
static int32_t ***g_844 = &g_143;
static int32_t ****g_843 = &g_844;
static const int32_t *g_853 = &g_309;
static int16_t g_876 = (-5L);
static int32_t *g_884 = &g_31;
static int16_t **g_920 = &g_518;
static int16_t ***g_919 = &g_920;
static int16_t g_941[4][4] = {{0L,0L,0xACA6L,0L},{0L,0x0DE7L,0x0DE7L,0L},{0x0DE7L,0L,0x0DE7L,0x0DE7L},{0L,0L,0xACA6L,0L}};
static int32_t g_942 = (-1L);
static int8_t g_943 = 0xA7L;
static int32_t g_944[4] = {0x5788F12AL,0x5788F12AL,0x5788F12AL,0x5788F12AL};



static int16_t  func_1(void);
static uint8_t  func_7(uint64_t  p_8, uint32_t  p_9);
static union U1  func_10(int8_t * p_11, uint32_t  p_12, int64_t  p_13);
static int16_t  func_18(union U0  p_19, int32_t  p_20);
static union U0  func_21(int32_t  p_22, const int8_t * const  p_23, int32_t  p_24, uint32_t  p_25);
static union U1 * func_28(uint32_t  p_29);
static union U1 * func_63(union U1 * const  p_64, int16_t  p_65, int32_t  p_66, int32_t  p_67, uint64_t  p_68);
static union U1 * func_69(const int8_t * p_70);




static int16_t  func_1(void)
{ 
    uint8_t l_2[6][1];
    union U1 **l_837 = &g_59;
    union U1 ***l_836 = &l_837;
    int32_t ****l_841 = (void*)0;
    int32_t l_877[5][1][3] = {{{0x5006BBE1L,7L,0x5006BBE1L}},{{0x5006BBE1L,7L,0x5006BBE1L}},{{0x5006BBE1L,7L,0x5006BBE1L}},{{4L,0x5006BBE1L,4L}},{{4L,0x5006BBE1L,4L}}};
    uint32_t l_898[4];
    int16_t l_926 = 0x0434L;
    union U0 *l_955[2];
    uint16_t l_958 = 0x3B9BL;
    int i, j, k;
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 1; j++)
            l_2[i][j] = 7UL;
    }
    for (i = 0; i < 4; i++)
        l_898[i] = 1UL;
    for (i = 0; i < 2; i++)
        l_955[i] = &g_290;
    for (g_3 = 0; (g_3 <= 0); g_3 += 1)
    { 
        uint32_t l_777 = 0xA6785EBEL;
        union U0 ***l_790 = &g_374;
        int32_t l_791 = 0x9E7447CDL;
        int32_t l_803 = 0x42E80AADL;
        int16_t l_882 = 0x2B85L;
        uint32_t l_895[7];
        int8_t **l_910 = &g_14;
        int64_t l_945 = 0x90CADEEE04B089B9LL;
        int32_t l_947 = (-1L);
        int32_t l_948 = 0x297632B8L;
        int32_t l_949 = 0x3A7D8B31L;
        int32_t l_950[7][7] = {{1L,(-4L),0L,0x1B8365EBL,2L,0L,0xAA026624L},{0xAA026624L,(-1L),0x0D104E80L,0L,0x6D9D2375L,0x9A3ABA12L,0x55C832F4L},{(-9L),0x55C832F4L,0L,1L,(-4L),1L,0L},{2L,2L,(-7L),1L,0x6DE20F16L,0x615B9E3BL,0L},{(-4L),0x6DE20F16L,(-9L),0L,0xAA026624L,0x55C832F4L,(-1L)},{0x1BF776D2L,0x27C40E42L,0x615B9E3BL,0x1B8365EBL,0x6DE20F16L,0xDB245A8CL,0x6DE20F16L},{0x6D9D2375L,0xAA026624L,0xAA026624L,0x6D9D2375L,(-4L),0xDB245A8CL,0x0D104E80L}};
        int i, j;
        for (i = 0; i < 7; i++)
            l_895[i] = 0xF150AF02L;
        for (g_4 = 0; (g_4 <= 0); g_4 += 1)
        { 
            uint16_t l_801 = 65535UL;
            int32_t l_814 = 0xBDF5DA10L;
            int64_t l_831[7];
            const int64_t l_846 = 0x192FA36AFAA639ACLL;
            int32_t l_852 = 1L;
            int8_t *l_897 = &g_486;
            union U1 l_901 = {0xA0L};
            int8_t l_902[3];
            uint8_t l_922 = 0UL;
            int32_t l_951[4][6][4] = {{{9L,7L,7L,9L},{1L,7L,0xE874A482L,7L},{7L,0xCE7ADC2CL,0xE874A482L,0xE874A482L},{1L,1L,7L,0xE874A482L},{9L,0xCE7ADC2CL,9L,7L},{9L,7L,7L,9L}},{{1L,7L,0xE874A482L,7L},{7L,0xCE7ADC2CL,0xE874A482L,0xE874A482L},{1L,1L,7L,0xE874A482L},{9L,0xCE7ADC2CL,9L,7L},{9L,7L,7L,9L},{1L,7L,0xE874A482L,7L}},{{7L,0xCE7ADC2CL,0xE874A482L,0xE874A482L},{1L,1L,7L,0xE874A482L},{9L,0xCE7ADC2CL,9L,7L},{9L,7L,7L,9L},{1L,7L,0xE874A482L,7L},{7L,0xCE7ADC2CL,0xE874A482L,0xE874A482L}},{{1L,1L,7L,0xE874A482L},{9L,0xCE7ADC2CL,9L,7L},{9L,7L,7L,9L},{1L,7L,0xE874A482L,7L},{7L,0xCE7ADC2CL,0xE874A482L,0xE874A482L},{1L,1L,7L,0xE874A482L}}};
            uint8_t l_952[5];
            uint8_t l_956 = 0x8AL;
            int i, j, k;
            for (i = 0; i < 7; i++)
                l_831[i] = (-1L);
            for (i = 0; i < 3; i++)
                l_902[i] = 0x38L;
            for (i = 0; i < 5; i++)
                l_952[i] = 0UL;
        }
        (*g_297) = (****g_697);
        (**g_296) = &l_950[2][0];
        return (***g_919);
    }
    return (*g_518);
}



static uint8_t  func_7(uint64_t  p_8, uint32_t  p_9)
{ 
    int32_t *l_778 = &g_309;
    int32_t *l_779[3][1];
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
            l_779[i][j] = (void*)0;
    }
    g_781[2]--;
    (*g_297) = l_779[2][0];
    return (*l_778);
}



static union U1  func_10(int8_t * p_11, uint32_t  p_12, int64_t  p_13)
{ 
    int64_t *l_500 = &g_311[0][0];
    int32_t l_506 = 0x18EEBFF7L;
    int32_t *l_509[1];
    const int32_t ***l_512 = &g_297;
    union U0 *l_513 = &g_290;
    uint32_t *l_514 = (void*)0;
    int16_t *l_517[6][4][3] = {{{&g_352[1],(void*)0,&g_352[1]},{(void*)0,&g_53[2],&g_55[0]},{&g_55[0],&g_55[0],&g_53[2]},{&g_53[2],&g_53[2],&g_352[1]}},{{&g_53[1],(void*)0,&g_352[1]},{&g_53[2],&g_352[1],(void*)0},{&g_55[0],&g_53[1],&g_352[1]},{(void*)0,(void*)0,&g_352[1]}},{{&g_352[1],&g_53[1],&g_53[2]},{&g_53[2],&g_352[1],&g_55[0]},{&g_352[1],(void*)0,&g_352[1]},{(void*)0,&g_53[2],&g_55[0]}},{{&g_55[0],&g_55[0],&g_53[2]},{&g_54,&g_53[2],&g_53[2]},{&g_53[2],(void*)0,(void*)0},{&g_54,(void*)0,&g_352[1]}},{{&g_53[0],&g_53[2],(void*)0},{&g_55[0],&g_55[0],&g_53[2]},{&g_54,&g_53[2],&g_352[1]},{&g_53[2],(void*)0,&g_352[1]}},{{&g_54,(void*)0,&g_54},{&g_55[0],&g_53[2],&g_352[1]},{&g_53[0],&g_53[0],&g_352[1]},{&g_54,&g_53[2],&g_53[2]}}};
    union U1 ** const l_539[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    int16_t **l_552 = &l_517[0][2][2];
    const int8_t l_658 = 0x79L;
    int64_t ****l_742[4] = {&g_556,&g_556,&g_556,&g_556};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_509[i] = &l_506;
lbl_701:
    for (g_51 = 0; (g_51 > (-23)); g_51 = safe_sub_func_uint64_t_u_u(g_51, 1))
    { 
        int8_t l_475 = (-1L);
        uint32_t *l_478 = &g_192;
        int64_t *l_487 = &g_320[3][3];
        int32_t *l_488 = &g_309;
        int32_t *l_489 = &g_312;
        int64_t **l_501[1];
        int i;
        for (i = 0; i < 1; i++)
            l_501[i] = (void*)0;
        (*l_489) |= ((safe_add_func_uint8_t_u_u(((safe_sub_func_uint8_t_u_u(l_475, 0x53L)) >= (0x2E5CL | (*g_209))), (((*l_488) = (((*l_478) = 0x88D3BB89L) || ((safe_sub_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(l_475, ((+(safe_sub_func_int64_t_s_s(((*l_487) = ((l_475 >= g_122) ^ g_486)), l_475))) >= g_31))), 7UL)) == g_210))) >= (-10L)))) , p_12);
        (*l_489) ^= (-1L);
        (*l_488) = (+((+1L) | ((p_12 , (safe_mul_func_int16_t_s_s((((safe_mul_func_uint8_t_u_u((safe_add_func_int8_t_s_s(((*p_11) = 0xC9L), (safe_rshift_func_int8_t_s_s((p_13 <= (((g_503 = (g_502 = l_500)) == &p_13) < ((safe_sub_func_int32_t_s_s(1L, p_13)) & (*l_489)))), p_13)))), 0xECL)) != l_506) & g_4), 0L))) & 4294967294UL)));
        for (g_425 = 0; (g_425 >= 54); ++g_425)
        { 
            (*l_488) = (*l_488);
        }
    }
lbl_711:
    g_309 = 1L;
    if (((safe_add_func_uint16_t_u_u((((*g_295) = l_512) != l_512), (((g_425 ^= (((l_513 == l_513) < (*g_241)) >= 0x4F2B3509L)) == ((safe_rshift_func_uint8_t_u_u(((l_517[0][2][2] != g_518) && p_13), (*g_241))) > 2L)) < p_12))) , 0x15E10267L))
    { 
        int32_t l_519 = 0x522F59E2L;
        uint64_t *l_530 = (void*)0;
        int8_t l_560[2];
        int i;
        for (i = 0; i < 2; i++)
            l_560[i] = 0xD5L;
        l_519 ^= p_12;
        for (g_192 = 19; (g_192 > 56); g_192 = safe_add_func_int64_t_s_s(g_192, 2))
        { 
            int16_t *l_524 = &g_53[2];
            int16_t **l_525 = &g_518;
            int8_t *l_533[5];
            int32_t l_534 = 0xD0EE9BEEL;
            uint8_t l_576 = 0UL;
            int32_t l_577[3][2][7] = {{{0x3659F51BL,0x3659F51BL,(-1L),0x3F7C692DL,0x77180080L,0x3F7C692DL,(-1L)},{0x3659F51BL,0x3659F51BL,(-1L),0x3F7C692DL,0x77180080L,0x3F7C692DL,(-1L)}},{{0x3659F51BL,0x3659F51BL,(-1L),0x3F7C692DL,0x77180080L,0x3F7C692DL,(-1L)},{0x3659F51BL,0x3659F51BL,(-1L),0x3F7C692DL,0x77180080L,0x3F7C692DL,(-1L)}},{{0x3659F51BL,0x3659F51BL,(-1L),0x3F7C692DL,0x77180080L,0x3F7C692DL,(-1L)},{0x3659F51BL,0x3659F51BL,(-1L),0x3F7C692DL,0x77180080L,0x3F7C692DL,(-1L)}}};
            int32_t l_578 = (-1L);
            int32_t l_579 = 1L;
            const int16_t l_609 = 0xBC3EL;
            int8_t l_611 = 0x79L;
            int i, j, k;
            for (i = 0; i < 5; i++)
                l_533[i] = &g_290.f1;
            g_312 = (((*g_502) = ((((safe_mul_func_int16_t_s_s(((*l_524) = (l_524 == ((*l_525) = l_517[0][0][2]))), ((*g_209) = (((l_534 |= (safe_mod_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_s(((p_13 , &g_454) != l_530), 3)) , (safe_rshift_func_uint8_t_u_u(p_13, (255UL < (*g_14))))), 0x2B7819FA7B7FBBD4LL))) != l_519) < (*g_209))))) , l_534) || 0xE953L) && (*g_241))) | p_12);
            for (g_316 = 0; (g_316 <= 8); g_316++)
            { 
                union U1 **l_538[4][1][2] = {{{&g_59,(void*)0}},{{&g_59,(void*)0}},{{&g_59,(void*)0}},{{&g_59,(void*)0}}};
                union U1 ***l_537 = &l_538[3][0][1];
                int32_t l_540 = 9L;
                int64_t l_543 = (-1L);
                int64_t **l_545 = &l_500;
                int64_t ***l_544 = &l_545;
                uint8_t l_550 = 0x0AL;
                uint16_t l_592 = 0x7FCBL;
                int32_t l_607[4][1][7] = {{{0xB163F8E2L,0x3756CC6EL,0x3756CC6EL,0xB163F8E2L,0x3756CC6EL,0x3756CC6EL,0xB163F8E2L}},{{0x3756CC6EL,0xB163F8E2L,0x3756CC6EL,0x3756CC6EL,0xB163F8E2L,0x3756CC6EL,0x3756CC6EL}},{{0xB163F8E2L,0xB163F8E2L,(-1L),0xB163F8E2L,0xB163F8E2L,(-1L),0xB163F8E2L}},{{0xB163F8E2L,0x3756CC6EL,0x3756CC6EL,0xB163F8E2L,0x3756CC6EL,0x3756CC6EL,0xB163F8E2L}}};
                uint32_t l_608 = 0x9C4ACAA1L;
                int i, j, k;
                l_519 = (l_540 &= (((*l_537) = (void*)0) != l_539[1]));
                if (((((safe_mod_func_uint16_t_u_u(((*g_209) = l_543), l_534)) , ((&g_502 != ((*l_544) = &g_503)) <= (((safe_mod_func_uint16_t_u_u(0x95CFL, (safe_mul_func_int16_t_s_s((l_550 ^ ((*g_209) || p_12)), p_13)))) , p_13) ^ l_519))) , l_550) | l_519))
                { 
                    int16_t ***l_551[5];
                    int64_t ****l_555 = &l_544;
                    int i;
                    for (i = 0; i < 5; i++)
                        l_551[i] = &l_525;
                    g_309 |= (((l_552 = &g_518) != ((safe_lshift_func_int16_t_s_u(0L, 5)) , &l_517[0][1][2])) != (0x4F6F8803L ^ (((((*l_555) = &l_545) == (l_543 , g_556)) & (*g_241)) < (*g_502))));
                    l_579 ^= (safe_mod_func_uint8_t_u_u((*g_241), (l_534 |= ((p_13 & l_560[0]) | (safe_mod_func_int8_t_s_s(((safe_sub_func_uint8_t_u_u(p_12, (*g_14))) < ((p_12 == ((((safe_div_func_int64_t_s_s((~(safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u(((safe_rshift_func_uint16_t_u_s(((safe_rshift_func_uint8_t_u_u(l_560[1], 5)) != l_576), p_12)) || (-1L)), l_577[2][1][3])), (*g_14)))), p_13)) != p_13) <= l_576) , l_550)) , p_12)), l_578))))));
                    g_31 = ((-1L) >= (safe_sub_func_uint64_t_u_u((((*g_241) |= ((safe_rshift_func_uint16_t_u_s((~p_13), p_13)) && l_534)) & 0L), (-1L))));
                    if (l_577[1][1][6])
                        continue;
                    if (p_13)
                        continue;
                }
                else
                { 
                    int8_t l_587 = 0x4BL;
                    int32_t l_588 = 1L;
                    uint16_t *l_599 = &l_592;
                    uint16_t *l_602[6][7][2] = {{{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56}},{{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56}},{{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56}},{{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56}},{{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56}},{{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56},{&g_56,&g_56}}};
                    int64_t ** const l_606 = (void*)0;
                    int32_t l_610 = 0x3BD3BD85L;
                    int i, j, k;
                    g_589++;
                    l_592++;
                    l_610 = (safe_div_func_uint64_t_u_u(((safe_lshift_func_int8_t_s_s(l_540, (((((*g_209) = p_12) == ((l_588 = ((*l_599)--)) & l_543)) , (((*g_209) = 0x1A1BL) >= ((safe_div_func_uint8_t_u_u(((((((safe_unary_minus_func_int32_t_s(((l_607[3][0][3] = ((*g_556) == l_606)) && 0xF26B3D24L))) , l_588) > (*p_11)) & p_12) & 1UL) != l_587), 251UL)) ^ l_608))) > (*g_241)))) <= l_609), l_519));
                }
            }
            l_534 = l_611;
        }
    }
    else
    { 
        int8_t l_614 = (-1L);
        int32_t l_634 = (-10L);
        union U1 **l_636 = (void*)0;
        union U1 ***l_635 = &l_636;
        int64_t l_655 = 5L;
        const uint16_t *l_667[5] = {&g_210,&g_210,&g_210,&g_210,&g_210};
        int32_t l_710 = (-1L);
        const union U0 l_721 = {0};
        union U1 * const *l_734[6];
        union U1 * const **l_733 = &l_734[1];
        int32_t *l_776[6];
        int i;
        for (i = 0; i < 6; i++)
            l_734[i] = &g_59;
        for (i = 0; i < 6; i++)
            l_776[i] = &g_52[0];
        for (g_122 = 16; (g_122 <= 27); g_122++)
        { 
            int32_t l_615 = 0xA3BC4FCEL;
            int8_t l_649[2];
            int8_t l_653 = 4L;
            uint32_t l_671 = 0x25FBDCA4L;
            int32_t l_716[6] = {(-2L),(-2L),(-2L),(-2L),(-2L),(-2L)};
            uint64_t *l_772 = &g_454;
            int64_t *****l_773 = &l_742[0];
            uint64_t *l_774 = &g_775;
            int i;
            for (i = 0; i < 2; i++)
                l_649[i] = 0x9AL;
            l_615 |= (l_614 = p_12);
            g_31 ^= l_614;
            if ((~(safe_sub_func_uint64_t_u_u((safe_sub_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(((l_614 > ((*g_556) != (*g_556))) , 0x2002L), (((*g_209) == 0x88BCL) < 0x1DL))), p_12)), g_309))))
            { 
                uint8_t *l_628 = &g_290.f2;
                uint8_t *l_629 = &g_290.f2;
                uint8_t *l_630 = &g_290.f2;
                uint8_t *l_631 = (void*)0;
                uint8_t *l_632 = &g_290.f2;
                uint8_t *l_633 = &g_290.f2;
                int32_t l_650 = 0x6472F117L;
                int32_t l_651 = 0L;
                union U1 l_654 = {0x09L};
                if (((((safe_unary_minus_func_uint64_t_u(l_614)) && ((*g_518) = (((safe_lshift_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u(l_615, (l_634 &= (*g_241)))), (((((((l_635 != (p_12 , (void*)0)) || (((safe_mod_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(((safe_add_func_int32_t_s_s((safe_div_func_uint64_t_u_u(((safe_add_func_int32_t_s_s(((((safe_add_func_int8_t_s_s((-1L), (*g_241))) <= (-1L)) >= l_614) , l_649[1]), 0x1212F89EL)) | l_650), g_311[0][0])), 0x3078433BL)) < 0x13L), (*g_209))), (*g_209))) , l_651) ^ l_615)) > l_651) != l_614) < (*g_518)) < p_13) & 8UL))) , (-5L)) < p_12))) | p_12) > 1L))
                { 
                    l_653 &= (+p_12);
                    return l_654;
                }
                else
                { 
                    return (*g_59);
                }
            }
            else
            { 
                const uint16_t **l_668 = &l_667[2];
                uint64_t *l_672 = &g_454;
                int32_t l_673 = 0xC4F6DEDCL;
                l_673 = ((p_13 != (p_13 >= (l_655 <= (safe_rshift_func_int16_t_s_u(l_658, 7))))) , (safe_add_func_uint64_t_u_u(((*l_672) = (((safe_add_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_s(((safe_sub_func_int16_t_s_s((&g_210 != ((*l_668) = l_667[0])), (safe_mod_func_uint32_t_u_u(p_13, g_318)))) , 8UL), 2)) >= p_12), l_655)) < l_671) , g_122)), 0xDC4F0FA53D1453F9LL)));
            }
            for (l_655 = 0; (l_655 > 23); l_655++)
            { 
                uint8_t l_676 = 0UL;
                const int32_t * const l_683 = &g_684;
                const int32_t * const *l_682 = &l_683;
                const int32_t * const **l_681 = &l_682;
                const int32_t * const ***l_680 = &l_681;
                const int32_t * const ****l_679 = &l_680;
                const int32_t *****l_696 = &g_295;
                int32_t l_698 = 0xAD0E68FDL;
                int64_t ***l_700 = &g_557;
                int64_t ****l_743 = &l_700;
                int64_t *****l_744 = (void*)0;
                int64_t *****l_745 = (void*)0;
                int64_t ****l_747 = (void*)0;
                int64_t *****l_746 = &l_747;
                uint32_t l_748 = 0x97D9FBF3L;
                l_676 |= p_13;
                l_698 = ((safe_div_func_int8_t_s_s((p_13 , ((g_685 = (l_679 = (void*)0)) != (g_697 = (((**l_682) , (safe_lshift_func_int16_t_s_u(p_13, ((~(safe_div_func_uint64_t_u_u(g_53[3], (safe_mul_func_int8_t_s_s((safe_sub_func_int8_t_s_s(((*g_14) |= l_649[1]), (****l_680))), 255UL))))) == 0x8423L)))) , l_696)))), p_13)) > (*g_502));
                if (((safe_unary_minus_func_int16_t_s((&g_557 == l_700))) | l_649[1]))
                { 
                    uint64_t *l_703 = &g_454;
                    int64_t **l_708 = &g_503;
                    int64_t **l_709 = &l_500;
                    if (g_312)
                        goto lbl_701;
                    (****l_696) = &l_634;
                    if (p_12)
                        continue;
                    l_710 |= ((+((***g_556) = ((***g_556) != ((*l_703)--)))) <= ((((*p_11) , (safe_div_func_uint16_t_u_u(((((*l_708) = (**g_556)) == ((*l_709) = (*g_557))) && ((*g_518) = ((***l_681) >= ((***l_512) ^ 1L)))), l_655))) , (*g_518)) != 0L));
                    if (g_425)
                        goto lbl_711;
                }
                else
                { 
                    uint8_t l_724[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_724[i] = 0x88L;
                    l_716[0] = (safe_div_func_uint8_t_u_u(((safe_sub_func_int64_t_s_s((((*g_14) == l_655) ^ ((*g_375) , (0x99L & 0x32L))), ((*g_518) == (0x62L && p_13)))) && (*g_209)), (*g_14)));
                    l_716[0] = (safe_mod_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u((l_698 &= (l_721 , (safe_add_func_uint8_t_u_u((((l_724[0] || (**g_557)) | (((safe_mod_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u(((void*)0 == l_733), (((*g_14) >= ((safe_rshift_func_uint8_t_u_s((((*g_241) > (*p_11)) >= 1L), 5)) == (*g_209))) ^ 0UL))) && g_55[1]), (*l_683))), 1L)), 8L)) , (*g_241)) > p_12)) != p_12), 1L)))), p_12)) , (*g_14)), (*g_14)));
                }
                l_710 = (safe_add_func_int16_t_s_s(p_12, (+((l_634 = ((0x89D6C44FL != ((l_743 = l_742[0]) != ((*l_746) = &g_556))) | l_748)) | (safe_rshift_func_uint16_t_u_s(((safe_add_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(18446744073709551615UL, (*g_502))), 255UL)) , 65535UL), (*g_518)))))));
            }
            l_634 = (safe_div_func_int32_t_s_s(((l_710 = (0x1283DDD84540A5F1LL < ((*g_241) ^ ((*g_14) |= (safe_mod_func_uint16_t_u_u(0x1370L, (safe_mul_func_int16_t_s_s(((safe_mul_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u((&g_454 != &g_454), (safe_rshift_func_int8_t_s_s((((((safe_rshift_func_int16_t_s_s(((safe_add_func_uint64_t_u_u(((*l_772) = g_771), ((*l_774) = ((((((*l_773) = &g_556) == &g_556) , 0x05L) | l_716[0]) && g_54)))) , (*g_518)), 14)) , 1L) ^ (*g_241)) , (void*)0) == l_776[4]), 3)))) != g_52[0]) && (*g_518)), 0xD2L)) >= (*g_209)), (*g_209))))))))) | p_12), l_716[2]));
        }
    }
    return (*g_59);
}



static int16_t  func_18(union U0  p_19, int32_t  p_20)
{ 
    int32_t *l_348 = &g_312;
    uint16_t *l_351 = &g_56;
    uint32_t *l_357 = &g_321[1][0][1];
    int16_t l_358 = 0xBDEFL;
    int32_t *l_359[5][3][6] = {{{&g_31,&g_31,&g_31,&g_31,&g_31,&g_31},{&g_31,&g_31,&g_31,&g_31,&g_31,&g_31},{&g_31,&g_31,&g_31,&g_31,&g_31,&g_31}},{{&g_31,&g_31,&g_31,&g_31,&g_31,&g_31},{&g_31,&g_31,&g_31,&g_31,&g_31,&g_31},{&g_31,&g_31,&g_31,&g_31,&g_31,&g_31}},{{&g_31,&g_31,&g_31,&g_31,&g_31,&g_31},{&g_31,&g_31,&g_31,&g_31,&g_31,&g_31},{&g_31,&g_31,&g_31,&g_31,&g_31,&g_31}},{{&g_31,&g_31,&g_31,&g_31,&g_31,&g_31},{&g_31,&g_31,&g_31,&g_31,&g_31,&g_31},{&g_31,&g_31,&g_31,&g_31,&g_31,&g_31}},{{&g_31,&g_31,&g_31,&g_31,&g_31,&g_31},{&g_31,&g_31,&g_31,&g_31,&g_31,&g_31},{&g_31,&g_31,&g_31,&g_31,&g_31,&g_31}}};
    union U0 * const l_361[4] = {&g_290,&g_290,&g_290,&g_290};
    union U0 * const *l_360 = &l_361[3];
    const union U0 *l_372[7][2][4] = {{{&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,&g_290}},{{&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,(void*)0}},{{&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,&g_290}},{{&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,&g_290}},{{&g_290,&g_290,(void*)0,&g_290},{&g_290,&g_290,&g_290,&g_290}},{{&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,&g_290,&g_290}},{{&g_290,&g_290,&g_290,&g_290},{&g_290,&g_290,(void*)0,&g_290}}};
    const union U0 **l_371 = &l_372[2][0][0];
    union U1 *l_389 = &g_94;
    int8_t l_432 = 0x53L;
    uint64_t *l_449 = &g_122;
    int32_t ***l_452 = (void*)0;
    int32_t **l_453 = (void*)0;
    const int64_t *l_467 = &g_320[3][3];
    const int64_t **l_466[4] = {&l_467,&l_467,&l_467,&l_467};
    int8_t l_468[4];
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_468[i] = 0L;
    (*l_348) &= 7L;
    g_31 |= (safe_div_func_uint8_t_u_u((((*l_348) == (((void*)0 != l_351) == (*l_348))) <= 4L), (g_352[1] | (safe_mul_func_int8_t_s_s((((*g_241) = (((*l_357) &= (safe_add_func_uint64_t_u_u(p_20, g_311[0][0]))) && (*l_348))) , l_358), g_312)))));
    if (((void*)0 == l_360))
    { 
        return g_90;
    }
    else
    { 
        const int8_t *l_365 = &g_15[2][6];
        const union U0 ***l_373 = &l_371;
        uint32_t *l_380 = (void*)0;
        uint32_t *l_381[5][1][1];
        int16_t *l_382 = &l_358;
        int32_t l_383 = 0x0DDA55B1L;
        int32_t l_426 = 0xBFACAA6CL;
        int32_t l_442[1][2];
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_381[i][j][k] = &g_153;
            }
        }
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_442[i][j] = (-1L);
        }
        (***g_295) = &p_20;
        (**g_296) = (void*)0;
        g_309 ^= ((g_194 = ((safe_mod_func_int16_t_s_s((g_352[2] >= (+(l_365 != (void*)0))), (safe_add_func_uint32_t_u_u(((*l_357)--), (l_383 = (!((((*l_382) = ((((*l_373) = l_371) == g_374) != (safe_rshift_func_uint8_t_u_s((safe_mul_func_int8_t_s_s((((*l_348) = (-10L)) != (g_192 = (p_19 , 4294967295UL))), 255UL)), 3)))) || p_20) ^ p_20))))))) && p_20)) && g_53[0]);
        if (l_358)
            goto lbl_427;
lbl_427:
        for (g_192 = (-6); (g_192 == 51); g_192 = safe_add_func_int8_t_s_s(g_192, 5))
        { 
            uint32_t l_388 = 0xB2856A77L;
            for (g_194 = 0; (g_194 <= 2); g_194 += 1)
            { 
                int32_t l_386[6][7][6] = {{{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL}},{{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL}},{{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL}},{{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL}},{{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL}},{{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL},{0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL,0x66770F7DL}}};
                int8_t * const l_387 = &g_15[1][1];
                union U1 **l_390 = &g_59;
                int32_t l_405 = (-1L);
                int16_t *l_407 = &g_55[0];
                int64_t *l_410[3][4] = {{&g_311[0][0],&g_311[0][0],&g_311[0][0],&g_311[0][0]},{&g_311[0][0],&g_311[0][0],&g_311[0][0],&g_311[0][0]},{&g_311[0][0],&g_311[0][0],&g_311[0][0],&g_311[0][0]}};
                uint8_t *l_422 = &g_290.f2;
                uint8_t *l_423 = &g_290.f2;
                uint8_t *l_424[1][7][2] = {{{&g_85,&g_85},{&g_85,&g_85},{&g_85,&g_85},{&g_85,&g_85},{&g_85,&g_85},{&g_85,&g_85},{&g_85,&g_85}}};
                int i, j, k;
                (*l_348) = (l_386[0][5][3] <= ((((&g_15[0][2] == l_387) & l_388) & p_20) == p_20));
                (*l_390) = l_389;
                if (p_20)
                { 
                    uint64_t *l_393 = &g_122;
                    int32_t l_404[4][4][1] = {{{1L},{0L},{1L},{0xF35EB201L}},{{0x5A3C055CL},{0x5A3C055CL},{0xF35EB201L},{1L}},{{0L},{1L},{0xF35EB201L},{0x5A3C055CL}},{{0x5A3C055CL},{0xF35EB201L},{1L},{0L}}};
                    int i, j, k;
                    (*l_348) = (safe_lshift_func_int8_t_s_s(p_20, l_386[3][5][0]));
                    p_20 = (*l_348);
                    l_405 &= (((p_20 = ((((p_20 , ((*l_382) = 0xA8C1L)) != 0x84ACL) && (++(*l_393))) & p_20)) >= ((*l_348) = (safe_sub_func_int16_t_s_s((((safe_lshift_func_int16_t_s_s(((void*)0 != &l_389), (g_55[1] |= ((safe_mod_func_uint8_t_u_u((((((safe_mul_func_uint8_t_u_u(0UL, l_386[1][4][4])) >= l_404[3][0][0]) , l_386[0][5][3]) > l_388) > l_388), 0x8CL)) > l_383)))) , l_383) != 0xFDB2L), 0L)))) ^ (*g_14));
                    (*l_348) &= (g_309 = l_388);
                }
                else
                { 
                    (*l_348) ^= (!((void*)0 != l_407));
                }
                l_405 = (((*l_348) |= ((safe_unary_minus_func_uint16_t_u(p_20)) != (safe_unary_minus_func_int64_t_s((g_15[1][1] >= l_383))))) & (safe_mul_func_uint8_t_u_u(p_20, (safe_mul_func_int8_t_s_s(((void*)0 == l_359[1][2][4]), (safe_mul_func_uint8_t_u_u(l_405, 0x08L)))))));
                l_426 ^= ((((*g_241) & ((*l_387) |= (safe_mul_func_uint64_t_u_u(0UL, ((g_425 &= (g_352[1] >= (safe_unary_minus_func_uint32_t_u((safe_lshift_func_uint8_t_u_s((0x88A2E1EAFA40FA77LL < 0xFDEC3D99BEB74CA7LL), 1)))))) <= l_383))))) < (((*l_390) == l_389) <= g_56)) >= g_308);
                for (p_20 = 0; (p_20 <= 2); p_20 += 1)
                { 
                    return (*l_348);
                }
            }
        }
        l_442[0][1] = ((*l_348) = (l_383 &= (safe_add_func_uint64_t_u_u((safe_rshift_func_int16_t_s_u((l_432 <= ((*g_209) ^= (safe_lshift_func_int8_t_s_u((safe_sub_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_u((g_320[3][3] > (*l_348)), (l_426 = (safe_sub_func_uint16_t_u_u(0xD6CDL, (!(((*l_389) , (((((void*)0 != l_365) , 1L) == g_15[1][1]) | (-1L))) == 0L))))))), g_15[1][1])), 2)))), 12)), 0x39A260F41EE8F791LL))));
    }
    (*l_348) ^= (safe_sub_func_uint8_t_u_u(((*g_241) = (safe_lshift_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u((--(*l_449)), ((((l_453 = &l_359[1][2][4]) != (void*)0) <= ((p_20 = (&l_452 != (p_20 , &l_452))) | (((g_454 & (safe_rshift_func_uint8_t_u_s(((safe_lshift_func_int16_t_s_u(0L, (*g_209))) < g_53[2]), 6))) > 0x9B3D4D2CL) > (-5L)))) != 0x2AD79456L))), (*g_209)))), 0L));
    (*l_348) |= (safe_rshift_func_int8_t_s_s(((+0x2C63D11B82DC5408LL) > (safe_mod_func_int16_t_s_s(0xED7DL, (safe_lshift_func_int8_t_s_u(((void*)0 == l_466[1]), 0))))), (l_468[2] == p_20)));
    return p_20;
}



static union U0  func_21(int32_t  p_22, const int8_t * const  p_23, int32_t  p_24, uint32_t  p_25)
{ 
    uint32_t l_60 = 0xB1CB69ACL;
    const int8_t *l_71 = (void*)0;
    union U1 *l_95[1];
    union U1 *l_96 = (void*)0;
    union U1 **l_148 = (void*)0;
    int8_t l_177 = 0xAEL;
    int32_t l_178 = (-8L);
    int32_t ***l_181 = &g_143;
    int64_t *l_200 = &g_90;
    int64_t **l_264 = &l_200;
    int32_t l_317 = 1L;
    int32_t l_319 = 0L;
    uint8_t l_343 = 0UL;
    int i;
    for (i = 0; i < 1; i++)
        l_95[i] = &g_94;
    for (p_24 = 24; (p_24 >= 27); p_24 = safe_add_func_uint16_t_u_u(p_24, 5))
    { 
        g_59 = func_28(p_25);
    }
    ++l_60;
lbl_293:
    g_59 = func_63(func_69(l_71), l_60, l_60, (l_95[0] != (l_96 = l_95[0])), p_22);
    for (g_90 = 8; (g_90 > 4); g_90--)
    { 
        int32_t *l_151 = &g_31;
        int32_t *l_152[6];
        uint16_t *l_172 = &g_56;
        int32_t ***l_179 = &g_143;
        int32_t ****l_180 = &l_179;
        union U1 l_221[4] = {{6L},{6L},{6L},{6L}};
        uint32_t l_284[6][6][7] = {{{0xDC9EE6F4L,3UL,0xADE12A71L,0x196134C1L,0xDC9EE6F4L,0xADE12A71L,0UL},{18446744073709551615UL,5UL,0xD9D43D6FL,0x7820DD73L,0xD9D43D6FL,5UL,18446744073709551615UL},{0x211C3682L,0xAC2A05BAL,1UL,0xFB23A127L,0xAC2A05BAL,0x88DE0F63L,1UL},{0x8B121208L,0x7820DD73L,0x5F25224EL,0UL,18446744073709551611UL,0x7AF0A2B9L,18446744073709551611UL},{0xDC9EE6F4L,1UL,1UL,0xDC9EE6F4L,0x88DE0F63L,0x2BA6CF05L,18446744073709551613UL},{0UL,0x01506DAAL,0xD9D43D6FL,18446744073709551615UL,0x204E769FL,0UL,1UL}},{{0x196134C1L,0xDC9EE6F4L,0xADE12A71L,0UL,0xAC2A05BAL,0x6C0F3464L,18446744073709551613UL},{18446744073709551611UL,5UL,0x50795231L,0x01506DAAL,18446744073709551615UL,18446744073709551615UL,18446744073709551611UL},{0x211C3682L,18446744073709551613UL,0x2BA6CF05L,0x88DE0F63L,0xDC9EE6F4L,1UL,1UL},{1UL,0x01506DAAL,0xE0E0025CL,0x01506DAAL,1UL,0x7AF0A2B9L,18446744073709551615UL},{0xAC2A05BAL,9UL,0xFB23A127L,0UL,0x88DE0F63L,9UL,0UL},{0x50795231L,0x7820DD73L,0x72A8FA4DL,18446744073709551615UL,0x8B121208L,18446744073709551615UL,0x72A8FA4DL}},{{0xAC2A05BAL,0UL,0xADE12A71L,0xDC9EE6F4L,0x196134C1L,0xADE12A71L,3UL},{1UL,5UL,1UL,5UL,0x6F5F2D47L,18446744073709551615UL,1UL},{9UL,0x88DE0F63L,0x0EC33E8EL,0x0EC33E8EL,0x88DE0F63L,9UL,0xADE12A71L},{18446744073709551615UL,5UL,0x8B121208L,0UL,0x50795231L,0x7820DD73L,0x72A8FA4DL},{0x88DE0F63L,0xADE12A71L,18446744073709551615UL,0x88DE0F63L,5UL,0x0EC33E8EL,0xFB23A127L},{5UL,5UL,5UL,4UL,1UL,0x7AF0A2B9L,0xE0E0025CL}},{{9UL,0x88DE0F63L,0UL,0xFB23A127L,9UL,0xAC2A05BAL,0x2BA6CF05L},{0x50795231L,0x7AF0A2B9L,0xB8D86CF0L,0UL,0xB8D86CF0L,0x7AF0A2B9L,0x50795231L},{9UL,0x2BA6CF05L,0xADE12A71L,5UL,0x211C3682L,0x0EC33E8EL,0xADE12A71L},{0UL,0UL,18446744073709551615UL,5UL,0xD9D43D6FL,0x7820DD73L,0xD9D43D6FL},{9UL,0x6C0F3464L,0xADE12A71L,1UL,5UL,9UL,1UL},{0x50DE016DL,18446744073709551615UL,0xB8D86CF0L,4UL,18446744073709551615UL,18446744073709551615UL,0x5F25224EL}},{{0x88DE0F63L,1UL,0UL,0x211C3682L,0x211C3682L,0UL,1UL},{0xD9D43D6FL,0x7AF0A2B9L,5UL,18446744073709551615UL,0x6F5F2D47L,4UL,0xD9D43D6FL},{9UL,9UL,18446744073709551615UL,0x0EC33E8EL,9UL,0x6C0F3464L,0xADE12A71L},{0x72A8FA4DL,18446744073709551615UL,0x8B121208L,18446744073709551615UL,0x72A8FA4DL,0x7820DD73L,0x50795231L},{0x211C3682L,0xADE12A71L,0x0EC33E8EL,0x211C3682L,5UL,0xADE12A71L,0x2BA6CF05L},{5UL,0UL,0xE0E0025CL,4UL,0UL,4UL,0xE0E0025CL}},{{0x211C3682L,0x211C3682L,0UL,1UL,0x88DE0F63L,0xAC2A05BAL,0xFB23A127L},{0x72A8FA4DL,0x7AF0A2B9L,0x5F25224EL,5UL,0xB8D86CF0L,18446744073709551615UL,0x72A8FA4DL},{9UL,0xFB23A127L,0x0EC33E8EL,5UL,0x88DE0F63L,18446744073709551615UL,0xADE12A71L},{0xD9D43D6FL,5UL,18446744073709551615UL,0UL,0UL,0x7820DD73L,1UL},{0x88DE0F63L,0x6C0F3464L,18446744073709551615UL,0xFB23A127L,5UL,5UL,0xFB23A127L},{0x50DE016DL,5UL,0x50DE016DL,4UL,0x72A8FA4DL,0x7AF0A2B9L,0x5F25224EL}}};
        union U0 l_294 = {0};
        int i, j, k;
        for (i = 0; i < 6; i++)
            l_152[i] = (void*)0;
        g_153++;
        l_178 |= (safe_rshift_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_s((safe_div_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_u(((((((safe_mod_func_uint8_t_u_u(p_22, (safe_rshift_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(p_25, ((*l_172) = p_22))), 7)))) | (safe_sub_func_uint16_t_u_u(0UL, g_122))) , (g_90 | (safe_lshift_func_int8_t_s_u(l_177, 1)))) == l_177) & g_53[2]) <= (*l_151)), g_54)) , 0x3EF0L), 1L)), 1UL)), 4)) == l_177), 12));
        l_181 = ((*l_180) = l_179);
        for (p_25 = 0; (p_25 <= 3); p_25++)
        { 
            int32_t *l_185 = (void*)0;
            uint32_t *l_188 = &g_153;
            uint32_t *l_191 = &g_192;
            uint32_t *l_193 = &g_194;
            int64_t **l_201 = (void*)0;
            int64_t **l_202 = (void*)0;
            int64_t **l_203 = &l_200;
            int32_t l_204 = (-8L);
            uint8_t *l_205 = (void*)0;
            uint8_t *l_206 = &g_85;
            uint64_t *l_222 = &g_122;
            union U0 l_228 = {0};
            const int32_t *****l_299 = &g_295;
            int32_t l_313 = 5L;
            uint64_t l_344 = 0x24D8F2558420658BLL;
            (*l_151) = ((p_24 |= (!g_153)) , (2L > (((*l_193) = ((*l_191) |= (--(*l_188)))) > ((((g_15[2][6] <= ((*l_172) = 0xF184L)) , (safe_rshift_func_int8_t_s_u((+((*l_206) = ((safe_mul_func_uint8_t_u_u(g_15[1][1], ((((*l_203) = l_200) != (l_204 , (void*)0)) > g_4))) <= g_53[3]))), 1))) != (*l_151)) || g_52[0]))));
            if ((((*l_172) = (*l_151)) | (safe_mul_func_uint8_t_u_u((g_209 == (void*)0), (safe_mul_func_uint8_t_u_u(((*g_59) , ((safe_mul_func_uint8_t_u_u((((*g_14) <= (safe_rshift_func_uint16_t_u_s((((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u(((l_221[2] , l_222) != (void*)0), l_204)), (*l_151))) == 0x2AL) <= 1L), 1))) , g_94.f0), (*p_23))) , l_204)), l_204))))))
            { 
                uint32_t l_223[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_223[i] = 1UL;
                l_204 = 0L;
                (*l_151) = l_223[1];
                for (g_54 = 0; (g_54 == 21); g_54++)
                { 
                    int32_t l_226 = (-1L);
                    int32_t **l_227 = &l_152[0];
                    l_226 |= p_22;
                    (*l_227) = &g_31;
                    if (p_24)
                        continue;
                }
                return l_228;
            }
            else
            { 
                uint64_t *l_229 = &g_122;
                union U0 * const l_235[4] = {&l_228,&l_228,&l_228,&l_228};
                int32_t l_246 = 8L;
                int i;
                if ((((void*)0 == l_229) > (g_4 == (l_204 = (((*l_206) = (((safe_mod_func_int64_t_s_s((safe_sub_func_int32_t_s_s(1L, g_234)), l_204)) , l_229) == l_222)) > (-3L))))))
                { 
                    union U0 *l_237 = (void*)0;
                    union U0 **l_236 = &l_237;
                    uint8_t *l_240 = &g_85;
                    uint16_t l_251 = 65535UL;
                    int16_t *l_252 = &g_53[2];
                    if (p_25)
                        break;
                    (*l_236) = l_235[3];
                    l_246 = (((*g_209) ^= l_204) ^ (0xBDCEL && (safe_add_func_int8_t_s_s((p_23 != (g_241 = l_240)), (safe_sub_func_int64_t_s_s((safe_add_func_int32_t_s_s(((*l_151) = ((void*)0 != &l_178)), p_22)), p_24))))));
                    g_31 = (((safe_rshift_func_int16_t_s_s(((*l_252) = (g_90 != l_251)), 15)) & g_51) <= ((safe_lshift_func_uint16_t_u_s((safe_add_func_int64_t_s_s((((-4L) ^ p_22) < (g_192 & ((safe_rshift_func_uint16_t_u_s(l_246, p_24)) , p_25))), g_15[1][1])), 15)) < p_25));
                }
                else
                { 
                    int64_t **l_263 = &l_200;
                    uint8_t l_285[7];
                    int i;
                    for (i = 0; i < 7; i++)
                        l_285[i] = 0x65L;
                    (*l_151) = ((safe_add_func_int64_t_s_s((safe_mod_func_uint32_t_u_u(((((((l_264 = l_263) == l_202) && ((((l_246 = ((safe_rshift_func_uint8_t_u_s(((safe_add_func_int32_t_s_s(((~(((p_22 < (safe_sub_func_uint64_t_u_u(((safe_div_func_uint64_t_u_u(0x226FB7A4C9A174EFLL, ((*l_222) |= (0xF2D15554L < ((*l_191) = (safe_div_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_rshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s(l_246, 2)), 5)), 1L)), p_25)), l_284[4][2][0]))))))) , g_51), g_54))) >= p_22) , g_192)) > 6L), g_53[2])) > p_22), 4)) , p_22)) == 6UL) || (*p_23)) || (*g_14))) == 0xBF52318AL) && (*g_209)) | (*g_14)), g_52[0])), g_194)) ^ 1L);
                    ++l_285[5];
                    (*l_151) |= (safe_mod_func_uint32_t_u_u(g_52[0], 0x7034F7F4L));
                    return g_290;
                }
            }
            for (g_194 = 7; (g_194 <= 39); ++g_194)
            { 
                if (g_192)
                    goto lbl_293;
                return l_294;
            }
            if ((l_204 = (((*l_299) = g_295) == (void*)0)))
            { 
                (*l_151) ^= p_25;
                return l_228;
            }
            else
            { 
                int64_t l_310 = 0xED313F7A61055516LL;
                int32_t l_314 = 0L;
                int32_t l_315[5] = {0xF45954D8L,0xF45954D8L,0xF45954D8L,0xF45954D8L,0xF45954D8L};
                int64_t l_342 = 4L;
                int i;
                (*g_297) = (****l_299);
                for (g_31 = (-9); (g_31 >= 27); g_31++)
                { 
                    uint32_t l_345 = 0x485ED991L;
                    g_308 = ((safe_rshift_func_uint8_t_u_u(0xBEL, 5)) <= (0xFE66ED0BEC7A0F72LL > ((p_25 ^ (safe_mod_func_uint64_t_u_u(p_25, g_55[0]))) > p_25)));
                    g_321[3][2][1]--;
                    l_315[4] = (3L != ((safe_rshift_func_int8_t_s_u((safe_div_func_int32_t_s_s((safe_div_func_uint32_t_u_u((g_311[0][0] && ((*l_193) ^= ((((safe_lshift_func_int8_t_s_u((safe_mul_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(((*g_14) |= 0x8FL), 0)), (safe_lshift_func_uint16_t_u_s((*g_209), (l_204 = ((safe_add_func_uint64_t_u_u(0UL, (l_344 = (((((safe_add_func_int64_t_s_s(l_342, g_153)) & 0xBB9E6809L) != l_343) && p_24) , 0x3A63B0F016774352LL)))) , 3L)))))), 4)) >= 0xC4L) | (*g_209)) == g_85))), g_312)), 0x0F4E434CL)), 1)) < 1UL));
                    if (l_315[3])
                        continue;
                    l_345++;
                }
                (***g_295) = (***g_295);
            }
            return l_228;
        }
    }
    return g_290;
}



static union U1 * func_28(uint32_t  p_29)
{ 
    int32_t *l_30 = &g_31;
    int32_t l_32 = (-1L);
    int32_t *l_33 = (void*)0;
    int32_t *l_34 = (void*)0;
    int32_t *l_35 = &g_31;
    int32_t l_36 = 0L;
    int32_t *l_37 = &l_32;
    int32_t *l_38 = &g_31;
    int32_t *l_39 = &l_36;
    int32_t *l_40 = &g_31;
    int32_t *l_41 = &l_32;
    int32_t *l_42 = &l_36;
    int32_t *l_43 = &l_32;
    int32_t l_44[7][1][4] = {{{1L,0xBCA0BECCL,1L,0xBCA0BECCL}},{{1L,0xBCA0BECCL,1L,0xBCA0BECCL}},{{1L,0xBCA0BECCL,1L,0xBCA0BECCL}},{{1L,0xBCA0BECCL,1L,0xBCA0BECCL}},{{1L,0xBCA0BECCL,1L,0xBCA0BECCL}},{{1L,0xBCA0BECCL,1L,0xBCA0BECCL}},{{1L,0xBCA0BECCL,1L,0xBCA0BECCL}}};
    int32_t *l_45 = &l_44[3][0][3];
    int32_t *l_46 = &l_32;
    int32_t *l_47[6][1][6] = {{{(void*)0,&l_36,&l_36,&l_32,&l_32,&l_44[3][0][3]}},{{&g_4,(void*)0,&l_44[0][0][2],&l_32,&l_32,&l_44[0][0][2]}},{{(void*)0,(void*)0,&l_32,&l_44[0][0][2],&l_36,&l_32}},{{&l_32,&g_31,(void*)0,(void*)0,&l_36,&l_32}},{{&g_4,&l_32,(void*)0,&g_4,(void*)0,&l_32}},{{&l_32,&g_4,&l_32,&l_44[3][0][0],&l_44[4][0][3],&l_44[0][0][2]}}};
    uint64_t l_48 = 0x9A46BB218AD385E3LL;
    int i, j, k;
    l_48++;
    g_56--;
    return g_59;
}



static union U1 * func_63(union U1 * const  p_64, int16_t  p_65, int32_t  p_66, int32_t  p_67, uint64_t  p_68)
{ 
    int32_t l_105 = 0x0F8EF8B4L;
    int32_t l_110 = (-1L);
    int32_t l_111 = (-4L);
    union U0 l_128 = {0};
    int32_t *l_129 = &l_105;
    int64_t *l_140 = &g_90;
    union U1 *l_147 = &g_94;
    for (p_66 = 0; (p_66 <= 9); p_66 = safe_add_func_int64_t_s_s(p_66, 2))
    { 
        int32_t *l_99[5][7] = {{&g_31,&g_4,(void*)0,&g_4,&g_31,&g_31,&g_4},{&g_31,&g_31,&g_31,&g_4,&g_4,&g_31,&g_31},{&g_4,&g_31,(void*)0,(void*)0,&g_31,&g_4,&g_31},{&g_31,&g_4,&g_4,&g_31,&g_31,&g_31,&g_4},{&g_31,&g_31,&g_4,(void*)0,&g_4,&g_31,&g_31}};
        int32_t **l_100 = &l_99[2][0];
        uint8_t *l_101 = &g_85;
        int8_t l_104 = 0x4AL;
        int i, j;
        (*l_100) = l_99[3][3];
        l_105 &= (((((g_85 && 1L) == (g_31 &= p_65)) != ((l_101 != (p_68 , (void*)0)) > (safe_div_func_int32_t_s_s(l_104, g_54)))) == p_67) < g_53[2]);
        for (g_51 = 0; (g_51 <= 28); g_51 = safe_add_func_int32_t_s_s(g_51, 3))
        { 
            uint8_t l_113[3];
            int32_t l_125 = 4L;
            int i;
            for (i = 0; i < 3; i++)
                l_113[i] = 0x5DL;
            for (p_65 = 0; (p_65 <= (-8)); p_65--)
            { 
                int32_t l_112[6];
                uint8_t *l_120 = &l_113[2];
                uint64_t *l_121 = &g_122;
                int32_t *l_130[3];
                int i;
                for (i = 0; i < 6; i++)
                    l_112[i] = 0L;
                for (i = 0; i < 3; i++)
                    l_130[i] = &l_112[1];
                l_113[2]++;
                if (((safe_mod_func_uint32_t_u_u((0x4B8F16CCL >= ((((safe_div_func_uint64_t_u_u(((*l_121) = (l_120 != (p_66 , l_101))), (safe_mul_func_uint16_t_u_u((l_125 = 65526UL), ((((safe_mod_func_uint32_t_u_u((l_128 , 0x0D848C12L), l_105)) > 0x9760L) ^ g_15[1][3]) || g_53[2]))))) , &p_65) == &g_54) != p_67)), 0xC69FB00BL)) == g_90))
                { 
                    int64_t *l_139 = &g_90;
                    l_129 = (void*)0;
                    (*l_100) = (*l_100);
                    l_130[2] = &l_125;
                    (*l_100) = &g_3;
                    l_125 = (g_56 <= (safe_unary_minus_func_int8_t_s((safe_add_func_int32_t_s_s((0x79BCA128892B40E8LL && ((l_113[1] & p_67) , (safe_add_func_uint64_t_u_u(((((*l_139) ^= (1UL ^ (safe_lshift_func_int8_t_s_u(0xDDL, (+g_55[0]))))) , p_68) <= p_67), 1L)))), 0x85ED08B2L)))));
                }
                else
                { 
                    l_125 = (l_140 == (void*)0);
                }
                for (g_90 = 0; (g_90 < (-28)); g_90 = safe_sub_func_int8_t_s_s(g_90, 9))
                { 
                    uint8_t l_144 = 255UL;
                    l_144 = (g_31 ^= ((&g_90 != (void*)0) < ((void*)0 != g_143)));
                }
                l_105 = (safe_mod_func_int64_t_s_s(0x17C95AB7803ABDF9LL, 0x38938347192FD70ELL));
            }
        }
    }
    return l_147;
}



static union U1 * func_69(const int8_t * p_70)
{ 
    int16_t *l_72 = &g_54;
    int32_t l_75 = (-1L);
    uint8_t *l_84 = &g_85;
    int32_t l_86 = 1L;
    int64_t *l_89[3];
    int32_t l_91 = 9L;
    int32_t l_92 = 1L;
    union U1 *l_93 = &g_94;
    int i;
    for (i = 0; i < 3; i++)
        l_89[i] = &g_90;
    l_92 |= (((*l_72) ^= g_55[0]) != ((safe_mul_func_uint16_t_u_u((l_75 = l_75), ((((((((safe_lshift_func_uint8_t_u_s(0xC1L, 7)) & (safe_rshift_func_uint16_t_u_u(((safe_div_func_int8_t_s_s((((safe_lshift_func_uint8_t_u_u(((*l_84) = g_56), l_86)) && l_86) , ((*g_14) = ((safe_mod_func_int32_t_s_s((((l_86 = g_55[0]) && l_86) || l_86), l_91)) > l_91))), l_91)) && (-10L)), 14))) | g_90) && l_91) & (-1L)) || g_55[0]) ^ l_91) != l_91))) & l_91));
    return l_93;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_15[i][j], "g_15[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_51, "g_51", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_52[i], "g_52[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_53[i], "g_53[i]", print_hash_value);

    }
    transparent_crc(g_54, "g_54", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_55[i], "g_55[i]", print_hash_value);

    }
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_85, "g_85", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_94.f0, "g_94.f0", print_hash_value);
    transparent_crc(g_122, "g_122", print_hash_value);
    transparent_crc(g_153, "g_153", print_hash_value);
    transparent_crc(g_192, "g_192", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    transparent_crc(g_210, "g_210", print_hash_value);
    transparent_crc(g_234, "g_234", print_hash_value);
    transparent_crc(g_308, "g_308", print_hash_value);
    transparent_crc(g_309, "g_309", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_311[i][j], "g_311[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_312, "g_312", print_hash_value);
    transparent_crc(g_316, "g_316", print_hash_value);
    transparent_crc(g_318, "g_318", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_320[i][j], "g_320[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_321[i][j][k], "g_321[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_352[i], "g_352[i]", print_hash_value);

    }
    transparent_crc(g_425, "g_425", print_hash_value);
    transparent_crc(g_454, "g_454", print_hash_value);
    transparent_crc(g_486, "g_486", print_hash_value);
    transparent_crc(g_589, "g_589", print_hash_value);
    transparent_crc(g_684, "g_684", print_hash_value);
    transparent_crc(g_771, "g_771", print_hash_value);
    transparent_crc(g_775, "g_775", print_hash_value);
    transparent_crc(g_780, "g_780", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_781[i], "g_781[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_815[i], "g_815[i]", print_hash_value);

    }
    transparent_crc(g_876, "g_876", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_941[i][j], "g_941[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_942, "g_942", print_hash_value);
    transparent_crc(g_943, "g_943", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_944[i], "g_944[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
