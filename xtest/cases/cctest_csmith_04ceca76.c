// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_04ceca76.c --- cctest case csmith_04ceca76 (csmith seed 80661110)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7da41fae */
/* @exp_ticks 0x1005 */
/* @sim_err 8.92 */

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

// Options:   -s 80661110 -o /tmp/csmith_gen_2ra9tt0r/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint8_t  f0;
   uint8_t  f1;
   int8_t  f2;
   uint64_t  f3;
   int32_t  f4;
   uint32_t  f5;
};

union U1 {
   uint8_t  f0;
};


static int32_t g_3 = 0x46721591L;
static uint64_t g_34[3] = {0x996121589AFCA862LL,0x996121589AFCA862LL,0x996121589AFCA862LL};
static struct S0 g_36 = {0x0BL,249UL,1L,0x020461302D9CAAF7LL,0xC73EE49CL,0UL};
static uint32_t g_52 = 0x9F16C484L;
static uint8_t g_69 = 0xD8L;
static struct S0 g_105[2][4] = {{{0x96L,1UL,0xCCL,0x57987148A6797DE4LL,-1L,0x1EA856C8L},{0x88L,0x80L,2L,0x3DDA28263997128CLL,0xFF06EEF2L,0x45E82407L},{0x96L,1UL,0xCCL,0x57987148A6797DE4LL,-1L,0x1EA856C8L},{0x88L,0x80L,2L,0x3DDA28263997128CLL,0xFF06EEF2L,0x45E82407L}},{{0x96L,1UL,0xCCL,0x57987148A6797DE4LL,-1L,0x1EA856C8L},{0x88L,0x80L,2L,0x3DDA28263997128CLL,0xFF06EEF2L,0x45E82407L},{0x96L,1UL,0xCCL,0x57987148A6797DE4LL,-1L,0x1EA856C8L},{0x88L,0x80L,2L,0x3DDA28263997128CLL,0xFF06EEF2L,0x45E82407L}}};
static int8_t g_123 = 0x43L;



static const int8_t  func_1(void);
static const struct S0  func_4(uint16_t  p_5, uint16_t  p_6, int32_t  p_7, uint8_t  p_8, int32_t  p_9);
static uint64_t  func_11(uint32_t  p_12);
static int8_t  func_19(const int32_t  p_20, union U1  p_21, uint8_t  p_22, uint64_t  p_23);




static const int8_t  func_1(void)
{ 
    uint32_t l_2[3][3];
    int32_t l_66 = 0x2D1E9312L;
    int32_t l_71 = 0x7234FC06L;
    uint16_t l_124 = 0x5083L;
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            l_2[i][j] = 0xA75C19C5L;
    }
lbl_101:
    for (g_3 = 2; (g_3 >= 0); g_3 -= 1)
    { 
        uint32_t l_10 = 0xE703026DL;
        int32_t l_70 = (-9L);
        struct S0 l_73 = {0x20L,0x69L,-3L,0x9484ABCDCAF5201FLL,0xAE78DF1EL,0x1A95A077L};
        int16_t l_77 = 0x0490L;
        uint8_t l_78 = 0x19L;
        g_36 = func_4(l_10, (l_2[1][1] ^ func_11(g_3)), g_36.f2, l_2[1][2], l_10);
        for (g_36.f1 = 0; (g_36.f1 <= 2); g_36.f1 += 1)
        { 
            int32_t l_72 = (-5L);
            int i, j;
            if ((g_36.f4 = (l_2[g_36.f1][g_3] , ((g_36.f4 <= (((l_2[1][1] > 0x98891C1AL) > g_34[2]) || 0x8249D4ADL)) || l_2[g_36.f1][g_3]))))
            { 
                int i, j;
                g_36.f4 = (((l_2[g_36.f1][g_3] &= g_36.f3) || (((((safe_sub_func_int32_t_s_s((-6L), g_36.f0)) , func_4(((l_10 < g_36.f2) || l_2[2][2]), l_2[g_36.f1][g_3], l_2[g_36.f1][g_3], g_36.f1, l_10)) , 0x1B73L) < g_36.f0) < 0xF5L)) > g_36.f5);
                l_73 = func_4(((safe_add_func_int32_t_s_s(g_34[0], (l_72 = (0xDFL <= (safe_mul_func_uint8_t_u_u((l_71 = (((((safe_mod_func_int32_t_s_s((safe_sub_func_int32_t_s_s((l_66 = l_2[g_36.f1][g_3]), (safe_sub_func_uint16_t_u_u((g_69 = l_2[g_36.f1][g_3]), 2L)))), g_34[1])) | l_2[1][2]) , l_2[g_36.f1][g_3]) != l_70) & 65535UL)), 0UL)))))) , 0UL), g_36.f0, g_34[2], l_2[1][1], l_2[g_36.f1][g_3]);
                if (g_34[0])
                    break;
            }
            else
            { 
                int8_t l_76 = (-5L);
                l_72 = (((safe_sub_func_int64_t_s_s((l_71 &= (l_76 = g_52)), (g_34[0] = l_2[g_36.f1][g_3]))) , (0x6FL >= ((((g_36.f0 = g_36.f4) | l_72) ^ g_36.f4) , g_36.f0))) && g_36.f3);
                g_36.f4 = (l_66 |= g_52);
                if (g_52)
                    continue;
            }
            l_78--;
        }
    }
    for (g_36.f5 = (-27); (g_36.f5 < 47); g_36.f5 = safe_add_func_int64_t_s_s(g_36.f5, 6))
    { 
        uint32_t l_87[2][3];
        const int32_t l_96 = 0x959B8C56L;
        uint8_t l_97 = 0x86L;
        struct S0 l_104[2][2] = {{{0x6FL,0x31L,0xC3L,0xC6D1ADB1F9A50F5FLL,0xFD36A2B0L,0x0459850BL},{0x6FL,0x31L,0xC3L,0xC6D1ADB1F9A50F5FLL,0xFD36A2B0L,0x0459850BL}},{{0x6FL,0x31L,0xC3L,0xC6D1ADB1F9A50F5FLL,0xFD36A2B0L,0x0459850BL},{0x6FL,0x31L,0xC3L,0xC6D1ADB1F9A50F5FLL,0xFD36A2B0L,0x0459850BL}}};
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 3; j++)
                l_87[i][j] = 0x5A0DCE6BL;
        }
        if ((l_71 & ((+(l_66 = (!(((safe_rshift_func_int16_t_s_u(l_87[0][0], (((safe_lshift_func_uint8_t_u_s((l_87[0][1] <= (safe_mul_func_int16_t_s_s((((safe_rshift_func_int16_t_s_u((((safe_lshift_func_uint16_t_u_u(0xAE59L, g_52)) == l_87[0][0]) & 0x96L), 8)) & 0xE5L) ^ g_69), l_96))), 4)) || l_87[0][0]) & 4294967295UL))) & g_69) , l_97)))) ^ 0x65BCB3CA981A8B47LL)))
        { 
            uint16_t l_98[2];
            int i;
            for (i = 0; i < 2; i++)
                l_98[i] = 0x9548L;
            l_98[0]++;
            g_36.f4 |= g_34[0];
        }
        else
        { 
            if (l_71)
                goto lbl_101;
        }
        for (g_69 = 0; (g_69 != 3); g_69++)
        { 
            g_105[0][1] = l_104[0][1];
        }
    }
    for (g_3 = (-15); (g_3 > 27); g_3 = safe_add_func_uint32_t_u_u(g_3, 1))
    { 
        int8_t l_122 = 1L;
        if ((6L & (safe_add_func_uint64_t_u_u((((safe_add_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((g_123 = (((safe_sub_func_uint8_t_u_u((safe_div_func_int8_t_s_s((l_122 == ((0x37E95C8E435D7CC8LL || (((g_105[0][1].f2 != l_122) , g_36) , g_36.f2)) , l_2[0][1])), 0x0BL)), g_36.f0)) , 0x2AL) >= g_69)), g_3)), g_36.f1)) > l_2[0][2]), g_52)), l_124)) || l_122) ^ g_36.f1), g_36.f1))))
        { 
            for (l_122 = 0; (l_122 <= 28); l_122 = safe_add_func_uint64_t_u_u(l_122, 1))
            { 
                uint32_t l_127 = 9UL;
                --l_127;
            }
        }
        else
        { 
            g_105[0][1] = g_105[1][3];
        }
        return l_122;
    }
    return g_105[0][1].f2;
}



static const struct S0  func_4(uint16_t  p_5, uint16_t  p_6, int32_t  p_7, uint8_t  p_8, int32_t  p_9)
{ 
    const int32_t l_49 = 0x4B6D8D46L;
    int32_t l_50 = 0x65315FA7L;
    int32_t l_51 = 0x2837B75AL;
    int32_t l_53 = 0L;
    int32_t l_54 = 0xA75C26FFL;
    const struct S0 l_55 = {0xCFL,0xD0L,1L,18446744073709551610UL,-2L,0UL};
    l_54 = (g_36.f2 == ((((l_53 = (safe_mul_func_uint8_t_u_u(l_49, ((g_52 = (((l_51 = ((l_50 = g_34[0]) && (l_50 = l_50))) & l_49) , g_36.f5)) != p_8)))) || p_9) , p_8) , 0x66F6A0F3L));
    return l_55;
}



static uint64_t  func_11(uint32_t  p_12)
{ 
    uint16_t l_13 = 1UL;
    union U1 l_35[5] = {{0x89L},{0x89L},{0x89L},{0x89L},{0x89L}};
    int32_t l_46 = (-1L);
    int i;
    l_13++;
    l_46 = (((~(safe_add_func_int8_t_s_s(func_19((l_13 <= (safe_div_func_int32_t_s_s((p_12 > (safe_div_func_int32_t_s_s((safe_sub_func_uint8_t_u_u(((safe_unary_minus_func_int16_t_s(((((!(safe_sub_func_uint8_t_u_u(((((p_12 < (0L & 1UL)) , 0x61FB9A31L) == l_13) || 1L), p_12))) > p_12) != g_3) >= l_13))) || g_34[0]), 0xDEL)), l_13))), 0x4A2C6EB8L))), l_35[2], g_34[0], l_13), 0xB7L))) || p_12) & (-1L));
    return g_36.f2;
}



static int8_t  func_19(const int32_t  p_20, union U1  p_21, uint8_t  p_22, uint64_t  p_23)
{ 
    struct S0 l_37 = {250UL,255UL,3L,0xD7F7FFFF9752EE8BLL,-1L,1UL};
    uint8_t l_42[4][4] = {{0x0CL,0x0CL,0x0CL,0x0CL},{0x0CL,0x0CL,0x0CL,0x0CL},{0x0CL,0x0CL,0x0CL,0x0CL},{0x0CL,0x0CL,0x0CL,0x0CL}};
    union U1 l_43 = {4UL};
    int i, j;
    l_37 = g_36;
    g_36.f4 = ((((safe_rshift_func_int16_t_s_u(((!g_36.f4) && ((+l_42[0][0]) || ((((l_43 , (((safe_lshift_func_uint16_t_u_u(((65527UL > l_42[0][0]) < p_20), 10)) ^ 1L) >= 0L)) , l_37.f2) >= l_37.f5) == l_37.f2))), p_22)) <= g_34[2]) >= l_37.f4) || p_23);
    return g_34[2];
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_34[i], "g_34[i]", print_hash_value);

    }
    transparent_crc(g_36.f0, "g_36.f0", print_hash_value);
    transparent_crc(g_36.f1, "g_36.f1", print_hash_value);
    transparent_crc(g_36.f2, "g_36.f2", print_hash_value);
    transparent_crc(g_36.f3, "g_36.f3", print_hash_value);
    transparent_crc(g_36.f4, "g_36.f4", print_hash_value);
    transparent_crc(g_36.f5, "g_36.f5", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_105[i][j].f0, "g_105[i][j].f0", print_hash_value);
            transparent_crc(g_105[i][j].f1, "g_105[i][j].f1", print_hash_value);
            transparent_crc(g_105[i][j].f2, "g_105[i][j].f2", print_hash_value);
            transparent_crc(g_105[i][j].f3, "g_105[i][j].f3", print_hash_value);
            transparent_crc(g_105[i][j].f4, "g_105[i][j].f4", print_hash_value);
            transparent_crc(g_105[i][j].f5, "g_105[i][j].f5", print_hash_value);

        }
    }
    transparent_crc(g_123, "g_123", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
