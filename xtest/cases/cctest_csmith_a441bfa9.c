// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a441bfa9.c --- cctest case csmith_a441bfa9 (csmith seed 2755772329)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x20f7260a */
/* @exp_ticks 0x1052 */
/* @sim_err 8.77 */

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

// Options:   -s 2755772329 -o /tmp/csmith_gen_gb527wi_/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
   uint8_t  f1;
   uint32_t  f2;
   int16_t  f3;
   uint16_t  f4;
   int8_t  f5;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint8_t  f0;
   int16_t  f1;
   const uint64_t  f2;
};
#pragma pack(pop)

union U2 {
   int8_t  f0;
   int16_t  f1;
   struct S1  f2;
   const int32_t  f3;
};


static int8_t g_22 = 1L;
static union U2 g_23 = {0L};
static int16_t g_36 = 0L;
static int16_t g_37 = 1L;
static int64_t g_39[4][2][4] = {{{0x93CC9D6C8400B8F3LL,0x67A95534FD39EF5BLL,(-7L),0xEC767DBF12959AF2LL},{1L,0x67A95534FD39EF5BLL,1L,0L}},{{0x67A95534FD39EF5BLL,0xA88FF7673ED13222LL,2L,0x927EED050B7F45B6LL},{0x927EED050B7F45B6LL,0xEC767DBF12959AF2LL,0x93CC9D6C8400B8F3LL,0xA88FF7673ED13222LL}},{{0x7E12FD89D6848298LL,0x93CC9D6C8400B8F3LL,0x93CC9D6C8400B8F3LL,0x7E12FD89D6848298LL},{0x927EED050B7F45B6LL,0L,2L,1L}},{{0x67A95534FD39EF5BLL,0x4F509E13C9534CE5LL,1L,1L},{1L,1L,(-7L),1L}}};
static uint8_t g_41 = 247UL;
static int32_t g_44 = 1L;
static struct S0 g_45 = {4L,1UL,0xAF53C8CBL,0x698BL,0x832AL,-1L};
static int16_t g_66 = 0x52C7L;
static struct S0 g_117[5] = {{1L,0xE9L,1UL,1L,0UL,1L},{1L,0xE9L,1UL,1L,0UL,1L},{1L,0xE9L,1UL,1L,0UL,1L},{1L,0xE9L,1UL,1L,0UL,1L},{1L,0xE9L,1UL,1L,0UL,1L}};
static uint16_t g_127 = 0xA79CL;
static uint16_t g_128 = 0x09C6L;
static int16_t g_135 = (-1L);
static int64_t g_136 = 0x939E12E8AAE058F2LL;
static uint8_t g_137 = 0xE4L;
static int32_t g_140 = 0L;



static int32_t  func_1(void);
static uint16_t  func_6(int64_t  p_7, const uint64_t  p_8);
static int16_t  func_10(int32_t  p_11, int32_t  p_12, int32_t  p_13, uint32_t  p_14, uint16_t  p_15);
static int32_t  func_17(int8_t  p_18, uint8_t  p_19, int32_t  p_20, union U2  p_21);




static int32_t  func_1(void)
{ 
    int8_t l_16 = (-7L);
    uint64_t l_67 = 7UL;
    uint8_t l_191 = 0x3BL;
    int64_t l_192 = 0xE24D0F4EB8E824C8LL;
    l_192 = (safe_sub_func_uint64_t_u_u(((((safe_mul_func_uint16_t_u_u(func_6((((g_23.f0 = (~func_10(l_16, func_17(g_22, ((0xFAL && l_16) , l_16), l_16, g_23), l_67, l_67, g_22))) & l_67) , 0x9A5CE7656207CCB1LL), l_16), g_22)) , l_191) , g_117[2].f0) || 0L), g_136));
    g_140 |= ((-1L) | (safe_lshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_s((((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s(l_16, 8)), l_16)) != ((g_23 , 18446744073709551615UL) , l_192)) , g_45.f2), 4)) >= g_45.f1), l_192)));
    return l_191;
}



static uint16_t  func_6(int64_t  p_7, const uint64_t  p_8)
{ 
    uint32_t l_82 = 0x458B9948L;
    struct S0 l_83 = {0x1860F42E901CC30FLL,0UL,18446744073709551615UL,0x4DB6L,9UL,-6L};
    int32_t l_108 = (-1L);
    int32_t l_109 = (-9L);
    int32_t l_141 = (-1L);
    uint64_t l_142[5];
    uint16_t l_182[4][3] = {{1UL,1UL,1UL},{65535UL,65535UL,65535UL},{1UL,1UL,1UL},{65535UL,65535UL,65535UL}};
    int32_t l_183 = 0x3A24A825L;
    int32_t l_184[5] = {0x16F4F35BL,0x16F4F35BL,0x16F4F35BL,0x16F4F35BL,0x16F4F35BL};
    int i, j;
    for (i = 0; i < 5; i++)
        l_142[i] = 0xC544D90D512875DDLL;
    for (g_45.f5 = 0; (g_45.f5 < (-4)); g_45.f5 = safe_sub_func_int32_t_s_s(g_45.f5, 2))
    { 
        uint16_t l_80 = 0x5405L;
        int32_t l_81[2];
        uint32_t l_107 = 4294967288UL;
        struct S0 l_116 = {0L,0xF3L,0x87EAAD8AL,1L,0UL,0xD8L};
        int i;
        for (i = 0; i < 2; i++)
            l_81[i] = 0x6366113CL;
        for (g_23.f2.f1 = (-14); (g_23.f2.f1 >= 5); g_23.f2.f1 = safe_add_func_int32_t_s_s(g_23.f2.f1, 3))
        { 
            int32_t l_79 = 0L;
            l_81[0] = (((p_7 < 4UL) ^ (safe_add_func_int32_t_s_s((safe_mod_func_uint8_t_u_u((g_45.f5 , (safe_add_func_int8_t_s_s(l_79, g_45.f3))), l_80)), g_41))) == g_44);
        }
        if (l_82)
        { 
            struct S0 l_84 = {0x780A8980DF3AEBB8LL,249UL,18446744073709551610UL,0xBF03L,0xE979L,5L};
            if (p_7)
                break;
            for (l_82 = 0; (l_82 <= 1); l_82 += 1)
            { 
                l_84 = l_83;
            }
            return g_45.f2;
        }
        else
        { 
            struct S0 l_85 = {0x4586DB868C93045DLL,0x81L,0x8E388CD3L,0xC763L,0xB44AL,8L};
            int16_t l_89 = 0xF8FAL;
            uint64_t l_106[4] = {18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL};
            int i;
            l_85 = l_85;
            if (((g_45.f3 = l_81[0]) | (g_23.f2.f1 = (((safe_rshift_func_int16_t_s_s((g_45.f5 < ((safe_unary_minus_func_int8_t_s((l_89 = g_22))) && l_83.f0)), 4)) < 4L) && p_8))))
            { 
                struct S0 l_94 = {-1L,0xEBL,9UL,6L,1UL,0x0EL};
                l_109 = (((safe_mod_func_uint16_t_u_u((((l_83.f3 , (safe_add_func_int8_t_s_s((l_94 , ((((safe_rshift_func_int8_t_s_u((safe_rshift_func_int8_t_s_s((l_108 &= ((((safe_add_func_uint8_t_u_u((g_45.f0 < (!(l_107 = (safe_add_func_uint64_t_u_u(((safe_add_func_int32_t_s_s(l_106[0], p_8)) && l_83.f0), 3UL))))), l_94.f0)) >= g_44) >= 0x1383L) && (-2L))), p_7)), 2)) ^ p_7) < g_36) > 18446744073709551611UL)), p_8))) >= 0xB18E49B9DBF79CE2LL) & g_39[0][0][2]), p_8)) != g_39[1][1][2]) , (-1L));
            }
            else
            { 
                struct S0 l_110 = {-8L,0UL,18446744073709551610UL,0x1FA9L,8UL,0xD6L};
                l_110 = g_45;
            }
            for (g_45.f4 = 0; (g_45.f4 <= 3); g_45.f4 += 1)
            { 
                int32_t l_111 = 0xF3EC9324L;
                int i;
                l_111 = (l_106[g_45.f4] == 0x331CA04CL);
                if (l_106[g_45.f4])
                    continue;
            }
        }
        for (g_23.f2.f1 = 11; (g_23.f2.f1 != 1); g_23.f2.f1 = safe_sub_func_uint16_t_u_u(g_23.f2.f1, 5))
        { 
            if ((safe_lshift_func_uint16_t_u_u(g_41, g_45.f5)))
            { 
                uint32_t l_126[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_126[i] = 0xC2055579L;
                g_117[2] = l_116;
                g_128 &= (safe_sub_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_s((g_117[2].f1 == (safe_lshift_func_int8_t_s_u(((safe_mul_func_uint16_t_u_u((l_126[3] &= g_39[0][1][0]), (((g_127 = l_116.f4) == g_23.f0) & 0xBFL))) | 0x86EFADCAL), l_116.f1))), 14)) != p_7), p_8));
            }
            else
            { 
                int64_t l_134 = 1L;
                g_135 ^= ((l_83 , ((l_116.f4 > 9UL) >= (((((((g_37 &= ((safe_rshift_func_int8_t_s_s((!(safe_sub_func_int8_t_s_s((g_117[2].f5 = g_66), g_39[2][0][0]))), 6)) == l_116.f3)) < 65526UL) & g_117[2].f2) , g_22) && g_117[2].f5) < l_81[0]) && l_134))) && (-1L));
                if (p_7)
                    break;
                --g_137;
            }
            return l_116.f2;
        }
    }
    l_142[2]--;
    for (g_45.f3 = 0; (g_45.f3 == 12); g_45.f3 = safe_add_func_int16_t_s_s(g_45.f3, 8))
    { 
        struct S0 l_153 = {0L,255UL,0xFE925C9CL,1L,4UL,0x5BL};
        int32_t l_161 = 2L;
        int32_t l_181 = 0L;
        if ((safe_div_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u((((safe_mul_func_uint16_t_u_u((((p_7 = l_109) <= g_41) & (l_153 , (safe_sub_func_int64_t_s_s(((safe_mul_func_int16_t_s_s((safe_sub_func_int16_t_s_s(((p_8 <= l_83.f0) ^ 0x2182L), g_117[2].f1)), 0x23E0L)) | g_66), l_83.f1)))), p_8)) || 1UL) ^ l_142[2]), p_8)), g_137)))
        { 
            g_117[2] = g_117[4];
        }
        else
        { 
            uint64_t l_160 = 18446744073709551615UL;
            l_161 |= l_160;
        }
        l_184[2] = ((((safe_add_func_int16_t_s_s(((safe_sub_func_int32_t_s_s((l_183 = (safe_lshift_func_int8_t_s_s(((l_109 = (safe_rshift_func_int8_t_s_u(((l_181 |= (l_161 = (safe_rshift_func_uint16_t_u_u((((safe_unary_minus_func_uint64_t_u((safe_rshift_func_uint8_t_u_s(((safe_mod_func_uint32_t_u_u(((((l_108 = l_109) | ((safe_rshift_func_uint16_t_u_s((((l_142[2] || (safe_div_func_int64_t_s_s(p_8, 0xECB4BFE13DD6524CLL))) != 0x2772FB52L) | 0x4362L), g_127)) & p_8)) >= 0L) , p_8), 0x0338EFF3L)) <= (-9L)), g_45.f5)))) & 0x14L) | l_109), 14)))) != g_117[2].f5), l_182[0][2]))) >= 0x21B7D6B70E42B31CLL), 7))), p_8)) && l_183), g_45.f2)) >= (-1L)) && p_7) == g_137);
        l_184[2] ^= (safe_lshift_func_int8_t_s_u((safe_mod_func_uint16_t_u_u((g_45.f4++), g_45.f1)), 3));
    }
    return l_83.f1;
}



static int16_t  func_10(int32_t  p_11, int32_t  p_12, int32_t  p_13, uint32_t  p_14, uint16_t  p_15)
{ 
    uint64_t l_68 = 18446744073709551615UL;
    return l_68;
}



static int32_t  func_17(int8_t  p_18, uint8_t  p_19, int32_t  p_20, union U2  p_21)
{ 
    uint32_t l_24 = 8UL;
    int32_t l_33 = 0x06702E63L;
    int32_t l_34 = 0x5FAFE44FL;
    int32_t l_38 = 1L;
    int32_t l_40 = (-5L);
    struct S1 l_48 = {1UL,0xEC49L,0xE98C53483200138DLL};
    l_24++;
    for (g_23.f2.f0 = 17; (g_23.f2.f0 >= 29); g_23.f2.f0 = safe_add_func_int64_t_s_s(g_23.f2.f0, 8))
    { 
        uint32_t l_32[2][4][5] = {{{4294967288UL,4294967288UL,0UL,0UL,4294967288UL},{0UL,0UL,0UL,0UL,0UL},{4294967288UL,0UL,0UL,4294967288UL,4294967288UL},{0xE5EC3521L,0UL,0xE5EC3521L,0UL,0xE5EC3521L}},{{4294967288UL,4294967288UL,0UL,0UL,4294967288UL},{0UL,0UL,0UL,0UL,0UL},{4294967288UL,0UL,0UL,4294967288UL,4294967288UL},{0xE5EC3521L,0UL,0xE5EC3521L,0UL,0xE5EC3521L}}};
        int32_t l_35 = (-3L);
        int32_t l_65 = 0x8E8B88BBL;
        int i, j, k;
        g_45 = ((l_35 = (safe_rshift_func_uint16_t_u_u((g_44 = (!(l_34 = ((l_32[1][0][2] & (++g_41)) ^ l_32[0][0][0])))), 7))) , g_45);
        g_45 = g_45;
        g_66 ^= (safe_div_func_int8_t_s_s((l_48 , (((-2L) && (safe_mod_func_uint32_t_u_u((safe_add_func_uint32_t_u_u((safe_mul_func_int8_t_s_s(((safe_div_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s(((safe_rshift_func_int16_t_s_s((l_65 = (safe_div_func_uint32_t_u_u(((l_35 = 255UL) && (safe_mul_func_int8_t_s_s((l_32[1][3][2] > l_32[0][3][0]), p_19))), 0x4AB72231L))), 11)) <= p_18), 11)), g_39[1][0][2])) >= g_44), 0x05L)), g_45.f5)), 1UL))) && g_36)), l_32[1][0][2]));
    }
    return l_48.f2;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_22, "g_22", print_hash_value);
    transparent_crc(g_23.f0, "g_23.f0", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_39[i][j][k], "g_39[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_45.f0, "g_45.f0", print_hash_value);
    transparent_crc(g_45.f1, "g_45.f1", print_hash_value);
    transparent_crc(g_45.f2, "g_45.f2", print_hash_value);
    transparent_crc(g_45.f3, "g_45.f3", print_hash_value);
    transparent_crc(g_45.f4, "g_45.f4", print_hash_value);
    transparent_crc(g_45.f5, "g_45.f5", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_117[i].f0, "g_117[i].f0", print_hash_value);
        transparent_crc(g_117[i].f1, "g_117[i].f1", print_hash_value);
        transparent_crc(g_117[i].f2, "g_117[i].f2", print_hash_value);
        transparent_crc(g_117[i].f3, "g_117[i].f3", print_hash_value);
        transparent_crc(g_117[i].f4, "g_117[i].f4", print_hash_value);
        transparent_crc(g_117[i].f5, "g_117[i].f5", print_hash_value);

    }
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
