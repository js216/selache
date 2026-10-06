// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_953c3cb1.c --- cctest case csmith_953c3cb1 (csmith seed 2503752881)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x69f42d35 */
/* @exp_ticks 0xe68 */
/* @sim_err 9.21 */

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

// Options:   -s 2503752881 -o /tmp/csmith_gen_0_do_4tr/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   uint64_t  f1;
   uint16_t  f2;
   int16_t  f3;
   int32_t  f4;
   int16_t  f5;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint8_t  f0;
};
#pragma pack(pop)

union U2 {
   uint8_t  f0;
   const struct S0  f1;
};

union U3 {
   int64_t  f0;
   int8_t  f1;
   struct S1  f2;
};

union U4 {
   const uint64_t  f0;
   const int32_t  f1;
   const uint8_t  f2;
};

union U5 {
   struct S1  f0;
   int8_t  f1;
   uint32_t  f2;
};


static int32_t g_10 = 0xE974A520L;
static int64_t g_13 = 0x8753E1E01B17D72BLL;
static union U5 g_22[2][4] = {{{{0x0AL}},{{0x0AL}},{{0x0AL}},{{0x0AL}}},{{{0x0AL}},{{0x0AL}},{{0x0AL}},{{0x0AL}}}};
static uint32_t g_24 = 0xF6872920L;
static union U2 g_36 = {0xD7L};
static union U4 g_37 = {0UL};
static int64_t g_44 = 1L;
static int16_t g_45[2] = {(-1L),(-1L)};
static uint16_t g_46 = 0x1F91L;
static int32_t g_79 = (-1L);
static uint64_t g_80 = 5UL;
static int64_t g_118 = 0x9C6BD3C73EBF557CLL;
static int64_t g_145[5] = {7L,7L,7L,7L,7L};
static union U3 g_150 = {2L};
static int64_t g_177 = 0L;
static int8_t g_197 = 0x15L;
static uint8_t g_203 = 0x4FL;
static int16_t g_205 = 1L;
static uint8_t g_211[3][3] = {{255UL,0x56L,255UL},{255UL,0x56L,255UL},{255UL,0x56L,255UL}};
static uint64_t g_250[5] = {0x4533D21A56CEAAE5LL,0x4533D21A56CEAAE5LL,0x4533D21A56CEAAE5LL,0x4533D21A56CEAAE5LL,0x4533D21A56CEAAE5LL};
static uint8_t g_265 = 0xDCL;
static struct S0 g_274 = {1UL,8UL,0x3806L,0x08ECL,0x5A50DE01L,-7L};



static int32_t  func_1(void);
static int16_t  func_2(uint32_t  p_3, const uint8_t  p_4, union U2  p_5, union U4  p_6);
static uint32_t  func_14(int8_t  p_15, union U4  p_16, int64_t  p_17, union U5  p_18);
static uint64_t  func_54(struct S1  p_55, struct S0  p_56, uint32_t  p_57, struct S1  p_58, int64_t  p_59);




static int32_t  func_1(void)
{ 
    uint32_t l_7[4];
    union U4 l_21 = {0x64361A6B719D8726LL};
    union U2 l_23 = {8UL};
    int32_t l_27 = (-1L);
    uint32_t l_38 = 5UL;
    uint32_t l_168 = 0xB9B2B9B8L;
    int16_t l_200 = 1L;
    int32_t l_204 = 0x40B985C4L;
    int32_t l_210 = 6L;
    uint32_t l_221[1][3][5] = {{{0x62681438L,1UL,0x62681438L,1UL,0x62681438L},{0UL,0UL,0UL,0UL,0UL},{0x62681438L,1UL,0x62681438L,1UL,0x62681438L}}};
    uint32_t l_270 = 5UL;
    struct S0 l_273 = {0x0836F5F2L,0x47BFB23A12770150LL,65532UL,0x5E9EL,0x086A2507L,-1L};
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_7[i] = 1UL;
    if (((g_24 = func_2(l_7[3], (safe_mod_func_int32_t_s_s((g_10 = 0x4515FDC8L), (safe_lshift_func_uint8_t_u_s(g_13, (func_14((safe_add_func_uint32_t_u_u(g_13, l_7[3])), l_21, g_13, g_22[0][1]) , g_22[0][1].f1))))), l_23, l_21)) && 0x6559L))
    { 
        int64_t l_34 = 0xD1AC8C6DCFF2FD6BLL;
        int32_t l_35 = (-1L);
        int32_t l_173 = (-1L);
        uint8_t l_196[1];
        union U2 l_257 = {0xF0L};
        int i;
        for (i = 0; i < 1; i++)
            l_196[i] = 255UL;
        for (l_23.f0 = 21; (l_23.f0 != 21); l_23.f0 = safe_add_func_uint32_t_u_u(l_23.f0, 8))
        { 
            uint32_t l_39 = 18446744073709551613UL;
            int32_t l_40 = 6L;
            struct S0 l_60 = {4294967293UL,0xD7AEB8F83F3A8A1DLL,65534UL,0x75F0L,0x3D0C964BL,0xAD8EL};
            if ((((l_27 = 0UL) || ((g_13 = (((l_38 = func_2(l_21.f0, (l_35 = (safe_div_func_int8_t_s_s((safe_add_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(0L, l_34)), 0x1494FB389FA18394LL)), (-2L)))), g_36, g_37)) == g_24) >= l_21.f0)) <= l_39)) >= 9L))
            { 
                return g_24;
            }
            else
            { 
                uint32_t l_41 = 0xFBC79A46L;
                int32_t l_61 = (-6L);
                struct S1 l_62 = {0UL};
                ++l_41;
                g_46++;
                l_35 = (safe_mod_func_uint64_t_u_u(((!(safe_lshift_func_uint8_t_u_s(g_22[0][1].f1, 1))) && (func_54(g_22[0][1].f0, l_60, (g_24 |= (l_61 = (((g_36 , 0xFA8726ABE926F5D9LL) && g_46) == l_60.f5))), l_62, l_60.f2) < 0x0F64802BCF3F1ECALL)), g_22[0][1].f1));
            }
        }
        if ((((((l_35 = (g_145[3] = (g_46 &= l_38))) != g_45[0]) < 1UL) >= (safe_div_func_uint64_t_u_u(l_27, (-1L)))) | l_34))
        { 
            uint8_t l_159 = 0UL;
            int32_t l_209 = 7L;
            uint8_t l_214 = 0x69L;
            uint64_t l_237 = 18446744073709551613UL;
            if (((safe_sub_func_int16_t_s_s((g_22[0][1].f0 , ((g_150 , (-1L)) > ((safe_add_func_int8_t_s_s((safe_sub_func_int8_t_s_s((safe_div_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s(l_159, g_37.f2)), g_45[0])), g_118)), l_159)) & l_159))), l_35)) < g_118))
            { 
                int32_t l_167 = 0x59CEB6A9L;
                int16_t l_176[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_176[i] = 6L;
                l_168 = (safe_rshift_func_int16_t_s_s((g_37.f1 > ((g_37.f2 || (((g_118 != (+(safe_rshift_func_uint8_t_u_s(l_35, 6)))) < l_167) & g_150.f0)) > 0UL)), 9));
                g_10 = (safe_div_func_int32_t_s_s((g_150.f2 , ((((safe_mul_func_int16_t_s_s(((g_177 = (l_176[0] ^= (--g_24))) , (safe_rshift_func_uint8_t_u_u(((g_197 = (g_46 &= (((safe_unary_minus_func_int16_t_s(0x796DL)) & ((~(safe_lshift_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u((safe_mod_func_int64_t_s_s(((((safe_div_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s(g_24, 7)) <= (((((safe_sub_func_uint16_t_u_u(g_118, l_176[0])) | l_159) , l_34) ^ l_35) == g_45[1])), g_22[0][1].f0.f0)) | g_13) == l_196[0]) < l_196[0]), l_35)), 4294967295UL)), g_22[0][1].f0.f0))) && g_79)) , l_159))) >= 6L), 5))), 8UL)) != 1L) >= 0L) < 0x9218137CL)), g_45[0]));
                l_204 = ((safe_add_func_int32_t_s_s((l_200 != ((((0x86DA9005763FF891LL ^ l_21.f2) || (l_27 = ((safe_add_func_uint64_t_u_u((l_21.f0 | g_150.f1), g_80)) | g_37.f2))) < g_203) ^ g_80)), 1L)) & 0x449D27B8L);
            }
            else
            { 
                uint16_t l_206[5][1] = {{65528UL},{0xAC67L},{65528UL},{0xAC67L},{65528UL}};
                int i, j;
                --l_206[4][0];
                g_211[1][0]++;
                ++l_214;
            }
            if ((g_10 = ((g_197 < (safe_mul_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u(g_150.f2.f0, 0x9FB3L)) & (l_34 || l_173)), l_168))) && g_37.f1)))
            { 
                uint32_t l_222 = 0x1F490EF0L;
                l_221[0][2][0] ^= (l_35 = g_24);
                l_222--;
                l_209 ^= (safe_mul_func_uint8_t_u_u((g_22[0][1].f0 , g_44), (safe_add_func_int64_t_s_s(((l_210 = (g_177 = ((safe_mul_func_int8_t_s_s((((safe_sub_func_int32_t_s_s(1L, (safe_sub_func_int8_t_s_s((safe_div_func_int64_t_s_s(1L, l_35)), g_150.f1)))) && l_237) == 0x0B67F160L), 0x38L)) <= 1UL))) < g_118), 0UL))));
            }
            else
            { 
                uint8_t l_242 = 1UL;
                l_209 ^= g_211[1][0];
                l_173 = ((safe_mul_func_uint16_t_u_u((((safe_lshift_func_int8_t_s_s((l_209 = (l_159 && ((((g_45[0] , (l_242 > (g_37 , 0L))) && g_150.f1) == 0x95E2L) , (-8L)))), 5)) , 0UL) > g_150.f0), g_36.f0)) <= g_205);
                return g_46;
            }
            l_209 = 9L;
        }
        else
        { 
            int64_t l_248 = 1L;
            uint32_t l_249 = 4294967295UL;
            l_204 = (+((((g_45[0] , l_23.f0) & ((safe_mul_func_uint8_t_u_u(((g_24 = ((((g_46 = l_27) | (g_250[0] &= ((((safe_add_func_int8_t_s_s((((l_248 || l_249) != 0xCBL) > 1L), 2UL)) & g_205) > l_7[3]) || g_150.f1))) , l_34) <= 0x0763AE82L)) || 0xEDF6B542L), l_7[2])) | g_145[3])) != g_197) < g_211[2][0]));
        }
        for (g_36.f0 = 0; (g_36.f0 <= 0); g_36.f0 += 1)
        { 
            int i;
            if (l_196[g_36.f0])
                break;
            for (g_44 = 0; (g_44 <= 0); g_44 += 1)
            { 
                int i;
                g_79 = (safe_div_func_uint64_t_u_u(0xB050142BC99A0579LL, (safe_mul_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u((l_257 , ((safe_add_func_uint64_t_u_u(0x59E5E0E0025C80A1LL, ((safe_lshift_func_int8_t_s_u((g_197 = ((((safe_lshift_func_uint8_t_u_s(6UL, 4)) , l_196[g_44]) == l_196[g_36.f0]) ^ g_45[0])), l_35)) & l_173))) >= g_150.f1)), 0L)) & g_150.f2.f0), 1L))));
            }
        }
    }
    else
    { 
        int64_t l_264 = (-1L);
        int32_t l_268 = (-5L);
        ++g_265;
        for (g_265 = 0; (g_265 <= 4); g_265 += 1)
        { 
            int64_t l_269 = 4L;
            l_270--;
            g_150.f2 = g_22[0][1].f0;
            for (l_200 = 4; (l_200 >= 1); l_200 -= 1)
            { 
                if (g_203)
                    break;
            }
        }
        g_274 = l_273;
    }
    return g_274.f3;
}



static int16_t  func_2(uint32_t  p_3, const uint8_t  p_4, union U2  p_5, union U4  p_6)
{ 
    return g_13;
}



static uint32_t  func_14(int8_t  p_15, union U4  p_16, int64_t  p_17, union U5  p_18)
{ 
    return p_18.f0.f0;
}



static uint64_t  func_54(struct S1  p_55, struct S0  p_56, uint32_t  p_57, struct S1  p_58, int64_t  p_59)
{ 
    int64_t l_71 = 3L;
    int32_t l_77 = 0L;
    int32_t l_105 = 0xB6DB4DB8L;
    int32_t l_107 = 9L;
    union U2 l_128[4] = {{6UL},{6UL},{6UL},{6UL}};
    union U5 l_144 = {{8UL}};
    int i;
    if (((safe_sub_func_uint16_t_u_u((p_56.f2 = (safe_sub_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_u((p_59 == l_71), 7)), ((safe_div_func_uint16_t_u_u(((!(safe_div_func_int64_t_s_s(p_56.f2, (((l_77 = g_37.f2) || g_24) , p_58.f0)))) == 1L), l_71)) <= p_56.f0))), l_71))), l_71)) <= g_37.f2))
    { 
        uint32_t l_78[3];
        int i;
        for (i = 0; i < 3; i++)
            l_78[i] = 3UL;
        l_78[1] ^= g_45[0];
        g_80++;
        for (l_77 = 19; (l_77 < 12); --l_77)
        { 
            int32_t l_104 = 0L;
            int32_t l_106 = 0x88EE36B0L;
            l_107 = (safe_lshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((((p_55.f0 = ((p_56.f1 = (safe_sub_func_int8_t_s_s(((((safe_add_func_uint64_t_u_u((safe_add_func_uint8_t_u_u((safe_sub_func_int64_t_s_s(((l_105 = (l_104 = (safe_div_func_uint32_t_u_u((0x4AL || (((g_36.f0 ^= ((-3L) ^ (safe_lshift_func_uint8_t_u_u(0x0BL, (safe_add_func_int8_t_s_s(((safe_unary_minus_func_uint64_t_u(0xFFC3EBA449F347F2LL)) != 1UL), 3UL)))))) >= g_45[0]) | (-3L))), g_24)))) | l_77), l_78[1])), g_79)), p_57)) > 0x27CCL) ^ l_106) ^ p_57), l_106))) & 0x81355DAA1C1E79BFLL)) == p_56.f5) >= 0x88L) , 1L), p_56.f5)), l_106));
            g_79 = (!(l_106 ^= ((((((safe_mul_func_uint8_t_u_u((g_24 >= (l_78[1] ^ l_78[1])), (0xB8L | p_56.f4))) != g_24) == p_56.f4) , p_57) >= p_56.f4) , 0xCBDEL)));
        }
    }
    else
    { 
        uint8_t l_111 = 0xBAL;
        int32_t l_122 = 0xA9168F85L;
        const union U5 l_135 = {{0x7EL}};
        for (g_44 = 1; (g_44 >= 0); g_44 -= 1)
        { 
            uint16_t l_112 = 0x868EL;
            int32_t l_113 = 0x7384F12CL;
            if (g_37.f2)
                break;
            for (l_105 = 0; (l_105 <= 1); l_105 += 1)
            { 
                l_111 = g_80;
                if (l_111)
                    break;
                l_113 = (g_22[0][1].f1 != l_112);
            }
        }
        if ((safe_lshift_func_uint16_t_u_s((0xC6L | ((g_118 = (p_56.f0 & ((p_56.f1 && (safe_lshift_func_int8_t_s_u((0x0A93996EF0398367LL >= g_13), 5))) , g_22[0][1].f1))) != 0x2DF22AE8L)), 15)))
        { 
            uint32_t l_121 = 0UL;
            l_122 = (0xAD2A6E1962FF4F29LL < (((safe_div_func_int64_t_s_s(((0x5C28DFD1L ^ p_59) == (0x6CL || 0x9EL)), l_111)) & g_22[0][1].f1) , l_121));
        }
        else
        { 
            uint32_t l_125 = 0xFC79B814L;
            g_79 = (l_77 = ((0UL & l_125) >= (g_45[0] != (((safe_sub_func_uint8_t_u_u(((g_36 , l_128[0]) , 0xB5L), 0x06L)) <= l_122) , 0xAEL))));
        }
        g_10 ^= ((safe_div_func_uint32_t_u_u(((safe_add_func_uint8_t_u_u((g_22[0][1].f0 , (safe_lshift_func_uint16_t_u_u((l_135 , (((safe_mul_func_int16_t_s_s((g_45[0] = ((p_56.f0 |= g_45[0]) || (!(safe_mod_func_int16_t_s_s((~((((safe_lshift_func_int8_t_s_s((((l_144 , g_37.f1) , 0x57D5AD65L) == (-4L)), 3)) <= g_22[0][1].f1) >= l_71) & p_55.f0)), 2L))))), l_135.f0.f0)) & p_59) >= g_118)), p_59))), 0x1AL)) & p_56.f3), g_36.f0)) , g_118);
    }
    return g_37.f0;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_13, "g_13", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_22[i][j].f0.f0, "g_22[i][j].f0.f0", print_hash_value);
            transparent_crc(g_22[i][j].f1, "g_22[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_24, "g_24", print_hash_value);
    transparent_crc(g_36.f0, "g_36.f0", print_hash_value);
    transparent_crc(g_37.f0, "g_37.f0", print_hash_value);
    transparent_crc(g_37.f1, "g_37.f1", print_hash_value);
    transparent_crc(g_37.f2, "g_37.f2", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_45[i], "g_45[i]", print_hash_value);

    }
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_145[i], "g_145[i]", print_hash_value);

    }
    transparent_crc(g_150.f1, "g_150.f1", print_hash_value);
    transparent_crc(g_150.f2.f0, "g_150.f2.f0", print_hash_value);
    transparent_crc(g_177, "g_177", print_hash_value);
    transparent_crc(g_197, "g_197", print_hash_value);
    transparent_crc(g_203, "g_203", print_hash_value);
    transparent_crc(g_205, "g_205", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_211[i][j], "g_211[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_250[i], "g_250[i]", print_hash_value);

    }
    transparent_crc(g_265, "g_265", print_hash_value);
    transparent_crc(g_274.f0, "g_274.f0", print_hash_value);
    transparent_crc(g_274.f1, "g_274.f1", print_hash_value);
    transparent_crc(g_274.f2, "g_274.f2", print_hash_value);
    transparent_crc(g_274.f3, "g_274.f3", print_hash_value);
    transparent_crc(g_274.f4, "g_274.f4", print_hash_value);
    transparent_crc(g_274.f5, "g_274.f5", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
