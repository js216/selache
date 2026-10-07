// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_69c28d13.c --- cctest case csmith_69c28d13 (csmith seed 1774357779)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd624b9e0 */
/* @exp_ticks 0x2330 */
/* @sim_err 4835 */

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

// Options:   -s 1774357779 -o /tmp/csmith_gen_7_dmufmf/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const uint32_t  f0;
   uint64_t  f1;
   uint16_t  f2;
   uint16_t  f3;
   int16_t  f4;
};

struct S1 {
   const int32_t  f0;
};

union U2 {
   uint32_t  f0;
   uint16_t  f1;
   const uint16_t  f2;
};


static int16_t g_9 = 0L;
static int32_t g_10 = (-1L);
static union U2 g_23[4][4][5] = {{{{18446744073709551614UL},{0xEBDB88DCL},{0x8EE3F2F3L},{18446744073709551607UL},{0xBC795C38L}},{{6UL},{18446744073709551607UL},{0x5BB00289L},{18446744073709551608UL},{0x622B6078L}},{{0x0FF68E10L},{18446744073709551615UL},{18446744073709551606UL},{0xC1DAB973L},{18446744073709551615UL}},{{18446744073709551615UL},{0x5A9390DFL},{0x8EE3F2F3L},{0x5BB00289L},{0xE401D933L}}},{{{18446744073709551608UL},{0xE2C23779L},{0x622B6078L},{0xE401D933L},{18446744073709551607UL}},{{18446744073709551608UL},{6UL},{1UL},{3UL},{3UL}},{{18446744073709551615UL},{0xEBDB88DCL},{18446744073709551615UL},{0xE2C23779L},{6UL}},{{0x0FF68E10L},{18446744073709551615UL},{18446744073709551607UL},{18446744073709551615UL},{18446744073709551615UL}}},{{{6UL},{18446744073709551615UL},{18446744073709551612UL},{3UL},{18446744073709551615UL}},{{18446744073709551614UL},{0x622B6078L},{18446744073709551606UL},{18446744073709551612UL},{0x8EE3F2F3L}},{{5UL},{18446744073709551607UL},{18446744073709551612UL},{0x4F943AF7L},{0x378F1E0CL}},{{18446744073709551607UL},{18446744073709551615UL},{0xC1DAB973L},{18446744073709551607UL},{0x4F943AF7L}}},{{{0x1F7B4007L},{18446744073709551614UL},{18446744073709551615UL},{0xD8F27142L},{0x4F943AF7L}},{{18446744073709551615UL},{0x1F7B4007L},{0x378F1E0CL},{0x5BB00289L},{0x378F1E0CL}},{{0x5BB00289L},{0x5BB00289L},{0xEBDB88DCL},{0xE2C23779L},{0x8EE3F2F3L}},{{18446744073709551613UL},{0UL},{18446744073709551612UL},{0xBF748DC1L},{18446744073709551615UL}}}};
static uint32_t g_40 = 1UL;
static int32_t g_47 = (-8L);
static int64_t g_64 = 0x66AB0C02EE360852LL;
static uint16_t g_65 = 0x4A32L;
static uint64_t g_85 = 18446744073709551607UL;
static uint16_t g_98 = 65535UL;
static int8_t g_130 = 2L;
static const struct S1 g_147 = {0x2676B605L};
static int8_t g_150 = 4L;
static int32_t g_182 = 0L;
static union U2 g_190 = {0x42F4987FL};
static uint32_t g_198 = 0x19046FCDL;
static int64_t g_203 = 8L;
static uint32_t g_217 = 0xED89F813L;
static int8_t g_220 = (-9L);
static int64_t g_225 = 4L;
static uint32_t g_228 = 4294967295UL;



static uint16_t  func_1(void);
static union U2  func_11(uint8_t  p_12, uint16_t  p_13, union U2  p_14, const uint16_t  p_15);
static uint16_t  func_24(int16_t  p_25, uint32_t  p_26, uint16_t  p_27, uint32_t  p_28, uint8_t  p_29);
static int8_t  func_30(const int32_t  p_31, int32_t  p_32);




static uint16_t  func_1(void)
{ 
    int32_t l_22 = 1L;
    int32_t l_226 = 0xC347C6FEL;
    uint32_t l_227 = 18446744073709551615UL;
    uint32_t l_229[1][2];
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_229[i][j] = 18446744073709551610UL;
    }
    g_228 = ((safe_div_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u((l_226 = (g_225 = (safe_unary_minus_func_int8_t_s((safe_mod_func_int32_t_s_s((g_10 = g_9), (func_11((safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((safe_div_func_uint16_t_u_u(l_22, l_22)), g_9)), 2)), g_9, g_23[2][3][0], l_22) , 0xE8F454C8L))))))), l_227)) < (-7L)), 248UL)) <= g_23[2][3][0].f0);
    for (g_203 = 0; (g_203 <= 0); g_203 += 1)
    { 
        int32_t l_230 = 0xD968C18AL;
        int32_t l_233[2][2][5] = {{{1L,0xB8E8A177L,0x9850909CL,0x9850909CL,0xB8E8A177L},{0x9AEF82AFL,0xF5AF660AL,0L,0L,0xF5AF660AL}},{{1L,0xB8E8A177L,0x9850909CL,0x9850909CL,0xB8E8A177L},{0x9AEF82AFL,0xF5AF660AL,0L,0L,0xF5AF660AL}}};
        int i, j, k;
        l_230 &= l_227;
        l_230 |= (safe_lshift_func_int16_t_s_u(l_233[0][0][2], 14));
        for (g_47 = 0; (g_47 <= 0); g_47 += 1)
        { 
            int i, j;
            g_10 = ((safe_rshift_func_uint16_t_u_s(l_229[g_203][(g_47 + 1)], 12)) >= 0xF6L);
            l_233[0][0][2] = (l_229[g_203][(g_203 + 1)] || g_130);
        }
    }
    return l_227;
}



static union U2  func_11(uint8_t  p_12, uint16_t  p_13, union U2  p_14, const uint16_t  p_15)
{ 
    uint32_t l_38 = 0x2F2AA787L;
    int8_t l_221[1][2][1];
    int32_t l_222 = 0xA192C08DL;
    int32_t l_223 = 0xE3A3C0B0L;
    union U2 l_224 = {0x4418FC0EL};
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
                l_221[i][j][k] = 0xE7L;
        }
    }
    l_222 = (((func_24((func_30((safe_rshift_func_uint16_t_u_s((((safe_sub_func_uint8_t_u_u((safe_unary_minus_func_int8_t_s((0xD5D909CCL ^ l_38))), 0x0FL)) < ((g_23[2][3][0].f1 < p_14.f0) & 0x2B5DFEB0L)) , g_23[2][3][0].f0), p_14.f1)), p_14.f1) && g_23[2][3][0].f2), g_23[2][3][0].f1, l_38, g_23[2][3][0].f1, l_38) <= 65535UL) , l_221[0][1][0]) | g_190.f2);
    l_223 = 0L;
    return l_224;
}



static uint16_t  func_24(int16_t  p_25, uint32_t  p_26, uint16_t  p_27, uint32_t  p_28, uint8_t  p_29)
{ 
    const int8_t l_48 = 1L;
    int32_t l_63[1][1];
    uint16_t l_86 = 65527UL;
    int32_t l_105 = 0x67A95F24L;
    int64_t l_129 = 0x20FBFF5949B8DC11LL;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_63[i][j] = 4L;
    }
    if ((l_48 < (!(safe_rshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_u((g_64 = (l_63[0][0] &= (safe_rshift_func_uint16_t_u_u(((~(safe_mul_func_uint8_t_u_u((((l_48 <= (safe_mul_func_uint16_t_u_u(2UL, (safe_rshift_func_uint8_t_u_s(p_29, l_48))))) && l_48) <= (-1L)), 1UL))) | 4294967295UL), g_23[2][3][0].f2)))), g_23[2][3][0].f1)), g_47)))))
    { 
        int16_t l_74[3];
        int i;
        for (i = 0; i < 3; i++)
            l_74[i] = (-1L);
        g_65--;
        l_86 = ((((safe_div_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((safe_rshift_func_int16_t_s_u(((0x8F3BEA0A54AE8BCDLL | ((l_74[1] && (safe_rshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_s(((l_74[1] != (g_85 = (((safe_sub_func_uint16_t_u_u(p_27, 0x4008L)) > p_26) == p_25))) , g_9), l_74[0])) | l_63[0][0]), l_74[1])), g_40))) | l_63[0][0])) , g_23[2][3][0].f0), l_74[1])), g_23[2][3][0].f1)), l_74[2])) >= 0x2006156DBBF4C003LL) == p_29) , 0xC073B9F6L);
        if (((safe_add_func_uint8_t_u_u(g_23[2][3][0].f0, p_27)) >= (l_63[0][0] = (g_23[2][3][0].f0 != p_29))))
        { 
            int16_t l_101 = 1L;
            int32_t l_102 = 0L;
            for (p_28 = (-10); (p_28 < 17); p_28++)
            { 
                return g_47;
            }
            for (p_27 = 0; (p_27 >= 56); p_27 = safe_add_func_int16_t_s_s(p_27, 1))
            { 
                int8_t l_97[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_97[i] = 0L;
                l_63[0][0] = ((safe_sub_func_int32_t_s_s(l_74[2], 0xE8DF01DDL)) == l_63[0][0]);
                g_98 = ((p_28 >= 0L) , (safe_div_func_int64_t_s_s(((((g_9 , (p_29 && g_23[2][3][0].f1)) <= p_26) && l_97[3]) | g_23[2][3][0].f2), g_23[2][3][0].f2)));
                l_102 = (safe_div_func_uint8_t_u_u(l_97[3], (l_101 = g_98)));
            }
        }
        else
        { 
            l_63[0][0] |= (safe_lshift_func_int16_t_s_s((l_105 &= p_25), 9));
        }
    }
    else
    { 
        int8_t l_120[2][5][3];
        int32_t l_131 = 1L;
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 5; j++)
            {
                for (k = 0; k < 3; k++)
                    l_120[i][j][k] = (-1L);
            }
        }
        if ((safe_sub_func_int8_t_s_s((((p_28++) , (p_25 = (safe_lshift_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u((((safe_add_func_uint64_t_u_u(0xACEED78FB111D03FLL, (g_64 = (l_131 = ((p_27 = (safe_div_func_uint8_t_u_u((g_130 = ((g_85 = (safe_rshift_func_uint8_t_u_s(((l_120[0][1][1] , (safe_add_func_uint32_t_u_u((safe_sub_func_uint32_t_u_u((p_28 = ((((safe_sub_func_int8_t_s_s(0x01L, ((safe_mul_func_uint8_t_u_u(1UL, l_129)) == 0x18L))) && 0xFEL) == 0x3CL) < g_9)), 0UL)), 4294967295UL))) > 0x88D8L), 6))) == g_64)), p_25))) ^ 0x8791L))))) <= 65535UL) && 0xE8BC2989L), l_105)), 0)))) || p_28), l_120[0][1][1])))
        { 
            return g_9;
        }
        else
        { 
            int64_t l_138 = 0x6DE28BE021301A5ELL;
            l_63[0][0] ^= ((((l_120[0][1][1] | (safe_mod_func_int32_t_s_s((0x155FAF6E0732D581LL == ((-3L) & ((safe_div_func_uint32_t_u_u(0UL, l_138)) && g_65))), 1L))) != 0xBCF00ED8L) , p_25) >= g_47);
        }
        l_63[0][0] = l_86;
    }
    if (((safe_lshift_func_int16_t_s_s(((safe_mod_func_uint32_t_u_u(((safe_mod_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((((g_65 &= (l_86 , (p_27 = (g_47 >= ((g_150 = (g_147 , (safe_lshift_func_int8_t_s_s((g_47 , l_105), p_26)))) <= g_64))))) || g_130) || p_29), l_105)), 0xBDL)) < g_23[2][3][0].f0), l_63[0][0])) ^ p_29), 1)) && 0x3D7B8FE9L))
    { 
        const struct S0 l_154 = {0x2AF2F4C1L,0x6D85517B9ED38AF2LL,1UL,0UL,0x479DL};
        int32_t l_179 = 0xD3D248F6L;
        if ((+((safe_div_func_int16_t_s_s((l_154 , ((safe_mod_func_uint16_t_u_u((((safe_sub_func_uint64_t_u_u((safe_div_func_int32_t_s_s((((((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u((safe_sub_func_uint64_t_u_u((safe_add_func_int32_t_s_s(((safe_add_func_uint16_t_u_u(p_25, ((safe_sub_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((safe_mod_func_int16_t_s_s((p_25 > ((l_48 && l_154.f3) , 0x1BL)), l_154.f4)), l_48)), l_129)) ^ l_63[0][0]))) | g_85), g_85)), p_29)), 0xEB405AA7L)), l_129)), 10)) ^ p_25) && g_23[2][3][0].f1) != 0x0450DFDFF98C6906LL) < l_154.f0), p_26)), p_27)) && l_63[0][0]) != l_63[0][0]), g_23[2][3][0].f0)) || 0x313965C3E68F2E05LL)), 0xCB71L)) >= 1UL)))
        { 
            l_105 &= ((((l_179 = l_129) && (g_23[2][3][0] , (safe_mod_func_int16_t_s_s(p_29, p_29)))) < g_85) < 0x338DE377L);
        }
        else
        { 
            int16_t l_199 = 0x15CAL;
            g_182 = 0xFE8D4ABBL;
            for (g_98 = 0; (g_98 <= 0); g_98 += 1)
            { 
                l_179 = g_9;
                return g_182;
            }
            for (l_86 = 0; (l_86 != 35); l_86++)
            { 
                uint64_t l_197[2][5] = {{0xE585F6FCF51EDEC6LL,0xE585F6FCF51EDEC6LL,0xE585F6FCF51EDEC6LL,0xE585F6FCF51EDEC6LL,0xE585F6FCF51EDEC6LL},{1UL,6UL,1UL,6UL,1UL}};
                int i, j;
                l_179 |= (((0UL != ((safe_sub_func_int32_t_s_s((~(l_105 |= ((g_190 , (safe_mul_func_int8_t_s_s((((l_197[1][0] = ((safe_lshift_func_uint8_t_u_u(0UL, 6)) > (p_25 = (safe_div_func_int8_t_s_s(p_27, g_98))))) , g_198) > g_23[2][3][0].f0), g_40))) , 0x3C40526A7B979766LL))), l_154.f3)) <= l_199)) ^ p_26) && l_197[1][0]);
                l_179 ^= (((((((g_98 != l_63[0][0]) <= ((safe_add_func_uint32_t_u_u(0xD1CC3012L, g_85)) & p_29)) , p_25) > (-8L)) || 0x30L) <= 0xE487L) | g_47);
                g_203 = (((~p_25) , (0x2FA08AF08D7938C6LL && 0x02931447B9B5BAACLL)) , ((p_26 = 1UL) > l_63[0][0]));
            }
        }
    }
    else
    { 
        int32_t l_216 = 0xC412B3B2L;
        g_217 = (safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(l_105, ((safe_div_func_uint16_t_u_u((safe_div_func_int16_t_s_s(p_25, (safe_div_func_uint16_t_u_u(l_216, l_48)))), p_28)) | (-4L)))), l_216)), 6));
    }
    g_220 |= (l_63[0][0] = ((l_48 | (l_63[0][0] <= (safe_div_func_int16_t_s_s((p_29 , l_48), g_217)))) >= g_23[2][3][0].f1));
    return l_63[0][0];
}



static int8_t  func_30(const int32_t  p_31, int32_t  p_32)
{ 
    uint64_t l_39 = 0x12393DFE8E23095CLL;
    g_40 ^= ((0x2C199447L || l_39) && 0x62ED5BB0C7F2BAC4LL);
    g_47 ^= (safe_lshift_func_int16_t_s_s((safe_add_func_int16_t_s_s(p_32, (g_23[2][3][0].f1 , ((safe_sub_func_int16_t_s_s((g_40 , (-4L)), l_39)) & g_23[2][3][0].f1)))), p_31));
    return p_31;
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
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_23[i][j][k].f0, "g_23[i][j][k].f0", print_hash_value);
                transparent_crc(g_23[i][j][k].f1, "g_23[i][j][k].f1", print_hash_value);
                transparent_crc(g_23[i][j][k].f2, "g_23[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_85, "g_85", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_147.f0, "g_147.f0", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    transparent_crc(g_182, "g_182", print_hash_value);
    transparent_crc(g_190.f0, "g_190.f0", print_hash_value);
    transparent_crc(g_190.f1, "g_190.f1", print_hash_value);
    transparent_crc(g_190.f2, "g_190.f2", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    transparent_crc(g_203, "g_203", print_hash_value);
    transparent_crc(g_217, "g_217", print_hash_value);
    transparent_crc(g_220, "g_220", print_hash_value);
    transparent_crc(g_225, "g_225", print_hash_value);
    transparent_crc(g_228, "g_228", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
