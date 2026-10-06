// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d7be0d20.c --- cctest case csmith_d7be0d20 (csmith seed 3619556640)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x510eb39 */
/* @exp_ticks 0x1635 */
/* @sim_err 7.67 */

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

// Options:   -s 3619556640 -o /tmp/csmith_gen_7g63qoq4/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int8_t  f0;
   uint32_t  f1;
   const int32_t  f2;
};

union U1 {
   uint16_t  f0;
   uint32_t  f1;
   struct S0  f2;
};

union U2 {
   int32_t  f0;
   int32_t  f1;
   struct S0  f2;
   int32_t  f3;
};


static uint16_t g_5 = 65535UL;
static uint32_t g_8[5] = {0UL,0UL,0UL,0UL,0UL};
static int16_t g_54[2][4][2] = {{{(-4L),0xA237L},{0xE1EFL,(-4L)},{0L,0L},{0L,(-4L)}},{{0xE1EFL,0xA237L},{(-4L),0xA237L},{0xE1EFL,(-4L)},{0L,0L}}};
static int16_t g_55[4][3] = {{0x19C5L,0x19C5L,0x19C5L},{0x19C5L,0x19C5L,0x19C5L},{0x19C5L,0x19C5L,0x19C5L},{0x19C5L,0x19C5L,0x19C5L}};
static uint8_t g_57[2][4][1] = {{{0x12L},{0xADL},{0xADL},{0x12L}},{{0xADL},{0xADL},{0x12L},{0xADL}}};
static uint32_t g_60 = 0xDF81F9D3L;
static int32_t g_72 = 0x54D8FDC3L;
static uint32_t g_83 = 0x8462C7DCL;
static uint64_t g_94 = 0x1E4559F947EB5F43LL;
static int8_t g_112 = (-3L);
static int32_t g_145 = 0xF389711EL;
static int64_t g_149 = 0x5BB3E8534C0AFD82LL;
static uint32_t g_150 = 0UL;
static uint8_t g_151 = 0x80L;
static uint32_t g_195 = 0xBB1F7435L;
static uint32_t g_198 = 4294967295UL;



static int32_t  func_1(void);
static uint8_t  func_11(int32_t  p_12);
static int32_t  func_13(uint32_t  p_14, union U1  p_15, uint8_t  p_16, const int32_t  p_17);
static uint32_t  func_18(int64_t  p_19, int8_t  p_20, int64_t  p_21, uint16_t  p_22);




static int32_t  func_1(void)
{ 
    int32_t l_2 = 0xFAAAEB9AL;
    int32_t l_3 = (-4L);
    int32_t l_4[5][4][3] = {{{0x64FD9E2AL,0x0707DFE4L,0x64FD9E2AL},{(-6L),(-6L),(-6L)},{0x64FD9E2AL,0x0707DFE4L,0x64FD9E2AL},{(-6L),(-6L),(-6L)}},{{0x64FD9E2AL,0x0707DFE4L,0x64FD9E2AL},{(-6L),(-6L),(-6L)},{0x64FD9E2AL,0x0707DFE4L,0x64FD9E2AL},{(-6L),(-6L),(-6L)}},{{0x64FD9E2AL,0x0707DFE4L,0x64FD9E2AL},{(-6L),(-6L),(-6L)},{0x64FD9E2AL,0x0707DFE4L,0x64FD9E2AL},{(-6L),(-6L),(-6L)}},{{0x64FD9E2AL,0x0707DFE4L,0x64FD9E2AL},{(-6L),(-6L),(-6L)},{0x64FD9E2AL,0x0707DFE4L,0x64FD9E2AL},{(-6L),(-6L),(-6L)}},{{0x64FD9E2AL,0x0707DFE4L,0x64FD9E2AL},{(-6L),(-6L),(-6L)},{0x64FD9E2AL,0x0707DFE4L,0x64FD9E2AL},{(-6L),(-6L),(-6L)}}};
    union U1 l_114[2] = {{65535UL},{65535UL}};
    int i, j, k;
    g_5++;
    g_8[2] = 0x977A1245L;
    for (l_3 = 4; (l_3 != (-5)); l_3--)
    { 
        union U2 l_27 = {0xBF58AAE0L};
        uint8_t l_191 = 1UL;
        union U1 l_194 = {0x8755L};
        l_4[1][0][1] = ((0xE0L && func_11(func_13(func_18(((((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((l_27 , (((safe_rshift_func_uint8_t_u_s((0x15L <= g_5), g_8[1])) && 1L) < l_27.f0)), 11)), g_5)) , l_27.f1) || 1UL) | 0L), l_27.f0, g_8[2], g_8[2]), l_114[1], g_54[1][1][1], g_8[2]))) , l_4[2][1][0]);
        g_145 = (safe_rshift_func_uint8_t_u_s((safe_add_func_uint16_t_u_u((((l_27.f3 ^ l_3) , ((safe_mod_func_int64_t_s_s((safe_rshift_func_int16_t_s_u((safe_lshift_func_int8_t_s_u(((0xC641CF9FL >= (((0xC4L < l_4[0][0][2]) != l_27.f3) && g_54[1][1][0])) == 3UL), 3)), 9)), g_150)) == l_27.f0)) == l_27.f0), l_2)), 2));
        if ((g_145 |= (~((g_149 = ((~((safe_mod_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_s(0x0279L, 6)) >= g_149), ((safe_mul_func_uint8_t_u_u(((g_151 ^ g_72) ^ g_55[0][2]), 255UL)) | g_83))) >= l_191)) | g_150)) <= g_54[0][1][0]))))
        { 
            l_4[2][1][0] ^= g_145;
            return g_149;
        }
        else
        { 
            g_145 = (safe_mul_func_uint16_t_u_u(0xAF41L, (l_194 , g_195)));
            g_145 = l_4[2][1][0];
            for (g_83 = 0; (g_83 > 44); g_83 = safe_add_func_int32_t_s_s(g_83, 1))
            { 
                uint16_t l_203 = 0x3549L;
                g_198++;
                l_27.f3 = (((-7L) & 2UL) > (((safe_mul_func_uint16_t_u_u(l_27.f0, (g_149 > 3L))) & g_55[0][2]) == l_203));
                if (g_54[0][2][0])
                    break;
            }
        }
    }
    return g_150;
}



static uint8_t  func_11(int32_t  p_12)
{ 
    return g_83;
}



static int32_t  func_13(uint32_t  p_14, union U1  p_15, uint8_t  p_16, const int32_t  p_17)
{ 
    int16_t l_127 = (-1L);
    uint16_t l_146 = 65532UL;
    int32_t l_161 = 0x3D1FD5F4L;
    for (p_16 = 17; (p_16 >= 45); p_16++)
    { 
        int32_t l_125 = 0x334EEA40L;
        int32_t l_132[5][4][2] = {{{0xF8265271L,0x39EBDDF9L},{(-3L),0x39EBDDF9L},{0xF8265271L,0x39EBDDF9L},{(-3L),0x39EBDDF9L}},{{0xF8265271L,0x39EBDDF9L},{(-3L),0x39EBDDF9L},{0xF8265271L,0x39EBDDF9L},{(-3L),0x39EBDDF9L}},{{0xF8265271L,0x39EBDDF9L},{(-3L),0x39EBDDF9L},{0xF8265271L,0x39EBDDF9L},{(-3L),0x39EBDDF9L}},{{0xF8265271L,0x39EBDDF9L},{(-3L),0x39EBDDF9L},{0xF8265271L,0x39EBDDF9L},{(-3L),0x39EBDDF9L}},{{0xF8265271L,0x39EBDDF9L},{(-3L),0x39EBDDF9L},{0xF8265271L,0x39EBDDF9L},{(-3L),0x39EBDDF9L}}};
        int8_t l_172 = (-1L);
        int i, j, k;
        if ((safe_add_func_uint16_t_u_u(((0x8190L >= (0x5FB02C87L != (safe_mul_func_int8_t_s_s((((safe_rshift_func_int8_t_s_s((safe_mod_func_int8_t_s_s((l_125 = (g_54[1][1][0] || p_16)), 1UL)), g_94)) >= 0x7B4EC183L) , p_14), 1L)))) > 0x9816E0766B1C03A7LL), p_15.f0)))
        { 
            uint16_t l_144 = 0x09CAL;
            for (g_72 = 0; (g_72 >= 0); g_72 -= 1)
            { 
                int32_t l_126 = 8L;
                l_126 = g_112;
                if (l_127)
                    break;
            }
            if (((((safe_rshift_func_uint16_t_u_u((6L < (((((p_15.f2.f0 = (((g_60 = g_57[0][2][0]) | (((safe_mul_func_int16_t_s_s(((((l_125 = g_83) >= 253UL) <= g_94) , 0x65B3L), 0x61F3L)) > p_16) >= l_132[1][1][0])) && (-7L))) , p_14) , 0x366FBB58L) ^ 0xBB0F311AL) > l_132[4][1][0])), 7)) & 255UL) ^ 0x07E664DD2F3D6CDBLL) , (-4L)))
            { 
                uint32_t l_141[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_141[i] = 1UL;
                g_145 = (safe_sub_func_uint64_t_u_u((g_83 , (safe_rshift_func_uint16_t_u_s((((g_8[2] , (((safe_div_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u(l_141[1], ((safe_mod_func_uint16_t_u_u(((g_72 < l_132[0][1][1]) < 0x813F23DCL), g_83)) && p_15.f0))), (-1L))) < l_127) < l_144)) & 1UL) , l_141[0]), p_17))), g_94));
            }
            else
            { 
                l_146++;
                g_145 &= ((((g_149 > g_150) > (255UL & g_83)) != p_17) ^ p_17);
            }
            ++g_151;
        }
        else
        { 
            uint32_t l_156 = 0x567A964CL;
            for (g_83 = 25; (g_83 != 10); --g_83)
            { 
                g_145 ^= (l_156 = 0xEFB7419DL);
                l_161 &= (((safe_mod_func_int16_t_s_s((l_156 ^ (g_55[2][1] > l_125)), ((safe_add_func_uint32_t_u_u((g_8[4] <= l_132[1][1][0]), 0x478C99DDL)) , 1L))) | l_146) <= p_17);
                g_145 = (0xD8L >= g_57[1][3][0]);
            }
            if ((p_15.f0 | ((0x306C016F7827581FLL == (p_14 || p_16)) >= g_150)))
            { 
                return l_127;
            }
            else
            { 
                uint64_t l_162 = 0x7ACCF6E19BD86A01LL;
                struct S0 l_171 = {0x60L,0x04652DBFL,0x6B4A2447L};
                ++l_162;
                l_161 ^= (l_156 || (safe_lshift_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_u(0x76L, 2)), p_16)), ((l_171 , 0L) && 0x49L))));
            }
            l_172 = g_149;
        }
    }
    return l_161;
}



static uint32_t  func_18(int64_t  p_19, int8_t  p_20, int64_t  p_21, uint16_t  p_22)
{ 
    int32_t l_34 = 1L;
    int32_t l_35 = 0xFFBE6269L;
    uint8_t l_53 = 0xE6L;
    int32_t l_56[4];
    uint32_t l_113 = 4294967289UL;
    int i;
    for (i = 0; i < 4; i++)
        l_56[i] = (-10L);
    for (p_20 = 4; (p_20 >= 0); p_20 -= 1)
    { 
        int64_t l_36 = 0x8DE905F4D0C653DDLL;
        const int64_t l_39 = 0xA1EC8F9491450187LL;
        int32_t l_40 = 0xA048C840L;
        int i;
        l_40 = (safe_add_func_uint8_t_u_u(((-9L) || ((safe_sub_func_int8_t_s_s(0x26L, (((l_36 = (l_35 &= (l_34 = 3UL))) && ((safe_rshift_func_int16_t_s_u(g_8[p_20], g_8[2])) | p_20)) == l_39))) && l_34)), p_22));
    }
    for (l_34 = 0; (l_34 <= 4); l_34 += 1)
    { 
        int8_t l_50 = (-1L);
        int i;
        l_35 = (safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((+((((((safe_mul_func_int8_t_s_s(((safe_add_func_int16_t_s_s(((l_50 = 0x7B11082EL) & 2L), (safe_sub_func_uint8_t_u_u(0UL, 0UL)))) >= g_8[l_34]), l_53)) == (-1L)) <= p_19) || 0xF0C0ED6DL) == 65535UL) & 0x13236C21L)) != 0x538EL), p_19)), (-5L)));
        g_57[0][2][0]++;
        for (l_53 = 0; (l_53 <= 1); l_53 += 1)
        { 
            uint32_t l_84 = 1UL;
            int32_t l_85 = 0L;
            uint8_t l_93 = 0xC6L;
            g_60--;
            for (g_5 = 0; (g_5 <= 4); g_5 += 1)
            { 
                int i, j, k;
                l_85 = (safe_div_func_uint8_t_u_u((safe_div_func_int32_t_s_s((g_83 = (~((safe_mul_func_int8_t_s_s(1L, (g_72 = (g_54[l_53][l_53][l_53] & (++p_22))))) > (safe_sub_func_uint32_t_u_u(g_8[g_5], (safe_sub_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint16_t_u_u(0x3CDBL, 12)), p_19)), 5)), (-1L)))))))), l_84)), g_5));
                g_94 = ((safe_div_func_uint32_t_u_u(g_8[g_5], (safe_mul_func_int16_t_s_s((~(g_72 || ((safe_mul_func_int8_t_s_s((((l_85 = ((l_93 & 18446744073709551615UL) | l_84)) > 0UL) > 0xC0A206E7L), 0x51L)) & (-1L)))), p_19)))) > p_19);
            }
        }
    }
    l_113 = (safe_add_func_uint8_t_u_u((~(((g_112 = (safe_div_func_uint32_t_u_u(((l_56[0] = p_20) > (safe_lshift_func_int8_t_s_s((+((--g_57[0][0][0]) & (((safe_sub_func_int16_t_s_s((safe_div_func_uint64_t_u_u(g_8[2], (l_35 = (+((safe_add_func_uint32_t_u_u(((l_53 > p_22) ^ g_55[3][0]), l_35)) ^ g_55[1][1]))))), l_53)) > 9L) > 0x4C626C4802A3EDB7LL))), 6))), l_34))) != 0x01E45A2DL) ^ l_53)), 0L));
    return l_113;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_8[i], "g_8[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_54[i][j][k], "g_54[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_55[i][j], "g_55[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_57[i][j][k], "g_57[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_195, "g_195", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
