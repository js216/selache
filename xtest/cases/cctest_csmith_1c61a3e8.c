// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_1c61a3e8.c --- cctest case csmith_1c61a3e8 (csmith seed 476161000)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb7728020 */
/* @exp_ticks 0x1353 */
/* @sim_err 3.45 */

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

// Options:   -s 476161000 -o /tmp/csmith_gen__02tk6z9/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   uint8_t  f1;
   int32_t  f2;
};

struct S1 {
   uint64_t  f0;
   const uint32_t  f1;
   int16_t  f2;
   uint32_t  f3;
   const struct S0  f4;
};

union U2 {
   int32_t  f0;
   uint32_t  f1;
   uint16_t  f2;
   uint8_t  f3;
};

union U3 {
   int8_t  f0;
   uint32_t  f1;
   int32_t  f2;
};


static uint32_t g_6[5] = {0x55F07C70L,0x55F07C70L,0x55F07C70L,0x55F07C70L,0x55F07C70L};
static int32_t g_8 = 1L;
static int32_t g_9[5] = {0xE495761BL,0xE495761BL,0xE495761BL,0xE495761BL,0xE495761BL};
static uint32_t g_48 = 0x87E981C3L;
static int8_t g_55 = (-3L);
static struct S0 g_56 = {0xE2E6445AL,0UL,1L};
static struct S1 g_101 = {0x6AE2794C0DA39397LL,0x82F80E56L,0x3080L,18446744073709551613UL,{-1L,0UL,9L}};
static int32_t g_119 = (-4L);
static uint16_t g_143 = 65535UL;
static uint32_t g_169 = 0x5287A9B7L;
static uint8_t g_178 = 0x48L;
static int32_t g_211 = 0L;
static uint32_t g_212 = 18446744073709551612UL;
static int8_t g_215 = 0x43L;
static uint16_t g_218[5] = {0x468FL,0x468FL,0x468FL,0x468FL,0x468FL};
static union U2 g_225 = {0xAF276450L};



static struct S0  func_1(void);
static const struct S0  func_2(uint64_t  p_3, int8_t  p_4);
static union U2  func_12(const union U2  p_13, int32_t  p_14, uint64_t  p_15);
static const union U2  func_16(uint32_t  p_17, int64_t  p_18, uint32_t  p_19, uint16_t  p_20);




static struct S0  func_1(void)
{ 
    uint32_t l_5 = 0x779C63C4L;
    int32_t l_7 = 1L;
    struct S0 l_242 = {0xCB01C2EBL,255UL,0xFBE9AB39L};
    l_242 = func_2(l_5, ((((g_8 = ((l_7 = g_6[4]) & 0UL)) >= ((g_9[2] = (g_6[4] | 4294967295UL)) < l_5)) , g_6[4]) != l_5));
    return g_101.f4;
}



static const struct S0  func_2(uint64_t  p_3, int8_t  p_4)
{ 
    int8_t l_23[1];
    int32_t l_235 = (-1L);
    int32_t l_238[3];
    uint8_t l_239 = 246UL;
    int32_t l_240 = 0x9AC39EC9L;
    const struct S0 l_241 = {0x439624B0L,250UL,-3L};
    int i;
    for (i = 0; i < 1; i++)
        l_23[i] = 1L;
    for (i = 0; i < 3; i++)
        l_238[i] = 0x80C9BE5DL;
    g_225.f0 = (safe_mod_func_int8_t_s_s((func_12(func_16(((safe_mul_func_uint16_t_u_u(((((p_4 , ((-10L) == ((0x709E149CL >= l_23[0]) <= p_4))) <= p_3) && l_23[0]) & g_6[0]), g_9[2])) | l_23[0]), l_23[0], l_23[0], g_6[0]), l_23[0], g_101.f4.f2) , p_3), 1UL));
    l_240 ^= (safe_rshift_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u(((l_235 = 0x1771L) , l_235), (safe_sub_func_uint64_t_u_u((l_239 &= ((((g_169 <= (l_238[1] != 0xB384L)) ^ p_4) == p_3) != g_48)), 0x2232ECD07D77FA01LL)))) > l_238[0]), 3));
    return l_241;
}



static union U2  func_12(const union U2  p_13, int32_t  p_14, uint64_t  p_15)
{ 
    struct S0 l_132 = {1L,0UL,-1L};
    int32_t l_142[1][1];
    uint8_t l_154 = 0UL;
    uint32_t l_155 = 4294967295UL;
    uint16_t l_160[4];
    int8_t l_166[4][2];
    union U2 l_230 = {0x7DBC78BEL};
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_142[i][j] = (-10L);
    }
    for (i = 0; i < 4; i++)
        l_160[i] = 9UL;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
            l_166[i][j] = 0x11L;
    }
    if (p_13.f1)
    { 
        int8_t l_139 = 0x1EL;
        int32_t l_140 = (-1L);
        g_56.f0 = g_101.f0;
        if ((safe_rshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s((((safe_mul_func_uint16_t_u_u(0xC26EL, ((safe_sub_func_int16_t_s_s((safe_unary_minus_func_uint32_t_u((safe_lshift_func_uint16_t_u_s((g_8 && (l_132 , (+(safe_lshift_func_int8_t_s_s(((g_101.f0 = 1UL) , 0x6CL), g_9[0]))))), g_8)))), 0x8602L)) == p_13.f2))) , 4UL) , p_13.f3), 0xBCE0L)), g_8)))
        { 
            for (g_56.f1 = 0; (g_56.f1 <= 59); g_56.f1 = safe_add_func_uint16_t_u_u(g_56.f1, 1))
            { 
                if (g_56.f2)
                    break;
                return p_13;
            }
        }
        else
        { 
            int8_t l_138 = (-1L);
            int32_t l_146[4] = {6L,6L,6L,6L};
            int i;
            l_138 ^= g_101.f4.f2;
            for (g_8 = 1; (g_8 <= 4); g_8 += 1)
            { 
                int32_t l_141 = 0x632A01D1L;
                int i;
                l_139 = g_6[g_8];
                --g_143;
                l_142[0][0] ^= ((p_13.f3 <= (g_143++)) || (safe_unary_minus_func_int64_t_s(((((l_140 = (safe_sub_func_int16_t_s_s(((((g_55 = l_146[2]) == (safe_rshift_func_int8_t_s_s((l_154 || p_13.f3), 0))) , g_6[4]) || p_13.f1), l_155))) & 0xE58DA505L) & p_13.f3) >= 0xE5908BEF20378A6BLL))));
            }
        }
    }
    else
    { 
        int8_t l_156 = 0x41L;
        int32_t l_159 = 6L;
        int64_t l_163 = 1L;
        g_56.f2 = ((l_156 &= 1L) > (g_6[0] < (safe_sub_func_uint8_t_u_u(((((((((p_13.f0 | ((p_13.f0 , g_9[2]) <= 0x64EB220E445E5F96LL)) ^ 0xC7BFL) , g_119) || l_159) || 0x5DD7FD48144486E5LL) & l_160[3]) != 0x90FAL) <= p_13.f3), 253UL))));
        for (l_156 = 0; (l_156 <= 4); l_156 += 1)
        { 
            int32_t l_177 = 0xBE4936EBL;
            l_163 &= (safe_mul_func_uint16_t_u_u((g_101.f4.f1 >= 4294967292UL), p_13.f0));
            for (g_101.f2 = 4; (g_101.f2 >= 0); g_101.f2 -= 1)
            { 
                int32_t l_176[5] = {8L,8L,8L,8L,8L};
                int i;
                l_176[0] &= (safe_sub_func_uint32_t_u_u(g_9[l_156], (p_13.f0 & (((((g_169 |= (g_48++)) || ((safe_mul_func_int8_t_s_s((((safe_lshift_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(p_14, g_119)), 11)) | 0L) || g_143), 0L)) | l_156)) , g_119) , g_56.f1) || g_9[l_156]))));
                --g_178;
            }
        }
        for (l_155 = 9; (l_155 < 37); l_155 = safe_add_func_int8_t_s_s(l_155, 9))
        { 
            uint32_t l_187 = 0UL;
            int32_t l_192 = 1L;
            int32_t l_207 = 0x5FA9602BL;
            int32_t l_208 = 0x1C632E4EL;
            if (((safe_mul_func_int16_t_s_s(((safe_mod_func_int64_t_s_s(l_187, (safe_lshift_func_int16_t_s_s((((((((safe_mul_func_uint8_t_u_u((l_142[0][0] ^= g_143), (l_192 |= l_154))) || g_48) ^ p_13.f3) , 0xA65F83DEL) > l_187) > p_14) | 0x289A5802L), 5)))) , g_6[1]), 1UL)) ^ l_163))
            { 
                const uint64_t l_205 = 0UL;
                struct S0 l_206 = {0xD0800E73L,0x75L,1L};
                g_56.f0 = (safe_sub_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((l_159 && (safe_mod_func_int16_t_s_s(0L, l_187))), ((p_13.f2 , l_166[0][0]) <= p_13.f2))), g_101.f4.f1));
                l_192 = (safe_rshift_func_int16_t_s_u(0xC52EL, (((((((safe_lshift_func_int8_t_s_s((-1L), 7)) <= (safe_mod_func_uint16_t_u_u(65535UL, 65535UL))) != 0x3CL) , l_205) || 5L) , 4294967295UL) >= p_13.f1)));
                l_132 = l_206;
            }
            else
            { 
                int64_t l_209 = 0xFAE5DCDF2A61FC43LL;
                int32_t l_210 = 0x47F40BF2L;
                int32_t l_216 = 0xE293B496L;
                int32_t l_217 = (-10L);
                --g_212;
                g_56.f0 ^= (-8L);
                g_218[3]--;
            }
            for (l_192 = 13; (l_192 == (-2)); l_192 = safe_sub_func_uint16_t_u_u(l_192, 4))
            { 
                if (g_215)
                    break;
            }
        }
    }
    for (g_55 = (-6); (g_55 < 7); g_55++)
    { 
        for (g_212 = 1; (g_212 <= 4); g_212 += 1)
        { 
            g_56 = l_132;
            for (g_8 = 0; (g_8 <= 4); g_8 += 1)
            { 
                int i;
                l_132.f2 &= g_6[g_8];
                return g_225;
            }
        }
    }
    l_132.f0 ^= (safe_div_func_uint16_t_u_u(((((p_14 , 9UL) != ((safe_mul_func_int16_t_s_s(0x4768L, (1L ^ p_14))) & g_101.f2)) < 0x973F10C4L) > p_14), g_225.f0));
    return l_230;
}



static const union U2  func_16(uint32_t  p_17, int64_t  p_18, uint32_t  p_19, uint16_t  p_20)
{ 
    int32_t l_35[2];
    int8_t l_36[4][4][5] = {{{0x8EL,0xB1L,(-1L),0x7AL,0x34L},{0xD9L,0xB1L,0x34L,(-1L),(-1L)},{9L,0xB1L,(-6L),0xA1L,(-6L)},{0xB1L,0xB1L,(-10L),0xA0L,(-1L)}},{{0L,0xB1L,(-10L),3L,0x76L},{0x34L,(-10L),(-2L),1L,0x42L},{(-1L),(-10L),0x42L,0L,(-10L)},{(-1L),(-10L),0xACL,0x74L,0xACL}},{{(-10L),(-10L),0x76L,0x5BL,(-2L)},{(-6L),(-10L),(-10L),3L,0x76L},{0x34L,(-10L),(-2L),1L,0x42L},{(-1L),(-10L),0x42L,0L,(-10L)}},{{(-1L),(-10L),0xACL,0x74L,0xACL},{(-10L),(-10L),0x76L,0x5BL,(-2L)},{(-6L),(-10L),(-10L),3L,0x76L},{0x34L,(-10L),(-2L),1L,0x42L}}};
    int32_t l_107[4];
    const union U2 l_120 = {0L};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_35[i] = 6L;
    for (i = 0; i < 4; i++)
        l_107[i] = 0x6371A01FL;
    for (p_17 = 0; (p_17 <= 4); p_17 += 1)
    { 
        int32_t l_30 = (-1L);
        int i;
        l_30 &= (safe_add_func_uint16_t_u_u(g_9[p_17], ((safe_add_func_uint64_t_u_u(g_9[2], (safe_mul_func_uint16_t_u_u(65535UL, (((p_20 != 0x36L) == g_9[p_17]) > g_6[3]))))) == 0x395CC9E520C3D8D5LL)));
    }
    for (g_8 = 0; (g_8 <= 4); g_8 += 1)
    { 
        struct S0 l_51 = {0x1FB03350L,0UL,0x7AF82577L};
        union U2 l_63 = {0x8D33F623L};
        int16_t l_105 = (-1L);
        int i;
        if (((safe_add_func_int32_t_s_s((safe_sub_func_uint64_t_u_u(((((g_9[2] = (g_6[g_8] ^ (l_35[0] = g_6[0]))) , (p_18 , (l_35[0] = (((p_20 = p_17) <= g_6[g_8]) || g_6[0])))) && g_9[0]) > p_18), l_36[3][0][1])), 0x3F8C0E5CL)) <= g_6[4]))
        { 
            int64_t l_37 = 1L;
            union U2 l_42 = {0x9CFD24BDL};
            struct S0 l_57 = {-1L,0xE6L,4L};
            uint32_t l_118 = 4294967295UL;
            if ((l_35[1] , ((l_37 = 1L) < (((((p_18 = g_8) | (safe_rshift_func_int16_t_s_u(((safe_mul_func_uint16_t_u_u(65527UL, 0x8883L)) != 0xF15F1D345D190450LL), 9))) != 7UL) == g_9[2]) > 9L))))
            { 
                int16_t l_45 = (-4L);
                uint16_t l_54 = 0x3027L;
                l_42.f0 = ((l_42 , (safe_sub_func_uint32_t_u_u(l_45, (safe_add_func_uint16_t_u_u((g_48 &= p_17), g_6[4]))))) && g_6[0]);
                g_55 ^= ((safe_rshift_func_int16_t_s_s(((g_6[g_8] , (l_51 , (l_54 |= ((safe_sub_func_int32_t_s_s(((p_19 == p_19) != 0xB00CL), (-1L))) == 0UL)))) != g_6[4]), 0)) || l_35[0]);
                if (p_19)
                    break;
            }
            else
            { 
                uint64_t l_58[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_58[i] = 18446744073709551615UL;
                l_57 = g_56;
                --l_58[0];
                l_57.f2 &= ((safe_add_func_int16_t_s_s(((l_63 , ((safe_mul_func_int16_t_s_s((safe_mod_func_uint64_t_u_u((safe_rshift_func_int8_t_s_s((safe_div_func_int32_t_s_s((safe_mul_func_int8_t_s_s(g_48, ((((safe_div_func_int64_t_s_s(((l_58[0] > p_20) | l_42.f0), p_20)) < l_42.f3) != p_18) < 0UL))), 1UL)), p_20)), g_6[3])), 0xFEFEL)) , l_35[0])) && p_19), 0x80A6L)) , 6L);
            }
            if ((p_20 ^ (safe_unary_minus_func_int64_t_s(((safe_mul_func_int16_t_s_s(((g_6[g_8] ^ ((!((p_20 | 0x3A7432CFE06C7929LL) < l_35[1])) <= p_20)) >= g_56.f0), g_55)) > g_8)))))
            { 
                int32_t l_92 = 0L;
                const union U3 l_104[1] = {{4L}};
                uint8_t l_106[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_106[i] = 250UL;
                l_107[3] = (g_56.f0 &= (((l_35[0] |= (((safe_add_func_int16_t_s_s((safe_rshift_func_int16_t_s_s(((safe_rshift_func_int8_t_s_u((((safe_mod_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(((l_92 = (g_56.f1 = 0xDCL)) <= (safe_div_func_int16_t_s_s((((g_9[1] , ((((safe_lshift_func_int8_t_s_s(((safe_mod_func_uint16_t_u_u((p_20 ^= (safe_div_func_int32_t_s_s((g_101 , (((safe_add_func_uint16_t_u_u((l_104[0] , 0xECA9L), 0xF1A5L)) < 1L) || l_51.f0)), l_105))), g_101.f4.f2)) ^ p_18), 3)) >= g_101.f1) & p_19) ^ 0x66FAEDDAL)) , l_63.f0) ^ l_106[0]), l_36[2][1][1]))), l_104[0].f0)), l_104[0].f0)) ^ (-6L)) != p_18), 7)) != l_42.f3), 0)), 65533UL)) < l_104[0].f0) != 0L)) , 0xDCL) >= p_18));
            }
            else
            { 
                uint32_t l_110 = 0x10E4350BL;
                l_35[0] = ((((safe_rshift_func_uint8_t_u_u(l_110, 7)) < (safe_mod_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((g_119 = ((safe_lshift_func_uint16_t_u_s(0x85A9L, g_101.f3)) & ((!l_110) , l_118))), 1)), g_101.f4.f2))) && 0x8AA5B394L) > g_56.f0);
                l_63.f0 = g_119;
            }
            if (l_42.f3)
                continue;
        }
        else
        { 
            return l_63;
        }
        for (l_63.f3 = 0; (l_63.f3 <= 4); l_63.f3 += 1)
        { 
            for (g_101.f0 = 0; (g_101.f0 <= 4); g_101.f0 += 1)
            { 
                l_51.f0 = g_55;
                g_56.f0 ^= g_101.f0;
            }
        }
    }
    return l_120;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_6[i], "g_6[i]", print_hash_value);

    }
    transparent_crc(g_8, "g_8", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_9[i], "g_9[i]", print_hash_value);

    }
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_56.f0, "g_56.f0", print_hash_value);
    transparent_crc(g_56.f1, "g_56.f1", print_hash_value);
    transparent_crc(g_56.f2, "g_56.f2", print_hash_value);
    transparent_crc(g_101.f0, "g_101.f0", print_hash_value);
    transparent_crc(g_101.f1, "g_101.f1", print_hash_value);
    transparent_crc(g_101.f2, "g_101.f2", print_hash_value);
    transparent_crc(g_101.f3, "g_101.f3", print_hash_value);
    transparent_crc(g_101.f4.f0, "g_101.f4.f0", print_hash_value);
    transparent_crc(g_101.f4.f1, "g_101.f4.f1", print_hash_value);
    transparent_crc(g_101.f4.f2, "g_101.f4.f2", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_143, "g_143", print_hash_value);
    transparent_crc(g_169, "g_169", print_hash_value);
    transparent_crc(g_178, "g_178", print_hash_value);
    transparent_crc(g_211, "g_211", print_hash_value);
    transparent_crc(g_212, "g_212", print_hash_value);
    transparent_crc(g_215, "g_215", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_218[i], "g_218[i]", print_hash_value);

    }
    transparent_crc(g_225.f0, "g_225.f0", print_hash_value);
    transparent_crc(g_225.f1, "g_225.f1", print_hash_value);
    transparent_crc(g_225.f2, "g_225.f2", print_hash_value);
    transparent_crc(g_225.f3, "g_225.f3", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
