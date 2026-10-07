// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_612bb85f.c --- cctest case csmith_612bb85f (csmith seed 1630255199)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb585b1cf */
/* @exp_ticks 0xeca */
/* @sim_err 2774 */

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

// Options:   -s 1630255199 -o /tmp/csmith_gen_qi3hagkx/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint64_t  f0;
   int8_t  f1;
   int64_t  f2;
   int32_t  f3;
   int16_t  f4;
};

struct S1 {
   struct S0  f0;
};

union U2 {
   uint16_t  f0;
};


static uint32_t g_19 = 0xBC8B421DL;
static int64_t g_23[4] = {0x6ED4BCA925F321EELL,0x6ED4BCA925F321EELL,0x6ED4BCA925F321EELL,0x6ED4BCA925F321EELL};
static union U2 g_25 = {0xDFCCL};
static int16_t g_32 = 1L;
static uint32_t g_33 = 0x72A6DFE1L;
static int8_t g_42 = 0x8CL;
static const struct S0 g_79 = {0x6599FDCBA9C6CD8DLL,0x42L,0x3138B78E619AEFA9LL,-1L,-8L};
static uint64_t g_80 = 0xB38427463D6F3B0ALL;
static uint8_t g_81 = 0x8EL;
static int8_t g_83[5][5] = {{1L,1L,(-6L),1L,1L},{0xC5L,1L,0xC5L,0xC5L,1L},{1L,0xC5L,0xC5L,1L,0xC5L},{1L,1L,(-6L),1L,1L},{0xC5L,1L,0xC5L,0xC5L,1L}};
static int32_t g_87[4][3] = {{0xF1ACCADAL,0xF1ACCADAL,0xF1ACCADAL},{0xCDE8027EL,0xCDE8027EL,0xCDE8027EL},{0xF1ACCADAL,0xF1ACCADAL,0xF1ACCADAL},{0xCDE8027EL,0xCDE8027EL,0xCDE8027EL}};
static struct S1 g_104 = {{0x58544ED18BB67281LL,7L,0xED851E2D6ACBD7FBLL,0x02A76EDFL,1L}};
static struct S1 g_106 = {{0xF13A919A52CA836BLL,0x60L,0x5C9CEB3AD1B9823FLL,1L,0x1E68L}};
static uint64_t g_174 = 0x36E6C8BF41CBF4EALL;
static uint32_t g_203 = 0x8C1B4A01L;
static int16_t g_206 = 0xD4FFL;
static int32_t g_207 = 0xDE8BCC89L;
static int64_t g_208 = (-6L);
static uint32_t g_209 = 0x61278279L;



static uint16_t  func_1(void);
static struct S1  func_2(uint8_t  p_3, uint16_t  p_4, int16_t  p_5, int16_t  p_6, uint32_t  p_7);
static const int32_t  func_9(const int32_t  p_10, uint64_t  p_11, union U2  p_12, uint32_t  p_13, struct S0  p_14);
static const int32_t  func_15(const int8_t  p_16, uint32_t  p_17, int32_t  p_18);




static uint16_t  func_1(void)
{ 
    int32_t l_8 = 0xE7308F47L;
    int16_t l_22 = 0x9314L;
    uint8_t l_24 = 1UL;
    union U2 l_212[5][2] = {{{65535UL},{65535UL}},{{65535UL},{65535UL}},{{65535UL},{65535UL}},{{65535UL},{65535UL}},{{65535UL},{65535UL}}};
    struct S1 l_216 = {{1UL,0x01L,-9L,0L,-5L}};
    int i, j;
    l_216 = func_2(l_8, l_8, (func_9(func_15((g_19 <= (g_23[2] = ((((safe_sub_func_uint64_t_u_u((((l_8 || l_22) < l_8) & 0xBED857289C089CEDLL), 0L)) == 0L) > (-1L)) < l_8))), l_24, g_19), g_79.f4, l_212[3][1], l_22, g_79) , l_22), g_79.f3, g_207);
    return g_106.f0.f0;
}



static struct S1  func_2(uint8_t  p_3, uint16_t  p_4, int16_t  p_5, int16_t  p_6, uint32_t  p_7)
{ 
    uint32_t l_214 = 0x5909B31EL;
    struct S1 l_215 = {{0x64B0840576B59DBCLL,-10L,0xD31E3E46689637CCLL,0x1644C7A8L,0x29ACL}};
    l_214 = 0x4F97EB90L;
    return l_215;
}



static const int32_t  func_9(const int32_t  p_10, uint64_t  p_11, union U2  p_12, uint32_t  p_13, struct S0  p_14)
{ 
    int64_t l_213 = 0xADD7E3C66B9BC0EELL;
    p_14.f3 = (l_213 , g_104.f0.f1);
    return l_213;
}



static const int32_t  func_15(const int8_t  p_16, uint32_t  p_17, int32_t  p_18)
{ 
    uint32_t l_34 = 18446744073709551615UL;
    int32_t l_43[4] = {0x9BF4A3CAL,0x9BF4A3CAL,0x9BF4A3CAL,0x9BF4A3CAL};
    int32_t l_82[1];
    int16_t l_164 = (-1L);
    int i;
    for (i = 0; i < 1; i++)
        l_82[i] = (-2L);
    if (((g_25 , (g_33 = (g_32 = ((safe_lshift_func_int16_t_s_s(p_18, 7)) == (safe_sub_func_uint16_t_u_u(((((safe_div_func_int64_t_s_s(p_17, 0x1A59C3CBAA6F4ED8LL)) , g_23[0]) == 8UL) >= g_19), 0xFA94L)))))) <= l_34))
    { 
        int32_t l_37 = 7L;
        l_43[1] &= (g_42 = (p_18 , (safe_lshift_func_uint16_t_u_s(l_37, (((safe_unary_minus_func_int64_t_s(0x91EE328DB1AE9C7DLL)) > (~(safe_div_func_uint32_t_u_u((((((g_23[2] , l_37) <= l_34) , 0x018227FD5D1AFC43LL) > p_16) > p_17), p_17)))) == 0xBFADL)))));
        for (l_34 = (-12); (l_34 < 53); l_34 = safe_add_func_uint64_t_u_u(l_34, 7))
        { 
            uint16_t l_50[3][1];
            struct S0 l_64 = {18446744073709551610UL,0x8CL,0xAA7A7558CD180C48LL,0x83C1E2A2L,-1L};
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_50[i][j] = 0x8B1CL;
            }
            if ((p_17 || (safe_rshift_func_uint8_t_u_u((g_42 ^ l_37), (g_23[2] && 4L)))))
            { 
                int32_t l_63 = 1L;
                l_43[2] = (safe_add_func_int32_t_s_s((l_50[1][0] || (safe_mul_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((l_63 = (safe_add_func_uint8_t_u_u(((l_50[1][0] & (g_33 = ((safe_sub_func_uint16_t_u_u(((safe_lshift_func_int8_t_s_u(g_25.f0, 7)) , (safe_lshift_func_uint8_t_u_s((l_37 , 1UL), p_17))), g_23[1])) <= 4294967293UL))) && g_25.f0), 0x04L))), 2)), 0x84C8L))), l_50[0][0]));
            }
            else
            { 
                struct S0 l_65 = {8UL,0x40L,0L,0xBBC76156L,-9L};
                l_65 = l_64;
            }
            if ((safe_add_func_int16_t_s_s(((l_64.f3 = ((((safe_sub_func_int32_t_s_s(g_23[2], (safe_rshift_func_uint8_t_u_s(l_64.f0, 3)))) <= (l_37 <= (safe_mod_func_uint32_t_u_u(l_64.f4, 0xDE598C2FL)))) >= g_42) || l_64.f3)) > g_23[2]), (-1L))))
            { 
                int32_t l_74 = (-1L);
                l_74 = g_32;
            }
            else
            { 
                return p_16;
            }
        }
        g_83[3][1] = ((((++g_33) != (safe_rshift_func_int8_t_s_u(g_25.f0, p_16))) , (g_79 , (l_82[0] = (l_43[2] = (((((g_81 ^= (g_80 = 1UL)) | g_42) < p_16) > 0xB8DDL) ^ 8L))))) == g_79.f4);
    }
    else
    { 
        int64_t l_84[2];
        int i;
        for (i = 0; i < 2; i++)
            l_84[i] = 0x17DE860B685EF4C8LL;
        g_87[3][2] = (((g_25.f0--) & ((((l_82[0] != (g_79.f3 >= g_23[2])) == 1L) > l_43[1]) && 0x2BFF8C13L)) | 0xA6L);
    }
    if ((g_23[0] || ((safe_rshift_func_uint16_t_u_s(g_79.f4, 8)) && 9L)))
    { 
        int32_t l_103 = 0L;
        for (g_25.f0 = 0; (g_25.f0 >= 36); g_25.f0++)
        { 
            int32_t l_96[5][1][2] = {{{0x6646FD81L,0x6646FD81L}},{{0x6646FD81L,0x6646FD81L}},{{0x6646FD81L,0x6646FD81L}},{{0x6646FD81L,0x6646FD81L}},{{0x6646FD81L,0x6646FD81L}}};
            int32_t l_114 = (-5L);
            int i, j, k;
            if ((safe_sub_func_int16_t_s_s((((safe_mul_func_uint8_t_u_u(((((((((l_96[2][0][1] > 0xC2EC31A0L) < (safe_rshift_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((((safe_lshift_func_int8_t_s_s(((l_82[0] == l_96[0][0][0]) != 0xD808L), l_103)) , g_87[3][2]) | l_103), 0x9BA6L)), 0))) != p_16) & l_103) || p_17) && g_42) && 0x72F04658BA9B0DE5LL) != p_18), 0x59L)) & p_18) == p_17), l_103)))
            { 
                struct S1 l_105 = {{18446744073709551610UL,1L,1L,0L,2L}};
                g_106 = (g_104 = (l_105 = g_104));
                l_114 |= (safe_mul_func_uint8_t_u_u(p_16, (safe_rshift_func_uint8_t_u_s((~(safe_div_func_uint64_t_u_u(l_105.f0.f0, (l_105.f0.f3 = p_16)))), 1))));
            }
            else
            { 
                uint64_t l_130 = 0UL;
                int16_t l_131 = 0x0C76L;
                g_106.f0.f3 = g_32;
                l_43[3] &= 0L;
                g_104.f0.f3 = ((safe_sub_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u((~(l_114 > (((safe_add_func_uint16_t_u_u((safe_add_func_int64_t_s_s((safe_mod_func_uint8_t_u_u(l_43[1], (l_131 = (safe_sub_func_int16_t_s_s((l_130 = (g_104.f0.f1 <= l_103)), (-1L)))))), 0x400593628CFD8661LL)), 0x9560L)) < 0L) != p_17))), 0)), 65535UL)) || 0xE30321B0L);
            }
            for (g_104.f0.f1 = 0; (g_104.f0.f1 <= 3); g_104.f0.f1 += 1)
            { 
                int i;
                l_82[0] |= (safe_unary_minus_func_int8_t_s((l_43[g_104.f0.f1] , 0x3DL)));
                l_82[0] = l_43[g_104.f0.f1];
                return l_43[g_104.f0.f1];
            }
        }
    }
    else
    { 
        int32_t l_136 = 0xD825807DL;
        int32_t l_140 = 0x2541834BL;
        struct S1 l_167[1] = {{{0x38C8DFBF4EFD3873LL,0xE2L,0x8D9D7E8D2BB32227LL,3L,-1L}}};
        uint16_t l_170 = 0xA663L;
        int32_t l_194[3];
        int i;
        for (i = 0; i < 3; i++)
            l_194[i] = 0x19798605L;
        for (g_104.f0.f4 = 0; (g_104.f0.f4 <= 2); g_104.f0.f4 += 1)
        { 
            const int32_t l_135 = 0L;
            int32_t l_156 = 0xACC9C74AL;
            int32_t l_165 = 0x62F837EAL;
            struct S1 l_166[1] = {{{0x098F169F8657140BLL,0L,0L,0x8D42E5D1L,5L}}};
            int i;
            g_106.f0.f3 = (safe_sub_func_int16_t_s_s((l_136 = (l_135 , l_43[1])), ((!(g_79.f3 || (((((safe_rshift_func_int16_t_s_u((0x72L > g_83[3][1]), p_18)) , 1UL) && l_82[0]) <= g_106.f0.f2) > l_140))) , g_106.f0.f3)));
            if ((safe_div_func_int32_t_s_s((((safe_sub_func_int32_t_s_s(((safe_sub_func_uint64_t_u_u(((7UL > p_17) , (safe_mul_func_int16_t_s_s((0x1583L != (+(((l_82[0] = (g_104.f0.f0 &= ((g_80 = (((-4L) > g_19) >= 6UL)) | l_43[1]))) != g_106.f0.f3) >= 65530UL))), 1UL))), 0xFDF03653FF11A6D5LL)) != l_135), l_43[1])) != l_34) >= 0xE798L), 0xD1CF90A4L)))
            { 
                uint8_t l_163 = 0x75L;
                l_165 |= (((safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(((l_156 = g_106.f0.f4) != ((safe_lshift_func_int16_t_s_u((p_18 & (((safe_lshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_s(1UL, ((g_106.f0.f1 | g_79.f1) && l_135))), l_140)) > 0UL) <= l_163)), 7)) > 1L)), g_79.f0)), 4)), 0x4C5EL)) | 4UL) | l_164);
                l_167[0] = l_166[0];
            }
            else
            { 
                uint32_t l_173[3][2][4] = {{{1UL,18446744073709551613UL,0x8B2F709CL,0x8B2F709CL},{0UL,0UL,0x8B2F709CL,0xD51D326FL}},{{1UL,18446744073709551606UL,0UL,18446744073709551613UL},{1UL,0UL,0xD51D326FL,0UL}},{{0xD51D326FL,0UL,1UL,18446744073709551613UL},{0UL,18446744073709551606UL,1UL,0xD51D326FL}}};
                int i, j, k;
                l_173[0][1][2] = (safe_sub_func_uint16_t_u_u((l_170 == ((++g_106.f0.f0) , (p_17 , (g_79.f4 == p_16)))), l_166[0].f0.f2));
                g_174 = (l_140 = (l_166[0].f0.f3 = g_19));
                l_156 &= g_83[3][1];
            }
            for (g_106.f0.f3 = 0; (g_106.f0.f3 <= 2); g_106.f0.f3 += 1)
            { 
                g_104.f0.f3 = (safe_div_func_int16_t_s_s((safe_mod_func_int8_t_s_s((safe_div_func_int64_t_s_s((safe_mul_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((((safe_mul_func_int8_t_s_s(((p_18 , p_18) && (safe_add_func_int64_t_s_s(g_33, ((g_106.f0.f1 || l_156) , l_167[0].f0.f3)))), l_166[0].f0.f3)) && 0xBEC9L) | p_16), 6)), g_79.f2)), 1UL)), l_135)), p_16)), g_80));
            }
        }
        for (g_33 = 0; (g_33 <= 3); g_33 += 1)
        { 
            int32_t l_195 = 0x759828F9L;
            int32_t l_196 = 0L;
            int i;
            l_194[2] &= ((--g_80) <= (1L >= ((~g_23[g_33]) >= (((++g_81) || ((((safe_mod_func_int64_t_s_s((safe_mod_func_uint64_t_u_u(g_23[g_33], g_81)), 0x61A8BD2F6D19666DLL)) >= 0x316B0F5DL) || g_104.f0.f3) && 248UL)) & 0xB8D8L))));
            --g_203;
        }
    }
    g_209++;
    return g_79.f4;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_19, "g_19", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_23[i], "g_23[i]", print_hash_value);

    }
    transparent_crc(g_25.f0, "g_25.f0", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_79.f0, "g_79.f0", print_hash_value);
    transparent_crc(g_79.f1, "g_79.f1", print_hash_value);
    transparent_crc(g_79.f2, "g_79.f2", print_hash_value);
    transparent_crc(g_79.f3, "g_79.f3", print_hash_value);
    transparent_crc(g_79.f4, "g_79.f4", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_83[i][j], "g_83[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_87[i][j], "g_87[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_104.f0.f0, "g_104.f0.f0", print_hash_value);
    transparent_crc(g_104.f0.f1, "g_104.f0.f1", print_hash_value);
    transparent_crc(g_104.f0.f2, "g_104.f0.f2", print_hash_value);
    transparent_crc(g_104.f0.f3, "g_104.f0.f3", print_hash_value);
    transparent_crc(g_104.f0.f4, "g_104.f0.f4", print_hash_value);
    transparent_crc(g_106.f0.f0, "g_106.f0.f0", print_hash_value);
    transparent_crc(g_106.f0.f1, "g_106.f0.f1", print_hash_value);
    transparent_crc(g_106.f0.f2, "g_106.f0.f2", print_hash_value);
    transparent_crc(g_106.f0.f3, "g_106.f0.f3", print_hash_value);
    transparent_crc(g_106.f0.f4, "g_106.f0.f4", print_hash_value);
    transparent_crc(g_174, "g_174", print_hash_value);
    transparent_crc(g_203, "g_203", print_hash_value);
    transparent_crc(g_206, "g_206", print_hash_value);
    transparent_crc(g_207, "g_207", print_hash_value);
    transparent_crc(g_208, "g_208", print_hash_value);
    transparent_crc(g_209, "g_209", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
