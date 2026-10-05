// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_93a5441f.c --- cctest case csmith_93a5441f (csmith seed 2477081631)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x68e8b0ae */
/* @exp_ticks 0x145a */
/* @sim_err 3.33 */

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

// Options:   -s 2477081631 -o /tmp/csmith_gen_ec9g1shk/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int8_t  f0;
   int16_t  f1;
   int16_t  f2;
};

struct S1 {
   uint16_t  f0;
   const uint32_t  f1;
   int32_t  f2;
   const int32_t  f3;
};

union U2 {
   int16_t  f0;
   int8_t  f1;
};


static int16_t g_8 = 4L;
static uint32_t g_10 = 0x27CAD7D7L;
static int16_t g_13[5][4][3] = {{{0xCDF5L,0x7C7BL,0xCDF5L},{0x1D65L,(-2L),(-1L)},{0xCDF5L,0xACFFL,0xF42CL},{0x1D65L,(-3L),0x1D65L}},{{0xCDF5L,(-8L),1L},{0x1D65L,0x0EDAL,(-5L)},{0xCDF5L,0x7C7BL,0xCDF5L},{0x1D65L,(-2L),(-1L)}},{{0xCDF5L,0xACFFL,0xF42CL},{0x1D65L,(-3L),0x1D65L},{0xCDF5L,(-8L),1L},{0x1D65L,0x0EDAL,(-5L)}},{{0xCDF5L,0x7C7BL,0xCDF5L},{0x1D65L,(-2L),(-1L)},{0xCDF5L,0xACFFL,0xF42CL},{0x1D65L,(-1L),0x1023L}},{{0x7A8CL,0xCDF5L,0x9A27L},{0x1023L,(-5L),0x0218L},{0x7A8CL,1L,0x7A8CL},{0x1023L,0x1D65L,0x6C12L}}};
static struct S1 g_39 = {0xD4E7L,0x5E8A77F2L,0x5CF69BADL,0x70979B5CL};
static union U2 g_40 = {0xFD5DL};
static int32_t g_43 = 1L;
static struct S0 g_50 = {0xD5L,0xC88DL,-7L};
static struct S0 g_53 = {-9L,0x2A2DL,0x2018L};
static uint32_t g_62 = 0x24E30213L;
static int16_t g_82 = 0xBC9CL;
static int8_t g_89 = 0xD1L;
static uint8_t g_90 = 0x55L;
static uint8_t g_105 = 0UL;
static uint32_t g_111[5] = {5UL,5UL,5UL,5UL,5UL};
static uint32_t g_114 = 9UL;
static int8_t g_115 = 3L;
static uint64_t g_132 = 0x39DADE5F6D2A853BLL;
static uint32_t g_145 = 9UL;
static uint32_t g_171 = 0x0D07BE38L;
static int64_t g_172[4] = {0x64DA32A0AA601C58LL,0x64DA32A0AA601C58LL,0x64DA32A0AA601C58LL,0x64DA32A0AA601C58LL};
static uint16_t g_173 = 1UL;
static uint64_t g_189 = 1UL;
static uint32_t g_190[2][2] = {{18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL}};
static uint32_t g_196 = 0x23D71A1BL;



static struct S0  func_1(void);
static int8_t  func_4(const uint32_t  p_5, uint8_t  p_6);
static const int8_t  func_21(int32_t  p_22, union U2  p_23, struct S1  p_24, uint32_t  p_25);
static union U2  func_26(uint32_t  p_27, const uint32_t  p_28, struct S1  p_29, union U2  p_30, int32_t  p_31);




static struct S0  func_1(void)
{ 
    const int32_t l_7[2] = {1L,1L};
    int32_t l_9 = 0x660F7E73L;
    int32_t l_159 = 0xC204145BL;
    uint8_t l_184 = 0x27L;
    struct S1 l_199 = {0x8121L,18446744073709551615UL,0L,0xD690791EL};
    struct S0 l_201 = {-5L,-5L,-1L};
    int i;
    if (((0UL >= func_4(l_7[0], (g_10++))) == (g_145 = (1UL >= 0x761FL))))
    { 
        int32_t l_153 = 0x5711E98DL;
        int32_t l_154 = 0x85DACF7CL;
        struct S0 l_200[1][1][4] = {{{{0x96L,0L,1L},{0x96L,0L,1L},{0x96L,0L,1L},{0x96L,0L,1L}}}};
        int i, j, k;
        if ((safe_rshift_func_int8_t_s_s((safe_div_func_uint64_t_u_u((l_159 &= (safe_sub_func_uint32_t_u_u((l_9 > 7L), ((((safe_unary_minus_func_uint8_t_u((l_153 != ((l_154 = (g_62++)) > (safe_add_func_uint8_t_u_u((((((g_43 != 0x7C3C24F611E92AA6LL) < g_53.f0) < 0x45A36F1CL) == l_153) ^ g_89), g_115)))))) , g_105) >= 0xEAD6L) > 1L)))), (-1L))), 6)))
        { 
            uint16_t l_170 = 65529UL;
            g_172[0] = (safe_add_func_int32_t_s_s((g_171 |= ((safe_div_func_int32_t_s_s((((((safe_sub_func_uint64_t_u_u((g_132 = (safe_add_func_uint64_t_u_u(l_153, 0xCAB3F2A9E7098F16LL))), ((safe_sub_func_uint32_t_u_u(l_7[0], (l_9 , g_8))) && 255UL))) , g_62) & 18446744073709551615UL) > l_170) >= 1UL), l_9)) || 1UL)), 0x37AD1066L));
            g_173++;
            l_153 = (safe_mul_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(((((safe_sub_func_uint64_t_u_u((((g_40 = func_26(l_153, g_13[2][1][2], (((l_9 = g_115) || (l_9 ^= (((l_154 = 1UL) > 0UL) , l_154))) , g_39), g_40, g_172[0])) , l_154) || g_111[1]), g_39.f3)) <= g_39.f0) < 8UL) || l_184), 5)), g_53.f1)) >= l_153), g_105));
        }
        else
        { 
            int32_t l_188 = 0L;
            for (g_39.f0 = 0; (g_39.f0 <= 2); g_39.f0 += 1)
            { 
                uint8_t l_185 = 0xCAL;
                int32_t l_195 = 1L;
                g_189 |= (l_188 = ((l_185 ^ (safe_sub_func_uint8_t_u_u((l_159 ^ (l_9 = (g_39 , l_153))), g_50.f0))) ^ (-1L)));
                g_190[0][0]++;
                l_195 = ((safe_mul_func_uint16_t_u_u((0xB5L & g_114), (l_188 , 1L))) || l_154);
            }
            g_196--;
        }
        l_9 |= ((-1L) ^ ((l_199 , (((l_200[0][0][0] = g_53) , g_39) , 0xFFB53073L)) > 0x4EB40037L));
    }
    else
    { 
        l_159 = 1L;
    }
    return l_201;
}



static int8_t  func_4(const uint32_t  p_5, uint8_t  p_6)
{ 
    uint16_t l_38[4][2][4] = {{{1UL,0x1602L,65533UL,0x1602L},{1UL,0x160AL,65533UL,0x160AL}},{{1UL,0x1602L,65533UL,0x1602L},{1UL,0x160AL,65533UL,0x160AL}},{{1UL,0x1602L,65533UL,0x1602L},{1UL,0x160AL,65533UL,0x160AL}},{{1UL,0x1602L,65533UL,0x1602L},{1UL,0x160AL,65533UL,0x160AL}}};
    struct S1 l_45 = {0UL,0x43C7F34FL,-8L,-1L};
    int32_t l_91[4];
    int32_t l_142 = (-4L);
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_91[i] = 0x16A0CFD0L;
    for (g_8 = 2; (g_8 >= 0); g_8 -= 1)
    { 
        uint32_t l_18 = 1UL;
        struct S0 l_109 = {6L,0L,-1L};
        int32_t l_131 = (-1L);
        for (p_6 = 0; (p_6 <= 2); p_6 += 1)
        { 
            uint16_t l_15 = 65526UL;
            struct S0 l_94 = {9L,-2L,1L};
            for (g_10 = 0; (g_10 <= 2); g_10 += 1)
            { 
                int32_t l_14 = 0L;
                l_15--;
            }
            l_18 = g_10;
            l_91[1] |= (g_13[3][2][1] || (func_21(l_15, func_26(p_6, (safe_sub_func_uint32_t_u_u((((safe_mod_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u((l_18 , l_15), 6)) ^ g_10), 0xA9L)) >= l_38[2][1][3]) || l_38[2][1][3]), 4294967291UL)), g_39, g_40, g_13[0][3][2]), l_45, p_6) > 249UL));
            for (g_90 = 0; (g_90 <= 2); g_90 += 1)
            { 
                struct S0 l_92 = {0L,0L,0x9D4DL};
                struct S0 l_93 = {0x2DL,0x0879L,0xB5F6L};
                int i, j, k;
                l_94 = (g_13[(p_6 + 1)][p_6][g_90] , (l_93 = (g_50 = (l_92 = g_50))));
            }
        }
        if ((g_89 , (safe_div_func_int8_t_s_s((((+((p_6 | l_45.f0) >= (0xE559458B2590F8A9LL >= p_5))) != l_18) >= g_53.f1), p_6))))
        { 
            uint16_t l_106 = 8UL;
            struct S1 l_107 = {1UL,0xC7FE344FL,1L,0xC24E8149L};
            struct S0 l_108 = {-9L,0x9A52L,0xA836L};
            l_106 |= ((g_39.f3 , (safe_rshift_func_uint16_t_u_u(((0xBB02L != (safe_add_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((+(((((p_6 < g_105) <= g_13[4][0][2]) && g_10) , (-1L)) & (-1L))), g_105)), g_39.f0))) != g_53.f0), 10))) != 0xCBL);
            l_109 = (l_107 , l_108);
            for (g_53.f2 = 0; (g_53.f2 <= 2); g_53.f2 += 1)
            { 
                return p_6;
            }
        }
        else
        { 
            g_115 = (g_114 = (safe_unary_minus_func_uint64_t_u((g_111[1]--))));
        }
        for (g_39.f2 = 0; (g_39.f2 <= 2); g_39.f2 += 1)
        { 
            uint32_t l_130[2];
            int32_t l_141 = (-1L);
            int i;
            for (i = 0; i < 2; i++)
                l_130[i] = 0xC7636400L;
            if ((safe_add_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((((safe_lshift_func_uint8_t_u_s((g_111[(g_39.f2 + 1)] || (safe_mul_func_uint8_t_u_u((((safe_lshift_func_uint8_t_u_u((((g_39 , (g_39.f3 || (safe_lshift_func_int8_t_s_u(((safe_div_func_int64_t_s_s((((p_6 , l_18) <= l_18) || g_111[(g_39.f2 + 1)]), g_43)) , 0L), l_130[0])))) >= l_45.f2) ^ p_6), p_6)) == 0x7AFFL) < g_111[0]), l_38[2][1][0]))), 5)) , g_111[(g_39.f2 + 1)]) <= p_5), 0)), 6L)))
            { 
                if (g_50.f0)
                    break;
                ++g_132;
                return p_6;
            }
            else
            { 
                l_142 &= (l_141 = ((((l_45.f0 < p_6) && g_105) | ((safe_mod_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u(((p_5 || 0L) < l_45.f2), p_5)), 5)) > 0xDF624FECL), g_39.f1)) ^ l_91[1])) && l_38[2][1][3]));
            }
            g_53 = g_53;
            for (g_40.f0 = 3; (g_40.f0 >= 0); g_40.f0 -= 1)
            { 
                struct S0 l_143 = {-1L,-1L,0x0516L};
                struct S0 l_144 = {9L,0x67E8L,0x170AL};
                l_143 = l_143;
                l_131 = g_111[3];
                g_53 = l_144;
            }
        }
        for (l_109.f1 = 2; (l_109.f1 >= 0); l_109.f1 -= 1)
        { 
            return g_40.f0;
        }
    }
    return g_50.f1;
}



static const int8_t  func_21(int32_t  p_22, union U2  p_23, struct S1  p_24, uint32_t  p_25)
{ 
    union U2 l_46 = {0xAF8AL};
    uint8_t l_47[4][2] = {{0xACL,1UL},{0xACL,1UL},{0xACL,1UL},{0xACL,1UL}};
    struct S0 l_52 = {0x2EL,0xC41CL,-3L};
    int32_t l_75[4] = {6L,6L,6L,6L};
    int i, j;
    l_47[3][0] = ((l_46 , ((l_46.f0 >= l_46.f1) & 0x685B90C3L)) , l_46.f1);
    for (g_10 = 0; (g_10 == 17); g_10 = safe_add_func_uint32_t_u_u(g_10, 4))
    { 
        struct S0 l_51 = {-1L,0x3AE8L,0L};
        l_51 = g_50;
        for (g_50.f0 = 0; (g_50.f0 <= 1); g_50.f0 += 1)
        { 
            struct S0 l_61 = {-1L,4L,0xDA23L};
            l_52 = g_50;
            for (p_25 = 0; (p_25 <= 1); p_25 += 1)
            { 
                struct S1 l_67 = {0x138BL,0UL,-9L,0xEFA9ADBFL};
                int32_t l_74 = (-1L);
                int i, j;
                g_53 = g_50;
                g_62 = ((safe_mul_func_uint8_t_u_u(l_47[(g_50.f0 + 2)][g_50.f0], (((-1L) && (safe_rshift_func_uint8_t_u_s(((252UL > ((((g_50.f2 = ((safe_div_func_uint32_t_u_u((safe_unary_minus_func_uint32_t_u((((l_61 = g_50) , l_47[(g_50.f0 + 2)][g_50.f0]) | p_25))), 0xB01A6332L)) , g_53.f0)) & g_53.f2) , 0x8F014566F38F68CBLL) && 0x31764C7F453ACC8DLL)) || 0x96L), p_24.f1))) && g_50.f1))) >= 0xFAL);
                l_75[2] &= (safe_add_func_uint16_t_u_u((((safe_div_func_uint8_t_u_u(255UL, (l_67 , (safe_mul_func_int8_t_s_s((g_53.f0 ^= (l_74 = (9UL <= (safe_lshift_func_int8_t_s_u(((safe_sub_func_int16_t_s_s(((g_8 || 18446744073709551615UL) && l_61.f0), p_24.f2)) != p_24.f3), p_24.f2))))), l_61.f2))))) == g_62) || (-2L)), l_61.f2));
            }
        }
        if (((safe_mul_func_uint8_t_u_u((l_75[2] = (g_82 &= (safe_div_func_uint16_t_u_u(((((p_22 , 255UL) , (safe_div_func_uint32_t_u_u((l_52 , g_39.f2), 4294967295UL))) ^ 0x59L) , 65535UL), p_24.f2)))), g_39.f2)) || g_40.f0))
        { 
            return p_24.f3;
        }
        else
        { 
            if (l_51.f0)
                break;
        }
    }
    g_90 |= ((g_40 = (p_23 = ((l_52.f0 & (g_89 &= (((safe_add_func_int32_t_s_s((g_50.f1 || ((safe_sub_func_uint8_t_u_u((p_24.f3 || (safe_mul_func_uint8_t_u_u(0xD1L, 0x3FL))), l_52.f2)) || l_52.f2)), g_50.f1)) != 18446744073709551615UL) == 1UL))) , l_46))) , l_52.f0);
    return l_46.f1;
}



static union U2  func_26(uint32_t  p_27, const uint32_t  p_28, struct S1  p_29, union U2  p_30, int32_t  p_31)
{ 
    int64_t l_41 = 0L;
    int32_t l_42 = 0L;
    union U2 l_44[3][4] = {{{1L},{0x5AADL},{1L},{1L}},{{0x5AADL},{0x5AADL},{0L},{0x5AADL}},{{0x5AADL},{1L},{1L},{0x5AADL}}};
    int i, j;
    g_43 = (l_42 ^= l_41);
    return l_44[0][0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_13[i][j][k], "g_13[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_39.f0, "g_39.f0", print_hash_value);
    transparent_crc(g_39.f1, "g_39.f1", print_hash_value);
    transparent_crc(g_39.f2, "g_39.f2", print_hash_value);
    transparent_crc(g_39.f3, "g_39.f3", print_hash_value);
    transparent_crc(g_40.f0, "g_40.f0", print_hash_value);
    transparent_crc(g_40.f1, "g_40.f1", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_50.f0, "g_50.f0", print_hash_value);
    transparent_crc(g_50.f1, "g_50.f1", print_hash_value);
    transparent_crc(g_50.f2, "g_50.f2", print_hash_value);
    transparent_crc(g_53.f0, "g_53.f0", print_hash_value);
    transparent_crc(g_53.f1, "g_53.f1", print_hash_value);
    transparent_crc(g_53.f2, "g_53.f2", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_111[i], "g_111[i]", print_hash_value);

    }
    transparent_crc(g_114, "g_114", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_172[i], "g_172[i]", print_hash_value);

    }
    transparent_crc(g_173, "g_173", print_hash_value);
    transparent_crc(g_189, "g_189", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_190[i][j], "g_190[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_196, "g_196", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
