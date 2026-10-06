// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3c93aea6.c --- cctest case csmith_3c93aea6 (csmith seed 1016311462)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfc30bcea */
/* @exp_ticks 0x2084 */
/* @sim_err 6.93 */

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

// Options:   -s 1016311462 -o /tmp/csmith_gen_lvm_02ix/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
   uint16_t  f1;
};

union U1 {
   int16_t  f0;
   struct S0  f1;
   struct S0  f2;
};

union U2 {
   int32_t  f0;
};


static int32_t g_2 = 0xFD4914D2L;
static int32_t g_5 = 1L;
static union U2 g_21 = {0xD1E12AA5L};
static int64_t g_41 = 0xA3396D56A426232CLL;
static union U1 g_42 = {-8L};
static uint32_t g_58 = 0UL;
static uint64_t g_83[3] = {2UL,2UL,2UL};
static int64_t g_93[2] = {(-1L),(-1L)};
static int32_t g_133 = 0L;
static uint32_t g_149 = 9UL;
static uint64_t g_177 = 1UL;
static uint16_t g_178 = 0x7073L;
static uint8_t g_179[2][5] = {{0x3CL,0UL,253UL,253UL,0UL},{0x3CL,0UL,253UL,253UL,0UL}};
static int32_t g_181 = 0xD27A3848L;
static int64_t g_186[3][4][5] = {{{0xDD9DDBCA4C7201BELL,4L,0xDD9DDBCA4C7201BELL,0L,1L},{0x0D76A68AF11E84FFLL,0x0B73EB7B0691E2C1LL,(-6L),1L,5L},{6L,1L,0x2108D450DD38C2C0LL,0x0D76A68AF11E84FFLL,4L},{(-1L),4L,(-6L),5L,0L}},{{1L,0xDD9DDBCA4C7201BELL,0xDD9DDBCA4C7201BELL,1L,(-1L)},{1L,0x0D76A68AF11E84FFLL,(-1L),(-1L),0x0D76A68AF11E84FFLL},{(-1L),5L,0xF5E4C99D6885C31BLL,0x2108D450DD38C2C0LL,(-1L)},{5L,0xB3F8241A347C53A1LL,0L,(-6L),0x2108D450DD38C2C0LL}},{{0L,0xDD9DDBCA4C7201BELL,4L,0xDD9DDBCA4C7201BELL,0L},{0L,0xDD9DDBCA4C7201BELL,0xB3F8241A347C53A1LL,(-1L),0xCEABE429C8711E2ELL},{0xCEABE429C8711E2ELL,0xB3F8241A347C53A1LL,0x2108D450DD38C2C0LL,0L,0L},{0xDD9DDBCA4C7201BELL,5L,0x0D76A68AF11E84FFLL,0xDD9DDBCA4C7201BELL,0xCEABE429C8711E2ELL}}};



static uint8_t  func_1(void);
static const union U1  func_10(union U1  p_11, union U1  p_12, uint32_t  p_13);
static union U1  func_14(uint8_t  p_15);
static struct S0  func_17(int32_t  p_18, union U2  p_19, union U2  p_20);




static uint8_t  func_1(void)
{ 
    int64_t l_182 = 0xEE24373CAA1AAD41LL;
    for (g_2 = (-29); (g_2 != 10); g_2 = safe_add_func_uint32_t_u_u(g_2, 3))
    { 
        int32_t l_16 = 1L;
        union U1 l_43 = {0xF717L};
        int32_t l_185 = 8L;
        for (g_5 = (-4); (g_5 <= 28); ++g_5)
        { 
            int8_t l_183 = (-1L);
            int32_t l_184 = 0x4EAD8C2DL;
            l_185 |= (l_184 = ((safe_mul_func_uint16_t_u_u((l_182 = (func_10(func_14(l_16), l_43, g_21.f0) , 65535UL)), (-1L))) & l_183));
            l_184 = (g_186[0][0][3] = (-1L));
        }
        return g_179[1][1];
    }
    g_5 ^= g_186[0][0][3];
    return g_149;
}



static const union U1  func_10(union U1  p_11, union U1  p_12, uint32_t  p_13)
{ 
    uint8_t l_49 = 0x6DL;
    uint16_t l_57 = 0xFD33L;
    int8_t l_59 = 4L;
    int32_t l_73 = 0xDB9D72FAL;
    union U2 l_99 = {4L};
    int16_t l_159 = 0xB5F7L;
    int8_t l_180 = 0L;
    if (((safe_rshift_func_int16_t_s_u((+(g_58 = (((safe_div_func_int32_t_s_s((l_49 != ((0x962600BFL < g_5) , (g_41 = (~(safe_mul_func_uint16_t_u_u(((((safe_sub_func_uint64_t_u_u(((safe_lshift_func_uint8_t_u_s(((p_13 , l_49) , 0x7EL), g_42.f0)) && p_13), 18446744073709551613UL)) && 0x257DL) >= p_11.f0) != 0x8BE4L), l_57)))))), g_21.f0)) && 4294967290UL) <= l_57))), l_59)) ^ l_49))
    { 
        int32_t l_72 = 7L;
        for (p_12.f2.f0 = 0; (p_12.f2.f0 >= 54); p_12.f2.f0 = safe_add_func_int16_t_s_s(p_12.f2.f0, 3))
        { 
            l_72 = (safe_lshift_func_int16_t_s_s((((p_12.f0 >= ((l_73 = (safe_div_func_uint16_t_u_u(((g_42.f2.f0 = 0x0A95L) ^ (safe_add_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(((((((g_21.f0 >= (safe_mod_func_int8_t_s_s((0L || g_58), (-8L)))) > p_12.f0) ^ g_5) > (-1L)) & 0x5063020822C3E505LL) != 0L), g_41)), l_72))), (-4L)))) >= 0L)) ^ g_5) == 1UL), g_2));
        }
        return p_11;
    }
    else
    { 
        uint32_t l_82 = 1UL;
        int32_t l_94 = 0x4BE07DECL;
        int16_t l_131 = 0x1EE2L;
        int64_t l_145 = 0x6CDBDE630C7D5C23LL;
        g_83[1] |= ((safe_mod_func_uint32_t_u_u((((safe_lshift_func_uint8_t_u_u((func_14(g_42.f0) , ((((safe_sub_func_uint16_t_u_u((safe_div_func_int16_t_s_s(((4UL && (((g_21.f0 , l_57) <= 0x7982L) ^ p_12.f0)) | 1L), g_21.f0)), 1L)) <= g_42.f0) , g_5) != l_82)), 2)) > g_5) >= l_82), p_13)) > p_13);
        if (((!((l_94 = ((((safe_div_func_int64_t_s_s((g_2 > (safe_mod_func_uint32_t_u_u((g_93[1] = ((safe_rshift_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(((p_12.f0 = g_83[2]) , (p_13 | g_58)), 18446744073709551608UL)), 5)) || g_2)), g_5))), l_82)) , l_49) == 5UL) && l_82)) && p_11.f0)) || g_93[0]))
        { 
            uint8_t l_106 = 0UL;
            int32_t l_132 = 0xD9707E28L;
            if (((safe_lshift_func_uint16_t_u_s(((l_73 = ((((((safe_mod_func_uint16_t_u_u((((3UL && ((p_12.f1 = func_17((g_21 , l_94), l_99, l_99)) , p_13)) || g_93[1]) , g_5), l_82)) , p_11.f0) >= 0xDAB1L) || g_5) & g_58) != 0xABC748E3L)) || g_42.f0), 9)) && 0x71BA0D895055D0CFLL))
            { 
                uint16_t l_111 = 0xFEFAL;
                int32_t l_112[3][4][4] = {{{0xE38B96ECL,0x3A568642L,0xE38B96ECL,(-1L)},{0L,0x3A568642L,0xCFC51725L,0x3A568642L},{0L,(-1L),0xE38B96ECL,0x3A568642L},{0xE38B96ECL,0x3A568642L,0xE38B96ECL,(-1L)}},{{0L,0x3A568642L,0xCFC51725L,0x3A568642L},{0L,(-1L),0xE38B96ECL,0x3A568642L},{0xE38B96ECL,0x3A568642L,0xE38B96ECL,(-1L)},{0L,0x3A568642L,0xCFC51725L,0x3A568642L}},{{0L,(-1L),0xE38B96ECL,0x3A568642L},{0xE38B96ECL,0x3A568642L,0xE38B96ECL,(-1L)},{0L,0x3A568642L,0xCFC51725L,0x3A568642L},{0L,(-1L),0xE38B96ECL,0x3A568642L}}};
                int i, j, k;
                l_94 = (safe_unary_minus_func_uint8_t_u(((+(safe_mod_func_int64_t_s_s((safe_add_func_uint64_t_u_u(((p_11.f1.f1 = (--l_106)) && ((l_112[2][0][2] = (safe_sub_func_uint64_t_u_u((l_111 = p_11.f0), g_21.f0))) != (safe_mod_func_int64_t_s_s((((safe_rshift_func_uint8_t_u_s(0xABL, 1)) || (((safe_lshift_func_int8_t_s_u((safe_rshift_func_int8_t_s_u((safe_div_func_int32_t_s_s(((safe_sub_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_s(g_93[1], g_42.f0)) && l_59), 0x92L)) || 0x56DE09DFL), p_13)), l_82)), 2)) , l_106) <= p_13)) == 0x2854L), 18446744073709551612UL)))), 18446744073709551606UL)), p_13))) , l_106)));
                l_94 |= (safe_rshift_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_u(((p_13 || ((p_11.f0 || ((l_131 ^ (((l_132 &= g_83[0]) < p_11.f0) || p_11.f0)) >= p_11.f0)) < 4L)) >= p_13), 5)) && 1UL), g_93[1]));
            }
            else
            { 
                g_133 |= 0x343B4210L;
                return g_42;
            }
            return p_11;
        }
        else
        { 
            int64_t l_144 = 1L;
            int32_t l_146[4];
            int i;
            for (i = 0; i < 4; i++)
                l_146[i] = (-1L);
            l_73 = ((l_94 < (p_11.f0 , (safe_sub_func_int16_t_s_s(((safe_add_func_int16_t_s_s(((l_146[0] = ((((safe_unary_minus_func_int64_t_s(((((g_21.f0 >= ((l_145 = ((safe_add_func_int16_t_s_s(((+(safe_sub_func_int32_t_s_s(l_82, l_144))) >= g_93[0]), 0xC321L)) && g_83[0])) ^ p_12.f0)) || 0L) != l_94) | (-9L)))) != 3L) == 1L) > 1L)) < (-3L)), g_83[2])) && g_58), g_58)))) , l_144);
            g_149 = (safe_sub_func_int16_t_s_s(p_11.f0, g_93[1]));
        }
        for (p_12.f2.f0 = 0; (p_12.f2.f0 != 50); p_12.f2.f0 = safe_add_func_uint8_t_u_u(p_12.f2.f0, 2))
        { 
            uint16_t l_158 = 0UL;
            int32_t l_160 = 0L;
            l_160 = (safe_sub_func_int64_t_s_s((safe_rshift_func_int16_t_s_s((p_11.f0 = g_5), 12)), (l_159 |= ((((g_93[1] , 0x27L) & ((((l_73 = ((safe_mul_func_int16_t_s_s((g_42.f0 = 0xCFD0L), l_158)) != (-6L))) != 0x30CBF7460F080F89LL) ^ 0x1FL) | l_59)) > 0x44E6L) , l_82))));
            for (g_133 = 0; (g_133 != (-22)); g_133--)
            { 
                g_181 ^= ((((g_2 == ((((safe_sub_func_int32_t_s_s((((safe_mod_func_int16_t_s_s((g_179[1][0] ^= ((((safe_lshift_func_uint8_t_u_s((safe_mod_func_uint32_t_u_u((g_178 = ((safe_div_func_int8_t_s_s((safe_add_func_uint64_t_u_u((l_160 = p_13), l_94)), (g_177 = (safe_div_func_int8_t_s_s(p_13, g_133))))) | 1UL)), g_58)), g_83[0])) | g_133) & g_5) == g_42.f0)), l_158)) > p_13) ^ g_93[1]), 0xABD18515L)) != 0x51306FF4L) > 1UL) ^ 18446744073709551606UL)) != l_180) && l_145) > p_11.f0);
            }
        }
    }
    return g_42;
}



static union U1  func_14(uint8_t  p_15)
{ 
    union U2 l_22 = {0xCF04B064L};
    struct S0 l_29 = {0x83BCL,0UL};
    uint64_t l_38[5][4] = {{5UL,0xA88AF16DE6EAB3AELL,5UL,0xA88AF16DE6EAB3AELL},{5UL,0xA88AF16DE6EAB3AELL,5UL,0xA88AF16DE6EAB3AELL},{5UL,0xA88AF16DE6EAB3AELL,5UL,0xA88AF16DE6EAB3AELL},{5UL,0xA88AF16DE6EAB3AELL,5UL,0xA88AF16DE6EAB3AELL},{5UL,0xA88AF16DE6EAB3AELL,5UL,0xA88AF16DE6EAB3AELL}};
    uint16_t l_39 = 0x657CL;
    int32_t l_40[2];
    int i, j;
    for (i = 0; i < 2; i++)
        l_40[i] = 7L;
    l_29 = func_17(g_2, g_21, l_22);
    l_40[1] = (((((safe_add_func_uint32_t_u_u((safe_add_func_int64_t_s_s((safe_rshift_func_int8_t_s_u(p_15, (safe_add_func_int64_t_s_s(l_38[3][0], g_2)))), g_21.f0)), g_2)) , 4UL) , g_5) > 6UL) < l_39);
    g_41 = g_2;
    return g_42;
}



static struct S0  func_17(int32_t  p_18, union U2  p_19, union U2  p_20)
{ 
    uint32_t l_25 = 0x1B44ADCAL;
    struct S0 l_28 = {65532UL,65535UL};
    for (p_18 = 26; (p_18 < (-19)); p_18--)
    { 
        l_25--;
    }
    return l_28;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_21.f0, "g_21.f0", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_42.f0, "g_42.f0", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_83[i], "g_83[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_93[i], "g_93[i]", print_hash_value);

    }
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_177, "g_177", print_hash_value);
    transparent_crc(g_178, "g_178", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_179[i][j], "g_179[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_181, "g_181", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_186[i][j][k], "g_186[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
