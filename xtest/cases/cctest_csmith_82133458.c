// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_82133458.c --- cctest case csmith_82133458 (csmith seed 2182296664)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x91dab757 */
/* @exp_ticks 0xe042 */
/* @sim_err 24387 */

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

// Options:   -s 2182296664 -o /tmp/csmith_gen_av8gm3a3/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   int32_t  f0;
};

union U1 {
   const int32_t  f0;
   const uint8_t  f1;
   int8_t * f2;
   const int64_t  f3;
};

union U2 {
   int32_t  f0;
};


static int8_t g_23[5][6][6] = {{{0xAFL,0x0BL,0xC3L,0xE9L,0L,1L},{0x75L,0xC3L,0x85L,0xE9L,0xAFL,0xAFL},{0xAFL,1L,1L,0xAFL,(-1L),(-7L)},{1L,0x75L,1L,0x4FL,0x85L,0x35L},{(-2L),0xE9L,0x53L,0xF1L,0x85L,0x0BL},{(-1L),0x75L,0xAFL,0x75L,(-1L),0xF1L}},{{0x53L,1L,0x45L,(-7L),0xAFL,(-2L)},{0x45L,0xC3L,(-1L),1L,(-7L),8L},{0x85L,0xE9L,0xAFL,0xAFL,0xE9L,0x85L},{(-7L),0xC3L,1L,0x45L,(-2L),0xE9L},{0xC3L,0x75L,(-2L),(-1L),0x35L,0x4FL},{0xC3L,1L,(-1L),0x45L,(-1L),1L}},{{(-7L),(-2L),0x53L,0xAFL,1L,1L},{0x85L,0L,0x45L,0x53L,8L,(-1L)},{0xAFL,0L,0xF1L,1L,1L,0xF1L},{(-2L),(-2L),0L,1L,(-1L),0xC3L},{0x75L,1L,0x4FL,0x85L,0x35L,0L},{8L,0x75L,0x4FL,0xC3L,(-2L),0xC3L}},{{0L,0xC3L,0L,1L,0xE9L,0xF1L},{1L,0xE9L,0xF1L,0x35L,(-7L),(-1L)},{1L,0xF1L,0x45L,0x35L,1L,1L},{1L,0x53L,0x53L,1L,0x75L,1L},{0L,1L,(-1L),0xC3L,0x45L,0x4FL},{8L,0x35L,(-2L),0x85L,0x45L,0xE9L}},{{0x75L,1L,1L,1L,0x75L,0x85L},{(-2L),0x53L,0xAFL,1L,1L,8L},{0xAFL,0xF1L,0x75L,0x53L,(-7L),8L},{0x85L,0xE9L,0xAFL,0xAFL,0xE9L,0x85L},{(-7L),0xC3L,1L,0x45L,(-2L),0xE9L},{0xC3L,0x75L,(-2L),(-1L),0x35L,0x4FL}}};
static int8_t g_43 = (-5L);
static int8_t *g_42[7][4][6] = {{{&g_43,&g_23[0][1][1],&g_23[1][5][0],&g_23[1][5][0],&g_23[0][1][1],&g_43},{&g_23[4][2][5],&g_43,&g_43,&g_23[0][1][1],&g_43,&g_43},{&g_43,&g_23[4][2][5],&g_23[1][5][0],&g_43,&g_43,&g_23[1][5][0]},{&g_43,&g_43,&g_43,&g_23[0][1][1],&g_43,&g_23[0][1][1]}},{{&g_23[4][2][5],&g_43,&g_23[4][2][5],&g_23[1][5][0],&g_43,&g_43},{&g_43,&g_23[4][2][5],&g_23[4][2][5],&g_43,&g_43,&g_23[0][1][1]},{&g_23[0][1][1],&g_43,&g_43,&g_43,&g_23[0][1][1],&g_23[1][5][0]},{&g_43,&g_23[0][1][1],&g_23[1][5][0],&g_23[1][5][0],&g_23[0][1][1],&g_43}},{{&g_23[4][2][5],&g_43,&g_43,&g_23[0][1][1],&g_43,&g_43},{&g_43,&g_23[4][2][5],&g_23[1][5][0],&g_43,&g_43,&g_43},{&g_43,&g_43,&g_43,&g_23[1][5][0],&g_43,&g_23[1][5][0]},{&g_23[0][1][1],&g_43,&g_23[0][1][1],&g_43,&g_43,&g_43}},{{&g_23[4][2][5],&g_23[0][1][1],&g_23[0][1][1],&g_23[4][2][5],&g_43,&g_23[1][5][0]},{&g_23[1][5][0],&g_23[4][2][5],&g_43,&g_23[4][2][5],&g_23[1][5][0],&g_43},{&g_23[4][2][5],&g_23[1][5][0],&g_43,&g_43,&g_23[1][5][0],&g_23[4][2][5]},{&g_23[0][1][1],&g_23[4][2][5],&g_43,&g_23[1][5][0],&g_43,&g_23[4][2][5]}},{{&g_43,&g_23[0][1][1],&g_43,&g_43,&g_43,&g_43},{&g_43,&g_43,&g_43,&g_23[1][5][0],&g_43,&g_23[1][5][0]},{&g_23[0][1][1],&g_43,&g_23[0][1][1],&g_43,&g_43,&g_43},{&g_23[4][2][5],&g_23[0][1][1],&g_23[0][1][1],&g_23[4][2][5],&g_43,&g_23[1][5][0]}},{{&g_23[1][5][0],&g_23[4][2][5],&g_43,&g_23[4][2][5],&g_23[1][5][0],&g_43},{&g_23[4][2][5],&g_23[1][5][0],&g_43,&g_43,&g_23[1][5][0],&g_23[4][2][5]},{&g_23[0][1][1],&g_23[4][2][5],&g_43,&g_23[1][5][0],&g_43,&g_23[4][2][5]},{&g_43,&g_23[0][1][1],&g_43,&g_43,&g_43,&g_43}},{{&g_43,&g_43,&g_43,&g_23[1][5][0],&g_43,&g_23[1][5][0]},{&g_23[0][1][1],&g_43,&g_23[0][1][1],&g_43,&g_43,&g_43},{&g_23[4][2][5],&g_23[0][1][1],&g_23[0][1][1],&g_23[4][2][5],&g_43,&g_23[1][5][0]},{&g_23[1][5][0],&g_23[4][2][5],&g_43,&g_23[4][2][5],&g_23[1][5][0],&g_43}}};
static int32_t g_50 = 1L;
static uint8_t g_54 = 255UL;
static int32_t g_66 = 1L;
static uint64_t g_74 = 18446744073709551609UL;
static int16_t g_86 = 0xC2A3L;
static const int8_t g_102[2][5][6] = {{{1L,0x54L,3L,3L,0x54L,1L},{2L,1L,0xC5L,0x54L,0xC5L,1L},{0xC5L,2L,3L,0L,0L,3L},{0xC5L,0xC5L,0L,0x54L,0x4FL,0x54L},{2L,0xC5L,2L,3L,0L,0L}},{{1L,2L,2L,1L,0xC5L,0x54L},{0x54L,1L,0L,1L,0x54L,3L},{1L,0x54L,3L,3L,0x54L,1L},{2L,1L,0xC5L,0x54L,0xC5L,1L},{0xC5L,2L,3L,0L,0L,3L}}};
static uint32_t g_142 = 1UL;
static uint32_t g_153 = 18446744073709551615UL;
static int64_t g_184 = (-8L);
static const int64_t *g_183 = &g_184;
static int8_t g_197 = 0x0FL;
static union U0 g_201 = {9L};
static union U0 *g_200[7] = {&g_201,&g_201,&g_201,&g_201,&g_201,&g_201,&g_201};
static union U2 g_273 = {0xA321D597L};
static const union U2 * const g_272 = &g_273;
static union U1 g_306 = {-5L};
static union U1 g_308 = {-6L};
static int32_t **g_309 = (void*)0;
static uint64_t g_384[4][6][3] = {{{9UL,1UL,9UL},{18446744073709551607UL,1UL,0x379C0B1A54CAF079LL},{18446744073709551615UL,4UL,18446744073709551615UL},{18446744073709551607UL,0x379C0B1A54CAF079LL,0xC819D009C6021F33LL},{9UL,4UL,9UL},{1UL,1UL,0xC819D009C6021F33LL}},{{18446744073709551615UL,1UL,18446744073709551615UL},{1UL,0x379C0B1A54CAF079LL,0x379C0B1A54CAF079LL},{9UL,1UL,9UL},{18446744073709551607UL,1UL,0x379C0B1A54CAF079LL},{18446744073709551615UL,4UL,18446744073709551615UL},{18446744073709551607UL,0x379C0B1A54CAF079LL,0xC819D009C6021F33LL}},{{9UL,4UL,9UL},{1UL,1UL,0xC819D009C6021F33LL},{18446744073709551615UL,1UL,18446744073709551615UL},{1UL,0x379C0B1A54CAF079LL,0x379C0B1A54CAF079LL},{9UL,1UL,9UL},{18446744073709551607UL,1UL,0x379C0B1A54CAF079LL}},{{18446744073709551615UL,4UL,18446744073709551615UL},{18446744073709551607UL,0x379C0B1A54CAF079LL,0xC819D009C6021F33LL},{9UL,4UL,9UL},{1UL,1UL,0xC819D009C6021F33LL},{18446744073709551615UL,1UL,18446744073709551615UL},{1UL,0x379C0B1A54CAF079LL,0x379C0B1A54CAF079LL}}};
static uint8_t g_385 = 0x6BL;
static int64_t *g_393 = &g_184;
static int64_t **g_392 = &g_393;
static int64_t ***g_391 = &g_392;
static int64_t ****g_390 = &g_391;
static int64_t ****g_395[3][5] = {{(void*)0,&g_391,(void*)0,&g_391,(void*)0},{&g_391,&g_391,&g_391,&g_391,&g_391},{(void*)0,&g_391,(void*)0,&g_391,(void*)0}};
static uint8_t g_404 = 255UL;
static int32_t *g_463 = &g_50;
static uint16_t g_476 = 0x710AL;
static union U2 *g_477 = &g_273;
static uint32_t g_479[3][6] = {{4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL},{4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL},{4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL,4294967295UL}};
static int8_t g_489 = 0x30L;
static uint32_t g_491 = 0x2F114DF0L;
static int32_t g_563 = (-1L);
static union U0 **g_608[1] = {&g_200[0]};
static union U0 ***g_607 = &g_608[0];
static const int32_t g_617[4] = {0L,0L,0L,0L};
static uint32_t g_640 = 4294967295UL;
static const uint16_t g_666 = 65535UL;
static int32_t g_675 = 0xED0206DCL;
static uint32_t g_678 = 0x58AD98EBL;
static uint32_t **g_752 = (void*)0;
static const int8_t **g_784 = (void*)0;
static const int32_t *g_795[2][4][6] = {{{(void*)0,&g_617[2],&g_617[2],(void*)0,(void*)0,&g_50},{&g_50,(void*)0,&g_66,(void*)0,&g_50,&g_617[3]},{(void*)0,&g_50,&g_617[3],&g_617[3],&g_50,(void*)0},{&g_617[2],(void*)0,(void*)0,&g_50,(void*)0,(void*)0}},{{(void*)0,&g_617[2],&g_617[3],&g_66,&g_66,&g_617[3]},{(void*)0,(void*)0,&g_66,&g_50,&g_273.f0,&g_50},{&g_617[2],(void*)0,&g_617[2],&g_617[3],&g_66,&g_66},{(void*)0,&g_617[2],&g_617[2],(void*)0,(void*)0,&g_50}}};
static const int32_t **g_794 = &g_795[0][2][1];
static int32_t g_897 = 0L;
static uint16_t g_898[1] = {65534UL};
static int32_t g_905[7][5][4] = {{{0L,4L,9L,0L},{0xEEED938CL,(-1L),0x487D2B5CL,0xFA19035FL},{(-1L),(-1L),0xFA19035FL,0xDCB9A48AL},{0L,0xFDAD8258L,0L,0x53C3BA18L},{0xDEBAAA9CL,0L,0x8D3937B3L,0xEB1EFEC7L}},{{(-1L),0xD99AFC63L,0x0A1B1A68L,0L},{0xD3E92906L,0x2B5304BAL,0x0A1B1A68L,4L},{(-1L),0xEEED938CL,0x8D3937B3L,0xD3E92906L},{0xDEBAAA9CL,1L,0L,5L},{0L,5L,0xFA19035FL,0xCFBE019AL}},{{(-1L),5L,0x487D2B5CL,(-4L)},{0xA87D3D02L,(-1L),0xDEBAAA9CL,(-1L)},{(-1L),0xDEBAAA9CL,(-1L),7L},{(-1L),0x1736FACCL,(-8L),0xEB1EFEC7L},{(-1L),9L,(-1L),0xFA19035FL}},{{0L,3L,0x8D3937B3L,0xDEBAAA9CL},{5L,0xCFBE019AL,0xEEED938CL,0L},{9L,0x0A1B1A68L,0x1736FACCL,0x1736FACCL},{0L,0L,5L,(-2L)},{(-1L),0L,0L,0xAB33B6DAL}},{{(-4L),(-1L),(-1L),0L},{0L,(-1L),0xDCB9A48AL,0xAB33B6DAL},{(-1L),0L,1L,(-2L)},{0xD99AFC63L,0L,0x9A463075L,0x1736FACCL},{0xD3E92906L,0x0A1B1A68L,3L,0L}},{{0xDCB9A48AL,0xCFBE019AL,0xD3E92906L,0xDEBAAA9CL},{0L,3L,(-1L),0xFA19035FL},{1L,9L,0x487D2B5CL,0xEB1EFEC7L},{(-2L),0x1736FACCL,(-1L),7L},{0xEB1EFEC7L,0xDEBAAA9CL,0L,(-1L)}},{{(-1L),(-1L),7L,(-1L)},{0xB3993A93L,(-2L),5L,0L},{0x545CF32CL,0x8D3937B3L,4L,0x8D3937B3L},{(-2L),6L,(-1L),(-8L)},{0x1736FACCL,0xA87D3D02L,0L,0x545CF32CL}}};
static int32_t g_906 = 0x7DF2FF8DL;
static uint8_t g_909 = 0xF7L;
static const int64_t **g_924 = &g_183;
static const int64_t ***g_923[2][5][2] = {{{&g_924,&g_924},{&g_924,&g_924},{&g_924,&g_924},{&g_924,&g_924},{&g_924,&g_924}},{{&g_924,&g_924},{&g_924,&g_924},{&g_924,&g_924},{&g_924,&g_924},{&g_924,&g_924}}};
static int32_t g_953 = (-5L);
static int64_t g_955 = 0x99459ECCC7C3635BLL;
static uint16_t g_1026 = 3UL;
static int16_t g_1031 = (-1L);
static uint32_t g_1032 = 0x53AA8509L;
static uint32_t g_1037 = 18446744073709551609UL;
static uint32_t g_1074 = 8UL;
static union U1 g_1110[1][1][5] = {{{{0L},{0L},{0L},{0L},{0L}}}};
static union U1 *g_1109 = &g_1110[0][0][2];
static int8_t g_1119 = 0x9EL;
static int64_t g_1141[3] = {0x4BCEF2991889A6FCLL,0x4BCEF2991889A6FCLL,0x4BCEF2991889A6FCLL};
static uint32_t g_1142 = 1UL;
static int32_t g_1149 = 0xE89F1521L;
static int32_t g_1158 = (-1L);
static int16_t g_1159 = 0x37E9L;
static int32_t g_1160 = 0xB635BC21L;
static int8_t **g_1210 = &g_42[3][2][4];
static int8_t ***g_1209 = &g_1210;
static int8_t ****g_1208 = &g_1209;
static int8_t *****g_1207[7] = {&g_1208,&g_1208,&g_1208,&g_1208,&g_1208,&g_1208,&g_1208};
static const uint32_t g_1236 = 1UL;
static int32_t g_1261 = 0xB10081F3L;
static int32_t g_1262 = 0x8E864F4DL;
static uint16_t g_1263 = 65529UL;
static uint16_t g_1273 = 65535UL;
static uint32_t g_1297[3] = {0xC06AA720L,0xC06AA720L,0xC06AA720L};
static uint8_t g_1308[6] = {3UL,0x25L,0x25L,3UL,0x25L,0x25L};
static uint32_t g_1311[5][7] = {{0xD3A29DDFL,0xD3A29DDFL,0xD3A29DDFL,0xD3A29DDFL,0xD3A29DDFL,0xD3A29DDFL,0xD3A29DDFL},{0UL,0x11BFE4A3L,0UL,0x11BFE4A3L,0UL,0x11BFE4A3L,0UL},{0xD3A29DDFL,0xD3A29DDFL,0xD3A29DDFL,0xD3A29DDFL,0xD3A29DDFL,0xD3A29DDFL,0xD3A29DDFL},{0UL,0x11BFE4A3L,0UL,0x11BFE4A3L,0UL,0x11BFE4A3L,0UL},{0xD3A29DDFL,0xD3A29DDFL,0xD3A29DDFL,0xD3A29DDFL,0xD3A29DDFL,0xD3A29DDFL,0xD3A29DDFL}};
static uint32_t g_1321[5] = {0x4A56E85EL,0x4A56E85EL,0x4A56E85EL,0x4A56E85EL,0x4A56E85EL};
static int8_t g_1400 = 0x84L;
static int8_t g_1401 = 0x30L;
static uint64_t g_1402 = 1UL;
static int32_t *g_1478 = &g_66;
static int64_t g_1532[6] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
static uint32_t g_1534 = 5UL;
static uint64_t **g_1620 = (void*)0;
static uint16_t **g_1681 = (void*)0;
static uint64_t *g_1685 = &g_384[0][0][0];
static uint64_t **g_1684[6][6][2] = {{{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685}},{{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685}},{{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685}},{{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685}},{{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685}},{{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685},{&g_1685,&g_1685}}};
static uint32_t g_1745 = 0UL;



static uint32_t  func_1(void);
static int32_t  func_3(int8_t * p_4, union U0  p_5, int8_t * p_6, uint8_t  p_7);
static int8_t * func_8(int8_t * p_9, int8_t * p_10);
static int8_t * func_11(uint16_t  p_12, union U1  p_13, const uint16_t  p_14);
static union U1  func_16(int8_t * p_17, int8_t * p_18, int8_t * const  p_19, uint16_t  p_20, uint32_t  p_21);
static const union U2  func_24(int32_t  p_25, int16_t  p_26, uint64_t  p_27, union U0  p_28);
static uint8_t  func_32(int32_t  p_33);
static int8_t  func_37(int8_t * p_38, int8_t * p_39, int8_t * p_40, int32_t  p_41);




static uint32_t  func_1(void)
{ 
    int64_t l_2 = 0x5C62E08974B666A7LL;
    uint8_t l_15 = 0xF1L;
    int8_t *l_22 = &g_23[1][5][0];
    int32_t l_29 = 0xBFC75DAAL;
    int32_t l_605[5];
    union U0 l_912 = {0L};
    int32_t l_1693[4][5][3] = {{{0L,0x3DBAC7DDL,0L},{0x0C331C93L,0xBB566F5AL,0x0C331C93L},{0L,0x3DBAC7DDL,0L},{0x0C331C93L,0xBB566F5AL,0x0C331C93L},{0L,0x3DBAC7DDL,0L}},{{0x0C331C93L,0xBB566F5AL,0x0C331C93L},{0L,0x3DBAC7DDL,0L},{0x0C331C93L,0xBB566F5AL,0x0C331C93L},{0L,0x3DBAC7DDL,0L},{0x0C331C93L,0xBB566F5AL,0x0C331C93L}},{{0L,0x3DBAC7DDL,0L},{0x0C331C93L,0xBB566F5AL,0x0C331C93L},{0L,0x3DBAC7DDL,0L},{0x0C331C93L,0xBB566F5AL,0x0C331C93L},{0L,0x3DBAC7DDL,0L}},{{0x0C331C93L,0xBB566F5AL,0x0C331C93L},{0L,0x3DBAC7DDL,0L},{0x0C331C93L,0xBB566F5AL,0x0C331C93L},{0L,0x3DBAC7DDL,0L},{0x0C331C93L,0xBB566F5AL,0x0C331C93L}}};
    union U2 l_1703 = {0x8A92BA3AL};
    int8_t l_1730[5][2][1] = {{{0x97L},{0x59L}},{{0x97L},{0x59L}},{{0x97L},{0x59L}},{{0x97L},{0x59L}},{{0x97L},{0x59L}}};
    uint32_t l_1744 = 7UL;
    uint64_t l_1750 = 0x76314BF5DB6E4227LL;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_605[i] = 0x4F4399E8L;
    if ((l_2 , func_3(func_8(func_11(l_15, func_16(l_22, (func_24((l_29 , g_23[1][5][0]), (safe_mul_func_uint8_t_u_u(func_32((safe_unary_minus_func_uint64_t_u((safe_lshift_func_int8_t_s_s(func_37((g_42[3][2][4] = l_22), &g_23[2][1][4], l_22, l_15), 4))))), 0xDDL)), g_102[0][1][3], g_201) , &g_23[3][2][4]), &g_23[3][4][0], l_605[0], g_23[1][1][4]), g_102[1][3][0]), &g_23[1][5][0]), l_912, &g_23[4][4][5], g_23[1][5][0])))
    { 
lbl_1707:
        for (g_1273 = 0; (g_1273 == 48); g_1273++)
        { 
            uint64_t l_1677 = 0x164C5066CC14CD58LL;
            return l_1677;
        }
        (*g_1478) &= l_2;
        (*g_794) = (void*)0;
    }
    else
    { 
        uint32_t l_1692 = 0x2B174E33L;
        uint16_t l_1747 = 0x0E66L;
        uint32_t l_1749[3];
        int8_t ****l_1756 = &g_1209;
        int16_t l_1768 = 0xA645L;
        int i;
        for (i = 0; i < 3; i++)
            l_1749[i] = 18446744073709551613UL;
        for (g_1402 = 0; (g_1402 <= 11); g_1402++)
        { 
            union U1 *l_1694[4][5] = {{&g_1110[0][0][0],&g_1110[0][0][0],&g_308,&g_308,&g_1110[0][0][0]},{(void*)0,&g_1110[0][0][1],(void*)0,&g_1110[0][0][1],(void*)0},{&g_1110[0][0][0],&g_308,&g_308,&g_1110[0][0][0],&g_1110[0][0][0]},{&g_1110[0][0][2],&g_1110[0][0][1],&g_1110[0][0][2],&g_1110[0][0][1],&g_1110[0][0][2]}};
            int16_t l_1695[4];
            union U0 l_1743 = {-1L};
            int64_t l_1746[2];
            int16_t l_1748 = 0L;
            int8_t *** const *l_1757 = &g_1209;
            uint8_t *l_1762 = &l_15;
            int32_t l_1764 = 1L;
            int i, j;
            for (i = 0; i < 4; i++)
                l_1695[i] = 0x5992L;
            for (i = 0; i < 2; i++)
                l_1746[i] = 0x26CB4BDB685A7051LL;
            for (g_1031 = 0; (g_1031 <= 2); g_1031 += 1)
            { 
                uint64_t l_1688 = 0x8F8861CE4B2D116CLL;
                int32_t l_1696 = 0x9E3A9E2EL;
                int32_t l_1699 = 0xADB8B4A5L;
                int32_t *l_1751 = &g_50;
                int i, j;
                if (g_1311[(g_1031 + 1)][(g_1031 + 1)])
                { 
                    int32_t *l_1680[3][1][2] = {{{&g_273.f0,(void*)0}},{{(void*)0,&g_273.f0}},{{(void*)0,(void*)0}}};
                    int i, j, k;
                    (*g_1478) = g_1311[(g_1031 + 1)][(g_1031 + 2)];
                    (*g_794) = l_1680[0][0][0];
                    (*g_1478) = 0L;
                }
                else
                { 
                    int i, j;
                    (*g_1478) = g_479[g_1031][g_1031];
                    (*g_1478) = (g_1681 == g_1681);
                    (*g_1478) = 4L;
                    (*g_1478) |= (safe_mod_func_int64_t_s_s((g_1620 == (g_1684[1][2][0] = g_1620)), (safe_mod_func_int16_t_s_s(l_1688, (safe_unary_minus_func_int8_t_s((safe_sub_func_uint8_t_u_u(l_1692, ((l_1693[2][0][2] , l_1694[0][0]) != &g_308)))))))));
                }
                if (((*g_1478) = l_1695[3]))
                { 
                    int8_t l_1700[4][1][1];
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 1; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_1700[i][j][k] = (-1L);
                        }
                    }
                    l_1699 &= ((((6L ^ 0xCFL) , (l_1696 = g_306.f1)) > g_1311[(g_1031 + 1)][(g_1031 + 1)]) , (safe_mul_func_int16_t_s_s(l_1695[3], (g_1159 = 1L))));
                    if (l_1700[2][0][0])
                        break;
                }
                else
                { 
                    int32_t l_1704 = 0xF7739607L;
                    (*g_1478) = (safe_sub_func_int8_t_s_s(l_2, ((l_1703 , l_1704) , (3L == (safe_lshift_func_uint16_t_u_s((l_1704 , g_306.f0), 8))))));
                    if (g_385)
                        goto lbl_1707;
                    if (g_1311[(g_1031 + 1)][(g_1031 + 1)])
                        break;
                }
                (*g_794) = &l_1693[2][0][2];
                if (l_1699)
                    continue;
                (*l_1751) |= (safe_mul_func_int8_t_s_s((((0x87L != (((g_1159 = ((((safe_add_func_int32_t_s_s(((safe_rshift_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((safe_rshift_func_uint8_t_u_s(((safe_add_func_int64_t_s_s((**g_924), (((safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(((((((safe_add_func_uint16_t_u_u((((safe_sub_func_uint16_t_u_u(l_1699, ((safe_mod_func_int8_t_s_s(l_1730[2][0][0], (((safe_mul_func_int16_t_s_s(0x3247L, ((safe_div_func_int8_t_s_s((((((safe_lshift_func_uint16_t_u_s((safe_div_func_int8_t_s_s((safe_add_func_uint32_t_u_u((((*g_1478) = (((((*g_1685) < (safe_div_func_uint8_t_u_u((((l_1743 , (-1L)) , (void*)0) == (void*)0), l_1692))) , l_1692) | l_1744) == 0x50L)) && g_1745), l_1688)), l_1692)), l_1692)) & l_1692) , l_1746[0]) , l_1747) >= 4294967289UL), l_1746[0])) >= l_1747))) == 0xECE9E4BE40A8018ALL) && l_1688))) < l_1696))) ^ 0xF418L) , l_1692), g_906)) , 0xFA42219BL) , 1L) ^ l_1695[3]) != l_1699) != l_1730[1][0][0]), 11)), 65532UL)) && g_306.f0) >= g_1311[(g_1031 + 1)][(g_1031 + 1)]))) | l_1748), 3)), 2L)), 15)) | 0xC9602ED3CD04A49FLL), 0L)) < 0UL) != l_1748) | l_1692)) >= 0x4523L) | l_1749[0])) <= l_1750) | g_1311[(g_1031 + 1)][(g_1031 + 1)]), 0x72L));
                for (l_1748 = 2; (l_1748 >= 0); l_1748 -= 1)
                { 
                    int64_t *l_1763[5];
                    int32_t l_1765 = 3L;
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1763[i] = &g_1141[0];
                    (*l_1751) = ((l_1765 = (l_1764 = ((safe_sub_func_int64_t_s_s((0x419666F12A693D83LL || (safe_sub_func_int32_t_s_s((l_1756 != l_1757), (((safe_rshift_func_int8_t_s_u((safe_sub_func_int64_t_s_s(((void*)0 != l_1762), (*l_1751))), l_1747)) <= g_1236) || 0xF264L)))), l_1743.f0)) <= l_2))) >= 1L);
                }
            }
            return l_15;
        }
        (*g_1478) = ((safe_add_func_uint32_t_u_u(0xFDC3B20EL, (l_1768 ^ (*g_183)))) | l_1768);
    }
    return g_675;
}



static int32_t  func_3(int8_t * p_4, union U0  p_5, int8_t * p_6, uint8_t  p_7)
{ 
    const int64_t ***l_926 = &g_924;
    int64_t ***l_927 = (void*)0;
    int32_t l_930 = 0xEC09E878L;
    union U1 *l_936 = &g_306;
    uint8_t *l_950 = &g_385;
    int64_t *l_954[6][5] = {{&g_955,&g_955,&g_955,&g_955,&g_955},{&g_955,&g_955,&g_955,&g_955,&g_955},{&g_955,&g_955,&g_955,&g_955,&g_955},{&g_955,&g_955,&g_955,&g_955,&g_955},{&g_955,&g_955,&g_955,&g_955,&g_955},{&g_955,&g_955,&g_955,&g_955,&g_955}};
    int32_t l_956 = 0x3A7BA8BBL;
    union U0 ***l_1015 = (void*)0;
    int16_t l_1018[2][6][4] = {{{0xAA5AL,0xAA5AL,0x1FD3L,0xDA38L},{0x1FD3L,0xDA38L,0xDD2BL,0xA7A9L},{0xA7A9L,0xC3DEL,0xAA5AL,0xDD2BL},{0x2BEFL,0xC3DEL,(-5L),0xA7A9L},{0xC3DEL,0xDA38L,0xC042L,0xDA38L},{(-10L),0xAA5AL,(-1L),0L}},{{0xC042L,0xC311L,1L,(-1L)},{0L,1L,0xC3DEL,(-1L)},{0L,0x1FD3L,1L,5L},{0xC042L,(-1L),(-1L),0xC042L},{(-10L),0xA7A9L,0xC042L,0x6A64L},{0xC3DEL,5L,(-5L),7L}}};
    int64_t l_1030[4] = {0xD89BF70FECEC376DLL,0xD89BF70FECEC376DLL,0xD89BF70FECEC376DLL,0xD89BF70FECEC376DLL};
    int32_t l_1117 = 0xD06EB44EL;
    int32_t l_1120[1][7] = {{(-1L),(-1L),1L,(-1L),(-1L),1L,(-1L)}};
    const int32_t * const l_1124 = &l_1117;
    uint32_t l_1161 = 0xD3BE31B7L;
    union U0 l_1175 = {0x52A33C53L};
    union U2 l_1176 = {0x33E6AE0DL};
    uint8_t *l_1177 = &g_385;
    uint16_t *l_1181 = (void*)0;
    uint32_t l_1182 = 4294967292UL;
    int16_t *l_1188[5];
    int16_t **l_1187 = &l_1188[2];
    int16_t ***l_1189 = &l_1187;
    int16_t ***l_1190 = (void*)0;
    int16_t **l_1192 = &l_1188[3];
    int16_t ***l_1191 = &l_1192;
    const uint32_t l_1197 = 0x0366341DL;
    uint64_t *l_1204 = &g_74;
    uint64_t *l_1211 = &g_384[2][2][0];
    uint16_t l_1231[1][4][3] = {{{0x10EDL,0x10EDL,0x10EDL},{65535UL,65535UL,65535UL},{0x10EDL,0x10EDL,0x10EDL},{65535UL,65535UL,65535UL}}};
    int32_t *l_1266 = &l_1120[0][4];
    int8_t l_1304 = 0x42L;
    uint8_t l_1370 = 0x0FL;
    uint32_t l_1567 = 4294967294UL;
    uint32_t l_1607 = 1UL;
    union U0 **l_1635 = &g_200[4];
    union U0 **l_1636[4];
    int32_t l_1639 = 0x48C77DD5L;
    uint8_t l_1642 = 0x97L;
    int32_t l_1663 = 0L;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_1188[i] = &l_1018[0][1][1];
    for (i = 0; i < 4; i++)
        l_1636[i] = &g_200[4];
    for (g_476 = 0; (g_476 < 52); g_476++)
    { 
        union U0 ** const **l_915 = (void*)0;
        int32_t l_920 = (-4L);
        union U1 **l_937 = &l_936;
        l_915 = l_915;
        for (g_50 = 12; (g_50 <= 21); g_50++)
        { 
            const int64_t ****l_925 = (void*)0;
            int16_t l_931 = 0xAB92L;
            uint32_t l_932 = 9UL;
            int32_t l_933 = (-1L);
            for (g_404 = 0; (g_404 <= 2); g_404 += 1)
            { 
                int32_t *l_918 = (void*)0;
                int32_t *l_919 = &g_66;
                union U2 *l_922 = &g_273;
                int i, j, k;
                l_920 = ((*l_919) = g_23[(g_404 + 1)][(g_404 + 2)][(g_404 + 1)]);
                for (g_197 = 0; (g_197 <= 2); g_197 += 1)
                { 
                    int i, j, k;
                    l_920 = (safe_unary_minus_func_uint64_t_u(g_23[(g_197 + 2)][(g_404 + 3)][(g_404 + 2)]));
                    l_922 = l_922;
                }
            }
            l_933 = ((((l_926 = g_923[1][3][1]) == ((*g_390) = l_927)) , (safe_sub_func_uint64_t_u_u(0x0D7B52A0FB0FCC3DLL, (g_74 = p_7)))) != (((((func_16(p_4, p_6, &g_23[1][5][0], l_930, l_931) , 0x563EDA6FB3542188LL) && l_931) != 0xCCL) == 1L) & l_932));
        }
        for (g_201.f0 = (-6); (g_201.f0 >= (-11)); g_201.f0--)
        { 
            l_930 = 0xA208BD69L;
        }
        if (l_930)
            continue;
        (*l_937) = l_936;
    }
    (*g_794) = (*g_794);
    if ((safe_rshift_func_int8_t_s_u(((safe_rshift_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((safe_div_func_int32_t_s_s((safe_rshift_func_uint8_t_u_s((safe_sub_func_int64_t_s_s(0L, ((((p_7 & ((*l_950)++)) , p_7) <= ((*p_6) > ((l_930 = ((*g_393) = g_953)) || 0x38B5E5EAE732C278LL))) && p_5.f0))), (*p_6))), p_7)), l_956)), 2)) < p_7), 2)))
    { 
        int32_t l_974[2][7][5] = {{{0x6D08C03BL,(-1L),0L,0x6D08C03BL,(-9L)},{(-1L),0x6D08C03BL,0x38393C5DL,0x6D08C03BL,(-1L)},{0L,0L,(-1L),(-9L),0L},{(-1L),(-1L),(-1L),(-1L),(-9L)},{0x6D08C03BL,(-1L),0x38393C5DL,0L,0L},{0L,(-1L),0L,(-9L),(-1L)},{0L,(-1L),(-9L),0L,(-9L)}},{{0L,0L,0x38393C5DL,(-1L),0x6D08C03BL},{0L,0x6D08C03BL,(-9L),(-9L),0x6D08C03BL},{0x6D08C03BL,(-1L),0L,0x6D08C03BL,(-9L)},{(-1L),0x6D08C03BL,0x38393C5DL,0x6D08C03BL,(-1L)},{0L,0L,(-1L),(-9L),0L},{(-1L),(-1L),(-1L),(-1L),(-9L)},{0x6D08C03BL,(-1L),0x38393C5DL,0L,0L}}};
        int32_t l_975 = 0xE8C9F5C4L;
        int32_t l_978 = 0x7E9437CDL;
        int64_t **l_993 = &g_393;
        union U2 l_1107 = {0xE8D1EB14L};
        int32_t *l_1127[1][4][1] = {{{&l_1120[0][5]},{&l_956},{&l_1120[0][5]},{&l_956}}};
        uint32_t l_1150 = 0x93833D90L;
        int i, j, k;
lbl_1128:
        for (g_906 = 0; (g_906 != (-14)); --g_906)
        { 
            uint32_t l_961 = 0x8782757AL;
            union U2 l_968 = {-2L};
            uint64_t *l_973[6] = {&g_74,&g_74,&g_74,&g_74,&g_74,&g_74};
            int32_t *l_976 = (void*)0;
            int32_t *l_977[3][3][5] = {{{&l_930,&l_930,&l_930,&l_930,&l_930},{&l_968.f0,&l_968.f0,&l_968.f0,&l_968.f0,&l_968.f0},{&l_930,&l_930,&l_930,&l_930,&l_930}},{{&l_968.f0,&l_968.f0,&l_968.f0,&l_968.f0,&l_968.f0},{&l_930,&l_930,&l_930,&l_930,&l_930},{&l_968.f0,&l_968.f0,&l_968.f0,&l_968.f0,&l_968.f0}},{{&l_930,&l_930,&l_930,&l_930,&l_930},{&l_968.f0,&l_968.f0,&l_968.f0,&l_968.f0,&l_968.f0},{&l_930,&l_930,&l_930,&l_930,&l_930}}};
            union U0 ***l_1014 = (void*)0;
            int i, j, k;
            if ((l_956 != (((safe_mod_func_int8_t_s_s((l_961 | (safe_mod_func_int32_t_s_s((l_930 = (g_66 = (safe_mul_func_int8_t_s_s((((*g_393) &= ((l_975 = (l_974[0][1][3] = (safe_add_func_uint8_t_u_u(((*l_950) = (l_968 , (safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_u(0x2FD2L, 9)), 6)))), l_956)))) <= l_968.f0)) >= ((((((((p_7 & l_930) >= 4L) && 7L) <= 0x40L) , g_909) < p_5.f0) <= l_968.f0) != 1L)), l_968.f0)))), 4294967295UL))), l_978)) , l_974[0][6][1]) > 0x8D0AL)))
            { 
                if (l_975)
                    break;
                (*g_794) = &l_956;
            }
            else
            { 
                uint8_t l_981 = 0UL;
                int32_t l_988 = 4L;
                int64_t **l_994 = &g_393;
                int8_t ** const l_1005[6][3][5] = {{{&g_42[4][0][5],&g_42[3][2][4],&g_42[4][0][5],&g_42[3][2][4],&g_42[3][2][4]},{&g_42[4][0][5],&g_42[3][2][4],&g_42[4][0][5],&g_42[3][2][4],&g_42[3][2][4]},{&g_42[4][0][5],&g_42[3][2][4],&g_42[4][0][5],&g_42[3][2][4],&g_42[3][2][4]}},{{&g_42[4][0][5],&g_42[3][2][4],&g_42[4][0][5],&g_42[3][2][4],&g_42[3][2][4]},{&g_42[4][0][5],&g_42[3][2][4],&g_42[4][0][5],&g_42[3][2][4],&g_42[3][2][4]},{&g_42[4][0][5],&g_42[3][2][4],&g_42[4][0][5],&g_42[3][2][4],&g_42[3][2][4]}},{{&g_42[4][0][5],&g_42[3][2][4],&g_42[4][0][5],&g_42[3][2][4],&g_42[3][2][4]},{&g_42[4][0][5],&g_42[3][2][4],&g_42[4][0][5],&g_42[3][2][4],&g_42[3][2][4]},{&g_42[4][0][5],&g_42[3][2][4],&g_42[4][0][5],&g_42[3][2][4],&g_42[3][2][4]}},{{&g_42[4][0][5],&g_42[3][2][4],&g_42[4][0][5],&g_42[3][2][4],&g_42[3][2][4]},{&g_42[4][0][5],&g_42[3][2][4],&g_42[4][0][5],&g_42[3][2][4],&g_42[3][2][4]},{&g_42[4][0][5],&g_42[3][2][4],&g_42[4][0][5],&g_42[3][2][4],&g_42[3][2][4]}},{{&g_42[4][0][5],&g_42[3][2][4],&g_42[4][0][5],&g_42[3][2][4],&g_42[3][2][4]},{&g_42[4][0][5],&g_42[3][2][4],&g_42[4][0][5],&g_42[3][2][4],&g_42[3][2][4]},{&g_42[4][0][5],&g_42[3][2][4],&g_42[4][0][5],&g_42[3][2][4],&g_42[3][2][4]}},{{&g_42[4][0][5],&g_42[3][2][4],&g_42[4][0][5],&g_42[3][2][4],&g_42[3][2][4]},{&g_42[4][0][5],&g_42[3][2][4],&g_42[4][0][5],&g_42[3][2][4],&g_42[3][2][4]},{&g_42[4][0][5],&g_42[3][2][4],&g_42[4][0][5],&g_42[3][2][4],&g_42[3][2][4]}}};
                int8_t ** const *l_1004[5] = {&l_1005[0][1][0],&l_1005[0][1][0],&l_1005[0][1][0],&l_1005[0][1][0],&l_1005[0][1][0]};
                union U0 ****l_1016 = &g_607;
                int32_t l_1017 = 1L;
                union U0 *l_1023[4][5] = {{&g_201,&g_201,&g_201,&g_201,&g_201},{&g_201,&g_201,&g_201,&g_201,&g_201},{&g_201,&g_201,&g_201,&g_201,&g_201},{&g_201,&g_201,&g_201,&g_201,&g_201}};
                int32_t l_1036 = 0xAA20DBEAL;
                int i, j, k;
                for (g_86 = 0; (g_86 >= (-8)); g_86 = safe_sub_func_int8_t_s_s(g_86, 1))
                { 
                    uint32_t l_986 = 1UL;
                    uint8_t *l_987 = &g_404;
                    int64_t ***l_995 = &g_392;
                    uint32_t *l_1000 = &g_678;
                    uint16_t *l_1001 = &g_898[0];
                    l_988 |= (((((0xE7L == ((*l_950) = 250UL)) == l_981) <= (g_74 = l_981)) <= l_978) != (((*l_987) = (safe_sub_func_int64_t_s_s(((safe_mul_func_int16_t_s_s(0L, (((((p_7 , l_986) && 5L) <= 0x09B7L) ^ p_5.f0) | g_897))) , 0xF3DC22AB80BB417DLL), (**g_924)))) & p_7));
                    if (p_5.f0)
                        continue;
                    (*g_794) = l_976;
                    g_50 = (safe_div_func_int8_t_s_s((safe_add_func_int64_t_s_s((l_993 == ((*l_995) = l_994)), ((((safe_add_func_uint16_t_u_u((p_7 == ((*l_1001) = ((4294967295UL <= (((((((*l_1000) = (safe_sub_func_uint64_t_u_u(l_988, 0x646BBBF4D98B74C5LL))) <= p_7) >= (-9L)) , l_974[0][1][3]) | g_23[1][5][3]) == l_986)) < p_7))), g_50)) > 0x74D8F0A99BD491D2LL) , p_7) & g_66))), g_102[0][0][2]));
                }
                l_988 = (safe_rshift_func_int8_t_s_s((l_1004[2] == &g_784), (safe_mod_func_uint16_t_u_u(((safe_sub_func_int32_t_s_s((g_153 != (safe_mod_func_uint64_t_u_u((safe_div_func_uint32_t_u_u((l_930 || (l_1014 != ((*l_1016) = l_1015))), l_988)), 18446744073709551612UL))), l_974[0][1][3])) && g_489), g_54))));
                if (p_5.f0)
                { 
                    uint8_t l_1019 = 0x8BL;
                    union U0 **l_1022[3];
                    union U0 *l_1024[6] = {&g_201,&g_201,&g_201,&g_201,&g_201,&g_201};
                    int32_t l_1025 = 0x8B7049F5L;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1022[i] = &g_200[2];
                    --l_1019;
                    if (l_956)
                        continue;
                    l_1024[3] = (l_1023[1][3] = (p_7 , &p_5));
                    g_1026++;
                }
                else
                { 
                    int32_t l_1029[5] = {0xC98AD10CL,0xC98AD10CL,0xC98AD10CL,0xC98AD10CL,0xC98AD10CL};
                    int32_t l_1035 = 0xBA62F655L;
                    int i;
                    l_975 ^= 5L;
                    --g_1032;
                    if (p_7)
                        continue;
                    g_1037--;
                }
                if (p_5.f0)
                { 
                    int64_t l_1055[5][3] = {{0L,0L,0L},{0x42C4ABCF602CFCD9LL,0x42C4ABCF602CFCD9LL,0x42C4ABCF602CFCD9LL},{0L,0L,0L},{0x42C4ABCF602CFCD9LL,0x42C4ABCF602CFCD9LL,0x42C4ABCF602CFCD9LL},{0L,0L,0L}};
                    uint32_t *l_1071 = &g_1032;
                    int i, j;
                    l_978 = ((!((((safe_add_func_int8_t_s_s((l_981 ^ (0L != (l_1018[0][1][2] & (3L ^ (safe_div_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_s((safe_add_func_uint64_t_u_u((g_74++), p_7)), (p_7 & (l_1055[0][0] = (((void*)0 != l_993) < 3UL))))) ^ p_7), p_5.f0)), (*p_6))))))), 0xF7L)) , 1UL) && g_1026) , (*p_6))) , p_7);
                    l_978 ^= ((0L >= (((((safe_mul_func_uint16_t_u_u(65527UL, (safe_mul_func_int16_t_s_s((-8L), (l_930 != (safe_rshift_func_int16_t_s_s(((safe_rshift_func_int8_t_s_s(((l_1030[2] >= (!(((((*l_1071) = (safe_rshift_func_uint16_t_u_s((((safe_mul_func_int8_t_s_s(((g_306.f0 < l_1055[1][1]) , 0xCAL), (*p_6))) != p_5.f0) , 0x5352L), 14))) == p_5.f0) || 1L) == (*p_6)))) , l_974[1][1][3]), 0)) > l_981), 4))))))) , (void*)0) != &g_795[0][0][3]) & l_1055[0][0]) != p_5.f0)) < 0xC77D1B91L);
                }
                else
                { 
                    union U2 **l_1072 = &g_477;
                    int32_t l_1073[3][2][2] = {{{0xA1716F9CL,0xD69BA913L},{0xA1716F9CL,0xD69BA913L}},{{0xA1716F9CL,0xD69BA913L},{0xA1716F9CL,0xD69BA913L}},{{0xA1716F9CL,0xD69BA913L},{0xA1716F9CL,0xD69BA913L}}};
                    int i, j, k;
                    (*l_1072) = (void*)0;
                    if (p_7)
                        break;
                    g_1074++;
                    (*g_794) = &l_975;
                }
            }
            g_66 = (l_930 <= (l_978 = (((-5L) && (18446744073709551613UL & (((safe_mod_func_int16_t_s_s(p_5.f0, (safe_mod_func_int8_t_s_s(0x9BL, l_930)))) > ((*l_950)++)) , ((*g_183) == 0UL)))) && p_5.f0)));
            return l_1018[0][1][2];
        }
        for (g_197 = 0; (g_197 == 27); g_197 = safe_add_func_int16_t_s_s(g_197, 5))
        { 
            uint32_t *l_1089 = &g_479[0][2];
            int32_t l_1096 = 0xD4BE044EL;
            int32_t l_1101 = 9L;
            int64_t ***l_1102[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            int32_t l_1118 = (-1L);
            int i;
            if (((((*p_6) <= (*p_6)) > (((((safe_mul_func_uint8_t_u_u(4UL, g_1074)) | (((*l_1089)++) ^ (0x8DCC05D92C93F25ELL ^ (safe_sub_func_uint32_t_u_u((((safe_mul_func_uint16_t_u_u((l_1030[1] <= (g_752 == (void*)0)), (-4L))) == l_978) || g_617[2]), l_1096))))) , l_1018[1][0][2]) != g_1032) >= g_197)) , p_5.f0))
            { 
                int32_t *l_1099 = (void*)0;
                int32_t *l_1100 = &l_978;
                union U2 l_1105 = {-1L};
                int16_t *l_1106 = &l_1018[0][3][3];
                l_1101 = ((*l_1100) = (safe_rshift_func_int16_t_s_u(g_1074, 13)));
                (*g_390) = l_1102[3];
                l_1096 = (safe_sub_func_int32_t_s_s(((((*l_1100) , &g_476) == (l_1107 , l_1106)) < (-1L)), 6L));
                (*l_1100) = (p_5.f0 <= ((*l_1089) = g_640));
            }
            else
            { 
                uint32_t l_1121 = 0xC4DB96C1L;
                int32_t *l_1125[5];
                int32_t **l_1126 = &l_1125[3];
                int i;
                for (i = 0; i < 5; i++)
                    l_1125[i] = &g_273.f0;
                for (g_50 = 1; (g_50 >= 0); g_50 -= 1)
                { 
                    union U1 **l_1108[3];
                    int32_t l_1111 = 0xC3CD3201L;
                    int32_t *l_1112 = &l_975;
                    int32_t l_1113 = 0x4C6BA80AL;
                    int32_t *l_1114 = &l_1107.f0;
                    int32_t *l_1115 = &l_1107.f0;
                    int32_t *l_1116[3][6][7] = {{{&l_978,&l_978,(void*)0,&l_974[0][1][3],&l_974[0][1][3],&l_1107.f0,(void*)0},{&l_1113,&g_66,&g_66,&l_974[0][1][3],&g_66,&g_66,&l_1113},{&g_66,&g_50,&l_1107.f0,&g_50,&l_978,&g_66,&l_956},{&l_975,&l_978,&g_66,&l_956,&l_930,&l_974[0][1][3],&l_1111},{(void*)0,&l_1107.f0,(void*)0,&l_930,&l_974[0][6][3],(void*)0,&g_66},{&l_974[0][6][3],(void*)0,(void*)0,&l_1107.f0,&g_66,&l_1111,&l_1111}},{{&l_1107.f0,(void*)0,&g_50,(void*)0,&l_1107.f0,&l_975,&g_66},{&l_974[0][1][3],&l_1107.f0,&l_1096,&g_66,&l_978,&l_1107.f0,(void*)0},{&l_975,&g_66,&g_66,&l_974[0][6][3],&g_66,&l_1111,(void*)0},{&l_974[0][1][3],&g_66,&l_978,&l_956,&g_66,&l_978,(void*)0},{&l_1107.f0,&g_66,&l_1096,(void*)0,&l_1107.f0,&l_1107.f0,(void*)0},{&l_974[0][6][3],&g_50,&l_974[0][6][3],&l_1111,(void*)0,(void*)0,(void*)0}},{{(void*)0,&l_956,(void*)0,&l_1111,&l_1107.f0,&l_978,(void*)0},{&l_956,&l_1107.f0,(void*)0,(void*)0,&l_975,(void*)0,&g_66},{&g_66,&g_66,&l_975,&g_66,&l_930,&l_1107.f0,&l_1111},{(void*)0,&g_66,&l_978,&l_930,&l_930,&l_978,&g_66},{&l_930,&l_1096,(void*)0,&g_66,&l_975,&l_1111,&l_1111},{(void*)0,(void*)0,&l_974[0][6][3],&l_1096,&l_1107.f0,&l_1107.f0,&l_975}}};
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_1108[i] = &l_936;
                    g_1109 = &g_308;
                    ++l_1121;
                    (*l_1114) ^= p_7;
                    (*g_794) = l_1124;
                }
                l_975 = (0x4FL > (-6L));
                l_1127[0][2][0] = ((*l_1126) = &l_1118);
            }
        }
        if (p_7)
            goto lbl_1128;
        for (g_43 = 0; (g_43 > 28); ++g_43)
        { 
            int8_t l_1131 = (-1L);
            int32_t l_1134 = 0x26AF74BBL;
            int32_t l_1136 = 0xF88ACB69L;
            int32_t l_1139[3][5] = {{(-1L),(-4L),(-1L),(-1L),(-1L)},{(-1L),(-4L),(-1L),(-1L),(-1L)},{(-1L),(-4L),(-1L),(-1L),(-1L)}};
            int i, j;
            for (l_1117 = 0; (l_1117 <= 3); l_1117 += 1)
            { 
                int8_t l_1138 = 0x3AL;
                int32_t l_1140 = 0L;
                for (g_385 = 0; (g_385 <= 3); g_385 += 1)
                { 
                    int32_t l_1132[1];
                    int32_t l_1133 = 5L;
                    int32_t l_1135 = 0x7E04B58FL;
                    int32_t l_1137 = (-10L);
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1132[i] = 0x8CAC7EE3L;
                    --g_1142;
                }
                for (g_201.f0 = 0; (g_201.f0 <= 3); g_201.f0 += 1)
                { 
                    int i, j, k;
                    g_66 = (safe_lshift_func_uint16_t_u_s((6UL > (g_905[g_201.f0][l_1117][g_201.f0] ^ (((((**g_392) = (-5L)) != (((((safe_div_func_uint16_t_u_u(p_5.f0, (p_7 , l_1134))) == ((-7L) & 1L)) & 0x203BL) <= g_385) || (*p_6))) == p_5.f0) | 0x29L))), 11));
                    l_1140 = l_1134;
                    if (g_905[g_201.f0][l_1117][g_201.f0])
                        break;
                }
                l_1150++;
                for (l_1150 = 0; (l_1150 <= 0); l_1150 += 1)
                { 
                    union U2 **l_1153 = (void*)0;
                    union U2 **l_1154 = &g_477;
                    (*l_1154) = (void*)0;
                }
            }
            g_1149 = p_5.f0;
        }
    }
    else
    { 
        int32_t *l_1155[5];
        int32_t l_1156[1];
        int32_t l_1157[4] = {0x1C3B17BDL,0x1C3B17BDL,0x1C3B17BDL,0x1C3B17BDL};
        int16_t *l_1166 = &l_1018[0][1][2];
        uint8_t **l_1178 = &l_1177;
        int i;
        for (i = 0; i < 5; i++)
            l_1155[i] = &l_1117;
        for (i = 0; i < 1; i++)
            l_1156[i] = (-10L);
        --l_1161;
        l_1120[0][0] = (safe_lshift_func_int16_t_s_u(((*l_1166) ^= p_5.f0), ((&g_1159 == l_1166) && (&p_7 != ((*l_1178) = ((p_7 , (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u(((((safe_sub_func_int32_t_s_s((l_930 = (safe_mul_func_uint8_t_u_u(g_43, (*l_1124)))), (-1L))) , l_1175) , l_1176) , g_476), p_7)), p_5.f0))) , l_1177))))));
        l_1120[0][2] ^= p_7;
        g_273.f0 = 4L;
    }
    l_930 |= (safe_rshift_func_uint16_t_u_u((l_1182--), (g_898[0] = (l_1120[0][0] = (safe_div_func_int64_t_s_s(p_7, (0x36AE4CEB39D31FEALL & ((((*l_1191) = ((*l_1189) = l_1187)) == (void*)0) <= ((((safe_lshift_func_uint16_t_u_s((safe_sub_func_uint32_t_u_u((p_7 == (*l_1124)), (*l_1124))), g_905[3][2][1])) , g_1119) < l_1197) >= 0x10L)))))))));
    if ((safe_mul_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_s((g_404 = (safe_sub_func_int64_t_s_s((&l_936 != &l_936), (++(*l_1204))))), ((*p_6) ^= (((*g_393) , (*l_1124)) != (*l_1124))))), (g_1207[1] == (((*l_1211) = p_7) , &g_1208)))))
    { 
        int32_t *l_1212 = &l_930;
        uint8_t l_1216 = 0xBFL;
        uint8_t *l_1219 = &g_404;
        int8_t *l_1220 = &g_489;
        union U0 *l_1221 = &g_201;
        union U0 l_1222 = {0x4805A18CL};
        int8_t **** const l_1234 = (void*)0;
        union U2 **l_1239[6] = {&g_477,&g_477,&g_477,&g_477,&g_477,&g_477};
        union U2 ***l_1238 = &l_1239[5];
        int32_t l_1260[1];
        int32_t *l_1298 = &g_66;
        int i;
        for (i = 0; i < 1; i++)
            l_1260[i] = 0x7F5DD48EL;
        (*l_1212) ^= 0xDF2AB7D8L;
        if ((((safe_mul_func_int16_t_s_s(((~(l_1216 || ((*l_950)++))) == (*l_1212)), ((((*l_1219) = (p_7 = ((*g_1109) , g_1110[0][0][2].f0))) || (*p_6)) >= ((*l_1220) = (l_1120[0][0] = (*l_1212)))))) , ((l_1222 = ((*l_1221) = p_5)) , 0x7CL)) >= (*l_1212)))
        { 
            int8_t *** const * const l_1235 = &g_1209;
            int32_t l_1237[1];
            union U2 ****l_1240 = &l_1238;
            union U0 **l_1256 = (void*)0;
            int32_t *l_1276 = &l_1260[0];
            union U0 *l_1289 = &g_201;
            uint16_t l_1299 = 2UL;
            int32_t *l_1316 = (void*)0;
            int32_t *l_1317 = (void*)0;
            int32_t *l_1318 = (void*)0;
            int32_t *l_1319 = &l_1237[0];
            int32_t *l_1320[5];
            int i;
            for (i = 0; i < 1; i++)
                l_1237[i] = 0xAC27A7D0L;
            for (i = 0; i < 5; i++)
                l_1320[i] = &g_1149;
            (*l_1212) = ((safe_add_func_uint64_t_u_u((*l_1124), (((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((safe_mod_func_int32_t_s_s(l_1231[0][2][0], (safe_mul_func_uint8_t_u_u(252UL, ((void*)0 != &g_272))))), ((((l_1234 != l_1235) == p_7) > g_1236) , 0x2AL))), 65535UL)) & l_1237[0]) < g_273.f0))) < l_1237[0]);
            (*l_1240) = l_1238;
            for (g_404 = 20; (g_404 > 18); g_404 = safe_sub_func_uint64_t_u_u(g_404, 1))
            { 
                uint16_t l_1257 = 0x87FCL;
                int32_t l_1258[7] = {1L,0x7CD4CAFFL,0x7CD4CAFFL,1L,0x7CD4CAFFL,0x7CD4CAFFL,1L};
                int32_t *l_1267 = &g_1261;
                uint8_t **l_1279[3];
                union U0 **l_1288 = &g_200[4];
                union U0 **l_1290 = &g_200[4];
                union U0 **l_1291 = &g_200[3];
                union U0 **l_1292[5];
                uint8_t l_1305 = 0x87L;
                int i;
                for (i = 0; i < 3; i++)
                    l_1279[i] = &l_1219;
                for (i = 0; i < 5; i++)
                    l_1292[i] = &g_200[4];
                if ((safe_rshift_func_int8_t_s_u((l_1176 , 1L), ((*l_950) = (l_1237[0] | ((((((+(safe_mul_func_int8_t_s_s((*l_1124), ((safe_rshift_func_int16_t_s_s(((~((~((((safe_mul_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(((void*)0 == l_1256), 0xD020L)), (*l_1212))) && p_7) & g_23[4][5][3]) || g_102[1][3][0])) , p_5.f0)) , p_7), g_1158)) | g_1142)))) & (*l_1212)) != l_1257) > 0x24DEL) , (*g_272)) , 0x1DL))))))
                { 
                    int32_t *l_1259[3];
                    uint16_t *l_1272 = &l_1231[0][2][0];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1259[i] = &l_1120[0][0];
                    g_1263--;
                    l_1267 = (l_1266 = &l_1258[3]);
                    (*l_1212) = (safe_mod_func_int32_t_s_s((g_1261 ^= (((*g_272) , ((*l_1267) |= ((safe_div_func_uint16_t_u_u(((*l_1124) || ((*l_1272) = (g_898[0] = (p_5.f0 ^ (((l_1237[0] < g_66) , ((((func_16((*g_1210), p_4, p_6, (*l_1212), p_7) , (void*)0) == &l_1266) && 0UL) ^ (*l_1212))) ^ p_5.f0))))), 0x1D0BL)) < p_7))) & g_54)), (-2L)));
                    --g_1273;
                }
                else
                { 
                    l_1276 = l_1276;
                    (*l_1267) &= (safe_lshift_func_uint8_t_u_s(((&l_1219 != l_1279[2]) > g_50), 2));
                    (*g_794) = &l_1260[0];
                }
            }
            ++g_1321[4];
        }
        else
        { 
            uint64_t l_1326[5][6][5] = {{{0UL,0x342DB2EE5E1FE349LL,0x4820596FF3BE5050LL,1UL,0x685BB888F79D4050LL},{0UL,0x8E179D761187F776LL,0xEB34551A2F327AF2LL,0xD991E0C6FD22A8E5LL,2UL},{0xEA6BAC255F0BF9B1LL,1UL,1UL,0xEA6BAC255F0BF9B1LL,0x2C27E1E64FE61C67LL},{1UL,2UL,8UL,0xDB5BC8D8A5AA49BCLL,0x0CAAC0888F2308B5LL},{0x630FF5E3706120B2LL,1UL,1UL,2UL,0xD931C4533BB58C5BLL},{0xEB34551A2F327AF2LL,0x0844A70272B2F5EELL,18446744073709551608UL,0xDB5BC8D8A5AA49BCLL,0xDEFD52BFF94318DFLL}},{{0x6FC25C0E75C45CF4LL,0UL,18446744073709551607UL,0xEA6BAC255F0BF9B1LL,2UL},{2UL,2UL,18446744073709551615UL,0xD991E0C6FD22A8E5LL,0UL},{18446744073709551611UL,0x6FC25C0E75C45CF4LL,5UL,1UL,18446744073709551615UL},{1UL,18446744073709551615UL,0UL,0UL,18446744073709551615UL},{0x93EFB9C16A15A346LL,0x8D64164D485912F9LL,6UL,0x769D1586E4CEEB95LL,0xEA6BAC255F0BF9B1LL},{0UL,0x173EE184E3031E00LL,2UL,18446744073709551615UL,0xACE0DE4C5CFAC0E8LL}},{{18446744073709551611UL,18446744073709551612UL,0x4820596FF3BE5050LL,6UL,0x7AC2D01D4DF2BEFDLL},{18446744073709551615UL,0xE01C110F340885A6LL,18446744073709551614UL,0x599BFE460FF3042DLL,18446744073709551615UL},{18446744073709551615UL,0x342DB2EE5E1FE349LL,1UL,0x630FF5E3706120B2LL,0x93EFB9C16A15A346LL},{2UL,0x9C799B8A6D10BCC1LL,0x0844A70272B2F5EELL,0xACE0DE4C5CFAC0E8LL,8UL},{0xD931C4533BB58C5BLL,0UL,0x8D82D9F3DA688875LL,0x953E029B9E8C9D7ELL,0x953E029B9E8C9D7ELL},{0xDC3ED2EAE01F010ALL,0x5897329CC70F9239LL,0xDC3ED2EAE01F010ALL,18446744073709551615UL,2UL}},{{18446744073709551615UL,0x685BB888F79D4050LL,1UL,0x4820596FF3BE5050LL,0x342DB2EE5E1FE349LL},{0xA97E711A0D98F0BFLL,0x599BFE460FF3042DLL,0x173EE184E3031E00LL,0xDC3ED2EAE01F010ALL,0UL},{8UL,18446744073709551611UL,1UL,0x342DB2EE5E1FE349LL,18446744073709551615UL},{0xDB5BC8D8A5AA49BCLL,0xDEFD52BFF94318DFLL,0xDC3ED2EAE01F010ALL,0xD991E0C6FD22A8E5LL,0x9C799B8A6D10BCC1LL},{18446744073709551607UL,1UL,0x8D82D9F3DA688875LL,0xF2204CFFA8B5F48ALL,1UL},{0xDEFD52BFF94318DFLL,2UL,0x0844A70272B2F5EELL,18446744073709551615UL,18446744073709551615UL}},{{0x4820596FF3BE5050LL,5UL,1UL,5UL,0x4820596FF3BE5050LL},{0x173EE184E3031E00LL,0xEB34551A2F327AF2LL,18446744073709551614UL,0x5897329CC70F9239LL,1UL},{0x630FF5E3706120B2LL,0xD931C4533BB58C5BLL,0x4820596FF3BE5050LL,0x93EFB9C16A15A346LL,18446744073709551612UL},{0x3D6B49F78C6D2C81LL,18446744073709551615UL,2UL,0xEB34551A2F327AF2LL,1UL},{0x2C27E1E64FE61C67LL,0x93EFB9C16A15A346LL,18446744073709551615UL,2UL,0x4820596FF3BE5050LL},{1UL,18446744073709551611UL,0xDEFD52BFF94318DFLL,0x907CE082D2D719CELL,18446744073709551615UL}}};
            int8_t **l_1327 = &g_42[3][2][4];
            int i, j, k;
            (*l_1266) = ((safe_add_func_int16_t_s_s(((((*l_1266) != ((*l_1220) = ((*p_6) = l_1326[4][4][3]))) , (*p_6)) > (*l_1124)), ((((void*)0 == l_1327) | (((((safe_mod_func_int8_t_s_s((*l_1298), p_5.f0)) > 0UL) , (*g_1109)) , (*l_1212)) <= g_905[5][4][1])) | g_197))) , p_5.f0);
        }
    }
    else
    { 
        int32_t l_1338 = 0xF842B3D5L;
        int32_t l_1348 = 0xFCEB6E13L;
        union U0 **l_1349 = (void*)0;
        int32_t l_1398[1];
        int8_t l_1417[5][5][2] = {{{0x2EL,9L},{(-1L),(-1L)},{7L,(-1L)},{0L,0xA5L},{0x17L,0xBCL}},{{0xA8L,0x17L},{1L,1L},{1L,0x17L},{0xA8L,0xBCL},{0x17L,0xA5L}},{{0L,(-1L)},{7L,(-1L)},{(-1L),9L},{0x2EL,(-1L)},{(-4L),1L}},{{0L,0xF4L},{(-1L),0x9FL},{9L,0xFDL},{0xF4L,0xFDL},{9L,0x9FL}},{{(-1L),0xF4L},{0L,1L},{(-4L),(-1L)},{0x2EL,9L},{(-1L),(-1L)}}};
        uint32_t *l_1432 = &g_1321[1];
        uint32_t **l_1431 = &l_1432;
        int16_t l_1477 = 0xB21FL;
        union U2 *l_1481 = &l_1176;
        int64_t *l_1493 = (void*)0;
        uint16_t *l_1494 = &l_1231[0][1][0];
        union U1 **l_1495[1][2][7] = {{{&l_936,(void*)0,&g_1109,&g_1109,(void*)0,&l_936,(void*)0},{(void*)0,&l_936,&l_936,(void*)0,(void*)0,(void*)0,&l_936}}};
        union U0 *l_1518[3][5][4] = {{{&l_1175,&g_201,&l_1175,&g_201},{&l_1175,&g_201,&l_1175,&g_201},{&l_1175,&g_201,&l_1175,&g_201},{&l_1175,&g_201,&l_1175,&g_201},{&l_1175,&g_201,&l_1175,&g_201}},{{&l_1175,&g_201,&l_1175,&g_201},{&l_1175,&g_201,&l_1175,&g_201},{&l_1175,&g_201,&l_1175,&g_201},{&l_1175,&g_201,&l_1175,&g_201},{&l_1175,&g_201,&l_1175,&g_201}},{{&l_1175,&g_201,&l_1175,&g_201},{&l_1175,&g_201,&l_1175,&g_201},{&l_1175,&g_201,&l_1175,&g_201},{&l_1175,&g_201,&l_1175,&g_201},{&l_1175,&g_201,&l_1175,&g_201}}};
        int64_t ***l_1524[3][1][1];
        uint32_t l_1541[5][6][2] = {{{0UL,0x92188197L},{0x13DE12C1L,0x92188197L},{0UL,0x92188197L},{0x13DE12C1L,0x92188197L},{0UL,0x92188197L},{0x13DE12C1L,0x92188197L}},{{0UL,0x92188197L},{0x13DE12C1L,0x92188197L},{0UL,0x92188197L},{0x13DE12C1L,0x92188197L},{0UL,0x92188197L},{0x13DE12C1L,0x92188197L}},{{0UL,0x92188197L},{0x13DE12C1L,0x92188197L},{0UL,0x92188197L},{0x13DE12C1L,0x92188197L},{0UL,0x92188197L},{0x13DE12C1L,0x92188197L}},{{0UL,0x92188197L},{0x13DE12C1L,0x92188197L},{0UL,0x92188197L},{0x13DE12C1L,0x92188197L},{0UL,0x92188197L},{0x13DE12C1L,0x92188197L}},{{0UL,0x92188197L},{0x13DE12C1L,0x92188197L},{0UL,0x92188197L},{0x13DE12C1L,0x92188197L},{0UL,0x92188197L},{0x13DE12C1L,0x92188197L}}};
        const int16_t **l_1600 = (void*)0;
        uint32_t l_1628 = 0xAA3DC9A6L;
        int64_t ***** const l_1658[4][7] = {{&g_395[0][3],&g_395[1][2],&g_390,&g_390,&g_395[1][2],&g_395[0][3],&g_395[0][3]},{&g_390,&g_390,&g_395[0][1],&g_395[0][3],&g_395[0][3],&g_395[0][3],&g_395[0][3]},{&g_395[2][4],&g_395[0][3],&g_395[2][4],&g_390,&g_395[0][3],&g_390,&g_395[0][3]},{&g_395[0][1],&g_390,&g_390,&g_390,&g_390,&g_390,&g_395[0][1]}};
        uint32_t l_1662 = 1UL;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_1398[i] = 0x8FA12F74L;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_1524[i][j][k] = &g_392;
            }
        }
lbl_1510:
        for (g_201.f0 = 0; (g_201.f0 <= 9); g_201.f0++)
        { 
            uint32_t l_1341 = 18446744073709551610UL;
            int64_t ** const *l_1347 = &g_392;
            int64_t ** const **l_1346 = &l_1347;
            union U0 *l_1350 = &l_1175;
            union U2 ** const **l_1353 = (void*)0;
            int32_t l_1369 = 0xFF94473FL;
            uint32_t l_1382 = 9UL;
            int32_t l_1397 = (-9L);
            int32_t l_1399 = 0x7FEC3270L;
            int8_t **** const l_1428 = (void*)0;
        }
        for (g_50 = 0; (g_50 != (-18)); g_50 = safe_sub_func_uint8_t_u_u(g_50, 1))
        { 
            uint16_t **l_1445 = &l_1181;
            int8_t ***** const l_1470 = &g_1208;
            (*g_794) = &l_930;
            for (g_153 = 0; (g_153 < 10); g_153 = safe_add_func_uint64_t_u_u(g_153, 5))
            { 
                int32_t l_1458[1][7][6] = {{{1L,0L,1L,0L,1L,0L},{1L,0L,1L,0L,1L,0L},{1L,0L,1L,0L,1L,0L},{1L,0L,1L,0L,1L,0L},{1L,0L,1L,0L,1L,0L},{1L,0L,1L,0L,1L,0L},{1L,0L,1L,0L,1L,0L}}};
                int32_t *l_1461 = &l_1348;
                const union U1 l_1464 = {0xBAA10CC5L};
                union U2 l_1469 = {-1L};
                int i, j, k;
                for (g_953 = 0; (g_953 != (-17)); g_953--)
                { 
                    uint16_t **l_1446 = &l_1181;
                    int32_t l_1471 = 0x17E1F524L;
                    (*l_1266) = ((!p_5.f0) , (safe_div_func_uint64_t_u_u(((((l_1445 != l_1446) == (safe_add_func_uint64_t_u_u(((*l_1211) |= (safe_add_func_uint32_t_u_u((((***l_1189) = (((void*)0 == &g_608[0]) & g_1142)) | (safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint8_t_u_s((((!(safe_mod_func_int64_t_s_s(((((*l_1204) = p_7) , l_926) != (void*)0), p_5.f0))) != (*l_1266)) ^ p_5.f0), l_1458[0][0][3])), l_1458[0][0][5]))), (-1L)))), 0x020DA8F729775037LL))) > 0L) | 0x996DL), l_1398[0])));
                    (*l_1266) |= (safe_add_func_int16_t_s_s(0x2C10L, (g_1159 = p_7)));
                    (*g_794) = l_1461;
                    l_1471 &= (safe_sub_func_int16_t_s_s((((0x52L != ((*l_950) = (l_1464 , (safe_rshift_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((p_7 || ((((l_1469 , l_1470) != (g_953 , (void*)0)) ^ (-1L)) != l_1398[0])), g_1297[2])), 6))))) == p_7) || 1UL), g_1321[4]));
                }
                for (g_1160 = 0; (g_1160 > 14); g_1160 = safe_add_func_int16_t_s_s(g_1160, 5))
                { 
                    int32_t **l_1474 = &g_463;
                    (*g_794) = ((*l_1474) = &l_1117);
                    (*g_463) = ((safe_sub_func_int8_t_s_s((*l_1461), (0xB7025F23E8A58E21LL != g_1308[0]))) ^ l_1477);
                    (*g_794) = ((*g_1109) , g_1478);
                    if ((*g_463))
                        break;
                    return p_7;
                }
            }
        }
        (*g_1478) = ((*l_1266) = (safe_sub_func_uint32_t_u_u(0x1DBE6346L, (((l_1398[0] , 0xC96FCBCDCF462341LL) || (*l_1124)) || ((void*)0 != l_1481)))));
        if ((safe_rshift_func_int8_t_s_u(((safe_sub_func_uint32_t_u_u(p_5.f0, (safe_add_func_uint32_t_u_u((((g_1031 = (((~((*l_1494) = (safe_lshift_func_uint8_t_u_u(l_1398[0], (l_1348 &= ((*l_1177) = (((*g_392) = l_1493) != (void*)0))))))) < (((void*)0 != l_1495[0][0][0]) >= l_1338)) <= (*p_6))) | g_1297[2]) & p_5.f0), p_7)))) < 0UL), (*l_1124))))
        { 
            uint32_t l_1504 = 4294967293UL;
            int32_t *l_1512 = &l_1120[0][1];
            union U0 *l_1516 = &l_1175;
            for (l_1304 = 13; (l_1304 >= 20); ++l_1304)
            { 
                const int32_t *l_1509 = &l_1176.f0;
                int32_t **l_1513[5][1][1];
                int i, j, k;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_1513[i][j][k] = &g_1478;
                    }
                }
                for (g_897 = 0; (g_897 <= 4); g_897 += 1)
                { 
                    int32_t *l_1498 = &l_1120[0][0];
                    int32_t *l_1499 = (void*)0;
                    int32_t *l_1500 = &g_1160;
                    int32_t *l_1501 = &l_1117;
                    int32_t l_1502 = 0xCE4D94C9L;
                    int32_t *l_1503[4] = {&g_273.f0,&g_273.f0,&g_273.f0,&g_273.f0};
                    int i;
                    if ((*l_1266))
                        break;
                    ++l_1504;
                }
                for (g_640 = (-15); (g_640 > 48); ++g_640)
                { 
                    (*g_794) = l_1509;
                    if (g_308.f1)
                        goto lbl_1510;
                    (*l_1266) ^= (+(-7L));
                    (*g_794) = (void*)0;
                }
                (*g_794) = (g_463 = l_1512);
                for (g_43 = (-16); (g_43 == (-16)); g_43 = safe_add_func_uint16_t_u_u(g_43, 7))
                { 
                    union U0 **l_1517[2][4] = {{&g_200[4],&l_1516,&g_200[4],&l_1516},{&g_200[4],&l_1516,&g_200[4],&l_1516}};
                    uint64_t ***l_1520 = (void*)0;
                    uint64_t ****l_1519 = &l_1520;
                    int i, j;
                    l_1518[1][1][2] = l_1516;
                    if ((*l_1124))
                        continue;
                    if ((*g_1478))
                        continue;
                    (*l_1519) = (void*)0;
                }
            }
            (*l_1512) = (g_1321[2] & (p_5 , (-7L)));
        }
        else
        { 
            int64_t ***l_1525 = (void*)0;
            int64_t *****l_1526 = (void*)0;
            int32_t l_1533[6][1] = {{(-10L)},{0x26FC4F42L},{(-10L)},{0x26FC4F42L},{(-10L)},{0x26FC4F42L}};
            union U1 * const l_1578 = &g_1110[0][0][2];
            const uint64_t *l_1585 = &g_74;
            int8_t l_1606 = 1L;
            int32_t *l_1609 = &l_1533[0][0];
            int32_t *l_1610 = &l_1398[0];
            int32_t *l_1611 = &l_1348;
            int32_t *l_1612 = &g_1149;
            int32_t *l_1613[7];
            uint64_t l_1614 = 18446744073709551606UL;
            union U0 ***l_1634[5][3];
            int i, j;
            for (i = 0; i < 7; i++)
                l_1613[i] = &l_1533[0][0];
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 3; j++)
                    l_1634[i][j] = &l_1349;
            }
            for (l_1370 = 0; (l_1370 >= 43); l_1370 = safe_add_func_int16_t_s_s(l_1370, 2))
            { 
                int64_t ***l_1523 = &g_392;
                int32_t l_1527[5][4] = {{0x0C1C7432L,0L,0x0C1C7432L,0L},{0x0C1C7432L,0L,0x0C1C7432L,0L},{0x0C1C7432L,0L,0x0C1C7432L,0L},{0x0C1C7432L,0L,0x0C1C7432L,0L},{0x0C1C7432L,0L,0x0C1C7432L,0L}};
                int32_t l_1566 = 0L;
                int8_t l_1577[2][5][1];
                uint64_t *l_1584[1][5];
                union U1 **l_1608 = &g_1109;
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 5; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_1577[i][j][k] = 0x53L;
                    }
                }
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_1584[i][j] = &g_384[2][1][1];
                }
                if (((l_1523 == ((*g_390) = (l_1525 = l_1524[2][0][0]))) == (((l_1526 == (p_5 , &g_390)) >= (((*l_1204) = (((*l_1177) ^= 7UL) & 0x42L)) || g_1297[1])) | l_1527[4][2])))
                { 
                    int32_t l_1528[5];
                    int32_t *l_1529 = &l_1120[0][0];
                    int32_t *l_1530 = &l_1120[0][0];
                    int32_t *l_1531[3];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1528[i] = 0xBA7D5DEAL;
                    for (i = 0; i < 3; i++)
                        l_1531[i] = (void*)0;
                    ++g_1534;
                    (*l_1529) |= (&p_5 == &p_5);
                    if (l_1398[0])
                        break;
                    if ((*g_1478))
                        continue;
                }
                else
                { 
                    const uint32_t l_1568 = 0x03A45461L;
                    int64_t *l_1569 = &l_1030[1];
                    (*g_1478) ^= (safe_lshift_func_int16_t_s_s((((safe_sub_func_int64_t_s_s((l_1541[1][3][1] = p_5.f0), (safe_add_func_int16_t_s_s(((safe_div_func_uint16_t_u_u(((((safe_div_func_uint16_t_u_u((p_5.f0 > 0L), (safe_sub_func_int32_t_s_s(((safe_add_func_int8_t_s_s(((*p_6) = (*p_6)), (((((*l_1211) = ((safe_sub_func_int16_t_s_s((((+((((!((safe_lshift_func_uint16_t_u_u((((safe_rshift_func_uint16_t_u_s(0x032CL, (safe_add_func_int8_t_s_s(0x23L, (safe_rshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((l_1566 ^= (l_1527[2][3] , 0xF9L)), l_1567)), l_1533[4][0])))))) , 0x4264L) > p_5.f0), 9)) > (-1L))) || 0x6F6CL) || l_1568) , p_5.f0)) < l_1568) ^ l_1417[4][2][0]), p_5.f0)) | (*g_183))) & p_5.f0) , 1UL) != (*l_1266)))) , p_5.f0), l_1398[0])))) >= p_5.f0) < (-2L)) == g_308.f1), p_5.f0)) == g_1026), 0x130FL)))) , &l_1015) == &g_607), l_1568));
                    l_1527[4][2] |= (((*g_392) = (***g_390)) != l_1569);
                    if (l_1527[3][2])
                        continue;
                    if (p_7)
                        continue;
                    if (p_5.f0)
                        continue;
                }
                (*g_794) = &l_1348;
                for (g_476 = 1; (g_476 <= 5); g_476 += 1)
                { 
                    int i;
                    (*g_794) = &l_956;
                    if (g_1532[g_476])
                        break;
                    l_1398[0] = ((*g_1478) = (+(((***l_1191) ^= g_1532[g_476]) , (0xDDCFL && ((l_1348 < (safe_lshift_func_int16_t_s_u(g_1031, 0))) ^ (g_1141[1] , ((safe_add_func_uint16_t_u_u(0x2BBBL, (l_1477 > (-1L)))) != (*l_1124))))))));
                    return p_7;
                }
                for (g_201.f0 = 0; (g_201.f0 > 7); g_201.f0++)
                { 
                    int8_t l_1581 = 5L;
                    (*g_1478) = (l_1577[1][1][0] && ((((&g_306 == l_1578) , ((*l_1266) = (safe_rshift_func_int8_t_s_u(l_1581, (65535UL || (safe_mod_func_uint16_t_u_u((g_1037 ^ ((*l_1494) |= ((l_1584[0][1] == l_1585) == 0xD5A5A6D7D6CC6688LL))), l_1566))))))) >= g_153) || g_308.f1));
                    (*g_1478) ^= ((safe_mod_func_uint64_t_u_u((safe_add_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_s((++(*l_950)), 7)), (safe_sub_func_int8_t_s_s((*p_6), (safe_mod_func_int64_t_s_s((((((((((safe_add_func_uint32_t_u_u(0x232BFC49L, p_7)) == p_7) , l_1600) == (void*)0) == 4L) | p_7) >= g_142) | 2L) <= g_1149), 1UL)))))), p_5.f0)) | 0x9231L);
                    if (p_7)
                        continue;
                }
                l_1527[3][0] = (safe_lshift_func_uint16_t_u_u((((l_1608 = ((((((((+((***l_1189) = ((safe_mod_func_int16_t_s_s(p_7, ((p_5 , l_1541[1][2][0]) , ((*l_1494) &= (l_1541[3][2][0] != (p_5.f0 | ((*l_1266) != (l_1533[0][0] | l_1533[0][0])))))))) && l_1606))) || g_308.f0) <= l_1607) > l_1533[0][0]) < 0L) , g_1532[1]) >= 0xF5E1L) , &g_1109)) == l_1495[0][0][0]) <= 0xAA89L), g_1321[4]));
            }
            --l_1614;
            (*l_1610) |= ((*l_1266) |= ((g_1308[0] , (safe_sub_func_uint64_t_u_u((g_1532[3] < (g_1110[0][0][2].f1 , ((*l_1494) &= p_7))), (safe_unary_minus_func_int64_t_s((0x3FEB313F2B001A7ELL == ((((g_1620 != (void*)0) & (*l_1124)) || l_1417[4][1][1]) && l_1348))))))) ^ 0xB2C943A964788B46LL));
            if ((safe_mul_func_uint16_t_u_u((safe_add_func_int64_t_s_s(((*l_1266) |= (safe_mul_func_int8_t_s_s(0x35L, (((+(((*l_1612) = l_1628) > (!((((safe_rshift_func_int16_t_s_s((0x76578DF0L > (safe_sub_func_uint64_t_u_u(3UL, ((l_1635 = &l_1518[0][4][0]) == l_1636[3])))), 0)) & (safe_sub_func_uint32_t_u_u(((0x46F8DA66071C0F44LL ^ 0x284A2110B8AAEA79LL) | (*l_1124)), l_1348))) & l_1639) <= (*g_1478))))) < 4294967295UL) == p_7)))), l_1541[4][2][0])), (*l_1609))))
            { 
                uint8_t l_1645 = 0x36L;
                int32_t l_1660 = (-1L);
                int32_t l_1661 = 0L;
                for (l_1161 = (-2); (l_1161 >= 21); l_1161 = safe_add_func_int64_t_s_s(l_1161, 1))
                { 
                    (*g_794) = &l_1533[4][0];
                    (*l_1611) ^= p_7;
                    l_1642--;
                    (*l_1612) |= p_7;
                    l_1645++;
                }
                (*g_794) = &l_1117;
                (*l_1609) ^= (safe_mod_func_uint32_t_u_u((safe_sub_func_uint64_t_u_u(((*l_1211) = l_1541[2][4][1]), (l_1661 = ((((safe_unary_minus_func_int8_t_s((g_1308[0] < ((l_1398[0] &= (safe_lshift_func_uint16_t_u_s(65529UL, 0))) & (safe_rshift_func_int16_t_s_s(((!p_7) > (l_1658[1][3] != &g_395[0][3])), (l_1660 = (+(((*l_1432) = (0xDC6B375E7DBA5B4FLL != (*l_1612))) ^ (*l_1266)))))))))) <= g_1308[1]) == l_1645) , p_7)))), l_1662));
                (*l_1612) = p_7;
            }
            else
            { 
                uint64_t l_1664 = 18446744073709551612UL;
                l_1664++;
            }
        }
        (*g_1478) = (safe_lshift_func_int8_t_s_u((((*l_1124) <= p_5.f0) > (safe_sub_func_uint64_t_u_u((1L & (((*l_1432) = l_1541[0][0][0]) , ((safe_div_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_u((&l_1197 != (*l_1431)), 13)) > (*l_1266)), 0xF35B5319E0F3C64ELL)) & p_7))), (-6L)))), 2));
    }
    return p_5.f0;
}



static int8_t * func_8(int8_t * p_9, int8_t * p_10)
{ 
    int32_t *l_750 = &g_66;
    uint32_t ***l_753[3];
    int32_t l_770[4][4] = {{9L,9L,0x3AB771C2L,9L},{9L,0x3C0E8E79L,0x3C0E8E79L,9L},{0x3C0E8E79L,9L,0x3C0E8E79L,0x3C0E8E79L},{9L,9L,0x3AB771C2L,9L}};
    int8_t * const **l_772 = (void*)0;
    int8_t * const ***l_771 = &l_772;
    uint32_t l_778 = 4294967294UL;
    const int8_t *l_788 = &g_102[1][3][0];
    const int8_t **l_787[2];
    union U0 l_810 = {0x61BF9913L};
    union U0 **l_851[2];
    uint8_t l_864 = 0x4DL;
    int16_t l_865 = 1L;
    int16_t l_886 = 0x8D20L;
    int i, j;
    for (i = 0; i < 3; i++)
        l_753[i] = (void*)0;
    for (i = 0; i < 2; i++)
        l_787[i] = &l_788;
    for (i = 0; i < 2; i++)
        l_851[i] = &g_200[4];
    for (g_66 = 17; (g_66 >= (-15)); g_66--)
    { 
        int32_t **l_751[6][7][5] = {{{&l_750,&g_463,&l_750,&g_463,&l_750},{&l_750,&g_463,&l_750,&g_463,&l_750},{&g_463,&g_463,&l_750,&l_750,(void*)0},{&g_463,&l_750,&l_750,&g_463,&l_750},{&g_463,&l_750,(void*)0,(void*)0,&l_750},{&l_750,&l_750,&g_463,&l_750,&l_750},{&g_463,&g_463,&g_463,(void*)0,&l_750}},{{&g_463,&g_463,&l_750,&g_463,&g_463},{&g_463,&g_463,&g_463,&l_750,&g_463},{&l_750,&l_750,&l_750,&g_463,&g_463},{&g_463,&g_463,&g_463,&g_463,&g_463},{&g_463,&g_463,&g_463,&g_463,&g_463},{&g_463,&g_463,(void*)0,&l_750,&l_750},{&l_750,&l_750,&l_750,&g_463,&l_750}},{{&l_750,&g_463,&l_750,&g_463,&l_750},{&l_750,&g_463,&l_750,&g_463,&l_750},{&g_463,&g_463,&l_750,&l_750,(void*)0},{&g_463,&l_750,&l_750,&g_463,&l_750},{&g_463,&l_750,(void*)0,(void*)0,&l_750},{&l_750,&l_750,&g_463,&l_750,&l_750},{&g_463,&g_463,&g_463,(void*)0,&l_750}},{{&g_463,&g_463,&l_750,&g_463,&g_463},{&g_463,&g_463,&g_463,&l_750,&g_463},{&l_750,&l_750,&l_750,&g_463,&g_463},{&g_463,&g_463,&g_463,&g_463,&g_463},{&g_463,&g_463,&g_463,&g_463,&g_463},{&g_463,&g_463,(void*)0,&l_750,&l_750},{&l_750,&l_750,&l_750,&g_463,&l_750}},{{&l_750,&g_463,&l_750,&g_463,&l_750},{&l_750,&g_463,&l_750,&g_463,&l_750},{&g_463,&g_463,&l_750,&l_750,(void*)0},{&g_463,&l_750,&l_750,&g_463,&l_750},{&g_463,&l_750,(void*)0,(void*)0,&l_750},{&l_750,&l_750,&g_463,&l_750,&l_750},{&g_463,(void*)0,&l_750,&l_750,&g_463}},{{&g_463,&l_750,&l_750,&l_750,&g_463},{&l_750,&g_463,(void*)0,(void*)0,(void*)0},{&g_463,&g_463,&l_750,&g_463,&g_463},{&g_463,&l_750,&l_750,&g_463,(void*)0},{&l_750,&g_463,&l_750,&l_750,&g_463},{(void*)0,&l_750,&l_750,&g_463,&g_463},{&g_463,&g_463,&g_463,&l_750,&l_750}}};
        int i, j, k;
        l_750 = l_750;
    }
lbl_901:
    g_752 = g_752;
    for (g_50 = 0; (g_50 >= 0); g_50 -= 1)
    { 
        uint8_t *l_763[3][6][1] = {{{&g_404},{(void*)0},{(void*)0},{(void*)0},{&g_404},{&g_404}},{{(void*)0},{(void*)0},{(void*)0},{&g_404},{&g_404},{(void*)0}},{{(void*)0},{(void*)0},{&g_404},{&g_404},{(void*)0},{(void*)0}}};
        int32_t l_768 = 0L;
        int8_t * const ****l_773 = &l_771;
        const int8_t **l_786 = (void*)0;
        union U0 *l_807 = &g_201;
        int64_t **l_826 = &g_393;
        int16_t *l_837 = &g_86;
        int32_t l_863 = 0x70F32B3BL;
        int32_t *l_887 = (void*)0;
        int32_t l_895 = (-1L);
        int16_t l_904 = 0xCAADL;
        int32_t l_907 = 0xFC1F9E2CL;
        int32_t l_908 = 0xD5004E2CL;
        int i, j, k;
        for (g_491 = 0; (g_491 <= 0); g_491 += 1)
        { 
            union U2 **l_754 = &g_477;
            (*l_754) = &g_273;
        }
        (*l_773) = ((((safe_div_func_int64_t_s_s(((safe_div_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s(((safe_add_func_uint8_t_u_u((++g_385), ((*l_750) == ((((*g_393) = (safe_add_func_int8_t_s_s((0xE2L || l_768), (*l_750)))) || ((((~l_768) || (p_10 == (void*)0)) != 0x41L) , l_768)) <= g_23[2][0][5])))) | l_768), 5)), (-1L))) ^ l_770[0][2]), g_74)) == (*l_750)) ^ l_768) , l_771);
        for (g_675 = 0; (g_675 >= 0); g_675 -= 1)
        { 
            const uint16_t l_783 = 0xF8EAL;
            const int8_t ***l_785[3][7] = {{&g_784,&g_784,&g_784,&g_784,&g_784,&g_784,&g_784},{&g_784,&g_784,&g_784,&g_784,&g_784,&g_784,&g_784},{&g_784,&g_784,&g_784,&g_784,&g_784,&g_784,&g_784}};
            int32_t l_806 = 0xEA9A539BL;
            int i, j;
            if ((safe_add_func_uint8_t_u_u((0L || (((safe_lshift_func_uint8_t_u_s(((((l_778 && (safe_mod_func_int16_t_s_s(((((safe_rshift_func_uint8_t_u_s(((*l_750) = (l_783 && 3UL)), 4)) == l_768) ^ (((&g_42[5][2][2] == (l_787[1] = (l_786 = g_784))) && g_86) , 0xF2B8EADAL)) < 0x9979310BL), g_50))) & (*g_183)) ^ g_617[2]) > l_783), 7)) || (*l_750)) != l_768)), g_476)))
            { 
                int32_t **l_789 = &g_463;
                (*l_789) = &l_770[0][2];
            }
            else
            { 
                const int32_t ***l_796 = &g_794;
                int32_t l_805[7] = {0x40C986C8L,0x40C986C8L,0x40C986C8L,0x40C986C8L,0x40C986C8L,0x40C986C8L,0x40C986C8L};
                int i;
                (*l_750) |= (safe_rshift_func_uint16_t_u_s(((safe_div_func_int64_t_s_s((((*l_796) = g_794) == (void*)0), (safe_rshift_func_int16_t_s_s(((l_783 | (l_806 |= ((****g_390) = (safe_sub_func_uint64_t_u_u(l_768, (safe_rshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u((l_805[2] = l_783), (-3L))), l_768))))))) && 1L), 2)))) || l_783), 9));
                for (g_385 = 0; (g_385 <= 0); g_385 += 1)
                { 
                    int i;
                    (**g_607) = l_807;
                }
            }
            for (g_43 = 0; (g_43 >= 0); g_43 -= 1)
            { 
                uint8_t l_811[5] = {0x41L,0x41L,0x41L,0x41L,0x41L};
                uint16_t *l_812[5][5];
                int32_t l_813[5][5][6] = {{{0xBE6B9265L,0xF23E0E04L,7L,(-1L),7L,0xF23E0E04L},{0x9A6F006BL,0x959C6B73L,0x8DD73AEDL,0xE0F838C1L,0x88E1DA62L,0x9A6F006BL},{(-3L),0x00AF3867L,4L,(-8L),0xF23E0E04L,0L},{0x590282B9L,0x00AF3867L,0x0884B79EL,0xBC4F738EL,0x88E1DA62L,0x70251785L},{0x8F40B349L,0x959C6B73L,0xBC4F738EL,7L,7L,0xBC4F738EL}},{{0xF23E0E04L,0xF23E0E04L,0x9A6F006BL,0x8DD73AEDL,(-8L),0x91D4A0EFL},{0x9A6F006BL,2L,(-9L),4L,(-1L),0x9A6F006BL},{0L,0x9A6F006BL,(-9L),0x0884B79EL,0xF23E0E04L,0x91D4A0EFL},{0x70251785L,0x0884B79EL,0x9A6F006BL,0xBC4F738EL,0x490AFE9FL,0xBC4F738EL},{0xBC4F738EL,0x490AFE9FL,0xBC4F738EL,0x9A6F006BL,0x0884B79EL,0x70251785L}},{{0x91D4A0EFL,0xF23E0E04L,0x0884B79EL,(-9L),0x9A6F006BL,0L},{0x9A6F006BL,(-1L),4L,(-9L),2L,0x9A6F006BL},{0x91D4A0EFL,(-8L),0x8DD73AEDL,0x9A6F006BL,0xF23E0E04L,0xF23E0E04L},{0xBC4F738EL,7L,7L,0xBC4F738EL,0x959C6B73L,0x8F40B349L},{0x70251785L,0x88E1DA62L,0xBC4F738EL,0x0884B79EL,0x00AF3867L,0x590282B9L}},{{0L,0xF23E0E04L,(-8L),4L,0x00AF3867L,(-3L)},{0x9A6F006BL,0x88E1DA62L,0xE0F838C1L,0x8DD73AEDL,0xBE6B9265L,0x590282B9L},{0x9A6F006BL,0xBC4F738EL,0x490AFE9FL,0xBC4F738EL,0x9A6F006BL,0x0884B79EL},{0xE0F838C1L,0x70251785L,0x2A6BE0E4L,4L,(-3L),(-1L)},{0x8DD73AEDL,0L,4L,0x70251785L,0x590282B9L,(-1L)}},{{(-8L),0x9A6F006BL,0x2A6BE0E4L,(-1L),0x8F40B349L,0x0884B79EL},{0x590282B9L,0xF23E0E04L,0x490AFE9FL,0x490AFE9FL,0xF23E0E04L,0x590282B9L},{0x0884B79EL,0x8F40B349L,(-1L),0x2A6BE0E4L,0x9A6F006BL,(-8L)},{(-1L),0x590282B9L,0x70251785L,4L,0L,0x8DD73AEDL},{(-1L),(-3L),4L,0x2A6BE0E4L,0x70251785L,0xE0F838C1L}}};
                int i, j, k;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_812[i][j] = &g_476;
                }
                (*l_750) &= (safe_lshift_func_uint16_t_u_u((l_813[4][0][4] = (l_810 , l_811[3])), 8));
                if (l_806)
                    break;
                return p_10;
            }
        }
        for (g_86 = 0; (g_86 <= 0); g_86 += 1)
        { 
            int32_t l_816 = 0x2D1E338CL;
            uint64_t *l_817 = (void*)0;
            uint64_t *l_818[1][1];
            int16_t *l_836 = &g_86;
            int8_t *l_841 = &g_489;
            int32_t * const l_866 = &l_863;
            int32_t l_894 = 0x81534AC4L;
            int32_t l_896[2];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                    l_818[i][j] = (void*)0;
            }
            for (i = 0; i < 2; i++)
                l_896[i] = 0xDAA55814L;
            if ((((*l_750) = (safe_sub_func_uint8_t_u_u(((*l_807) , g_404), (l_816 < 0UL)))) , (safe_mod_func_int16_t_s_s(((((((1L >= (safe_mod_func_int64_t_s_s((safe_sub_func_uint64_t_u_u((!(((g_201.f0 ^= (l_826 == (void*)0)) , (*p_10)) != l_768)), 0xE9E3DE8B0C469227LL)), (*l_750)))) == g_678) > 4294967290UL) > g_74) == l_816) > 0x7947BC613D382D92LL), g_491))))
            { 
                int64_t l_840 = 0x2846055A47584171LL;
                if ((1UL <= (0L <= 0xA5L)))
                { 
                    int32_t *l_827 = &g_66;
                    int16_t **l_838 = &l_837;
                    int32_t *l_839 = &l_768;
                    (*g_794) = l_827;
                    l_840 = ((*l_839) = (safe_add_func_int8_t_s_s(l_768, ((safe_add_func_int64_t_s_s((((*l_827) = (safe_div_func_int16_t_s_s(((((((****g_390) = l_816) <= ((void*)0 == l_818[0][0])) , l_836) == ((*l_838) = l_837)) > 0L), l_816))) && (*l_827)), l_816)) != l_816))));
                    return l_841;
                }
                else
                { 
                    int16_t l_842 = 0x00DDL;
                    union U2 l_845 = {0L};
                    const union U0 *l_850 = &g_201;
                    const union U0 **l_849 = &l_850;
                    uint16_t *l_862[7] = {&g_476,&g_476,&g_476,&g_476,&g_476,&g_476,&g_476};
                    int32_t **l_867 = &l_750;
                    int i;
                    (*l_750) = l_842;
                    (*l_750) = (((safe_lshift_func_int16_t_s_s(((l_845 , (+(safe_add_func_int32_t_s_s(0x1F6A1F29L, (l_864 = ((l_768 != ((l_849 != l_851[0]) > ((safe_div_func_uint32_t_u_u((((safe_lshift_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u(0x7D459C7A112F8827LL, (safe_add_func_uint16_t_u_u((l_863 = l_840), l_768)))) ^ g_617[2]), l_842)), l_816)) | l_768) == l_768), l_840)) >= 0x4A68L))) , g_197)))))) & l_865), 5)) , 0x15072F64L) , (*l_750));
                    (*l_867) = l_866;
                    return l_763[1][0][0];
                }
            }
            else
            { 
                union U0 *l_883 = &g_201;
                for (l_778 = 0; (l_778 <= 0); l_778 += 1)
                { 
                    int64_t l_884 = 0x5545C2C9F47D681FLL;
                    int32_t l_885 = 0L;
                    (*g_794) = (*g_794);
                    g_273.f0 |= (safe_mod_func_int16_t_s_s(((0L > (safe_unary_minus_func_int8_t_s((*l_750)))) ^ (g_308.f1 , ((((((safe_rshift_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((((l_884 &= (safe_div_func_int64_t_s_s((safe_div_func_int16_t_s_s((((((safe_rshift_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(0xF7DF5E29L, ((void*)0 != l_883))), 2)) == 1UL) , 1UL) , 0L) != (*p_10)), 0xB61FL)), g_308.f1))) <= (*l_866)) <= g_617[2]), l_885)), l_886)) > (*l_750)) | g_563) < (*l_750)) , (*l_750)) , l_863))), (*l_750)));
                    return p_10;
                }
                l_887 = &l_770[2][2];
            }
            for (g_404 = 0; (g_404 <= 0); g_404 += 1)
            { 
                int32_t *l_888 = &g_66;
                int32_t *l_889 = &l_770[0][2];
                int32_t *l_890 = &l_863;
                int32_t *l_891 = &l_770[3][1];
                int32_t *l_892 = &g_66;
                int32_t *l_893[7][7] = {{&l_768,&l_770[0][2],&l_770[0][1],&l_770[0][2],&l_768,&l_768,&l_770[0][2]},{&l_770[0][2],&l_770[0][2],&l_770[0][2],&g_50,&g_50,&l_770[0][2],&l_770[0][2]},{&l_770[0][2],(void*)0,&l_770[0][1],&l_770[0][1],(void*)0,&l_770[0][2],(void*)0},{&l_770[0][2],&g_50,&g_50,&l_770[0][2],&l_770[0][2],&l_770[0][2],&g_50},{&l_768,&l_768,&l_770[0][2],&l_770[0][1],&l_770[0][2],&l_768,&l_768},{&g_50,&g_50,(void*)0,&g_50,&g_50,&g_50,&g_50},{(void*)0,(void*)0,(void*)0,&l_770[0][2],&l_770[0][2],(void*)0,(void*)0}};
                int i, j;
                ++g_898[0];
                for (g_476 = 0; (g_476 <= 0); g_476 += 1)
                { 
                    if (g_308.f1)
                        goto lbl_901;
                    if ((*l_887))
                        continue;
                }
            }
            if ((*l_866))
                continue;
            for (l_816 = 0; (l_816 >= 0); l_816 -= 1)
            { 
                int32_t *l_902 = (void*)0;
                int32_t *l_903[5][7][1];
                int i, j, k;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 7; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_903[i][j][k] = &l_894;
                    }
                }
                if ((*l_866))
                    break;
                (*g_794) = l_902;
                g_909--;
            }
        }
        (*g_794) = (*g_794);
    }
    return p_9;
}



static int8_t * func_11(uint16_t  p_12, union U1  p_13, const uint16_t  p_14)
{ 
    union U0 ***l_609 = &g_608[0];
    const int32_t *l_614 = &g_66;
    const int32_t **l_615[5][5][3] = {{{&l_614,&l_614,&l_614},{&l_614,&l_614,(void*)0},{&l_614,(void*)0,(void*)0},{&l_614,&l_614,&l_614},{(void*)0,&l_614,&l_614}},{{&l_614,&l_614,&l_614},{(void*)0,&l_614,&l_614},{&l_614,&l_614,&l_614},{&l_614,&l_614,&l_614},{&l_614,&l_614,&l_614}},{{&l_614,&l_614,(void*)0},{(void*)0,&l_614,(void*)0},{&l_614,&l_614,&l_614},{&l_614,&l_614,&l_614},{(void*)0,&l_614,&l_614}},{{&l_614,&l_614,&l_614},{&l_614,&l_614,(void*)0},{&l_614,&l_614,&l_614},{&l_614,&l_614,&l_614},{&l_614,&l_614,&l_614}},{{(void*)0,&l_614,&l_614},{&l_614,(void*)0,&l_614},{&l_614,&l_614,&l_614},{(void*)0,&l_614,&l_614},{&l_614,&l_614,&l_614}}};
    const int32_t *l_616[7][7][5] = {{{&g_617[1],&g_617[2],&g_617[2],&g_617[2],&g_617[2]},{&g_617[1],&g_617[2],&g_617[0],&g_617[0],&g_617[2]},{&g_617[2],&g_617[1],&g_617[2],&g_617[1],&g_617[2]},{&g_617[0],&g_617[1],&g_617[2],&g_617[2],&g_617[2]},{&g_617[2],&g_617[2],&g_617[2],&g_617[2],&g_617[0]},{&g_617[3],&g_617[2],&g_617[2],&g_617[0],&g_617[1]},{&g_617[2],&g_617[1],&g_617[2],&g_617[2],&g_617[3]}},{{&g_617[2],&g_617[1],&g_617[2],&g_617[1],&g_617[2]},{&g_617[0],&g_617[0],&g_617[2],&g_617[1],&g_617[2]},{&g_617[1],&g_617[0],&g_617[2],&g_617[2],&g_617[2]},{&g_617[2],&g_617[2],&g_617[2],&g_617[0],&g_617[2]},{&g_617[2],&g_617[2],&g_617[2],&g_617[2],&g_617[2]},{&g_617[2],&g_617[2],&g_617[2],&g_617[2],&g_617[3]},{&g_617[2],&g_617[2],&g_617[2],&g_617[1],&g_617[1]}},{{&g_617[1],&g_617[2],&g_617[2],&g_617[1],&g_617[0]},{&g_617[0],&g_617[2],&g_617[2],&g_617[2],&g_617[2]},{&g_617[2],&g_617[2],&g_617[2],&g_617[2],&g_617[2]},{&g_617[2],&g_617[0],&g_617[2],&g_617[2],&g_617[0]},{&g_617[3],&g_617[0],&g_617[2],&g_617[1],&g_617[0]},{&g_617[2],&g_617[1],&g_617[2],&g_617[1],&g_617[2]},{&g_617[0],&g_617[1],&g_617[2],&g_617[2],&g_617[2]}},{{&g_617[2],&g_617[2],&g_617[2],&g_617[2],&g_617[0]},{&g_617[3],&g_617[2],&g_617[2],&g_617[0],&g_617[1]},{&g_617[2],&g_617[1],&g_617[2],&g_617[2],&g_617[3]},{&g_617[2],&g_617[1],&g_617[2],&g_617[1],&g_617[2]},{&g_617[0],&g_617[0],&g_617[2],&g_617[1],&g_617[2]},{&g_617[1],&g_617[0],&g_617[2],&g_617[2],&g_617[2]},{&g_617[2],&g_617[2],&g_617[2],&g_617[0],&g_617[2]}},{{&g_617[2],&g_617[2],&g_617[2],&g_617[2],&g_617[2]},{&g_617[2],&g_617[2],&g_617[2],&g_617[2],&g_617[3]},{&g_617[2],&g_617[2],&g_617[2],&g_617[1],&g_617[1]},{&g_617[1],&g_617[2],&g_617[2],&g_617[1],&g_617[0]},{&g_617[0],&g_617[2],&g_617[2],&g_617[2],&g_617[2]},{&g_617[2],&g_617[2],&g_617[2],&g_617[2],&g_617[2]},{&g_617[2],&g_617[0],&g_617[2],&g_617[2],&g_617[0]}},{{&g_617[3],&g_617[0],&g_617[2],&g_617[1],&g_617[0]},{&g_617[2],&g_617[1],&g_617[2],&g_617[1],&g_617[2]},{&g_617[0],&g_617[1],&g_617[2],&g_617[2],&g_617[2]},{&g_617[2],&g_617[2],&g_617[2],&g_617[2],&g_617[0]},{&g_617[3],&g_617[2],&g_617[2],&g_617[0],&g_617[1]},{&g_617[2],&g_617[2],&g_617[2],&g_617[2],&g_617[2]},{&g_617[2],&g_617[2],&g_617[0],&g_617[2],&g_617[2]}},{{&g_617[2],&g_617[1],&g_617[0],&g_617[2],&g_617[2]},{&g_617[3],&g_617[2],&g_617[0],&g_617[2],&g_617[2]},{&g_617[0],&g_617[0],&g_617[2],&g_617[1],&g_617[2]},{&g_617[2],&g_617[2],&g_617[1],&g_617[0],&g_617[2]},{&g_617[2],&g_617[2],&g_617[2],&g_617[2],&g_617[2]},{&g_617[0],&g_617[1],&g_617[2],&g_617[2],&g_617[2]},{&g_617[3],&g_617[2],&g_617[2],&g_617[3],&g_617[2]}}};
    union U0 l_620 = {0x5AE724AFL};
    uint16_t *l_626 = &g_476;
    uint64_t *l_627 = &g_384[0][0][0];
    int32_t l_628 = 1L;
    uint32_t *l_635 = &g_479[0][2];
    uint32_t *l_638 = (void*)0;
    uint32_t *l_639[7];
    uint8_t *l_654[4];
    uint64_t **l_655 = (void*)0;
    uint64_t * const l_656 = &g_74;
    const union U2 *l_716 = &g_273;
    const int64_t l_747 = 0x14B9D376D18A176ALL;
    int i, j, k;
    for (i = 0; i < 7; i++)
        l_639[i] = &g_640;
    for (i = 0; i < 4; i++)
        l_654[i] = &g_385;
    l_609 = g_607;
    return l_654[1];
}



static union U1  func_16(int8_t * p_17, int8_t * p_18, int8_t * const  p_19, uint16_t  p_20, uint32_t  p_21)
{ 
    union U1 l_606 = {0x1866DFA8L};
    return l_606;
}



static const union U2  func_24(int32_t  p_25, int16_t  p_26, uint64_t  p_27, union U0  p_28)
{ 
    int32_t *l_396 = &g_66;
    int32_t *l_397 = &g_50;
    int32_t *l_398 = &g_66;
    int32_t *l_399 = &g_50;
    int32_t *l_400 = (void*)0;
    int32_t *l_401 = (void*)0;
    int32_t *l_402[3];
    int32_t l_403 = 0xA09A9EE1L;
    int16_t *l_407 = &g_86;
    union U2 l_470 = {0x427DB5C1L};
    uint8_t l_499 = 0xD6L;
    const uint64_t *l_541 = (void*)0;
    uint16_t l_551 = 0x6FBFL;
    uint16_t l_604 = 1UL;
    int i;
    for (i = 0; i < 3; i++)
        l_402[i] = &g_50;
lbl_482:
    g_404++;
    if ((((*l_407) = (0xD956E6CDL <= 3UL)) , ((((((**g_392) = (p_26 , 0x69A38A4656B053F4LL)) != (safe_sub_func_int32_t_s_s(((safe_mod_func_uint32_t_u_u((safe_div_func_uint16_t_u_u((g_74 < (g_102[1][3][0] < p_26)), p_28.f0)), p_26)) | 0x3C9BL), g_308.f0))) != (-10L)) != g_102[1][3][0]) ^ g_306.f1)))
    { 
        int8_t l_414 = (-1L);
        union U0 l_434 = {-1L};
        const union U2 l_462 = {0x49E0BF1EL};
        int32_t l_488[1];
        int64_t l_490 = 0xE048BF0802A14680LL;
        int8_t **l_515 = &g_42[6][0][0];
        uint32_t l_519[7][4][2] = {{{4UL,4294967288UL},{1UL,4UL},{0x05423A45L,0x05423A45L},{0UL,4294967295UL}},{{1UL,0UL},{4294967295UL,4294967288UL},{0UL,4294967295UL},{0x05423A45L,0UL}},{{0x05423A45L,4294967295UL},{0UL,4294967288UL},{4294967295UL,0UL},{1UL,4294967295UL}},{{0UL,0x05423A45L},{0x05423A45L,4UL},{1UL,4294967288UL},{4UL,4294967288UL}},{{1UL,4UL},{0x05423A45L,0x05423A45L},{0UL,4294967295UL},{1UL,0UL}},{{4294967295UL,4294967288UL},{0UL,4294967295UL},{0x05423A45L,0UL},{0x05423A45L,4294967295UL}},{{0UL,4294967288UL},{4294967295UL,0UL},{1UL,4294967295UL},{0UL,0x05423A45L}}};
        uint8_t l_552[2];
        const int32_t l_581 = 0x0315C233L;
        union U0 **l_586 = &g_200[4];
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_488[i] = 1L;
        for (i = 0; i < 2; i++)
            l_552[i] = 0UL;
        if (((*l_396) |= (l_414 | (safe_mul_func_int16_t_s_s(((p_27 , &g_273) != (void*)0), (safe_mod_func_uint64_t_u_u((((g_306 , ((safe_add_func_uint32_t_u_u((*l_399), (l_414 > p_27))) , g_23[1][5][0])) ^ l_414) <= 3UL), (**g_392))))))))
        { 
            uint8_t l_421 = 0xE6L;
            union U0 *l_435 = &l_434;
            --l_421;
            if ((safe_mul_func_int8_t_s_s(((&g_42[0][1][4] != &g_42[5][2][0]) <= 0x572DAFADL), (safe_mul_func_uint16_t_u_u(((void*)0 == &g_86), ((safe_sub_func_int16_t_s_s((safe_sub_func_int32_t_s_s(((safe_lshift_func_uint16_t_u_s((g_50 & ((((*l_435) = l_434) , 0x286198F1B2D33383LL) >= 0x6B52A1DFCF9E425BLL)), 14)) , (-1L)), 0xBAA61B47L)), 0x29EAL)) ^ p_28.f0))))))
            { 
                int32_t **l_436 = &l_400;
                (*l_436) = &p_25;
            }
            else
            { 
                int32_t **l_458[1][3][7] = {{{&l_402[2],&l_402[2],&l_402[2],&l_402[2],&l_402[2],&l_402[2],&l_402[2]},{&l_396,&l_396,&l_396,&l_396,&l_396,&l_396,&l_396},{&l_402[2],&l_402[2],&l_402[2],&l_402[2],&l_402[2],&l_402[2],&l_402[2]}}};
                uint64_t *l_460 = &g_74;
                uint64_t **l_459 = &l_460;
                int8_t l_461 = 0L;
                int i, j, k;
                for (g_273.f0 = (-24); (g_273.f0 <= 23); ++g_273.f0)
                { 
                    (*l_399) = (+p_28.f0);
                }
                (*l_399) = ((-2L) ^ (((((safe_add_func_uint64_t_u_u((safe_lshift_func_uint16_t_u_u(0x2722L, 13)), (((*l_459) = (((safe_lshift_func_int8_t_s_s(0x53L, (((safe_mul_func_uint8_t_u_u(((safe_mul_func_uint16_t_u_u((g_142 & p_26), 65529UL)) , ((safe_mod_func_uint64_t_u_u((((safe_rshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((l_458[0][2][3] != &l_401), 2)), 7)) != p_25) < 0x65DE98533E3FD7ABLL), 0x9D358C5A75C87384LL)) == 0xF2EAL)), 0x02L)) <= 0L) <= 0UL))) | 0x24F1B4242BAB7D97LL) , &p_27)) != &p_27))) != l_461) < g_102[0][2][3]) ^ 0xEDA270D7B47D2563LL) , g_102[1][1][0]));
            }
            return l_462;
        }
        else
        { 
            int32_t l_475 = 9L;
            int32_t *l_485 = &l_470.f0;
            int32_t *l_486 = &g_50;
            int32_t l_487 = 0x273DC26DL;
            int32_t *l_494 = (void*)0;
            uint64_t l_518 = 18446744073709551607UL;
            int64_t l_520 = 1L;
            uint32_t l_545[6][1] = {{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL},{4294967295UL}};
            uint16_t *l_564[3];
            uint8_t *l_565 = (void*)0;
            uint8_t *l_566 = &g_385;
            int i, j;
            for (i = 0; i < 3; i++)
                l_564[i] = &l_551;
            g_463 = &p_25;
            (*l_398) = (g_43 != ((*l_407) = ((safe_add_func_int32_t_s_s(((safe_lshift_func_int16_t_s_s((((**g_392) = (l_414 >= (-1L))) != (safe_mod_func_int64_t_s_s((p_26 , ((l_470 , l_434) , (((safe_mul_func_uint16_t_u_u((safe_div_func_int8_t_s_s(l_462.f0, 0x3FL)), p_26)) , g_66) | 65535UL))), p_26))), g_86)) , p_26), l_475)) | 0L)));
            if (((g_476 == 0x53L) >= g_404))
            { 
                int64_t l_478[6][7] = {{(-1L),0L,(-1L),(-10L),0xC902525824C1C683LL,0xC902525824C1C683LL,(-10L)},{(-4L),0x7F983E7520BA3940LL,(-4L),(-4L),(-1L),(-1L),(-4L)},{(-1L),0L,(-1L),(-10L),0xC902525824C1C683LL,0xC902525824C1C683LL,(-10L)},{(-4L),0x7F983E7520BA3940LL,(-4L),(-4L),(-1L),(-1L),(-4L)},{(-1L),0L,(-1L),(-10L),0xC902525824C1C683LL,0xC902525824C1C683LL,(-10L)},{(-4L),0x7F983E7520BA3940LL,(-4L),(-4L),(-1L),(-1L),(-4L)}};
                int i, j;
                for (g_43 = 2; (g_43 >= 0); g_43 -= 1)
                { 
                    g_477 = (void*)0;
                    g_479[0][2]++;
                    if (g_306.f1)
                        goto lbl_482;
                    if ((*l_399))
                        continue;
                    (*l_399) |= 0L;
                }
            }
            else
            { 
                int32_t **l_483 = &l_400;
                int32_t **l_484[5];
                int64_t l_506 = 0xA2CEB77BD81F6AEBLL;
                int i;
                for (i = 0; i < 5; i++)
                    l_484[i] = &l_396;
                l_486 = (l_485 = ((*l_483) = &l_475));
                --g_491;
                g_463 = l_494;
                (*l_483) = &l_475;
                for (p_28.f0 = 0; (p_28.f0 == 8); ++p_28.f0)
                { 
                    int8_t *l_516 = &g_489;
                    uint8_t *l_517 = &g_54;
                    uint16_t *l_523 = &g_476;
                    int32_t l_526 = 0x6C1680EEL;
                    uint32_t *l_544 = (void*)0;
                    uint32_t *l_546 = (void*)0;
                    uint32_t *l_547 = &l_519[2][0][1];
                    uint32_t *l_548 = &g_479[2][0];
                    l_520 &= ((safe_mod_func_uint32_t_u_u(l_499, (((safe_lshift_func_uint8_t_u_s(((*l_517) |= (((safe_sub_func_int16_t_s_s((safe_add_func_uint8_t_u_u((l_506 || (safe_rshift_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u(g_308.f1, (safe_lshift_func_uint16_t_u_s((g_476 = ((*l_485) || ((*l_516) = ((((safe_div_func_uint64_t_u_u(g_197, ((l_515 == (void*)0) || p_25))) == (**g_392)) >= 1L) <= g_184)))), 4)))), p_26))), (*l_397))), 0x6D85L)) < g_384[0][0][0]) >= g_404)), l_518)) <= 0xA2AF9B53L) && l_462.f0))) , l_519[2][0][1]);
                    g_273.f0 ^= (((safe_mul_func_uint16_t_u_u(g_384[1][0][1], (l_526 = ((*l_523)++)))) , (safe_div_func_uint64_t_u_u((safe_rshift_func_int8_t_s_s((((safe_div_func_uint8_t_u_u(((**l_483) = ((*l_517) = (safe_rshift_func_uint8_t_u_s(p_28.f0, 4)))), ((g_184 != (safe_div_func_uint16_t_u_u((((p_25 <= ((((((p_27 || (safe_rshift_func_uint16_t_u_u((p_28.f0 | ((((safe_lshift_func_int8_t_s_s(p_26, 1)) , (-6L)) ^ (-1L)) < 246UL)), g_489))) && p_28.f0) | (*l_398)) , l_541) != (void*)0) , 246UL)) != 0xD9E66D17L) < g_66), 0x0089L))) && p_26))) , l_526) <= p_27), 2)), p_28.f0))) != g_23[1][5][0]);
                    (*l_399) |= (((*l_517) |= (safe_sub_func_int32_t_s_s((p_26 != ((*l_548) = ((*l_547) &= (l_545[4][0] = ((*l_485) = g_479[0][2]))))), (l_526 ^ (g_102[0][3][3] != l_551))))) < g_308.f0);
                }
            }
            ++l_552[1];
            if ((!((((safe_rshift_func_int16_t_s_u((((!((*l_485) <= (-2L))) , ((*l_566) = (safe_add_func_uint8_t_u_u(((((safe_lshift_func_uint8_t_u_u(g_306.f0, (((*l_485) = ((****g_390) |= (-1L))) > (p_27 > ((*l_399) = ((((((g_563 ^= l_552[0]) < (((l_488[0] = ((p_28.f0 < 0UL) | 0x76F203C2ECA8B75BLL)) > p_25) > 9L)) && (-7L)) || (-9L)) | p_28.f0) & p_27)))))) , 250UL) , g_306) , p_25), p_25)))) | p_27), 13)) , 0x15L) != (-6L)) != p_27)))
            { 
                for (l_403 = 2; (l_403 >= 0); l_403 -= 1)
                { 
                    return (*g_272);
                }
            }
            else
            { 
                int64_t *l_569 = &l_490;
                int32_t l_578[1][1];
                const int8_t *l_593[7] = {&g_102[1][3][0],&g_102[1][3][0],&g_102[1][3][0],&g_102[1][3][0],&g_102[1][3][0],&g_102[1][3][0],&g_102[1][3][0]};
                const int8_t **l_592[7][5] = {{&l_593[0],(void*)0,&l_593[0],&l_593[0],&l_593[0]},{&l_593[5],(void*)0,&l_593[0],&l_593[2],&l_593[0]},{&l_593[1],(void*)0,&l_593[5],&l_593[0],&l_593[5]},{&l_593[0],&l_593[0],&l_593[2],&l_593[0],&l_593[0]},{&l_593[1],&l_593[0],&l_593[0],&l_593[0],&l_593[0]},{&l_593[5],&l_593[1],&l_593[0],&l_593[0],&l_593[5]},{&l_593[2],&l_593[0],&l_593[0],&l_593[0],&l_593[0]}};
                int16_t l_594 = 0xB767L;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_578[i][j] = (-5L);
                }
                if (((safe_mod_func_int8_t_s_s(((((void*)0 == l_569) , (((safe_mul_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((0xB640L && (safe_mod_func_int32_t_s_s(((*l_397) = (safe_add_func_int8_t_s_s(l_578[0][0], (-1L)))), (safe_sub_func_int16_t_s_s((1L & (p_28.f0 < p_25)), l_581))))), 13)), g_491)) ^ 0xA54B1F418CDA6E03LL) != (**g_392))) > p_28.f0), g_43)) >= g_385))
                { 
                    const int8_t *l_590 = (void*)0;
                    const int8_t **l_589 = &l_590;
                    const int8_t ***l_591[7] = {&l_589,&l_589,&l_589,&l_589,&l_589,&l_589,&l_589};
                    int i;
                    (*l_398) ^= (safe_mod_func_int32_t_s_s(0x718B64A7L, (safe_mul_func_int16_t_s_s((l_586 == &g_200[4]), (safe_add_func_int8_t_s_s(((&g_42[0][1][2] != (l_592[3][1] = l_589)) != (((-4L) < (l_594 < (*l_486))) > p_28.f0)), g_476))))));
                    (*l_398) = 0L;
                }
                else
                { 
                    (*l_399) &= ((*l_396) = p_27);
                    return (*g_272);
                }
            }
        }
    }
    else
    { 
        int32_t **l_595[3];
        int i;
        for (i = 0; i < 3; i++)
            l_595[i] = &l_400;
        l_402[0] = l_396;
        for (p_27 = 0; (p_27 >= 10); p_27 = safe_add_func_uint8_t_u_u(p_27, 6))
        { 
            if (p_28.f0)
                break;
            for (p_28.f0 = 0; p_28.f0 < 3; p_28.f0 += 1)
            {
                l_595[p_28.f0] = &g_463;
            }
        }
    }
    (*l_397) &= (safe_mul_func_uint16_t_u_u((safe_div_func_int32_t_s_s(((((safe_add_func_uint64_t_u_u((p_25 < l_604), (p_25 == (p_26 >= g_563)))) , g_74) < (*l_396)) && (*l_396)), (*l_398))), 0x2060L));
    return l_470;
}



static uint8_t  func_32(int32_t  p_33)
{ 
    union U2 l_363 = {1L};
    union U2 *l_364 = &g_273;
    union U0 l_372 = {0L};
    uint64_t *l_383[7] = {&g_384[0][0][0],&g_74,&g_384[0][0][0],&g_384[0][0][0],&g_74,&g_384[0][0][0],&g_384[0][0][0]};
    uint32_t l_386[7];
    uint8_t *l_387[5];
    int32_t l_388 = 0xAFC5FDFFL;
    int32_t l_389 = 0L;
    int64_t *****l_394[5];
    int i;
    for (i = 0; i < 7; i++)
        l_386[i] = 9UL;
    for (i = 0; i < 5; i++)
        l_387[i] = &g_54;
    for (i = 0; i < 5; i++)
        l_394[i] = &g_390;
    l_389 ^= ((l_388 ^= (!((safe_lshift_func_uint16_t_u_s(((((safe_rshift_func_uint8_t_u_u(p_33, (((*l_364) = l_363) , (g_54 = ((safe_div_func_int64_t_s_s(((safe_div_func_uint64_t_u_u((safe_unary_minus_func_uint16_t_u(((safe_lshift_func_int16_t_s_u(g_74, 8)) ^ (l_372 , (safe_mul_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_u((safe_div_func_uint16_t_u_u((p_33 <= (((safe_add_func_uint16_t_u_u(((l_363.f0 = (safe_lshift_func_int16_t_s_u(l_363.f0, p_33))) == l_372.f0), g_197)) && g_385) , l_372.f0)), (-1L))), l_386[0])) <= 0xC5EBL), g_201.f0)))))), l_386[0])) != (*g_183)), (-3L))) <= 0xBA57L))))) , 6UL) != p_33) != 1UL), 13)) && 0x62L))) || 4294967295UL);
    g_395[0][3] = (g_390 = g_390);
    return p_33;
}



static int8_t  func_37(int8_t * p_38, int8_t * p_39, int8_t * p_40, int32_t  p_41)
{ 
    int64_t l_46 = (-4L);
    int8_t *l_47 = &g_23[1][3][3];
    uint32_t l_48 = 0UL;
    int32_t *l_49 = &g_50;
    uint32_t l_90 = 0x9BBDC218L;
    int16_t *l_97 = &g_86;
    int32_t l_216 = (-3L);
    int64_t *l_291[1];
    int64_t **l_290 = &l_291[0];
    const int64_t **l_292 = (void*)0;
    int16_t l_294 = 0xE84FL;
    const union U1 * const l_305 = &g_306;
    int32_t l_345 = 4L;
    int i;
    for (i = 0; i < 1; i++)
        l_291[i] = &g_184;
lbl_245:
    (*l_49) = (p_39 != ((safe_mul_func_uint16_t_u_u((l_46 & 249UL), ((((void*)0 != p_39) , 0L) , ((((p_38 == l_47) == l_48) && 4294967295UL) >= g_23[1][5][0])))) , (void*)0));
    for (g_50 = 0; (g_50 <= (-12)); g_50--)
    { 
        int32_t l_53 = (-1L);
        int32_t l_89[6][4];
        int16_t *l_98 = &g_86;
        union U0 l_126 = {1L};
        int32_t **l_127 = &l_49;
        union U2 l_169 = {0x8BFC28CDL};
        uint16_t l_170 = 65531UL;
        uint64_t *l_191[3][7];
        int32_t *l_215 = &l_89[4][2];
        union U1 l_261 = {-1L};
        const int64_t ***l_293 = &l_292;
        uint8_t *l_299 = &g_54;
        int32_t l_302 = 1L;
        int i, j;
        for (i = 0; i < 6; i++)
        {
            for (j = 0; j < 4; j++)
                l_89[i][j] = 0x58758A71L;
        }
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 7; j++)
                l_191[i][j] = &g_74;
        }
        if ((g_54 ^= ((255UL <= l_53) >= (p_40 == (void*)0))))
        { 
            int8_t **l_59[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            int32_t *l_64 = (void*)0;
            int32_t *l_65 = &g_66;
            int16_t l_87 = 0x6324L;
            int i;
            (*l_65) |= (safe_mod_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((l_53 | g_23[3][0][0]), ((g_42[3][2][4] = &g_23[1][5][0]) != ((safe_div_func_int32_t_s_s((safe_sub_func_int8_t_s_s(1L, ((void*)0 != &g_50))), ((5L || 0xF5B6EF3BB579AB67LL) , p_41))) , (void*)0)))), g_50));
            for (l_53 = 3; (l_53 >= 0); l_53 -= 1)
            { 
                uint64_t l_75[4][4] = {{0x02E83987EDF5A291LL,0xFBD26DA6125F8973LL,0x02E83987EDF5A291LL,0x02E83987EDF5A291LL},{0xFBD26DA6125F8973LL,0xFBD26DA6125F8973LL,0xBDACABD119E2D4DCLL,0xFBD26DA6125F8973LL},{0xFBD26DA6125F8973LL,0x02E83987EDF5A291LL,0x02E83987EDF5A291LL,0xFBD26DA6125F8973LL},{0x02E83987EDF5A291LL,0xFBD26DA6125F8973LL,0x02E83987EDF5A291LL,0x02E83987EDF5A291LL}};
                int i, j;
                (*l_65) = (*l_49);
                for (g_43 = 4; (g_43 >= 0); g_43 -= 1)
                { 
                    int32_t **l_67 = (void*)0;
                    int32_t **l_68 = &l_64;
                    uint64_t *l_73 = &g_74;
                    union U0 l_83 = {0xAF0C8B8AL};
                    uint32_t l_84 = 0xE1321855L;
                    int16_t *l_85 = &g_86;
                    int64_t *l_88[5][7][5] = {{{&l_46,&l_46,&l_46,&l_46,&l_46},{(void*)0,&l_46,&l_46,&l_46,&l_46},{&l_46,(void*)0,&l_46,&l_46,&l_46},{&l_46,(void*)0,&l_46,&l_46,&l_46},{(void*)0,&l_46,&l_46,&l_46,(void*)0},{&l_46,&l_46,&l_46,&l_46,&l_46},{&l_46,&l_46,&l_46,(void*)0,&l_46}},{{&l_46,&l_46,&l_46,&l_46,&l_46},{&l_46,&l_46,&l_46,(void*)0,&l_46},{(void*)0,&l_46,&l_46,&l_46,&l_46},{(void*)0,&l_46,&l_46,&l_46,&l_46},{&l_46,&l_46,&l_46,&l_46,&l_46},{&l_46,&l_46,&l_46,(void*)0,(void*)0},{&l_46,&l_46,&l_46,&l_46,&l_46}},{{&l_46,&l_46,&l_46,&l_46,&l_46},{&l_46,(void*)0,&l_46,&l_46,&l_46},{(void*)0,(void*)0,(void*)0,&l_46,&l_46},{(void*)0,&l_46,&l_46,(void*)0,&l_46},{&l_46,&l_46,&l_46,&l_46,&l_46},{&l_46,&l_46,&l_46,&l_46,&l_46},{&l_46,&l_46,&l_46,&l_46,(void*)0}},{{&l_46,&l_46,&l_46,&l_46,&l_46},{(void*)0,&l_46,(void*)0,&l_46,&l_46},{&l_46,&l_46,&l_46,(void*)0,&l_46},{&l_46,&l_46,&l_46,&l_46,&l_46},{(void*)0,&l_46,&l_46,&l_46,&l_46},{&l_46,&l_46,(void*)0,&l_46,&l_46},{&l_46,&l_46,&l_46,&l_46,&l_46}},{{&l_46,&l_46,&l_46,(void*)0,&l_46},{&l_46,&l_46,&l_46,&l_46,&l_46},{&l_46,&l_46,&l_46,&l_46,&l_46},{&l_46,&l_46,(void*)0,&l_46,&l_46},{&l_46,(void*)0,&l_46,&l_46,(void*)0},{&l_46,&l_46,&l_46,&l_46,&l_46},{&l_46,&l_46,(void*)0,&l_46,&l_46}}};
                    int i, j, k;
                    (*l_68) = &g_66;
                    (*l_68) = (void*)0;
                    (*l_65) = (safe_mod_func_uint8_t_u_u(g_23[0][2][3], 255UL));
                    l_90 ^= ((l_89[4][1] |= ((*l_65) = (6L > (safe_mul_func_uint8_t_u_u(p_41, (((((*l_73) = g_50) & l_75[3][3]) ^ (+(safe_mod_func_int32_t_s_s((safe_sub_func_uint16_t_u_u((safe_sub_func_int16_t_s_s(1L, ((*l_85) = (((l_83 , (l_59[g_43] == (void*)0)) ^ l_84) <= (-1L))))), (*l_49))), g_54)))) , l_87)))))) != l_75[3][3]);
                    if (l_89[3][1])
                        continue;
                }
            }
        }
        else
        { 
            int64_t l_91 = 3L;
            const int8_t *l_101 = &g_102[1][3][0];
            const int8_t **l_100 = &l_101;
            uint64_t *l_114 = &g_74;
            if (l_91)
                break;
            if ((((1L >= (safe_rshift_func_int16_t_s_s(g_54, ((+(safe_rshift_func_int8_t_s_s((((l_97 == ((*l_49) , l_98)) , (((!(p_41 , (((*l_100) = p_40) != &g_43))) ^ g_86) , l_89[4][1])) | g_86), 1))) || g_23[1][5][0])))) <= (*l_49)) < l_53))
            { 
                int64_t *l_105 = &l_91;
                int32_t l_115 = 0x77FD266EL;
                int32_t *l_116 = &l_53;
                (*l_116) = (0xAA60CB97C0B8F99DLL <= ((((*l_105) = l_89[4][1]) && ((void*)0 != &g_86)) <= (safe_lshift_func_int16_t_s_s((((safe_lshift_func_uint16_t_u_s((((safe_div_func_int32_t_s_s((safe_add_func_uint8_t_u_u(((void*)0 != l_114), (*l_49))), 0x09E2023AL)) , g_74) & p_41), 11)) != 0x1FA0A7086DEEB808LL) && l_89[4][1]), l_115))));
                if (g_66)
                    break;
                for (l_48 = 0; (l_48 != 6); l_48++)
                { 
                    int32_t **l_119 = &l_49;
                    int32_t **l_120 = &l_116;
                    (*l_119) = l_49;
                    (*l_120) = ((*l_119) = &g_66);
                    return (*p_39);
                }
            }
            else
            { 
                int32_t *l_121 = &l_53;
                (*l_121) &= 7L;
            }
        }
        for (p_41 = 0; (p_41 <= 3); p_41 += 1)
        { 
            int32_t l_136 = 1L;
            uint32_t l_137 = 4294967295UL;
            uint64_t *l_163 = &g_74;
            uint32_t *l_164 = &l_90;
            uint8_t *l_171 = &g_54;
            int16_t l_172 = 1L;
            int32_t *l_173[1][3];
            uint32_t l_256 = 4294967286UL;
            int64_t *l_279 = &g_184;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_173[i][j] = &l_89[1][2];
            }
            if (l_89[(p_41 + 2)][p_41])
            { 
                union U1 l_128 = {5L};
                int32_t **l_135 = &l_49;
                int32_t *l_138 = &l_53;
                int32_t *l_139 = &l_136;
                int32_t *l_140 = &l_89[(p_41 + 2)][p_41];
                int32_t *l_141[3][2][6] = {{{&l_89[3][0],&l_89[(p_41 + 2)][p_41],&l_89[(p_41 + 2)][p_41],&l_53,&l_89[(p_41 + 2)][p_41],&l_89[(p_41 + 2)][p_41]},{&l_89[3][0],&l_89[(p_41 + 2)][p_41],&l_89[(p_41 + 2)][p_41],&l_53,&l_89[(p_41 + 2)][p_41],&l_89[(p_41 + 2)][p_41]}},{{&l_89[3][0],&l_89[(p_41 + 2)][p_41],&l_89[(p_41 + 2)][p_41],&l_53,&l_89[(p_41 + 2)][p_41],&l_89[(p_41 + 2)][p_41]},{&l_89[3][0],&l_89[(p_41 + 2)][p_41],&l_89[(p_41 + 2)][p_41],&l_53,&l_89[(p_41 + 2)][p_41],&l_89[(p_41 + 2)][p_41]}},{{&l_89[3][0],&l_89[(p_41 + 2)][p_41],&l_89[(p_41 + 2)][p_41],&l_53,&l_89[(p_41 + 2)][p_41],&l_89[(p_41 + 2)][p_41]},{&l_89[3][0],&l_89[(p_41 + 2)][p_41],&l_89[(p_41 + 2)][p_41],&l_53,&l_89[(p_41 + 2)][p_41],&l_89[(p_41 + 2)][p_41]}}};
                int i, j, k;
                (*l_138) &= (safe_mul_func_int16_t_s_s((safe_add_func_uint32_t_u_u((&l_49 == (l_126 , l_127)), ((l_128 , ((l_136 &= (safe_div_func_int32_t_s_s((l_89[p_41][p_41] &= ((safe_lshift_func_int8_t_s_u(((safe_rshift_func_uint8_t_u_s(p_41, ((0x206065F2B768FFD6LL && ((void*)0 == l_135)) != g_102[1][3][0]))) && (*l_49)), 4)) >= g_23[4][3][5])), p_41))) > p_41)) | g_74))), l_137));
                ++g_142;
                (*l_139) |= g_66;
                (*l_127) = (*l_135);
                return (*p_40);
            }
            else
            { 
                uint8_t *l_154 = (void*)0;
                uint8_t *l_155 = &g_54;
                int32_t *l_156 = &l_89[1][2];
                (*l_156) = (safe_div_func_uint32_t_u_u((safe_div_func_uint16_t_u_u(0UL, g_50)), (safe_div_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_s(((g_66 = ((*l_49) ^ g_50)) > ((*l_49) || p_41)), (((*l_155) = ((g_153 |= ((g_74 & p_41) || p_41)) & g_23[1][5][0])) , l_89[(p_41 + 2)][p_41]))) || 0UL), p_41))));
            }
            g_66 = (safe_mod_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(p_41, (safe_sub_func_uint32_t_u_u(((*l_164) = ((void*)0 == l_163)), (((*l_171) |= ((((safe_lshift_func_int16_t_s_s((((safe_div_func_int8_t_s_s((((&g_50 != (g_23[1][3][1] , &l_136)) != (l_169 , p_41)) , (*p_38)), l_170)) <= 0x6CAE52F1CB2A3AB4LL) <= g_50), 8)) , 0x2AL) , (void*)0) == &l_137)) ^ 0x15L))))), l_172));
            (*l_127) = &g_50;
            for (l_46 = 0; (l_46 <= 3); l_46 += 1)
            { 
                uint32_t l_188 = 4294967291UL;
                for (l_136 = 0; (l_136 <= 3); l_136 += 1)
                { 
                    int8_t *l_174 = &g_43;
                    int32_t l_175 = 9L;
                    const int64_t **l_185 = &g_183;
                    (*l_127) = l_49;
                    g_66 &= (((((*l_174) &= 0x88L) || (((l_175 != ((*l_164) = (safe_lshift_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u(((+p_41) == p_41), (safe_div_func_int32_t_s_s(((((*l_185) = g_183) != (void*)0) < g_54), g_102[1][3][0])))), 2)))) <= (**l_127)) >= p_41)) == g_86) < 1L);
                    l_169.f0 = (0L || (safe_mul_func_uint16_t_u_u((l_188 | p_41), ((safe_lshift_func_int8_t_s_s(((void*)0 == l_191[1][1]), 7)) , (-7L)))));
                    g_66 = (safe_sub_func_uint32_t_u_u((((p_41 , l_191[0][5]) == (g_54 , &l_46)) | (0x6C77FDBCA6F5D40ALL & (*l_49))), (&g_42[4][1][4] != (void*)0)));
                }
                g_66 ^= ((+(safe_mod_func_int32_t_s_s(p_41, g_197))) , l_188);
                for (l_136 = 0; (l_136 <= 3); l_136 += 1)
                { 
                    union U0 *l_198 = &l_126;
                    union U0 **l_199[5][3] = {{&l_198,&l_198,&l_198},{&l_198,&l_198,&l_198},{&l_198,&l_198,&l_198},{&l_198,&l_198,&l_198},{&l_198,&l_198,&l_198}};
                    int8_t *l_221[2];
                    int32_t l_222[6];
                    int i, j;
                    for (i = 0; i < 2; i++)
                        l_221[i] = &g_43;
                    for (i = 0; i < 6; i++)
                        l_222[i] = 0xD024E14CL;
                    (*l_127) = l_49;
                    g_200[4] = l_198;
                    l_216 |= ((*l_215) = ((safe_unary_minus_func_int16_t_s((safe_mod_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u(((safe_mod_func_int32_t_s_s(((((((**l_127) >= (((safe_mul_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u(0x2C49L, ((void*)0 == &g_42[3][0][5]))) == l_188), (safe_rshift_func_int16_t_s_s(p_41, 11)))) && (l_215 == &p_41)) <= 0x0BL)) & (*g_183)) | (**l_127)) , (*l_49)) != 0x568BBE49A10EB1ABLL), g_43)) == (**l_127)), 0L)) | (*l_215)), (-1L))))) , p_41));
                    (*l_215) = (safe_mul_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(0x4DA6L, (((*l_49) < (l_222[3] = 0L)) && (((safe_mod_func_int16_t_s_s((safe_div_func_uint32_t_u_u((((l_173[0][1] = &p_41) == (void*)0) & ((((((+p_41) , (g_43 , 0x7CL)) <= 0x2BL) & g_74) | (-8L)) != 252UL)), g_201.f0)), p_41)) , (*p_40)) > l_136)))), (-1L)));
                }
            }
            for (g_43 = 0; (g_43 <= 3); g_43 += 1)
            { 
                uint64_t l_244 = 1UL;
                union U2 l_262[6][5] = {{{1L},{9L},{-1L},{0x965C811CL},{1L}},{{0x195C0E04L},{0x74153CC6L},{0x74153CC6L},{0x195C0E04L},{0L}},{{0xA4590174L},{0x195C0E04L},{-1L},{1L},{9L}},{{0xA4590174L},{-1L},{0L},{-1L},{0xA4590174L}},{{0x195C0E04L},{0x965C811CL},{1L},{1L},{0x74153CC6L}},{{1L},{0x965C811CL},{0x195C0E04L},{0x195C0E04L},{0x965C811CL}}};
                union U0 l_274 = {1L};
                int i, j;
                for (l_172 = 3; (l_172 >= 0); l_172 -= 1)
                { 
                    int8_t *l_234 = &g_197;
                    (*l_215) &= (safe_rshift_func_uint8_t_u_s(g_184, (((safe_div_func_int8_t_s_s((safe_rshift_func_int16_t_s_s((&g_42[3][2][4] == (void*)0), 10)), ((*l_234) ^= 0xD9L))) | ((safe_div_func_uint64_t_u_u(((safe_add_func_uint64_t_u_u(g_23[4][3][1], (p_41 > ((safe_rshift_func_uint8_t_u_u((safe_div_func_uint16_t_u_u(((+7UL) , g_153), 65535UL)), g_102[1][3][0])) , 4294967292UL)))) & 9UL), l_244)) & 1UL)) < (**l_127))));
                    if (g_86)
                        break;
                    if (l_172)
                        goto lbl_245;
                    (*l_215) ^= (!p_41);
                    (*l_215) = (((*l_97) = g_197) >= (((p_41 | (((((((safe_mul_func_int8_t_s_s((l_244 , ((!g_66) & ((safe_div_func_int64_t_s_s(((safe_lshift_func_uint16_t_u_u(65531UL, 13)) > ((*p_39) , (1UL | 0x27L))), 0xB58F1CD69E2DA4D1LL)) | 0UL))), 252UL)) || (*l_49)) >= (*l_49)) && 0xB1L) & p_41) ^ (*l_49)) & 1L)) < 1L) , 7UL));
                }
                if (((*p_38) && (((safe_div_func_int16_t_s_s(l_244, l_256)) < ((safe_lshift_func_uint16_t_u_u(((**l_127) ^ (0L && 0xA333L)), (0xB6L != 0x35L))) ^ (*p_38))) & 1UL)))
                { 
                    union U2 *l_263 = &l_169;
                    g_66 ^= 0xCD591152L;
                    g_66 = ((*l_215) = (safe_mul_func_int16_t_s_s((l_261 , (p_41 || (((*l_263) = l_262[1][4]) , p_41))), (((g_201.f0 ^ (g_23[1][5][0] > (safe_lshift_func_uint16_t_u_s(p_41, 5)))) | (-3L)) | (*l_49)))));
                }
                else
                { 
                    l_262[1][4].f0 ^= ((*l_215) = (**l_127));
                    (*l_215) = (((*l_164)++) , (0xEE34DF51DCF8AAB9LL || (((((safe_mul_func_int8_t_s_s((*l_49), (*l_215))) || (((safe_sub_func_int16_t_s_s((((void*)0 != g_272) & ((l_274 , (safe_add_func_uint32_t_u_u((safe_div_func_uint64_t_u_u((((*g_272) , g_43) > (*l_49)), g_184)), (**l_127)))) <= p_41)), l_262[1][4].f0)) , p_41) < g_102[1][3][0])) , p_41) & 0xDF69DBDDL) == (**l_127))));
                    (*l_215) &= ((void*)0 == l_279);
                }
                if (g_54)
                    continue;
            }
            for (l_172 = 0; (l_172 <= 3); l_172 += 1)
            { 
                uint32_t l_280 = 0UL;
                return l_280;
            }
        }
        if (p_41)
            continue;
        p_41 = ((*p_40) && ((safe_add_func_int16_t_s_s(((((((((~((safe_add_func_uint8_t_u_u(p_41, (safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((l_290 != ((*l_293) = l_292)), 5)), (l_126 , l_294))))) == 1L)) | p_41) || 0L) <= (-3L)) < (*l_215)) ^ 4294967288UL) && (-1L)) > 0x78L), 65531UL)) < g_74));
        if (((((*p_38) , (((l_169 , 0L) == (safe_rshift_func_uint16_t_u_u(0UL, (((safe_sub_func_int16_t_s_s(((((((g_50 , ((*l_299) = (*l_49))) , (safe_div_func_int8_t_s_s((18446744073709551615UL < (*g_183)), (*p_39)))) , (*p_38)) ^ 4UL) || 0x659DL) == (*l_49)), 1L)) | 4294967286UL) >= 4294967295UL)))) & g_153)) && l_302) , g_197))
        { 
            const union U1 *l_307 = &g_308;
            int32_t l_319 = 0xF00378A0L;
            int32_t **l_355 = &l_49;
            uint32_t l_356 = 0x245F02E0L;
            if (p_41)
            { 
                for (g_273.f0 = (-8); (g_273.f0 >= 16); ++g_273.f0)
                { 
                    return (*p_38);
                }
                l_307 = l_305;
                if ((*l_215))
                    continue;
                if (g_54)
                    continue;
            }
            else
            { 
                int32_t ***l_310 = (void*)0;
                int32_t ***l_311[3][1][3];
                int8_t *l_320 = &g_197;
                int i, j, k;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 3; k++)
                            l_311[i][j][k] = &g_309;
                    }
                }
                g_309 = g_309;
                if (p_41)
                    break;
                if (p_41)
                    break;
                if (((*l_49) > (((safe_unary_minus_func_uint8_t_u((safe_div_func_uint16_t_u_u((((*l_320) = (safe_add_func_int64_t_s_s(((g_102[0][3][1] < 0xAFL) , (p_41 && ((*p_38) == ((safe_sub_func_uint16_t_u_u((((*l_215) | (g_102[1][3][0] || p_41)) || l_319), p_41)) | g_54)))), p_41))) , (*l_49)), g_142)))) , 0x8C7DDD2FL) , p_41)))
                { 
                    uint32_t *l_343 = &l_90;
                    int32_t l_344 = 0xD680730EL;
                    (*l_215) |= (safe_div_func_int16_t_s_s(p_41, ((safe_mul_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s((&g_201 != &g_201), p_41)), (safe_mod_func_int8_t_s_s(((((((p_41 , g_309) == ((safe_unary_minus_func_uint8_t_u(g_184)) , g_309)) , g_102[0][1][5]) , g_308.f1) < 0x2A64BF8EL) && 0xD6L), l_319)))) , 0x2BF7L)));
                    g_273.f0 = (p_41 , (safe_add_func_uint64_t_u_u(l_319, (safe_mul_func_int8_t_s_s((*p_38), (*p_39))))));
                    (*l_215) = (safe_mul_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u((+((*g_183) == ((((safe_lshift_func_uint16_t_u_s((safe_add_func_uint32_t_u_u(((*l_343) |= ((((65531UL || (((g_200[5] = &g_201) != (void*)0) >= (1L >= 0L))) <= ((*l_98) |= (l_319 , p_41))) >= 0x22L) , 0xB082DA73L)), l_319)), g_102[0][0][4])) ^ 0xED1DBEBFL) ^ l_344) > p_41))), g_184)) == l_344), l_345));
                }
                else
                { 
                    return l_319;
                }
            }
            for (g_43 = 7; (g_43 != (-2)); --g_43)
            { 
                int32_t *l_348 = &l_302;
                (*l_348) |= ((*l_215) = p_41);
                (*l_215) ^= (l_319 , (safe_lshift_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(((p_41 = ((g_23[1][5][0] , (g_153 && ((g_23[3][4][4] || ((*l_348) = ((*l_348) == 0x02B6L))) , (safe_sub_func_uint32_t_u_u(((void*)0 == l_355), (*l_348)))))) , l_356)) >= 4294967293UL), (**l_127))), 5)));
            }
        }
        else
        { 
            uint64_t l_357 = 0x5DAE04848015E7C9LL;
            if (l_357)
                break;
        }
    }
    return (*p_40);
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
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_23[i][j][k], "g_23[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_50, "g_50", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_102[i][j][k], "g_102[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_142, "g_142", print_hash_value);
    transparent_crc(g_153, "g_153", print_hash_value);
    transparent_crc(g_184, "g_184", print_hash_value);
    transparent_crc(g_197, "g_197", print_hash_value);
    transparent_crc(g_201.f0, "g_201.f0", print_hash_value);
    transparent_crc(g_273.f0, "g_273.f0", print_hash_value);
    transparent_crc(g_306.f0, "g_306.f0", print_hash_value);
    transparent_crc(g_306.f1, "g_306.f1", print_hash_value);
    transparent_crc(g_308.f0, "g_308.f0", print_hash_value);
    transparent_crc(g_308.f1, "g_308.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_384[i][j][k], "g_384[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_385, "g_385", print_hash_value);
    transparent_crc(g_404, "g_404", print_hash_value);
    transparent_crc(g_476, "g_476", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_479[i][j], "g_479[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_489, "g_489", print_hash_value);
    transparent_crc(g_491, "g_491", print_hash_value);
    transparent_crc(g_563, "g_563", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_617[i], "g_617[i]", print_hash_value);

    }
    transparent_crc(g_640, "g_640", print_hash_value);
    transparent_crc(g_666, "g_666", print_hash_value);
    transparent_crc(g_675, "g_675", print_hash_value);
    transparent_crc(g_678, "g_678", print_hash_value);
    transparent_crc(g_897, "g_897", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_898[i], "g_898[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_905[i][j][k], "g_905[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_906, "g_906", print_hash_value);
    transparent_crc(g_909, "g_909", print_hash_value);
    transparent_crc(g_953, "g_953", print_hash_value);
    transparent_crc(g_955, "g_955", print_hash_value);
    transparent_crc(g_1026, "g_1026", print_hash_value);
    transparent_crc(g_1031, "g_1031", print_hash_value);
    transparent_crc(g_1032, "g_1032", print_hash_value);
    transparent_crc(g_1037, "g_1037", print_hash_value);
    transparent_crc(g_1074, "g_1074", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_1110[i][j][k].f0, "g_1110[i][j][k].f0", print_hash_value);
                transparent_crc(g_1110[i][j][k].f1, "g_1110[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_1119, "g_1119", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1141[i], "g_1141[i]", print_hash_value);

    }
    transparent_crc(g_1142, "g_1142", print_hash_value);
    transparent_crc(g_1149, "g_1149", print_hash_value);
    transparent_crc(g_1158, "g_1158", print_hash_value);
    transparent_crc(g_1159, "g_1159", print_hash_value);
    transparent_crc(g_1160, "g_1160", print_hash_value);
    transparent_crc(g_1236, "g_1236", print_hash_value);
    transparent_crc(g_1261, "g_1261", print_hash_value);
    transparent_crc(g_1262, "g_1262", print_hash_value);
    transparent_crc(g_1263, "g_1263", print_hash_value);
    transparent_crc(g_1273, "g_1273", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_1297[i], "g_1297[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1308[i], "g_1308[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_1311[i][j], "g_1311[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1321[i], "g_1321[i]", print_hash_value);

    }
    transparent_crc(g_1400, "g_1400", print_hash_value);
    transparent_crc(g_1401, "g_1401", print_hash_value);
    transparent_crc(g_1402, "g_1402", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1532[i], "g_1532[i]", print_hash_value);

    }
    transparent_crc(g_1534, "g_1534", print_hash_value);
    transparent_crc(g_1745, "g_1745", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
