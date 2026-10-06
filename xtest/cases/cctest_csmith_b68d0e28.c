// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b68d0e28.c --- cctest case csmith_b68d0e28 (csmith seed 3062697512)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9c8fe41b */
/* @exp_ticks 0x1534 */
/* @sim_err 7.83 */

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

// Options:   -s 3062697512 -o /tmp/csmith_gen_t0lwtzr0/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int16_t  f0;
   uint64_t  f1;
   uint8_t  f2;
};

union U1 {
   int16_t  f0;
   int64_t  f1;
   uint8_t  f2;
};

union U2 {
   int8_t  f0;
   int32_t  f1;
   int8_t  f2;
   uint64_t  f3;
};


static int32_t g_2[5][2][4] = {{{(-1L),0x54DBBE56L,(-10L),0L},{0x58F9C25BL,(-10L),0x4B4B1328L,1L}},{{0x58F9C25BL,7L,(-10L),0x1D26EC17L},{(-1L),1L,1L,(-1L)}},{{0x2FDE2BBEL,0x7D65121AL,(-1L),0L},{0x4B4B1328L,0x1D26EC17L,0L,0x5440874BL}},{{0L,0L,(-1L),0x5440874BL},{0x7D65121AL,0x1D26EC17L,0L,0L}},{{7L,0x7D65121AL,7L,(-1L)},{(-1L),1L,0x58F9C25BL,0x1D26EC17L}}};
static int32_t g_6 = 0xC7D24B5EL;
static union U1 g_32[2][4] = {{{1L},{1L},{1L},{1L}},{{1L},{1L},{1L},{1L}}};
static union U2 g_45[1][4][3] = {{{{-5L},{-5L},{-5L}},{{0x53L},{0x53L},{0x53L}},{{-5L},{-5L},{-5L}},{{0x53L},{0x53L},{0x53L}}}};
static int32_t g_60 = (-1L);
static int16_t g_61 = 0x78BEL;
static uint32_t g_63 = 0x005767A0L;
static int16_t g_68 = 0xB33DL;
static uint32_t g_69[3][4] = {{0UL,0x7B2E1D86L,0UL,0UL},{0x7B2E1D86L,0x7B2E1D86L,2UL,0x7B2E1D86L},{0x7B2E1D86L,0UL,0UL,0x7B2E1D86L}};
static int8_t g_97 = 1L;
static int32_t g_100 = (-10L);
static int32_t g_101 = 0L;
static uint16_t g_102 = 0xCA85L;
static uint32_t g_145 = 4294967295UL;
static uint64_t g_175 = 18446744073709551615UL;
static uint32_t g_189 = 0x4AD9C548L;
static int64_t g_226 = 0xCC52EBE5BDD16FCCLL;
static uint32_t g_227 = 18446744073709551615UL;
static uint64_t g_291 = 0x41C5EEF02D27C786LL;
static uint8_t g_307[3][5] = {{0x3BL,1UL,0x3BL,0x3BL,1UL},{1UL,0x3BL,0x3BL,1UL,0x3BL},{1UL,1UL,0xB5L,1UL,1UL}};
static uint32_t g_312 = 0xF64ED68EL;
static int8_t g_349 = (-2L);
static uint32_t g_350[1][5][1] = {{{1UL},{1UL},{1UL},{1UL},{1UL}}};
static struct S0 g_353 = {0xA7FBL,18446744073709551615UL,247UL};



static const int32_t  func_1(void);
static uint16_t  func_19(uint16_t  p_20);
static int16_t  func_29(union U1  p_30, uint8_t  p_31);
static uint16_t  func_41(int64_t  p_42, union U2  p_43, uint64_t  p_44);




static const int32_t  func_1(void)
{ 
    int32_t l_359 = 3L;
    int16_t l_362[3][4] = {{7L,0xF3F1L,0xF3F1L,7L},{0xF3F1L,7L,0xF3F1L,0xF3F1L},{7L,7L,0xC1F3L,7L}};
    int i, j;
    for (g_2[2][0][2] = 0; (g_2[2][0][2] < 14); g_2[2][0][2]++)
    { 
        struct S0 l_5[1][1] = {{{0xEE76L,1UL,0UL}}};
        int32_t l_21 = (-1L);
        int32_t l_360 = 1L;
        int i, j;
        for (g_6 = 0; (g_6 <= 0); g_6 += 1)
        { 
            int32_t l_361 = 0xEE432B5EL;
        }
    }
    return g_101;
}



static uint16_t  func_19(uint16_t  p_20)
{ 
    uint32_t l_28[2];
    int32_t l_210 = 0x15525C4DL;
    int32_t l_219 = 0x9A5802A5L;
    int32_t l_220[1][4][2] = {{{0xE1DBCCE7L,(-7L)},{0xE1DBCCE7L,(-7L)},{0xE1DBCCE7L,(-7L)},{0xE1DBCCE7L,(-7L)}}};
    struct S0 l_230 = {-5L,0x9F8BE0D85DCC5815LL,0x4CL};
    const int64_t l_242 = 0x40BF26BA33B8ED1ELL;
    uint8_t l_254 = 249UL;
    int16_t l_310 = 1L;
    int16_t l_311 = (-1L);
    int32_t l_333 = 0x76813399L;
    int8_t l_334 = (-1L);
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_28[i] = 0xE5161E33L;
    if ((safe_add_func_int32_t_s_s((-1L), (l_210 = (safe_rshift_func_uint8_t_u_s(((safe_sub_func_uint16_t_u_u(l_28[0], func_29(g_32[1][0], p_20))) ^ l_28[0]), g_2[2][0][2]))))))
    { 
        int32_t l_211 = 3L;
        int32_t l_217 = 0xE1EA3A65L;
        int32_t l_221 = 0xCC97913BL;
        int32_t l_222 = 0x71D432E6L;
        int32_t l_224 = 0x1585BBCDL;
        l_211 = 0xE1D0A500L;
        for (g_100 = 0; (g_100 == 6); g_100 = safe_add_func_uint8_t_u_u(g_100, 7))
        { 
            return p_20;
        }
        for (g_60 = 13; (g_60 > (-24)); g_60 = safe_sub_func_int16_t_s_s(g_60, 3))
        { 
            int32_t l_216 = 0x2B33B09BL;
            int32_t l_218 = 0xB1D573E2L;
            int32_t l_223 = 0x1A7DC5F5L;
            int32_t l_225 = 0x13960B7EL;
            g_227--;
        }
    }
    else
    { 
        struct S0 l_231 = {0L,18446744073709551610UL,0x6DL};
        uint32_t l_258[3][3][5] = {{{0xE80C9BE5L,0x78F816ECL,18446744073709551615UL,0x14CAE8D2L,18446744073709551615UL},{0x7787EE95L,0x7787EE95L,18446744073709551608UL,0x7787EE95L,0x7787EE95L},{18446744073709551615UL,0x14CAE8D2L,18446744073709551615UL,0x78F816ECL,0xE80C9BE5L}},{{0x7787EE95L,0x3B3E919FL,0x3B3E919FL,0x7787EE95L,0x3B3E919FL},{0xE80C9BE5L,0x14CAE8D2L,1UL,0x14CAE8D2L,0xE80C9BE5L},{0x3B3E919FL,0x7787EE95L,0x3B3E919FL,0x3B3E919FL,0x7787EE95L}},{{0xE80C9BE5L,0x78F816ECL,18446744073709551615UL,0x14CAE8D2L,18446744073709551615UL},{0x7787EE95L,0x7787EE95L,18446744073709551608UL,0x7787EE95L,0x7787EE95L},{18446744073709551615UL,0x14CAE8D2L,18446744073709551615UL,0x78F816ECL,0xE80C9BE5L}}};
        int32_t l_259 = (-1L);
        int32_t l_295 = 0x08C51EAAL;
        int32_t l_303 = (-10L);
        int32_t l_306[5][5][2];
        const uint16_t l_325 = 65529UL;
        int32_t l_348 = 0x4FA59629L;
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 5; j++)
            {
                for (k = 0; k < 2; k++)
                    l_306[i][j][k] = 0x6C89BE4AL;
            }
        }
        l_231 = l_230;
        for (p_20 = 0; (p_20 == 4); p_20 = safe_add_func_int64_t_s_s(p_20, 9))
        { 
            int8_t l_251 = 0xE0L;
            uint8_t l_252 = 252UL;
            int32_t l_253[2];
            int i;
            for (i = 0; i < 2; i++)
                l_253[i] = 0x8BEF3854L;
            l_253[1] = (safe_div_func_uint16_t_u_u(((((safe_mul_func_int16_t_s_s(((g_32[1][0].f2 |= ((l_252 = (safe_rshift_func_int8_t_s_u((safe_add_func_int64_t_s_s(((l_242 | ((safe_rshift_func_uint8_t_u_s(252UL, 1)) <= ((((safe_lshift_func_uint16_t_u_s((safe_div_func_uint16_t_u_u((((safe_rshift_func_int8_t_s_u((((l_230.f2 , (l_210 ^= (g_102 = p_20))) >= l_231.f2) | 0x6EBB9BF2L), l_251)) , l_230.f0) == p_20), l_251)), 8)) != 18446744073709551611UL) != 0xC7AF2764L) <= 0x5FCD0D6BL))) >= l_251), 0L)), p_20))) >= 5UL)) >= 0x68L), p_20)) != p_20) & 65530UL) != 0L), 0x20C1L));
            l_220[0][0][1] ^= (l_254 || (!(safe_mul_func_int16_t_s_s(l_258[0][2][2], 8UL))));
            l_259 = g_45[0][0][2].f0;
        }
        if (g_6)
        { 
            int64_t l_271 = 4L;
            int32_t l_284 = 1L;
            struct S0 l_285 = {0xFC9DL,1UL,0xA9L};
            for (l_231.f0 = 2; (l_231.f0 >= 0); l_231.f0 -= 1)
            { 
                int64_t l_272 = (-1L);
                int32_t l_283 = 0x1146D75CL;
                l_259 = ((-10L) >= (safe_rshift_func_int16_t_s_s(g_45[0][0][2].f2, (!(safe_mul_func_int16_t_s_s(3L, (((safe_mul_func_int16_t_s_s(((safe_sub_func_uint64_t_u_u(((((safe_mul_func_int16_t_s_s(((g_45[0][0][2] , 1UL) <= l_271), p_20)) , l_258[0][2][1]) > p_20) == p_20), 1UL)) | 4UL), g_189)) == p_20) != l_272)))))));
                l_284 = (l_258[0][2][2] , (safe_div_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_u(((-1L) ^ ((safe_div_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(0xAA5284081ED5E969LL, (((l_283 ^= (safe_div_func_int8_t_s_s(l_272, l_219))) >= 0L) == p_20))), g_2[1][0][3])) , g_69[2][2])), 7)), 0xB1B6L)));
            }
            g_60 ^= (l_219 ^= ((l_285 , p_20) ^ p_20));
            l_284 = (safe_rshift_func_int8_t_s_s((l_219 &= (-9L)), 0));
        }
        else
        { 
            int32_t l_294 = 0L;
            int32_t l_296 = (-4L);
            int32_t l_297 = 0x27235E59L;
            int32_t l_298 = (-6L);
            int32_t l_302 = (-8L);
            for (l_210 = 0; (l_210 == 17); l_210 = safe_add_func_int64_t_s_s(l_210, 8))
            { 
                int64_t l_290 = 9L;
                ++g_291;
            }
            for (l_219 = 0; (l_219 <= 2); l_219 += 1)
            { 
                int32_t l_299 = 0xE547552EL;
                int32_t l_300 = 0x6BC57D95L;
                int32_t l_301 = (-6L);
                int32_t l_304 = (-7L);
                int32_t l_305[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_305[i] = 0xA95D1FD8L;
                g_307[1][4]++;
                g_312++;
                l_298 = 0xFB0ABCBBL;
            }
            if ((safe_mod_func_uint16_t_u_u(p_20, (safe_sub_func_int64_t_s_s((l_334 = (1UL && ((safe_lshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u(l_325, 6)), ((l_306[0][2][0] = (safe_lshift_func_uint16_t_u_u((safe_mod_func_int64_t_s_s((safe_rshift_func_int16_t_s_u(((~((((g_226 == p_20) || 0xB31EL) | 0UL) | g_307[0][4])) ^ l_28[1]), p_20)), 8UL)), l_333))) != l_294))), g_68)) != g_226))), p_20)))))
            { 
                int8_t l_346 = (-1L);
                int32_t l_347 = 0x5BDB47CDL;
                l_259 ^= (l_347 = (safe_div_func_int16_t_s_s((safe_div_func_int64_t_s_s(l_325, g_226)), (safe_mod_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_s((((safe_sub_func_int8_t_s_s(((p_20 &= (~(l_231 , 0xFA71L))) , l_346), g_189)) != l_210) || l_346), l_298)) , g_63), l_333)))));
                g_350[0][2][0]++;
            }
            else
            { 
                g_353 = l_230;
                return g_100;
            }
        }
    }
    return g_353.f1;
}



static int16_t  func_29(union U1  p_30, uint8_t  p_31)
{ 
    uint16_t l_148[5][1] = {{0x2E30L},{65527UL},{0x2E30L},{65527UL},{0x2E30L}};
    int32_t l_156 = (-1L);
    int32_t l_159 = 0xB5EBD512L;
    union U2 l_180[4] = {{0x10L},{0x10L},{0x10L},{0x10L}};
    uint8_t l_209 = 0x74L;
    int i, j;
    if ((safe_lshift_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u((((safe_mod_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u(func_41(p_30.f0, g_45[0][0][2], (((-9L) == g_32[1][0].f0) | 18446744073709551606UL)), 15)), p_30.f0)) != g_100) , l_148[2][0]), l_148[2][0])), 10)))
    { 
        int64_t l_155 = 2L;
        g_60 ^= (((safe_rshift_func_int16_t_s_u(((~(safe_sub_func_uint8_t_u_u(p_30.f0, (((l_156 = (safe_unary_minus_func_int16_t_s(l_155))) > (((safe_div_func_uint64_t_u_u((l_159 = 1UL), (safe_mul_func_uint8_t_u_u(((safe_mod_func_uint16_t_u_u((((0UL & l_155) != l_155) > p_31), l_155)) != 0xF715L), p_30.f0)))) == 0x1E51B7A5L) | g_102)) >= l_155)))) & g_68), g_97)) , g_100) != 0x5A3BC6B9C5361ACFLL);
    }
    else
    { 
        int32_t l_169 = (-8L);
        int32_t l_172 = 0x58DA5050L;
        int32_t l_173[5][4][2] = {{{0x00010583L,2L},{0xC14C3A41L,0x4414898BL},{0xC14C3A41L,2L},{0x00010583L,0xDDC81AE9L}},{{2L,0x1D59E590L},{0x5250D909L,0x6028530BL},{0xDDC81AE9L,0L},{0L,0L}},{{0xDDC81AE9L,0x6028530BL},{0x5250D909L,0x1D59E590L},{2L,0xDDC81AE9L},{0x00010583L,2L}},{{0xC14C3A41L,0x4414898BL},{0xC14C3A41L,2L},{0x00010583L,0xDDC81AE9L},{2L,0x1D59E590L}},{{0x5250D909L,0x6028530BL},{0xDDC81AE9L,0L},{0L,0L},{0xDDC81AE9L,0x6028530BL}}};
        int i, j, k;
        if (p_30.f0)
        { 
            uint64_t l_166 = 0xCBE003A25DF1CAE4LL;
            int32_t l_170 = 0xB2FF17D0L;
            int32_t l_171 = 0x4953C472L;
            int32_t l_174 = 9L;
            uint32_t l_188 = 4294967295UL;
            for (g_97 = (-9); (g_97 > 18); g_97 = safe_add_func_int64_t_s_s(g_97, 5))
            { 
                if (l_166)
                    break;
                l_169 ^= ((((1UL & 1UL) , (-1L)) , (safe_div_func_uint32_t_u_u(1UL, p_30.f2))) == 0x7C90A92FA6678658LL);
                --g_175;
            }
            g_100 ^= p_30.f2;
            for (p_30.f0 = 6; (p_30.f0 < 18); p_30.f0 = safe_add_func_uint32_t_u_u(p_30.f0, 8))
            { 
                uint64_t l_187[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_187[i] = 0x76DDF6E144B6F7AELL;
                l_188 = ((l_180[2] , p_30.f2) , (safe_rshift_func_int16_t_s_u((g_60 == (l_159 = ((((safe_add_func_uint8_t_u_u((safe_div_func_uint16_t_u_u((l_170 >= p_30.f2), 0xFA72L)), l_187[0])) > p_30.f2) & p_30.f2) == l_170))), 13)));
                return p_30.f2;
            }
        }
        else
        { 
            ++g_189;
            g_45[0][0][2].f1 = (safe_add_func_uint32_t_u_u(0xB1259A4FL, 0x9ADA1A68L));
        }
        for (g_189 = 7; (g_189 == 41); g_189 = safe_add_func_int32_t_s_s(g_189, 5))
        { 
            if (g_101)
                break;
        }
    }
    g_101 ^= (safe_rshift_func_int16_t_s_s((((l_209 &= (((safe_rshift_func_int16_t_s_u(((safe_rshift_func_int16_t_s_u(l_159, 8)) > (!(safe_mul_func_uint16_t_u_u(0UL, (l_156 = (safe_mod_func_int8_t_s_s((safe_div_func_uint64_t_u_u((8L | (((p_30 , l_159) && 9L) , 4L)), p_30.f2)), g_100))))))), l_148[2][0])) != (-1L)) | g_69[2][2])) || p_30.f2) <= 0xC87407B9BD9C482CLL), 14));
    return g_61;
}



static uint16_t  func_41(int64_t  p_42, union U2  p_43, uint64_t  p_44)
{ 
    uint16_t l_49 = 0x62B1L;
    int32_t l_66 = (-1L);
    int32_t l_67[1][5];
    uint64_t l_85 = 18446744073709551614UL;
    struct S0 l_136 = {0x364FL,18446744073709551615UL,0x37L};
    int8_t l_144 = 0x79L;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
            l_67[i][j] = 0L;
    }
    for (p_43.f2 = 12; (p_43.f2 == (-21)); p_43.f2 = safe_sub_func_int32_t_s_s(p_43.f2, 9))
    { 
        uint32_t l_48 = 0x93AF8EF5L;
        int32_t l_54 = 0x1B167519L;
        int32_t l_58 = 0x59018101L;
        int32_t l_62 = (-1L);
        for (p_42 = 0; (p_42 <= 0); p_42 += 1)
        { 
            l_48 &= p_43.f2;
            for (l_48 = 0; (l_48 <= 0); l_48 += 1)
            { 
                if (p_43.f2)
                    break;
                l_49 |= (g_45[0][0][2].f1 = p_42);
            }
        }
        for (p_44 = 0; (p_44 <= 54); p_44 = safe_add_func_int8_t_s_s(p_44, 3))
        { 
            uint16_t l_55 = 4UL;
            int32_t l_59[5];
            int i;
            for (i = 0; i < 5; i++)
                l_59[i] = 0xE1E3C1DCL;
            for (p_42 = 9; (p_42 >= (-15)); p_42--)
            { 
                l_55--;
                if (p_44)
                    break;
            }
            --g_63;
        }
        if (g_2[2][0][2])
            continue;
    }
    g_69[2][2]++;
    if ((safe_mod_func_int64_t_s_s(p_44, (l_67[0][4] | ((l_66 = (((safe_lshift_func_uint16_t_u_s((safe_unary_minus_func_int16_t_s(((safe_div_func_uint32_t_u_u((safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((((safe_lshift_func_uint16_t_u_u(l_67[0][0], 0)) >= l_85) & g_6), g_2[4][0][1])), (-8L))), 0xC3524235L)) > g_2[3][0][1]))), 5)) && l_66) || p_43.f2)) || p_42)))))
    { 
        int64_t l_92 = 0xD2A1986173B00C6BLL;
        int32_t l_93 = 0x474372BBL;
        int32_t l_99 = 0xE64A2B51L;
        struct S0 l_135 = {4L,0x121EC5D866FAEDDALL,3UL};
        uint8_t l_138 = 8UL;
        for (p_43.f0 = 0; (p_43.f0 > 27); ++p_43.f0)
        { 
            int32_t l_94 = 0L;
            int32_t l_95 = (-3L);
            for (l_49 = 20; (l_49 <= 21); l_49 = safe_add_func_uint32_t_u_u(l_49, 4))
            { 
                int16_t l_90 = 0xA6A6L;
                int32_t l_91 = (-5L);
                int32_t l_96 = 8L;
                int32_t l_98 = 0x9BA90DD0L;
                ++g_102;
                l_99 &= g_97;
                if (g_101)
                    break;
            }
            g_45[0][0][2].f1 = ((((safe_lshift_func_uint8_t_u_s((~(safe_add_func_uint64_t_u_u(g_69[2][2], (safe_mod_func_uint32_t_u_u((((0x47L > ((p_44 , ((p_43.f0 >= (-1L)) & p_44)) < g_60)) != l_99) == 0UL), l_92))))), g_45[0][0][2].f2)) != l_92) | l_49) , l_92);
        }
        g_60 = ((1UL == g_68) <= ((((l_67[0][4] |= (((safe_rshift_func_int8_t_s_u(((safe_div_func_int8_t_s_s((((((safe_div_func_int8_t_s_s((((l_93 ^ l_49) >= g_32[1][0].f0) || l_99), 0x98L)) > g_45[0][0][2].f2) <= p_42) >= g_69[2][2]) , 0L), 1UL)) , p_42), l_49)) < 2L) | l_99)) | 0xF483L) < p_44) <= 4294967293UL));
        for (l_93 = 7; (l_93 != 0); l_93 = safe_sub_func_int16_t_s_s(l_93, 7))
        { 
            uint8_t l_130 = 255UL;
            if ((safe_mul_func_int8_t_s_s(((0x3D7553AFL & ((l_67[0][0] &= (g_32[1][0].f0 |= (l_93 & g_45[0][0][2].f0))) < (((((safe_mod_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u(l_93, l_130)), 1UL)), l_66)) || l_49) | p_43.f0) & p_43.f2) <= l_130))) , l_130), l_99)))
            { 
                uint16_t l_131[5][2][3] = {{{7UL,0UL,0xEF1AL},{0UL,7UL,7UL}},{{0xEF1AL,7UL,65535UL},{0x7B36L,0UL,0x3D22L}},{{0xEF1AL,0xEF1AL,0x3D22L},{0UL,0x7B36L,65535UL}},{{7UL,0xEF1AL,7UL},{7UL,0UL,0xEF1AL}},{{0UL,7UL,7UL},{0xEF1AL,7UL,65535UL}}};
                int i, j, k;
                --l_131[0][1][2];
                if (l_99)
                    continue;
            }
            else
            { 
                const struct S0 l_134 = {-1L,18446744073709551614UL,9UL};
                struct S0 l_137[4][4][1] = {{{{-1L,0x8E8ED7A3FE0775E6LL,0xBCL}},{{0xFB93L,8UL,0xE6L}},{{-1L,0x8E8ED7A3FE0775E6LL,0xBCL}},{{0xFB93L,8UL,0xE6L}}},{{{-1L,0x8E8ED7A3FE0775E6LL,0xBCL}},{{0xFB93L,8UL,0xE6L}},{{-1L,0x8E8ED7A3FE0775E6LL,0xBCL}},{{0xFB93L,8UL,0xE6L}}},{{{-1L,0x8E8ED7A3FE0775E6LL,0xBCL}},{{0xFB93L,8UL,0xE6L}},{{-1L,0x8E8ED7A3FE0775E6LL,0xBCL}},{{0xFB93L,8UL,0xE6L}}},{{{-1L,0x8E8ED7A3FE0775E6LL,0xBCL}},{{0xFB93L,8UL,0xE6L}},{{-1L,0x8E8ED7A3FE0775E6LL,0xBCL}},{{0xFB93L,8UL,0xE6L}}}};
                int i, j, k;
                l_135 = l_134;
                l_137[2][3][0] = l_136;
                if (l_138)
                    continue;
            }
        }
    }
    else
    { 
        int16_t l_139 = 0xE999L;
        int32_t l_140 = 0x1D522A42L;
        int32_t l_141 = (-9L);
        int32_t l_142 = 0x6476FD32L;
        int32_t l_143[4][4] = {{(-1L),(-1L),0x67104891L,(-1L)},{(-1L),0x19E39778L,0x19E39778L,(-1L)},{0x19E39778L,(-1L),0x19E39778L,0x19E39778L},{(-1L),(-1L),0x67104891L,(-1L)}};
        int i, j;
        --g_145;
    }
    return g_2[2][0][2];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_2[i][j][k], "g_2[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_6, "g_6", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_32[i][j].f0, "g_32[i][j].f0", print_hash_value);
            transparent_crc(g_32[i][j].f2, "g_32[i][j].f2", print_hash_value);

        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_45[i][j][k].f0, "g_45[i][j][k].f0", print_hash_value);
                transparent_crc(g_45[i][j][k].f2, "g_45[i][j][k].f2", print_hash_value);

            }
        }
    }
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_69[i][j], "g_69[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_175, "g_175", print_hash_value);
    transparent_crc(g_189, "g_189", print_hash_value);
    transparent_crc(g_226, "g_226", print_hash_value);
    transparent_crc(g_227, "g_227", print_hash_value);
    transparent_crc(g_291, "g_291", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_307[i][j], "g_307[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_312, "g_312", print_hash_value);
    transparent_crc(g_349, "g_349", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_350[i][j][k], "g_350[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_353.f0, "g_353.f0", print_hash_value);
    transparent_crc(g_353.f1, "g_353.f1", print_hash_value);
    transparent_crc(g_353.f2, "g_353.f2", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
