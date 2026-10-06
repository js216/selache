// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_c5cd4936.c --- cctest case csmith_c5cd4936 (csmith seed 3318565174)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1637c87e */
/* @exp_ticks 0xe2c */
/* @sim_err 9.36 */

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

// Options:   -s 3318565174 -o /tmp/csmith_gen_t3xd_qw1/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int8_t  f0;
   uint8_t  f1;
   const int16_t  f2;
   int32_t  f3;
   int8_t  f4;
   const int8_t  f5;
};

union U1 {
   int16_t  f0;
   uint8_t  f1;
};


static int8_t g_7 = 0x9CL;
static int32_t g_36 = 0x66D9918CL;
static int32_t g_39 = (-7L);
static int32_t g_41[5] = {0L,0L,0L,0L,0L};
static int32_t g_43[4] = {0xA4ADCF86L,0xA4ADCF86L,0xA4ADCF86L,0xA4ADCF86L};
static int64_t g_44 = 0xADF561F6604C38DBLL;
static uint32_t g_46 = 4UL;
static uint32_t g_120 = 0x01F846CEL;
static int64_t g_123[4] = {0x478149C9769B2524LL,0x478149C9769B2524LL,0x478149C9769B2524LL,0x478149C9769B2524LL};
static uint8_t g_142 = 0x1EL;
static uint16_t g_145 = 1UL;
static union U1 g_147 = {0L};
static uint16_t g_244[4][3] = {{1UL,1UL,1UL},{1UL,1UL,1UL},{1UL,1UL,1UL},{1UL,1UL,1UL}};
static uint32_t g_249 = 18446744073709551615UL;
static uint16_t g_256 = 0UL;



static uint32_t  func_1(void);
static uint8_t  func_2(int32_t  p_3, int16_t  p_4, int64_t  p_5, uint8_t  p_6);
static int32_t  func_15(int16_t  p_16, struct S0  p_17, union U1  p_18, uint8_t  p_19, struct S0  p_20);
static struct S0  func_21(int64_t  p_22, int64_t  p_23);




static uint32_t  func_1(void)
{ 
    uint64_t l_8 = 18446744073709551606UL;
    g_43[0] = (func_2(g_7, l_8, l_8, ((safe_div_func_uint8_t_u_u(((safe_add_func_int64_t_s_s((safe_div_func_uint8_t_u_u(0x83L, g_7)), l_8)) , 0xB6L), l_8)) , g_7)) || g_39);
    return l_8;
}



static uint8_t  func_2(int32_t  p_3, int16_t  p_4, int64_t  p_5, uint8_t  p_6)
{ 
    int16_t l_24[5][5] = {{0x2E60L,(-8L),0xFC3EL,(-8L),0x2E60L},{0x6A47L,0L,0xCE6FL,(-1L),0L},{0x2E60L,0xCE6FL,0xCE6FL,0x2E60L,(-1L)},{(-8L),0x2E60L,0xFC3EL,0L,0L},{0x6A47L,0xCE6FL,(-2L),0xD19FL,0xCE6FL}};
    struct S0 l_148[2] = {{1L,0xAEL,0xDA6FL,-1L,0x9AL,0x9DL},{1L,0xAEL,0xDA6FL,-1L,0x9AL,0x9DL}};
    int i, j;
    l_148[0].f3 = func_15(p_5, func_21(l_24[3][2], (safe_sub_func_int32_t_s_s((0x7684593FL | (safe_mul_func_uint8_t_u_u(((p_5 || p_5) == p_3), p_4))), p_6))), g_147, g_147.f1, l_148[0]);
    return l_148[0].f0;
}



static int32_t  func_15(int16_t  p_16, struct S0  p_17, union U1  p_18, uint8_t  p_19, struct S0  p_20)
{ 
    const uint32_t l_157 = 0x91195645L;
    int32_t l_162 = 0x3B10F1C4L;
    int32_t l_164 = 0x0D4B936DL;
    uint64_t l_165 = 8UL;
    int32_t l_171[5] = {8L,8L,8L,8L,8L};
    uint64_t l_179 = 2UL;
    union U1 l_241[2][4] = {{{0x590AL},{0x590AL},{0x590AL},{0x590AL}},{{0x590AL},{0x590AL},{0x590AL},{0x590AL}}};
    uint16_t l_243 = 0x8CA9L;
    int64_t l_247 = (-7L);
    uint64_t l_321 = 1UL;
    uint8_t l_323 = 1UL;
    union U1 l_337 = {0x5440L};
    int i, j;
    if ((safe_rshift_func_int16_t_s_s(((((((safe_unary_minus_func_int32_t_s((safe_unary_minus_func_uint32_t_u(g_41[1])))) , (((safe_lshift_func_uint8_t_u_s((p_20.f1 = 250UL), 3)) == 0xB24C0330L) || ((safe_sub_func_int8_t_s_s((l_157 | g_147.f0), p_17.f1)) <= g_145))) >= g_123[0]) < l_157) <= p_17.f4) < p_17.f2), p_20.f4)))
    { 
        int8_t l_161 = 0x3EL;
        int32_t l_163 = 0x90657D6CL;
        int32_t l_170 = 0x42C4FA89L;
        int32_t l_172 = 0x368C1170L;
        int32_t l_174[4];
        uint16_t l_189[1][4] = {{8UL,8UL,8UL,8UL}};
        uint64_t l_220 = 9UL;
        int i, j;
        for (i = 0; i < 4; i++)
            l_174[i] = 0xF996A628L;
        for (p_16 = 0; (p_16 <= 3); p_16 += 1)
        { 
            int32_t l_158 = 0xFC37B351L;
            int32_t l_159 = 0x24F2121EL;
            int32_t l_160 = (-5L);
            int32_t l_168 = 0x315883FBL;
            int32_t l_169 = 9L;
            int32_t l_173 = (-1L);
            int32_t l_175 = 0x0A057982L;
            int32_t l_176 = (-1L);
            int32_t l_177[4][3] = {{(-1L),0L,(-1L)},{1L,1L,1L},{(-1L),0L,(-1L)},{1L,1L,1L}};
            int32_t l_178 = 0xA4600C22L;
            int i, j;
            l_165++;
            ++l_179;
            for (l_178 = 0; (l_178 <= 3); l_178 += 1)
            { 
                int32_t l_188 = 1L;
                int i;
                l_170 ^= (safe_mul_func_uint16_t_u_u((g_43[l_178] || 0L), (safe_add_func_uint64_t_u_u((l_158 ^= ((safe_lshift_func_uint16_t_u_s(g_41[l_178], l_174[0])) | g_46)), p_17.f1))));
                p_17.f3 = 0L;
                --l_189[0][2];
            }
        }
        if (((((safe_unary_minus_func_uint64_t_u((g_147.f0 , (0L & ((safe_rshift_func_int8_t_s_u(g_41[2], 6)) || (safe_mod_func_int32_t_s_s((safe_rshift_func_int8_t_s_u((-9L), 3)), 0x45396977L))))))) == 0x48756993133B8B36LL) , p_20.f1) != 0x38L))
        { 
            int8_t l_222[5][5] = {{0x6CL,9L,0x6CL,0x6CL,9L},{9L,0x6CL,0x6CL,9L,0x6CL},{9L,9L,0L,9L,9L},{0x6CL,9L,0x6CL,0x6CL,9L},{9L,0x6CL,0x6CL,9L,0x6CL}};
            uint8_t l_242[3];
            int32_t l_246 = 0xF29AA79EL;
            int32_t l_248[3];
            int i, j;
            for (i = 0; i < 3; i++)
                l_242[i] = 1UL;
            for (i = 0; i < 3; i++)
                l_248[i] = 6L;
            for (l_163 = 0; (l_163 == 6); l_163 = safe_add_func_int16_t_s_s(l_163, 3))
            { 
                int16_t l_221[5] = {0x1915L,0x1915L,0x1915L,0x1915L,0x1915L};
                int32_t l_245 = 0x48D64B5FL;
                int i;
                l_222[2][1] |= (((l_162 = ((g_123[0] = ((safe_rshift_func_uint8_t_u_u((safe_div_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((+(safe_mul_func_uint16_t_u_u(((g_147.f0 && (((safe_div_func_int64_t_s_s((((safe_mod_func_uint32_t_u_u(p_17.f5, (safe_sub_func_uint8_t_u_u((p_18.f1 >= (safe_mod_func_uint8_t_u_u((--p_17.f1), 0x9CL))), p_20.f3)))) != p_20.f3) <= g_46), g_145)) ^ l_220) == p_16)) && p_16), p_16))), l_221[3])), p_20.f1)), g_123[1])) && g_7)) , 0x5BL)) < 0xCAL) != 4294967295UL);
                l_245 = ((safe_add_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((((p_17.f4 && ((safe_lshift_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(((((safe_sub_func_uint8_t_u_u(g_41[2], ((l_170 != ((safe_div_func_int64_t_s_s((l_241[0][0] , 0x1D34AEDA4F9D1991LL), g_43[1])) <= l_242[2])) >= p_17.f4))) || 0xA6BEL) & 0x9FL) , 8UL), g_145)), l_241[0][0].f1)), l_243)), 5)) , g_142)) , p_17.f2) < g_244[1][2]), 10)), 2)) == 0x5490DEC96D48F99CLL), l_157)) | l_221[3]);
            }
            --g_249;
            if ((safe_add_func_uint8_t_u_u((l_220 == g_43[2]), ((safe_add_func_uint8_t_u_u((g_142 ^ ((g_256 = 0x01C52B6956E6A6F3LL) < p_17.f3)), 0x24L)) <= p_20.f2))))
            { 
                union U1 l_267[4] = {{4L},{4L},{4L},{4L}};
                int32_t l_268 = 0xD9103E7DL;
                uint32_t l_269 = 0xB358EA86L;
                int i;
                g_43[1] = ((l_174[2] = 7UL) <= ((safe_rshift_func_int16_t_s_s((((l_164 ^= ((p_20.f0 ^ (safe_div_func_int8_t_s_s((!(safe_rshift_func_int8_t_s_s((!(safe_mul_func_int8_t_s_s((l_267[1] , (0x53127A17F35A23FFLL | 0x84C9E74196F249C7LL)), p_17.f1))), l_161))), 252UL))) <= g_244[0][1])) && l_243) | 2L), l_248[1])) != 1L));
                --l_269;
            }
            else
            { 
                return p_20.f1;
            }
        }
        else
        { 
            uint8_t l_280 = 1UL;
            int32_t l_281 = 0x18E2FD49L;
            if ((safe_lshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s((g_147.f0 ^= p_17.f2), ((l_281 |= (g_41[0] < (p_17.f0 || (((safe_div_func_uint32_t_u_u((safe_lshift_func_int8_t_s_u((l_280 , 0x16L), g_256)), g_142)) , p_19) < l_280)))) && 3L))), 2)))
            { 
                int32_t l_286 = (-1L);
                l_281 = (safe_mul_func_int8_t_s_s(((g_147 , ((g_123[1] && l_171[0]) > (safe_mod_func_int8_t_s_s((l_286 < g_147.f0), p_17.f5)))) != p_20.f4), l_179));
            }
            else
            { 
                l_172 = (-7L);
            }
        }
    }
    else
    { 
        int32_t l_303 = 0xB6CEE076L;
        int32_t l_304 = 0xBEF5C302L;
        int32_t l_306 = 0L;
        int32_t l_310 = (-5L);
        uint64_t l_322 = 0UL;
        if ((safe_mul_func_int16_t_s_s((1UL <= l_243), 0xD401L)))
        { 
            return g_44;
        }
        else
        { 
            int8_t l_291 = (-10L);
            union U1 l_296 = {1L};
            int32_t l_305 = 0x37BC22DCL;
            int32_t l_307 = 0x7DFDE01AL;
            int32_t l_308 = 1L;
            int32_t l_309 = 0x5AFDE053L;
            g_43[1] = ((((l_241[0][0].f0 > (0x09L && (0x3B589A2E28897AFALL && ((safe_mod_func_uint8_t_u_u(g_256, g_123[1])) & p_18.f0)))) || 0x55A1878C3C85A876LL) <= g_7) < l_291);
            g_43[1] = (safe_lshift_func_int8_t_s_s((safe_sub_func_uint8_t_u_u((l_296 , (0xBBCEL | (safe_rshift_func_int8_t_s_u((p_20.f0 = (safe_mod_func_int8_t_s_s(((safe_add_func_uint8_t_u_u(((g_244[0][2]++) , (safe_lshift_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s((safe_mod_func_int32_t_s_s((18446744073709551615UL | (l_303 , g_41[4])), p_20.f0)), 4)), p_17.f3))), p_17.f1)) , 1L), 0xC4L))), 1)))), l_303)), l_306));
        }
        l_322 &= (18446744073709551608UL || (((((l_321 >= (0x138F8FDFL && l_157)) , 0x8C2FL) | 0xB7E7L) | (-10L)) == p_20.f1));
    }
    l_323 = p_20.f4;
    if (((((((safe_mod_func_uint8_t_u_u((l_171[1] &= ((l_247 & (((((safe_rshift_func_uint8_t_u_s((safe_sub_func_uint16_t_u_u(g_41[4], g_256)), 0)) >= ((l_157 > 4294967295UL) >= 0x4EE1DC77L)) < (-1L)) != p_17.f4) <= 0xF11AL)) ^ 0x42E4L)), g_123[1])) && 0xE8493797L) || l_247) , p_20.f4) >= 0x74L) && p_17.f1))
    { 
        uint32_t l_334[2][5];
        int32_t l_335 = 0xAAFF5B7AL;
        int32_t l_336 = 0L;
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 5; j++)
                l_334[i][j] = 0xDAA1F06FL;
        }
        p_17.f3 = ((safe_sub_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((l_336 = ((l_334[1][0] , (l_335 &= p_17.f5)) | 0x1CB6L)), (l_337 , l_334[1][0]))), l_334[0][3])) | p_20.f4);
    }
    else
    { 
        uint8_t l_338 = 255UL;
        ++l_338;
    }
    return p_16;
}



static struct S0  func_21(int64_t  p_22, int64_t  p_23)
{ 
    uint8_t l_29[3];
    int32_t l_38[1][4][4] = {{{0x124C6E12L,5L,9L,9L},{0x7A501900L,0x7A501900L,0x124C6E12L,9L},{1L,5L,1L,0x124C6E12L},{1L,0x124C6E12L,0x124C6E12L,1L}}};
    int32_t l_81 = 0x04C643A5L;
    struct S0 l_146 = {3L,252UL,1L,-1L,0L,0xCCL};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_29[i] = 0UL;
    for (g_7 = 2; (g_7 >= 0); g_7 -= 1)
    { 
        uint16_t l_37 = 0xE101L;
        int32_t l_45 = (-10L);
        int32_t l_80 = 8L;
        struct S0 l_87 = {0xC1L,3UL,0x561DL,0xFC8FA0D6L,-1L,0x34L};
        int64_t l_95 = 0xE8D80EE50A8E0669LL;
        uint8_t l_126 = 0UL;
        for (p_23 = 0; (p_23 <= 2); p_23 += 1)
        { 
            int16_t l_40 = 0x5EB5L;
            int32_t l_42 = 0x0700C0D3L;
            int32_t l_59 = 0x879C9350L;
            int32_t l_60 = (-4L);
            int i;
            l_37 = ((l_29[g_7] , ((safe_rshift_func_uint8_t_u_s((safe_lshift_func_int16_t_s_u(((g_36 |= (safe_rshift_func_uint8_t_u_s((65535UL || p_22), l_29[g_7]))) <= 0x663C10B4L), g_7)), p_23)) & p_23)) , l_29[2]);
            l_60 &= ((g_46++) | ((((safe_sub_func_uint8_t_u_u(l_42, (safe_rshift_func_uint16_t_u_u((g_41[2] >= ((((l_59 = ((0L | ((safe_rshift_func_int8_t_s_u((safe_div_func_int32_t_s_s(((safe_rshift_func_int8_t_s_u(l_45, 1)) | l_29[1]), l_42)), 4)) & l_59)) == 5L)) < 0x37L) > 0x4435L) ^ 0UL)), g_39)))) & 1UL) ^ l_29[g_7]) || g_39));
            if (g_46)
                continue;
        }
        for (g_36 = 0; (g_36 >= 0); g_36 -= 1)
        { 
            int32_t l_121 = 0x21F7AE59L;
            int32_t l_122 = 9L;
            int i;
            if (g_41[g_36])
            { 
                uint64_t l_63 = 5UL;
                l_45 &= (safe_mul_func_uint16_t_u_u((l_63 == g_41[g_36]), ((safe_add_func_int64_t_s_s(0x82C65315FA727FAALL, (-9L))) && (-1L))));
                g_39 |= (((p_23 , (safe_mod_func_int64_t_s_s((0UL | (l_37 < ((safe_rshift_func_int8_t_s_s(((((!(safe_mod_func_int32_t_s_s((l_45 = (safe_rshift_func_uint8_t_u_s(0x23L, 1))), 0x8171C63CL))) | l_38[0][0][2]) , p_23) & (-4L)), 2)) || p_22))), 0xD69BDFBFBE831782LL))) >= p_22) | 0xD5EAB199L);
                g_43[2] = (safe_mod_func_int16_t_s_s((((safe_lshift_func_int8_t_s_s((l_38[0][2][3] , 1L), 0)) & (~(g_46++))) == (((!p_22) ^ (safe_rshift_func_int16_t_s_s((l_87 , g_43[1]), 12))) < p_23)), g_41[g_36]));
            }
            else
            { 
                const uint64_t l_94 = 18446744073709551615UL;
                l_87.f3 = (safe_div_func_uint8_t_u_u((safe_mod_func_int8_t_s_s((safe_lshift_func_int16_t_s_u(((((g_41[2] < (l_94 != ((l_95 == (l_45 |= l_87.f1)) | g_43[2]))) | p_23) < l_94) <= (-10L)), p_22)), 0xE9L)), (-1L)));
            }
            g_43[1] = ((l_38[0][3][1] & (l_87.f3 = g_39)) == ((((((safe_div_func_uint8_t_u_u((((65526UL < (g_41[g_36] ^ p_23)) < g_39) != p_22), 0xB4L)) != p_22) | g_43[3]) | p_22) == 0L) , l_45));
            for (g_46 = 0; (g_46 <= 2); g_46 += 1)
            { 
                struct S0 l_129 = {0x62L,254UL,0x73B9L,1L,-5L,1L};
                int i, j, k;
                g_123[1] &= ((g_39 = (l_122 &= (((((l_80 = ((safe_lshift_func_int16_t_s_s(l_38[g_36][(g_7 + 1)][(g_7 + 1)], 1)) , ((((safe_div_func_int32_t_s_s(((safe_div_func_int32_t_s_s((((safe_sub_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((((safe_mod_func_int16_t_s_s(((safe_mul_func_int16_t_s_s(((safe_lshift_func_int8_t_s_u(((l_121 = ((safe_mod_func_int32_t_s_s(l_38[0][1][3], ((safe_sub_func_uint16_t_u_u(0x6BA5L, (g_120 &= (safe_rshift_func_uint8_t_u_s((((l_29[g_46] = l_81) || (-1L)) & g_44), 1))))) , g_120))) || 0x07D3DBF9D0A13267LL)) != 0xE2L), g_43[1])) , p_23), p_23)) ^ g_36), 1L)) > g_36) <= 4L), g_39)), 0xC5L)) ^ g_43[1]) == (-1L)), (-1L))) , g_41[g_36]), p_22)) ^ p_23) > 9UL) , p_23))) ^ 65531UL) ^ p_22) , g_44) , 0xCC8C47D0L))) & p_22);
                g_39 = ((safe_add_func_uint16_t_u_u(((g_43[0] = (l_126 || (((-9L) < ((((safe_div_func_int16_t_s_s(0xA2B0L, p_22)) == g_46) <= g_36) | g_7)) && p_23))) == p_22), 0x6EB8L)) != g_123[1]);
                return l_129;
            }
        }
        for (l_126 = 0; (l_126 <= 2); l_126 += 1)
        { 
            l_38[0][0][0] = p_22;
        }
    }
    l_81 = (g_7 > 0xFF06EEF2C45E8240LL);
    g_43[1] = (l_38[0][2][1] |= (safe_add_func_int8_t_s_s((safe_sub_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u(((safe_lshift_func_int16_t_s_s((safe_add_func_int8_t_s_s((safe_sub_func_int16_t_s_s((g_142 = 0x97DEL), 0x56C8L)), l_81)), ((((safe_add_func_uint64_t_u_u((g_145 = (0xF6D5B12924758F72LL != 0x0240E7FB8437FCE8LL)), g_123[1])) != 0L) == g_36) ^ 0x1B00L))) > 0x3D7F4DA6B924B8A1LL), l_81)), l_29[0])), p_23)));
    return l_146;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_41[i], "g_41[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_43[i], "g_43[i]", print_hash_value);

    }
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_123[i], "g_123[i]", print_hash_value);

    }
    transparent_crc(g_142, "g_142", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_147.f0, "g_147.f0", print_hash_value);
    transparent_crc(g_147.f1, "g_147.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_244[i][j], "g_244[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_249, "g_249", print_hash_value);
    transparent_crc(g_256, "g_256", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
