// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_61cbb302.c --- cctest case csmith_61cbb302 (csmith seed 1640739586)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x10441c0c */
/* @exp_ticks 0x20f6 */
/* @sim_err 2.11 */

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

// Options:   -s 1640739586 -o /tmp/csmith_gen_1y5o5djb/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   uint64_t  f0;
   int8_t  f1;
};

union U1 {
   int32_t  f0;
   const struct S0  f1;
};

union U2 {
   struct S0  f0;
};


static uint32_t g_4 = 4294967287UL;
static struct S0 g_7 = {18446744073709551612UL,-8L};
static int32_t g_11 = 0x9C9214A9L;
static int32_t g_36 = 0L;
static int32_t g_40[2][6][7] = {{{0xC7E7C0CEL,9L,0x36EF6F0CL,0x49A7E128L,0xF7762406L,(-9L),(-9L)},{(-9L),0x95EF2B5DL,1L,0x95EF2B5DL,(-9L),(-5L),0x36EF6F0CL},{1L,1L,1L,(-9L),0xED5B6062L,0xAD14CA72L,6L},{1L,1L,(-9L),0L,0x1A0197CBL,(-5L),2L},{1L,(-9L),9L,(-5L),1L,0x8BFA0855L,(-8L)},{(-9L),(-1L),0L,0L,3L,0x95EF2B5DL,0x1A0197CBL}},{{0xC7E7C0CEL,(-1L),0xAD14CA72L,0x617092FFL,(-9L),0x84818A88L,0xF874ACC0L},{1L,0L,1L,(-1L),1L,0x49A7E128L,0x8BFA0855L},{0xC7E7C0CEL,0xF7762406L,1L,0xB566E66BL,0xCBEDFA90L,0x617092FFL,0x84818A88L},{0xAD14CA72L,3L,1L,0xF7762406L,1L,1L,(-9L)},{0xB566E66BL,0x36EF6F0CL,(-9L),0xB56FE18BL,1L,1L,(-8L)},{(-5L),2L,0xC7E7C0CEL,0xB56FE18BL,0xB566E66BL,0xB56FE18BL,0xC7E7C0CEL}}};
static int32_t *g_39 = &g_40[0][0][3];
static int8_t g_42 = 2L;
static const int32_t g_122 = 0x9AD4046EL;
static uint8_t g_123 = 0UL;
static uint8_t g_125 = 252UL;
static int16_t g_151 = 0xF565L;
static uint8_t g_152 = 0UL;
static uint8_t *g_157 = &g_125;
static uint8_t **g_156 = &g_157;
static int32_t g_176[6][2][6] = {{{0xC6FD5171L,0x72E0867DL,0xFB5F1DAFL,0x7C83248DL,(-8L),0xC6FD5171L},{0xFB5F1DAFL,0xAF8B3716L,0x7C83248DL,0x7C83248DL,0xAF8B3716L,0xFB5F1DAFL}},{{0xC6FD5171L,(-8L),0x7C83248DL,0xFB5F1DAFL,0x72E0867DL,0xC6FD5171L},{0x1E2E4825L,(-8L),0xFB5F1DAFL,0x1E2E4825L,0xAF8B3716L,0x1E2E4825L}},{{0x1E2E4825L,0xAF8B3716L,0x1E2E4825L,0xFB5F1DAFL,(-8L),0x1E2E4825L},{0xC6FD5171L,0x72E0867DL,0xFB5F1DAFL,0x7C83248DL,(-8L),0xC6FD5171L}},{{0xFB5F1DAFL,0xAF8B3716L,0x7C83248DL,0x7C83248DL,0xAF8B3716L,0xFB5F1DAFL},{0xC6FD5171L,(-8L),0x7C83248DL,0xFB5F1DAFL,0x72E0867DL,0xC6FD5171L}},{{0x1E2E4825L,(-8L),0xFB5F1DAFL,0x1E2E4825L,0xAF8B3716L,0x1E2E4825L},{0x1E2E4825L,0xAF8B3716L,0x1E2E4825L,0xFB5F1DAFL,(-8L),0x1E2E4825L}},{{0xC6FD5171L,0x72E0867DL,0xFB5F1DAFL,0x7C83248DL,(-8L),0xC6FD5171L},{0xFB5F1DAFL,0xAF8B3716L,0x7C83248DL,0x7C83248DL,0xAF8B3716L,0xFB5F1DAFL}}};
static uint32_t g_184 = 18446744073709551615UL;
static uint32_t g_187 = 1UL;
static int64_t g_198[4][4] = {{(-4L),(-1L),(-4L),(-4L)},{(-1L),(-1L),0xB295318BE7EDE46CLL,(-1L)},{(-1L),(-4L),(-4L),(-1L)},{(-4L),(-1L),(-4L),(-4L)}};
static int32_t g_203 = 0x46C906DCL;
static uint8_t g_239 = 6UL;
static union U1 g_249[7][5] = {{{8L},{8L},{0L},{8L},{8L}},{{0x9EB3430DL},{8L},{0x9EB3430DL},{0x9EB3430DL},{8L}},{{8L},{0x9EB3430DL},{0x9EB3430DL},{8L},{0x9EB3430DL}},{{8L},{8L},{0L},{8L},{8L}},{{0x9EB3430DL},{8L},{0x9EB3430DL},{0x9EB3430DL},{8L}},{{8L},{0x9EB3430DL},{0x9EB3430DL},{8L},{0x9EB3430DL}},{{8L},{8L},{0L},{8L},{8L}}};
static struct S0 *g_260 = &g_7;
static struct S0 **g_259 = &g_260;
static int32_t g_297 = (-1L);
static int16_t *g_302 = &g_151;
static int16_t **g_301 = &g_302;
static int16_t **g_303[5][1] = {{&g_302},{&g_302},{&g_302},{&g_302},{&g_302}};
static int32_t g_349 = 0xEF78B680L;
static uint32_t g_369 = 0x9540C89BL;
static int8_t g_378 = 0L;
static union U2 g_385 = {{0xBCB6428841D29F5DLL,0x55L}};
static uint64_t g_397 = 0x59546844F8621641LL;
static uint16_t g_470 = 65527UL;
static int16_t g_498 = 1L;
static int32_t * const *g_508 = &g_39;
static int32_t * const **g_507[7][1][7] = {{{&g_508,&g_508,&g_508,&g_508,&g_508,&g_508,&g_508}},{{&g_508,&g_508,&g_508,&g_508,&g_508,&g_508,&g_508}},{{&g_508,&g_508,&g_508,(void*)0,&g_508,&g_508,&g_508}},{{(void*)0,&g_508,&g_508,(void*)0,&g_508,&g_508,&g_508}},{{&g_508,&g_508,&g_508,&g_508,&g_508,&g_508,&g_508}},{{&g_508,&g_508,&g_508,&g_508,&g_508,&g_508,&g_508}},{{&g_508,&g_508,&g_508,&g_508,&g_508,&g_508,&g_508}}};
static uint32_t *g_513 = &g_4;
static uint32_t **g_512 = &g_513;
static int64_t *g_519 = &g_198[1][1];
static int64_t **g_518 = &g_519;
static int64_t ***g_517[4][3] = {{&g_518,&g_518,&g_518},{&g_518,&g_518,&g_518},{&g_518,&g_518,&g_518},{&g_518,&g_518,&g_518}};
static uint32_t g_546 = 18446744073709551615UL;
static uint8_t * const *g_554[1][6] = {{&g_157,&g_157,&g_157,&g_157,&g_157,&g_157}};
static uint8_t * const **g_553 = &g_554[0][0];
static uint8_t * const ***g_552 = &g_553;
static int64_t g_668[1][3][6] = {{{0x0F1D0853758DF23DLL,0x0F1D0853758DF23DLL,0x0F1D0853758DF23DLL,0x0F1D0853758DF23DLL,0x0F1D0853758DF23DLL,0x0F1D0853758DF23DLL},{0x0F1D0853758DF23DLL,0x0F1D0853758DF23DLL,0x0F1D0853758DF23DLL,0x0F1D0853758DF23DLL,0x0F1D0853758DF23DLL,0x0F1D0853758DF23DLL},{0x0F1D0853758DF23DLL,0x0F1D0853758DF23DLL,0x0F1D0853758DF23DLL,0x0F1D0853758DF23DLL,0x0F1D0853758DF23DLL,0x0F1D0853758DF23DLL}}};
static int32_t g_670 = 0x68EAF7ABL;
static uint32_t g_683[7] = {0x3DAE49E5L,1UL,0x3DAE49E5L,0x3DAE49E5L,1UL,0x3DAE49E5L,0x3DAE49E5L};
static int8_t g_805 = 0x41L;
static int32_t *g_989 = &g_11;
static uint32_t g_1087 = 0x94532783L;
static uint8_t ***g_1144 = (void*)0;
static int16_t g_1178 = 0x2477L;
static const uint16_t g_1190 = 0x8377L;
static uint16_t g_1225[2] = {0x365BL,0x365BL};
static uint16_t g_1229 = 0x4425L;
static int16_t g_1238[7] = {0x9517L,0x9517L,0x9517L,0x9517L,0x9517L,0x9517L,0x9517L};
static const union U1 *g_1328 = &g_249[4][4];
static const union U1 **g_1327 = &g_1328;
static int32_t g_1370 = 5L;
static const union U2 g_1479 = {{9UL,0L}};
static uint32_t g_1565[5] = {0x71ACE9D5L,0x71ACE9D5L,0x71ACE9D5L,0x71ACE9D5L,0x71ACE9D5L};
static uint32_t ***g_1585[7][3] = {{(void*)0,&g_512,(void*)0},{(void*)0,&g_512,(void*)0},{(void*)0,&g_512,(void*)0},{(void*)0,&g_512,(void*)0},{(void*)0,&g_512,(void*)0},{(void*)0,&g_512,(void*)0},{(void*)0,&g_512,(void*)0}};
static uint32_t ***g_1586 = &g_512;
static int64_t g_1698 = 0x8A88F91014720169LL;
static int64_t g_1703 = 0x9B8FE911B8EDB052LL;
static uint32_t *g_1719 = &g_1565[2];
static uint32_t **g_1718[7][7][5] = {{{&g_1719,&g_1719,&g_1719,(void*)0,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,(void*)0,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{(void*)0,&g_1719,&g_1719,(void*)0,&g_1719}},{{&g_1719,&g_1719,(void*)0,&g_1719,&g_1719},{&g_1719,(void*)0,&g_1719,&g_1719,&g_1719},{&g_1719,(void*)0,(void*)0,&g_1719,&g_1719},{&g_1719,(void*)0,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{(void*)0,&g_1719,&g_1719,&g_1719,&g_1719}},{{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,(void*)0,(void*)0,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,(void*)0,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,(void*)0},{&g_1719,(void*)0,(void*)0,(void*)0,(void*)0}},{{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,(void*)0,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,(void*)0,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719}},{{(void*)0,(void*)0,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{(void*)0,(void*)0,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719}},{{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,(void*)0,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,(void*)0,&g_1719}},{{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,(void*)0,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,&g_1719},{&g_1719,(void*)0,&g_1719,&g_1719,&g_1719},{&g_1719,&g_1719,&g_1719,&g_1719,(void*)0}}};
static int16_t ***g_1749[3][6][1] = {{{&g_301},{&g_303[0][0]},{&g_301},{&g_301},{(void*)0},{&g_301}},{{&g_301},{&g_303[0][0]},{&g_301},{&g_301},{(void*)0},{&g_301}},{{&g_301},{&g_303[0][0]},{&g_301},{&g_301},{(void*)0},{&g_301}}};
static int16_t ****g_1748 = &g_1749[2][0][0];
static uint32_t **g_1803 = &g_1719;
static union U2 **g_1899[1] = {(void*)0};
static union U2 ***g_1898 = &g_1899[0];
static int32_t *g_1939 = &g_11;



static const union U1  func_1(void);
static int32_t * func_2(int64_t  p_3);
static int64_t  func_12(uint64_t  p_13, uint8_t  p_14, int32_t * p_15, const uint64_t  p_16, int32_t * p_17);
static uint64_t  func_18(union U1  p_19, uint16_t  p_20);
static union U1  func_21(int32_t  p_22, uint32_t  p_23);
static uint32_t  func_24(int32_t * p_25, int8_t  p_26, int32_t * p_27);
static uint32_t  func_60(int32_t * p_61, const int32_t * p_62, int32_t * p_63, int32_t * p_64, uint32_t  p_65);
static int32_t * func_66(uint16_t  p_67, int32_t  p_68, int32_t * p_69, uint32_t  p_70);




static const union U1  func_1(void)
{ 
    int32_t *l_1943 = &g_297;
    int32_t **l_1944 = &g_1939;
    int32_t l_1946 = 4L;
    return (**g_1327);
}



static int32_t * func_2(int64_t  p_3)
{ 
    int32_t * const l_35 = (void*)0;
    uint32_t l_41 = 1UL;
    int16_t **l_1441 = &g_302;
    uint32_t *l_1445 = (void*)0;
    uint32_t **l_1444 = &l_1445;
    struct S0 l_1446 = {2UL,4L};
    int32_t l_1453[2];
    uint8_t l_1525 = 0xA1L;
    int32_t l_1563 = 5L;
    union U2 l_1570 = {{0UL,0xCEL}};
    uint16_t l_1589[2][2][4] = {{{0x7AADL,0x9B6FL,0x7AADL,0x2F0DL},{0UL,0xB45CL,0x2F0DL,0x2F0DL}},{{0x9B6FL,0x9B6FL,0x5ACFL,0xB45CL},{0xB45CL,0UL,0x5ACFL,0x7AADL}}};
    uint16_t l_1641 = 65532UL;
    uint8_t * const ***l_1644[4][5] = {{&g_553,&g_553,&g_553,&g_553,&g_553},{&g_553,&g_553,&g_553,&g_553,&g_553},{&g_553,&g_553,&g_553,&g_553,&g_553},{&g_553,&g_553,&g_553,&g_553,&g_553}};
    int16_t l_1678 = 0x4975L;
    int32_t *l_1695 = &g_40[0][0][3];
    struct S0 ***l_1696 = &g_259;
    int8_t l_1701 = 0x64L;
    int32_t **l_1729 = &g_989;
    int32_t ***l_1728[2][6][6] = {{{(void*)0,&l_1729,&l_1729,(void*)0,&l_1729,(void*)0},{&l_1729,&l_1729,&l_1729,&l_1729,&l_1729,&l_1729},{&l_1729,(void*)0,&l_1729,&l_1729,&l_1729,&l_1729},{&l_1729,&l_1729,(void*)0,&l_1729,&l_1729,&l_1729},{&l_1729,&l_1729,&l_1729,(void*)0,(void*)0,&l_1729},{&l_1729,&l_1729,&l_1729,&l_1729,&l_1729,&l_1729}},{{&l_1729,&l_1729,&l_1729,&l_1729,&l_1729,&l_1729},{&l_1729,&l_1729,(void*)0,&l_1729,&l_1729,&l_1729},{&l_1729,&l_1729,&l_1729,&l_1729,(void*)0,&l_1729},{&l_1729,(void*)0,&l_1729,&l_1729,&l_1729,(void*)0},{&l_1729,&l_1729,&l_1729,&l_1729,(void*)0,(void*)0},{&l_1729,&l_1729,&l_1729,&l_1729,&l_1729,&l_1729}}};
    uint64_t l_1731 = 1UL;
    uint64_t l_1805 = 0x4ADEAA6670A99162LL;
    union U1 *l_1863 = &g_249[5][3];
    int64_t ****l_1882 = &g_517[3][1];
    int32_t l_1900[3][6] = {{0x95DEC847L,(-1L),0x95DEC847L,0xF8B76D8EL,(-1L),0x42B19F03L},{0x95DEC847L,0x7F2993DDL,0xF8B76D8EL,0xF8B76D8EL,0x7F2993DDL,0x95DEC847L},{0x95DEC847L,0x800A1975L,0x42B19F03L,0xF8B76D8EL,0x800A1975L,0xF8B76D8EL}};
    uint32_t *** const l_1920 = &g_512;
    union U2 *l_1928 = (void*)0;
    union U2 **l_1927[4][3][3] = {{{&l_1928,&l_1928,&l_1928},{&l_1928,&l_1928,&l_1928},{&l_1928,&l_1928,&l_1928}},{{&l_1928,&l_1928,&l_1928},{&l_1928,&l_1928,&l_1928},{&l_1928,&l_1928,&l_1928}},{{&l_1928,&l_1928,&l_1928},{&l_1928,&l_1928,&l_1928},{&l_1928,&l_1928,&l_1928}},{{&l_1928,&l_1928,&l_1928},{&l_1928,&l_1928,&l_1928},{&l_1928,&l_1928,&l_1928}}};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1453[i] = 0x4AA37DE7L;
    for (p_3 = (-3); (p_3 != (-3)); p_3 = safe_add_func_uint8_t_u_u(p_3, 6))
    { 
        g_7 = g_7;
    }
    for (g_7.f0 = 21; (g_7.f0 >= 32); g_7.f0 = safe_add_func_uint16_t_u_u(g_7.f0, 2))
    { 
        int32_t *l_10 = &g_11;
        uint8_t l_43[3];
        uint64_t *l_1208 = &g_397;
        int16_t * const *l_1442 = &g_302;
        int16_t * const **l_1443 = &l_1442;
        int i;
        for (i = 0; i < 3; i++)
            l_43[i] = 3UL;
        (*l_10) ^= g_7.f0;
    }
    if ((l_1446 , (safe_mul_func_uint8_t_u_u((**g_156), ((p_3 , l_1446.f1) , ((((safe_div_func_uint16_t_u_u(p_3, (l_41 , ((g_805 && g_42) || 0xC42BL)))) <= g_668[0][1][2]) , g_378) >= 0xFD94D391A03992F5LL))))))
    { 
        int32_t *l_1451[4];
        int32_t l_1452[7][6] = {{(-1L),(-1L),0L,0xB22B01C5L,0x4CF0E858L,0xB22B01C5L},{1L,(-1L),1L,1L,0L,0L},{6L,1L,1L,6L,(-1L),0xB22B01C5L},{0xB22B01C5L,6L,0L,6L,0xB22B01C5L,1L},{6L,0xB22B01C5L,1L,1L,0xB22B01C5L,6L},{1L,6L,(-1L),0xB22B01C5L,(-1L),6L},{(-1L),1L,1L,0L,0L,1L}};
        uint32_t l_1454 = 18446744073709551615UL;
        union U1 *l_1515 = (void*)0;
        union U1 **l_1514 = &l_1515;
        int16_t ** const *l_1524 = &g_303[0][0];
        int64_t ** const l_1615 = &g_519;
        uint8_t l_1622 = 7UL;
        int8_t l_1634 = 0xB0L;
        struct S0 **l_1684 = &g_260;
        int64_t l_1699 = 0x95EA3F111E27D96ELL;
        uint32_t l_1705 = 0xA6320D7BL;
        int16_t l_1709 = 0L;
        int i, j;
        for (i = 0; i < 4; i++)
            l_1451[i] = &g_40[0][0][3];
        l_1454--;
        for (g_239 = (-16); (g_239 == 2); ++g_239)
        { 
            union U2 *l_1463 = (void*)0;
            int32_t l_1493 = 1L;
            int32_t l_1498 = 0xEAFED92FL;
            int32_t l_1501 = 0x52CAF1EEL;
            int32_t l_1504[6][1][2] = {{{(-3L),0x29D85BB8L}},{{(-3L),0x9484288CL}},{{(-3L),(-3L)}},{{0x9484288CL,(-3L)}},{{(-3L),0x9484288CL}},{{(-3L),(-3L)}}};
            uint32_t l_1505 = 0xAEBAD626L;
            union U1 *l_1513 = &g_249[4][4];
            union U1 **l_1512 = &l_1513;
            uint8_t *l_1516 = &g_123;
            int8_t l_1523[1];
            uint32_t l_1547 = 0UL;
            int64_t l_1562 = 0x24E1595DA56153A8LL;
            struct S0 l_1568 = {18446744073709551615UL,7L};
            int32_t *l_1587[7] = {&l_1452[5][0],&l_1452[5][0],&l_1452[5][0],&l_1452[5][0],&l_1452[5][0],&l_1452[5][0],&l_1452[5][0]};
            int64_t *l_1619 = &l_1562;
            uint32_t * const *l_1654[1];
            uint32_t **l_1655 = &g_513;
            struct S0 **l_1686[6][6][2] = {{{(void*)0,(void*)0},{(void*)0,&g_260},{(void*)0,(void*)0},{(void*)0,&g_260},{(void*)0,(void*)0},{(void*)0,&g_260}},{{(void*)0,(void*)0},{(void*)0,&g_260},{(void*)0,(void*)0},{(void*)0,&g_260},{(void*)0,(void*)0},{(void*)0,&g_260}},{{(void*)0,(void*)0},{(void*)0,&g_260},{(void*)0,(void*)0},{(void*)0,&g_260},{(void*)0,(void*)0},{(void*)0,&g_260}},{{(void*)0,(void*)0},{(void*)0,&g_260},{(void*)0,(void*)0},{(void*)0,&g_260},{(void*)0,(void*)0},{(void*)0,&g_260}},{{(void*)0,(void*)0},{(void*)0,&g_260},{(void*)0,(void*)0},{(void*)0,&g_260},{(void*)0,(void*)0},{(void*)0,&g_260}},{{(void*)0,(void*)0},{(void*)0,&g_260},{(void*)0,(void*)0},{(void*)0,&g_260},{(void*)0,(void*)0},{(void*)0,&g_260}}};
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_1523[i] = 0x14L;
            for (i = 0; i < 1; i++)
                l_1654[i] = &g_513;
        }
        (**l_1684) = (**l_1684);
        (**g_508) = (((**g_508) <= (((*g_552) == (*g_552)) == (&l_1684 != l_1696))) | (g_397 == (p_3 <= (*l_1695))));
        for (g_152 = 0; (g_152 <= 1); g_152 += 1)
        { 
            int16_t l_1700 = 0x986FL;
            int32_t l_1702[4][6][6] = {{{0L,0x54E139FCL,0x0767AAACL,0xD6AEDDE7L,0xD6AEDDE7L,0x0767AAACL},{0x2C6FBF97L,0x2C6FBF97L,0xA3AC4ECAL,0x8FBBFEADL,0xD6AEDDE7L,0xF6FFF3BDL},{0xD6AEDDE7L,0x54E139FCL,0x21AE70C5L,0x8FBBFEADL,0x54E139FCL,0xA3AC4ECAL},{0x2C6FBF97L,0xD6AEDDE7L,0x21AE70C5L,0xD6AEDDE7L,0x2C6FBF97L,0xF6FFF3BDL},{0L,0xD6AEDDE7L,0xA3AC4ECAL,0L,0x54E139FCL,0x0767AAACL},{0L,0x54E139FCL,0x0767AAACL,0xD6AEDDE7L,0xD6AEDDE7L,0x0767AAACL}},{{0x2C6FBF97L,0x2C6FBF97L,0xA3AC4ECAL,0x8FBBFEADL,0xD6AEDDE7L,0xF6FFF3BDL},{0xD6AEDDE7L,0x54E139FCL,0x21AE70C5L,0x8FBBFEADL,0x54E139FCL,0xA3AC4ECAL},{0x2C6FBF97L,0xD6AEDDE7L,0x21AE70C5L,0xD6AEDDE7L,0x2C6FBF97L,0xF6FFF3BDL},{0L,0xD6AEDDE7L,0xA3AC4ECAL,0L,0x54E139FCL,0x0767AAACL},{0L,0x54E139FCL,0x0767AAACL,0xD6AEDDE7L,0xD6AEDDE7L,0x0767AAACL},{0x2C6FBF97L,0x2C6FBF97L,0xA3AC4ECAL,0x8FBBFEADL,0xD6AEDDE7L,0xF6FFF3BDL}},{{0xD6AEDDE7L,0x54E139FCL,0x21AE70C5L,0x8FBBFEADL,0x54E139FCL,0xA3AC4ECAL},{0x2C6FBF97L,0xD6AEDDE7L,0x21AE70C5L,0xD6AEDDE7L,0x2C6FBF97L,0xF6FFF3BDL},{0L,0xD6AEDDE7L,0xA3AC4ECAL,0L,0x54E139FCL,0x0767AAACL},{0L,0x54E139FCL,0x0767AAACL,0xD6AEDDE7L,0xD6AEDDE7L,0x0767AAACL},{0x2C6FBF97L,0x2C6FBF97L,0xA3AC4ECAL,0x8FBBFEADL,0xD6AEDDE7L,0xF6FFF3BDL},{(-1L),0x93271C4EL,0x54E139FCL,5L,0x93271C4EL,0L}},{{0L,(-1L),0x54E139FCL,(-1L),0L,0xD6AEDDE7L},{0x4ECB8D32L,(-1L),0L,0x4ECB8D32L,0x93271C4EL,0x8FBBFEADL},{0x4ECB8D32L,0x93271C4EL,0x8FBBFEADL,(-1L),(-1L),0x8FBBFEADL},{0L,0L,0L,5L,(-1L),0xD6AEDDE7L},{(-1L),0x93271C4EL,0x54E139FCL,5L,0x93271C4EL,0L},{0L,(-1L),0x54E139FCL,(-1L),0L,0xD6AEDDE7L}}};
            int32_t l_1704 = 0xD550B078L;
            int32_t l_1732 = 0x25833F70L;
            int i, j, k;
            for (g_4 = 0; (g_4 <= 1); g_4 += 1)
            { 
                int32_t l_1697[3][1][2] = {{{4L,4L}},{{0x7829174DL,4L}},{{4L,0x7829174DL}}};
                int32_t **l_1727 = &l_1451[1];
                int32_t ***l_1726 = &l_1727;
                uint64_t l_1734 = 0x3D0EC0A85778C62CLL;
                int i, j, k;
                l_1705++;
                for (l_41 = 0; (l_41 <= 1); l_41 += 1)
                { 
                    int32_t *l_1708 = (void*)0;
                    l_1708 = &l_1453[0];
                }
                if (l_1709)
                    break;
                if ((safe_rshift_func_int16_t_s_u(((safe_mod_func_uint64_t_u_u((((l_1700 & (safe_mul_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u(((void*)0 == g_1718[3][4][0]), (safe_mod_func_int32_t_s_s((((*g_39) = (((safe_lshift_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((l_1726 != l_1728[1][4][3]), 2)), 6)) == (+(**l_1727))) >= (&g_1229 != (void*)0))) | p_3), l_1731)))), 0x4CL))) , p_3) > 0xFCBBFAC3L), l_1732)) == 8UL), p_3)))
                { 
                    (**l_1726) = func_66(g_546, p_3, &l_1702[2][1][5], (*g_1719));
                    (**l_1684) = (**l_1684);
                    (**l_1729) ^= (*g_39);
                }
                else
                { 
                    return &g_40[0][0][3];
                }
                for (l_1454 = 0; (l_1454 <= 1); l_1454 += 1)
                { 
                    int32_t l_1733[7] = {0x8FB104A6L,0x8FB104A6L,0x129B76D1L,0x8FB104A6L,0x8FB104A6L,0x129B76D1L,0x8FB104A6L};
                    int i, j, k;
                    l_1733[6] = ((**l_1729) = (g_40[g_152][(g_4 + 3)][(l_1454 + 1)] = p_3));
                    l_1734--;
                    if (p_3)
                        break;
                    return (*l_1729);
                }
            }
        }
    }
    else
    { 
        int32_t *l_1737[2];
        struct S0 ***l_1775 = &g_259;
        union U2 *l_1824[2];
        union U2 **l_1823 = &l_1824[0];
        union U1 l_1848[5] = {{-1L},{-1L},{-1L},{-1L},{-1L}};
        int8_t *l_1851[6][7][1] = {{{&g_42},{&g_42},{&l_1446.f1},{(void*)0},{&l_1570.f0.f1},{(void*)0},{&g_805}},{{&l_1701},{&g_805},{&l_1570.f0.f1},{&g_378},{&l_1570.f0.f1},{&g_805},{&l_1701}},{{&g_805},{(void*)0},{&l_1570.f0.f1},{(void*)0},{&l_1446.f1},{&g_42},{&g_42}},{{&l_1446.f1},{(void*)0},{&l_1570.f0.f1},{(void*)0},{&g_805},{&l_1701},{&g_805}},{{&l_1570.f0.f1},{&g_378},{&l_1570.f0.f1},{&g_805},{&l_1701},{&g_805},{(void*)0}},{{&l_1570.f0.f1},{(void*)0},{&l_1446.f1},{&g_42},{&g_42},{&l_1446.f1},{(void*)0}}};
        int32_t l_1853[1];
        int16_t ***l_1864 = &g_303[0][0];
        int64_t **l_1872 = &g_519;
        int64_t **l_1874 = &g_519;
        int8_t l_1875 = (-1L);
        uint64_t l_1892 = 0x3EC3D48F29354B8ALL;
        uint16_t l_1940 = 0xE7D9L;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1737[i] = &l_1453[0];
        for (i = 0; i < 2; i++)
            l_1824[i] = &l_1570;
        for (i = 0; i < 1; i++)
            l_1853[i] = (-7L);
lbl_1935:
        l_1737[1] = l_1737[1];
        if (((*g_39) = ((*g_989) = p_3)))
        { 
            uint32_t l_1738[7] = {1UL,1UL,1UL,1UL,1UL,1UL,1UL};
            uint32_t l_1747[1];
            union U1 *l_1762 = &g_249[0][3];
            int32_t l_1806 = 5L;
            union U2 **l_1826 = &l_1824[0];
            int32_t *l_1829 = &g_11;
            uint64_t *l_1852 = &g_7.f0;
            int i;
            for (i = 0; i < 1; i++)
                l_1747[i] = 0x8E64DEBFL;
lbl_1808:
            --l_1738[3];
            for (g_1229 = (-1); (g_1229 <= 6); g_1229 = safe_add_func_int16_t_s_s(g_1229, 3))
            { 
                int16_t ****l_1750 = &g_1749[0][0][0];
                uint64_t *l_1761 = &g_385.f0.f0;
                int32_t l_1766 = 0xE6A7C500L;
                union U1 *l_1769 = &g_249[4][4];
                int32_t l_1774 = 0xB6794EDFL;
                int32_t l_1807 = 0x92059E3DL;
                struct S0 l_1838 = {0x879489ADAA0E38E2LL,3L};
                if ((safe_add_func_uint32_t_u_u(((**g_512) = (**g_512)), (safe_add_func_int64_t_s_s(((((l_1747[0] , (g_1748 != l_1750)) , (safe_mod_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u(g_369, 0)) , 0xF20AL), (safe_add_func_uint64_t_u_u(((*l_1761) = (safe_div_func_uint64_t_u_u((safe_sub_func_int8_t_s_s((-1L), (***g_553))), (**g_518)))), 0x4BF4E54357F12221LL))))) >= 246UL) & (*g_39)), g_1225[0])))))
                { 
                    if (p_3)
                        break;
                    return (*l_1729);
                }
                else
                { 
                    uint16_t l_1763[1][7] = {{5UL,0xB981L,0xB981L,5UL,0xB981L,0xB981L,5UL}};
                    int i, j;
                    (*g_1327) = l_1762;
                    --l_1763[0][3];
                    if (p_3)
                        break;
                    if (l_1766)
                        break;
                }
                if ((((safe_div_func_uint64_t_u_u((((g_1479 , ((((*g_302) = ((void*)0 == l_1769)) <= ((((safe_sub_func_uint8_t_u_u((*g_157), g_1238[3])) != (safe_mod_func_int64_t_s_s(((l_1766 == ((p_3 || g_1479.f0.f0) , (**g_512))) , l_1738[5]), 0x1CAFB032DE2E6CD9LL))) & l_1774) | 1L)) , l_1775)) == &g_259) , p_3), p_3)) , (*g_39)) && (*g_513)))
                { 
                    uint16_t l_1783[7] = {0x96E0L,0x96E0L,0x96E0L,0x96E0L,0x96E0L,0x96E0L,0x96E0L};
                    uint8_t **l_1789[4][3][6] = {{{&g_157,&g_157,(void*)0,&g_157,&g_157,&g_157},{&g_157,&g_157,&g_157,(void*)0,&g_157,&g_157},{(void*)0,&g_157,&g_157,&g_157,&g_157,&g_157}},{{&g_157,&g_157,(void*)0,(void*)0,&g_157,&g_157},{&g_157,&g_157,&g_157,&g_157,&g_157,&g_157},{&g_157,&g_157,(void*)0,&g_157,&g_157,(void*)0}},{{&g_157,&g_157,(void*)0,&g_157,&g_157,&g_157},{&g_157,&g_157,&g_157,&g_157,&g_157,&g_157},{&g_157,&g_157,&g_157,&g_157,&g_157,&g_157}},{{&g_157,&g_157,&g_157,(void*)0,&g_157,&g_157},{&g_157,&g_157,(void*)0,&g_157,(void*)0,&g_157},{&g_157,&g_157,&g_157,&g_157,&g_157,&g_157}}};
                    uint16_t *l_1795 = &g_1225[0];
                    uint32_t ***l_1802[3][5] = {{&l_1444,&l_1444,(void*)0,&l_1444,&l_1444},{&g_1718[0][6][3],&l_1444,&g_1718[0][6][3],&g_1718[0][6][3],&l_1444},{&l_1444,&g_1718[0][6][3],&g_1718[0][6][3],&l_1444,&g_1718[0][6][3]}};
                    int8_t *l_1804[5] = {&g_385.f0.f1,&g_385.f0.f1,&g_385.f0.f1,&g_385.f0.f1,&g_385.f0.f1};
                    int i, j, k;
                    (**g_508) &= (((safe_mul_func_uint16_t_u_u((((~p_3) <= (**l_1729)) != (safe_mul_func_uint8_t_u_u(((((safe_sub_func_int16_t_s_s((((l_1783[2] , (safe_sub_func_uint64_t_u_u(g_1479.f0.f1, p_3))) < p_3) || (!((p_3 | p_3) && p_3))), p_3)) || p_3) != 0UL) <= 0xA5061D08DE22DCACLL), l_1766))), (-10L))) >= l_1774) > (*g_519));
                    (*l_1729) = (void*)0;
                    l_1807 &= (safe_mul_func_int8_t_s_s(((l_1789[0][0][4] != (void*)0) ^ (~((**g_508) |= (safe_lshift_func_int8_t_s_u(((l_1806 ^= (safe_mul_func_uint16_t_u_u(((*l_1795) = g_668[0][1][2]), (safe_lshift_func_int8_t_s_s(p_3, ((((**g_512) = ((safe_div_func_int8_t_s_s((p_3 , (g_378 |= (safe_add_func_uint16_t_u_u((((g_1803 = (g_1718[3][4][0] = &l_1445)) != &g_1719) >= (**g_512)), l_1774)))), l_1805)) & p_3)) , p_3) < 3UL)))))) , (-1L)), p_3))))), l_1747[0]));
                }
                else
                { 
                    uint32_t l_1809 = 0UL;
                    (***l_1696) = (*g_260);
                    if (g_1479.f0.f0)
                        goto lbl_1808;
                    --l_1809;
                }
                if ((0x3AL <= (**g_156)))
                { 
                    uint8_t l_1812[2];
                    int32_t *l_1815 = &g_11;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1812[i] = 0UL;
                    if ((*g_39))
                        break;
                    ++l_1812[0];
                    return l_1815;
                }
                else
                { 
                    union U2 ***l_1825 = &l_1823;
                    uint16_t *l_1827[2];
                    int32_t l_1828 = 0xE980F084L;
                    uint32_t *l_1839 = &g_1087;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1827[i] = &l_1589[0][1][1];
                    l_1829 = ((*l_1729) = func_66(p_3, (safe_add_func_uint32_t_u_u(((safe_mul_func_uint16_t_u_u((l_1828 |= ((safe_lshift_func_uint8_t_u_u(((+((((*l_1825) = l_1823) == l_1826) <= (g_1238[3] < ((**l_1441) &= 0x66AAL)))) < (l_1774 ^ p_3)), 7)) || (**g_156))), l_1747[0])) == 250UL), p_3)), &g_11, (*g_1719)));
                    (*g_989) = ((((safe_sub_func_uint64_t_u_u((safe_mod_func_int16_t_s_s(((0x5DB7C146L | (l_1807 &= ((p_3 <= (safe_add_func_uint8_t_u_u(((--(*g_157)) > (*l_1829)), (((&l_41 == (l_1838 , l_1839)) , p_3) & g_198[1][3])))) || p_3))) , 0x4AFDL), p_3)), 0x3E43ADE3860584E5LL)) , 4294967295UL) | (*l_1829)) , p_3);
                    if ((*g_989))
                        break;
                }
            }
            (*l_1729) = func_66(((safe_rshift_func_uint8_t_u_s((***g_553), 7)) != ((l_1853[0] = ((**g_508) = ((safe_add_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s(p_3, (safe_div_func_int16_t_s_s(((p_3 , ((0x5DFBDFB99E72858DLL == ((*l_1852) = ((((l_1848[3] , (((**g_301) &= ((((--(*g_1719)) , (l_1851[3][5][0] = (void*)0)) != &l_1701) , (*l_1829))) & g_1479.f0.f0)) <= g_198[2][3]) , (void*)0) != &g_259))) ^ g_1479.f0.f1)) == 0xFD54L), g_369)))), (*l_1829))) <= p_3))) | (***g_1586))), p_3, l_1737[1], (*l_1829));
        }
        else
        { 
            int32_t *l_1854 = &g_1370;
            int64_t ***l_1873 = &l_1872;
            uint8_t l_1881[3];
            uint8_t * const **l_1897[4] = {&g_554[0][0],&g_554[0][0],&g_554[0][0],&g_554[0][0]};
            uint32_t l_1912 = 0xA0970D78L;
            int8_t l_1930 = 0x8AL;
            int32_t *l_1936 = &g_40[0][0][3];
            int i;
            for (i = 0; i < 3; i++)
                l_1881[i] = 255UL;
            (*l_1729) = l_1854;
lbl_1908:
            (**g_508) |= (safe_div_func_uint16_t_u_u(((safe_mod_func_int8_t_s_s(((*l_1854) = (safe_mul_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((l_1863 != (*g_1327)), (l_1864 != &l_1441))) < (safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s(((~(safe_add_func_uint16_t_u_u((((*l_1873) = l_1872) != l_1874), ((18446744073709551615UL | p_3) , 65533UL)))) ^ (*l_1854)), l_1875)), p_3))), 255UL))), g_1225[0])) && p_3), 8L));
            for (g_7.f1 = 1; (g_7.f1 >= 0); g_7.f1 -= 1)
            { 
                int32_t *l_1876[3][3];
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_1876[i][j] = &l_1848[3].f0;
                }
                return (*l_1729);
            }
            if (((**g_508) = ((void*)0 == &l_1853[0])))
            { 
                uint16_t l_1890 = 0x3112L;
                int32_t l_1911[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_1911[i] = 0xC66DF432L;
                (**l_1729) |= p_3;
                for (l_1805 = 0; (l_1805 != 32); l_1805 = safe_add_func_int32_t_s_s(l_1805, 4))
                { 
                    uint16_t *l_1891[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1891[i] = (void*)0;
                    if (p_3)
                        break;
                    (*l_1854) = (safe_add_func_uint64_t_u_u(0x95354ECF69DF20D9LL, (l_1881[0] ^ (l_1892 |= (((*l_1854) == (((**g_1327) , l_1882) == (void*)0)) != (safe_rshift_func_uint8_t_u_s(((*l_1695) = (safe_mul_func_uint16_t_u_u((!(safe_mul_func_int16_t_s_s((l_1570 , l_1890), 0x1088L))), l_1890))), (*l_1854))))))));
                }
                (*l_1854) |= p_3;
                l_1900[1][4] |= (((safe_add_func_int32_t_s_s(((((safe_mod_func_uint8_t_u_u(((((((void*)0 == l_1897[3]) & p_3) > ((g_1370 , (((l_1890 <= (0x9230L < 5L)) , 0x84D98C5E036FFC05LL) != p_3)) , (*l_1695))) , l_1890) > 0x3246L), 255UL)) && p_3) , (void*)0) == g_1898), p_3)) > l_1890) ^ 2L);
                for (l_1678 = 0; (l_1678 <= 0); l_1678 += 1)
                { 
                    union U2 l_1901 = {{0xA486B6ACF99EAA2ALL,1L}};
                    int32_t l_1909 = 0xC2E5A17CL;
                    int32_t l_1910[2][5] = {{(-1L),(-1L),7L,(-1L),(-1L)},{4L,(-1L),4L,4L,(-1L)}};
                    int i, j;
                    (**g_508) = (((((1UL >= p_3) > (l_1570 , (l_1901 , (g_498 , ((***g_1586) = (safe_add_func_uint32_t_u_u(((safe_add_func_uint64_t_u_u((4UL > (safe_lshift_func_uint16_t_u_u(0x620EL, 1))), 7L)) == 0UL), 0x3BC5A2A6L))))))) & 0x7CFAC1BCL) , g_683[5]) | p_3);
                    (*l_1823) = &l_1901;
                    if (l_1570.f0.f1)
                        goto lbl_1908;
                    l_1912++;
                }
            }
            else
            { 
                int8_t l_1918[1][1];
                uint32_t ***l_1919[5][3][5] = {{{&g_512,&g_512,(void*)0,&g_512,(void*)0},{&g_512,&g_512,&g_512,&g_512,&g_512},{(void*)0,&g_512,(void*)0,&g_512,&g_512}},{{&g_512,&g_512,&g_512,&g_512,&g_512},{&g_512,&g_512,&g_512,&g_512,&g_512},{&g_512,&g_512,&g_512,&g_512,&g_512}},{{&g_512,&g_512,(void*)0,&g_512,(void*)0},{&g_512,&g_512,&g_512,&g_512,&g_512},{(void*)0,&g_512,(void*)0,&g_512,&g_512}},{{&g_512,&g_512,&g_512,&g_512,&g_512},{&g_512,&g_512,&g_512,&g_512,&g_512},{&g_512,&g_512,&g_512,&g_512,&g_512}},{{&g_512,&g_512,(void*)0,&g_512,(void*)0},{&g_512,&g_512,&g_512,&g_512,&g_512},{(void*)0,&g_512,(void*)0,&g_512,&g_512}}};
                union U1 *l_1929 = &l_1848[0];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_1918[i][j] = 0x8AL;
                }
                for (l_1912 = 13; (l_1912 <= 34); ++l_1912)
                { 
                    return &g_297;
                }
                if (((((0x6E73A1CCF0EDA4DFLL & (+l_1918[0][0])) != (((**g_512) >= ((l_1919[2][2][2] == l_1920) != (safe_mod_func_uint64_t_u_u((((safe_div_func_uint64_t_u_u((safe_sub_func_int8_t_s_s((l_1863 == (((((*g_1898) = &l_1824[0]) != l_1927[1][0][0]) , 0UL) , l_1929)), p_3)), 6UL)) == g_187) == g_249[4][4].f0), g_668[0][1][5])))) || 0x6C73L)) & p_3) ^ p_3))
                { 
                    (*g_989) = (((*g_513) &= l_1930) && (((&g_1749[0][3][0] == (void*)0) ^ (p_3 | ((g_7.f1 = (safe_add_func_int8_t_s_s(((void*)0 != (**g_552)), (((safe_rshift_func_int16_t_s_u(((p_3 >= 0x86L) , 0xDEAFL), 2)) ^ p_3) < p_3)))) || (*l_1854)))) <= (*g_39)));
                    (**g_508) = p_3;
                    if (g_152)
                        goto lbl_1935;
lbl_1938:
                    l_1936 = l_1854;
                    (*l_1854) &= p_3;
                }
                else
                { 
                    int32_t *l_1937 = &g_11;
                    return l_1937;
                }
                if (p_3)
                    goto lbl_1938;
                return g_1939;
            }
            l_1940--;
        }
    }
    return (*l_1729);
}



static int64_t  func_12(uint64_t  p_13, uint8_t  p_14, int32_t * p_15, const uint64_t  p_16, int32_t * p_17)
{ 
    uint64_t l_1210 = 6UL;
    uint32_t l_1230 = 0xE98C0B6EL;
    union U2 *l_1233 = (void*)0;
    union U2 ** const l_1232 = &l_1233;
    int8_t l_1235 = 0x98L;
    int32_t *l_1236[4][5] = {{&g_11,&g_40[1][2][1],&g_40[1][2][1],&g_11,&g_11},{&g_40[0][0][3],(void*)0,&g_40[0][0][3],(void*)0,&g_40[0][0][3]},{&g_11,&g_11,&g_40[1][2][1],&g_40[1][2][1],&g_11},{&g_11,(void*)0,&g_11,(void*)0,&g_11}};
    int64_t l_1253[7][2] = {{(-8L),(-8L)},{0x4E42C863D9565975LL,(-8L)},{(-8L),0x4E42C863D9565975LL},{(-8L),(-8L)},{0x4E42C863D9565975LL,(-8L)},{(-8L),0x4E42C863D9565975LL},{(-8L),(-8L)}};
    uint64_t l_1255 = 9UL;
    int16_t *** const l_1258 = (void*)0;
    int16_t l_1268 = 0xB8E4L;
    union U1 l_1320 = {0x6AF1EF53L};
    int64_t l_1357[3];
    uint32_t **l_1376 = &g_513;
    struct S0 l_1377 = {18446744073709551615UL,0xB6L};
    uint8_t l_1397 = 255UL;
    const int64_t *l_1412 = (void*)0;
    const int64_t * const *l_1411 = &l_1412;
    const int64_t * const **l_1410[5][2][6] = {{{&l_1411,&l_1411,&l_1411,&l_1411,&l_1411,&l_1411},{&l_1411,&l_1411,&l_1411,&l_1411,&l_1411,&l_1411}},{{&l_1411,&l_1411,&l_1411,&l_1411,&l_1411,&l_1411},{&l_1411,&l_1411,&l_1411,&l_1411,&l_1411,&l_1411}},{{&l_1411,&l_1411,&l_1411,&l_1411,&l_1411,&l_1411},{&l_1411,&l_1411,&l_1411,&l_1411,&l_1411,&l_1411}},{{&l_1411,&l_1411,&l_1411,&l_1411,&l_1411,&l_1411},{&l_1411,&l_1411,&l_1411,&l_1411,&l_1411,&l_1411}},{{&l_1411,&l_1411,&l_1411,&l_1411,&l_1411,&l_1411},{&l_1411,&l_1411,&l_1411,&l_1411,&l_1411,&l_1411}}};
    const int64_t * const ***l_1409 = &l_1410[3][0][0];
    int8_t *l_1425 = (void*)0;
    int8_t *l_1426 = &g_805;
    uint32_t l_1429 = 0UL;
    int8_t *l_1430 = &l_1235;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1357[i] = 0xE9084DEB59C751BDLL;
    for (g_36 = 0; (g_36 >= 0); g_36 -= 1)
    { 
        int32_t **l_1209 = &g_989;
        int32_t l_1245[4];
        union U1 *l_1277 = &g_249[4][4];
        union U1 **l_1276 = &l_1277;
        int16_t l_1308[6][7] = {{0x77EAL,0x75D3L,0x77EAL,0x6BB0L,0x6BB0L,0x77EAL,0x75D3L},{0x8541L,(-1L),0x1F74L,0x6B66L,0x0D5CL,0x5A93L,0x0D5CL},{0x77EAL,0x6BB0L,0x6BB0L,0x77EAL,0x75D3L,0x77EAL,0x6BB0L},{(-5L),0x5B06L,0x8541L,0x6B66L,0x8541L,0x5B06L,(-5L)},{1L,0x6BB0L,0x1A88L,0x6BB0L,1L,1L,0x6BB0L},{0x8708L,(-1L),0x8708L,0x5A93L,0x8541L,0xEA02L,0x0D5CL}};
        uint64_t l_1317 = 18446744073709551613UL;
        int16_t l_1335 = 0xDB53L;
        struct S0 l_1336 = {0xFF12458C1D824E8ELL,0xBAL};
        uint64_t l_1348[4][7] = {{0x1590F38264E65E3CLL,0xB5C538DDAC156C34LL,0x1590F38264E65E3CLL,0x1590F38264E65E3CLL,0xB5C538DDAC156C34LL,0x1590F38264E65E3CLL,0x1590F38264E65E3CLL},{0x521E896E3D2BFD6CLL,0x521E896E3D2BFD6CLL,18446744073709551611UL,0x521E896E3D2BFD6CLL,0x521E896E3D2BFD6CLL,18446744073709551611UL,0x521E896E3D2BFD6CLL},{0xB5C538DDAC156C34LL,0x1590F38264E65E3CLL,0x1590F38264E65E3CLL,0xB5C538DDAC156C34LL,0x1590F38264E65E3CLL,0x1590F38264E65E3CLL,0xB5C538DDAC156C34LL},{0xD4E089D9CAE2A82BLL,0x521E896E3D2BFD6CLL,0xD4E089D9CAE2A82BLL,0xD4E089D9CAE2A82BLL,0x521E896E3D2BFD6CLL,0xD4E089D9CAE2A82BLL,0xD4E089D9CAE2A82BLL}};
        struct S0 l_1351 = {0UL,1L};
        uint32_t **l_1372 = &g_513;
        uint32_t l_1378 = 0xC5D7D586L;
        union U2 l_1418 = {{18446744073709551615UL,7L}};
        int i, j;
        for (i = 0; i < 4; i++)
            l_1245[i] = 0xDDBE849CL;
        (*l_1209) = p_15;
        for (g_470 = 0; (g_470 <= 0); g_470 += 1)
        { 
            int32_t l_1217 = 0xD1ABAA3DL;
            union U2 **l_1231 = (void*)0;
            int8_t l_1234[6] = {0x8AL,0x8AL,0x8AL,0x8AL,0x8AL,0x8AL};
            int32_t l_1241 = 0xECE6F305L;
            int32_t l_1243 = 1L;
            int32_t l_1251 = 1L;
            int32_t l_1252 = 0x5E581C22L;
            int32_t l_1254 = 0L;
            uint32_t l_1264 = 0xDDABEFC0L;
            int32_t l_1267 = 0x37E4F0BDL;
            int32_t l_1269 = 3L;
            int32_t l_1270 = 0x0F08AC3CL;
            int32_t l_1271 = 1L;
            int32_t l_1272 = 0x65E4E178L;
            int32_t *l_1278[5] = {&g_40[1][3][6],&g_40[1][3][6],&g_40[1][3][6],&g_40[1][3][6],&g_40[1][3][6]};
            int16_t **l_1295 = &g_302;
            struct S0 l_1337 = {0x016B695C532FE0C8LL,3L};
            union U2 *l_1358 = &g_385;
            union U2 *l_1359 = (void*)0;
            uint16_t *l_1364[2][2][2] = {{{&g_1229,&g_1229},{&g_1229,&g_1229}},{{&g_1229,&g_1229},{&g_1229,&g_1229}}};
            uint32_t **l_1374 = &g_513;
            uint64_t l_1402 = 0x302B73A9133E3157LL;
            int i, j, k;
        }
    }
    (*p_15) ^= ((*p_17) &= (((*l_1426) = p_16) < ((*l_1430) = (g_378 ^ ((safe_mod_func_int8_t_s_s(g_187, l_1429)) != p_16)))));
    return p_16;
}



static uint64_t  func_18(union U1  p_19, uint16_t  p_20)
{ 
    int32_t l_1159 = 0x8297901DL;
    union U1 *l_1166 = &g_249[4][4];
    int16_t l_1167 = (-7L);
    int32_t l_1168 = 0x9CFEF8B3L;
    const uint8_t l_1184 = 0x88L;
    int64_t *l_1185 = &g_198[2][2];
    int32_t l_1191 = 4L;
    int32_t **l_1199[1];
    int32_t *l_1200 = (void*)0;
    int32_t *l_1201[4][2][5] = {{{&g_349,(void*)0,(void*)0,&g_349,&g_349},{&g_249[4][4].f0,&g_349,&g_349,&g_349,&g_249[4][4].f0}},{{(void*)0,&g_11,(void*)0,&g_349,&g_11},{&g_249[4][4].f0,(void*)0,(void*)0,&g_249[4][4].f0,&g_349}},{{&g_349,&g_249[4][4].f0,&g_349,&g_11,&g_11},{(void*)0,&g_249[4][4].f0,(void*)0,&g_349,&g_249[4][4].f0}},{{&g_11,(void*)0,&g_349,&g_11,&g_349},{&g_11,&g_11,&g_349,&g_249[4][4].f0,&g_349}}};
    int32_t l_1204 = 0x95F4ADB4L;
    struct S0 *l_1205 = (void*)0;
    struct S0 *l_1206[5][3][6] = {{{&g_385.f0,(void*)0,&g_7,&g_385.f0,&g_7,&g_385.f0},{&g_385.f0,&g_7,&g_385.f0,&g_7,(void*)0,&g_385.f0},{&g_385.f0,&g_385.f0,&g_7,&g_7,(void*)0,&g_385.f0}},{{&g_7,&g_7,&g_7,&g_7,&g_7,&g_7},{&g_385.f0,(void*)0,&g_7,&g_7,&g_385.f0,&g_385.f0},{&g_385.f0,(void*)0,&g_7,&g_385.f0,&g_7,&g_385.f0}},{{&g_385.f0,&g_7,&g_385.f0,&g_7,(void*)0,&g_385.f0},{&g_385.f0,&g_385.f0,&g_7,&g_7,&g_385.f0,&g_7},{&g_7,&g_385.f0,&g_7,&g_7,&g_385.f0,&g_7}},{{&g_7,&g_385.f0,&g_7,&g_7,&g_7,&g_7},{&g_385.f0,&g_385.f0,&g_7,&g_385.f0,&g_385.f0,&g_385.f0},{&g_385.f0,&g_385.f0,&g_385.f0,&g_7,&g_385.f0,&g_385.f0}},{{&g_7,&g_7,&g_7,&g_7,&g_385.f0,&g_7},{&g_7,&g_385.f0,&g_7,&g_7,&g_385.f0,&g_7},{&g_7,&g_385.f0,&g_7,&g_7,&g_7,&g_7}}};
    struct S0 l_1207 = {0x156D4F29F2E83FEDLL,0xC6L};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1199[i] = &g_989;
    if (((+(((**g_512) &= p_19.f0) > (safe_mul_func_int16_t_s_s(l_1159, (safe_lshift_func_int16_t_s_s((**g_301), 15)))))) > (safe_rshift_func_int16_t_s_s((p_20 > (l_1168 ^= (safe_lshift_func_int8_t_s_u((p_19.f0 < ((((**g_259) , l_1166) != (void*)0) != 0x6B1CFE02A41EC55DLL)), l_1167)))), 6))))
    { 
        uint32_t l_1169 = 0xA93220A6L;
        const int64_t *l_1186 = (void*)0;
        const int64_t **l_1187 = &l_1186;
        uint32_t *l_1188 = (void*)0;
        uint32_t *l_1189 = &g_1087;
        int32_t *l_1192[1][4][4] = {{{&g_349,&g_297,&g_297,&g_349},{&g_297,&g_349,&l_1168,&g_297},{&g_297,&l_1168,&g_297,(void*)0},{&g_349,&g_297,(void*)0,(void*)0}}};
        int i, j, k;
        p_19.f0 ^= l_1169;
        l_1168 |= (safe_div_func_uint64_t_u_u((safe_div_func_int64_t_s_s(((((safe_div_func_int16_t_s_s((safe_div_func_int16_t_s_s((l_1169 , (g_1178 > (((safe_add_func_int64_t_s_s((((l_1169 == ((**g_512) | (safe_unary_minus_func_uint64_t_u((((safe_mod_func_int64_t_s_s(((l_1184 & (((*l_1189) = ((l_1185 == ((*l_1187) = l_1186)) & l_1169)) > 0x2489BD94L)) >= g_203), l_1159)) & (*g_157)) || g_1190))))) ^ g_4) == l_1191), 0xAB57AEA1A9925082LL)) && 0x6BL) & p_19.f0))), g_152)), p_19.f0)) <= (**g_156)) != 1L) >= 1UL), l_1184)), l_1159));
        for (p_19.f0 = 0; p_19.f0 < 1; p_19.f0 += 1)
        {
            for (g_297 = 0; g_297 < 3; g_297 += 1)
            {
                for (g_239 = 0; g_239 < 6; g_239 += 1)
                {
                    g_668[p_19.f0][g_297][g_239] = (-1L);
                }
            }
        }
    }
    else
    { 
        return g_40[0][0][3];
    }
    l_1204 &= ((p_19.f0 = ((((*g_302) , (p_20 , (1UL <= ((l_1167 && (safe_mul_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s((safe_rshift_func_int16_t_s_s(((l_1200 = &l_1168) == l_1201[2][0][0]), 3)), (safe_mod_func_int64_t_s_s((*g_519), 0x6A27621CDE93B6FCLL)))), (****g_552)))) < 6L)))) >= p_20) == 253UL)) , (-4L));
    l_1207 = (*g_260);
    return g_546;
}



static union U1  func_21(int32_t  p_22, uint32_t  p_23)
{ 
    int32_t l_605 = 9L;
    int32_t l_606 = 0x17D96AF7L;
    int32_t l_608 = 0L;
    int32_t l_609 = (-6L);
    int32_t l_611 = 4L;
    int8_t l_655 = 6L;
    int32_t l_671 = (-9L);
    int32_t l_672 = (-7L);
    int32_t l_673 = 0L;
    int32_t l_674 = 3L;
    int32_t l_675 = 6L;
    int32_t l_677 = 0x034B0A54L;
    int32_t l_679 = 0x7E86CF50L;
    int32_t l_681 = 0L;
    uint64_t l_686 = 9UL;
    uint32_t l_729 = 0xF2F9C2BCL;
    int8_t l_737 = 0xCCL;
    uint64_t l_745 = 0xACF883DC8476E659LL;
    int32_t l_803 = 0x72743ED0L;
    int32_t l_806 = (-5L);
    int32_t l_807 = (-2L);
    int32_t l_808 = 6L;
    int64_t l_809 = 0L;
    int32_t l_811 = (-1L);
    int32_t l_812 = 0xA69684ABL;
    union U1 l_816[2][4] = {{{0x118E6A03L},{0x118E6A03L},{0x118E6A03L},{0x118E6A03L}},{{0x118E6A03L},{0x118E6A03L},{0x118E6A03L},{0x118E6A03L}}};
    union U2 l_833[4] = {{{0xCD943307F749135ALL,-5L}},{{0xCD943307F749135ALL,-5L}},{{0xCD943307F749135ALL,-5L}},{{0xCD943307F749135ALL,-5L}}};
    const uint64_t l_866 = 0xF640F97468868712LL;
    int8_t l_873 = 0L;
    int32_t *l_883 = &l_806;
    uint32_t *l_885 = &g_187;
    uint32_t **l_884 = &l_885;
    uint16_t l_1019 = 0x1C60L;
    uint8_t **l_1023[4];
    int64_t l_1034 = 0x11F65AEB670DD6B1LL;
    const int64_t *l_1055 = &g_668[0][0][1];
    const int64_t **l_1054 = &l_1055;
    union U2 *l_1150 = &l_833[0];
    union U2 **l_1149 = &l_1150;
    int i, j;
    for (i = 0; i < 4; i++)
        l_1023[i] = &g_157;
lbl_947:
    for (g_203 = 0; (g_203 >= (-22)); g_203 = safe_sub_func_uint16_t_u_u(g_203, 4))
    { 
        int64_t l_604[2][7][4] = {{{0x92D95D52C30A2BF3LL,0xBABEF612F231E079LL,0x011FA06588461700LL,0x497B56AECD74C835LL},{0x48BCF3B11F8E3621LL,0L,0x497B56AECD74C835LL,0x59FB078597B9DFDBLL},{0x497B56AECD74C835LL,0x59FB078597B9DFDBLL,0L,0x59FB078597B9DFDBLL},{0xAAD4D601AEB4896CLL,0L,0xD5ED9EEBB5D6E20ALL,0x497B56AECD74C835LL},{(-1L),0xBABEF612F231E079LL,0x59FB078597B9DFDBLL,0L},{0xD5ED9EEBB5D6E20ALL,0xAAD4D601AEB4896CLL,0x9825B05B05A8AE78LL,0x9825B05B05A8AE78LL},{0xD5ED9EEBB5D6E20ALL,0xD5ED9EEBB5D6E20ALL,0x59FB078597B9DFDBLL,0x92D95D52C30A2BF3LL}},{{(-1L),0x9825B05B05A8AE78LL,0xD5ED9EEBB5D6E20ALL,0xBABEF612F231E079LL},{0xAAD4D601AEB4896CLL,0x48BCF3B11F8E3621LL,0L,0xD5ED9EEBB5D6E20ALL},{0x497B56AECD74C835LL,0x48BCF3B11F8E3621LL,0x497B56AECD74C835LL,0xBABEF612F231E079LL},{0x48BCF3B11F8E3621LL,0x9825B05B05A8AE78LL,0x011FA06588461700LL,0x92D95D52C30A2BF3LL},{0x92D95D52C30A2BF3LL,0xD5ED9EEBB5D6E20ALL,0xAAD4D601AEB4896CLL,0x9825B05B05A8AE78LL},{0L,0xAAD4D601AEB4896CLL,0xAAD4D601AEB4896CLL,0L},{0x92D95D52C30A2BF3LL,0xBABEF612F231E079LL,0x011FA06588461700LL,0x497B56AECD74C835LL}}};
        int32_t l_607 = 1L;
        int32_t l_610 = 0x75044CF3L;
        int32_t l_612 = 0L;
        int32_t l_613 = 3L;
        uint32_t l_630 = 1UL;
        union U1 *l_643 = &g_249[2][4];
        int32_t l_659 = (-7L);
        int32_t l_660 = 0xE4110CB7L;
        int32_t l_662 = 0x1B998AC6L;
        int32_t l_663 = 6L;
        int32_t l_664 = 0L;
        int32_t l_665 = 0x8EA150FEL;
        int32_t l_666 = 0x2B19E3FEL;
        int32_t l_667 = 7L;
        int32_t l_669 = 6L;
        int32_t l_676 = (-1L);
        int16_t l_680 = (-2L);
        int32_t l_682 = 0xD7D37819L;
        int i, j, k;
        for (g_152 = 0; (g_152 <= 1); g_152 += 1)
        { 
            int32_t *l_600 = &g_349;
            int32_t *l_601 = (void*)0;
            int32_t *l_602 = &g_349;
            int32_t *l_603[7][6][6] = {{{&g_249[4][4].f0,&g_40[0][0][4],&g_40[0][0][3],&g_40[0][0][3],&g_40[0][0][4],&g_249[4][4].f0},{&g_349,&g_249[4][4].f0,(void*)0,&g_40[1][2][6],&g_40[0][0][3],&g_40[0][0][4]},{&g_249[4][4].f0,(void*)0,&g_40[0][0][3],&g_349,&g_11,&g_349},{&g_249[4][4].f0,&g_40[0][0][0],&g_349,&g_40[1][2][6],&g_349,&g_40[0][0][0]},{&g_349,&g_40[0][0][3],&g_297,&g_40[0][0][3],&g_40[0][0][0],(void*)0},{&g_249[4][4].f0,&g_40[0][0][3],&g_40[1][2][6],&g_297,(void*)0,&g_349}},{{&g_40[0][0][3],&g_40[0][0][3],&g_249[4][4].f0,&g_40[0][0][0],&g_40[0][0][0],&g_249[4][4].f0},{&g_40[0][0][3],&g_40[0][0][3],&g_40[0][0][3],&g_40[0][0][3],&g_349,&g_249[4][4].f0},{(void*)0,&g_40[0][0][0],&g_349,&g_249[4][4].f0,&g_11,&g_40[0][0][3]},{(void*)0,(void*)0,&g_349,&g_249[4][4].f0,&g_40[0][0][3],&g_249[4][4].f0},{&g_40[0][0][3],&g_249[4][4].f0,&g_349,&g_40[0][0][3],&g_11,&g_249[4][4].f0},{&g_40[0][0][3],&g_11,&g_249[4][4].f0,&g_349,&g_40[0][0][0],(void*)0}},{{&g_297,&g_249[4][4].f0,&g_40[0][0][3],&g_349,&g_40[0][0][3],&g_40[0][0][3]},{&g_40[0][0][3],&g_40[0][0][3],&g_40[0][0][3],&g_40[0][0][3],&g_40[0][0][3],&g_349},{&g_349,&g_297,(void*)0,&g_249[4][4].f0,&g_40[0][0][3],&g_249[4][4].f0},{(void*)0,&g_349,(void*)0,&g_40[1][2][6],&g_40[0][0][3],&g_11},{&g_40[0][0][3],&g_297,&g_40[0][0][3],&g_297,&g_40[0][0][3],&g_40[1][2][6]},{(void*)0,&g_40[0][0][3],(void*)0,&g_349,&g_40[0][0][3],(void*)0}},{{(void*)0,&g_249[4][4].f0,&g_40[0][0][3],&g_40[0][0][3],&g_40[0][0][0],(void*)0},{&g_40[1][2][6],&g_11,(void*)0,(void*)0,&g_11,&g_40[1][2][6]},{&g_40[0][0][0],&g_249[4][4].f0,&g_40[0][0][3],&g_40[0][0][3],(void*)0,&g_11},{&g_249[4][4].f0,&g_40[0][0][3],(void*)0,(void*)0,&g_349,&g_249[4][4].f0},{&g_249[4][4].f0,&g_349,(void*)0,&g_40[0][0][3],(void*)0,&g_349},{&g_40[0][0][0],(void*)0,&g_40[0][0][3],(void*)0,&g_349,&g_40[0][0][3]}},{{&g_40[1][2][6],&g_349,&g_40[0][0][3],&g_40[0][0][3],(void*)0,(void*)0},{(void*)0,&g_349,&g_249[4][4].f0,&g_349,&g_349,&g_249[4][4].f0},{(void*)0,(void*)0,&g_349,&g_297,(void*)0,&g_249[4][4].f0},{&g_40[0][0][3],&g_349,&g_249[4][4].f0,&g_40[1][2][6],&g_349,&g_349},{(void*)0,&g_40[0][0][3],&g_249[4][4].f0,&g_249[4][4].f0,(void*)0,&g_249[4][4].f0},{&g_349,&g_249[4][4].f0,&g_349,&g_40[0][0][3],&g_11,&g_249[4][4].f0}},{{&g_40[0][0][3],&g_11,&g_249[4][4].f0,&g_349,&g_40[0][0][0],(void*)0},{&g_297,&g_249[4][4].f0,&g_40[0][0][3],&g_349,&g_40[0][0][3],&g_40[0][0][3]},{&g_40[0][0][3],&g_40[0][0][3],&g_40[0][0][3],&g_40[0][0][3],&g_40[0][0][3],&g_349},{&g_349,&g_297,(void*)0,&g_249[4][4].f0,&g_40[0][0][3],&g_249[4][4].f0},{(void*)0,&g_349,(void*)0,&g_40[1][2][6],&g_40[0][0][3],&g_11},{&g_40[0][0][3],&g_297,&g_40[0][0][3],&g_297,&g_40[0][0][3],&g_40[1][2][6]}},{{(void*)0,&g_40[0][0][3],(void*)0,&g_349,&g_40[0][0][3],(void*)0},{(void*)0,&g_249[4][4].f0,&g_40[0][0][3],&g_40[0][0][3],&g_40[0][0][0],(void*)0},{&g_40[1][2][6],&g_11,(void*)0,(void*)0,&g_11,&g_40[1][2][6]},{&g_40[0][0][0],&g_249[4][4].f0,&g_40[0][0][3],&g_40[0][0][3],(void*)0,&g_11},{&g_249[4][4].f0,&g_40[0][0][3],(void*)0,(void*)0,&g_349,&g_249[4][4].f0},{&g_249[4][4].f0,&g_349,(void*)0,&g_40[0][0][3],(void*)0,&g_349}}};
            uint16_t l_614 = 0xDC1CL;
            int64_t *l_620 = &l_604[0][5][3];
            int8_t *l_629[4][4][2] = {{{(void*)0,&g_42},{&g_378,&g_42},{(void*)0,&g_378},{&g_385.f0.f1,&g_385.f0.f1}},{{&g_385.f0.f1,&g_378},{(void*)0,&g_42},{&g_378,&g_42},{(void*)0,&g_378}},{{&g_385.f0.f1,&g_385.f0.f1},{&g_385.f0.f1,&g_378},{(void*)0,&g_42},{&g_378,&g_42}},{{(void*)0,&g_378},{&g_385.f0.f1,&g_385.f0.f1},{&g_385.f0.f1,&g_378},{(void*)0,&g_42}}};
            int32_t **l_631 = &l_603[1][1][3];
            int32_t **l_632 = &g_39;
            int i, j, k;
            l_614++;
            l_600 = func_66(g_239, ((+((*l_620) = ((*g_519) = (safe_lshift_func_uint16_t_u_u(g_470, 9))))) , (safe_add_func_int16_t_s_s(((l_611 && (safe_mod_func_int16_t_s_s((0x71L <= (safe_div_func_uint16_t_u_u((((*g_157) = (safe_rshift_func_int8_t_s_u((l_610 |= (*l_602)), ((l_607 ^ g_152) > 0xBC5DL)))) != p_22), p_23))), l_630))) >= (*g_302)), (-1L)))), &g_349, p_23);
            p_22 = ((*l_600) &= (&l_630 != &l_630));
            (*l_632) = ((*l_631) = &l_613);
            (*l_602) = (p_22 | (safe_rshift_func_int16_t_s_s(((safe_sub_func_int8_t_s_s((safe_sub_func_int16_t_s_s(2L, p_23)), (safe_sub_func_uint64_t_u_u(0x1A4846FCA4000A83LL, ((void*)0 == &g_260))))) , (safe_div_func_uint8_t_u_u(0x4AL, (***g_553)))), (*g_302))));
            for (g_184 = 0; (g_184 <= 1); g_184 += 1)
            { 
                int16_t ***l_646 = &g_303[4][0];
                int16_t l_647 = 0x89E8L;
                int32_t l_648 = 0x106B966CL;
                int32_t l_651 = 0xA3AF6665L;
                int32_t l_652 = 1L;
                int32_t l_653 = 0x737F53E7L;
                int32_t l_654 = 0L;
                int32_t l_656 = 0xF84CE98CL;
                int32_t l_657 = (-1L);
                int32_t l_658 = (-5L);
                int32_t l_661[6] = {0L,0L,0L,0L,0L,0L};
                int16_t l_678[1];
                int32_t l_693 = 0L;
                uint16_t *l_715 = &l_614;
                struct S0 l_717[7][1] = {{{0x21A4AC0FAC1EC733LL,1L}},{{0x21A4AC0FAC1EC733LL,1L}},{{0x21A4AC0FAC1EC733LL,1L}},{{0x21A4AC0FAC1EC733LL,1L}},{{0x21A4AC0FAC1EC733LL,1L}},{{0x21A4AC0FAC1EC733LL,1L}},{{0x21A4AC0FAC1EC733LL,1L}}};
                const int32_t *l_726 = &l_660;
                const int32_t **l_725[7][7] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_726,&l_726,&l_726,&l_726,&l_726,&l_726,&l_726},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_726,&l_726,&l_726,&l_726,&l_726,&l_726,&l_726},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_726,&l_726,&l_726,&l_726,&l_726,&l_726,&l_726},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
                int i, j;
                for (i = 0; i < 1; i++)
                    l_678[i] = 0x9598L;
                (*l_632) = func_66(p_22, l_610, func_66((g_151 , (((void*)0 != l_643) < (*g_519))), (**l_632), (*l_632), p_23), p_23);
                if (l_604[0][5][3])
                { 
                    union U2 *l_645[2][5][2];
                    union U2 **l_644 = &l_645[0][0][1];
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 5; j++)
                        {
                            for (k = 0; k < 2; k++)
                                l_645[i][j][k] = (void*)0;
                        }
                    }
                    (*l_644) = &g_385;
                }
                else
                { 
                    int32_t l_649 = 0xD00F8936L;
                    int32_t l_650[6][6][3] = {{{0L,0xFD2C1BA0L,1L},{0x346913F9L,(-2L),(-1L)},{0xD2939B17L,0L,(-1L)},{0L,(-2L),(-1L)},{(-5L),0xFD2C1BA0L,0xE87CBDCAL},{(-2L),0L,0xE87CBDCAL}},{{7L,0xF41235DEL,(-1L)},{1L,(-5L),(-1L)},{0L,4L,(-1L)},{1L,0L,1L},{7L,7L,(-1L)},{(-2L),7L,(-1L)}},{{(-5L),0L,(-1L)},{0L,4L,(-1L)},{0xD2939B17L,(-5L),(-1L)},{0x346913F9L,0xF41235DEL,(-1L)},{0L,0L,(-1L)},{0L,0xFD2C1BA0L,1L}},{{0x346913F9L,(-2L),(-1L)},{0xD2939B17L,0L,(-1L)},{0L,(-2L),(-1L)},{(-5L),0xFD2C1BA0L,0xE87CBDCAL},{(-2L),0L,0xE87CBDCAL},{7L,0xF41235DEL,(-1L)}},{{1L,(-5L),(-1L)},{0L,4L,(-1L)},{1L,0L,1L},{7L,7L,(-1L)},{(-2L),7L,(-1L)},{(-5L),0L,(-1L)}},{{0L,4L,(-1L)},{0xD2939B17L,(-5L),(-1L)},{0x346913F9L,1L,0L},{1L,0x1882A550L,4L},{1L,0x86873633L,0L},{0L,5L,(-2L)}}};
                    int i, j, k;
                    g_40[g_152][(g_152 + 4)][(g_152 + 1)] &= (((**g_301) ^= l_610) > ((void*)0 != l_646));
                    g_683[5]--;
                    --l_686;
                    if ((*g_39))
                        continue;
                }
                if (p_22)
                    continue;
                for (g_11 = 0; (g_11 >= (-8)); g_11 = safe_sub_func_int16_t_s_s(g_11, 1))
                { 
                    uint16_t *l_692 = &l_614;
                    int8_t *l_694 = &g_385.f0.f1;
                    int32_t l_695 = 5L;
                    (*l_631) = (g_249[4][4] , func_66((safe_unary_minus_func_int16_t_s((l_648 >= ((((l_608 = (((*l_692) = (**l_632)) == l_693)) >= p_23) , l_657) & (l_694 == (void*)0))))), l_695, &g_40[0][0][3], l_661[2]));
                }
                if ((safe_sub_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((((((*l_602) != (safe_div_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(l_608, (safe_add_func_uint16_t_u_u(p_23, (((g_470++) <= ((*l_715) = (safe_lshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s(g_249[4][4].f0, (((l_666 || (l_672 = (((~p_23) < (safe_add_func_int64_t_s_s(0x23D90719AE161096LL, 1L))) , 0xA7EEL))) <= p_23) | 18446744073709551615UL))), 2)))) != 0x3FL))))), g_125))) < g_198[1][1]) < 0x64D2302AAF1E3551LL) & 0x4B78A4B6L), l_660)), g_7.f1)))
                { 
                    union U2 l_716 = {{0x91586B0E91BBA011LL,0L}};
                    struct S0 *l_718 = &g_385.f0;
                    uint32_t *l_727 = &g_369;
                    int32_t l_728 = 2L;
                    (*l_718) = (l_716 , l_717[3][0]);
                    l_728 ^= ((((g_683[5] | ((p_22 , ((((*l_727) = ((((safe_rshift_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u(0x1DL, 2)), (*l_600))) != (safe_mod_func_uint8_t_u_u(1UL, 0xF4L))) , l_725[5][1]) == &l_726)) , p_22) , 0xC4C9L)) | (*l_726))) < 3UL) ^ (**g_512)) <= (-10L));
                }
                else
                { 
                    uint8_t l_732 = 247UL;
                    l_729--;
                    (*l_602) |= (g_385 , l_686);
                    --l_732;
                }
            }
        }
        return g_249[4][4];
    }
lbl_821:
    l_609 = ((safe_mod_func_int64_t_s_s(((*g_519) = (-5L)), ((l_737 >= p_22) | ((+((safe_mod_func_int32_t_s_s((safe_div_func_uint8_t_u_u((l_675 = (p_22 , (safe_sub_func_uint64_t_u_u(((l_745 , g_249[4][4]) , (safe_div_func_int32_t_s_s(((((0x943DF269L != (**g_508)) < (****g_552)) | l_677) && 3L), p_22))), l_609)))), (****g_552))), 7L)) > (*g_157))) , p_23)))) != 0x99L);
    for (l_674 = 0; (l_674 <= 9); l_674 = safe_add_func_uint64_t_u_u(l_674, 2))
    { 
        int64_t l_791 = 1L;
        int32_t l_793[2];
        union U2 *l_817[5][1][2] = {{{&g_385,&g_385}},{{&g_385,&g_385}},{{(void*)0,(void*)0}},{{(void*)0,&g_385}},{{&g_385,&g_385}}};
        int32_t l_829 = 0x13B01B36L;
        union U1 l_858[4][7] = {{{-8L},{1L},{-8L},{5L},{0x67777FB8L},{5L},{-8L}},{{0x0E0B14EAL},{0x0E0B14EAL},{-6L},{0L},{1L},{-8L},{-8L}},{{-8L},{5L},{-6L},{-6L},{5L},{-8L},{0x67777FB8L}},{{0x36FBF404L},{-6L},{-8L},{0x67777FB8L},{1L},{1L},{0x67777FB8L}}};
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_793[i] = 0L;
        if (((safe_add_func_int16_t_s_s(l_729, (safe_mul_func_int16_t_s_s(l_679, p_23)))) && p_23))
        { 
            struct S0 l_764 = {8UL,0x44L};
            int32_t l_784 = 0L;
            int32_t l_792 = 0xDDCE03BAL;
            int32_t l_795 = 0L;
            int32_t l_800[6] = {(-1L),5L,(-1L),(-1L),5L,(-1L)};
            int32_t l_804 = 1L;
            int32_t l_810 = 0x9514C21AL;
            int i;
            for (g_470 = 0; (g_470 <= 0); g_470 += 1)
            { 
                for (l_611 = 0; (l_611 <= 1); l_611 += 1)
                { 
                    struct S0 *l_754 = &g_385.f0;
                    int32_t *l_757[6][5] = {{&g_349,&l_677,&l_679,&g_11,&g_349},{&l_677,&g_349,&l_679,(void*)0,&l_679},{&l_677,&l_677,(void*)0,(void*)0,&g_349},{&g_349,&l_677,&l_679,&g_11,&g_349},{&l_677,&g_349,&l_679,(void*)0,&l_679},{&l_677,&l_677,(void*)0,(void*)0,&g_349}};
                    uint32_t l_758 = 0UL;
                    int i, j, k;
                    (*l_754) = (**g_259);
                    if (g_668[g_470][(l_611 + 1)][l_611])
                        break;
                    (*g_39) = (safe_mul_func_int8_t_s_s(g_668[0][1][2], 1UL));
                    (*g_39) = p_23;
                    l_758++;
                }
                for (l_677 = 0; (l_677 <= 0); l_677 += 1)
                { 
                    uint8_t l_761[6];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_761[i] = 0x74L;
                    l_761[5]++;
                }
            }
            (*g_259) = (l_764 , (*g_259));
            for (g_470 = 0; (g_470 <= 25); g_470++)
            { 
                uint32_t *l_767[6] = {&g_683[4],&g_683[4],&g_683[4],&g_683[4],&g_683[4],&g_683[4]};
                int64_t **l_778 = &g_519;
                int64_t ***l_779 = &l_778;
                uint64_t *l_780 = &l_764.f0;
                int32_t l_787 = 9L;
                int32_t l_788 = 1L;
                int32_t l_789 = (-6L);
                int32_t l_790 = 0x679D7252L;
                int32_t l_794 = (-1L);
                int32_t l_796 = (-7L);
                int32_t l_797 = 9L;
                int32_t l_798 = 5L;
                int32_t l_799[6][7] = {{0xC404473DL,0xC404473DL,0xC404473DL,0xC404473DL,0xC404473DL,0xC404473DL,0xC404473DL},{0xED834998L,0xED834998L,0xED834998L,0xED834998L,0xED834998L,0xED834998L,0xED834998L},{0xC404473DL,0xC404473DL,0xC404473DL,0xC404473DL,0xC404473DL,0xC404473DL,0xC404473DL},{0xED834998L,0xED834998L,0xED834998L,0xED834998L,0xED834998L,0xED834998L,0xED834998L},{0xC404473DL,0xC404473DL,0xC404473DL,0xC404473DL,0xC404473DL,0xC404473DL,0xC404473DL},{0xED834998L,0xED834998L,0xED834998L,0xED834998L,0xED834998L,0xED834998L,0xED834998L}};
                uint32_t l_813 = 0xD9B53313L;
                union U1 l_818 = {0x2945ABDFL};
                int i, j;
                if ((0UL >= ((((p_23 || (**g_518)) < ((g_683[6]--) , ((&g_302 != (((*l_780) = (safe_div_func_uint32_t_u_u(4294967288UL, (((safe_add_func_int64_t_s_s((safe_div_func_uint8_t_u_u((safe_div_func_int8_t_s_s((((*l_779) = l_778) != ((g_385.f0 = (*g_260)) , (void*)0)), (****g_552))), l_764.f0)), 0UL)) > g_4) ^ 0x74E5FCF9D690D208LL)))) , (void*)0)) != g_184))) , p_23) == 0L)))
                { 
                    int32_t *l_781 = &l_679;
                    int32_t *l_782 = &l_606;
                    int32_t l_783 = 0x16F74F49L;
                    int32_t *l_785 = &g_349;
                    int32_t *l_786[3][7][1];
                    int32_t l_801 = 0L;
                    int32_t l_802 = 0xDD4E2281L;
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 7; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_786[i][j][k] = &g_11;
                        }
                    }
                    ++l_813;
                }
                else
                { 
                    return l_816[0][2];
                }
                l_817[0][0][0] = &g_385;
                return l_818;
            }
        }
        else
        { 
            struct S0 l_822 = {18446744073709551615UL,-3L};
            int32_t l_830 = (-1L);
            uint16_t *l_850 = &g_470;
            int32_t **l_851 = (void*)0;
            int32_t **l_852 = &g_39;
            int64_t * const * const l_855 = &g_519;
            for (l_605 = 0; (l_605 >= (-16)); l_605 = safe_sub_func_uint32_t_u_u(l_605, 8))
            { 
                if (g_125)
                    goto lbl_821;
            }
            (**g_508) &= ((l_822 , ((safe_sub_func_uint8_t_u_u(((**g_156) = (l_822 , ((safe_sub_func_uint32_t_u_u(0x3C1D324BL, (l_611 ^ (l_829 > ((void*)0 != &g_470))))) | 5L))), l_830)) , 18446744073709551607UL)) != l_674);
            (*l_852) = func_66((safe_add_func_uint16_t_u_u((l_833[0] , 65532UL), (((safe_lshift_func_uint16_t_u_s(((*l_850) = (safe_div_func_uint64_t_u_u(((*g_260) , ((((safe_lshift_func_uint16_t_u_u(((safe_div_func_uint32_t_u_u((safe_div_func_int32_t_s_s(0xF0F120DAL, ((safe_add_func_uint16_t_u_u(((safe_add_func_int64_t_s_s((l_793[0] , (-1L)), ((((safe_lshift_func_int16_t_s_s(l_830, p_22)) == 0x096FL) || 6UL) ^ 0xFEL))) >= p_23), 0xFE39L)) || 1UL))), 1UL)) < 0x5FB70E8BL), p_23)) > l_822.f1) < l_822.f0) > l_793[0])), (-4L)))), 11)) || p_23) , g_385.f0.f1))), g_369, &g_349, g_668[0][1][1]);
            p_22 ^= (0xE538791F23475839LL || ((p_23 | 9UL) , (safe_add_func_int64_t_s_s(l_793[1], ((l_855 != l_855) > (safe_mod_func_int64_t_s_s((**g_518), g_176[3][0][3])))))));
            return l_858[0][6];
        }
        return g_249[6][2];
    }
    (**g_508) = ((safe_div_func_uint64_t_u_u((g_670 & ((((safe_mod_func_int64_t_s_s((((*l_884) = func_66(p_23, ((safe_sub_func_uint8_t_u_u((+(*g_157)), l_866)) , ((((safe_mod_func_int8_t_s_s((safe_mul_func_int8_t_s_s((safe_add_func_int16_t_s_s((l_873 || (safe_div_func_uint32_t_u_u((*g_513), ((safe_sub_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_s((((safe_unary_minus_func_int16_t_s((safe_rshift_func_int8_t_s_u(g_40[1][3][5], p_23)))) > p_23) && g_176[0][1][4]), p_22)) , 0L), 0xA6ADL)) , p_23)))), g_42)), (**g_156))), g_122)) >= l_606) == 0UL) == 0L)), l_883, g_670)) == &g_683[5]), p_22)) == p_23) ^ (*l_883)) & (**g_512))), 0x35C716C43A90589CLL)) != p_23);
    for (g_670 = 2; (g_670 < 8); g_670 = safe_add_func_int32_t_s_s(g_670, 4))
    { 
        int16_t l_898[6] = {0x6DB4L,(-1L),0x6DB4L,0x6DB4L,(-1L),0x6DB4L};
        int32_t l_899 = 1L;
        int32_t l_900[2];
        int16_t l_932 = 0x5187L;
        int16_t **l_995 = &g_302;
        int8_t l_1015 = 0xFEL;
        uint64_t l_1036 = 0UL;
        uint8_t ***l_1052 = &l_1023[2];
        union U2 *l_1088 = &l_833[3];
        union U2 *l_1090 = &l_833[0];
        const union U1 *l_1105 = &l_816[0][2];
        int32_t l_1152 = 0L;
        struct S0 *l_1155 = &g_385.f0;
        int i;
        for (i = 0; i < 2; i++)
            l_900[i] = 0x89AF0CAEL;
        for (g_152 = 0; (g_152 < 26); g_152++)
        { 
            uint64_t l_901 = 0x3265BAA603726A1BLL;
            int32_t l_944 = 0x55DE046AL;
            for (p_22 = 0; (p_22 <= 0); p_22 += 1)
            { 
                int32_t l_890 = (-8L);
                int32_t l_891 = 0L;
                const int16_t *l_930[5][4] = {{&l_898[0],&l_898[0],&l_898[0],&l_898[0]},{&l_898[0],&l_898[0],&l_898[2],&l_898[0]},{&l_898[0],&l_898[0],&l_898[0],&l_898[0]},{&l_898[0],&l_898[0],&l_898[0],&l_898[0]},{&l_898[0],&l_898[0],&l_898[2],&l_898[0]}};
                const int16_t **l_929 = &l_930[4][2];
                uint64_t *l_945 = (void*)0;
                int i, j;
                for (l_677 = 0; (l_677 <= 0); l_677 += 1)
                { 
                    int32_t *l_892 = &g_349;
                    int32_t *l_893 = &l_609;
                    int32_t *l_894 = &l_611;
                    int32_t *l_895 = &l_675;
                    int32_t *l_896 = (void*)0;
                    int32_t *l_897[2][3][6] = {{{&l_808,&l_671,&l_679,(void*)0,&g_11,&l_679},{&l_674,&l_808,&g_11,(void*)0,&g_11,&l_808},{(void*)0,&l_671,&g_297,(void*)0,&l_671,&g_11}},{{&l_674,&g_11,&g_297,(void*)0,&l_808,&l_808},{&l_808,&g_11,&g_11,&l_808,&l_671,&l_679},{&l_808,&g_11,&l_609,&l_679,&l_891,&l_609}}};
                    int i, j, k;
                    --l_901;
                }
                for (l_806 = 0; (l_806 >= 0); l_806 -= 1)
                { 
                    uint8_t ***l_916 = &g_156;
                    uint8_t ****l_915 = &l_916;
                    const int16_t ***l_931 = &l_929;
                    int32_t **l_933 = &g_39;
                    uint16_t *l_939 = &g_470;
                    union U1 l_946 = {7L};
                    int i, j, k;
                    (*l_933) = func_66(((((safe_lshift_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_u(((safe_mod_func_uint16_t_u_u((*l_883), (safe_rshift_func_int16_t_s_s((+((~l_891) == ((!0x5FD9L) & ((((((*l_915) = &g_156) != (((((safe_rshift_func_int16_t_s_s(((((*g_519) <= (safe_add_func_uint16_t_u_u((+(safe_mod_func_uint64_t_u_u(((safe_mod_func_uint32_t_u_u((safe_mul_func_int8_t_s_s(((safe_unary_minus_func_uint32_t_u(((((*l_931) = l_929) != &g_302) | 0x720C357FL))) < (*g_519)), (*l_883))), l_900[1])) & l_932), l_901))), p_23))) , g_36) < g_297), 15)) < (*l_883)) && (*g_39)) | p_22) , &g_554[p_22][(p_22 + 1)])) >= (***g_553)) <= p_23) <= 0xC193L)))), p_23)))) != l_901), p_22)) == (*g_513)), 3)) && 4L) , (**l_931)) != (void*)0), l_901, &g_349, g_7.f0);
                    (**l_933) = ((((((safe_mod_func_int16_t_s_s(((~((safe_add_func_int32_t_s_s(((0xC8FCL != ((*l_939)++)) <= ((l_944 &= (safe_div_func_int64_t_s_s((-1L), (p_22 , 1L)))) & p_22)), (&l_901 != l_945))) , (*g_519))) && (*g_513)), 4UL)) && (-3L)) && l_890) != l_890) && (*g_513)) , (**g_508));
                    return l_946;
                }
                if (g_36)
                    goto lbl_947;
            }
        }
        for (g_385.f0.f1 = 29; (g_385.f0.f1 < (-3)); --g_385.f0.f1)
        { 
            int8_t l_986 = 1L;
            int16_t ***l_987 = &g_303[0][0];
            int32_t l_1008 = 0xC30926E7L;
            int32_t l_1012 = 0xFB25C678L;
            int32_t l_1014 = 9L;
            int32_t l_1017 = 0x8FA8B5EEL;
            int32_t l_1018 = 0xE5B21D5BL;
            union U1 l_1022 = {0x01251A78L};
            uint8_t **l_1025[3];
            int32_t l_1035 = 0x9A44F1CDL;
            struct S0 l_1059[4][2][2] = {{{{0xEBF5E3D3153BB06ELL,0L},{0xEBF5E3D3153BB06ELL,0L}},{{0xEBF5E3D3153BB06ELL,0L},{0xEBF5E3D3153BB06ELL,0L}}},{{{0xEBF5E3D3153BB06ELL,0L},{0xEBF5E3D3153BB06ELL,0L}},{{0xEBF5E3D3153BB06ELL,0L},{0xEBF5E3D3153BB06ELL,0L}}},{{{0xEBF5E3D3153BB06ELL,0L},{0xEBF5E3D3153BB06ELL,0L}},{{0xEBF5E3D3153BB06ELL,0L},{0xEBF5E3D3153BB06ELL,0L}}},{{{0xEBF5E3D3153BB06ELL,0L},{0xEBF5E3D3153BB06ELL,0L}},{{0xEBF5E3D3153BB06ELL,0L},{0xEBF5E3D3153BB06ELL,0L}}}};
            uint16_t *l_1113 = &l_1019;
            int8_t *l_1126 = &l_873;
            uint8_t ****l_1143[1];
            uint32_t *l_1147 = &l_729;
            int8_t *l_1148[4];
            uint64_t *l_1151[2];
            int32_t *l_1153 = (void*)0;
            int32_t *l_1154 = &g_11;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1025[i] = &g_157;
            for (i = 0; i < 1; i++)
                l_1143[i] = &l_1052;
            for (i = 0; i < 4; i++)
                l_1148[i] = &l_1059[1][0][0].f1;
            for (i = 0; i < 2; i++)
                l_1151[i] = &l_745;
            for (l_803 = 0; (l_803 == (-13)); --l_803)
            { 
                uint16_t l_954[4] = {0x736FL,0x736FL,0x736FL,0x736FL};
                int64_t l_966 = 0x590D79BDD4495627LL;
                int32_t l_1009 = 1L;
                int32_t l_1010 = 0x7D33C164L;
                int32_t l_1011 = 0x4BB6B103L;
                int32_t l_1013 = 0xBC892139L;
                int32_t l_1016[5];
                uint8_t ***l_1024 = (void*)0;
                int64_t * const *l_1030 = &g_519;
                int i;
                for (i = 0; i < 5; i++)
                    l_1016[i] = (-1L);
                for (l_611 = 0; (l_611 >= 17); l_611++)
                { 
                    int32_t **l_957 = &g_39;
                    int8_t *l_975 = &g_7.f1;
                    int32_t *l_988 = &g_297;
                    ++l_954[0];
                    (*l_957) = (void*)0;
                    (*l_883) = (safe_div_func_int32_t_s_s((&g_303[0][0] != &g_301), ((safe_sub_func_uint8_t_u_u(255UL, ((p_22 != ((((**g_518) , (safe_sub_func_uint32_t_u_u((((safe_add_func_int64_t_s_s(((**g_518) = (*g_519)), (0x9E69D7210371B25ELL < 1UL))) > g_249[4][4].f0) <= l_966), 0x4FB19D6EL))) >= (*g_302)) , 0x91L)) , p_22))) , 0xB3571580L)));
                    (*l_988) ^= (safe_sub_func_uint8_t_u_u((safe_add_func_int8_t_s_s(((((safe_mul_func_uint8_t_u_u(((safe_mod_func_int8_t_s_s(((*l_975) ^= 0L), (safe_lshift_func_uint8_t_u_u(((*g_157) = (p_23 , (*l_883))), (safe_sub_func_uint8_t_u_u((*l_883), (((safe_mul_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s(((4294967295UL && ((l_986 == ((*g_519) = ((&g_518 == (void*)0) | p_22))) <= l_898[1])) , l_898[0]), l_986)), p_22)), l_900[1])) >= 18446744073709551607UL) != p_22))))))) ^ p_22), p_23)) , p_23) , (void*)0) != l_987), 0x29L)), 1UL));
                    g_989 = ((*l_957) = &l_900[1]);
                }
                if ((safe_lshift_func_uint16_t_u_s(((safe_add_func_uint64_t_u_u((+(((*l_987) = l_995) == (void*)0)), 0L)) < (p_22 , ((*g_513) = (*g_513)))), p_23)))
                { 
                    int32_t **l_1000 = &g_39;
                    int32_t *l_1001 = &l_900[1];
                    int32_t *l_1002 = (void*)0;
                    int32_t *l_1003 = &l_675;
                    int32_t *l_1004 = &g_297;
                    int32_t *l_1005 = &l_807;
                    int32_t *l_1006 = &l_674;
                    int32_t *l_1007[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1007[i] = &l_611;
                    (*l_1000) = (p_23 , func_66(p_23, (safe_lshift_func_int8_t_s_s(((*l_884) != &g_369), 0)), &g_11, (safe_rshift_func_uint8_t_u_u((p_23 > 0x6200L), 4))));
                    l_1019++;
                }
                else
                { 
                    return l_1022;
                }
                if (((((**g_552) == (l_1025[0] = l_1023[2])) , (safe_lshift_func_uint16_t_u_s((safe_lshift_func_int16_t_s_u(6L, ((l_1022 , (0xECE49E06L != (*l_883))) && ((((*g_512) == (*g_512)) , (void*)0) != l_1030)))), 14))) == l_1015))
                { 
                    int32_t *l_1031 = &l_1018;
                    int32_t *l_1032 = &l_1022.f0;
                    int32_t *l_1033[6][7][1];
                    uint64_t *l_1045 = &g_397;
                    uint8_t ****l_1053 = &l_1052;
                    struct S0 *l_1056 = (void*)0;
                    struct S0 *l_1057 = (void*)0;
                    struct S0 *l_1058[5][2] = {{&l_833[0].f0,&l_833[0].f0},{&l_833[0].f0,&l_833[0].f0},{&l_833[0].f0,&l_833[0].f0},{&l_833[0].f0,&l_833[0].f0},{&l_833[0].f0,&l_833[0].f0}};
                    int32_t **l_1075 = &l_883;
                    int i, j, k;
                    for (i = 0; i < 6; i++)
                    {
                        for (j = 0; j < 7; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_1033[i][j][k] = &l_900[1];
                        }
                    }
                    ++l_1036;
                    l_1059[1][0][0] = ((safe_mod_func_uint8_t_u_u((((safe_div_func_int32_t_s_s((*l_883), p_22)) | p_23) || 0x52E158350A405606LL), (((safe_add_func_uint64_t_u_u((--(*l_1045)), 0L)) , (p_22 != (safe_div_func_int8_t_s_s(((safe_div_func_int16_t_s_s(((((((((*l_1053) = l_1052) != (void*)0) , p_23) <= 8UL) < 4294967293UL) , (void*)0) != l_1054), 0xDBC3L)) < p_22), l_954[0])))) | 0UL))) , (*g_260));
                    (*l_1075) = func_66(g_123, (+(safe_lshift_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((safe_add_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((((safe_div_func_int16_t_s_s((((*l_884) = (void*)0) != (void*)0), g_36)) && (safe_lshift_func_uint8_t_u_s(((*l_1031) >= g_123), (safe_sub_func_int32_t_s_s(p_23, (**g_512)))))) <= 3L), (*l_1032))), 0xE9L)), l_1012)), p_22))), l_1033[0][5][0], p_22);
                }
                else
                { 
                    int8_t *l_1082 = (void*)0;
                    int8_t *l_1083 = &g_42;
                    int32_t **l_1084 = &g_39;
                    (*l_1084) = func_66(p_23, (safe_add_func_uint32_t_u_u(((((safe_add_func_int32_t_s_s(p_22, (0xB6B3L == (((252UL <= 0UL) & 0L) | (safe_mul_func_int8_t_s_s((l_1014 |= ((*l_1083) |= g_378)), 9UL)))))) != 0x27L) , (**g_512)) ^ p_22), 0UL)), &l_1018, l_986);
                }
            }
            if (((((&g_378 != &g_378) , (*g_302)) >= (safe_add_func_int32_t_s_s(g_1087, (((((((l_1015 <= ((p_23 != (((((*l_1054) != (void*)0) , 0x4FEEEED7L) ^ 1L) >= p_22)) , 7UL)) | 0x00L) == g_40[0][0][3]) == (*l_883)) , (*g_519)) , (***g_553)) , (*g_513))))) ^ 0x16EBF95AL))
            { 
                union U1 l_1095 = {-1L};
                for (l_608 = 0; (l_608 <= 1); l_608 += 1)
                { 
                    union U2 **l_1089 = &l_1088;
                    int16_t *l_1091[7];
                    int32_t *l_1092 = &l_675;
                    int32_t **l_1093 = (void*)0;
                    int32_t **l_1094 = &g_989;
                    int i, j, k;
                    for (i = 0; i < 7; i++)
                        l_1091[i] = (void*)0;
                    (*l_883) &= (g_40[l_608][(l_608 + 1)][l_608] = (((*l_1089) = l_1088) == l_1090));
                    (*l_1094) = func_66(g_176[(l_608 + 3)][l_608][(l_608 + 3)], ((((g_40[l_608][(l_608 + 1)][l_608] ^= (l_898[3] <= (*g_302))) && (**g_301)) >= p_22) > g_668[0][1][2]), l_1092, (*l_1092));
                }
                return l_1095;
            }
            else
            { 
                uint32_t *l_1102[2];
                int32_t l_1106 = 0xC2CEF863L;
                int8_t *l_1116 = &l_986;
                int i;
                for (i = 0; i < 2; i++)
                    l_1102[i] = &g_184;
                (**g_508) &= (safe_sub_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u((p_23 , (safe_add_func_int8_t_s_s((l_1106 = (((g_184--) , l_1105) == &g_249[4][4])), ((((**g_512) = (safe_mod_func_int16_t_s_s(((safe_div_func_uint16_t_u_u(p_23, (safe_mod_func_uint64_t_u_u((l_1113 == (void*)0), (safe_add_func_uint16_t_u_u((((*l_1116) = 0x21L) >= g_152), 1L)))))) >= p_22), p_22))) , (**g_259)) , p_22)))), 5)), p_22));
            }
            (*l_1154) |= (((*l_1113) = (((l_1022.f0 |= (safe_div_func_uint8_t_u_u(((l_1152 &= (l_899 ^= (safe_lshift_func_int16_t_s_s((((safe_add_func_int32_t_s_s((safe_mul_func_int8_t_s_s((!((*l_1126) = l_986)), ((safe_add_func_uint16_t_u_u((((p_22 && (safe_mul_func_int8_t_s_s(((*l_883) = ((safe_rshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_s((safe_add_func_int64_t_s_s((safe_sub_func_uint8_t_u_u(((safe_add_func_int32_t_s_s(p_22, ((*l_1147) = ((**g_512) &= (safe_lshift_func_int16_t_s_s((((*g_552) == (g_1144 = (void*)0)) ^ g_198[3][2]), (safe_rshift_func_uint8_t_u_s(1UL, 0)))))))) <= l_900[0]), (*l_883))), l_898[0])), 3)), 0)) >= p_23)), 0xD0L))) , l_1149) == &l_1150), g_36)) < l_900[1]))), p_22)) == 0xFCEB7339L) , (**g_301)), 6)))) & l_605), 0x7FL))) , &l_995) == &g_301)) || g_670);
        }
        (*l_1155) = (*g_260);
    }
    return g_249[1][2];
}



static uint32_t  func_24(int32_t * p_25, int8_t  p_26, int32_t * p_27)
{ 
    uint16_t l_53 = 0xF25AL;
    int16_t **l_568[7][2][7] = {{{&g_302,(void*)0,&g_302,(void*)0,&g_302,&g_302,&g_302},{&g_302,&g_302,&g_302,(void*)0,&g_302,&g_302,&g_302}},{{&g_302,&g_302,&g_302,&g_302,(void*)0,&g_302,(void*)0},{&g_302,(void*)0,(void*)0,&g_302,&g_302,&g_302,(void*)0}},{{&g_302,&g_302,&g_302,&g_302,&g_302,&g_302,&g_302},{&g_302,&g_302,&g_302,&g_302,(void*)0,(void*)0,(void*)0}},{{&g_302,&g_302,&g_302,&g_302,&g_302,&g_302,(void*)0},{&g_302,&g_302,&g_302,&g_302,&g_302,&g_302,&g_302}},{{(void*)0,(void*)0,&g_302,&g_302,&g_302,(void*)0,&g_302},{&g_302,&g_302,&g_302,&g_302,&g_302,&g_302,&g_302}},{{&g_302,&g_302,&g_302,&g_302,&g_302,&g_302,&g_302},{&g_302,(void*)0,&g_302,(void*)0,&g_302,&g_302,&g_302}},{{&g_302,&g_302,&g_302,(void*)0,&g_302,&g_302,&g_302},{&g_302,&g_302,&g_302,&g_302,(void*)0,&g_302,(void*)0}}};
    uint32_t l_569 = 0xAE71EFDEL;
    uint64_t *l_585 = &g_7.f0;
    const uint8_t *l_586 = &g_239;
    int32_t *l_596 = &g_40[1][5][5];
    int32_t **l_597 = &l_596;
    int i, j, k;
    for (g_7.f1 = 6; (g_7.f1 == 20); ++g_7.f1)
    { 
        int16_t l_75 = 0xB346L;
        int32_t *l_78 = &g_40[0][0][3];
        for (g_42 = 15; (g_42 == 1); g_42 = safe_sub_func_uint32_t_u_u(g_42, 1))
        { 
            int32_t l_576[6][7] = {{(-7L),(-7L),0x3405DADAL,(-7L),(-7L),0x3405DADAL,(-7L)},{(-7L),3L,3L,(-7L),3L,3L,(-7L)},{3L,(-7L),3L,3L,(-7L),3L,3L},{(-7L),(-7L),0x3405DADAL,(-7L),(-7L),0x3405DADAL,(-7L)},{(-7L),3L,3L,(-7L),3L,3L,(-7L)},{3L,(-7L),3L,3L,(-7L),3L,3L}};
            int8_t *l_594 = &g_385.f0.f1;
            uint16_t *l_595[4][6][7] = {{{&l_53,(void*)0,&l_53,&g_470,&g_470,&l_53,(void*)0},{&l_53,(void*)0,&l_53,&g_470,&g_470,&l_53,(void*)0},{&l_53,(void*)0,&g_470,&l_53,&l_53,&g_470,&g_470},{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470},{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470},{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470}},{{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470},{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470},{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470},{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470},{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470},{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470}},{{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470},{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470},{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470},{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470},{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470},{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470}},{{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470},{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470},{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470},{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470},{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470},{&g_470,&g_470,&g_470,&l_53,&l_53,&g_470,&g_470}}};
            int i, j, k;
            for (g_36 = (-19); (g_36 <= 22); ++g_36)
            { 
                uint8_t l_82 = 4UL;
                int32_t l_559 = 0x92C05F96L;
            }
            for (g_470 = 0; (g_470 < 5); ++g_470)
            { 
                int32_t **l_580 = &g_39;
                (*l_580) = p_27;
                (*l_580) = (*l_580);
            }
            (*p_25) &= (-1L);
            (*l_78) = (g_123 <= (safe_lshift_func_int8_t_s_u((*l_78), (((*g_519) = (*g_519)) == (safe_sub_func_int8_t_s_s((p_26 || (l_585 != (void*)0)), (l_569 != (*l_78))))))));
            (*p_27) = (((void*)0 == l_586) || ((safe_mul_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(0x9ECEL, (!(l_569 ^ (g_470 = (safe_sub_func_uint8_t_u_u((((*l_594) = (g_385.f0.f0 ^ l_53)) , (*l_78)), 6L))))))), p_26)) > (*l_78)));
        }
    }
    (*l_597) = l_596;
    return p_26;
}



static uint32_t  func_60(int32_t * p_61, const int32_t * p_62, int32_t * p_63, int32_t * p_64, uint32_t  p_65)
{ 
    int8_t l_379 = 0L;
    int32_t *l_392 = &g_349;
    struct S0 **l_415 = &g_260;
    uint8_t ***l_460[3];
    int32_t l_496 = 1L;
    int16_t ***l_544 = (void*)0;
    const int64_t *l_557 = &g_198[0][0];
    const int64_t **l_556[2][4];
    int i, j;
    for (i = 0; i < 3; i++)
        l_460[i] = &g_156;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
            l_556[i][j] = &l_557;
    }
    for (g_123 = 18; (g_123 != 12); --g_123)
    { 
        int64_t *l_366 = &g_198[1][1];
        int64_t **l_365 = &l_366;
        int64_t ** const *l_364 = &l_365;
        int32_t l_388 = 1L;
        uint32_t *l_406 = &g_184;
        struct S0 **l_414 = &g_260;
        int32_t ** const l_419 = &g_39;
        union U2 l_439 = {{18446744073709551612UL,-7L}};
        uint32_t *l_511[1];
        uint32_t **l_510 = &l_511[0];
        int i;
        for (i = 0; i < 1; i++)
            l_511[i] = &g_4;
        for (g_297 = 0; (g_297 != 0); g_297 = safe_add_func_int16_t_s_s(g_297, 3))
        { 
            const int16_t l_361 = 0L;
            int8_t *l_377 = &g_378;
            int32_t *l_398 = &l_388;
            uint32_t *l_407 = &g_369;
            int32_t **l_420 = &g_39;
            struct S0 l_421[5] = {{0xDD73707B3AF85561LL,-1L},{0xDD73707B3AF85561LL,-1L},{0xDD73707B3AF85561LL,-1L},{0xDD73707B3AF85561LL,-1L},{0xDD73707B3AF85561LL,-1L}};
            struct S0 *l_422 = &l_421[4];
            int i;
        }
        for (g_203 = 0; (g_203 <= 0); g_203 += 1)
        { 
            int8_t *l_425 = &g_385.f0.f1;
            const int32_t * const l_431 = &g_40[0][0][3];
            uint64_t l_521 = 0xB64AF08367156495LL;
            int16_t ***l_545 = &g_303[0][0];
            struct S0 l_555 = {3UL,0x05L};
            if (((safe_mul_func_int8_t_s_s((l_425 == (void*)0), g_152)) ^ (safe_rshift_func_int8_t_s_s(0xE3L, ((*l_425) = ((p_65 , &l_364) == (void*)0))))))
            { 
                int16_t l_430[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_430[i] = 0L;
                for (g_4 = 0; (g_4 <= 1); g_4 += 1)
                { 
                    const int32_t *l_433 = &g_11;
                    const int32_t **l_432[5][4] = {{&l_433,&l_433,&l_433,(void*)0},{&l_433,&l_433,(void*)0,(void*)0},{&l_433,&l_433,&l_433,&l_433},{&l_433,&l_433,&l_433,&l_433},{&l_433,&l_433,(void*)0,&l_433}};
                    const int32_t **l_434 = (void*)0;
                    const int32_t **l_435 = &l_433;
                    const struct S0 *l_436 = &g_7;
                    const struct S0 **l_437 = (void*)0;
                    const struct S0 **l_438 = &l_436;
                    int i, j, k;
                    g_40[g_4][(g_203 + 3)][(g_203 + 5)] = ((safe_div_func_uint64_t_u_u((g_198[(g_203 + 3)][g_4] <= 8L), l_430[1])) < 0x7259FA338E81CB12LL);
                    (*l_435) = l_431;
                    (*l_438) = l_436;
                }
            }
            else
            { 
                uint8_t ****l_461 = &l_460[2];
                uint16_t *l_469 = &g_470;
                uint32_t *l_471 = &g_4;
                int32_t l_476[2][6] = {{0L,0L,0L,0L,0L,0L},{0L,0L,0L,0L,0L,0L}};
                int32_t **l_493 = &l_392;
                uint64_t l_499 = 0xDE5CFD58091EFF4CLL;
                int8_t *l_509 = &l_379;
                int16_t ***l_543[2];
                int16_t ****l_542[1][6][4] = {{{&l_543[1],&l_543[1],&l_543[1],&l_543[1]},{&l_543[1],&l_543[1],&l_543[1],&l_543[1]},{&l_543[1],&l_543[1],&l_543[1],&l_543[1]},{&l_543[1],&l_543[1],&l_543[1],&l_543[1]},{&l_543[1],&l_543[1],&l_543[1],&l_543[1]},{&l_543[1],&l_543[1],&l_543[1],&l_543[1]}}};
                uint64_t *l_547[2];
                uint32_t l_548 = 18446744073709551615UL;
                int32_t *l_549 = &l_476[1][4];
                struct S0 *l_558 = &g_385.f0;
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_543[i] = &g_303[1][0];
                for (i = 0; i < 2; i++)
                    l_547[i] = &g_385.f0.f0;
                (*g_39) = (0x94L < ((g_203 | p_65) == ((g_239 , (((*l_431) , (((l_439 , (g_176[0][0][0] , 18446744073709551615UL)) & 0L) , g_385.f0.f0)) || p_65)) ^ (-8L))));
                if ((((*l_471) = (safe_mul_func_uint8_t_u_u((safe_mod_func_int16_t_s_s(0x4C82L, ((safe_div_func_int64_t_s_s(((((*l_469) ^= (((safe_sub_func_int16_t_s_s((safe_mul_func_int16_t_s_s((safe_sub_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u(((safe_mod_func_uint8_t_u_u((safe_add_func_int8_t_s_s(((((*l_461) = l_460[2]) == ((0L <= ((safe_mod_func_int32_t_s_s((safe_sub_func_int16_t_s_s(p_65, p_65)), (*p_62))) , (+(safe_add_func_uint8_t_u_u(((*g_157) |= (*l_392)), p_65))))) , &g_156)) , p_65), (-9L))), p_65)) | 0xB492BCE1L), 7)), 6)), g_203)), p_65)), p_65)) <= (**l_419)) < (*l_431))) , &g_369) == &g_184), g_187)) , p_65))), 0x48L))) , (*g_39)))
                { 
                    int32_t **l_495 = &g_39;
                    int32_t ***l_494 = &l_495;
                    int16_t *l_497 = &g_498;
                    uint32_t **l_500 = &l_406;
                    int i, j;
                    g_303[(g_203 + 3)][g_203] = &g_302;
                    g_249[4][4].f0 ^= (safe_div_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((((*l_500) = (((l_476[0][3] <= (l_476[0][3] ^ (safe_mod_func_int16_t_s_s(((*l_497) = (safe_mul_func_int8_t_s_s((safe_div_func_uint32_t_u_u((((((*l_469) ^= (((*l_431) ^ ((*g_302) |= ((~((safe_div_func_uint8_t_u_u((((((safe_mul_func_uint16_t_u_u((((safe_rshift_func_int8_t_s_u((~(safe_rshift_func_int16_t_s_u(((void*)0 == &g_260), 15))), 3)) , l_493) != ((*l_494) = &p_61)), 0x1999L)) != 4294967295UL) | 0x87L) || (**l_493)) < (**l_493)), g_297)) != g_123)) & l_496))) & p_65)) ^ p_65) != g_176[0][0][0]) , p_65), (**l_493))), g_198[3][3]))), p_65)))) <= l_499) , (void*)0)) != &g_369), p_65)), 0xE9L));
                    if ((*g_39))
                        continue;
                    if ((*p_64))
                        continue;
                }
                else
                { 
                    const int32_t *l_515 = &g_122;
                    const int32_t **l_514[5][6] = {{&l_515,&l_515,(void*)0,&l_515,(void*)0,&l_515},{&l_515,&l_515,&l_515,&l_515,&l_515,&l_515},{&l_515,&l_515,(void*)0,(void*)0,&l_515,&l_515},{&l_515,&l_515,&l_515,&l_515,&l_515,&l_515},{&l_515,&l_515,&l_515,(void*)0,(void*)0,&l_515}};
                    const int32_t **l_516 = &l_515;
                    int64_t ****l_520 = &g_517[1][1];
                    int i, j;
                    (**l_419) = (*g_39);
                    g_512 = ((safe_add_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u((((0UL && ((g_239 = ((****l_461) = 0xF9L)) && (p_65 , ((((void*)0 == g_507[3][0][0]) , l_509) != &g_42)))) || (*l_431)) , (*g_157)), (**l_419))), 1UL)) , l_510);
                    (*g_259) = (*g_259);
                    (*l_516) = l_431;
                    (*l_419) = func_66((((*g_302) , &l_365) == ((*l_520) = g_517[1][1])), p_65, func_66(p_65, g_176[3][0][4], func_66(p_65, p_65, &g_349, l_521), p_65), (*l_392));
                }
                (*l_549) &= (((**l_419) = (safe_rshift_func_int8_t_s_u((((safe_sub_func_int32_t_s_s(((*p_64) |= (g_40[0][3][1] && g_349)), (**l_419))) || ((**g_156) == (((safe_sub_func_uint32_t_u_u((safe_mod_func_uint16_t_u_u((((*l_469) ^= ((safe_sub_func_uint16_t_u_u(((safe_mod_func_uint64_t_u_u((l_548 = ((0x11BCDE5819E901CELL == ((safe_div_func_uint8_t_u_u((g_546 = (safe_mul_func_int16_t_s_s(((safe_mul_func_int8_t_s_s(((l_544 = &g_303[3][0]) != l_545), 0xDBL)) <= (**l_493)), 0x7284L))), p_65)) || (**g_156))) <= p_65)), (*g_519))) | (*l_392)), (*g_302))) && p_65)) > (**g_301)), p_65)), (**l_419))) | (*g_513)) & (*l_431)))) >= 0xEF6DBF5711F722E9LL), (**g_156)))) != p_65);
                (*l_493) = func_66((((*g_519) = ((safe_lshift_func_uint8_t_u_u((g_552 == (void*)0), 3)) < (-1L))) , ((*p_63) >= ((l_555 , (void*)0) == l_556[0][1]))), g_151, p_64, p_65);
                (*l_558) = (**g_259);
            }
        }
        l_439.f0 = (**l_414);
        if ((*l_392))
            continue;
    }
    (*p_64) &= (*l_392);
    return (*l_392);
}



static int32_t * func_66(uint16_t  p_67, int32_t  p_68, int32_t * p_69, uint32_t  p_70)
{ 
    int32_t l_83 = 0xEF36A5F6L;
    int32_t *l_84 = &g_40[0][5][3];
    int32_t l_85 = 0L;
    int32_t *l_86 = &g_40[0][0][3];
    int32_t *l_87 = &g_40[0][0][3];
    int32_t *l_88 = &l_83;
    int32_t *l_89 = &l_83;
    int32_t *l_90 = &l_85;
    int32_t *l_91 = &g_40[0][3][4];
    int32_t *l_92 = &l_85;
    int32_t *l_93 = &l_85;
    int32_t *l_94 = &l_85;
    int32_t *l_95 = &l_83;
    int32_t l_96 = (-7L);
    int32_t *l_97 = &g_40[0][0][3];
    int32_t *l_98 = &l_83;
    int32_t l_99 = 0xEE8584DFL;
    int32_t l_100 = 0x352544EEL;
    int32_t *l_101 = &l_83;
    int32_t l_102 = 0x94B961ACL;
    int32_t *l_103 = &l_99;
    int32_t *l_104 = &l_96;
    int32_t *l_105 = (void*)0;
    int32_t *l_106 = &l_85;
    int32_t *l_107 = &g_40[0][0][3];
    int32_t *l_108[5];
    int8_t l_109 = (-1L);
    uint32_t l_110[6][7] = {{0x2562E968L,4294967295UL,0x2562E968L,4294967295UL,0UL,4294967295UL,4294967291UL},{0x90E36F36L,1UL,1UL,5UL,4294967291UL,0x2562E968L,0x1D0925A6L},{1UL,0x2562E968L,4294967295UL,1UL,1UL,4294967295UL,0x2562E968L},{0x1D0925A6L,0x84F164E9L,0xCC2FCF81L,1UL,1UL,4294967295UL,0xFF5BAED6L},{4294967295UL,0x90E36F36L,0x84F164E9L,0xC0C381FEL,4294967291UL,1UL,0xCC2FCF81L},{5UL,0UL,1UL,1UL,0UL,5UL,4294967295UL}};
    const int32_t *l_121[3][1][4] = {{{&g_122,&g_122,&g_122,&g_122}},{{&g_122,&g_122,&g_122,&g_122}},{{&g_122,&g_122,&g_122,&g_122}}};
    uint8_t *l_124 = &g_125;
    struct S0 l_129 = {0xE46079F8D1BEB709LL,0x1FL};
    uint16_t l_155 = 0x682DL;
    uint8_t **l_158 = &l_124;
    int32_t *l_162 = &l_83;
    union U1 l_168[4][7][7] = {{{{-1L},{0L},{-7L},{-5L},{-1L},{0x83796EE1L},{-1L}},{{3L},{0x70EA9D5EL},{-1L},{-7L},{-1L},{0x53F318A4L},{0L}},{{0x70EA9D5EL},{0xFC7FA6F0L},{0x6F3577BFL},{-6L},{0xCAAA7E9AL},{0x38165E96L},{1L}},{{0x1009BDDAL},{6L},{0L},{0xFE46327CL},{-1L},{1L},{0xB45B50DBL}},{{0x8868497FL},{0xF8F730D7L},{0x93352AEDL},{0x93352AEDL},{0xF8F730D7L},{0x8868497FL},{0x5B655898L}},{{0x982E9718L},{1L},{-10L},{0xC4912ACCL},{0x70EA9D5EL},{0x38165E96L},{0x1009BDDAL}},{{1L},{1L},{0xA087EF5BL},{0xCAAA7E9AL},{-7L},{0x6CDD16A1L},{0x2CA1CAAAL}}},{{{0x30C423CDL},{1L},{0x60D11782L},{1L},{0x7CFC1194L},{0L},{6L}},{{0xB45B50DBL},{0xF8F730D7L},{0xCBB970F0L},{1L},{0x03BC58EBL},{0x6F3577BFL},{0x70EA9D5EL}},{{0xFC7FA6F0L},{6L},{-5L},{0x70EA9D5EL},{-7L},{1L},{0x42F0577CL}},{{3L},{0xFC7FA6F0L},{0x5B655898L},{-1L},{5L},{-1L},{0x83796EE1L}},{{0x42F0577CL},{0x70EA9D5EL},{0x6F3577BFL},{0x03BC58EBL},{1L},{0xCBB970F0L},{0xF8F730D7L}},{{0x03BC58EBL},{0x743E715EL},{-10L},{-1L},{0x04178216L},{0xF6DFA604L},{1L}},{{1L},{-7L},{0L},{0xA32B3D10L},{-1L},{0xB8081AEEL},{0xCBB970F0L}}},{{{0x6CDD16A1L},{0x83796EE1L},{5L},{0x8868497FL},{0xA087EF5BL},{0x70EA9D5EL},{1L}},{{1L},{0x38165E96L},{-9L},{0x53F318A4L},{0xA32B3D10L},{0xA32B3D10L},{0x53F318A4L}},{{1L},{-1L},{1L},{-4L},{0x83796EE1L},{0x6F3577BFL},{-10L}},{{6L},{1L},{5L},{-7L},{1L},{0xFC7FA6F0L},{0x60D11782L}},{{0x30C423CDL},{-10L},{1L},{0xA087EF5BL},{0x1DCF3264L},{0x6F3577BFL},{1L}},{{0L},{0x6008F057L},{0x743E715EL},{0x1DCF3264L},{-1L},{0xA32B3D10L},{1L}},{{0xA087EF5BL},{1L},{0xFC7FA6F0L},{6L},{-5L},{0x70EA9D5EL},{-7L}}},{{{0x5B655898L},{-10L},{0x38165E96L},{1L},{0x04178216L},{0xB8081AEEL},{6L}},{{-9L},{-5L},{0x04178216L},{0x3F61EF61L},{1L},{0xF6DFA604L},{0xCBB970F0L}},{{-7L},{0L},{0x662571DCL},{3L},{0x60D11782L},{0x662571DCL},{-1L}},{{-7L},{0x38165E96L},{0xF6DFA604L},{-5L},{0x1DCF3264L},{0x04178216L},{-1L}},{{-9L},{0L},{0xB8081AEEL},{-4L},{0x5B655898L},{0x38165E96L},{0x743E715EL}},{{0x5B655898L},{0x93352AEDL},{0x70EA9D5EL},{-1L},{0L},{0xFC7FA6F0L},{0x6008F057L}},{{0xA087EF5BL},{0x743E715EL},{0xA32B3D10L},{0x60D11782L},{0xA32B3D10L},{0x743E715EL},{0xA087EF5BL}}}};
    int32_t l_278 = 0x3E73F408L;
    int32_t *l_312 = &g_249[4][4].f0;
    union U2 l_331 = {{0x3D7263A5E84BC4E4LL,-2L}};
    int16_t *l_332 = &g_151;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_108[i] = &l_85;
    l_110[1][5]++;
    (*l_87) &= (((safe_rshift_func_uint8_t_u_u((*l_88), (safe_add_func_uint64_t_u_u((*l_88), (safe_sub_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((((l_121[1][0][1] = &l_102) == &g_40[0][0][3]) >= ((*l_124) ^= g_123)), (safe_unary_minus_func_int16_t_s(g_122)))), ((void*)0 == &g_39))))))) > 18446744073709551615UL) > 0x6E60L);
    return &g_349;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_7.f0, "g_7.f0", print_hash_value);
    transparent_crc(g_7.f1, "g_7.f1", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_36, "g_36", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_40[i][j][k], "g_40[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_122, "g_122", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_152, "g_152", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_176[i][j][k], "g_176[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_184, "g_184", print_hash_value);
    transparent_crc(g_187, "g_187", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_198[i][j], "g_198[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_203, "g_203", print_hash_value);
    transparent_crc(g_239, "g_239", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_249[i][j].f0, "g_249[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_297, "g_297", print_hash_value);
    transparent_crc(g_349, "g_349", print_hash_value);
    transparent_crc(g_369, "g_369", print_hash_value);
    transparent_crc(g_378, "g_378", print_hash_value);
    transparent_crc(g_385.f0.f0, "g_385.f0.f0", print_hash_value);
    transparent_crc(g_385.f0.f1, "g_385.f0.f1", print_hash_value);
    transparent_crc(g_397, "g_397", print_hash_value);
    transparent_crc(g_470, "g_470", print_hash_value);
    transparent_crc(g_498, "g_498", print_hash_value);
    transparent_crc(g_546, "g_546", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_668[i][j][k], "g_668[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_670, "g_670", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_683[i], "g_683[i]", print_hash_value);

    }
    transparent_crc(g_805, "g_805", print_hash_value);
    transparent_crc(g_1087, "g_1087", print_hash_value);
    transparent_crc(g_1178, "g_1178", print_hash_value);
    transparent_crc(g_1190, "g_1190", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1225[i], "g_1225[i]", print_hash_value);

    }
    transparent_crc(g_1229, "g_1229", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1238[i], "g_1238[i]", print_hash_value);

    }
    transparent_crc(g_1370, "g_1370", print_hash_value);
    transparent_crc(g_1479.f0.f0, "g_1479.f0.f0", print_hash_value);
    transparent_crc(g_1479.f0.f1, "g_1479.f0.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1565[i], "g_1565[i]", print_hash_value);

    }
    transparent_crc(g_1698, "g_1698", print_hash_value);
    transparent_crc(g_1703, "g_1703", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
