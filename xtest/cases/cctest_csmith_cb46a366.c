// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_cb46a366.c --- cctest case csmith_cb46a366 (csmith seed 3410404198)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9ba312b3 */
/* @exp_ticks 0x2ecb */
/* @sim_err 5357 */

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

// Options:   -s 3410404198 -o /tmp/csmith_gen_jfiqyti8/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   uint32_t  f0;
   uint8_t  f1;
   int32_t  f2;
   int32_t  f3;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int64_t  f0;
   uint8_t  f1;
   const uint32_t  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int32_t  f0;
   int8_t  f1;
   int32_t  f2;
};
#pragma pack(pop)


static uint32_t g_27 = 1UL;
static int8_t g_72 = 0L;
static uint16_t g_74 = 0x5AB2L;
static int32_t g_79 = 0x65AAE70CL;
static uint8_t g_89[7][1][5] = {{{1UL,0x5CL,0xCCL,0UL,0xCCL}},{{246UL,246UL,0x5CL,0x50L,0xD9L}},{{1UL,0xD9L,0UL,0x50L,0x50L}},{{0x50L,1UL,0x50L,0UL,255UL}},{{0UL,0xD9L,1UL,248UL,255UL}},{{0x5CL,246UL,246UL,0x5CL,0x50L}},{{0xCCL,0x5CL,1UL,255UL,0xD9L}}};
static uint32_t g_94 = 18446744073709551610UL;
static uint32_t g_117 = 0x3697EF05L;
static struct S1 g_128 = {0x369E1CF7F8006A59LL,0x1BL,0xAEE73119L};
static struct S1 *g_127 = &g_128;
static struct S1 g_131 = {1L,0UL,18446744073709551615UL};
static struct S1 g_133 = {2L,6UL,0x3821FDCAL};
static int16_t g_163[5] = {0x6E04L,0x6E04L,0x6E04L,0x6E04L,0x6E04L};
static int8_t g_190 = (-1L);
static uint32_t g_218 = 0xE35D45CBL;
static uint32_t *g_223 = &g_218;
static uint32_t **g_222 = &g_223;
static uint64_t g_231[2][7][1] = {{{18446744073709551607UL},{0x4016F25517FA6E5FLL},{2UL},{2UL},{0x4016F25517FA6E5FLL},{18446744073709551607UL},{18446744073709551607UL}},{{1UL},{1UL},{18446744073709551607UL},{2UL},{18446744073709551607UL},{1UL},{1UL}}};
static uint32_t g_251 = 4294967295UL;
static uint32_t g_264 = 3UL;
static const uint32_t g_327[5][3] = {{0x4A6EC781L,0x095ABA82L,0UL},{3UL,0xB9E2A97BL,3UL},{3UL,0x4A6EC781L,0xB9E2A97BL},{0x4A6EC781L,3UL,3UL},{0xB9E2A97BL,3UL,0UL}};
static struct S2 g_330 = {0L,0x59L,1L};
static int8_t g_356 = 7L;
static uint32_t g_357 = 0UL;
static int32_t g_386 = 0xDDC7D824L;
static uint16_t g_387 = 0x3C1FL;
static int64_t g_392[2] = {0x3F03C69E96A8D557LL,0x3F03C69E96A8D557LL};
static uint16_t g_432[5] = {0x863DL,0x863DL,0x863DL,0x863DL,0x863DL};
static int32_t *g_452 = (void*)0;
static struct S0 g_466 = {0xE09BA275L,0xB7L,0xF1405478L,-9L};
static struct S0 *g_465 = &g_466;
static uint8_t g_473[6] = {255UL,255UL,255UL,255UL,255UL,255UL};
static const struct S2 g_505[7] = {{-1L,0xAFL,3L},{-1L,0xAFL,3L},{-1L,-6L,0x6AC5616CL},{-1L,0xAFL,3L},{-1L,0xAFL,3L},{-1L,-6L,0x6AC5616CL},{-1L,0xAFL,3L}};
static uint16_t g_538 = 0x1518L;
static uint64_t g_589 = 0UL;
static int64_t g_602 = 1L;
static uint32_t g_604 = 4294967295UL;
static const uint32_t ** const *g_703[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static const uint32_t ** const **g_702 = &g_703[1];
static uint32_t g_716 = 4294967286UL;
static int64_t g_733 = 0x02B3071D635AB492LL;
static uint32_t g_734[3][7][4] = {{{9UL,9UL,0x0EE399A1L,4294967295UL},{0xC8796274L,0xF547D042L,0xBDC85A2FL,4UL},{0xBDC85A2FL,4UL,0x2BDA4137L,0xBDC85A2FL},{9UL,4UL,0x636EED26L,4UL},{4UL,0xF547D042L,5UL,4294967295UL},{7UL,9UL,0x2BDA4137L,5UL},{0xC8796274L,0x24784778L,0UL,4UL}},{{0xC8796274L,0x2BDA4137L,0x2BDA4137L,0xC8796274L},{7UL,4UL,5UL,0x2BDA4137L},{4UL,0x24784778L,0x636EED26L,4294967295UL},{9UL,7UL,0x2BDA4137L,4294967295UL},{0xBDC85A2FL,0x24784778L,0xBDC85A2FL,0x2BDA4137L},{0xC8796274L,4UL,0x0EE399A1L,0xC8796274L},{9UL,0x2BDA4137L,5UL,4UL}},{{0x2BDA4137L,0x24784778L,5UL,5UL},{9UL,9UL,0x0EE399A1L,4294967295UL},{0xC8796274L,0xF547D042L,0xBDC85A2FL,4UL},{0xBDC85A2FL,4UL,0x2BDA4137L,0xBDC85A2FL},{9UL,4UL,0x636EED26L,4UL},{4UL,0xF547D042L,5UL,4294967295UL},{7UL,9UL,0x2BDA4137L,5UL}}};
static uint64_t *g_765 = &g_589;
static uint64_t **g_764 = &g_765;
static struct S1 g_768[1] = {{0L,0x1DL,0x7370C62DL}};
static int32_t g_771[1][4][1] = {{{1L},{(-3L)},{1L},{(-3L)}}};
static uint64_t g_772 = 0xE42BE89035B33501LL;
static int32_t g_805 = 0xC47E7303L;
static uint16_t *g_993 = &g_432[4];
static uint16_t ** const g_992 = &g_993;
static uint16_t ** const *g_991 = &g_992;
static uint16_t g_1002 = 65535UL;
static uint64_t g_1063[3] = {1UL,1UL,1UL};
static uint64_t g_1065 = 8UL;
static const int32_t *g_1101 = &g_466.f3;
static const int8_t *g_1118 = &g_505[5].f1;
static const int8_t **g_1117[1][5] = {{&g_1118,&g_1118,&g_1118,&g_1118,&g_1118}};
static uint64_t g_1145 = 18446744073709551615UL;
static int32_t g_1150 = 0x3DF1A2B7L;
static uint16_t g_1151 = 0xDD21L;
static struct S1 **g_1164 = (void*)0;
static struct S1 ***g_1163[3][5][7] = {{{&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164},{&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164},{&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164},{&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164},{&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164}},{{&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164},{&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164},{&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164},{&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164},{&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164}},{{&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164},{&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164},{&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164},{&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164},{&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164,&g_1164}}};
static int32_t g_1190 = (-1L);
static uint32_t g_1193 = 0xFFE5F3A1L;
static int8_t g_1212 = 0x97L;
static int32_t g_1228 = 0L;
static int16_t g_1229 = 0L;
static int8_t g_1230 = 0xA6L;
static int64_t g_1232 = 0x7C09250CA7B57D5BLL;
static int32_t g_1233[5] = {0x175BBC58L,0x175BBC58L,0x175BBC58L,0x175BBC58L,0x175BBC58L};
static uint16_t g_1234 = 65535UL;
static uint32_t g_1257 = 0xC91AC57EL;
static struct S0 g_1258 = {0x561E1F38L,0UL,0x1187A720L,0xD06BBA88L};
static struct S1 g_1261 = {0L,0x47L,18446744073709551611UL};
static uint32_t ***g_1375 = &g_222;
static uint32_t ****g_1374[1][2][5] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_1375,&g_1375,&g_1375,&g_1375,&g_1375}}};
static uint8_t *g_1394 = &g_466.f1;
static uint8_t **g_1393 = &g_1394;
static int8_t g_1440 = (-1L);
static const struct S1 *g_1452 = (void*)0;
static const struct S1 **g_1451 = &g_1452;
static const struct S1 ***g_1450 = &g_1451;
static const struct S1 ****g_1449 = &g_1450;
static const struct S1 *****g_1448 = &g_1449;
static int32_t g_1472 = 0x33D05B1EL;
static int64_t *g_1479 = &g_602;
static int64_t **g_1478 = &g_1479;
static uint8_t g_1506 = 0UL;
static uint16_t g_1565 = 0x1212L;
static struct S2 **g_1568 = (void*)0;
static uint32_t g_1690 = 0x1CB948ADL;



static int32_t  func_1(void);
static const int32_t  func_2(int32_t  p_3, struct S1  p_4, const uint16_t  p_5, int32_t  p_6, uint64_t  p_7);
static uint16_t  func_19(uint8_t  p_20, struct S0  p_21);
static uint64_t  func_22(uint32_t  p_23);
static int16_t  func_36(uint16_t  p_37, uint16_t  p_38, const struct S2  p_39, const uint16_t  p_40);
static int32_t  func_44(int32_t  p_45, int32_t  p_46, int8_t  p_47, uint64_t  p_48, struct S1  p_49);
static struct S1  func_50(uint32_t  p_51, struct S1  p_52);
static uint32_t  func_53(uint16_t  p_54, const uint64_t  p_55, uint32_t  p_56, int16_t  p_57, int16_t  p_58);




static int32_t  func_1(void)
{ 
    int32_t l_24[3];
    uint32_t *l_1250 = &g_604;
    int32_t l_1253 = 0x3E39490EL;
    int64_t l_1254 = 6L;
    int16_t l_1255 = 0x59FFL;
    uint32_t *l_1256 = &g_1257;
    int16_t *l_1259[4][1][1] = {{{&l_1255}},{{&g_1229}},{{&l_1255}},{{&g_1229}}};
    int32_t l_1260 = 0x44336E09L;
    int64_t l_1320 = 8L;
    int16_t l_1362 = (-1L);
    struct S1 l_1405 = {0x5C31220E8BFB8A20LL,254UL,1UL};
    int8_t l_1445 = 0xB8L;
    int16_t l_1481 = 0xE658L;
    int8_t l_1505 = 0xD9L;
    const uint32_t l_1513 = 0x3080AF9FL;
    uint8_t l_1524 = 5UL;
    struct S2 *l_1542 = &g_330;
    struct S2 **l_1541 = &l_1542;
    struct S1 **l_1571 = &g_127;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_24[i] = 0xB641B44AL;
    if (func_2((~(safe_mod_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(((((l_1260 &= (safe_div_func_uint64_t_u_u(((safe_rshift_func_int16_t_s_u((((safe_div_func_uint32_t_u_u((func_19((func_22(l_24[2]) != l_24[2]), (((*l_1256) = ((((((safe_add_func_int32_t_s_s((safe_rshift_func_int16_t_s_s((((*l_1250) &= l_24[0]) , (safe_div_func_int8_t_s_s(0xE9L, (l_1253 = ((l_24[2] , ((l_24[2] , (void*)0) != l_1250)) && 18446744073709551615UL))))), 9)), l_24[2])) == l_1254) & g_231[1][6][0]) && l_1253) ^ 0x792EL) != l_1255)) , g_1258)) > 65535UL), 0xBB2089EAL)) , g_466) , l_1255), l_24[2])) > 1L), 0x48882D752CF91820LL))) && 0x115AL) >= 0x8253E04EL) && l_1260), l_24[2])), l_24[2]))), g_1261, l_24[0], g_768[0].f2, g_602))
    { 
        int32_t l_1295 = 0x75D8269EL;
        uint64_t l_1305 = 0xC6B222839A6ADEB5LL;
        struct S1 l_1361[4] = {{1L,255UL,0x2BF43DACL},{1L,255UL,0x2BF43DACL},{1L,255UL,0x2BF43DACL},{1L,255UL,0x2BF43DACL}};
        int8_t *l_1382 = &g_330.f1;
        struct S1 l_1444 = {8L,0x61L,0xAE36587CL};
        int8_t l_1447 = 0xEFL;
        int i;
        for (g_131.f1 = 0; (g_131.f1 <= 2); g_131.f1 += 1)
        { 
            uint16_t l_1297 = 0UL;
            int64_t l_1308[4][1] = {{0x10C197593F11DC0FLL},{0x4E6C574541E922A8LL},{0x10C197593F11DC0FLL},{0x4E6C574541E922A8LL}};
            uint64_t ***l_1315 = &g_764;
            struct S2 l_1322 = {8L,0x08L,0x24056971L};
            struct S0 l_1326 = {0x3E2D3690L,0x4AL,0xEA915D55L,4L};
            int32_t *l_1344 = (void*)0;
            struct S1 l_1348 = {0xAD4210AF4D8DF9B6LL,0x2DL,1UL};
            uint32_t ****l_1377 = &g_1375;
            uint32_t l_1387 = 0xE3F7662CL;
            int i, j;
            for (g_1151 = 0; (g_1151 <= 2); g_1151 += 1)
            { 
                struct S1 l_1294 = {0xD3E206454E322D73LL,0xE0L,7UL};
                int64_t *l_1296 = &g_1261.f0;
                int32_t *l_1298 = &g_79;
                int32_t *l_1299 = &g_386;
                int i;
                (*l_1299) |= ((*l_1298) = ((safe_add_func_int32_t_s_s(((l_1253 & ((safe_lshift_func_uint16_t_u_u((((g_128.f0 || (safe_lshift_func_uint8_t_u_u(g_330.f2, (safe_rshift_func_int8_t_s_u((safe_sub_func_uint16_t_u_u((safe_add_func_uint64_t_u_u((((**g_992) |= (safe_mod_func_uint8_t_u_u(247UL, g_89[6][0][3]))) , (((safe_mod_func_uint16_t_u_u(((safe_add_func_uint64_t_u_u((safe_unary_minus_func_uint32_t_u(((*l_1250)++))), ((**g_764) = (((*l_1296) = ((((safe_sub_func_uint32_t_u_u(((l_24[1] = (safe_lshift_func_uint8_t_u_s((safe_sub_func_int8_t_s_s(l_24[0], (safe_div_func_int64_t_s_s(((l_1294 , l_1295) ^ 3UL), 0x8DE5A34FD139F627LL)))), 4))) || (-1L)), (**g_222))) >= l_1295) <= l_1294.f0) | (**g_992))) > l_1297)))) != 0x5ACBF98BCE725A06LL), g_1150)) && l_1297) & l_1297)), l_1294.f2)), g_357)), g_128.f0))))) >= l_1253) & l_1297), 0)) , l_1295)) != 0L), l_1295)) ^ g_356));
                for (g_1150 = 0; (g_1150 >= 0); g_1150 -= 1)
                { 
                    int32_t *l_1300[5][3] = {{(void*)0,&l_1260,(void*)0},{&g_79,&l_24[g_1151],(void*)0},{&g_79,&g_79,&l_24[g_1151]},{(void*)0,&l_24[g_1151],&l_24[g_1151]},{&l_24[g_1151],&l_1260,(void*)0}};
                    int32_t **l_1301 = (void*)0;
                    int32_t **l_1302 = &l_1300[2][1];
                    struct S2 *l_1304 = &g_330;
                    struct S2 **l_1303 = &l_1304;
                    int i, j;
                    (*l_1302) = l_1300[4][1];
                    (*l_1302) = &g_79;
                    (*l_1303) = (void*)0;
                    l_1305--;
                    g_330 = g_330;
                }
            }
            for (g_1228 = 0; (g_1228 >= 0); g_1228 -= 1)
            { 
                uint32_t l_1321[5][3] = {{0x80A3054AL,0x80A3054AL,18446744073709551615UL},{18446744073709551612UL,0x45E8495EL,0UL},{1UL,0x80A3054AL,1UL},{1UL,18446744073709551612UL,0x80A3054AL},{18446744073709551612UL,1UL,1UL}};
                struct S2 l_1323 = {0x8145CA39L,0xD1L,0x95263020L};
                struct S1 ****l_1336 = &g_1163[0][0][3];
                int64_t *l_1338[7] = {&l_1308[0][0],&g_392[0],&g_392[0],&l_1308[0][0],&g_392[0],&g_392[0],&l_1308[0][0]};
                struct S1 **l_1363 = &g_127;
                int i, j;
                if ((g_330 , (((l_1308[1][0] ^ (safe_add_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u(l_1308[1][0], 8)) || ((void*)0 != l_1315)), (safe_sub_func_int8_t_s_s(0x4AL, ((safe_add_func_int8_t_s_s(l_1320, l_1254)) || l_1260)))))) , 0x18E3L) || l_1321[3][0])))
                { 
                    return l_1255;
                }
                else
                { 
                    struct S2 *l_1324 = (void*)0;
                    struct S2 *l_1325 = &g_330;
                    int32_t l_1331 = (-3L);
                    int64_t *l_1332 = &g_768[0].f0;
                    int32_t l_1335 = 0xB12302BDL;
                    int32_t *l_1337 = (void*)0;
                    int32_t *l_1339 = (void*)0;
                    int32_t *l_1340 = &g_386;
                    int32_t **l_1341 = &g_452;
                    int32_t **l_1342 = &l_1339;
                    int32_t **l_1343[6];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_1343[i] = &l_1337;
                    (*l_1325) = (l_1323 = l_1322);
                    l_1322.f0 = (l_1326 , (safe_rshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u((((*l_1332) ^= l_1331) & (safe_sub_func_uint64_t_u_u((*g_765), l_1323.f0))), ((l_1335 == l_1305) > ((l_1336 == (void*)0) || 255UL)))), 7)));
                    (*l_1340) |= ((void*)0 == l_1338[0]);
                    l_1344 = ((*l_1342) = ((*l_1341) = &g_79));
                }
                for (g_1193 = 0; (g_1193 <= 0); g_1193 += 1)
                { 
                    int32_t *l_1345 = &g_1258.f3;
                    struct S0 *l_1346 = (void*)0;
                    struct S0 *l_1347 = &g_466;
                    int i, j, k;
                    (*g_452) = (((void*)0 == &g_992) || (l_1323.f0 = 0x0099L));
                    (*l_1345) |= (((*g_452) = g_231[g_1228][(g_1228 + 1)][g_1228]) ^ l_1323.f2);
                    (*l_1347) = g_466;
                }
                l_1260 = ((((((func_50(g_1258.f1, l_1348) , (*l_1344)) && (safe_rshift_func_int16_t_s_u((safe_sub_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u(((l_1295 = ((safe_add_func_int32_t_s_s(l_1305, (safe_add_func_int64_t_s_s(0x732793D7FE637041LL, ((((((((safe_mod_func_uint16_t_u_u(((func_50((*l_1344), l_1361[3]) , g_251) == 0xED97L), 0xCE21L)) | (*g_452)) | l_1323.f2) , l_24[2]) , (*l_1344)) == (*l_1344)) < l_24[2]) <= l_1323.f2))))) <= (**g_764))) >= l_1320), l_1323.f2)), l_1321[3][0])), (*l_1344)))) > l_1362) < (-1L)) | 5L) || (**g_764));
                (*l_1363) = &l_1361[3];
                for (g_133.f1 = 0; (g_133.f1 <= 0); g_133.f1 += 1)
                { 
                    uint32_t *****l_1376[1][6] = {{(void*)0,&g_1374[0][1][2],(void*)0,(void*)0,&g_1374[0][1][2],(void*)0}};
                    int32_t l_1383 = (-1L);
                    uint8_t l_1384 = 0xDAL;
                    struct S2 *l_1386 = (void*)0;
                    struct S2 **l_1385 = &l_1386;
                    int32_t **l_1390 = &g_452;
                    int i, j, k;
                    (*l_1344) = (((safe_sub_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((safe_sub_func_uint32_t_u_u((1L & ((safe_div_func_int16_t_s_s((255UL & (safe_rshift_func_int8_t_s_u(((&g_703[1] != (l_1377 = g_1374[0][1][2])) < (safe_lshift_func_int8_t_s_s(((((g_231[g_133.f1][g_133.f1][g_133.f1] && (l_1382 == l_1382)) == (-7L)) , l_1323.f2) != (*g_452)), g_231[g_133.f1][g_133.f1][g_133.f1]))), l_1361[3].f0))), l_24[2])) ^ (*l_1344))), l_1383)), 2)), 0UL)) , l_1383) & l_1384);
                    (*l_1385) = &l_1323;
                    --l_1387;
                    (*l_1390) = &g_805;
                }
            }
        }
        for (g_589 = 0; (g_589 >= 42); g_589 = safe_add_func_int32_t_s_s(g_589, 1))
        { 
            uint8_t ***l_1395 = &g_1393;
            int32_t *l_1396 = &l_1260;
            int16_t **l_1408 = &l_1259[1][0][0];
            uint64_t *l_1409 = &g_1063[2];
            struct S1 ** const *l_1412 = &g_1164;
            struct S1 ** const **l_1411[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            struct S1 ** const ***l_1410[7] = {&l_1411[1],&l_1411[2],&l_1411[2],&l_1411[1],&l_1411[2],&l_1411[2],&l_1411[1]};
            uint32_t l_1446 = 18446744073709551608UL;
            int i;
            (*l_1395) = g_1393;
            (*l_1396) = 0x1ADC6827L;
            if ((0x001FD5630671DBBELL >= (safe_add_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s((((*g_765) > ((safe_div_func_uint16_t_u_u((((-7L) >= ((*l_1250) = (((*l_1409) = (safe_add_func_uint64_t_u_u((**g_764), (l_1405 , ((safe_mul_func_int8_t_s_s((((*l_1396) < (((((*l_1408) = &g_163[3]) != (void*)0) ^ 0xDA51L) > 0x6A7CL)) && 0x4A8FA33E4F6A2C32LL), l_1254)) >= 4294967294UL))))) | g_231[1][0][0]))) < (**g_222)), 1L)) >= (**g_1393))) ^ 0xFEL), 7)), 0x0C19L))))
            { 
                const uint64_t l_1437 = 18446744073709551609UL;
                const uint32_t *l_1443[4];
                const uint32_t **l_1442 = &l_1443[2];
                const uint32_t *** const l_1441 = &l_1442;
                uint16_t *l_1453 = &g_1002;
                int32_t *l_1454 = &g_79;
                int i;
                for (i = 0; i < 4; i++)
                    l_1443[i] = &g_251;
                (*l_1454) |= ((((*l_1453) = (l_1410[3] == (((safe_rshift_func_int8_t_s_s((((((((*l_1396) = ((((((--(***g_991)) < ((((((g_805 == ((safe_lshift_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((*g_1394), ((((safe_rshift_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_s((g_505[5] , ((safe_rshift_func_int8_t_s_u(((safe_lshift_func_uint16_t_u_u(((func_50(((*g_702) != ((safe_sub_func_uint32_t_u_u((safe_div_func_int8_t_s_s((safe_sub_func_int64_t_s_s((l_1295 = ((l_1437 <= ((((((*l_1256) = (safe_div_func_int16_t_s_s(g_716, l_1437))) , l_1437) , g_1440) ^ 4294967295UL) || l_1437)) < (***g_1375))), (**g_764))), l_1260)), (*l_1396))) , l_1441)), l_1444) , l_1295) , 1UL), 11)) >= (*g_1394)), 2)) | g_1258.f1)), (*g_1118))) == l_1445), 3)) == 0xC8L) != l_1444.f0) <= (**g_1393)))), 2)) == (*g_1394)), 4)) & g_190)) , l_1444.f0) > l_1437) , (**g_764)) , 0x20992D2164A0C6B6LL) >= (-1L))) <= l_1444.f1) | l_1446) == 0x9E2DA53CL) & l_1447)) && 0x7DF6L) != 0x38L) | g_163[1]) | l_1437) <= 0L), l_1253)) & l_1361[3].f2) , g_1448))) , 7UL) != l_1437);
                (*l_1454) = ((*l_1396) = (*l_1396));
            }
            else
            { 
                return l_1361[3].f2;
            }
        }
    }
    else
    { 
        int32_t l_1475 = (-3L);
        int64_t * const *l_1480 = &g_1479;
        int8_t l_1494[4];
        int32_t l_1495[3][3] = {{0xDA61BFE0L,0xDA61BFE0L,0xDA61BFE0L},{(-5L),(-2L),(-5L)},{0xDA61BFE0L,0xDA61BFE0L,0xDA61BFE0L}};
        int32_t l_1504[4] = {1L,1L,1L,1L};
        uint16_t *l_1518 = &g_1151;
        struct S1 l_1572 = {-1L,0xB8L,18446744073709551606UL};
        const struct S2 *l_1574 = (void*)0;
        const struct S2 **l_1573 = &l_1574;
        struct S1 l_1575 = {0xD19C07C134DEDDA2LL,0x5AL,0UL};
        uint32_t l_1598[3];
        uint8_t ***l_1637 = &g_1393;
        struct S0 l_1638 = {1UL,0x5DL,0xF262B768L,0x5887A4E9L};
        uint32_t *l_1641[4] = {&g_734[2][0][1],&g_734[2][0][1],&g_734[2][0][1],&g_734[2][0][1]};
        uint64_t *l_1642 = (void*)0;
        uint64_t *l_1643 = (void*)0;
        int64_t l_1667 = 0x0046FA932CD01F3FLL;
        int8_t *l_1676[1][3][5] = {{{(void*)0,&g_72,&g_72,(void*)0,&g_72},{(void*)0,(void*)0,&g_190,(void*)0,(void*)0},{&g_72,(void*)0,&g_72,&g_72,(void*)0}}};
        int8_t **l_1675 = &l_1676[0][2][2];
        int8_t ***l_1674[3];
        uint32_t l_1691[1][1][6];
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_1494[i] = (-1L);
        for (i = 0; i < 3; i++)
            l_1598[i] = 0x8DA21760L;
        for (i = 0; i < 3; i++)
            l_1674[i] = &l_1675;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 6; k++)
                    l_1691[i][j][k] = 0xAA064498L;
            }
        }
        for (g_133.f1 = 0; (g_133.f1 <= 2); g_133.f1 += 1)
        { 
            const struct S2 **l_1455 = (void*)0;
            const struct S2 *l_1457 = (void*)0;
            const struct S2 **l_1456 = &l_1457;
            int32_t l_1474[3][1][3] = {{{(-4L),0x8942B7C8L,0x8942B7C8L}},{{(-4L),0x8942B7C8L,0x8942B7C8L}},{{(-4L),0x8942B7C8L,0x8942B7C8L}}};
            int64_t l_1523[5] = {(-8L),(-8L),(-8L),(-8L),(-8L)};
            uint64_t *l_1581[1];
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_1581[i] = &g_1145;
            (*l_1456) = &g_505[6];
            for (g_190 = 0; (g_190 <= 1); g_190 += 1)
            { 
                struct S2 l_1458[5][4][1] = {{{{0x17CEE071L,0xC7L,0xEACF24CCL}},{{0xFD129E69L,-5L,1L}},{{0x17CEE071L,0xC7L,0xEACF24CCL}},{{0xFD129E69L,-5L,1L}}},{{{0x17CEE071L,0xC7L,0xEACF24CCL}},{{0xFD129E69L,-5L,1L}},{{0x17CEE071L,0xC7L,0xEACF24CCL}},{{0xFD129E69L,-5L,1L}}},{{{0x17CEE071L,0xC7L,0xEACF24CCL}},{{0xFD129E69L,-5L,1L}},{{0x17CEE071L,0xC7L,0xEACF24CCL}},{{0xFD129E69L,-5L,1L}}},{{{0x17CEE071L,0xC7L,0xEACF24CCL}},{{0xFD129E69L,-5L,1L}},{{0x17CEE071L,0xC7L,0xEACF24CCL}},{{0xFD129E69L,-5L,1L}}},{{{0x17CEE071L,0xC7L,0xEACF24CCL}},{{0xFD129E69L,-5L,1L}},{{0x17CEE071L,0xC7L,0xEACF24CCL}},{{0xFD129E69L,-5L,1L}}}};
                struct S2 *l_1459 = &l_1458[1][3][0];
                struct S0 l_1473 = {18446744073709551615UL,255UL,0x9F90A160L,0x6469DB91L};
                uint8_t l_1476 = 0x94L;
                int32_t *l_1477 = &g_805;
                struct S1 l_1487 = {0xE02DBB38A52806E3LL,0xC6L,18446744073709551611UL};
                int32_t l_1499 = 0xA7A32686L;
                int i, j, k;
                (*l_1459) = l_1458[1][3][0];
                g_1101 = &g_79;
                (*l_1477) |= (safe_div_func_int32_t_s_s((g_392[g_190] && (safe_lshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_u(l_24[2], (safe_add_func_int8_t_s_s((safe_add_func_uint8_t_u_u((*g_1394), ((***g_991) > (safe_mul_func_uint16_t_u_u((g_1472 != (l_1473 , (((l_1474[0][0][1] ^ 0xB17CF2F3L) | l_1475) != l_1476))), g_1233[4]))))), l_1475)))), (*g_993)))), (***g_1375)));
                if ((g_1478 == l_1480))
                { 
                    const uint64_t l_1488 = 3UL;
                    (*l_1477) = (l_1481 | (((!((255UL <= (g_231[0][2][0] < l_1475)) & (0x3ED64295L <= (((((safe_lshift_func_uint16_t_u_s((safe_add_func_uint32_t_u_u(l_1474[0][0][1], ((l_1487 , (-1L)) , (**g_222)))), l_1488)) && l_1475) > (*g_1118)) , l_1474[2][0][2]) , l_1474[2][0][2])))) & (**g_1393)) , (*g_1479)));
                    return g_473[3];
                }
                else
                { 
                    if (l_1362)
                        break;
                }
                for (l_1253 = 0; (l_1253 <= 1); l_1253 += 1)
                { 
                    int32_t *l_1489 = (void*)0;
                    int32_t *l_1490 = &l_1474[0][0][1];
                    int32_t *l_1491 = &g_466.f3;
                    int32_t *l_1492 = &g_805;
                    int32_t *l_1493[6][3] = {{&l_24[1],(void*)0,&l_1253},{&g_386,&l_1253,&l_1253},{&l_24[1],&l_24[1],&l_1253},{&l_1253,&g_386,&l_1253},{(void*)0,&l_24[1],(void*)0},{(void*)0,&l_1253,&l_24[1]}};
                    uint64_t l_1496[1];
                    uint16_t l_1500[1][1];
                    int32_t **l_1503[5] = {&l_1493[3][1],&l_1493[3][1],&l_1493[3][1],&l_1493[3][1],&l_1493[3][1]};
                    int i, j;
                    for (i = 0; i < 1; i++)
                        l_1496[i] = 6UL;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1500[i][j] = 65534UL;
                    }
                    ++l_1496[0];
                    ++l_1500[0][0];
                    g_452 = (void*)0;
                    ++g_1506;
                }
            }
            if ((safe_add_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((l_1362 & (((*g_1393) = ((l_1513 >= ((*g_223) |= (safe_div_func_uint16_t_u_u(l_1494[1], g_327[3][0])))) , (*g_1393))) == &g_473[3])), (safe_lshift_func_int16_t_s_u(((void*)0 == l_1518), l_1474[2][0][2])))), (*g_993))))
            { 
                int32_t **l_1519 = &g_452;
                if (l_1474[0][0][2])
                    break;
                (*l_1519) = &g_386;
            }
            else
            { 
                struct S0 l_1520 = {0x6A737DA7L,0UL,0x85070C35L,0x334FF863L};
                struct S0 *l_1521 = &g_466;
                int32_t *l_1522[6][6][3] = {{{&g_1258.f3,&l_1253,&l_1504[3]},{&g_79,&l_1504[3],(void*)0},{(void*)0,&l_1504[3],&l_1260},{(void*)0,&l_1253,&l_1253},{(void*)0,(void*)0,&l_1260},{&g_805,&l_1504[3],(void*)0}},{{&g_805,&l_1504[3],&l_1504[3]},{(void*)0,&l_1474[1][0][0],&g_1258.f3},{(void*)0,&l_1504[3],(void*)0},{(void*)0,&l_1504[3],(void*)0},{&g_79,(void*)0,&g_1258.f3},{&g_1258.f3,&l_1253,&l_1504[3]}},{{&g_79,&l_1504[3],(void*)0},{(void*)0,&l_1504[3],&l_1260},{(void*)0,&l_1253,&l_1253},{(void*)0,(void*)0,&l_1260},{&g_805,&l_1504[3],(void*)0},{&g_805,&l_1504[3],&l_1504[3]}},{{(void*)0,&l_1474[1][0][0],&g_1258.f3},{(void*)0,&l_1504[3],(void*)0},{(void*)0,&l_1504[3],(void*)0},{&g_79,(void*)0,&g_1258.f3},{&g_1258.f3,&l_1253,&l_1504[3]},{&g_79,&l_1504[3],(void*)0}},{{(void*)0,&l_1504[3],&l_1260},{(void*)0,&l_1253,&l_1253},{(void*)0,(void*)0,&l_1260},{&g_805,&l_1504[3],(void*)0},{&g_805,&l_1504[3],&l_1504[3]},{(void*)0,&l_1474[1][0][0],&g_1258.f3}},{{(void*)0,&l_1504[3],(void*)0},{(void*)0,&l_1504[3],(void*)0},{&g_79,(void*)0,&g_1258.f3},{&g_1258.f3,&l_1253,&l_1504[3]},{&g_79,&l_1504[3],(void*)0},{(void*)0,&l_1504[3],&l_1260}}};
                const uint16_t *l_1561 = &g_1151;
                const uint16_t **l_1560 = &l_1561;
                int i, j, k;
                g_1258 = ((*l_1521) = l_1520);
                --l_1524;
                for (g_1258.f1 = 0; (g_1258.f1 <= 1); g_1258.f1 += 1)
                { 
                    uint64_t l_1529[6][4][2] = {{{1UL,3UL},{0x2E8A29B1DECD49A9LL,1UL},{18446744073709551611UL,0x837368E7882A1C59LL},{1UL,0x6375B707773A1621LL}},{{0x2E8A29B1DECD49A9LL,0x2E8A29B1DECD49A9LL},{0x6375B707773A1621LL,1UL},{0x837368E7882A1C59LL,18446744073709551611UL},{1UL,0x2E8A29B1DECD49A9LL}},{{3UL,1UL},{1UL,7UL},{1UL,1UL},{3UL,0x2E8A29B1DECD49A9LL}},{{1UL,18446744073709551611UL},{0x837368E7882A1C59LL,1UL},{0x6375B707773A1621LL,0x2E8A29B1DECD49A9LL},{0x2E8A29B1DECD49A9LL,0x6375B707773A1621LL}},{{1UL,0x837368E7882A1C59LL},{18446744073709551611UL,1UL},{0x2E8A29B1DECD49A9LL,3UL},{1UL,1UL}},{{7UL,1UL},{1UL,0xDEA862C63D0BF69CLL},{0x22084E5516A0D7FELL,7UL},{0x899A4C7106D404F3LL,0xDC34F0434CE1DC70LL}}};
                    struct S0 l_1540 = {1UL,0x87L,1L,0xF628005DL};
                    uint8_t ***l_1544 = &g_1393;
                    const int32_t **l_1545 = (void*)0;
                    int32_t **l_1546 = (void*)0;
                    int32_t **l_1547 = &g_452;
                    int64_t l_1548[3];
                    uint8_t ****l_1551 = &l_1544;
                    const uint16_t ***l_1562 = &l_1560;
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_1548[i] = 0x83DCE9E70D388BADLL;
                    l_1495[2][2] |= (g_805 ^= (((**g_992) = (safe_mod_func_int32_t_s_s(((g_163[3] |= (l_1529[3][3][1] ^ (safe_rshift_func_int8_t_s_s((safe_mul_func_int8_t_s_s(l_1504[3], 0xA4L)), (safe_unary_minus_func_uint64_t_u(((l_1529[3][3][1] > ((**g_1393) > (safe_sub_func_uint64_t_u_u((!((safe_rshift_func_uint8_t_u_u(0UL, 1)) ^ (((l_1540 , (void*)0) != l_1541) , 0x96L))), 18446744073709551615UL)))) , l_1540.f1))))))) & l_1529[3][3][1]), 0xCE8346B3L))) ^ 65528UL));
                    (*l_1547) = ((~((18446744073709551615UL >= (&g_1394 == ((*l_1544) = &g_1394))) , (((**g_991) = l_1259[1][0][0]) != &g_432[0]))) , (void*)0);
                    l_1548[2] &= g_733;
                    g_79 ^= (safe_lshift_func_int8_t_s_s(((g_163[3] = ((&g_1393 != ((*l_1551) = &g_1393)) | (**g_992))) != (safe_sub_func_int8_t_s_s(((((safe_mod_func_uint64_t_u_u((safe_div_func_int64_t_s_s((g_392[g_1258.f1] = (**g_1478)), ((safe_rshift_func_int8_t_s_u((((*l_1562) = l_1560) != &l_1561), (safe_sub_func_uint8_t_u_u((*g_1394), (*g_1394))))) & g_466.f2))), (**g_1478))) & 0xE36AB0B1L) < (**g_222)) || l_1475), 255UL))), (*g_1118)));
                }
                if (l_1445)
                    break;
                ++g_1565;
            }
            l_1495[0][0] |= ((g_1568 == (func_50((l_1405.f0 != (safe_lshift_func_uint16_t_u_u(((void*)0 != l_1571), 15))), l_1572) , l_1573)) | 1UL);
            for (l_1572.f1 = 0; (l_1572.f1 <= 2); l_1572.f1 += 1)
            { 
                int32_t *l_1576 = &l_1495[2][0];
                (*l_1576) = (l_1575 , l_1474[2][0][1]);
                for (g_466.f1 = 0; (g_466.f1 <= 2); g_466.f1 += 1)
                { 
                    int32_t *l_1599 = &l_1504[3];
                    int i, j, k;
                    if (g_734[l_1572.f1][(g_133.f1 + 4)][g_466.f1])
                        break;
                    (*l_1599) |= (safe_mod_func_int32_t_s_s(((g_734[l_1572.f1][(g_133.f1 + 1)][(g_133.f1 + 1)] && ((l_1581[0] != ((*g_764) = (*g_764))) > ((safe_unary_minus_func_uint32_t_u((safe_add_func_uint32_t_u_u(((((*l_1576) = (g_163[3] = ((safe_lshift_func_int16_t_s_u((-1L), ((safe_rshift_func_int16_t_s_u((safe_sub_func_uint64_t_u_u(((((safe_lshift_func_uint16_t_u_s((g_734[g_133.f1][(l_1572.f1 + 4)][(g_133.f1 + 1)] ^ ((safe_mod_func_uint32_t_u_u((safe_unary_minus_func_uint8_t_u((g_330.f1 < (((*l_1518) = ((**g_992) = 65534UL)) != 65530UL)))), 0x8F59A798L)) == g_734[l_1572.f1][(g_133.f1 + 4)][g_466.f1])), 1)) >= g_734[g_133.f1][(l_1572.f1 + 4)][(g_133.f1 + 1)]) <= l_1572.f0) | l_1254), 0L)), g_734[l_1572.f1][(g_133.f1 + 4)][g_466.f1])) || g_734[g_133.f1][(l_1572.f1 + 4)][(g_133.f1 + 1)]))) == 0x436D8DCC2C8BBDADLL))) && 65535UL) || 2L), g_734[l_1572.f1][(g_133.f1 + 1)][(g_133.f1 + 1)])))) <= 1UL))) && l_1523[0]), l_1598[2]));
                }
            }
            for (g_1440 = 0; (g_1440 <= 2); g_1440 += 1)
            { 
                int64_t l_1613 = 7L;
                int32_t *l_1616[5][3] = {{&l_1474[1][0][2],&l_1260,&l_1474[1][0][2]},{&l_1495[1][2],&l_1495[1][2],&l_1495[1][2]},{&l_1474[1][0][2],&l_1260,&l_1474[1][0][2]},{&l_1495[1][2],&l_1495[1][2],&l_1495[1][2]},{&l_1474[1][0][2],&l_1260,&l_1474[1][0][2]}};
                int i, j;
                l_1474[0][0][1] = ((65535UL || (+((((safe_rshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((8UL && ((safe_mod_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u(((0x8501A54AL & ((safe_rshift_func_int8_t_s_u((((**g_1393) = l_1613) , 0x63L), (0x10L != (safe_mod_func_int16_t_s_s((l_1504[3] >= 0L), 0xAD2AL))))) < l_24[2])) == l_1572.f1), 4294967290UL)), l_1523[1])) < 1UL)), g_1193)), 6)) & 0xB196327477D0291ALL) && (-8L)) & g_387))) < (**g_764));
                for (l_1405.f0 = 0; (l_1405.f0 <= 2); l_1405.f0 += 1)
                { 
                    uint8_t l_1617 = 8UL;
                    struct S0 *l_1621 = (void*)0;
                    struct S0 **l_1620 = &l_1621;
                    ++l_1617;
                    (*l_1620) = (g_465 = &g_1258);
                    return g_1261.f1;
                }
            }
        }
        if ((((safe_sub_func_uint64_t_u_u((((l_1253 |= ((((safe_div_func_uint8_t_u_u((safe_add_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_u((l_1481 == (safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_u((+0UL), 4)), (l_1637 == (l_1638 , &g_1393))))), 1)) || (((((***l_1637) = ((safe_div_func_int16_t_s_s(((l_1641[1] != (**g_1375)) == l_1481), g_505[5].f2)) < (*g_765))) | l_1495[0][0]) ^ l_24[0]) && 0xEEECD2A88A1DE391LL)), (*g_993))), 65535UL)), l_1405.f0)) & 0x6F1BL) ^ 0x8B2BL) && l_1524)) && 0x3B0E2F43FF978204LL) && (**g_1393)), 0L)) , (void*)0) == (void*)0))
        { 
            struct S0 l_1644 = {18446744073709551615UL,0x8DL,-5L,-1L};
            struct S0 *l_1645 = &g_466;
            struct S1 l_1646 = {7L,0x0EL,18446744073709551615UL};
            int32_t *l_1647 = &l_1495[1][2];
            int32_t *l_1648[1][3];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_1648[i][j] = &l_1644.f3;
            }
lbl_1649:
            g_1258 = ((*l_1645) = l_1644);
            g_466.f3 = ((*l_1647) = (l_1646 , l_1644.f0));
            if (l_1644.f2)
                goto lbl_1649;
        }
        else
        { 
            struct S1 l_1662[5] = {{0xC38A3AF09D620F43LL,248UL,1UL},{0xC38A3AF09D620F43LL,248UL,1UL},{0xC38A3AF09D620F43LL,248UL,1UL},{0xC38A3AF09D620F43LL,248UL,1UL},{0xC38A3AF09D620F43LL,248UL,1UL}};
            uint8_t *l_1668 = &g_89[4][0][4];
            int8_t *l_1673 = &g_190;
            int8_t **l_1672 = &l_1673;
            int8_t ***l_1671 = &l_1672;
            int32_t *l_1677 = &l_24[2];
            int i;
            (*l_1677) ^= ((((l_1481 , ((((((safe_sub_func_uint64_t_u_u((safe_rshift_func_int8_t_s_u((safe_rshift_func_uint16_t_u_u((g_505[3] , ((*l_1518) = (safe_mul_func_uint8_t_u_u((--(**g_1393)), l_1575.f0)))), 4)), 6)), ((*g_1479) = (((safe_rshift_func_int8_t_s_s(((18446744073709551615UL != (l_1662[2] , (safe_add_func_int32_t_s_s((safe_mul_func_uint8_t_u_u((((*l_1668) = l_1667) || (safe_mul_func_int8_t_s_s(0x29L, (-8L)))), 0xC3L)), 0L)))) == (-1L)), l_1320)) , l_1671) != l_1674[1])))) > l_1362) > l_1572.f1) | 0x8E83DDF6L) , l_1662[2].f2) , (*g_1394))) || l_1662[2].f0) , 2L) & l_1667);
        }
        l_1260 = (safe_add_func_uint8_t_u_u((**g_1393), (((g_1229 = g_771[0][2][0]) || (safe_mul_func_int16_t_s_s(((g_1229 = (0L && (safe_lshift_func_int16_t_s_s((safe_mod_func_int16_t_s_s((l_1495[0][0] |= (l_1260 ^ (safe_div_func_uint64_t_u_u(0xFE27F0A2D2E68131LL, l_1504[3])))), (safe_mod_func_uint32_t_u_u(l_1445, l_1494[0])))), g_1690)))) , l_1362), l_1691[0][0][0]))) & l_1405.f1)));
    }
    return l_1481;
}



static const int32_t  func_2(int32_t  p_3, struct S1  p_4, const uint16_t  p_5, int32_t  p_6, uint64_t  p_7)
{ 
    int32_t *l_1262 = (void*)0;
    int32_t l_1263 = 0x78AC3C3AL;
    int32_t *l_1264[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    int i;
    g_805 ^= (l_1263 &= 0x80B55BA4L);
    return p_4.f0;
}



static uint16_t  func_19(uint8_t  p_20, struct S0  p_21)
{ 
    return p_21.f2;
}



static uint64_t  func_22(uint32_t  p_23)
{ 
    uint32_t l_28 = 0x74B6046EL;
    int8_t *l_71 = &g_72;
    uint16_t *l_73[5][5] = {{&g_74,&g_74,&g_74,&g_74,&g_74},{&g_74,&g_74,&g_74,&g_74,&g_74},{&g_74,&g_74,&g_74,&g_74,&g_74},{&g_74,(void*)0,&g_74,&g_74,&g_74},{&g_74,&g_74,(void*)0,&g_74,&g_74}};
    int32_t l_75 = 0L;
    struct S1 l_483 = {0x7318A98FE82B31B0LL,0UL,18446744073709551615UL};
    struct S1 l_487 = {-5L,255UL,18446744073709551615UL};
    int64_t *l_503 = &g_128.f0;
    int32_t l_504[3];
    struct S1 ****l_1221 = &g_1163[0][3][2];
    int32_t *l_1225 = &g_466.f3;
    int16_t l_1227 = 0x7C97L;
    int i, j;
    for (i = 0; i < 3; i++)
        l_504[i] = 0xD0424A25L;
    if ((safe_mul_func_uint8_t_u_u((g_27 < l_28), (g_27 & (((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s(((safe_mul_func_uint16_t_u_u((!func_36((l_504[1] &= (g_432[1] = (safe_add_func_int8_t_s_s(l_28, ((((!((((*l_503) = (((func_44(((func_50(func_53((l_75 = (safe_add_func_int32_t_s_s((((safe_lshift_func_uint16_t_u_s((((safe_sub_func_int8_t_s_s(((safe_mod_func_uint32_t_u_u((~(p_23 & (((*l_71) = (p_23 > ((!(safe_rshift_func_uint8_t_u_s(0x8FL, 2))) || l_28))) | g_27))), 0xD33F116EL)) != g_27), l_28)) > g_27) || 0UL), 5)) & 18446744073709551612UL) == (-1L)), 0x3986B299L))), g_27, l_28, p_23, l_28), l_483) , l_28) & (-6L)), p_23, l_483.f0, p_23, l_487) & p_23) , 0xF4D79DD5L) <= l_487.f2)) < g_330.f1) >= l_28)) > g_327[4][0]) ^ l_28) & g_466.f3))))), l_483.f2, g_505[5], p_23)), l_487.f2)) > l_483.f0), 0)), g_733)) <= 0x3035C8E9E9BF3EECLL) > 1L)))))
    { 
        struct S1 *****l_1222 = (void*)0;
        struct S1 *****l_1223 = &l_1221;
        int32_t *l_1224[3];
        int i;
        for (i = 0; i < 3; i++)
            l_1224[i] = &g_805;
        (*l_1223) = l_1221;
        l_1225 = l_1224[1];
        g_79 |= (g_386 = 0xC3551D2BL);
    }
    else
    { 
        int32_t *l_1226[6];
        int16_t l_1231 = 0xE9B4L;
        int i;
        for (i = 0; i < 6; i++)
            l_1226[i] = (void*)0;
        (*l_1225) = p_23;
        ++g_1234;
        return p_23;
    }
    for (g_466.f0 = 13; (g_466.f0 == 23); g_466.f0++)
    { 
        uint32_t l_1244 = 0UL;
        for (g_79 = 0; (g_79 == (-17)); g_79--)
        { 
            struct S0 l_1241[2] = {{0x81CAF264L,0UL,0x3236A749L,-9L},{0x81CAF264L,0UL,0x3236A749L,-9L}};
            int32_t *l_1245 = &l_75;
            int i;
            (*l_1245) ^= (((0x0723DDA3L == p_23) == p_23) != ((*l_1225) <= (l_1241[1] , (safe_lshift_func_uint8_t_u_s((l_1241[1].f1 , g_190), l_1244)))));
        }
    }
    return (*l_1225);
}



static int16_t  func_36(uint16_t  p_37, uint16_t  p_38, const struct S2  p_39, const uint16_t  p_40)
{ 
    uint16_t l_508 = 0x51F5L;
    int32_t l_531 = (-10L);
    int32_t l_536 = 0x288F5D08L;
    int32_t l_537 = (-1L);
    int32_t l_603 = (-1L);
    struct S0 l_691 = {18446744073709551612UL,0xE2L,-10L,-3L};
    struct S2 l_694[4][1][6] = {{{{0x7A9BC827L,0x56L,-7L},{0x7A9BC827L,0x56L,-7L},{0x7A9BC827L,0x56L,-7L},{0x7A9BC827L,0x56L,-7L},{0x7A9BC827L,0x56L,-7L},{0x7A9BC827L,0x56L,-7L}}},{{{0x7A9BC827L,0x56L,-7L},{0x7A9BC827L,0x56L,-7L},{0x7A9BC827L,0x56L,-7L},{0x7A9BC827L,0x56L,-7L},{0x7A9BC827L,0x56L,-7L},{0x7A9BC827L,0x56L,-7L}}},{{{0x7A9BC827L,0x56L,-7L},{0x7A9BC827L,0x56L,-7L},{0x7A9BC827L,0x56L,-7L},{0x7A9BC827L,0x56L,-7L},{0x7A9BC827L,0x56L,-7L},{0x7A9BC827L,0x56L,-7L}}},{{{0x7A9BC827L,0x56L,-7L},{0x7A9BC827L,0x56L,-7L},{0x7A9BC827L,0x56L,-7L},{0x7A9BC827L,0x56L,-7L},{0x7A9BC827L,0x56L,-7L},{0x7A9BC827L,0x56L,-7L}}}};
    uint32_t * const *l_695 = &g_223;
    const struct S0 **l_727 = (void*)0;
    struct S1 *l_767 = &g_768[0];
    int8_t *l_813 = (void*)0;
    uint16_t *l_851 = (void*)0;
    uint16_t **l_850[6] = {&l_851,(void*)0,(void*)0,&l_851,(void*)0,(void*)0};
    int32_t l_858 = 0L;
    struct S2 l_872 = {-1L,1L,0x32A4DEABL};
    uint8_t l_885 = 1UL;
    int64_t * const l_926 = &g_128.f0;
    uint64_t *l_931[4][1][7] = {{{&g_772,(void*)0,(void*)0,&g_772,&g_231[1][5][0],&g_589,(void*)0}},{{&g_589,&g_589,(void*)0,&g_231[1][5][0],&g_231[1][5][0],(void*)0,&g_589}},{{&g_231[1][5][0],&g_589,&g_231[0][2][0],&g_231[1][3][0],(void*)0,(void*)0,(void*)0}},{{&g_231[0][2][0],&g_589,&g_231[1][5][0],&g_589,&g_231[0][2][0],&g_231[1][3][0],(void*)0}}};
    const uint32_t *l_962 = &g_604;
    const uint32_t **l_961 = &l_962;
    const uint32_t ***l_960 = &l_961;
    const uint32_t **** const l_959 = &l_960;
    const uint32_t **** const *l_958 = &l_959;
    int32_t l_1012 = 0xC6E81CA4L;
    int32_t l_1040 = 0L;
    int32_t *l_1139 = &g_330.f0;
    int32_t *l_1140 = &g_79;
    int i, j, k;
    for (g_72 = 4; (g_72 != (-24)); --g_72)
    { 
        int32_t l_516 = 0L;
        int16_t l_558 = (-1L);
        int32_t l_571[5];
        uint32_t l_572 = 2UL;
        int32_t l_588[2][7] = {{4L,(-1L),0x696DF63DL,0x696DF63DL,(-1L),4L,(-1L)},{0L,4L,4L,0L,(-1L),0L,4L}};
        int32_t l_630[4][1][1] = {{{0xE5227E56L}},{{0x62190C79L}},{{0xE5227E56L}},{{0x62190C79L}}};
        uint64_t l_665[3];
        uint16_t l_719[1][2];
        int64_t *l_726 = &g_392[1];
        int16_t l_729 = 0x1136L;
        uint64_t l_737 = 0x9047A34AC26EF137LL;
        const int32_t l_750 = (-5L);
        struct S2 l_780 = {8L,-1L,-2L};
        int64_t l_819 = 1L;
        struct S0 l_837 = {1UL,0xE0L,0x4B8624E9L,0x72CCE2BBL};
        uint32_t **l_857[6] = {&g_223,&g_223,&g_223,&g_223,&g_223,&g_223};
        int32_t *l_942 = &l_630[0][0][0];
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_571[i] = 0xFEABFEDDL;
        for (i = 0; i < 3; i++)
            l_665[i] = 1UL;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_719[i][j] = 65532UL;
        }
    }
    l_694[2][0][5] = g_330;
    if ((l_872.f0 < (&l_767 == &g_127)))
    { 
        int16_t *l_946 = &g_163[3];
        uint32_t ***l_953 = &g_222;
        uint32_t ****l_952 = &l_953;
        uint32_t *****l_951[6];
        int8_t *l_963 = &l_694[1][0][1].f1;
        struct S1 l_964[4] = {{0x266CF80DFF92F940LL,0x87L,1UL},{0x266CF80DFF92F940LL,0x87L,1UL},{0x266CF80DFF92F940LL,0x87L,1UL},{0x266CF80DFF92F940LL,0x87L,1UL}};
        int32_t * const l_965[5][6] = {{(void*)0,(void*)0,&g_330.f0,(void*)0,(void*)0,&g_330.f0},{(void*)0,(void*)0,&g_330.f0,(void*)0,(void*)0,&g_330.f0},{(void*)0,(void*)0,&g_330.f0,(void*)0,(void*)0,&g_330.f0},{(void*)0,(void*)0,&g_330.f0,(void*)0,(void*)0,&g_330.f0},{(void*)0,(void*)0,&g_330.f0,(void*)0,(void*)0,&g_330.f0}};
        int32_t **l_966 = &g_452;
        uint16_t **l_1075 = &l_851;
        uint32_t l_1120 = 0x5C65652AL;
        int i, j;
        for (i = 0; i < 6; i++)
            l_951[i] = &l_952;
        (*g_452) = (((*l_946) = g_466.f3) , (safe_sub_func_uint16_t_u_u((g_505[5] , (l_691.f3 == (((-1L) || ((*l_963) = ((safe_sub_func_int32_t_s_s(l_872.f0, (l_951[1] != ((safe_add_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_s(((g_505[5] , g_734[2][0][1]) > p_37), p_39.f1)), (*g_765))) , l_958)))) != 4294967290UL))) <= g_356))), l_691.f2)));
        (*l_966) = ((l_964[0] , (*g_127)) , l_965[4][4]);
        for (g_133.f1 = 1; (g_133.f1 <= 4); g_133.f1 += 1)
        { 
            struct S2 *l_967[3];
            struct S0 l_976 = {18446744073709551611UL,0x83L,0xA72E1C78L,0L};
            int8_t l_982 = (-1L);
            int i;
            for (i = 0; i < 3; i++)
                l_967[i] = &l_694[1][0][3];
            g_330 = (((p_39 , 9UL) , (*g_127)) , p_39);
            for (g_466.f1 = 0; (g_466.f1 <= 4); g_466.f1 += 1)
            { 
                uint32_t **l_968 = &g_223;
                (**l_952) = l_968;
            }
            l_976.f3 = ((((*g_765) < ((((l_872.f0 |= 0x8DB39B9AL) & ((safe_div_func_uint8_t_u_u((0x7BL ^ ((safe_div_func_uint8_t_u_u((((safe_mod_func_int64_t_s_s((g_330 , (~(l_976 , 0x93F8L))), ((*l_926) |= (safe_unary_minus_func_uint64_t_u((safe_sub_func_int64_t_s_s((((((safe_add_func_uint8_t_u_u(((p_39.f1 || 0xC25CL) & (**g_222)), g_768[0].f0)) != 0x76936F9060C4F633LL) , l_976.f1) == l_694[1][0][1].f1) , p_40), 0xF4AB7D8FBCDBC1E8LL))))))) | 0x4DF32133L) > p_39.f0), 0xD0L)) , g_128.f0)), 251UL)) == p_40)) && 0xA2L) != p_38)) > (**g_764)) && g_79);
            if (l_982)
                continue;
        }
        for (l_508 = (-2); (l_508 <= 49); l_508++)
        { 
            uint16_t l_985[4] = {0x970DL,0x970DL,0x970DL,0x970DL};
            struct S0 l_1053 = {0xA269E0F1L,5UL,0x0BAFC223L,0xE18AE90CL};
            struct S0 *l_1054 = (void*)0;
            struct S0 *l_1055[7][4][1] = {{{&g_466},{&l_691},{&g_466},{&g_466}},{{&l_691},{&g_466},{&g_466},{&l_691}},{{&g_466},{&g_466},{&l_691},{&g_466}},{{&l_691},{&g_466},{&l_691},{&l_691}},{{&g_466},{&l_691},{&l_691},{&g_466}},{{&l_691},{&l_691},{&g_466},{&l_691}},{{&l_691},{&g_466},{&l_691},{&l_691}}};
            uint8_t *l_1062[7] = {&g_466.f1,&g_466.f1,&g_466.f1,&g_466.f1,&g_466.f1,&g_466.f1,&g_466.f1};
            struct S1 *l_1064 = (void*)0;
            uint64_t *l_1094 = &g_231[1][2][0];
            uint8_t l_1114 = 255UL;
            uint32_t **l_1119 = &g_223;
            int32_t l_1121 = (-1L);
            int i, j, k;
            if ((((*g_223) || (((((func_50(l_985[2], func_50(((((((safe_unary_minus_func_int8_t_s(0x70L)) , &g_127) == (void*)0) >= (safe_add_func_uint16_t_u_u((safe_div_func_int32_t_s_s(0xE6782C75L, (g_466.f3 = p_39.f1))), 0x4337L))) < 0x75CD6790E225EC84LL) <= l_985[3]), (*l_767))) , g_991) == &g_992) < g_117) < 0x8EEE3738L) == 0xF6L)) || p_39.f0))
            { 
                struct S2 l_1011[4][1][7] = {{{{0x3097EF8DL,0L,-7L},{-5L,-8L,0xC13ECD62L},{0xECFC87C2L,0L,0xB4347D6CL},{-5L,-8L,0xC13ECD62L},{0x3097EF8DL,0L,-7L},{-1L,0xBAL,-1L},{-1L,0xBAL,-1L}}},{{{0x3097EF8DL,0L,-7L},{-5L,-8L,0xC13ECD62L},{0xECFC87C2L,0L,0xB4347D6CL},{-5L,-8L,0xC13ECD62L},{0x3097EF8DL,0L,-7L},{-1L,0xBAL,-1L},{-1L,0xBAL,-1L}}},{{{0x3097EF8DL,0L,-7L},{-5L,-8L,0xC13ECD62L},{0xECFC87C2L,0L,0xB4347D6CL},{-5L,-8L,0xC13ECD62L},{0x3097EF8DL,0L,-7L},{-1L,0xBAL,-1L},{-1L,0xBAL,-1L}}},{{{0x3097EF8DL,0L,-7L},{-5L,-8L,0xC13ECD62L},{0xECFC87C2L,0L,0xB4347D6CL},{-5L,-8L,0xC13ECD62L},{0x3097EF8DL,0L,-7L},{-1L,0xBAL,-1L},{-1L,0xBAL,-1L}}}};
                struct S1 * const l_1022 = (void*)0;
                int32_t l_1023 = (-1L);
                uint32_t *l_1043 = (void*)0;
                uint32_t *l_1044 = (void*)0;
                uint32_t *l_1045 = &g_357;
                int i, j, k;
                for (g_716 = 0; (g_716 <= 2); g_716 += 1)
                { 
                    const int32_t l_1005 = 0L;
                    l_694[1][0][1].f0 ^= ((safe_rshift_func_uint16_t_u_s(((safe_mod_func_int64_t_s_s((safe_mod_func_uint32_t_u_u((((**g_992) = l_985[2]) | ((safe_lshift_func_int16_t_s_u(1L, g_1002)) ^ 0xADCCL)), (safe_rshift_func_uint16_t_u_s(p_39.f0, l_536)))), g_128.f2)) || l_1005), 10)) | l_1005);
                }
                for (l_537 = 0; (l_537 != (-8)); l_537 = safe_sub_func_uint64_t_u_u(l_537, 8))
                { 
                    uint32_t l_1008 = 4294967286UL;
                    l_1008++;
                    g_330 = (l_1011[1][0][1] = g_505[5]);
                    if (l_1012)
                        break;
                }
                l_1023 ^= (g_392[0] > (((**g_992) = (((((g_89[6][0][4] , ((((((safe_mod_func_uint32_t_u_u(((safe_add_func_uint64_t_u_u(((**g_764) = ((~p_39.f2) , l_872.f2)), (safe_rshift_func_uint8_t_u_u(((l_1012 = (safe_mod_func_int64_t_s_s((g_473[5] ^ (l_1022 != l_1022)), 4UL))) > 4294967293UL), 6)))) || g_231[0][4][0]), l_1011[1][0][1].f0)) != p_39.f0) , p_39.f0) , g_356) | p_38) || 0x35L)) ^ l_694[1][0][1].f0) >= (*g_993)) & 0x75C3L) == p_39.f0)) > g_771[0][3][0]));
                if ((((safe_add_func_uint8_t_u_u((0x70A7L == l_531), (safe_rshift_func_uint8_t_u_s((((p_37++) < (((*l_1045) = (safe_lshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((g_72 ^= (safe_mod_func_uint32_t_u_u(l_1011[1][0][1].f2, (safe_add_func_int8_t_s_s(((p_39.f1 , (l_1040 > (((safe_add_func_uint32_t_u_u((0x69L > (((l_1011[1][0][1].f1 , 0x6EE0L) > 4L) < l_1011[1][0][1].f1)), 8L)) >= p_39.f1) == p_39.f0))) || 0xB595L), l_985[3]))))), p_39.f0)), 5))) , (*g_993))) || g_602), l_1011[1][0][1].f0)))) & g_432[1]) , 0x811263D6L))
                { 
                    return p_39.f1;
                }
                else
                { 
                    struct S2 *l_1046 = &l_1011[3][0][5];
                    (*l_1046) = g_330;
                }
            }
            else
            { 
                (*l_966) = (void*)0;
            }
            g_805 = ((((*l_926) |= (((***l_953) = (safe_sub_func_int16_t_s_s((g_1065 = ((safe_div_func_int32_t_s_s(1L, ((0x30L | p_39.f2) , (safe_div_func_int32_t_s_s((((((*l_946) = ((g_466 = l_1053) , (((g_1063[0] = (safe_mul_func_uint8_t_u_u(l_691.f1, ((--g_264) , (safe_add_func_int8_t_s_s(0L, 0UL)))))) < p_40) != 0L))) < l_536) , (void*)0) != l_1064), p_39.f2))))) , 0x394CL)), l_1053.f3))) && l_985[2])) | l_1053.f1) <= g_131.f1);
            for (g_387 = 0; (g_387 <= 1); g_387 += 1)
            { 
                int16_t l_1097 = 0L;
                int32_t l_1098 = (-1L);
                const int32_t *l_1099[6] = {&l_1012,&l_1012,&l_1012,&l_1012,&l_1012,&l_1012};
                const int32_t **l_1100[4][2];
                const int8_t **l_1115 = (void*)0;
                const int8_t ***l_1116[2][3] = {{&l_1115,&l_1115,&l_1115},{&l_1115,&l_1115,&l_1115}};
                int i, j;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_1100[i][j] = (void*)0;
                }
                if (g_392[g_387])
                    break;
                l_1098 &= ((safe_lshift_func_uint8_t_u_u(0UL, (safe_lshift_func_uint8_t_u_u((((safe_lshift_func_uint16_t_u_u((safe_mod_func_int16_t_s_s((l_1053.f0 == (+(l_1075 != ((safe_div_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_u(((*g_993)++), (safe_add_func_int8_t_s_s((((safe_lshift_func_uint16_t_u_s((safe_rshift_func_int16_t_s_s((safe_mod_func_int32_t_s_s((((void*)0 != l_1094) >= ((((safe_mul_func_int16_t_s_s(0x0B72L, l_1097)) , 0x99FFL) > p_38) != p_39.f2)), p_37)), g_1002)), 13)) , (-1L)) < g_768[0].f2), g_330.f2)))) <= g_392[g_387]), g_163[1])), g_734[0][3][3])), l_985[2])) , (void*)0)))), 65535UL)), 12)) && (*g_765)) > l_691.f3), l_1097)))) <= g_466.f3);
                g_1101 = l_1099[5];
                l_1121 &= (g_327[4][1] <= ((safe_lshift_func_uint16_t_u_s((((safe_mul_func_uint16_t_u_u(((**g_992) ^= p_40), p_39.f1)) == ((l_1053.f3 = ((*l_963) = (((((safe_rshift_func_uint8_t_u_s(((safe_div_func_int8_t_s_s((0x1A70D0CEAF31B2B2LL & (l_1114 <= ((g_1117[0][0] = l_1115) != ((0xE1DCL != 0xE77CL) , (void*)0)))), g_386)) == 0x9B0D9149L), p_38)) , l_1119) == l_1119) & p_37) || p_39.f0))) ^ l_1053.f2)) & p_37), 0)) != l_1120));
            }
        }
        for (g_386 = 10; (g_386 == 17); g_386++)
        { 
            return g_505[5].f0;
        }
    }
    else
    { 
        for (l_531 = 0; (l_531 != (-7)); l_531 = safe_sub_func_int32_t_s_s(l_531, 1))
        { 
            (*g_452) = l_537;
        }
        return p_37;
    }
    if ((safe_lshift_func_uint16_t_u_u(((+0x04242E6372BCE6DELL) & ((((0x33253D36612BE3C3LL & (safe_rshift_func_uint16_t_u_u(l_872.f2, (p_37++)))) , ((l_537 = 0x6766D11BD13E5FEFLL) & (((**l_695)--) != ((*l_1140) = ((*l_1139) = (l_694[1][0][1].f2 > (safe_div_func_uint64_t_u_u((safe_div_func_int32_t_s_s((&g_264 == &g_94), p_39.f0)), p_38)))))))) && p_39.f0) | g_505[5].f1)), 4)))
    { 
        uint16_t l_1141 = 4UL;
        (*l_1140) |= (*l_1139);
        l_1141 |= (0x6C84BD6CC27DE408LL && (*l_1139));
    }
    else
    { 
        int32_t *l_1142 = &l_1040;
        int32_t *l_1143 = (void*)0;
        int32_t *l_1144[5] = {&l_691.f3,&l_691.f3,&l_691.f3,&l_691.f3,&l_691.f3};
        int16_t l_1210 = 0x18F2L;
        int64_t l_1211[5];
        int32_t l_1213 = 0L;
        int i;
        for (i = 0; i < 5; i++)
            l_1211[i] = 0L;
        g_1145++;
        for (g_330.f0 = 0; (g_330.f0 != 4); g_330.f0 = safe_add_func_uint16_t_u_u(g_330.f0, 2))
        { 
            --g_1151;
        }
        for (l_691.f3 = 0; (l_691.f3 >= (-17)); l_691.f3--)
        { 
            int64_t l_1191[7][2][2] = {{{3L,3L},{3L,3L}},{{3L,3L},{3L,3L}},{{3L,3L},{3L,3L}},{{3L,3L},{3L,3L}},{{3L,3L},{3L,3L}},{{3L,3L},{3L,3L}},{{3L,3L},{3L,3L}}};
            int32_t l_1192[2][5][4] = {{{0x37452ED1L,0x37452ED1L,(-4L),0x360B2B51L},{0x360B2B51L,0x7A6ABF00L,(-4L),0x7A6ABF00L},{0x37452ED1L,0x87F68F78L,0xCDD77D99L,(-4L)},{0x7A6ABF00L,0x87F68F78L,0x87F68F78L,0x7A6ABF00L},{0x87F68F78L,0x7A6ABF00L,0x37452ED1L,0x360B2B51L}},{{0x87F68F78L,0x37452ED1L,0x87F68F78L,0xCDD77D99L},{0x7A6ABF00L,0x360B2B51L,0xCDD77D99L,0xCDD77D99L},{0x37452ED1L,0x37452ED1L,(-4L),0x360B2B51L},{0x360B2B51L,0x7A6ABF00L,(-4L),0x7A6ABF00L},{0x37452ED1L,0x87F68F78L,0xCDD77D99L,(-4L)}}};
            int i, j, k;
            for (l_691.f0 = 0; (l_691.f0 == 6); l_691.f0++)
            { 
                struct S1 ***l_1165 = (void*)0;
                int32_t l_1166 = (-2L);
                int32_t l_1189 = 0xBE9A1B7DL;
                (*l_1139) = 0x5DF8D1D7L;
                for (g_466.f1 = (-5); (g_466.f1 >= 46); g_466.f1 = safe_add_func_uint8_t_u_u(g_466.f1, 8))
                { 
                    struct S1 **l_1161 = &g_127;
                    struct S1 ***l_1160 = &l_1161;
                    struct S1 ****l_1162[2];
                    int16_t *l_1178 = &g_163[3];
                    int32_t l_1186 = 0x23D17519L;
                    int8_t *l_1187 = &g_190;
                    int8_t *l_1188 = &g_356;
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1162[i] = &l_1160;
                    l_1165 = (g_1163[0][0][3] = l_1160);
                    (**l_1165) = (void*)0;
                    if (l_1166)
                        break;
                    (*l_1142) = (((*l_926) = p_39.f2) & ((*l_1139) > (+((0xEEL && ((*l_1188) |= (safe_add_func_uint64_t_u_u((safe_div_func_uint64_t_u_u((safe_add_func_uint64_t_u_u(((((*l_1178) |= (*l_1139)) <= ((((***g_991) , ((safe_lshift_func_int8_t_s_u(((*l_1187) = (((safe_mod_func_int64_t_s_s(((((~((l_1166 = (safe_lshift_func_uint16_t_u_u(((p_39.f0 , (*l_1140)) >= l_1166), (***g_991)))) , g_330.f1)) & (*l_1139)) , g_805) == 65528UL), l_1186)) || 7UL) ^ 0x98L)), 4)) || 3UL)) >= g_466.f0) > (*l_1139))) != 0x00DBC946L), 18446744073709551606UL)), g_466.f2)), g_771[0][2][0])))) >= l_1189))));
                }
            }
            ++g_1193;
        }
        (*l_1142) &= ((safe_add_func_int8_t_s_s((g_89[4][0][4] >= (safe_add_func_uint8_t_u_u((((((g_505[1] , 0x2AD9L) != ((safe_sub_func_int32_t_s_s((((g_1212 = (safe_mul_func_int16_t_s_s((safe_div_func_uint64_t_u_u(((((g_392[1] , ((safe_add_func_int8_t_s_s(0xDDL, (safe_div_func_uint16_t_u_u(((***g_991) ^= 65527UL), l_1210)))) , 0xD139C8C9L)) != (*l_1140)) , (void*)0) == &g_1164), 4UL)), l_1211[0]))) == (*l_1139)) <= g_392[1]), 0xD4770981L)) || g_264)) && p_39.f1) < g_330.f2) || g_264), l_1213))), 0x9CL)) , g_330.f1);
        for (l_531 = 5; (l_531 >= 0); l_531 -= 1)
        { 
            return p_39.f1;
        }
    }
    for (g_387 = 0; (g_387 > 55); ++g_387)
    { 
        uint8_t l_1216 = 0xBBL;
        int32_t *l_1219 = &l_603;
        int32_t **l_1220[6][4] = {{&g_452,&l_1140,&l_1219,&l_1140},{&l_1139,&l_1140,&l_1140,&l_1139},{&l_1139,(void*)0,&l_1219,&g_452},{&g_452,&l_1139,&g_452,&l_1139},{&l_1140,&l_1139,&l_1140,&l_1139},{&g_452,&l_1139,&g_452,&g_452}};
        int i, j;
        (*l_1140) &= 0xB33DEA70L;
        l_1216--;
        (*l_1139) |= 0x3FEE6468L;
        l_1140 = l_1219;
    }
    return p_39.f2;
}



static int32_t  func_44(int32_t  p_45, int32_t  p_46, int8_t  p_47, uint64_t  p_48, struct S1  p_49)
{ 
    int64_t *l_497[3];
    int32_t l_498 = 0x31A58568L;
    int32_t *l_499 = (void*)0;
    int32_t l_500 = 1L;
    int32_t **l_501[1][4][5] = {{{&g_452,(void*)0,&l_499,&g_452,&g_452},{(void*)0,&g_452,(void*)0,&l_499,&g_452},{(void*)0,&g_452,&g_452,&g_452,(void*)0},{(void*)0,&g_452,&g_452,(void*)0,&g_452}}};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_497[i] = (void*)0;
    l_500 ^= (safe_mod_func_uint16_t_u_u(4UL, (safe_add_func_int16_t_s_s(0x37E3L, (safe_div_func_int64_t_s_s(p_46, ((g_330.f2 <= ((((safe_unary_minus_func_uint8_t_u(((l_497[2] != l_497[2]) < ((((-3L) < 0x4F948275L) || 0x9AC4A36EL) , 2L)))) != 18446744073709551612UL) , l_498) != g_218)) & 1UL)))))));
    g_452 = &g_386;
    (*g_452) = (*g_452);
    (*g_452) |= (p_46 = (!p_49.f2));
    return (*g_452);
}



static struct S1  func_50(uint32_t  p_51, struct S1  p_52)
{ 
    int32_t *l_484 = &g_79;
    int32_t **l_485 = &l_484;
    struct S1 l_486 = {0xC43AD8D63799410ELL,248UL,1UL};
    (*l_485) = l_484;
    return l_486;
}



static uint32_t  func_53(uint16_t  p_54, const uint64_t  p_55, uint32_t  p_56, int16_t  p_57, int16_t  p_58)
{ 
    uint16_t l_105 = 0x0710L;
    const int32_t *l_111 = &g_79;
    struct S1 *l_130 = &g_131;
    int32_t l_180 = (-5L);
    uint32_t *l_217 = &g_218;
    struct S0 l_220 = {0x185158CCL,7UL,0x551306FFL,0x73575615L};
    uint64_t l_249 = 0x49581409FF84D383LL;
    int8_t *l_256 = &g_190;
    uint16_t l_394[7][3] = {{0UL,0UL,4UL},{0UL,0x4972L,0x4972L},{4UL,0x02A4L,0x55CBL},{0UL,0x9CFFL,0xAFA8L},{4UL,65535UL,0x02A4L},{0x4972L,0x4972L,0UL},{0x55CBL,65535UL,65535UL}};
    const uint32_t l_448 = 0x545ED4EAL;
    int8_t **l_459 = &l_256;
    int8_t ***l_458[2];
    int i, j;
    for (i = 0; i < 2; i++)
        l_458[i] = &l_459;
lbl_354:
    for (g_74 = 24; (g_74 != 13); g_74--)
    { 
        int32_t *l_78 = &g_79;
        int32_t *l_80 = &g_79;
        int32_t *l_81 = &g_79;
        int32_t *l_82 = &g_79;
        int32_t *l_83 = &g_79;
        int32_t *l_84 = &g_79;
        int32_t *l_85 = &g_79;
        int32_t *l_86 = &g_79;
        int32_t *l_87 = &g_79;
        int32_t *l_88[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        uint8_t l_113 = 1UL;
        const int8_t *l_174 = (void*)0;
        int i;
        ++g_89[4][0][4];
        for (p_57 = 4; (p_57 >= 0); p_57 -= 1)
        { 
            struct S1 *l_132[4] = {&g_131,&g_131,&g_131,&g_131};
            uint32_t l_205 = 18446744073709551615UL;
            int i;
            if (((g_72 , ((g_89[4][0][4] , (((safe_lshift_func_int8_t_s_s((g_94 && 6UL), 2)) == 18446744073709551615UL) , ((safe_sub_func_uint64_t_u_u(((safe_mul_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s(p_57, ((safe_div_func_uint32_t_u_u((g_89[4][0][4] && g_89[3][0][0]), 0x26AB7991L)) , g_27))), g_89[4][0][2])), g_79)) <= g_89[4][0][4]), 0x96A4AF1292777EF5LL)) ^ 0x73L))) || 1UL)) , l_105))
            { 
                return g_94;
            }
            else
            { 
                int i;
                l_88[p_57] = l_78;
            }
            for (g_94 = 0; (g_94 <= 26); ++g_94)
            { 
                const int32_t *l_110 = &g_79;
                int32_t l_116 = 0L;
                int8_t *l_126 = &g_72;
                int8_t **l_125[3][5] = {{&l_126,&l_126,&l_126,&l_126,&l_126},{&l_126,&l_126,(void*)0,&l_126,&l_126},{&l_126,&l_126,&l_126,&l_126,&l_126}};
                int8_t ***l_124 = &l_125[1][1];
                int i, j;
                if (p_56)
                    break;
                for (l_105 = 28; (l_105 <= 13); l_105 = safe_sub_func_uint8_t_u_u(l_105, 3))
                { 
                    int8_t l_112 = 0x4EL;
                    l_111 = l_110;
                    --l_113;
                    ++g_117;
                    (*l_84) |= ((safe_sub_func_uint8_t_u_u(p_55, g_89[4][0][4])) || 0UL);
                }
                (*l_124) = (void*)0;
                if ((*l_111))
                    continue;
            }
            for (g_94 = 0; (g_94 <= 0); g_94 += 1)
            { 
                int8_t l_161 = 0xAEL;
                if (p_56)
                { 
                    struct S1 **l_129[2][5];
                    int i, j;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 5; j++)
                            l_129[i][j] = &g_127;
                    }
                    l_132[1] = (l_130 = g_127);
                }
                else
                { 
                    int16_t *l_162[4] = {&g_163[3],&g_163[3],&g_163[3],&g_163[3]};
                    uint16_t *l_164 = &l_105;
                    uint8_t *l_165 = &l_113;
                    int32_t l_166 = 0x0E1B1DC0L;
                    int i, j, k;
                    l_166 = (safe_mod_func_int32_t_s_s((safe_sub_func_uint8_t_u_u(((*l_165) |= (safe_mul_func_uint16_t_u_u(((*l_164) |= (safe_mul_func_uint8_t_u_u((((((safe_rshift_func_uint8_t_u_u((0x172592CB3A568642LL < (((safe_mul_func_uint16_t_u_u((0x0029D1050BF12BF0LL ^ (safe_div_func_int32_t_s_s((g_133.f2 >= (g_163[2] = ((safe_mul_func_uint16_t_u_u(((((safe_div_func_uint16_t_u_u((safe_div_func_uint16_t_u_u(((((safe_mod_func_uint32_t_u_u((safe_mod_func_int8_t_s_s((*l_111), ((g_72 = 0xDEL) , g_133.f1))), (~((safe_lshift_func_int8_t_s_s(((p_55 <= p_57) && p_54), (*l_86))) != p_58)))) <= g_131.f2) ^ p_56) >= g_131.f2), 1L)), (-5L))) != (*l_111)) ^ 1L) , l_161), 0xD1EEL)) > g_128.f0))), (*l_87)))), g_79)) < g_89[1][0][2]) && g_133.f0)), 5)) , (void*)0) != (void*)0) >= p_58) , l_161), 0x26L))), (*l_111)))), 0x10L)), g_89[0][0][0]));
                }
            }
            if (p_58)
                break;
            for (g_72 = (-25); (g_72 == (-30)); g_72 = safe_sub_func_int64_t_s_s(g_72, 5))
            { 
                uint8_t *l_177 = &g_131.f1;
                uint32_t l_178 = 1UL;
                uint32_t *l_179[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_179[i] = &g_117;
                (*l_84) = ((!(0x3ADAC69A9DDE94EDLL >= 0x84D6026B9DD53066LL)) != (l_180 |= (safe_rshift_func_int16_t_s_s(((p_55 && (safe_lshift_func_uint8_t_u_u(((*l_177) ^= (((void*)0 != l_174) >= ((1L > 0UL) | g_27))), 4))) && p_58), l_178))));
                if (g_131.f1)
                    continue;
                for (p_56 = 2; (p_56 != 38); ++p_56)
                { 
                    int8_t *l_189 = &g_190;
                    uint16_t *l_204 = &l_105;
                    if (g_94)
                        break;
                    (*l_84) = ((safe_sub_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_u((p_57 <= ((((*l_87) | ((*l_189) = g_79)) || (safe_sub_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((!(&g_127 != ((safe_sub_func_int16_t_s_s((((l_178 != (safe_sub_func_uint8_t_u_u((++(*l_177)), (((*l_204) = (p_57 > (safe_add_func_int16_t_s_s(((p_57 || 6UL) && (*l_87)), l_178)))) , (*l_87))))) && g_89[4][0][4]) , g_133.f2), l_178)) , &l_130))), 0UL)), g_72))) || g_163[4])), p_55)) & p_54), l_178)), (-7L))) != p_54);
                    l_205++;
                }
                for (l_113 = 18; (l_113 > 54); l_113 = safe_add_func_uint16_t_u_u(l_113, 7))
                { 
                    (*l_86) &= g_74;
                }
            }
        }
    }
    for (g_117 = 0; (g_117 != 36); g_117 = safe_add_func_int8_t_s_s(g_117, 9))
    { 
        int32_t *l_214 = &g_79;
        uint32_t *l_216 = (void*)0;
        uint32_t **l_215[5] = {&l_216,&l_216,&l_216,&l_216,&l_216};
        struct S2 l_221[5][6][2] = {{{{0xE8B5CC30L,1L,0L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0L,0xFBL,0x98794C97L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0xE8B5CC30L,1L,0L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0L,0xFBL,0x98794C97L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0xE8B5CC30L,1L,0L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0L,0xFBL,0x98794C97L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}}},{{{0xE8B5CC30L,1L,0L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0L,0xFBL,0x98794C97L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0xE8B5CC30L,1L,0L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0L,0xFBL,0x98794C97L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0xE8B5CC30L,1L,0L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0L,0xFBL,0x98794C97L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}}},{{{0xE8B5CC30L,1L,0L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0L,0xFBL,0x98794C97L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0xE8B5CC30L,1L,0L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0L,0xFBL,0x98794C97L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0xE8B5CC30L,1L,0L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0L,0xFBL,0x98794C97L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}}},{{{0xE8B5CC30L,1L,0L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0L,0xFBL,0x98794C97L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0xE8B5CC30L,1L,0L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0L,0xFBL,0x98794C97L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0xE8B5CC30L,1L,0L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0L,0xFBL,0x98794C97L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}}},{{{0xE8B5CC30L,1L,0L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0L,0xFBL,0x98794C97L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0xE8B5CC30L,1L,0L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0L,0xFBL,0x98794C97L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0xE8B5CC30L,1L,0L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}},{{0L,0xFBL,0x98794C97L},{0x26AC7A9AL,0x6AL,0x4EA75E2CL}}}};
        uint16_t *l_224 = &g_74;
        struct S1 l_241 = {-1L,0xACL,1UL};
        struct S1 **l_335[4][4] = {{(void*)0,&g_127,(void*)0,&g_127},{(void*)0,&g_127,(void*)0,&g_127},{(void*)0,&g_127,(void*)0,&g_127},{(void*)0,&g_127,(void*)0,&g_127}};
        const int64_t * const l_349[2] = {(void*)0,(void*)0};
        int32_t *l_362 = &l_180;
        int32_t l_385 = 0x7A0FA0BBL;
        struct S2 l_407 = {0L,-1L,-1L};
        uint64_t l_419 = 2UL;
        int32_t l_431 = (-5L);
        int32_t **l_482 = &g_452;
        int i, j, k;
        if (((((safe_sub_func_uint32_t_u_u((((*l_214) = (-10L)) , (p_56 = (l_111 != (l_217 = &p_56)))), ((((*g_223) = (!((((l_220 , (((*l_130) , 65535UL) , (l_221[2][3][1] , p_55))) , &l_216) == g_222) < p_58))) >= (-9L)) >= p_55))) ^ p_54) , l_224) == (void*)0))
        { 
            int16_t l_238 = (-5L);
            int32_t *l_281 = (void*)0;
            int32_t *l_282 = &l_221[2][3][1].f0;
            int32_t *l_283 = &l_220.f3;
            uint8_t *l_314 = &g_89[2][0][3];
            int16_t *l_315 = &l_238;
            const uint32_t *l_326[5] = {&g_327[4][0],&g_327[4][0],&g_327[4][0],&g_327[4][0],&g_327[4][0]};
            const uint32_t **l_325 = &l_326[3];
            struct S2 *l_331 = &l_221[2][3][1];
            int i;
            for (g_94 = 0; (g_94 >= 41); g_94 = safe_add_func_int64_t_s_s(g_94, 1))
            { 
                uint64_t *l_229 = (void*)0;
                uint64_t *l_230[4] = {&g_231[0][2][0],&g_231[0][2][0],&g_231[0][2][0],&g_231[0][2][0]};
                uint32_t *l_237[5] = {&g_117,&g_117,&g_117,&g_117,&g_117};
                int i;
                if (((safe_rshift_func_uint8_t_u_u((((0UL >= ((l_220.f3 = p_56) > (((p_57 | 0xCC3F753BD1B8EB1ALL) > ((safe_sub_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((((((((safe_unary_minus_func_int64_t_s(((void*)0 == l_237[3]))) < 0xEAL) != p_57) && p_55) < l_238) > (-1L)) , 0L) & 0xE884AA91B6E25F49LL), g_163[4])), p_56)) , (*l_111))) > p_56))) & 18446744073709551609UL) ^ g_163[3]), g_163[2])) < (-8L)))
                { 
                    int64_t *l_248[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_248[i] = (void*)0;
                    if ((*l_111))
                        break;
                    (*l_214) &= (safe_mod_func_int8_t_s_s((((g_133.f0 |= (0xB860L || ((&g_163[3] != ((l_241 , (safe_div_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u(((((void*)0 != &g_79) != ((~(((~(((g_131.f0 | (2L & g_163[3])) && 1L) , g_133.f1)) && p_55) , 0xF4L)) && g_128.f0)) >= 0x7B28C7E9L), 0x39CAL)), (**g_222)))) , (void*)0)) , g_218))) ^ l_249) , p_55), 0xA1L));
                }
                else
                { 
                    int32_t *l_250[3];
                    struct S2 l_257 = {0x1C9919D5L,0x56L,7L};
                    int i;
                    for (i = 0; i < 3; i++)
                        l_250[i] = &l_221[2][3][1].f0;
                    g_251++;
                    if (l_238)
                        continue;
                    g_79 ^= ((((safe_div_func_int8_t_s_s((((void*)0 != l_256) | ((g_131.f2 && g_128.f1) >= p_56)), (l_257 , ((safe_div_func_uint16_t_u_u(((safe_mul_func_uint8_t_u_u((((safe_rshift_func_uint8_t_u_u((0xB1L ^ p_55), 6)) < 7UL) >= 0x7F01008DDBD3AB86LL), g_72)) == p_54), (-1L))) , 0x54L)))) < p_56) ^ p_56) && g_163[3]);
                    if (g_163[1])
                        continue;
                    return g_264;
                }
                return g_133.f1;
            }
            if ((safe_rshift_func_uint16_t_u_s((+(-6L)), (safe_rshift_func_int8_t_s_s((+(safe_mul_func_uint8_t_u_u(((*l_214) | (safe_rshift_func_int16_t_s_u(((((*l_224) = ((((*l_283) = ((*l_282) &= (p_58 > (safe_div_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((*l_111), (safe_rshift_func_int8_t_s_s(((void*)0 != &g_190), 4)))), p_58))))) & (**g_222)) ^ g_94)) | g_94) != p_56), 0))), g_218))), 6)))))
            { 
                for (g_131.f1 = (-2); (g_131.f1 != 58); g_131.f1++)
                { 
                    return p_57;
                }
            }
            else
            { 
                int32_t **l_291 = &l_281;
                (*l_282) &= (((((((void*)0 != &l_105) == (~(**g_222))) >= p_56) < 0L) == (-10L)) >= (safe_lshift_func_uint8_t_u_s((safe_div_func_uint16_t_u_u((p_57 | p_54), g_79)), 6)));
                (*l_291) = l_282;
            }
            (*l_282) = (safe_sub_func_int64_t_s_s(((safe_add_func_uint8_t_u_u((p_56 & (p_54 || g_72)), (((p_56 , (safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_u(((safe_lshift_func_uint16_t_u_s((*l_283), 14)) & (((*g_223) ^= (safe_add_func_int64_t_s_s(1L, ((safe_add_func_int64_t_s_s((3L >= p_54), g_74)) != p_54)))) < p_55)), 4)), (*l_214)))) < 0UL) ^ 0x6BL))) , 0x4994AC54636818ADLL), 1UL));
            (*l_214) = (((*l_315) = (safe_sub_func_uint16_t_u_u((*l_111), (safe_add_func_uint16_t_u_u((~(*l_111)), ((1L >= (0x4F0286FBL | (+(p_56 && (safe_rshift_func_uint8_t_u_s(((*l_314) = (*l_282)), (1L <= 0xCDL))))))) | (*l_283))))))) ^ g_131.f0);
            (*l_283) = ((*l_111) | ((safe_mod_func_uint8_t_u_u(((p_56 >= ((~((safe_add_func_int8_t_s_s((0UL && ((p_56 || ((*l_314) ^= (safe_add_func_uint16_t_u_u((--(*l_224)), (((*l_325) = (*g_222)) == (*g_222)))))) , ((safe_add_func_uint32_t_u_u((((*l_331) = g_330) , 0x42DFD0D3L), 0x8E0CB7C3L)) ^ 0x0E2FCE430C6EE4B1LL))), 0xE4L)) , (*l_283))) > g_133.f2)) , g_128.f2), 1L)) , p_56));
        }
        else
        { 
            struct S1 **l_336 = &l_130;
            int32_t l_347 = 0xC5E4E9FEL;
            int64_t *l_348 = (void*)0;
            int32_t l_391 = 0xF0BE2BD0L;
            int32_t l_393 = 0xD602D299L;
            l_221[2][3][1].f0 ^= (!(safe_mod_func_int32_t_s_s((6L && (g_330.f2 < (l_335[1][0] == l_336))), (safe_mul_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u(p_58, 6)), ((((((safe_rshift_func_int8_t_s_u(((g_133.f0 = (safe_mod_func_int32_t_s_s(g_27, (((safe_mod_func_int8_t_s_s(g_190, p_54)) > p_54) , l_347)))) < p_54), 2)) ^ (*l_111)) && g_163[3]) , l_349[0]) == l_348) && g_327[0][0]))))));
            for (l_241.f0 = 0; (l_241.f0 < 18); l_241.f0 = safe_add_func_int8_t_s_s(l_241.f0, 4))
            { 
                uint64_t *l_352[1][6] = {{&g_231[1][0][0],&g_231[1][0][0],&g_231[1][0][0],&g_231[1][0][0],&g_231[1][0][0],&g_231[1][0][0]}};
                int32_t *l_355[5][5] = {{&l_220.f3,&l_220.f3,&l_221[2][3][1].f0,&l_220.f3,&l_220.f3},{&g_79,&l_180,&g_79,&g_79,&l_180},{&l_220.f3,(void*)0,(void*)0,&l_220.f3,(void*)0},{&l_180,&l_180,&g_79,&l_180,&l_180},{(void*)0,&l_220.f3,(void*)0,(void*)0,&l_220.f3}};
                int i, j;
                if (((void*)0 != &g_133))
                { 
                    l_220.f3 |= ((l_352[0][1] == (void*)0) == (g_94 != g_27));
                }
                else
                { 
                    int32_t l_353 = 0x9EAFD246L;
                    (*l_214) ^= l_353;
                }
                if (g_330.f1)
                    goto lbl_354;
                g_357++;
                for (g_94 = 0; (g_94 <= 3); g_94 += 1)
                { 
                    l_347 &= (safe_add_func_uint16_t_u_u(p_57, g_231[1][5][0]));
                    l_214 = l_362;
                    if (p_57)
                        break;
                }
            }
            for (g_251 = 0; (g_251 == 33); g_251 = safe_add_func_uint32_t_u_u(g_251, 4))
            { 
                int64_t l_374 = 0x40A278C172E0DF99LL;
                int32_t l_390[6] = {0xF521F715L,0xF521F715L,0xF521F715L,0xF521F715L,0xF521F715L,0xF521F715L};
                int16_t *l_397 = &g_163[1];
                int i;
                for (g_218 = 0; (g_218 <= 0); g_218 += 1)
                { 
                    struct S2 l_365[4][6][6] = {{{{2L,1L,0xFC371AC0L},{-1L,0x0DL,-1L},{-9L,0xE5L,1L},{-2L,-5L,0xE37C5671L},{0xEAB1E02EL,0L,-3L},{1L,0x65L,0x6F25B05DL}},{{0x1389A03FL,7L,0L},{-2L,-5L,0xE37C5671L},{0x48CC6695L,-3L,0x64518C66L},{0x48CC6695L,-3L,0x64518C66L},{-2L,-5L,0xE37C5671L},{0x1389A03FL,7L,0L}},{{0x48CC6695L,-3L,0x64518C66L},{-2L,-5L,0xE37C5671L},{0x1389A03FL,7L,0L},{-1L,0x27L,0xBFC23E28L},{0xEAB1E02EL,0L,-3L},{-9L,0xE5L,1L}},{{0x1389A03FL,7L,0L},{0xF7F76048L,0L,0x71501072L},{-2L,-5L,0xE37C5671L},{0xF7F76048L,0L,0x71501072L},{0x1389A03FL,7L,0L},{0x48CC6695L,-3L,0x64518C66L}},{{0x1389A03FL,7L,0L},{0xEAB1E02EL,0L,-3L},{0xF7F76048L,0L,0x71501072L},{-1L,1L,0xDDA91CA6L},{-9L,0xE5L,1L},{-9L,0xE5L,1L}},{{0xEAB1E02EL,0L,-3L},{1L,0x65L,0x6F25B05DL},{1L,0x65L,0x6F25B05DL},{0xEAB1E02EL,0L,-3L},{-2L,-5L,0xE37C5671L},{-9L,0xE5L,1L}}},{{{2L,1L,0xFC371AC0L},{-9L,0xE5L,1L},{0xF7F76048L,0L,0x71501072L},{0x48CC6695L,-3L,0x64518C66L},{-1L,1L,0xDDA91CA6L},{0x48CC6695L,-3L,0x64518C66L}},{{-2L,-5L,0xE37C5671L},{-1L,0x27L,0xBFC23E28L},{-2L,-5L,0xE37C5671L},{-1L,0x0DL,-1L},{-1L,1L,0xDDA91CA6L},{0x1389A03FL,7L,0L}},{{0xF7F76048L,0L,0x71501072L},{-9L,0xE5L,1L},{2L,1L,0xFC371AC0L},{-2L,-5L,0xE37C5671L},{-2L,-5L,0xE37C5671L},{2L,1L,0xFC371AC0L}},{{1L,0x65L,0x6F25B05DL},{1L,0x65L,0x6F25B05DL},{0xEAB1E02EL,0L,-3L},{-2L,-5L,0xE37C5671L},{-9L,0xE5L,1L},{-1L,0x0DL,-1L}},{{0xF7F76048L,0L,0x71501072L},{0xEAB1E02EL,0L,-3L},{0x1389A03FL,7L,0L},{-1L,0x0DL,-1L},{0x1389A03FL,7L,0L},{0xEAB1E02EL,0L,-3L}},{{-2L,-5L,0xE37C5671L},{0xF7F76048L,0L,0x71501072L},{0x1389A03FL,7L,0L},{0x48CC6695L,-3L,0x64518C66L},{1L,0x65L,0x6F25B05DL},{-1L,0x0DL,-1L}}},{{{2L,1L,0xFC371AC0L},{0x48CC6695L,-3L,0x64518C66L},{0xEAB1E02EL,0L,-3L},{0xEAB1E02EL,0L,-3L},{0x48CC6695L,-3L,0x64518C66L},{2L,1L,0xFC371AC0L}},{{0xEAB1E02EL,0L,-3L},{0x48CC6695L,-3L,0x64518C66L},{2L,1L,0xFC371AC0L},{-1L,1L,0xDDA91CA6L},{1L,0x65L,0x6F25B05DL},{0x1389A03FL,7L,0L}},{{0x1389A03FL,7L,0L},{0xF7F76048L,0L,0x71501072L},{-2L,-5L,0xE37C5671L},{0xF7F76048L,0L,0x71501072L},{0x1389A03FL,7L,0L},{0x48CC6695L,-3L,0x64518C66L}},{{0x1389A03FL,7L,0L},{0xEAB1E02EL,0L,-3L},{0xF7F76048L,0L,0x71501072L},{-1L,1L,0xDDA91CA6L},{-9L,0xE5L,1L},{-9L,0xE5L,1L}},{{0xEAB1E02EL,0L,-3L},{1L,0x65L,0x6F25B05DL},{1L,0x65L,0x6F25B05DL},{0xEAB1E02EL,0L,-3L},{-2L,-5L,0xE37C5671L},{-9L,0xE5L,1L}},{{2L,1L,0xFC371AC0L},{-9L,0xE5L,1L},{0xF7F76048L,0L,0x71501072L},{0x48CC6695L,-3L,0x64518C66L},{-1L,1L,0xDDA91CA6L},{0x48CC6695L,-3L,0x64518C66L}}},{{{-2L,-5L,0xE37C5671L},{-1L,0x27L,0xBFC23E28L},{-2L,-5L,0xE37C5671L},{-1L,0x0DL,-1L},{-1L,1L,0xDDA91CA6L},{0x1389A03FL,7L,0L}},{{0xF7F76048L,0L,0x71501072L},{-9L,0xE5L,1L},{2L,1L,0xFC371AC0L},{-2L,-5L,0xE37C5671L},{-2L,-5L,0xE37C5671L},{2L,1L,0xFC371AC0L}},{{1L,0x65L,0x6F25B05DL},{1L,0x65L,0x6F25B05DL},{0xEAB1E02EL,0L,-3L},{-2L,-5L,0xE37C5671L},{-9L,0xE5L,1L},{-1L,0x0DL,-1L}},{{0xF7F76048L,0L,0x71501072L},{0xEAB1E02EL,0L,-3L},{0x1389A03FL,7L,0L},{-1L,0x0DL,-1L},{0x1389A03FL,7L,0L},{0xEAB1E02EL,0L,-3L}},{{-2L,-5L,0xE37C5671L},{0xF7F76048L,0L,0x71501072L},{0x1389A03FL,7L,0L},{0x48CC6695L,-3L,0x64518C66L},{1L,0x65L,0x6F25B05DL},{-1L,0x0DL,-1L}},{{2L,1L,0xFC371AC0L},{0x48CC6695L,-3L,0x64518C66L},{0xEAB1E02EL,0L,-3L},{0xEAB1E02EL,0L,-3L},{0x48CC6695L,-3L,0x64518C66L},{2L,1L,0xFC371AC0L}}}};
                    int i, j, k;
                    l_221[(g_218 + 4)][(g_218 + 2)][(g_218 + 1)] = l_365[2][3][1];
                    (*l_362) = (safe_lshift_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s((g_231[(g_218 + 1)][(g_218 + 3)][g_218] ^ (p_57 || ((p_58 ^ 0xAF0B043DCC804D94LL) > g_133.f1))), (((safe_mod_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s(((((p_58 , l_365[2][3][1].f2) & l_374) , &g_127) != (void*)0), p_58)), p_57)) != g_330.f1) , l_347))) < g_89[0][0][2]), 13));
                    return p_56;
                }
                for (g_128.f1 = (-21); (g_128.f1 >= 19); ++g_128.f1)
                { 
                    int32_t *l_377 = &l_347;
                    int32_t *l_378 = &l_221[2][3][1].f0;
                    int32_t *l_379 = &g_330.f0;
                    int32_t *l_380 = (void*)0;
                    int32_t *l_381 = &g_79;
                    int32_t *l_382 = &l_220.f3;
                    int32_t *l_383 = &g_79;
                    int32_t *l_384[2][1][4] = {{{&g_330.f0,&l_221[2][3][1].f0,&l_221[2][3][1].f0,&g_330.f0}},{{&l_221[2][3][1].f0,&g_330.f0,&l_221[2][3][1].f0,&l_221[2][3][1].f0}}};
                    int i, j, k;
                    (*l_362) |= 0xF6B08F53L;
                    --g_387;
                    --l_394[0][0];
                }
                if (g_231[0][1][0])
                    continue;
                l_220.f3 = ((((*l_397) = l_393) ^ (safe_mod_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u(g_386, (safe_add_func_int8_t_s_s(((*l_256) = (p_55 < (((void*)0 == &g_330) , g_128.f0))), (safe_rshift_func_uint8_t_u_u(254UL, 4)))))), p_58))) , p_56);
            }
            if (g_357)
            { 
                struct S2 *l_406[7][7];
                int i, j;
                for (i = 0; i < 7; i++)
                {
                    for (j = 0; j < 7; j++)
                        l_406[i][j] = &g_330;
                }
                l_407 = l_221[2][0][0];
                if ((*l_111))
                    break;
            }
            else
            { 
                struct S2 l_413 = {1L,0x50L,0xA4E945F9L};
                int16_t *l_426 = (void*)0;
                int32_t l_451 = 0x7E6444ABL;
                int8_t **l_462 = &l_256;
                struct S0 *l_463 = &l_220;
                if (p_58)
                { 
                    uint16_t **l_408 = (void*)0;
                    (*l_214) |= (((l_224 = &p_54) != ((safe_lshift_func_uint16_t_u_u(g_89[4][0][4], 3)) , &g_387)) < ((safe_add_func_int32_t_s_s((&g_128 == (void*)0), ((*l_217) ^= l_347))) != g_231[0][2][0]));
                }
                else
                { 
                    int32_t l_414 = 0x02EC3559L;
                    l_413 = g_330;
                    if (l_414)
                        continue;
                    if (p_57)
                        continue;
                }
                if (l_241.f0)
                    goto lbl_354;
                if (((*l_362) = (((*l_214) & (safe_div_func_uint64_t_u_u(p_54, ((safe_lshift_func_int16_t_s_u(l_419, 4)) && ((safe_add_func_uint8_t_u_u((&g_163[3] != (((*l_111) ^ ((p_58 ^ (l_220.f3 = (safe_sub_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((p_55 > g_163[3]), (-10L))), p_58)))) , (*l_214))) , l_426)), 255UL)) >= l_393))))) != g_133.f1)))
                { 
                    int32_t *l_427 = (void*)0;
                    int32_t *l_428 = &g_386;
                    int32_t *l_429 = &l_221[2][3][1].f0;
                    int32_t *l_430[3];
                    uint16_t **l_447 = &l_224;
                    struct S0 **l_464[6] = {&l_463,&l_463,&l_463,&l_463,&l_463,&l_463};
                    int i;
                    for (i = 0; i < 3; i++)
                        l_430[i] = (void*)0;
                    g_432[1]--;
                    (*l_428) &= ((safe_div_func_int32_t_s_s((g_330 , (safe_add_func_int64_t_s_s(((safe_mul_func_uint8_t_u_u((((safe_div_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((safe_mod_func_int64_t_s_s((((*l_447) = &g_432[4]) == (l_448 , &g_74)), ((safe_rshift_func_int8_t_s_s((-7L), p_55)) & 0x01716409L))), 0x4428L)), l_451)) , &g_127) != (void*)0), p_55)) >= (*l_111)), g_392[1]))), p_55)) != g_133.f2);
                    g_452 = (void*)0;
                    (*l_214) &= (+(g_330 , ((safe_lshift_func_uint16_t_u_s(g_330.f0, 6)) || ((((((((safe_mul_func_uint8_t_u_u((l_458[1] != (void*)0), ((((l_220 , (safe_rshift_func_int8_t_s_s(((0UL > p_57) != g_131.f0), l_451))) , 0x365F0AB91E926790LL) && 0x09D8D0A3ED33E6D1LL) >= g_392[1]))) , (*g_223)) == 9UL) != g_190) ^ g_264) , 0xA2723015L) , l_462) == (void*)0))));
                    g_465 = l_463;
                }
                else
                { 
                    int16_t *l_467 = &g_163[3];
                    int16_t *l_472 = (void*)0;
                    int32_t *l_474 = (void*)0;
                    int32_t *l_475 = &l_393;
                    (*l_475) |= ((g_473[3] = (((*l_467) = g_131.f2) && ((*l_224) &= ((((safe_mul_func_int8_t_s_s(((l_347 | ((((((&l_130 == l_335[1][0]) | (((*l_214) & ((--g_128.f1) , (*g_223))) , 0xE7L)) < p_55) ^ 246UL) && 0xC9C15103L) ^ p_57)) >= 0x1DL), 0xEFL)) , 0UL) || g_133.f0) >= l_413.f2)))) ^ p_57);
                }
            }
        }
        for (g_330.f0 = (-2); (g_330.f0 == 8); g_330.f0++)
        { 
            if ((*l_214))
                break;
            if (g_133.f2)
                goto lbl_354;
            for (g_131.f0 = (-12); (g_131.f0 == (-25)); g_131.f0--)
            { 
                for (g_466.f1 = (-2); (g_466.f1 == 32); g_466.f1 = safe_add_func_int8_t_s_s(g_466.f1, 6))
                { 
                    if (p_55)
                        break;
                }
            }
        }
        if ((*l_111))
            break;
        (*l_482) = &l_431;
        (*g_452) ^= p_55;
    }
    return g_163[3];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_89[i][j][k], "g_89[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_128.f0, "g_128.f0", print_hash_value);
    transparent_crc(g_128.f1, "g_128.f1", print_hash_value);
    transparent_crc(g_128.f2, "g_128.f2", print_hash_value);
    transparent_crc(g_131.f0, "g_131.f0", print_hash_value);
    transparent_crc(g_131.f1, "g_131.f1", print_hash_value);
    transparent_crc(g_131.f2, "g_131.f2", print_hash_value);
    transparent_crc(g_133.f0, "g_133.f0", print_hash_value);
    transparent_crc(g_133.f1, "g_133.f1", print_hash_value);
    transparent_crc(g_133.f2, "g_133.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_163[i], "g_163[i]", print_hash_value);

    }
    transparent_crc(g_190, "g_190", print_hash_value);
    transparent_crc(g_218, "g_218", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_231[i][j][k], "g_231[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_251, "g_251", print_hash_value);
    transparent_crc(g_264, "g_264", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_327[i][j], "g_327[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_330.f0, "g_330.f0", print_hash_value);
    transparent_crc(g_330.f1, "g_330.f1", print_hash_value);
    transparent_crc(g_330.f2, "g_330.f2", print_hash_value);
    transparent_crc(g_356, "g_356", print_hash_value);
    transparent_crc(g_357, "g_357", print_hash_value);
    transparent_crc(g_386, "g_386", print_hash_value);
    transparent_crc(g_387, "g_387", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_392[i], "g_392[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_432[i], "g_432[i]", print_hash_value);

    }
    transparent_crc(g_466.f0, "g_466.f0", print_hash_value);
    transparent_crc(g_466.f1, "g_466.f1", print_hash_value);
    transparent_crc(g_466.f2, "g_466.f2", print_hash_value);
    transparent_crc(g_466.f3, "g_466.f3", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_473[i], "g_473[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_505[i].f0, "g_505[i].f0", print_hash_value);
        transparent_crc(g_505[i].f1, "g_505[i].f1", print_hash_value);
        transparent_crc(g_505[i].f2, "g_505[i].f2", print_hash_value);

    }
    transparent_crc(g_538, "g_538", print_hash_value);
    transparent_crc(g_589, "g_589", print_hash_value);
    transparent_crc(g_602, "g_602", print_hash_value);
    transparent_crc(g_604, "g_604", print_hash_value);
    transparent_crc(g_716, "g_716", print_hash_value);
    transparent_crc(g_733, "g_733", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_734[i][j][k], "g_734[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_768[i].f0, "g_768[i].f0", print_hash_value);
        transparent_crc(g_768[i].f1, "g_768[i].f1", print_hash_value);
        transparent_crc(g_768[i].f2, "g_768[i].f2", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_771[i][j][k], "g_771[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_772, "g_772", print_hash_value);
    transparent_crc(g_805, "g_805", print_hash_value);
    transparent_crc(g_1002, "g_1002", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1063[i], "g_1063[i]", print_hash_value);

    }
    transparent_crc(g_1065, "g_1065", print_hash_value);
    transparent_crc(g_1145, "g_1145", print_hash_value);
    transparent_crc(g_1150, "g_1150", print_hash_value);
    transparent_crc(g_1151, "g_1151", print_hash_value);
    transparent_crc(g_1190, "g_1190", print_hash_value);
    transparent_crc(g_1193, "g_1193", print_hash_value);
    transparent_crc(g_1212, "g_1212", print_hash_value);
    transparent_crc(g_1228, "g_1228", print_hash_value);
    transparent_crc(g_1229, "g_1229", print_hash_value);
    transparent_crc(g_1230, "g_1230", print_hash_value);
    transparent_crc(g_1232, "g_1232", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1233[i], "g_1233[i]", print_hash_value);

    }
    transparent_crc(g_1234, "g_1234", print_hash_value);
    transparent_crc(g_1257, "g_1257", print_hash_value);
    transparent_crc(g_1258.f0, "g_1258.f0", print_hash_value);
    transparent_crc(g_1258.f1, "g_1258.f1", print_hash_value);
    transparent_crc(g_1258.f2, "g_1258.f2", print_hash_value);
    transparent_crc(g_1258.f3, "g_1258.f3", print_hash_value);
    transparent_crc(g_1261.f0, "g_1261.f0", print_hash_value);
    transparent_crc(g_1261.f1, "g_1261.f1", print_hash_value);
    transparent_crc(g_1261.f2, "g_1261.f2", print_hash_value);
    transparent_crc(g_1440, "g_1440", print_hash_value);
    transparent_crc(g_1472, "g_1472", print_hash_value);
    transparent_crc(g_1506, "g_1506", print_hash_value);
    transparent_crc(g_1565, "g_1565", print_hash_value);
    transparent_crc(g_1690, "g_1690", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
