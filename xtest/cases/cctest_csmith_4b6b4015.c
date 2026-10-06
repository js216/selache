// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4b6b4015.c --- cctest case csmith_4b6b4015 (csmith seed 1265319957)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf127f4ee */
/* @exp_ticks 0xeba */
/* @sim_err 9.26 */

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

// Options:   -s 1265319957 -o /tmp/csmith_gen_k3tm6ss6/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   uint32_t  f1;
   uint64_t  f2;
   uint32_t  f3;
};

struct S1 {
   struct S0  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int32_t  f0;
   int8_t  f1;
   int16_t  f2;
   struct S1  f3;
   uint64_t  f4;
};
#pragma pack(pop)

union U4 {
   uint32_t  f0;
   const int8_t  f1;
};


static uint16_t g_6 = 0xBF49L;
static uint64_t g_9[3][1][5] = {{{18446744073709551610UL,0x9CD329B3A00D0E75LL,18446744073709551610UL,18446744073709551610UL,0x9CD329B3A00D0E75LL}},{{0x9CD329B3A00D0E75LL,18446744073709551610UL,18446744073709551610UL,0x9CD329B3A00D0E75LL,18446744073709551610UL}},{{0x9CD329B3A00D0E75LL,0x9CD329B3A00D0E75LL,0xA2B82C4475EE4C20LL,0x9CD329B3A00D0E75LL,0x9CD329B3A00D0E75LL}}};
static int32_t g_18 = 0L;
static int32_t g_22[1] = {1L};
static const uint64_t g_23 = 18446744073709551612UL;
static int32_t g_24 = 0L;
static union U4 g_33 = {0xCD142575L};
static int32_t g_53 = (-9L);
static uint16_t g_54 = 0x0043L;
static uint64_t g_75 = 0x1B025B1A94CD5359LL;
static struct S2 g_76 = {0xE5BE97C1L,0xB1L,-8L,{{0x04FE417BL,1UL,0xD7233D1AAC1EF8B3LL,9UL}},1UL};
static struct S2 g_77 = {0x64C99091L,0xB2L,0xBDB3L,{{0x81A53AD8L,0x3D139687L,0x8FAD17113E0D7569LL,18446744073709551615UL}},0UL};
static int8_t g_115 = 0x65L;
static uint32_t g_117 = 1UL;
static int16_t g_135 = 0x66CFL;



static struct S0  func_1(void);
static struct S0  func_2(union U4  p_3, int16_t  p_4);
static union U4  func_7(int16_t  p_8);
static struct S0  func_10(const int32_t  p_11, const uint64_t  p_12, uint8_t  p_13);




static struct S0  func_1(void)
{ 
    uint32_t l_5 = 0x15CC48B1L;
    int32_t l_35 = 0L;
    struct S2 l_90 = {-1L,-1L,-1L,{{0xD93E5480L,0xE8948E2CL,1UL,0UL}},0x4C452B061077F729LL};
    int32_t l_100 = 0x85843D7DL;
    int8_t l_144[2];
    int i;
    for (i = 0; i < 2; i++)
        l_144[i] = 0x6EL;
    l_35 ^= ((func_2(((l_5 > g_6) , func_7(l_5)), l_5) , g_6) > g_33.f0);
    for (l_5 = 0; (l_5 <= 0); l_5 += 1)
    { 
        uint8_t l_55 = 0UL;
        struct S1 l_67 = {{0x2B513AA7L,0x40015510L,0x697EBF99C48247ADLL,0x75F43C6BL}};
        const uint32_t l_73[1] = {0x44E8DBDBL};
        uint32_t l_99[3][4][5] = {{{0UL,0UL,0UL,9UL,0UL},{1UL,1UL,0xAAD51B32L,0UL,18446744073709551612UL},{0x28837D79L,9UL,0x6AF0722DL,9UL,0x28837D79L},{18446744073709551612UL,0UL,0xAAD51B32L,1UL,1UL}},{{0UL,9UL,0UL,0UL,0UL},{18446744073709551612UL,1UL,0UL,0UL,1UL},{0x28837D79L,0UL,0x6AF0722DL,0UL,0x28837D79L},{1UL,0UL,0UL,1UL,18446744073709551612UL}},{{0UL,0UL,0UL,9UL,0UL},{1UL,1UL,0xAAD51B32L,0UL,18446744073709551612UL},{0x28837D79L,9UL,0x6AF0722DL,9UL,0x28837D79L},{18446744073709551612UL,0UL,0xAAD51B32L,1UL,1UL}}};
        int i, j, k;
        for (g_33.f0 = 0; (g_33.f0 <= 0); g_33.f0 += 1)
        { 
            int32_t l_52[3];
            const int16_t l_74[2] = {(-1L),(-1L)};
            int i;
            for (i = 0; i < 3; i++)
                l_52[i] = 0L;
            for (g_18 = 0; g_18 < 3; g_18 += 1)
            {
                for (g_6 = 0; g_6 < 1; g_6 += 1)
                {
                    for (l_35 = 0; l_35 < 5; l_35 += 1)
                    {
                        g_9[g_18][g_6][l_35] = 0x1FBECDB59559C29CLL;
                    }
                }
            }
            l_35 = ((safe_mul_func_int8_t_s_s((safe_sub_func_int16_t_s_s((safe_add_func_int32_t_s_s((safe_div_func_int16_t_s_s(((safe_add_func_int16_t_s_s((l_5 || (safe_mul_func_int8_t_s_s(9L, (safe_div_func_int32_t_s_s(((safe_unary_minus_func_int32_t_s((func_2(func_7((((g_33 , (g_54 &= (g_53 ^= ((safe_unary_minus_func_int64_t_s((l_52[2] && 0x1FB9D331L))) >= g_9[1][0][2])))) <= (-6L)) & 253UL)), g_24) , l_55))) >= 65534UL), l_55))))), 0x41AEL)) ^ l_5), g_33.f1)), 0xC6DDDD89L)), l_55)), g_6)) >= g_33.f1);
            l_67.f0.f0 = (((g_75 ^= ((safe_add_func_int16_t_s_s(((safe_mul_func_int8_t_s_s(((safe_div_func_int64_t_s_s((((~(safe_rshift_func_int8_t_s_s((safe_lshift_func_int8_t_s_u(((l_52[2] >= (l_67 , (g_9[2][0][0] != ((((!(safe_div_func_int32_t_s_s(((safe_div_func_uint16_t_u_u(g_23, 0x712AL)) < l_5), g_53))) && l_52[2]) <= g_33.f1) != 5L)))) , l_35), g_22[0])), l_52[2]))) != g_33.f0) < 0xEB75L), 1UL)) == l_73[0]), l_74[1])) , g_9[1][0][2]), g_53)) , g_24)) >= l_5) >= 65535UL);
            for (l_67.f0.f2 = 0; (l_67.f0.f2 <= 0); l_67.f0.f2 += 1)
            { 
                g_24 = 0L;
                g_77 = (g_76 = g_76);
            }
        }
        if ((safe_add_func_int32_t_s_s((safe_mul_func_int16_t_s_s(g_77.f3.f0.f2, (safe_add_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_u((safe_add_func_uint32_t_u_u(((l_55 <= (safe_sub_func_int8_t_s_s((((g_76.f2 < ((g_76.f3.f0.f1 &= g_77.f3.f0.f1) > g_77.f3.f0.f2)) <= l_35) || g_76.f3.f0.f0), l_5))) & g_22[0]), 0x790A7DF4L)), l_5)) == l_55), l_55)))), g_77.f2)))
        { 
            uint16_t l_101[1];
            int i;
            for (i = 0; i < 1; i++)
                l_101[i] = 0xE60FL;
            l_101[0] = (l_90 , ((safe_sub_func_int64_t_s_s(((l_90.f3.f0.f2 | (safe_mul_func_uint16_t_u_u(65535UL, (safe_lshift_func_uint16_t_u_s(((safe_add_func_uint64_t_u_u(((l_90.f2 | g_77.f4) <= 0xE9L), (-3L))) & g_76.f2), 14))))) < l_99[1][3][0]), l_100)) | 3UL));
            g_76.f3.f0.f0 = (safe_add_func_int32_t_s_s((safe_lshift_func_uint8_t_u_s((safe_lshift_func_int8_t_s_s(g_23, (((safe_lshift_func_int8_t_s_s((l_90.f3.f0.f1 | (l_67.f0.f2 & ((safe_lshift_func_int16_t_s_s(g_77.f0, l_73[0])) || 0xCB10L))), 7)) , 0xC7046084EB65092CLL) & l_101[0]))), l_101[0])), 0L));
        }
        else
        { 
            int32_t l_113 = 0xB49FC300L;
            struct S0 l_123 = {0xD07B9CB3L,4294967295UL,0xB771C4A6462671F2LL,0x1B0FF881L};
            for (g_6 = 0; (g_6 <= 0); g_6 += 1)
            { 
                int32_t l_112 = 0xB3944318L;
                int32_t l_114 = 0xFFC3C19AL;
                int32_t l_116[1];
                uint32_t l_120 = 0UL;
                int i;
                for (i = 0; i < 1; i++)
                    l_116[i] = 0xA6510140L;
                --g_117;
                --l_120;
            }
            for (l_35 = 0; (l_35 >= 0); l_35 -= 1)
            { 
                g_77.f3.f0 = l_123;
            }
        }
        for (l_90.f1 = 0; (l_90.f1 <= 0); l_90.f1 += 1)
        { 
            int8_t l_128 = 1L;
            int i;
            g_77 = (g_76 = g_77);
            l_90.f3 = ((g_22[l_5] = (safe_rshift_func_int16_t_s_s((safe_mod_func_int16_t_s_s(1L, l_128)), (safe_div_func_uint64_t_u_u((((safe_lshift_func_uint8_t_u_s(((((g_76.f3.f0.f3 || ((g_135 = (safe_rshift_func_int16_t_s_u((l_67.f0.f0 = g_22[0]), 12))) & 0x3C393CDE94898853LL)) <= 2UL) && 0xCA6B16CCL) , l_90.f4), l_128)) > 0x4DF7A928L) > 8UL), g_77.f4))))) , l_67);
            l_35 = l_90.f3.f0.f3;
            for (g_77.f3.f0.f3 = 0; (g_77.f3.f0.f3 <= 0); g_77.f3.f0.f3 += 1)
            { 
                return g_77.f3.f0;
            }
        }
    }
    l_100 = (0xB7L < (safe_add_func_int16_t_s_s(((((3UL == ((g_77.f2 ^= ((safe_mul_func_uint8_t_u_u((((((g_6 = (safe_div_func_uint16_t_u_u((((1UL || (safe_mod_func_uint32_t_u_u(((g_77.f3.f0.f0 & 0x408CL) != l_5), 0xE68B52A4L))) >= l_90.f3.f0.f0) == l_90.f2), 0x5341L))) >= l_35) > (-1L)) == g_33.f0) ^ l_100), l_144[1])) > g_77.f3.f0.f2)) && g_77.f3.f0.f0)) , l_90.f3.f0.f1) && g_115) >= g_53), l_90.f1)));
    return g_76.f3.f0;
}



static struct S0  func_2(union U4  p_3, int16_t  p_4)
{ 
    struct S0 l_34 = {0xC8F381C4L,4294967291UL,18446744073709551615UL,0x05A9AD1DL};
    return l_34;
}



static union U4  func_7(int16_t  p_8)
{ 
    int16_t l_21 = 0x2324L;
    struct S0 l_32 = {-1L,1UL,0xA6906E71EBDC590CLL,18446744073709551611UL};
    g_9[1][0][2] &= g_6;
    l_32 = func_10(((safe_lshift_func_uint8_t_u_u(((((((safe_sub_func_uint16_t_u_u((((p_8 & 0L) && (g_18 = 2UL)) && ((g_22[0] = (((safe_lshift_func_uint8_t_u_u(p_8, l_21)) >= g_18) == 246UL)) & l_21)), 0xAD8EL)) , l_21) <= l_21) ^ l_21) , 0x0F61949FL) ^ g_6), g_9[0][0][1])) | l_21), g_23, g_9[2][0][0]);
    return g_33;
}



static struct S0  func_10(const int32_t  p_11, const uint64_t  p_12, uint8_t  p_13)
{ 
    uint8_t l_25 = 0xE1L;
    uint8_t l_30 = 255UL;
    struct S0 l_31[5][2] = {{{0x726845D4L,4294967294UL,0x592E0C80D6736FA7LL,18446744073709551615UL},{1L,0UL,18446744073709551615UL,0x1262954FL}},{{0x726845D4L,4294967294UL,0x592E0C80D6736FA7LL,18446744073709551615UL},{1L,0UL,18446744073709551615UL,0x1262954FL}},{{0x726845D4L,4294967294UL,0x592E0C80D6736FA7LL,18446744073709551615UL},{1L,0UL,18446744073709551615UL,0x1262954FL}},{{0x726845D4L,4294967294UL,0x592E0C80D6736FA7LL,18446744073709551615UL},{1L,0UL,18446744073709551615UL,0x1262954FL}},{{0x726845D4L,4294967294UL,0x592E0C80D6736FA7LL,18446744073709551615UL},{1L,0UL,18446744073709551615UL,0x1262954FL}}};
    int i, j;
    l_25--;
    l_30 |= (safe_rshift_func_uint16_t_u_u(g_6, 11));
    return l_31[0][1];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_6, "g_6", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_9[i][j][k], "g_9[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_18, "g_18", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_22[i], "g_22[i]", print_hash_value);

    }
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_24, "g_24", print_hash_value);
    transparent_crc(g_33.f0, "g_33.f0", print_hash_value);
    transparent_crc(g_33.f1, "g_33.f1", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_76.f0, "g_76.f0", print_hash_value);
    transparent_crc(g_76.f1, "g_76.f1", print_hash_value);
    transparent_crc(g_76.f2, "g_76.f2", print_hash_value);
    transparent_crc(g_76.f3.f0.f0, "g_76.f3.f0.f0", print_hash_value);
    transparent_crc(g_76.f3.f0.f1, "g_76.f3.f0.f1", print_hash_value);
    transparent_crc(g_76.f3.f0.f2, "g_76.f3.f0.f2", print_hash_value);
    transparent_crc(g_76.f3.f0.f3, "g_76.f3.f0.f3", print_hash_value);
    transparent_crc(g_76.f4, "g_76.f4", print_hash_value);
    transparent_crc(g_77.f0, "g_77.f0", print_hash_value);
    transparent_crc(g_77.f1, "g_77.f1", print_hash_value);
    transparent_crc(g_77.f2, "g_77.f2", print_hash_value);
    transparent_crc(g_77.f3.f0.f0, "g_77.f3.f0.f0", print_hash_value);
    transparent_crc(g_77.f3.f0.f1, "g_77.f3.f0.f1", print_hash_value);
    transparent_crc(g_77.f3.f0.f2, "g_77.f3.f0.f2", print_hash_value);
    transparent_crc(g_77.f3.f0.f3, "g_77.f3.f0.f3", print_hash_value);
    transparent_crc(g_77.f4, "g_77.f4", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
