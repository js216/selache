// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4582e9cb.c --- cctest case csmith_4582e9cb (csmith seed 1166207435)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x80b88b7c */
/* @exp_ticks 0x19e3 */
/* @sim_err 7.44 */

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

// Options:   -s 1166207435 -o /tmp/csmith_gen_q10gk1g4/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   int16_t  f1;
   const uint32_t  f2;
};

union U1 {
   uint16_t  f0;
   int8_t  f1;
};


static int32_t g_3[4][3] = {{0xF609B2B5L,0xBDF7CD95L,0xF609B2B5L},{0xF609B2B5L,0xBDF7CD95L,0xF609B2B5L},{0xF609B2B5L,0xBDF7CD95L,0xF609B2B5L},{0xF609B2B5L,0xBDF7CD95L,0xF609B2B5L}};
static int32_t g_4 = 5L;
static uint16_t g_19[4] = {0x2EE7L,0x2EE7L,0x2EE7L,0x2EE7L};
static union U1 g_28[4] = {{0UL},{0UL},{0UL},{0UL}};
static int8_t g_29 = 0L;
static uint32_t g_35 = 4294967295UL;
static int32_t g_51[4][5] = {{0x7991AD47L,0x7B4C73BEL,(-1L),(-1L),0x7B4C73BEL},{4L,0xA4789C29L,0x581EE2C1L,0x581EE2C1L,0xA4789C29L},{0x7991AD47L,0x7B4C73BEL,(-1L),(-1L),0x7B4C73BEL},{4L,0xA4789C29L,0x581EE2C1L,0x581EE2C1L,0xA4789C29L}};
static int16_t g_191 = 0xBFD7L;
static int32_t g_236 = 0L;
static int16_t g_252 = 0x0003L;
static uint16_t g_259 = 65535UL;
static int16_t g_265 = (-1L);
static int64_t g_278[5] = {9L,9L,9L,9L,9L};
static uint32_t g_288 = 0x3AA631CAL;
static uint16_t g_306 = 0x5974L;
static uint32_t g_310 = 4294967295UL;
static int32_t g_346 = 0L;
static uint32_t g_351[1] = {0xA30C083DL};
static uint32_t g_388[1] = {0UL};
static struct S0 g_429[4] = {{0UL,-5L,1UL},{0UL,-5L,1UL},{0UL,-5L,1UL},{0UL,-5L,1UL}};



static int16_t  func_1(void);
static int32_t  func_5(uint64_t  p_6, uint16_t  p_7, const int64_t  p_8);
static int64_t  func_13(uint16_t  p_14, uint8_t  p_15, uint8_t  p_16, int32_t  p_17);
static union U1  func_22(uint64_t  p_23, uint32_t  p_24, const uint32_t  p_25, int32_t  p_26);




static int16_t  func_1(void)
{ 
    uint32_t l_2[3][2][5] = {{{0x5021C3A2L,0xFE5E81A7L,18446744073709551611UL,2UL,0x010F7A73L},{0x010F7A73L,2UL,18446744073709551611UL,0xFE5E81A7L,0x5021C3A2L}},{{0x010F7A73L,0xFE5E81A7L,6UL,0xFE5E81A7L,0x010F7A73L},{0x5021C3A2L,0xFE5E81A7L,18446744073709551611UL,2UL,0x010F7A73L}},{{0x010F7A73L,2UL,18446744073709551611UL,0xFE5E81A7L,0x5021C3A2L},{0x010F7A73L,0xFE5E81A7L,6UL,0xFE5E81A7L,0x010F7A73L}}};
    int8_t l_380[3];
    uint32_t l_383[1][1];
    uint32_t l_389 = 18446744073709551615UL;
    int32_t l_402[4];
    union U1 l_452 = {0x66B7L};
    uint32_t l_473 = 0UL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_380[i] = 1L;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_383[i][j] = 0xB668B12CL;
    }
    for (i = 0; i < 4; i++)
        l_402[i] = 0x9BE1657DL;
    for (g_3[3][0] = 1; (g_3[3][0] >= 0); g_3[3][0] -= 1)
    { 
        uint16_t l_11 = 0x6B34L;
        int32_t l_12 = 0L;
        struct S0 l_375 = {18446744073709551609UL,9L,0xA7C3D983L};
        int16_t l_395 = 0xC759L;
        uint32_t l_421[5][5][3] = {{{2UL,0x75CAE92EL,2UL},{1UL,1UL,1UL},{2UL,0x75CAE92EL,2UL},{1UL,1UL,1UL},{2UL,0x75CAE92EL,2UL}},{{1UL,1UL,1UL},{2UL,0x75CAE92EL,2UL},{1UL,1UL,1UL},{2UL,0x75CAE92EL,2UL},{1UL,1UL,1UL}},{{2UL,0x75CAE92EL,2UL},{1UL,1UL,1UL},{2UL,0x75CAE92EL,2UL},{1UL,1UL,1UL},{2UL,0x75CAE92EL,2UL}},{{1UL,1UL,1UL},{2UL,0x75CAE92EL,2UL},{1UL,1UL,1UL},{2UL,0x75CAE92EL,2UL},{1UL,1UL,1UL}},{{2UL,0x75CAE92EL,2UL},{1UL,1UL,1UL},{2UL,0x75CAE92EL,2UL},{1UL,1UL,1UL},{2UL,0x75CAE92EL,2UL}}};
        int32_t l_476 = 0xE4A733F8L;
        int i, j, k;
        for (g_4 = 0; (g_4 <= 1); g_4 += 1)
        { 
            struct S0 l_350 = {0xD9411513L,1L,4294967286UL};
            int32_t l_353 = 0x1A2E842EL;
            int32_t l_354 = 0x265B9D36L;
            int64_t l_355[4] = {(-1L),(-1L),(-1L),(-1L)};
            uint64_t l_356[1][2];
            int64_t l_374 = (-7L);
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                    l_356[i][j] = 1UL;
            }
            if (l_2[1][0][1])
            { 
                int16_t l_352 = (-1L);
                g_51[2][1] = func_5(((safe_lshift_func_int8_t_s_u(l_11, 2)) && g_3[3][0]), g_3[0][0], (l_12 = g_4));
                g_346 ^= (safe_mul_func_uint16_t_u_u((safe_add_func_uint32_t_u_u(((((safe_add_func_int8_t_s_s(((((g_236 = l_2[1][1][4]) | (safe_lshift_func_int8_t_s_u(((g_51[3][2] = (((safe_div_func_int8_t_s_s(2L, (safe_lshift_func_int8_t_s_s(((safe_add_func_int16_t_s_s((l_2[2][1][4] , (!((safe_div_func_int32_t_s_s((-1L), 2UL)) ^ g_265))), 0x238EL)) > g_28[1].f1), 0)))) | 0x69EFL) > (-1L))) & g_3[3][0]), g_28[1].f1))) > g_3[3][0]) == g_28[1].f1), l_12)) < g_278[2]) <= 0L) == 0x7DL), g_265)), g_28[1].f1));
                g_346 = (!(l_352 = (safe_add_func_uint32_t_u_u(((l_350 , l_2[0][0][0]) >= (((g_28[1].f1 ^ g_4) , (-1L)) >= g_259)), g_351[0]))));
            }
            else
            { 
                ++l_356[0][1];
            }
            g_346 = (safe_sub_func_int64_t_s_s((safe_add_func_uint32_t_u_u((safe_rshift_func_int16_t_s_u((safe_rshift_func_uint16_t_u_s(0xF2F3L, 9)), 3)), (!g_288))), (safe_div_func_int16_t_s_s(((g_51[1][1] < (safe_rshift_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((((g_4 == l_11) <= g_346) != l_356[0][1]), l_354)), 0))) && 0x56L), l_374))));
            for (l_12 = 1; (l_12 >= 0); l_12 -= 1)
            { 
                int i, j, k;
                g_236 = ((l_375 , (((((l_380[2] = (l_2[g_3[3][0]][g_3[3][0]][g_3[3][0]] || ((l_2[g_3[3][0]][g_3[3][0]][g_3[3][0]] != ((safe_sub_func_int64_t_s_s(g_278[3], g_35)) ^ g_4)) >= 0x2730BE47D957DF1ALL))) && g_28[1].f1) == l_2[1][0][1]) || l_11) | l_2[2][0][1])) | (-6L));
            }
        }
        g_51[1][1] &= l_380[2];
        if ((safe_mul_func_int16_t_s_s((l_383[0][0] == ((l_11 <= (safe_mod_func_int64_t_s_s((((g_388[0] = (1UL == ((((safe_mul_func_uint8_t_u_u(((g_278[4] = 0xBF7B4985C6CC39C3LL) > 0x12F0F49DFCFB0E26LL), g_351[0])) ^ g_19[2]) & g_51[1][0]) != l_2[2][0][3]))) & (-7L)) & g_51[1][1]), l_380[1]))) > l_389)), g_236)))
        { 
            uint8_t l_396[2][2];
            int32_t l_397 = 0xA293F61FL;
            int32_t l_398[2];
            uint32_t l_399 = 7UL;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                    l_396[i][j] = 255UL;
            }
            for (i = 0; i < 2; i++)
                l_398[i] = 0xAD9D3457L;
            if (g_191)
            { 
                l_12 = ((18446744073709551608UL | ((((++g_351[0]) == (g_259 <= (safe_unary_minus_func_int32_t_s(l_395)))) & 0x6B60L) != l_396[0][1])) , l_396[0][1]);
                return g_388[0];
            }
            else
            { 
                uint32_t l_403 = 18446744073709551613UL;
                l_399--;
                l_402[1] = 0L;
                l_403 = 0x16BFC259L;
            }
            for (g_252 = 0; (g_252 <= 1); g_252 += 1)
            { 
                int32_t l_412 = 0xE5B9C977L;
                l_397 = ((safe_mul_func_int8_t_s_s(((((+((3L == (safe_unary_minus_func_int8_t_s(6L))) <= (((safe_mod_func_uint16_t_u_u(0x225BL, (safe_rshift_func_uint8_t_u_u(g_310, l_412)))) != l_380[2]) >= 6L))) , g_3[3][1]) && l_2[2][0][1]) < l_412), (-3L))) || g_306);
                l_12 |= 0x4B073F6DL;
            }
        }
        else
        { 
            uint32_t l_436 = 0x69BFDA5EL;
            uint64_t l_437 = 0xECFAE09BDCE87839LL;
            int32_t l_438 = 0x031B194BL;
            uint32_t l_439 = 18446744073709551615UL;
            for (g_35 = 0; (g_35 <= 1); g_35 += 1)
            { 
                int64_t l_422 = (-9L);
                int32_t l_427 = 0xBAF22FB5L;
                g_346 = ((safe_div_func_uint8_t_u_u(g_29, (safe_lshift_func_int8_t_s_s((func_22((safe_lshift_func_uint16_t_u_s((g_288 && (safe_add_func_uint16_t_u_u(((l_421[1][0][2] = g_3[1][1]) <= (((((l_395 != 2L) <= l_375.f1) <= g_236) < g_351[0]) & l_402[0])), 2L))), 4)), l_395, g_4, l_375.f0) , l_422), 3)))) && l_375.f0);
                g_236 ^= (safe_mod_func_int8_t_s_s((((l_427 = (0x3B85L >= (safe_rshift_func_int16_t_s_s(g_3[3][0], 8)))) , (g_278[3] = ((l_437 |= (((+((((g_429[1] , (~(+(safe_add_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(l_2[2][0][2], 4)), g_429[1].f1))))) != l_436) & g_3[3][0]) | g_306)) , l_422) >= 1L)) && g_288))) >= (-8L)), g_3[3][0]));
            }
            l_439--;
        }
        for (l_12 = 0; (l_12 <= 1); l_12 += 1)
        { 
            uint64_t l_475 = 2UL;
            int32_t l_477[1][5] = {{0x57C29204L,0x57C29204L,0x57C29204L,0x57C29204L,0x57C29204L}};
            int i, j;
            if ((!g_351[0]))
            { 
                if (l_375.f2)
                    break;
            }
            else
            { 
                uint8_t l_474 = 0UL;
                l_476 = (safe_sub_func_uint32_t_u_u((((safe_rshift_func_uint16_t_u_s(((+(safe_lshift_func_uint8_t_u_u(1UL, 2))) , (((safe_add_func_int8_t_s_s((((l_452 , (safe_div_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((safe_add_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u((safe_sub_func_int16_t_s_s((l_474 = (safe_add_func_int16_t_s_s(((safe_lshift_func_uint16_t_u_s((safe_add_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u(((g_35 , (safe_mul_func_int8_t_s_s(l_383[0][0], 0xEBL))) > 0xEE240759L), 0)), g_278[3])), g_265)) == (-7L)), l_473))), (-7L))), l_402[1])), 0x3D06EA870815F8AALL)), 0xC82065BF541D3C1DLL)), (-4L)))) & 4L) , g_35), g_19[3])) & g_191) < l_475)), 11)) || l_11) & g_265), l_375.f2));
                l_477[0][0] = g_19[1];
            }
            for (g_29 = 0; (g_29 <= 1); g_29 += 1)
            { 
                int i, j, k;
                if (l_2[g_29][g_29][g_3[3][0]])
                    break;
            }
        }
    }
    return l_380[1];
}



static int32_t  func_5(uint64_t  p_6, uint16_t  p_7, const int64_t  p_8)
{ 
    int8_t l_18 = 0L;
    struct S0 l_27 = {0x8F4C6F44L,0x6944L,0x6CAE8EF3L};
    int32_t l_165[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
    uint16_t l_184 = 0UL;
    uint32_t l_249 = 0x385EA79AL;
    int16_t l_293 = 0x540EL;
    int i;
    if (((func_13(l_18, l_18, (--g_19[3]), (g_29 &= (func_22((l_27 , ((g_4 >= 0xB18BA70AL) && l_27.f0)), p_6, p_8, l_27.f0) , l_27.f0))) & 0xC2B004275F2EE7B8LL) , p_7))
    { 
        uint32_t l_164[5];
        int32_t l_178 = (-9L);
        int32_t l_179 = 0L;
        int32_t l_181 = 0x86F0C3C4L;
        int32_t l_183 = 0x90A5E154L;
        uint8_t l_240[2];
        int i;
        for (i = 0; i < 5; i++)
            l_164[i] = 0xEBFCC9EAL;
        for (i = 0; i < 2; i++)
            l_240[i] = 0x95L;
        if (((l_165[1] |= ((g_19[2]++) <= (safe_rshift_func_int16_t_s_u(p_7, ((l_27.f1 , ((safe_sub_func_int16_t_s_s(p_6, l_164[3])) != p_7)) , l_164[1]))))) < g_35))
        { 
            int32_t l_180 = 0x35322E48L;
            for (p_7 = 25; (p_7 == 38); p_7++)
            { 
                uint16_t l_168 = 1UL;
                int32_t l_182[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_182[i] = (-10L);
                l_165[2] = (l_168 != ((((g_35 >= ((safe_unary_minus_func_int16_t_s((safe_lshift_func_int16_t_s_s((((((safe_mul_func_int8_t_s_s((l_164[3] || ((safe_rshift_func_int8_t_s_u((safe_div_func_uint32_t_u_u(p_6, 1L)), 0)) ^ 0xB0A552ADL)), 0xD7L)) <= p_8) != l_164[3]) | g_19[3]) > l_164[2]), 11)))) <= g_51[1][1])) == l_164[3]) && g_35) > l_168));
                --l_184;
                l_178 = p_7;
            }
        }
        else
        { 
            int16_t l_198[5];
            int32_t l_204 = 0x5D1EC571L;
            int i;
            for (i = 0; i < 5; i++)
                l_198[i] = 2L;
            g_51[0][0] = (safe_lshift_func_uint16_t_u_s(((((safe_mul_func_uint8_t_u_u((((p_6--) && (l_198[3] = (safe_div_func_uint64_t_u_u((((((5UL & (safe_rshift_func_int8_t_s_s((1UL && (g_28[1].f1 | l_181)), l_27.f2))) , 0x2DL) >= p_7) || p_7) > p_7), g_3[1][2])))) >= (-1L)), p_8)) != 0xC78BC37ACF775A94LL) ^ g_191) && g_3[1][0]), 0));
            if ((p_6 | (safe_lshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((l_198[3] , (~(l_204 = p_7))), (l_27.f0 >= g_191))), 1))))
            { 
                uint64_t l_213 = 18446744073709551615UL;
                uint32_t l_229[3][2][1];
                int32_t l_230[4][5] = {{0L,(-1L),(-1L),0L,0x29A422D8L},{0x0161A064L,0L,0x8F92758EL,(-1L),(-1L)},{1L,0L,1L,0x29A422D8L,0L},{(-1L),(-1L),0x29A422D8L,(-1L),0x29A422D8L}};
                int i, j, k;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 2; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_229[i][j][k] = 0xBB412D54L;
                    }
                }
                g_51[1][1] &= (safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((safe_mod_func_int16_t_s_s((((p_7 | g_4) < (l_27.f2 > (safe_mod_func_uint8_t_u_u(l_165[1], l_213)))) & g_191), l_213)), p_6)), l_27.f1));
                l_230[2][3] |= ((g_29 || ((l_204 = (~0L)) | (safe_rshift_func_int16_t_s_u((safe_rshift_func_int16_t_s_u((safe_mul_func_uint16_t_u_u(g_51[0][4], ((safe_mul_func_uint16_t_u_u((((safe_rshift_func_uint16_t_u_s((l_183 |= (safe_add_func_int32_t_s_s(((safe_mod_func_int64_t_s_s((246UL && g_29), l_229[2][1][0])) ^ g_35), l_213))), g_51[1][1])) >= p_8) & 251UL), l_181)) ^ l_198[3]))), 11)), g_3[2][0])))) == g_19[1]);
            }
            else
            { 
                uint8_t l_231 = 253UL;
                int32_t l_239 = 0x152C8EFAL;
                l_231--;
                l_239 |= (((safe_add_func_int64_t_s_s(((g_236 = p_8) ^ p_8), l_164[3])) != ((safe_mod_func_uint16_t_u_u(0xED10L, p_6)) , 0xB7E0L)) , p_7);
                l_240[0] = p_8;
            }
        }
        l_183 = (~(((((((p_6 | (g_252 = (safe_mod_func_uint32_t_u_u((safe_mod_func_int8_t_s_s((safe_add_func_uint32_t_u_u(p_7, ((~(l_181 |= (g_28[1].f0 = l_249))) , (safe_sub_func_int16_t_s_s(g_191, 2L))))), 250UL)), 6L)))) == g_3[3][0]) <= 0L) <= 0UL) <= p_8) != 0x3CL) >= p_6));
    }
    else
    { 
        uint8_t l_264 = 0x5CL;
        int32_t l_266 = 4L;
        int8_t l_272 = 1L;
        int32_t l_275 = (-6L);
        int32_t l_277 = 1L;
        int32_t l_279 = 0xB2F87FCBL;
        int32_t l_284 = 9L;
        for (g_252 = 1; (g_252 <= 4); g_252 += 1)
        { 
            int64_t l_267 = 0x030363405229BE73LL;
            int32_t l_268 = 0x2B82A313L;
            int32_t l_269 = 8L;
            int32_t l_282 = 0x7356A93CL;
            int32_t l_283 = 0x04176A08L;
            int i;
            for (l_18 = 0; (l_18 <= 4); l_18 += 1)
            { 
                int32_t l_270 = 1L;
                int32_t l_271 = 1L;
                int32_t l_273 = 0xEA14317BL;
                int32_t l_274 = 0x07F3023DL;
                int32_t l_276 = 0x2D6D3DB7L;
                int32_t l_280 = 0xD9010A9EL;
                int32_t l_281 = 0x27042340L;
                uint32_t l_285 = 0xCE9E399FL;
                int i;
                l_165[l_18] = ((--g_19[3]) > (safe_add_func_int64_t_s_s((p_7 || (p_8 ^ (safe_mul_func_uint8_t_u_u((((g_259 = 0x54L) >= (g_265 |= (safe_lshift_func_int16_t_s_s((func_22((((safe_rshift_func_int16_t_s_s(p_7, p_6)) != g_191) >= l_264), p_7, p_6, g_3[3][2]) , p_7), p_6)))) , p_7), g_191)))), p_8)));
                --l_285;
                ++g_288;
            }
            l_165[g_252] ^= (safe_sub_func_uint16_t_u_u(l_293, (g_191 = g_236)));
        }
    }
    l_165[1] = p_6;
    for (g_191 = 0; (g_191 <= 13); g_191 = safe_add_func_int8_t_s_s(g_191, 2))
    { 
        uint8_t l_309 = 0xB1L;
        int32_t l_319[1][5] = {{(-7L),(-7L),(-7L),(-7L),(-7L)}};
        int8_t l_326 = 0x12L;
        int i, j;
        for (l_18 = 0; (l_18 != 0); l_18 = safe_add_func_uint64_t_u_u(l_18, 3))
        { 
            int32_t l_317 = 0x0D5BA451L;
            int32_t l_318 = (-1L);
            int32_t l_320 = (-7L);
            int32_t l_321[3][2] = {{(-8L),0x487F612EL},{0x487F612EL,(-8L)},{0x487F612EL,0x487F612EL}};
            int i, j;
            l_326 ^= (l_318 &= (safe_mod_func_uint16_t_u_u(((safe_sub_func_uint16_t_u_u(p_8, ((g_310 = (safe_lshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u((g_306++), l_309)), 8))) && (p_6 = ((((safe_mul_func_int16_t_s_s((((safe_sub_func_int32_t_s_s(p_7, (safe_mul_func_uint16_t_u_u((--g_19[0]), (safe_sub_func_int64_t_s_s((l_320 , p_8), l_165[1])))))) , p_7) ^ 0UL), l_165[1])) , l_321[1][0]) || g_252) , 6UL))))) == g_3[2][0]), 0xD895L)));
            l_321[1][0] = ((l_165[2] |= l_27.f1) < 0L);
        }
        if (p_6)
            break;
    }
    return g_236;
}



static int64_t  func_13(uint16_t  p_14, uint8_t  p_15, uint8_t  p_16, int32_t  p_17)
{ 
    int64_t l_34[3];
    int32_t l_46 = (-1L);
    int32_t l_47[2];
    int64_t l_55 = (-1L);
    int i;
    for (i = 0; i < 3; i++)
        l_34[i] = 0x4E719BA7C3387DD7LL;
    for (i = 0; i < 2; i++)
        l_47[i] = (-2L);
lbl_131:
    g_35 = (((g_28[1].f1 = ((safe_div_func_uint32_t_u_u(((((safe_add_func_int64_t_s_s((l_34[0] , (0x90EB1F0CFADBACD6LL <= ((18446744073709551615UL | ((0xC518F82EL > l_34[0]) ^ p_14)) , 0UL))), g_29)) < 0x9656D292L) , g_19[1]) > (-8L)), 7UL)) != p_16)) ^ l_34[2]) && p_14);
    l_47[0] ^= (((p_16 = ((((safe_mul_func_uint16_t_u_u((l_46 = (((safe_lshift_func_int16_t_s_s(((((g_35 &= (safe_rshift_func_uint8_t_u_s((0x2634L == (safe_rshift_func_uint8_t_u_u(1UL, 0))), 1))) != (safe_div_func_uint8_t_u_u(((g_3[3][0] , (((-8L) < 1L) <= p_14)) && 1L), p_17))) ^ g_29) & p_17), l_34[2])) ^ 0xCFL) , g_35)), l_34[0])) == p_17) >= l_34[1]) != l_34[0])) && g_4) == p_17);
    for (p_17 = 0; (p_17 != (-25)); p_17 = safe_sub_func_int32_t_s_s(p_17, 5))
    { 
        int32_t l_50 = 2L;
        int32_t l_60 = 0xF1CC41D5L;
        int32_t l_61 = (-1L);
        int64_t l_62[4] = {9L,9L,9L,9L};
        uint8_t l_156 = 0x47L;
        int i;
        g_51[1][1] = l_50;
        l_46 = (l_47[0] = p_14);
        if (((safe_rshift_func_int8_t_s_s(((safe_unary_minus_func_uint16_t_u(((((l_61 |= ((((l_55 |= g_35) != (safe_lshift_func_uint16_t_u_s(p_16, 5))) ^ (((l_47[0] = (safe_div_func_uint64_t_u_u((l_60 = ((((((p_16 >= (l_46 ^ 1L)) ^ g_51[1][1]) & l_47[1]) ^ p_17) != l_34[0]) == (-1L))), 4L))) | p_15) != l_50)) ^ g_28[1].f1)) || 0x5521L) != l_34[0]) | p_16))) ^ p_16), l_62[1])) != g_19[3]))
        { 
            uint32_t l_74 = 18446744073709551606UL;
            int32_t l_81[5];
            int64_t l_93 = (-5L);
            int32_t l_94 = (-1L);
            int i;
            for (i = 0; i < 5; i++)
                l_81[i] = 1L;
            l_61 = ((safe_mul_func_int8_t_s_s((+g_51[1][1]), ((~(safe_mod_func_int32_t_s_s((safe_unary_minus_func_uint32_t_u((safe_add_func_int64_t_s_s((safe_mul_func_uint16_t_u_u((l_74 & ((safe_div_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s((safe_div_func_int64_t_s_s(l_74, 0x43F40280C152E954LL)), g_35)) , l_62[1]), (-1L))) & 1UL)), g_3[1][0])), l_81[2])))), g_19[3]))) < g_19[3]))) || p_15);
            l_61 &= ((((+(1UL | ((safe_add_func_uint64_t_u_u(((safe_unary_minus_func_int8_t_s(((safe_mod_func_int8_t_s_s((!(safe_unary_minus_func_int64_t_s(0x7C9710A75E5FF039LL))), l_74)) | (l_47[1] = (((~((l_60 &= (safe_add_func_uint32_t_u_u((g_19[0] <= g_35), l_93))) , l_55)) , l_94) , l_93))))) > 0x1505L), 2L)) || g_35))) , 0xF7BAE7F845CBE742LL) & p_17) > g_4);
            for (p_14 = 0; (p_14 < 1); p_14 = safe_add_func_int64_t_s_s(p_14, 1))
            { 
                return p_17;
            }
        }
        else
        { 
            uint16_t l_109 = 0x9355L;
            const int32_t l_110 = 0x33D78BCCL;
            if ((safe_mul_func_uint16_t_u_u(((safe_div_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(l_61, 2)), 1UL)) > (safe_sub_func_int8_t_s_s((((((safe_add_func_uint64_t_u_u((((safe_mul_func_uint16_t_u_u(((l_47[1] < (l_109 |= ((g_19[1] >= g_3[3][0]) && 0x37L))) || 4294967295UL), l_61)) | l_55) || (-2L)), 1UL)) , 1L) || p_17) > g_19[0]) != l_110), p_14))), g_29)))
            { 
                uint64_t l_119 = 0xA06941ECE23272C1LL;
                int32_t l_129 = 0xA5FEA88DL;
                g_51[1][1] &= ((safe_lshift_func_int8_t_s_u((((p_15 == (safe_mod_func_uint16_t_u_u((g_35 || (p_15 || (safe_mul_func_uint8_t_u_u((safe_mod_func_int32_t_s_s(p_15, p_17)), 250UL)))), 0xC7E7L))) ^ l_119) == 0x9F681533L), p_17)) ^ l_109);
                l_60 = (safe_sub_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(((l_129 &= (!(safe_lshift_func_uint16_t_u_s((g_19[3] != (l_46 &= ((safe_lshift_func_int16_t_s_s(0x9D3FL, l_47[1])) | p_17))), p_17)))) | p_14), p_17)), 3UL));
            }
            else
            { 
                int64_t l_130 = (-8L);
                l_130 = 0x8D429411L;
                if (g_29)
                    goto lbl_131;
            }
            if ((safe_add_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(0xCA99L, (+(safe_add_func_int16_t_s_s(((g_51[1][1] = g_35) , (safe_lshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u((((safe_sub_func_int64_t_s_s((((safe_mod_func_uint32_t_u_u(p_17, (-1L))) && 6L) && 65535UL), l_61)) , l_110) < (-1L)), 1L)), 5))), l_34[0]))))), l_47[1])))
            { 
                g_51[1][1] = g_19[2];
                return g_51[3][1];
            }
            else
            { 
                int8_t l_149[3];
                int32_t l_157 = 0x72C01C9BL;
                int i;
                for (i = 0; i < 3; i++)
                    l_149[i] = 0L;
                l_157 = ((safe_mod_func_uint64_t_u_u((p_17 , 18446744073709551609UL), (l_149[1] && (safe_mul_func_uint16_t_u_u((--p_14), ((safe_add_func_uint32_t_u_u((l_46 = ((l_156 < g_4) , l_110)), (-2L))) || l_109)))))) & p_15);
            }
        }
    }
    return g_19[3];
}



static union U1  func_22(uint64_t  p_23, uint32_t  p_24, const uint32_t  p_25, int32_t  p_26)
{ 
    return g_28[1];
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_3[i][j], "g_3[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_4, "g_4", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_19[i], "g_19[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_28[i].f1, "g_28[i].f1", print_hash_value);

    }
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_35, "g_35", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_51[i][j], "g_51[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_191, "g_191", print_hash_value);
    transparent_crc(g_236, "g_236", print_hash_value);
    transparent_crc(g_252, "g_252", print_hash_value);
    transparent_crc(g_259, "g_259", print_hash_value);
    transparent_crc(g_265, "g_265", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_278[i], "g_278[i]", print_hash_value);

    }
    transparent_crc(g_288, "g_288", print_hash_value);
    transparent_crc(g_306, "g_306", print_hash_value);
    transparent_crc(g_310, "g_310", print_hash_value);
    transparent_crc(g_346, "g_346", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_351[i], "g_351[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_388[i], "g_388[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_429[i].f0, "g_429[i].f0", print_hash_value);
        transparent_crc(g_429[i].f1, "g_429[i].f1", print_hash_value);
        transparent_crc(g_429[i].f2, "g_429[i].f2", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
