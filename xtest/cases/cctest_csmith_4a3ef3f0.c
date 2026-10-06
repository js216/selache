// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4a3ef3f0.c --- cctest case csmith_4a3ef3f0 (csmith seed 1245639664)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa1333d07 */
/* @exp_ticks 0xc87 */
/* @sim_err 9.94 */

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

// Options:   -s 1245639664 -o /tmp/csmith_gen_ww9o7nop/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
   const int16_t  f1;
   const uint64_t  f2;
};

union U1 {
   int32_t  f0;
   int8_t  f1;
   uint32_t  f2;
};

union U2 {
   int64_t  f0;
   int8_t  f1;
};

union U3 {
   int8_t  f0;
};


static int8_t g_9 = (-7L);
static int16_t g_10 = 1L;
static uint32_t g_12 = 0xB0B4EF66L;
static int16_t g_13 = 0L;
static uint32_t g_45 = 4294967288UL;
static struct S0 g_84 = {1L,0xCBD0L,18446744073709551615UL};
static union U3 g_88 = {0x06L};
static union U1 g_96 = {0xF95D9250L};
static uint16_t g_104 = 1UL;
static int8_t g_128 = (-8L);
static int8_t g_129 = 0x2FL;
static int32_t g_135 = 0xA74C462FL;
static int16_t g_136 = 8L;
static uint32_t g_137[1][1][5] = {{{0UL,0UL,0UL,0UL,0UL}}};
static int32_t g_149 = 0x2217A833L;
static int32_t g_171 = 0L;
static uint16_t g_173 = 0xA655L;
static int32_t g_180 = 0xCA0C00B4L;
static uint32_t g_181[2][3] = {{4UL,4294967295UL,4294967295UL},{4UL,4294967295UL,4294967295UL}};
static int32_t g_188 = (-6L);
static int16_t g_200 = 1L;
static int16_t g_234 = (-1L);
static int64_t g_238[5] = {(-10L),(-10L),(-10L),(-10L),(-10L)};
static uint64_t g_242 = 0x5A4A7757DA4FB260LL;
static uint32_t g_245 = 0x5EC58B02L;
static uint8_t g_270 = 255UL;
static const union U2 g_282 = {0L};
static uint8_t g_299 = 246UL;
static int32_t g_359[3] = {(-2L),(-2L),(-2L)};
static uint16_t g_397 = 1UL;



static uint8_t  func_1(void);
static int32_t  func_16(union U1  p_17, int32_t  p_18, uint16_t  p_19, uint32_t  p_20, int32_t  p_21);
static union U1  func_22(union U1  p_23, uint32_t  p_24);
static union U1  func_25(int64_t  p_26);




static uint8_t  func_1(void)
{ 
    int8_t l_8 = 0xC5L;
    uint32_t l_11 = 0x69F4981FL;
    int32_t l_296 = (-6L);
    int32_t l_297[4][2];
    int32_t l_315 = (-1L);
    uint32_t l_389 = 0x4E84C1D6L;
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
            l_297[i][j] = 0x9C28862EL;
    }
    if ((safe_rshift_func_int8_t_s_u((safe_mod_func_uint32_t_u_u((safe_sub_func_int64_t_s_s((((g_9 = l_8) || g_9) ^ g_10), 0x2906C902DAFBBD0ALL)), l_11)), l_8)))
    { 
        g_13 = (g_12 &= g_10);
    }
    else
    { 
        uint16_t l_27 = 0xA01CL;
        int32_t l_273 = 0xFD093CF0L;
        uint16_t l_293 = 0UL;
        for (g_13 = (-3); (g_13 > 8); g_13 = safe_add_func_int16_t_s_s(g_13, 9))
        { 
            int32_t l_164 = (-1L);
            int32_t l_298 = 0x42314006L;
        }
    }
    for (g_96.f1 = 12; (g_96.f1 > (-2)); g_96.f1--)
    { 
        const uint32_t l_314 = 9UL;
        int32_t l_328 = 0L;
        int32_t l_404 = (-1L);
        if ((safe_mod_func_int16_t_s_s(g_96.f1, (safe_rshift_func_uint16_t_u_s(65533UL, ((-5L) <= (g_173 = (safe_rshift_func_int8_t_s_u(((safe_add_func_int64_t_s_s(l_8, l_314)) | l_315), l_314)))))))))
        { 
            int64_t l_316 = 0x094BA52184DD8C9BLL;
            if (g_88.f0)
                break;
            if (l_316)
                break;
            if (((((g_149 ^= (0xF0FD8509L ^ (safe_rshift_func_int8_t_s_s((!(safe_rshift_func_uint8_t_u_u((((l_297[1][0] = (safe_mul_func_uint16_t_u_u(g_135, 1UL))) , (safe_sub_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((l_328 ^= (-1L)), 8)), 0UL))) || g_84.f1), 5))), 6)))) & l_316) || 0x9F29L) & 0x962CEF5FAAF09B1DLL))
            { 
                l_328 = 0xEF053202L;
            }
            else
            { 
                const uint16_t l_357 = 0UL;
                int32_t l_358 = 0x74C6D236L;
                g_149 = (safe_lshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((l_297[2][1] &= g_238[1]) >= g_84.f0), g_299)), 1));
                g_171 ^= (l_316 && (safe_sub_func_uint32_t_u_u((safe_div_func_int64_t_s_s(((safe_mod_func_uint64_t_u_u(l_297[0][0], g_149)) < (g_137[0][0][3] || l_328)), g_238[4])), 9UL)));
                g_359[1] |= (safe_mod_func_uint64_t_u_u((l_296 || ((((((safe_sub_func_uint16_t_u_u(0x349FL, (safe_div_func_int32_t_s_s(((safe_add_func_uint64_t_u_u((safe_unary_minus_func_uint8_t_u((l_296 ^= ((safe_add_func_int8_t_s_s((l_358 = ((safe_lshift_func_int8_t_s_s((safe_div_func_int64_t_s_s((safe_unary_minus_func_int64_t_s(g_45)), ((g_12 = (safe_lshift_func_uint16_t_u_s((l_297[3][1] > l_357), 0))) , l_328))), 2)) , g_137[0][0][2])), g_10)) != g_270)))), l_357)) == l_357), l_8)))) == 0xB6ADL) | (-2L)) ^ l_316) & l_316) | l_8)), 1UL));
            }
        }
        else
        { 
            uint32_t l_373 = 9UL;
            int32_t l_395[4][4] = {{0x579935A8L,0x23B8A31FL,0x579935A8L,0x23B8A31FL},{0x579935A8L,0x23B8A31FL,0x579935A8L,0x23B8A31FL},{0x579935A8L,0x23B8A31FL,0x579935A8L,0x23B8A31FL},{0x579935A8L,0x23B8A31FL,0x579935A8L,0x23B8A31FL}};
            int i, j;
            for (g_136 = 24; (g_136 != 14); g_136--)
            { 
                int64_t l_366 = 0L;
                uint8_t l_374 = 0xDAL;
                int32_t l_390 = 0L;
                g_171 ^= (safe_mul_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((l_297[1][0] = l_366), ((safe_mul_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((((safe_div_func_uint64_t_u_u(g_149, l_373)) & (((((l_374 >= g_299) , 0xCB3BL) | l_314) <= g_238[1]) != g_9)) | g_10), 0x85L)), l_315)) == g_181[1][2]))), 0L));
                g_149 = g_173;
                l_390 = (safe_lshift_func_uint8_t_u_s(((((l_328 &= (g_137[0][0][3] ^ ((((l_314 == ((safe_rshift_func_int16_t_s_s(l_297[0][0], 5)) <= (safe_rshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((safe_mod_func_int32_t_s_s(l_374, 0x562F0F95L)), 0x7C54C5F1L)), 0UL)), l_374)))) || g_13) , (-2L)) >= g_245))) >= 7UL) & 0UL) <= l_373), l_389));
            }
            for (l_373 = 0; (l_373 < 35); l_373 = safe_add_func_int16_t_s_s(l_373, 5))
            { 
                int64_t l_396 = 0xA1E9C32DDD9FBA2DLL;
                g_171 = ((g_45 >= (0x13D1L >= g_181[1][2])) & (safe_mod_func_int64_t_s_s(g_282.f0, g_137[0][0][3])));
                g_397--;
            }
        }
        g_149 = (0x85E0CE5C9CA6B344LL | ((((-3L) < (l_404 ^= ((g_137[0][0][3]--) , (((g_200 , (l_328 = ((safe_add_func_int64_t_s_s(g_137[0][0][3], 18446744073709551615UL)) & 0x7B3CL))) | g_245) == 0x24L)))) || g_45) , g_88.f0));
    }
    return l_11;
}



static int32_t  func_16(union U1  p_17, int32_t  p_18, uint16_t  p_19, uint32_t  p_20, int32_t  p_21)
{ 
    int16_t l_201[2][4] = {{0x602BL,0x941DL,0x941DL,0x602BL},{0x941DL,0x602BL,0x941DL,0x941DL}};
    int32_t l_217 = (-3L);
    int64_t l_239[2];
    int32_t l_240 = (-1L);
    int32_t l_241[2];
    uint16_t l_263 = 0UL;
    int i, j;
    for (i = 0; i < 2; i++)
        l_239[i] = 0x75F00DBD57F1B4AELL;
    for (i = 0; i < 2; i++)
        l_241[i] = (-10L);
lbl_268:
    p_21 = l_201[0][1];
    for (g_96.f0 = 6; (g_96.f0 < (-1)); g_96.f0--)
    { 
        int32_t l_210 = 0xBF3EC7EDL;
        int64_t l_218 = 0L;
        int32_t l_261 = (-7L);
        int64_t l_269[4][5] = {{0x71A2FFDF36518EE9LL,0L,0x71A2FFDF36518EE9LL,0L,0x71A2FFDF36518EE9LL},{0xBD136BF034180264LL,0xAC4C18AC3F262008LL,0xAC4C18AC3F262008LL,0xBD136BF034180264LL,0xBD136BF034180264LL},{1L,0L,1L,0L,1L},{0xBD136BF034180264LL,0xBD136BF034180264LL,0xAC4C18AC3F262008LL,0xAC4C18AC3F262008LL,0xBD136BF034180264LL}};
        int i, j;
        for (p_17.f0 = 27; (p_17.f0 != 27); p_17.f0 = safe_add_func_int16_t_s_s(p_17.f0, 9))
        { 
            uint8_t l_211 = 0xBBL;
            int32_t l_235 = 6L;
            int32_t l_236[4][2] = {{(-8L),0x3C712B6BL},{0x3C712B6BL,(-8L)},{0x3C712B6BL,0x3C712B6BL},{(-8L),0x3C712B6BL}};
            int i, j;
            g_149 &= g_136;
            if ((l_211 &= ((p_20 > 0x65B96844EC947174LL) < (((safe_lshift_func_int8_t_s_u((safe_mul_func_int8_t_s_s((l_210 == l_210), 0x23L)), 3)) == 5UL) < g_173))))
            { 
                uint8_t l_216 = 0xE9L;
                p_21 = ((((safe_lshift_func_uint8_t_u_s((safe_sub_func_int64_t_s_s((4294967289UL >= l_216), ((l_217 <= p_17.f1) , (-1L)))), g_84.f0)) && l_216) , l_210) > l_216);
                l_218 = g_137[0][0][3];
                if (l_217)
                    break;
            }
            else
            { 
                uint64_t l_224 = 1UL;
                int32_t l_237[2][3][2] = {{{0x95512477L,6L},{0x95512477L,0x95512477L},{6L,0x95512477L}},{{0x95512477L,6L},{0x95512477L,0x95512477L},{6L,0x95512477L}}};
                int i, j, k;
                g_149 = (safe_mod_func_uint8_t_u_u(((((((safe_unary_minus_func_int8_t_s((safe_add_func_uint64_t_u_u(((l_224 = g_84.f0) == ((((safe_rshift_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_s((l_218 == (safe_sub_func_int32_t_s_s((((safe_sub_func_uint64_t_u_u((~(18446744073709551615UL ^ (g_234 = (0xF4DF6C7F8FBDC138LL & 0x24888C0F74BF00CBLL)))), 0L)) >= g_96.f2) ^ g_173), g_96.f0))), 7)) == l_210), 2)) && (-8L)) >= p_20) < l_211)), p_21)))) , g_137[0][0][3]) >= p_21) < g_88.f0) && g_104) != l_211), g_188));
                g_242--;
                l_217 = l_218;
            }
            g_245++;
        }
        if (p_18)
        { 
            union U3 l_260 = {-1L};
            int32_t l_262 = 0x82912A9EL;
            for (g_88.f0 = (-20); (g_88.f0 != (-2)); g_88.f0 = safe_add_func_uint8_t_u_u(g_88.f0, 9))
            { 
                union U2 l_258 = {0xA9EB16AD88BDD47ELL};
                g_171 = (safe_div_func_uint8_t_u_u(((((safe_div_func_int16_t_s_s((safe_unary_minus_func_uint16_t_u(((g_96 , ((safe_unary_minus_func_int8_t_s((safe_rshift_func_int8_t_s_s(((l_258 , (!(l_261 &= (l_260 , l_210)))) , g_12), 4)))) ^ 9L)) != (-9L)))), g_84.f1)) && g_181[0][0]) > l_210) & p_21), 0xFEL));
                l_263++;
            }
            for (p_20 = 0; (p_20 > 18); p_20++)
            { 
                if (g_136)
                    goto lbl_268;
            }
        }
        else
        { 
            --g_270;
            if (g_10)
                break;
        }
    }
    return l_201[0][1];
}



static union U1  func_22(union U1  p_23, uint32_t  p_24)
{ 
    int32_t l_178 = (-1L);
    int32_t l_179[1][1];
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_179[i][j] = (-1L);
    }
    g_188 &= (safe_mod_func_int32_t_s_s((((g_96.f2 || (g_129 = (g_128 |= (((0x4137L < (((++g_181[1][2]) <= 1UL) , (((safe_mul_func_int8_t_s_s(((safe_mod_func_int16_t_s_s(l_179[0][0], p_23.f2)) & 0x0038L), g_171)) > 0x8214L) < g_104))) ^ l_178) && 0L)))) ^ g_84.f2) && l_178), g_149));
    g_171 = ((l_179[0][0] = (safe_lshift_func_uint16_t_u_s(g_135, ((((safe_rshift_func_int8_t_s_u((!(((((++p_24) == (safe_add_func_int16_t_s_s(l_179[0][0], g_188))) && ((safe_sub_func_int64_t_s_s(p_24, p_23.f1)) , p_23.f1)) & g_84.f2) == g_84.f1)), 4)) | g_104) == g_84.f2) == g_200)))) | 0x9C1E9494L);
    return g_96;
}



static union U1  func_25(int64_t  p_26)
{ 
    int16_t l_28 = (-2L);
    uint8_t l_41 = 0xB3L;
    int32_t l_43 = 0x183A0997L;
    union U2 l_44[3][1] = {{{0x771B705618D7C584LL}},{{0x771B705618D7C584LL}},{{0x771B705618D7C584LL}}};
    int16_t l_73[4][2][2] = {{{0xF514L,0xBE4AL},{0xF514L,0xF514L}},{{0xBE4AL,0xF514L},{0xF514L,0xBE4AL}},{{0xF514L,0xF514L},{0xBE4AL,0xF514L}},{{0xF514L,0xBE4AL},{0xF514L,0xF514L}}};
    int32_t l_74 = (-5L);
    int32_t l_75[3];
    union U1 l_153[1][1][2] = {{{{5L},{5L}}}};
    int64_t l_158 = 0x2D27105428794F93LL;
    union U1 l_161[5] = {{1L},{1L},{1L},{1L},{1L}};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_75[i] = 0xC46406CCL;
    if ((l_28 &= 0x209C3997L))
    { 
        uint8_t l_40 = 255UL;
        int32_t l_42 = 0xD3709E8EL;
        l_43 |= (safe_mul_func_int16_t_s_s((l_42 = (1L == (~(safe_mod_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((g_9 || 0x953423637B30477ALL), ((safe_mod_func_int32_t_s_s(((safe_sub_func_uint8_t_u_u((g_10 < 1L), l_28)) | l_40), 0x21EBC5F9L)) ^ p_26))), l_41))))), 0xE01AL));
    }
    else
    { 
        union U1 l_48 = {-1L};
        union U3 l_54 = {-1L};
        int32_t l_72 = 0x80A6F85DL;
        int32_t l_95 = 0x4114ABDCL;
        int32_t l_130 = 0x454E7B59L;
        int8_t l_131 = 0x8AL;
        int32_t l_132 = 0xAAA56D44L;
        for (p_26 = 0; (p_26 <= 0); p_26 += 1)
        { 
            --g_45;
            return l_48;
        }
        l_75[0] = (safe_unary_minus_func_int8_t_s(((safe_lshift_func_uint16_t_u_u(((safe_add_func_uint8_t_u_u((l_54 , 1UL), (safe_mul_func_uint8_t_u_u((((l_43 = (safe_lshift_func_int16_t_s_s(((safe_mul_func_int8_t_s_s((safe_mod_func_uint16_t_u_u((l_74 ^= ((safe_mod_func_int32_t_s_s((((((~(safe_sub_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((safe_sub_func_int16_t_s_s(g_13, (l_72 = (l_44[0][0] , 1UL)))), g_12)), l_43))) , 0x62252705L) , 0x0BBE0E20L) != p_26) && l_73[3][0][0]), l_54.f0)) , p_26)), g_13)), p_26)) , p_26), 1))) < 1L) == g_45), 0xFFL)))) ^ p_26), l_48.f2)) > 0x53L)));
        for (l_72 = (-20); (l_72 <= (-25)); l_72 = safe_sub_func_int16_t_s_s(l_72, 4))
        { 
            uint16_t l_85[2][3][5] = {{{65535UL,65535UL,0UL,65535UL,65535UL},{65535UL,0x492BL,65535UL,65535UL,0x492BL},{65535UL,0x0754L,0x0754L,65535UL,0x0754L}},{{0x492BL,0x492BL,0UL,0x492BL,0x492BL},{0x0754L,65535UL,0x0754L,0x0754L,65535UL},{0x492BL,65535UL,65535UL,0x492BL,65535UL}}};
            const int32_t l_86 = 0xC69BB0CEL;
            int32_t l_87 = 0x3A9B16E5L;
            int16_t l_103 = 7L;
            int32_t l_127 = 0x07BBC662L;
            int32_t l_134[5] = {1L,1L,1L,1L,1L};
            int i, j, k;
            l_87 &= (safe_mod_func_int16_t_s_s(((p_26 && (~(((l_85[1][0][0] &= ((safe_sub_func_int64_t_s_s(0x07A12536DE7EBAC3LL, (+(g_84 , (-2L))))) | p_26)) && 65535UL) >= g_10))) , g_12), l_86));
            if (g_45)
                break;
            if (((l_75[0] = (g_88 , (safe_sub_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_s((~(+(0x7BL >= 0xF5L))), ((l_73[3][0][0] & (-5L)) != (-10L)))), g_10)))) , 0x0262A889L))
            { 
                l_95 = 3L;
                return g_96;
            }
            else
            { 
                uint32_t l_125 = 0UL;
                int32_t l_126 = 9L;
                int32_t l_133[2][4];
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 4; j++)
                        l_133[i][j] = 0x296D3241L;
                }
                g_104 |= (0UL || (g_45 < (safe_lshift_func_uint8_t_u_u((g_96.f0 | (p_26 = (safe_mod_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u(((l_95 = ((-10L) || 0L)) < l_103), 4)), 1L)))), g_84.f1))));
                l_75[0] = ((((safe_sub_func_uint32_t_u_u((safe_sub_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_s((l_127 = ((safe_lshift_func_int8_t_s_s((safe_div_func_int32_t_s_s(g_96.f2, (((l_73[3][0][0] || ((l_125 = (safe_rshift_func_int8_t_s_s((l_87 = 1L), ((((g_45 = (safe_add_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(((safe_rshift_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(l_73[3][0][0], (-1L))), 7)) & p_26), p_26)), p_26))) > g_84.f1) != g_96.f0) > p_26)))) , g_10)) && l_85[1][2][0]) & l_126))), l_48.f2)) > 4294967287UL)), p_26)), g_84.f0)), g_9)) && 18446744073709551615UL) && 0x95F0L) ^ 0x34L);
                ++g_137[0][0][3];
            }
        }
    }
    for (p_26 = (-27); (p_26 <= (-16)); p_26 = safe_add_func_uint16_t_u_u(p_26, 4))
    { 
        int64_t l_148 = 8L;
        int32_t l_150 = (-3L);
        l_150 = ((l_74 , (safe_add_func_uint64_t_u_u(((safe_mod_func_int16_t_s_s(((((safe_add_func_uint32_t_u_u((0x5718CB29L & (l_148 != l_28)), 0x35970AEDL)) > g_149) || 5L) >= 1UL), l_75[0])) | p_26), g_149))) > p_26);
        for (g_12 = 0; (g_12 != 44); g_12++)
        { 
            return l_153[0][0][0];
        }
        l_150 = ((safe_mod_func_int32_t_s_s((safe_lshift_func_int16_t_s_u((l_158 && (((p_26 || (safe_lshift_func_int16_t_s_u(p_26, 9))) && 0xED60L) < 4UL)), 14)), p_26)) <= g_84.f1);
    }
    return l_161[2];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_84.f0, "g_84.f0", print_hash_value);
    transparent_crc(g_84.f1, "g_84.f1", print_hash_value);
    transparent_crc(g_84.f2, "g_84.f2", print_hash_value);
    transparent_crc(g_88.f0, "g_88.f0", print_hash_value);
    transparent_crc(g_96.f1, "g_96.f1", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_137[i][j][k], "g_137[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    transparent_crc(g_173, "g_173", print_hash_value);
    transparent_crc(g_180, "g_180", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_181[i][j], "g_181[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_188, "g_188", print_hash_value);
    transparent_crc(g_200, "g_200", print_hash_value);
    transparent_crc(g_234, "g_234", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_238[i], "g_238[i]", print_hash_value);

    }
    transparent_crc(g_242, "g_242", print_hash_value);
    transparent_crc(g_245, "g_245", print_hash_value);
    transparent_crc(g_270, "g_270", print_hash_value);
    transparent_crc(g_282.f0, "g_282.f0", print_hash_value);
    transparent_crc(g_282.f1, "g_282.f1", print_hash_value);
    transparent_crc(g_299, "g_299", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_359[i], "g_359[i]", print_hash_value);

    }
    transparent_crc(g_397, "g_397", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
