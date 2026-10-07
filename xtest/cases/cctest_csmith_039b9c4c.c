// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_039b9c4c.c --- cctest case csmith_039b9c4c (csmith seed 60529740)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x21ac3316 */
/* @exp_ticks 0xf0b */
/* @sim_err 2806 */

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

// Options:   -s 60529740 -o /tmp/csmith_gen_dtrzrrpj/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int8_t  f0;
   int16_t  f1;
   int64_t  f2;
};

struct S1 {
   int64_t  f0;
};

union U2 {
   int16_t  f0;
};


static int32_t g_2 = (-1L);
static uint16_t g_22 = 65528UL;
static int64_t g_29[2][1][1] = {{{0L}},{{0L}}};
static int32_t g_44 = 5L;
static int32_t g_45 = 0xCE01153AL;
static uint64_t g_52 = 0UL;
static uint32_t g_56[3][3] = {{1UL,1UL,1UL},{1UL,1UL,1UL},{1UL,1UL,1UL}};
static struct S0 g_58 = {0x2CL,-1L,6L};
static struct S1 g_69 = {9L};
static union U2 g_72 = {-6L};
static uint64_t g_73 = 0x3651A330C13F5ED5LL;
static int8_t g_75 = 0x13L;
static uint32_t g_89[4][5] = {{0x7EA63F3DL,4294967295UL,0x7EA63F3DL,4294967295UL,0x7EA63F3DL},{0x61D2E80BL,0x61D2E80BL,0x61D2E80BL,0x61D2E80BL,0x61D2E80BL},{0x7EA63F3DL,4294967295UL,0x7EA63F3DL,4294967295UL,0x7EA63F3DL},{0x61D2E80BL,0x61D2E80BL,0x61D2E80BL,0x61D2E80BL,0x61D2E80BL}};
static uint16_t g_92 = 65535UL;
static int64_t g_108[3][3][3] = {{{0L,(-1L),0xD9E31D749550B438LL},{0xFC4A87E6343A15A7LL,0xFC4A87E6343A15A7LL,1L},{0x48D7F838922964CBLL,(-1L),(-1L)}},{{1L,1L,0x99FC800275E99C33LL},{0x48D7F838922964CBLL,0xC337E5C358597494LL,0x48D7F838922964CBLL},{1L,(-1L),1L}},{{(-1L),(-1L),0x48D7F838922964CBLL},{0x99FC800275E99C33LL,(-1L),(-1L)},{0x48D7F838922964CBLL,0L,0xC337E5C358597494LL}}};
static int32_t g_112 = 1L;
static const uint64_t g_135 = 0x3813938A0512332CLL;



static struct S1  func_1(void);
static union U2  func_8(uint16_t  p_9);
static struct S0  func_14(union U2  p_15);
static union U2  func_16(uint32_t  p_17);




static struct S1  func_1(void)
{ 
    int32_t l_10 = 0x66A92721L;
    struct S0 l_70[1][1] = {{{0x48L,0x4F12L,-1L}}};
    uint64_t l_76 = 0x8C55CA0DA2B3C28CLL;
    uint32_t l_114 = 18446744073709551615UL;
    int16_t l_155 = (-1L);
    struct S1 l_159 = {0x28875917A22F150DLL};
    int i, j;
    for (g_2 = (-14); (g_2 == (-14)); g_2++)
    { 
        uint16_t l_5[1][2];
        struct S0 l_71 = {0xC0L,0x0825L,-1L};
        int32_t l_81 = (-1L);
        int64_t l_113 = 0x19B671196D9F78EBLL;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_5[i][j] = 65535UL;
        }
        if ((g_2 < l_5[0][1]))
        { 
            uint32_t l_13[3];
            int32_t l_74 = 0x3F42B3FDL;
            int i;
            for (i = 0; i < 3; i++)
                l_13[i] = 1UL;
            if (g_2)
                break;
            if (((((safe_sub_func_int8_t_s_s((func_8(l_10) , 0x66L), 0x65L)) , l_13[0]) | l_5[0][1]) , 0x850270F9L))
            { 
                l_71 = (l_70[0][0] = func_14(func_16(l_10)));
                g_44 = (((g_52 = g_56[0][0]) || l_70[0][0].f0) | ((l_10 = (l_70[0][0].f1 <= (g_72 , g_56[2][0]))) != g_2));
            }
            else
            { 
                g_45 = ((g_73 = (0xAAL && l_70[0][0].f1)) >= (l_74 = 0x4AL));
                return g_69;
            }
            l_76--;
        }
        else
        { 
            uint8_t l_82 = 0x61L;
            int32_t l_90[2];
            int8_t l_136 = 0x91L;
            int i;
            for (i = 0; i < 2; i++)
                l_90[i] = 0x4FFAFD2AL;
            for (g_58.f0 = 0; (g_58.f0 >= (-4)); g_58.f0 = safe_sub_func_int8_t_s_s(g_58.f0, 4))
            { 
                l_81 |= (-1L);
                --l_82;
            }
            if ((safe_rshift_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_u(0xD7ECL, 2)) || (g_29[1][0][0] || ((g_29[0][0][0] = (g_89[1][2] >= (((l_82 < l_71.f1) || l_71.f2) || l_71.f0))) && g_45))), g_58.f1)))
            { 
                int64_t l_91 = 0xDC16D461820E1BCBLL;
                --g_92;
                g_69 = g_69;
                if (l_91)
                    break;
            }
            else
            { 
                uint64_t l_107 = 0x8C809647BF50803CLL;
                int64_t l_109[3][4] = {{0x447B4B0677A089C8LL,0xC06D41FC1B3DFEA1LL,0x447B4B0677A089C8LL,0xC06D41FC1B3DFEA1LL},{0x447B4B0677A089C8LL,0xC06D41FC1B3DFEA1LL,0x447B4B0677A089C8LL,0xC06D41FC1B3DFEA1LL},{0x447B4B0677A089C8LL,0xC06D41FC1B3DFEA1LL,0x447B4B0677A089C8LL,0xC06D41FC1B3DFEA1LL}};
                int32_t l_110 = 0L;
                int32_t l_111 = 0x8202A807L;
                int i, j;
                g_45 &= (g_89[2][4] & ((safe_lshift_func_int8_t_s_u((0xD5L != (g_108[2][1][0] |= (((safe_mod_func_int64_t_s_s(((g_58.f1 = (!(safe_add_func_int16_t_s_s((~((g_69 , (safe_add_func_uint32_t_u_u(((safe_lshift_func_int8_t_s_s(((g_58.f2 < g_56[1][1]) < g_29[1][0][0]), 7)) <= l_107), l_5[0][1]))) >= l_82)), l_107)))) < g_2), (-2L))) , 0x7CL) || 0L))), 7)) <= g_72.f0));
                ++l_114;
            }
            if ((g_29[1][0][0] != 0x44C23B8D9BCA39D2LL))
            { 
                uint64_t l_134 = 18446744073709551615UL;
                int32_t l_137 = (-3L);
                g_112 &= ((safe_rshift_func_int8_t_s_s((l_136 = (safe_add_func_uint64_t_u_u(18446744073709551615UL, (safe_add_func_int64_t_s_s((((l_134 = (~(((safe_div_func_uint8_t_u_u((safe_div_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_u(((safe_mod_func_uint8_t_u_u((((0xDB1924C0CEF9D813LL < g_108[1][1][1]) , (safe_mod_func_int16_t_s_s(3L, g_58.f0))) & l_113), g_72.f0)) != g_73), l_10)) & l_10), g_75)), l_90[0])) && 0xE7DF7C47L) || g_52))) || l_134) == g_58.f0), g_135))))), g_89[1][2])) , l_137);
                if (l_82)
                    break;
            }
            else
            { 
                int16_t l_145[5][5] = {{2L,2L,0xF31DL,0x7363L,0L},{1L,0L,(-1L),0x7363L,0x7363L},{0x7363L,(-4L),0x7363L,0xF536L,0x7BD1L},{(-1L),0L,1L,0xA373L,0x7BD1L},{0xF31DL,2L,2L,0xF31DL,0x7363L}};
                int i, j;
                l_145[2][2] = ((safe_add_func_uint64_t_u_u((l_136 == (safe_add_func_uint64_t_u_u(((((4294967295UL ^ (safe_unary_minus_func_int8_t_s(((safe_lshift_func_uint8_t_u_s(g_44, (g_45 < 0xBF106CF2L))) && 0x2C1B4120L)))) != l_71.f0) != 0xB245C393FB47EBAELL) <= 0x73L), 0x1E940A49417E072ELL))), g_56[0][0])) != 0L);
                l_10 ^= 1L;
            }
        }
        if (((g_29[0][0][0] = (0x23L | ((safe_mul_func_int8_t_s_s((g_44 | (g_22 | 0xCC771BE4L)), l_81)) , l_71.f1))) && l_71.f0))
        { 
            uint32_t l_152 = 0x00671E2BL;
            for (g_58.f1 = 0; (g_58.f1 >= 0); g_58.f1 -= 1)
            { 
                int i, j;
                g_112 = (((safe_lshift_func_uint16_t_u_s(((safe_mod_func_int16_t_s_s((((((g_2 , l_70[g_58.f1][g_58.f1]) , l_70[g_58.f1][g_58.f1].f2) && (0xB62B2D3F7E234033LL ^ 0x3A725CFA702CAF5ALL)) <= 0L) < l_81), (-1L))) != l_71.f2), 14)) != l_10) == g_56[0][0]);
            }
            --l_152;
        }
        else
        { 
            uint16_t l_156[4][4][2] = {{{65535UL,65535UL},{65535UL,65535UL},{65535UL,65535UL},{65535UL,65535UL}},{{65535UL,65535UL},{65535UL,65535UL},{65535UL,65535UL},{65535UL,65535UL}},{{65535UL,65535UL},{65535UL,65535UL},{65535UL,65535UL},{65535UL,65535UL}},{{65535UL,65535UL},{65535UL,65535UL},{65535UL,65535UL},{65535UL,65535UL}}};
            int i, j, k;
            l_156[3][1][1]++;
        }
    }
    return l_159;
}



static union U2  func_8(uint16_t  p_9)
{ 
    struct S0 l_11 = {0x82L,0L,0x6E229EDCA8FECF79LL};
    union U2 l_12 = {1L};
    l_11 = l_11;
    return l_12;
}



static struct S0  func_14(union U2  p_15)
{ 
    g_69 = g_69;
    return g_58;
}



static union U2  func_16(uint32_t  p_17)
{ 
    uint64_t l_43 = 0x7BAA9D707D8EB7BFLL;
    union U2 l_62 = {6L};
    union U2 l_68 = {0x98B2L};
    g_22 = (safe_div_func_int32_t_s_s((safe_lshift_func_int16_t_s_s(1L, 2)), (p_17 ^ g_2)));
    for (p_17 = 0; (p_17 >= 12); p_17++)
    { 
        int32_t l_57 = 0xE4BCA0F9L;
        int64_t l_67 = (-5L);
        for (g_22 = 26; (g_22 < 5); g_22 = safe_sub_func_uint8_t_u_u(g_22, 5))
        { 
            uint16_t l_30 = 0x6293L;
            if ((safe_rshift_func_uint8_t_u_u((0x0B63L < ((l_30++) != p_17)), 5)))
            { 
                struct S0 l_55 = {0x8EL,0x80B0L,5L};
                g_45 ^= (safe_div_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(255UL, 7)), (safe_rshift_func_uint16_t_u_s((g_29[1][0][0] > 248UL), (safe_mod_func_uint64_t_u_u(((g_44 = ((safe_lshift_func_uint16_t_u_s(((p_17 != l_43) & 0xF455DBFE6B87C265LL), g_29[1][0][0])) , p_17)) || g_29[1][0][0]), p_17))))));
                g_45 &= 0L;
                g_45 = (p_17 , ((safe_mul_func_int8_t_s_s(((p_17 != (safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(((g_52 |= 0x68169B2B29335309LL) | (!(g_56[0][0] = ((~((l_55 , 0x1DBFA2F90942075DLL) , 0x1ECBC59A6287676ELL)) <= g_29[1][0][0])))), g_45)), 5))) == 0x57L), 0xD0L)) > l_57));
            }
            else
            { 
                uint16_t l_59 = 65529UL;
                g_58 = g_58;
                --l_59;
            }
        }
        g_44 = (((g_58 , (l_62 , ((p_17 , (safe_lshift_func_int8_t_s_s((safe_mod_func_int16_t_s_s((l_67 , 5L), g_29[1][0][0])), 6))) == 0x58AC42121A659E80LL))) | p_17) & g_52);
    }
    return l_68;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_22, "g_22", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_29[i][j][k], "g_29[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_56[i][j], "g_56[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_58.f0, "g_58.f0", print_hash_value);
    transparent_crc(g_58.f1, "g_58.f1", print_hash_value);
    transparent_crc(g_58.f2, "g_58.f2", print_hash_value);
    transparent_crc(g_69.f0, "g_69.f0", print_hash_value);
    transparent_crc(g_72.f0, "g_72.f0", print_hash_value);
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_89[i][j], "g_89[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_92, "g_92", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_108[i][j][k], "g_108[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
