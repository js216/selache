// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_5c3c9540.c --- cctest case csmith_5c3c9540 (csmith seed 1547474240)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfa5211fa */
/* @exp_ticks 0xbfe */
/* @sim_err 10.02 */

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

// Options:   -s 1547474240 -o /tmp/csmith_gen_n6fp3f8n/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int16_t  f0;
   uint64_t  f1;
   int64_t  f2;
};

struct S3 {
   uint32_t  f0;
   uint32_t  f1;
   int64_t  f2;
   int8_t  f3;
   int16_t  f4;
   int64_t  f5;
};

#pragma pack(push)
#pragma pack(1)
struct S4 {
   uint32_t  f0;
   struct S3  f1;
   int32_t  f2;
};
#pragma pack(pop)

union U5 {
   uint8_t  f0;
   uint8_t  f1;
};

union U7 {
   int8_t  f0;
   int32_t  f1;
   uint8_t  f2;
};

union U8 {
   uint32_t  f0;
   int16_t  f1;
   const uint32_t  f2;
   const uint32_t  f3;
};


static int32_t g_2 = 0x977A1245L;
static union U8 g_20 = {4294967295UL};
static struct S3 g_45 = {2UL,0xCA37EAD9L,-8L,1L,-5L,-1L};
static int32_t g_49 = 0xC348FB8AL;
static struct S4 g_57 = {0xB769E501L,{0UL,0x2DC96F09L,0x794FBAEB33E7469BLL,0x6CL,0x2C69L,0x41744B85C55787DFLL},8L};
static struct S4 g_59 = {0xAC90574DL,{18446744073709551615UL,0x7E2B5FF2L,-4L,-1L,0xC96FL,0xF53E4EB4CA122FC4LL},4L};
static int8_t g_85 = 0L;
static int8_t g_118 = 0x89L;
static uint64_t g_119 = 8UL;
static int64_t g_126 = 0x5A15C47ABECF3462LL;
static uint16_t g_127 = 0x8F60L;
static union U7 g_153 = {0xB9L};
static int16_t g_160 = (-9L);



static union U7  func_1(void);
static uint16_t  func_13(union U7  p_14, int8_t  p_15);
static int32_t  func_17(union U8  p_18, const int64_t  p_19);
static struct S4  func_22(uint32_t  p_23, uint16_t  p_24, struct S3  p_25, int32_t  p_26, int64_t  p_27);




static union U7  func_1(void)
{ 
    union U7 l_16 = {0x90L};
    int32_t l_74 = 0x664DD2F3L;
    uint16_t l_75[1][2];
    uint32_t l_138 = 0x325EF777L;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_75[i][j] = 65528UL;
    }
    for (g_2 = 0; (g_2 >= 6); g_2 = safe_add_func_uint8_t_u_u(g_2, 8))
    { 
        const uint64_t l_21 = 0xB3799040C3F30B91LL;
        int16_t l_104 = 0x7B4DL;
        int32_t l_106[4][4] = {{(-2L),(-2L),(-2L),(-2L)},{(-2L),(-2L),(-2L),(-2L)},{(-2L),(-2L),(-2L),(-2L)},{(-2L),(-2L),(-2L),(-2L)}};
        int32_t l_107 = (-1L);
        int i, j;
    }
    for (g_59.f1.f5 = 15; (g_59.f1.f5 != (-3)); g_59.f1.f5 = safe_sub_func_uint8_t_u_u(g_59.f1.f5, 9))
    { 
        int16_t l_148 = (-1L);
        int8_t l_161[1];
        int32_t l_162 = 1L;
        int i;
        for (i = 0; i < 1; i++)
            l_161[i] = 9L;
        for (g_45.f4 = 0; (g_45.f4 <= 0); g_45.f4 += 1)
        { 
            union U5 l_132 = {1UL};
            int32_t l_137 = 0x37B64F65L;
            for (g_45.f0 = 0; (g_45.f0 <= 0); g_45.f0 += 1)
            { 
                int i, j;
                g_127++;
                g_59.f2 ^= (safe_lshift_func_int8_t_s_s((((l_75[g_45.f0][(g_45.f0 + 1)] != (g_57.f1.f4 = l_75[g_45.f0][(g_45.f0 + 1)])) > (((l_132 , (l_137 ^= (safe_div_func_int32_t_s_s((safe_mul_func_int16_t_s_s(((1L || l_75[g_45.f0][g_45.f0]) , l_75[g_45.f0][g_45.f4]), (-1L))), 0x001A1B52L)))) || 1L) < l_132.f0)) & l_138), l_75[g_45.f0][g_45.f0]));
            }
            for (g_59.f2 = 0; (g_59.f2 >= 0); g_59.f2 -= 1)
            { 
                g_2 = (safe_mod_func_uint8_t_u_u(((safe_div_func_int64_t_s_s(0x25720279D622751ALL, 6L)) < g_57.f1.f4), (safe_mul_func_uint16_t_u_u(g_20.f3, g_45.f1))));
                if (l_137)
                    continue;
                g_49 = g_59.f0;
            }
        }
        for (g_20.f0 = 0; (g_20.f0 <= 0); g_20.f0 += 1)
        { 
            uint64_t l_149[4][3][2] = {{{0x16036A6313875562LL,0x16036A6313875562LL},{0x16036A6313875562LL,0x16036A6313875562LL},{0x16036A6313875562LL,0x16036A6313875562LL}},{{0x16036A6313875562LL,0x16036A6313875562LL},{0x16036A6313875562LL,0x16036A6313875562LL},{0x16036A6313875562LL,0x16036A6313875562LL}},{{0x16036A6313875562LL,0x16036A6313875562LL},{0x16036A6313875562LL,0x16036A6313875562LL},{0x16036A6313875562LL,0x16036A6313875562LL}},{{0x16036A6313875562LL,0x16036A6313875562LL},{0x16036A6313875562LL,0x16036A6313875562LL},{0x16036A6313875562LL,0x16036A6313875562LL}}};
            int i, j, k;
            if ((1L ^ (safe_lshift_func_int8_t_s_s(g_59.f2, 4))))
            { 
                int64_t l_147 = (-1L);
                l_149[3][2][1]--;
            }
            else
            { 
                int64_t l_152 = (-4L);
                g_2 = (g_59.f2 = (0x79A86176L || l_75[0][1]));
                l_152 = 0x023839C7L;
            }
            return g_153;
        }
        l_162 |= (((l_16.f0 > (safe_sub_func_uint64_t_u_u(l_148, 18446744073709551615UL))) == (l_161[0] = (safe_mul_func_int8_t_s_s(((((((++g_119) <= (g_160 = (((l_16.f0 <= 0UL) ^ g_127) & l_75[0][1]))) & l_148) == g_45.f1) < l_75[0][1]) && g_118), g_49)))) | g_45.f0);
    }
    return l_16;
}



static uint16_t  func_13(union U7  p_14, int8_t  p_15)
{ 
    int16_t l_73 = (-5L);
    for (g_57.f1.f3 = 25; (g_57.f1.f3 != (-5)); g_57.f1.f3 = safe_sub_func_int64_t_s_s(g_57.f1.f3, 6))
    { 
        int16_t l_72 = (-2L);
        l_73 = l_72;
    }
    return p_14.f0;
}



static int32_t  func_17(union U8  p_18, const int64_t  p_19)
{ 
    int32_t l_28 = (-7L);
    struct S3 l_35 = {18446744073709551615UL,3UL,0x7E526954EB856A75LL,-1L,7L,0x0A048C84060A3B7DLL};
    struct S4 l_56 = {18446744073709551611UL,{0x79270D6EL,1UL,0x876030DEE2C54351LL,0L,0x8081L,9L},0x9CB9CEB5L};
    struct S4 l_58 = {0x6FCAFA23L,{0x8462BD54L,18446744073709551612UL,0xF334EEA40FDB04FCLL,7L,0x68C8L,0xB4EC1833B1D7879CLL},0xBC8947EBL};
    g_59 = (l_58 = (g_57 = (l_56 = func_22(l_28, (((safe_sub_func_uint64_t_u_u((safe_sub_func_int16_t_s_s(g_20.f2, p_18.f3)), ((safe_div_func_uint16_t_u_u(p_18.f3, l_28)) == p_18.f2))) == l_28) > g_2), l_35, g_20.f0, l_35.f2))));
    for (g_20.f1 = 0; (g_20.f1 > (-1)); --g_20.f1)
    { 
        union U8 l_68 = {7UL};
        int32_t l_69[5][3][1] = {{{(-5L)},{(-5L)},{(-4L)}},{{(-5L)},{(-5L)},{(-4L)}},{{(-4L)},{(-4L)},{1L}},{{(-4L)},{(-4L)},{1L}},{{(-4L)},{(-4L)},{1L}}};
        int i, j, k;
        l_69[0][0][0] &= (safe_rshift_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((safe_div_func_int8_t_s_s(0L, (l_68 , l_68.f0))), (p_18 , 4L))), p_18.f0));
        if (l_35.f5)
            continue;
    }
    return l_28;
}



static struct S4  func_22(uint32_t  p_23, uint16_t  p_24, struct S3  p_25, int32_t  p_26, int64_t  p_27)
{ 
    int32_t l_36[4];
    int32_t l_46 = (-5L);
    struct S0 l_50 = {-2L,9UL,-1L};
    struct S4 l_55[3][2] = {{{0x8E5B495AL,{1UL,0x6D542D3FL,1L,0L,-1L,0xDB030F3E77DF0EBELL},-1L},{0x8E5B495AL,{1UL,0x6D542D3FL,1L,0L,-1L,0xDB030F3E77DF0EBELL},-1L}},{{0x8E5B495AL,{1UL,0x6D542D3FL,1L,0L,-1L,0xDB030F3E77DF0EBELL},-1L},{0x8E5B495AL,{1UL,0x6D542D3FL,1L,0L,-1L,0xDB030F3E77DF0EBELL},-1L}},{{0x8E5B495AL,{1UL,0x6D542D3FL,1L,0L,-1L,0xDB030F3E77DF0EBELL},-1L},{0x8E5B495AL,{1UL,0x6D542D3FL,1L,0L,-1L,0xDB030F3E77DF0EBELL},-1L}}};
    int i, j;
    for (i = 0; i < 4; i++)
        l_36[i] = (-1L);
    for (p_26 = 3; (p_26 >= 0); p_26 -= 1)
    { 
        int32_t l_43 = 0xB48CA181L;
        int32_t l_44 = 0xA237FF9BL;
        int i;
    }
    l_46 = (safe_mod_func_int16_t_s_s((0x3F16A1EA5693CDB7LL & (l_36[3] ^ (g_20.f2 | (safe_lshift_func_int16_t_s_u(7L, l_50.f2))))), l_50.f2));
    return l_55[0][1];
}





int test_main(void)
{
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_20.f0, "g_20.f0", print_hash_value);
    transparent_crc(g_20.f1, "g_20.f1", print_hash_value);
    transparent_crc(g_20.f2, "g_20.f2", print_hash_value);
    transparent_crc(g_20.f3, "g_20.f3", print_hash_value);
    transparent_crc(g_45.f0, "g_45.f0", print_hash_value);
    transparent_crc(g_45.f1, "g_45.f1", print_hash_value);
    transparent_crc(g_45.f2, "g_45.f2", print_hash_value);
    transparent_crc(g_45.f3, "g_45.f3", print_hash_value);
    transparent_crc(g_45.f4, "g_45.f4", print_hash_value);
    transparent_crc(g_45.f5, "g_45.f5", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_57.f0, "g_57.f0", print_hash_value);
    transparent_crc(g_57.f1.f0, "g_57.f1.f0", print_hash_value);
    transparent_crc(g_57.f1.f1, "g_57.f1.f1", print_hash_value);
    transparent_crc(g_57.f1.f2, "g_57.f1.f2", print_hash_value);
    transparent_crc(g_57.f1.f3, "g_57.f1.f3", print_hash_value);
    transparent_crc(g_57.f1.f4, "g_57.f1.f4", print_hash_value);
    transparent_crc(g_57.f1.f5, "g_57.f1.f5", print_hash_value);
    transparent_crc(g_57.f2, "g_57.f2", print_hash_value);
    transparent_crc(g_59.f0, "g_59.f0", print_hash_value);
    transparent_crc(g_59.f1.f0, "g_59.f1.f0", print_hash_value);
    transparent_crc(g_59.f1.f1, "g_59.f1.f1", print_hash_value);
    transparent_crc(g_59.f1.f2, "g_59.f1.f2", print_hash_value);
    transparent_crc(g_59.f1.f3, "g_59.f1.f3", print_hash_value);
    transparent_crc(g_59.f1.f4, "g_59.f1.f4", print_hash_value);
    transparent_crc(g_59.f1.f5, "g_59.f1.f5", print_hash_value);
    transparent_crc(g_59.f2, "g_59.f2", print_hash_value);
    transparent_crc(g_85, "g_85", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_153.f0, "g_153.f0", print_hash_value);
    transparent_crc(g_153.f2, "g_153.f2", print_hash_value);
    transparent_crc(g_160, "g_160", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
