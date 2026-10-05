// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_0aed2c43.c --- cctest case csmith_0aed2c43 (csmith seed 183315523)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x33b29e4b */
/* @exp_ticks 0xdb6 */
/* @sim_err 4.92 */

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

// Options:   -s 183315523 -o /tmp/csmith_gen_8bcss7gn/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int8_t  f0;
   const uint32_t  f1;
   uint8_t  f2;
   int16_t  f3;
   int32_t  f4;
};

union U1 {
   int32_t  f0;
   uint32_t  f1;
};


static int32_t g_2[2][5] = {{0xAD4351CDL,0xAD4351CDL,0xAD4351CDL,0xAD4351CDL,0xAD4351CDL},{(-1L),7L,(-1L),7L,(-1L)}};
static int32_t g_15 = 1L;
static uint16_t g_22[5] = {65535UL,65535UL,65535UL,65535UL,65535UL};
static int64_t g_33 = 0xD4F39AB1B57606ABLL;
static int64_t g_77 = 0xE55E195D318EE11ELL;
static uint32_t g_90 = 1UL;
static uint16_t g_96 = 65535UL;
static int32_t g_103 = 0x5F243A6BL;
static int32_t g_115 = 6L;
static uint16_t g_133[3][5] = {{1UL,1UL,1UL,1UL,1UL},{65532UL,65532UL,65532UL,65532UL,65532UL},{1UL,1UL,1UL,1UL,1UL}};
static int64_t g_174 = 0x7C6EF0018B1378FCLL;



static uint32_t  func_1(void);
static uint16_t  func_3(union U1  p_4, uint8_t  p_5, const uint16_t  p_6, uint32_t  p_7, int32_t  p_8);
static uint16_t  func_10(int8_t  p_11, int32_t  p_12, int64_t  p_13, int8_t  p_14);
static int32_t  func_26(struct S0  p_27, uint64_t  p_28, uint32_t  p_29, int32_t  p_30, int16_t  p_31);




static uint32_t  func_1(void)
{ 
    union U1 l_9 = {0L};
    int32_t l_16 = 0x1D6A56C3L;
    int32_t l_80[2];
    uint32_t l_111 = 0UL;
    const uint8_t l_154[5] = {252UL,252UL,252UL,252UL,252UL};
    uint16_t l_173 = 0x3C01L;
    uint32_t l_175 = 0x25A1EA19L;
    uint64_t l_176 = 1UL;
    int i;
    for (i = 0; i < 2; i++)
        l_80[i] = 0x01F95A7FL;
    l_80[0] = (((g_2[0][1] , func_3(l_9, (0x21E9L == func_10((((l_16 &= (g_15 = (((l_9.f0 & 3L) , 0x0796840EL) != 0x495231FBL))) , l_16) | 1UL), l_9.f1, l_9.f1, g_2[0][1])), g_2[1][3], g_2[0][1], l_9.f1)) , 0L) > (-10L));
    for (l_9.f0 = 0; (l_9.f0 != (-2)); l_9.f0--)
    { 
        uint16_t l_104 = 0xE8DFL;
        int32_t l_112 = 0xA87377D1L;
        uint8_t l_114 = 1UL;
        int32_t l_135 = 7L;
        for (g_77 = 0; (g_77 == (-15)); g_77--)
        { 
            uint64_t l_95 = 2UL;
            int16_t l_113 = 0xA3B4L;
            int8_t l_144 = (-3L);
            for (l_16 = 0; (l_16 > 0); l_16 = safe_add_func_int32_t_s_s(l_16, 5))
            { 
                int8_t l_89 = (-10L);
                g_96 = (safe_sub_func_uint8_t_u_u(((g_90 = l_89) == (safe_add_func_int16_t_s_s((g_22[2] | ((safe_mul_func_uint16_t_u_u(g_77, l_95)) , 0x0FL)), 0xCE4CL))), g_22[1]));
            }
            for (g_15 = 4; (g_15 >= 1); g_15 -= 1)
            { 
                int16_t l_134 = (-9L);
                int32_t l_145[4] = {(-1L),(-1L),(-1L),(-1L)};
                int i;
                g_115 ^= (l_114 = ((((safe_mod_func_int64_t_s_s((((((safe_mod_func_int8_t_s_s(((safe_add_func_int8_t_s_s((((l_112 &= ((--l_104) ^ (safe_rshift_func_int16_t_s_u((safe_rshift_func_uint16_t_u_s(((g_22[g_15] > (g_22[g_15] , (-5L))) >= ((g_77 != 1L) | g_15)), l_111)), 12)))) < g_96) ^ 6UL), l_113)) | 0x9352247AL), g_2[0][1])) >= l_9.f0) < (-10L)) == g_90) >= l_9.f0), 0x33D480AB10ED2AF6LL)) , (-1L)) & g_96) < g_90));
                l_135 = (safe_add_func_uint64_t_u_u((((safe_add_func_int32_t_s_s((((((safe_lshift_func_uint8_t_u_s((safe_lshift_func_int16_t_s_s((l_134 = ((((g_22[2] ^ (1UL != g_90)) == (((safe_mod_func_uint32_t_u_u(((!(safe_mod_func_uint16_t_u_u((safe_div_func_int8_t_s_s((g_133[0][2] = ((((0xA3DCFAEA6509D46BLL == g_33) , 1UL) | g_90) | g_2[1][4])), g_22[3])), g_115))) > 4UL), g_96)) , 0x3E8DDC73L) && 0x4D1FF7FBL)) < 0L) >= l_104)), 1)), g_15)) < g_90) , g_103) , 0xEE9ED184L) < 4294967287UL), 8L)) == 0x0EC936351E38D5F5LL) , l_134), g_115));
                l_80[0] = ((safe_lshift_func_int16_t_s_s(((1L == (safe_lshift_func_int16_t_s_s(g_22[1], 10))) <= ((safe_rshift_func_uint16_t_u_u(g_90, 11)) && (safe_mul_func_uint16_t_u_u(((l_145[1] &= (((g_90 != g_22[g_15]) || 65526UL) & l_144)) | 0x30L), g_2[0][1])))), 9)) , l_145[1]);
            }
        }
        l_80[1] |= g_15;
        for (l_112 = (-26); (l_112 == 16); l_112 = safe_add_func_uint32_t_u_u(l_112, 8))
        { 
            return g_22[3];
        }
    }
    l_176 = (~(((((safe_mod_func_uint32_t_u_u((g_90 | ((l_80[0] > (~(safe_div_func_int16_t_s_s(l_154[0], (safe_lshift_func_uint16_t_u_s((safe_sub_func_uint32_t_u_u((safe_add_func_uint32_t_u_u((l_175 ^= (l_16 = (g_174 |= (safe_mod_func_int64_t_s_s(((safe_mul_func_uint8_t_u_u(((((safe_div_func_int8_t_s_s(((safe_mod_func_int16_t_s_s((((((safe_mod_func_int8_t_s_s((((safe_rshift_func_uint8_t_u_u(l_173, g_22[2])) >= l_80[1]) && g_96), 0x8DL)) , l_154[0]) == 0x119ECE53CA36A7B8LL) >= 0x06L) , 0xFE35L), l_16)) == l_111), g_2[0][1])) & l_173) < 7L) | g_77), 255UL)) || l_154[0]), 0x605C23366CE57EE2LL))))), 4294967293UL)), l_154[0])), l_111)))))) && 9UL)), l_80[1])) < l_111) , l_9.f1) > 0x3AL) <= 0xA7L));
    return g_22[4];
}



static uint16_t  func_3(union U1  p_4, uint8_t  p_5, const uint16_t  p_6, uint32_t  p_7, int32_t  p_8)
{ 
    struct S0 l_32 = {-1L,0x57638FF4L,251UL,-9L,9L};
    int32_t l_55 = 0xF1F6A35EL;
    uint16_t l_56 = 0xB3D0L;
    int32_t l_78 = 0xA4D755E4L;
    int32_t l_79 = 1L;
    l_56 = (l_55 = func_26(l_32, (g_15 < (g_33 |= p_4.f0)), (safe_unary_minus_func_uint64_t_u((safe_add_func_int64_t_s_s(0x4F7A324C99FFFBC9LL, 1L)))), g_2[1][0], p_4.f0));
    l_79 = (l_78 = (safe_mod_func_int16_t_s_s((l_55 = (safe_rshift_func_int8_t_s_u((safe_sub_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u(((safe_sub_func_int16_t_s_s((safe_mul_func_int16_t_s_s(l_32.f1, ((safe_div_func_int64_t_s_s(((g_22[1]++) > ((((((safe_div_func_int8_t_s_s((safe_add_func_int8_t_s_s(((g_77 = 0xC16D211A92B6F801LL) < (g_15 , ((((l_32.f0 ^ 0xC3DAL) > p_8) ^ p_4.f1) <= l_32.f3))), 0L)), l_32.f2)) > g_2[0][1]) > g_15) != l_32.f3) <= 249UL) < l_32.f0)), 18446744073709551610UL)) > l_32.f1))), p_4.f0)) && l_55), g_2[1][4])) < g_2[0][1]), g_33)), 4))), l_32.f3)));
    return p_6;
}



static uint16_t  func_10(int8_t  p_11, int32_t  p_12, int64_t  p_13, int8_t  p_14)
{ 
    int8_t l_25 = 0x7AL;
    for (p_13 = (-9); (p_13 != (-21)); p_13--)
    { 
        uint32_t l_19 = 0x6C8951BBL;
        int32_t l_20 = (-1L);
        int32_t l_21[4][3][3] = {{{0x7D4763C6L,(-7L),0x8FED6C34L},{0xE06985BAL,1L,0x35CB5140L},{0x35CB5140L,1L,0x1D4B082BL}},{{0xABFF1EB7L,0x616D21B1L,0x7D4763C6L},{0x8FED6C34L,0xE06985BAL,(-7L)},{0x5950169FL,0x5950169FL,0xBB9A67B9L}},{{1L,0x5950169FL,0xFC4B664FL},{1L,0xE06985BAL,0x5950169FL},{0x9E6B99BFL,0x616D21B1L,0x35CB5140L}},{{(-7L),1L,0x5950169FL},{0xF9CA3EAAL,0xFC4B664FL,0xFC4B664FL},{0x5004286AL,0xABFF1EB7L,0xBB9A67B9L}}};
        int i, j, k;
        p_12 = l_19;
        g_22[1]--;
    }
    return l_25;
}



static int32_t  func_26(struct S0  p_27, uint64_t  p_28, uint32_t  p_29, int32_t  p_30, int16_t  p_31)
{ 
    int16_t l_43 = 0x6852L;
    int32_t l_52 = (-6L);
    int32_t l_53[2][3][5] = {{{1L,0L,0x77CE2A77L,0x77CE2A77L,0L},{0x54028E04L,0x9B80730AL,0x819B53B3L,0x819B53B3L,0x9B80730AL},{1L,0L,0x77CE2A77L,0x77CE2A77L,0L}},{{0x54028E04L,0x9B80730AL,0x819B53B3L,0x819B53B3L,0x9B80730AL},{1L,0L,0x77CE2A77L,0x77CE2A77L,0L},{0x54028E04L,0x9B80730AL,0x819B53B3L,0x819B53B3L,0x9B80730AL}}};
    int32_t l_54[1];
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_54[i] = (-1L);
    l_54[0] = ((safe_mod_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u(g_33, (safe_mul_func_uint16_t_u_u(((((l_43 = g_15) | (safe_sub_func_int64_t_s_s((~((p_27.f2 = ((l_53[0][0][0] |= (~(p_28 , (p_30 = (safe_lshift_func_int16_t_s_u(((l_52 = (safe_mod_func_int64_t_s_s(0xAFD3265C9E2F093BLL, p_27.f1))) < g_15), 12)))))) != 1L)) ^ 0xD1L)), 18446744073709551615UL))) , 0xE23848A66BE80DA3LL) || 0x4C7C59AE0A12E6C4LL), 8UL)))), l_54[0])) || 1UL);
    return l_43;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_2[i][j], "g_2[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_15, "g_15", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_22[i], "g_22[i]", print_hash_value);

    }
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_133[i][j], "g_133[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_174, "g_174", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
