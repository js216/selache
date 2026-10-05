// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_497d7e57.c --- cctest case csmith_497d7e57 (csmith seed 1232961111)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x460d1f9b */
/* @exp_ticks 0x1f27 */
/* @sim_err 1.71 */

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

// Options:   -s 1232961111 -o /tmp/csmith_gen_n2myf_29/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int32_t  f0;
   int8_t  f1;
   uint32_t  f2;
};

union U1 {
   int8_t  f0;
   int32_t  f1;
   int8_t  f2;
   const struct S0  f3;
};

union U2 {
   uint64_t  f0;
   struct S0  f1;
};

union U3 {
   uint64_t  f0;
};

union U4 {
   const int32_t  f0;
};


static int32_t g_2[4] = {3L,3L,3L,3L};
static const union U1 g_16 = {0x9EL};
static int64_t g_18 = 1L;
static int16_t g_21 = 0x11DEL;
static uint64_t g_25[2] = {0UL,0UL};
static uint32_t g_31 = 0x74D4A788L;
static union U2 g_37 = {0xFE0A4D2C643D4393LL};
static uint64_t g_50 = 0UL;
static uint32_t g_62 = 1UL;
static int32_t g_63[3] = {0x02D6FA87L,0x02D6FA87L,0x02D6FA87L};
static int8_t g_64 = 0xA0L;
static int16_t g_66 = 1L;
static int64_t g_68 = 0x87A905BEA6296EF6LL;
static uint64_t g_69 = 0x39B4770DDAD4DBF7LL;
static uint16_t g_72 = 0x487FL;
static int8_t g_73 = (-9L);
static uint8_t g_81 = 0x12L;
static union U4 g_105 = {0x05BCBD5EL};
static uint32_t g_114 = 0x07892551L;
static int64_t g_115 = 0x147E15CB465DCB78LL;
static union U3 g_123 = {0xB760D964AFFB0DC2LL};



static int64_t  func_1(void);
static int64_t  func_10(uint32_t  p_11);
static int32_t  func_13(int32_t  p_14, const union U1  p_15);
static const int32_t  func_32(union U2  p_33, uint32_t  p_34, union U1  p_35, uint16_t  p_36);




static int64_t  func_1(void)
{ 
    int8_t l_12 = 0xC5L;
    int32_t l_78 = (-1L);
    int32_t l_79 = 0x949F0E3FL;
    int8_t l_85 = 1L;
    const int32_t l_91 = 1L;
    uint16_t l_101 = 0x9215L;
    uint32_t l_150 = 0x1B29E641L;
    int32_t l_153 = 0xC39A9149L;
    int16_t l_155 = 0x2A18L;
    int32_t l_156 = (-2L);
    int32_t l_157 = 0x3504CD9EL;
    int32_t l_158 = 0x38FED00AL;
    int32_t l_159 = 0x06D13B53L;
    int32_t l_160[3][2][5] = {{{6L,6L,0x2F185F0AL,0xC62104B1L,0L},{9L,(-3L),(-3L),9L,5L}},{{0L,0xC62104B1L,0L,0L,0xC62104B1L},{5L,(-3L),0xDF9D14FDL,0xB3823A47L,0xB3823A47L}},{{(-9L),6L,(-9L),0L,0x2F185F0AL},{0x725D52F8L,9L,0xB3823A47L,9L,0x725D52F8L}}};
    int i, j, k;
    for (g_2[0] = 0; (g_2[0] > (-10)); --g_2[0])
    { 
        uint32_t l_7 = 0xB1AB4456L;
        int32_t l_88 = 0L;
        l_7 = (0x8815CBCEF054A20ALL > (0xFC4B03E3869393DDLL != 0x7BB00868BB4AAD9DLL));
        if ((safe_mod_func_int64_t_s_s((func_10(((l_12 < (func_13(g_2[3], g_16) , l_7)) , l_7)) == g_21), l_7)))
        { 
            g_73 ^= g_72;
            return g_2[2];
        }
        else
        { 
            int64_t l_80 = 0x65697B4E6B2E546CLL;
            for (g_37.f0 = 0; (g_37.f0 <= 23); ++g_37.f0)
            { 
                l_79 = ((safe_rshift_func_int8_t_s_u((l_78 &= (g_73 = g_16.f0)), 5)) , g_62);
                g_81 = l_80;
            }
        }
        l_79 = (safe_mul_func_int8_t_s_s((+l_85), ((((g_18 |= (l_88 = (((g_68 = l_7) , (safe_rshift_func_uint16_t_u_s(0xA7B5L, g_31))) ^ l_7))) && g_16.f2) & l_12) >= 0x1CB4528E6A876A48LL)));
    }
    if ((safe_mul_func_int16_t_s_s(g_25[0], l_78)))
    { 
        int32_t l_92[4];
        int i;
        for (i = 0; i < 4; i++)
            l_92[i] = 3L;
        l_78 ^= ((g_72 > (l_91 > 1L)) ^ ((4294967286UL >= g_25[0]) | 0xAFA15260EE2FB047LL));
        g_2[2] = l_92[3];
    }
    else
    { 
        int16_t l_102 = 1L;
        union U1 l_111 = {0x83L};
        int32_t l_154[1][5] = {{0L,0L,0L,0L,0L}};
        int8_t l_161[5][3];
        uint16_t l_162 = 0x9BCFL;
        int i, j;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 3; j++)
                l_161[i][j] = (-1L);
        }
        if (((l_102 = (0x6236L && ((safe_add_func_uint16_t_u_u(g_2[0], (safe_add_func_uint32_t_u_u(l_12, (!(!(safe_sub_func_int8_t_s_s(0xD2L, g_68)))))))) < l_101))) , l_78))
        { 
            uint64_t l_110 = 0x07668EA8FD6C6322LL;
            uint16_t l_112 = 9UL;
            int32_t l_116[4][3][2] = {{{0x674BD75DL,0x23E4D7B1L},{0x23E4D7B1L,0x23E4D7B1L},{0x68793B77L,0x23E4D7B1L}},{{0x23E4D7B1L,0x68793B77L},{0x23E4D7B1L,0x23E4D7B1L},{0x68793B77L,0x23E4D7B1L}},{{0x23E4D7B1L,0x68793B77L},{0x23E4D7B1L,0x23E4D7B1L},{0x68793B77L,0x23E4D7B1L}},{{0x23E4D7B1L,0x68793B77L},{0x23E4D7B1L,0x23E4D7B1L},{0x68793B77L,0x23E4D7B1L}}};
            int i, j, k;
            g_2[0] &= (-9L);
            if ((g_16 , ((l_102 , (safe_lshift_func_uint16_t_u_u((g_105 , (g_72 |= ((safe_mod_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_u(g_81, g_69)) | l_110), 0x8EL)) | 4294967295UL))), 1))) > 0xB5A7L)))
            { 
                int64_t l_113 = 0x24DB28FCC98A5ECBLL;
                g_2[0] = (0UL != (l_102 >= 5UL));
                g_114 = (g_2[2] = ((l_111 , l_112) >= (l_113 == (-1L))));
            }
            else
            { 
                uint16_t l_117 = 0x82C3L;
                g_115 = (g_2[0] = g_73);
                --l_117;
            }
        }
        else
        { 
            uint32_t l_122[1][1][5] = {{{0x61A28F2DL,0x61A28F2DL,0x61A28F2DL,0x61A28F2DL,0x61A28F2DL}}};
            uint16_t l_136 = 0x31D3L;
            int32_t l_148 = 0x616C200AL;
            int32_t l_149 = 0xD31CE9D0L;
            int i, j, k;
            if (((g_16 , (safe_div_func_int16_t_s_s((l_122[0][0][1] & 1UL), (l_79 = ((g_123 , 0x7F70L) & l_12))))) , l_111.f0))
            { 
                int64_t l_134[2][3][5] = {{{1L,1L,1L,1L,1L},{(-7L),(-7L),(-7L),(-7L),(-7L)},{1L,1L,1L,1L,1L}},{{(-7L),(-7L),(-7L),(-7L),(-7L)},{1L,1L,1L,1L,1L},{(-7L),(-7L),(-7L),(-7L),(-7L)}}};
                int32_t l_135 = 4L;
                int i, j, k;
                l_78 = (safe_div_func_int32_t_s_s((g_2[0] = (-3L)), (((((g_25[1] | ((safe_add_func_int32_t_s_s((((safe_add_func_uint16_t_u_u((((((g_114 != (safe_sub_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((l_134[1][2][0] = (-1L)), g_16.f2)), l_135))) >= 0xD218L) && 0x638AL) < 0xF177L) & 7UL), l_136)) ^ l_135) ^ l_102), g_115)) <= g_25[0])) & 5UL) > l_101) & (-1L)) & g_18)));
            }
            else
            { 
                int16_t l_147 = 0L;
                l_147 |= ((g_123 , (safe_mod_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_s((((safe_lshift_func_int8_t_s_u(l_78, 7)) | (safe_rshift_func_int8_t_s_u((safe_add_func_uint16_t_u_u(g_115, g_114)), 0))) && g_81), 5)), g_123.f0))) || g_114);
            }
            l_150++;
        }
        g_2[0] = 0x1135B977L;
        l_162--;
    }
    return l_159;
}



static int64_t  func_10(uint32_t  p_11)
{ 
    uint8_t l_38 = 1UL;
    union U1 l_39 = {-1L};
    g_72 = (func_32(g_37, l_38, l_39, g_21) && g_16.f2);
    return l_39.f0;
}



static int32_t  func_13(int32_t  p_14, const union U1  p_15)
{ 
    uint32_t l_17 = 0x0C4365DEL;
    uint8_t l_19[2][1];
    int32_t l_20[5] = {(-2L),(-2L),(-2L),(-2L),(-2L)};
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_19[i][j] = 0xA4L;
    }
    p_14 = (g_18 = l_17);
    for (g_18 = 0; (g_18 <= 0); g_18 += 1)
    { 
        int32_t l_22[1];
        int32_t l_24 = 0x2B8319B8L;
        int i;
        for (i = 0; i < 1; i++)
            l_22[i] = 0x5E1BFEDAL;
        for (p_14 = 0; (p_14 <= 0); p_14 += 1)
        { 
            int i, j;
            if (l_19[(g_18 + 1)][p_14])
                break;
        }
        for (p_14 = 0; (p_14 <= 0); p_14 += 1)
        { 
            int32_t l_23 = 0xCEC51938L;
            --g_25[0];
            for (l_24 = 0; (l_24 >= 0); l_24 -= 1)
            { 
                uint64_t l_30 = 0x8B26DE0D6158F876LL;
                l_30 = (safe_lshift_func_uint16_t_u_s(65526UL, 12));
            }
        }
        g_31 |= g_18;
    }
    return g_2[3];
}



static const int32_t  func_32(union U2  p_33, uint32_t  p_34, union U1  p_35, uint16_t  p_36)
{ 
    const struct S0 l_47 = {0xF0C86797L,0x69L,4294967291UL};
    union U4 l_49 = {0L};
    int32_t l_55 = (-1L);
    for (p_33.f1.f2 = 0; (p_33.f1.f2 <= 1); p_33.f1.f2 += 1)
    { 
        int32_t l_46 = (-6L);
        union U2 l_48 = {6UL};
        int32_t l_67 = 0xD5E33AB5L;
        int i;
        g_50 &= (safe_lshift_func_uint16_t_u_s((safe_add_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(((((l_46 == (((l_47 , l_48) , (l_49 , 0xDF10L)) != g_37.f0)) < g_37.f0) ^ l_46) && p_34), g_16.f0)), l_47.f1)), l_47.f1));
        if ((p_35.f1 = ((l_48.f0 != ((l_46 < p_35.f2) <= ((((p_34 = (safe_div_func_uint64_t_u_u(((safe_mod_func_int16_t_s_s((l_55 = l_47.f0), 7UL)) & l_46), 0x9123D2215ACA64A9LL))) >= 0xBF6A420AL) || g_16.f0) , g_2[3]))) > p_33.f0)))
        { 
            uint32_t l_56 = 0x084DAEA4L;
            l_56 ^= (g_16.f0 & g_50);
        }
        else
        { 
            union U3 l_61 = {0xC44F031B10CD78DCLL};
            int32_t l_65[4] = {1L,1L,1L,1L};
            int i;
            g_62 = (safe_sub_func_uint8_t_u_u((safe_div_func_int64_t_s_s(((g_2[1] > ((g_2[0] & 7UL) , (l_61 , p_33.f0))) <= (-1L)), 1L)), p_35.f0));
            --g_69;
            for (p_36 = 0; (p_36 <= 1); p_36 += 1)
            { 
                return g_37.f0;
            }
        }
    }
    return p_35.f2;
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
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_16.f0, "g_16.f0", print_hash_value);
    transparent_crc(g_16.f2, "g_16.f2", print_hash_value);
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_25[i], "g_25[i]", print_hash_value);

    }
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_37.f0, "g_37.f0", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_63[i], "g_63[i]", print_hash_value);

    }
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_105.f0, "g_105.f0", print_hash_value);
    transparent_crc(g_114, "g_114", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    transparent_crc(g_123.f0, "g_123.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
