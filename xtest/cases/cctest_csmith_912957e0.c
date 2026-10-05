// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_912957e0.c --- cctest case csmith_912957e0 (csmith seed 2435405792)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4d271fc5 */
/* @exp_ticks 0x1c48 */
/* @sim_err 1.83 */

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

// Options:   -s 2435405792 -o /tmp/csmith_gen_jjtsf3ju/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint8_t  f0;
   const int16_t  f1;
   int64_t  f2;
   const uint32_t  f3;
   int64_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   uint32_t  f0;
};
#pragma pack(pop)

union U3 {
   int64_t  f0;
   int8_t  f1;
   int64_t  f2;
   int32_t  f3;
};


static int64_t g_12 = 5L;
static uint32_t g_33 = 0xDD3ED23CL;
static uint32_t g_35 = 0xD0BD2F23L;
static int32_t g_36[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
static struct S2 g_39 = {0x05F4D0C6L};
static struct S0 g_54 = {1UL,0x820EL,0xADAF8D98C6833686LL,0x8E7E64BFL,7L};
static int32_t g_67[5][2][4] = {{{0L,0x8FB8AAA8L,(-7L),(-7L)},{(-1L),(-1L),0L,(-7L)}},{{0L,0x8FB8AAA8L,0L,0L},{0L,0L,0L,0L}},{{(-1L),0L,(-7L),0L},{0L,0x8FB8AAA8L,(-7L),(-7L)}},{{(-1L),(-1L),0L,(-7L)},{0L,0x8FB8AAA8L,0L,0L}},{{0L,0L,0L,0L},{(-1L),0L,(-7L),0L}}};
static int32_t g_103 = 0x835E52A1L;
static uint16_t g_128 = 0UL;
static uint32_t g_129 = 1UL;



static union U3  func_1(void);
static int16_t  func_4(uint64_t  p_5, struct S0  p_6, uint16_t  p_7, int64_t  p_8, struct S2  p_9);
static int8_t  func_17(uint16_t  p_18, int32_t  p_19, int32_t  p_20, struct S2  p_21, int16_t  p_22);
static int64_t  func_23(uint64_t  p_24, uint32_t  p_25, uint32_t  p_26, union U3  p_27);




static union U3  func_1(void)
{ 
    uint32_t l_10 = 0x17C10977L;
    struct S0 l_11 = {0x81L,0x0C43L,0x7E4A90611BC383C6LL,0xEE39F3FAL,0x32F3F6085E0710DDLL};
    int8_t l_28 = 1L;
    union U3 l_29 = {1L};
    struct S2 l_37 = {0xC93846F2L};
    g_36[0] = (safe_mod_func_int8_t_s_s((func_4(l_10, l_11, g_12, (safe_rshift_func_uint8_t_u_u(((safe_add_func_int8_t_s_s(func_17((g_36[0] = ((g_35 = func_23(g_12, l_28, l_11.f2, l_29)) , g_35)), g_12, g_12, l_37, g_12), g_12)) , 0x62L), 1)), g_39) | l_29.f1), l_10));
    return l_29;
}



static int16_t  func_4(uint64_t  p_5, struct S0  p_6, uint16_t  p_7, int64_t  p_8, struct S2  p_9)
{ 
    uint32_t l_51 = 0xDFE98D7EL;
    int32_t l_69 = 0xCC5CA36BL;
    int32_t l_75 = 1L;
    int32_t l_76 = 0x182417F1L;
    int32_t l_77 = 0xE29AFBAEL;
    int32_t l_86 = (-1L);
    int32_t l_89[2];
    uint32_t l_100 = 18446744073709551615UL;
    int32_t l_115 = 0x714D024AL;
    uint32_t l_116 = 0xFBB5813BL;
    union U3 l_142[3][1][4] = {{{{-5L},{-1L},{0x87D1E39FD58AA24FLL},{0x87D1E39FD58AA24FLL}}},{{{-5L},{-5L},{0x379FF8A60635580CLL},{0x87D1E39FD58AA24FLL}}},{{{-3L},{-1L},{-3L},{0x379FF8A60635580CLL}}}};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_89[i] = (-1L);
    for (p_5 = 0; (p_5 < 32); p_5++)
    { 
        int32_t l_47 = 0x59F32F52L;
        int32_t l_68[1][5] = {{(-1L),(-1L),(-1L),(-1L),(-1L)}};
        int64_t l_108 = 0xBD54EFE8F334EEA4LL;
        uint8_t l_131 = 0xC8L;
        uint64_t l_134 = 0x6F16DAB5352CA7B4LL;
        int i, j;
        if (((safe_rshift_func_uint16_t_u_u((+((safe_div_func_int8_t_s_s((l_47 <= 6L), g_12)) || (!(safe_lshift_func_int16_t_s_s((((g_12 == 0x60039C1DL) > 0xCFL) > l_51), p_6.f1))))), 15)) > p_8))
        { 
            int16_t l_63 = 0xC19CL;
            int32_t l_66 = 0xEAD942A2L;
            int32_t l_70 = (-1L);
            int32_t l_71 = 0x24F168E5L;
            int32_t l_72 = 3L;
            int32_t l_78 = 0x16C6A45DL;
            int32_t l_79 = 3L;
            int32_t l_80 = 0xD51AD8F3L;
            int32_t l_83 = 0x43E010D3L;
            int32_t l_87 = 0x5D079270L;
            int64_t l_91[3];
            int32_t l_94 = 1L;
            int32_t l_95 = 0x9FB7A8BFL;
            int32_t l_97 = 0L;
            int32_t l_98[4][5] = {{0xE593F29FL,1L,1L,0xE593F29FL,8L},{0xE593F29FL,1L,1L,0xE593F29FL,8L},{0xE593F29FL,1L,1L,0xE593F29FL,8L},{0xE593F29FL,1L,1L,0xE593F29FL,8L}};
            uint32_t l_109 = 0x3B1D7879L;
            int16_t l_113 = (-1L);
            int i, j;
            for (i = 0; i < 3; i++)
                l_91[i] = (-7L);
            for (p_8 = 1; (p_8 <= 4); p_8 += 1)
            { 
                int32_t l_73 = 0x827221BDL;
                int32_t l_74 = (-1L);
                int32_t l_81 = 0x768641A0L;
                int32_t l_82 = 1L;
                int32_t l_84 = (-10L);
                int32_t l_85 = 1L;
                int32_t l_88 = (-1L);
                int32_t l_90 = 0L;
                int32_t l_92 = (-9L);
                int32_t l_93 = 1L;
                int32_t l_96 = 0x285EFCBAL;
                int32_t l_99[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_99[i] = (-3L);
                g_67[1][1][3] = (g_36[p_8] = (g_12 || (safe_mul_func_int8_t_s_s(((g_54 , (((safe_sub_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((((safe_sub_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(l_63, (safe_rshift_func_int16_t_s_s((l_66 ^= (p_6 , 0xE444L)), p_5)))), 0xBDL)) || g_54.f1) != 1L), 0xD9L)), 0xCFL)) || g_36[4]) | 0xF58F29ADBE56F632LL)) >= p_6.f3), 0UL))));
                l_100++;
            }
            if ((l_78 |= (l_109 = ((g_103 = 4L) , (!((l_72 , (((g_36[4] = p_6.f3) , (safe_lshift_func_uint8_t_u_s((!((p_6.f4 >= p_7) > l_108)), 7))) ^ g_67[3][1][1])) >= g_12))))))
            { 
                int64_t l_110 = 0xE0766B1C03A75F93LL;
                int32_t l_111 = 1L;
                int32_t l_112 = 0x389D4FE0L;
                int32_t l_114[2][3] = {{0x67E2B5FFL,0x67E2B5FFL,(-9L)},{0x67E2B5FFL,0x67E2B5FFL,(-9L)}};
                int i, j;
                l_116--;
                if (l_68[0][4])
                    continue;
            }
            else
            { 
                l_72 = g_33;
            }
        }
        else
        { 
            int64_t l_127 = 1L;
            int32_t l_130 = 0L;
            g_103 = ((safe_add_func_uint8_t_u_u((l_130 &= (((g_129 = (safe_mod_func_uint32_t_u_u(((safe_div_func_int64_t_s_s((safe_lshift_func_int8_t_s_s(l_127, (g_103 & (((g_128 = p_6.f2) | (p_6.f1 && 0x416565E8L)) , 255UL)))), g_36[4])) < 0x5334L), l_89[0]))) >= 18446744073709551615UL) || l_127)), g_54.f4)) == g_33);
        }
        l_131--;
        l_134--;
    }
    g_103 &= 0x74B05BB3L;
    for (l_115 = (-10); (l_115 != (-4)); l_115 = safe_add_func_uint32_t_u_u(l_115, 6))
    { 
        int8_t l_141[3];
        int32_t l_143 = 0L;
        int i;
        for (i = 0; i < 3; i++)
            l_141[i] = 4L;
        g_103 = (safe_add_func_uint64_t_u_u(((l_141[2] , l_142[1][0][0]) , ((l_77 &= ((((l_143 = l_86) >= ((p_7++) < (safe_div_func_uint64_t_u_u(((l_89[0] , g_103) ^ 0L), (-1L))))) , p_6.f2) ^ 7UL)) >= g_128)), p_6.f1));
        return g_54.f3;
    }
    return g_33;
}



static int8_t  func_17(uint16_t  p_18, int32_t  p_19, int32_t  p_20, struct S2  p_21, int16_t  p_22)
{ 
    int32_t l_38[4];
    int i;
    for (i = 0; i < 4; i++)
        l_38[i] = 0x92764969L;
    return l_38[0];
}



static int64_t  func_23(uint64_t  p_24, uint32_t  p_25, uint32_t  p_26, union U3  p_27)
{ 
    int8_t l_34 = (-3L);
    for (p_27.f0 = 0; (p_27.f0 == (-14)); p_27.f0 = safe_sub_func_int8_t_s_s(p_27.f0, 3))
    { 
        int8_t l_32[2];
        int i;
        for (i = 0; i < 2; i++)
            l_32[i] = 0x1EL;
        g_33 = ((l_32[0] = 1UL) && g_12);
    }
    return l_34;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_36[i], "g_36[i]", print_hash_value);

    }
    transparent_crc(g_39.f0, "g_39.f0", print_hash_value);
    transparent_crc(g_54.f0, "g_54.f0", print_hash_value);
    transparent_crc(g_54.f1, "g_54.f1", print_hash_value);
    transparent_crc(g_54.f2, "g_54.f2", print_hash_value);
    transparent_crc(g_54.f3, "g_54.f3", print_hash_value);
    transparent_crc(g_54.f4, "g_54.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_67[i][j][k], "g_67[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
