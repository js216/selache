// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d9fec19f.c --- cctest case csmith_d9fec19f (csmith seed 3657351583)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa25cee1a */
/* @exp_ticks 0x16d3 */
/* @sim_err 3.03 */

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

// Options:   -s 3657351583 -o /tmp/csmith_gen_esriga1l/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
};

union U1 {
   struct S0  f0;
};


static int64_t g_5 = 0L;
static int8_t g_19 = (-7L);
static union U1 g_30 = {{4294967287UL}};
static uint64_t g_61[3][5][5] = {{{18446744073709551615UL,18446744073709551615UL,1UL,7UL,1UL},{0UL,18446744073709551612UL,0x19042FB88B70E9AFLL,18446744073709551612UL,0xE0EA8EDF97EF3AE8LL},{1UL,1UL,3UL,0x8CD180C48983C1E2LL,0x172E30E5DEFA766ELL},{18446744073709551612UL,18446744073709551612UL,18446744073709551615UL,0x0C327405EF11EAE5LL,0UL},{6UL,18446744073709551615UL,0x10D52C88D5671665LL,0x0B1E1499B6F36082LL,0x2523F84E0F8CCAA7LL}},{{0x10D52C88D5671665LL,0x19042FB88B70E9AFLL,1UL,0x2523F84E0F8CCAA7LL,0x2523F84E0F8CCAA7LL},{0x2E8C41CEE38976CCLL,18446744073709551615UL,0x2E8C41CEE38976CCLL,1UL,0UL},{18446744073709551615UL,1UL,0xE0EA8EDF97EF3AE8LL,18446744073709551615UL,0x172E30E5DEFA766ELL},{0x4EA5F7267713999ELL,0x49F3923BFA4ACF27LL,0x871E8EE6221365D5LL,0x2D6201886A608834LL,0xE0EA8EDF97EF3AE8LL},{7UL,18446744073709551615UL,0xFCACAF8A8FF013ECLL,0x2D6201886A608834LL,0x2523F84E0F8CCAA7LL}},{{0x19042FB88B70E9AFLL,0UL,18446744073709551612UL,0xCB58B1CA0702DD06LL,6UL},{0x10D52C88D5671665LL,0x0B1E1499B6F36082LL,0x2523F84E0F8CCAA7LL,0x8CD180C48983C1E2LL,7UL},{0x10D52C88D5671665LL,2UL,2UL,0x10D52C88D5671665LL,18446744073709551615UL},{0x19042FB88B70E9AFLL,0x4EA5F7267713999ELL,3UL,18446744073709551615UL,18446744073709551612UL},{0UL,1UL,0x10D52C88D5671665LL,0xFCACAF8A8FF013ECLL,0xCB58B1CA0702DD06LL}}};
static uint8_t g_62[1][5] = {{1UL,1UL,1UL,1UL,1UL}};
static uint32_t g_83 = 0x6EAA6BC8L;
static int32_t g_95 = 0x04108F2EL;
static uint32_t g_101 = 18446744073709551612UL;
static uint32_t g_118[4][3] = {{18446744073709551613UL,0x6B236283L,0x6B236283L},{18446744073709551613UL,0x6B236283L,0x6B236283L},{18446744073709551613UL,0x6B236283L,0x6B236283L},{18446744073709551613UL,0x6B236283L,0x6B236283L}};
static uint32_t g_120 = 1UL;
static uint16_t g_131 = 9UL;
static uint8_t g_133[1][5] = {{255UL,255UL,255UL,255UL,255UL}};
static volatile uint16_t g_148 = 0UL;
static int64_t g_163[4] = {0L,0L,0L,0L};
static volatile int64_t g_164 = 1L;
static volatile int16_t g_165 = 0x34E1L;
static volatile uint32_t g_166 = 18446744073709551615UL;
static struct S0 g_179 = {0x37C3C24FL};
static union U1 g_188 = {{0xD9F9836CL}};
static int64_t g_190 = 7L;
static int16_t g_213[4][5] = {{(-1L),0xDE4FL,(-1L),0xDE4FL,(-1L)},{0x6F77L,0x6F77L,3L,3L,0x6F77L},{1L,0xDE4FL,1L,0xDE4FL,1L},{0x6F77L,3L,3L,0x6F77L,0x6F77L}};



static int32_t  func_1(void);
static const int32_t  func_2(int8_t  p_3, const uint8_t  p_4);
static uint64_t  func_10(struct S0  p_11, uint64_t  p_12, struct S0  p_13, uint32_t  p_14);
static struct S0  func_15(uint64_t  p_16, int8_t  p_17, int16_t  p_18);




static int32_t  func_1(void)
{ 
    int32_t l_69 = 0L;
    struct S0 l_86 = {4294967286UL};
    int32_t l_98[3][2][2] = {{{0xD9E3A476L,0x6FD8114BL},{0xAC2EC31AL,0x2BAF6106L}},{{0x6FD8114BL,0x2BAF6106L},{0xAC2EC31AL,0x6FD8114BL}},{{0xD9E3A476L,0xD9E3A476L},{0xD9E3A476L,0x6FD8114BL}}};
    uint64_t l_117 = 18446744073709551611UL;
    uint64_t l_177 = 0x4FBDCD36C6765711LL;
    int i, j, k;
    if (func_2(g_5, g_5))
    { 
        uint8_t l_70 = 0xDEL;
        int16_t l_84 = (-4L);
        int32_t l_96 = 0x488234B5L;
        int32_t l_100 = 0x9AE76D89L;
        for (g_19 = 0; (g_19 <= 2); g_19 += 1)
        { 
            int8_t l_71 = 0x2BL;
            int64_t l_80 = 0L;
            struct S0 l_85 = {4294967287UL};
            int32_t l_97 = 1L;
            if (((((safe_sub_func_uint8_t_u_u((((g_62[0][4] , (safe_add_func_int32_t_s_s((safe_mul_func_uint8_t_u_u(l_69, (g_61[1][3][2] ^ l_70))), 4294967295UL))) == g_30.f0.f0) && g_19), l_70)) == 0xCC8D4E57L) <= l_71) <= g_5))
            { 
                l_84 |= ((safe_div_func_uint64_t_u_u(((g_61[1][3][2] , (g_83 = ((safe_mod_func_uint16_t_u_u((((safe_mod_func_int32_t_s_s((safe_sub_func_uint32_t_u_u(l_80, ((safe_mod_func_uint64_t_u_u(0x8238A52A621C2DF4LL, (g_5 &= (0x46L >= 0x7FL)))) & 0xAB384274L))), g_62[0][3])) | g_61[1][3][2]) != l_70), g_30.f0.f0)) == g_30.f0.f0))) < g_61[1][4][3]), 0xC2AECBAE8C6C5A51LL)) <= l_70);
            }
            else
            { 
                uint64_t l_94 = 1UL;
                l_86 = ((((g_95 = ((g_30.f0 = (l_85 , l_86)) , (safe_rshift_func_int16_t_s_s(((l_94 ^= (safe_rshift_func_int16_t_s_u((((~(((safe_add_func_uint64_t_u_u(g_61[1][3][2], (0xF3DD4F1AL || g_61[0][4][1]))) && 0x56FC104DL) == l_69)) ^ g_83) && 0x4BL), l_84))) != 4294967293UL), l_85.f0)))) && (-3L)) < (-1L)) , g_30.f0);
            }
            for (l_70 = 0; (l_70 <= 2); l_70 += 1)
            { 
                int32_t l_99[4] = {(-1L),(-1L),(-1L),(-1L)};
                int i;
                --g_101;
            }
        }
        return g_62[0][3];
    }
    else
    { 
        uint32_t l_104 = 0xFF6D7771L;
        l_104 = (-4L);
    }
    for (g_95 = 0; (g_95 > 12); g_95 = safe_add_func_uint16_t_u_u(g_95, 9))
    { 
        const uint32_t l_111 = 0xA910FBC8L;
        int32_t l_119 = 1L;
        const uint32_t l_125[3] = {0xA52CA836L,0xA52CA836L,0xA52CA836L};
        int32_t l_132[3][4] = {{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L}};
        int32_t l_146 = 0L;
        uint8_t l_157 = 0x6DL;
        int i, j;
        g_118[1][0] = ((safe_div_func_uint8_t_u_u((g_62[0][2] < (safe_add_func_int8_t_s_s(((-2L) == l_111), (+((((safe_mul_func_uint16_t_u_u(l_117, l_111)) , g_61[0][1][0]) | l_98[1][1][0]) & 0UL))))), 0x3DL)) > l_117);
        for (g_19 = 2; (g_19 >= 0); g_19 -= 1)
        { 
            int32_t l_147 = 0x7870C763L;
            int i, j;
            if ((l_119 = g_118[(g_19 + 1)][g_19]))
            { 
                int i, j;
                if (g_118[(g_19 + 1)][g_19])
                    break;
                g_120++;
            }
            else
            { 
                int64_t l_130 = 0xE68DCC552E4EBF3CLL;
                g_131 |= (((((safe_rshift_func_int8_t_s_u(((((0x692E2E775698991DLL > g_118[(g_19 + 1)][g_19]) || (l_125[1] , (safe_sub_func_int64_t_s_s((safe_div_func_int8_t_s_s(l_130, g_5)), l_130)))) , l_125[1]) && g_118[(g_19 + 1)][g_19]), 3)) <= l_98[0][0][0]) <= 0L) , 0xEBL) | 0xB5L);
            }
            ++g_133[0][0];
            l_147 |= ((safe_rshift_func_uint8_t_u_s((g_118[(g_19 + 1)][g_19] <= (safe_sub_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s(((safe_rshift_func_uint8_t_u_s((g_62[0][0] = 0xBBL), l_146)) < g_120), 5)), g_118[1][0])) & g_133[0][0]), l_111))), 5)) == l_69);
            for (l_119 = 2; (l_119 >= 0); l_119 -= 1)
            { 
                --g_148;
                if (g_118[1][0])
                    continue;
            }
        }
        for (l_117 = 18; (l_117 != 18); l_117 = safe_add_func_uint8_t_u_u(l_117, 7))
        { 
            struct S0 l_162 = {0UL};
            if (l_125[1])
                break;
            for (l_86.f0 = 0; (l_86.f0 < 55); l_86.f0 = safe_add_func_int64_t_s_s(l_86.f0, 4))
            { 
                uint16_t l_160 = 65531UL;
                int32_t l_161 = 0xCB0568AFL;
                l_161 |= (safe_mod_func_int64_t_s_s(((((l_157 == (g_30.f0 , (0x579FL || ((safe_sub_func_uint8_t_u_u(g_118[1][0], l_160)) == l_111)))) || 0x7DED58DE09C51C98LL) < g_19) > (-1L)), g_120));
            }
            l_162 = g_30.f0;
        }
    }
    for (g_30.f0.f0 = 0; (g_30.f0.f0 <= 0); g_30.f0.f0 += 1)
    { 
        uint16_t l_178 = 65528UL;
        union U1 l_187 = {{0x3209DC75L}};
        union U1 l_189 = {{0x7B4C5E67L}};
        int32_t l_215 = 1L;
        for (g_131 = 0; (g_131 <= 0); g_131 += 1)
        { 
            int i, j;
            for (l_117 = 0; (l_117 <= 2); l_117 += 1)
            { 
                g_166++;
            }
            if (g_62[g_131][(g_30.f0.f0 + 4)])
            { 
                int i, j;
                if (g_62[g_30.f0.f0][(g_131 + 1)])
                    break;
                g_179 = func_15((safe_add_func_int64_t_s_s((((g_133[g_131][(g_30.f0.f0 + 3)] < (1L < ((safe_add_func_uint16_t_u_u(((g_148 == ((((g_163[2] = (safe_lshift_func_int16_t_s_u((safe_add_func_uint64_t_u_u((l_98[0][0][1] = g_163[1]), g_19)), 10))) , l_177) , g_62[0][0]) , 0x8DA7E552L)) , l_178), 0x7793L)) <= g_30.f0.f0))) > 0xDACC9C74A2BAD3F7LL) != g_62[g_131][(g_30.f0.f0 + 4)]), g_62[g_30.f0.f0][(g_131 + 1)])), l_178, g_133[g_131][(g_30.f0.f0 + 3)]);
            }
            else
            { 
                return g_62[g_131][(g_30.f0.f0 + 4)];
            }
            for (g_120 = 0; (g_120 <= 0); g_120 += 1)
            { 
                int i, j, k;
                g_190 ^= (safe_add_func_uint32_t_u_u((g_30 , (safe_lshift_func_uint8_t_u_s((((g_61[(g_120 + 2)][(g_131 + 3)][g_120] | (safe_add_func_int8_t_s_s((+(((l_189 = (g_188 = (l_187 = g_30))) , 0L) ^ 0xF0L)), g_62[g_131][(g_30.f0.f0 + 4)]))) & g_19) & g_61[(g_120 + 2)][(g_131 + 3)][g_120]), g_62[g_131][(g_30.f0.f0 + 4)]))), l_86.f0));
            }
        }
        for (g_188.f0.f0 = 0; (g_188.f0.f0 <= 2); g_188.f0.f0 += 1)
        { 
            int16_t l_214 = (-3L);
            const int16_t l_220 = (-4L);
            struct S0 l_221 = {4294967295UL};
            g_179 = l_189.f0;
            for (g_120 = 0; (g_120 <= 0); g_120 += 1)
            { 
                int i, j, k;
                l_215 ^= ((((((safe_mul_func_int16_t_s_s((safe_div_func_int64_t_s_s((((safe_mod_func_int64_t_s_s(((safe_add_func_int32_t_s_s((!(((safe_add_func_uint64_t_u_u(((safe_div_func_int64_t_s_s((-1L), (g_213[3][2] = (g_61[0][0][0] = (safe_rshift_func_uint8_t_u_s(((~((safe_lshift_func_int8_t_s_u(0x92L, (safe_rshift_func_int16_t_s_u((safe_lshift_func_int16_t_s_s(g_62[g_30.f0.f0][(g_120 + 2)], 7)), g_133[g_120][(g_30.f0.f0 + 1)])))) , g_61[g_120][g_120][(g_188.f0.f0 + 1)])) != g_61[(g_30.f0.f0 + 2)][(g_120 + 4)][(g_120 + 2)]), 0)))))) , g_133[g_120][(g_30.f0.f0 + 1)]), (-9L))) <= l_214) ^ g_131)), g_133[g_120][(g_30.f0.f0 + 1)])) | 0x2E41L), l_214)) & l_214) , l_187.f0.f0), 0x53095ABCEDA3AAE1LL)), g_62[g_30.f0.f0][(g_120 + 2)])) || l_69) | g_133[g_120][(g_30.f0.f0 + 1)]) , 3UL) ^ 7UL) ^ (-1L));
                l_221 = func_15((g_61[0][4][3] = 18446744073709551610UL), g_148, (l_215 = (safe_sub_func_uint32_t_u_u((((((g_163[0] = l_214) >= (((((safe_lshift_func_uint8_t_u_u((g_131 != l_214), 0)) >= 6L) , 0x669EL) & l_215) <= l_220)) | g_62[g_30.f0.f0][(g_120 + 2)]) , l_214) || 0x168063154A3F93A2LL), 0x1A1B547DL))));
            }
        }
    }
    return l_69;
}



static const int32_t  func_2(int8_t  p_3, const uint8_t  p_4)
{ 
    uint16_t l_24 = 0x8B42L;
    g_62[0][0] = (safe_add_func_int16_t_s_s((safe_div_func_uint64_t_u_u(g_5, func_10(func_15(((((((g_19 = (g_5 & p_4)) , ((safe_lshift_func_uint8_t_u_u((safe_div_func_int32_t_s_s(g_5, 0x8CF1D65FL)), 6)) < 0xC1L)) < g_5) < g_5) <= l_24) <= g_5), p_4, g_5), p_3, g_30.f0, l_24))), p_4));
    return g_5;
}



static uint64_t  func_10(struct S0  p_11, uint64_t  p_12, struct S0  p_13, uint32_t  p_14)
{ 
    const union U1 l_55 = {{1UL}};
    int32_t l_60 = 0x4FA629A0L;
    g_30.f0 = (l_55 , p_11);
    g_61[1][3][2] = ((p_11 = l_55.f0) , (safe_mod_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_s((l_60 = (-1L)), l_55.f0.f0)) & g_19), g_5)));
    return g_61[1][3][2];
}



static struct S0  func_15(uint64_t  p_16, int8_t  p_17, int16_t  p_18)
{ 
    struct S0 l_25 = {0xE7550730L};
    int32_t l_37[1][2][2] = {{{1L,1L},{1L,1L}}};
    uint8_t l_38 = 0xD4L;
    int i, j, k;
    l_25 = l_25;
    if ((safe_lshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_s((g_30 , (safe_rshift_func_uint8_t_u_s((safe_rshift_func_int16_t_s_s((safe_add_func_uint32_t_u_u((((--l_38) <= ((-2L) == 0x6E836EA0L)) != (safe_mul_func_uint16_t_u_u(l_37[0][1][0], l_37[0][1][0]))), l_25.f0)), g_5)), g_19))), l_37[0][0][1])), l_25.f0)))
    { 
        l_37[0][1][0] ^= g_5;
    }
    else
    { 
        int32_t l_54 = 0xC04BB91EL;
        for (g_19 = (-25); (g_19 == 11); ++g_19)
        { 
            int16_t l_53[2][5] = {{(-4L),(-4L),(-4L),(-4L),(-4L)},{(-2L),(-1L),(-2L),(-1L),(-2L)}};
            int i, j;
            l_37[0][1][0] |= (-2L);
            l_54 = (safe_sub_func_uint64_t_u_u((((safe_add_func_int64_t_s_s(p_16, (safe_add_func_uint8_t_u_u(((l_37[0][1][1] = (safe_mul_func_int8_t_s_s((p_17 , ((l_25.f0 < l_38) < g_19)), l_53[0][3]))) , 0x5CL), g_19)))) ^ p_16) || 0x9BL), p_16));
        }
    }
    return l_25;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_30.f0.f0, "g_30.f0.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_61[i][j][k], "g_61[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_62[i][j], "g_62[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_118[i][j], "g_118[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_133[i][j], "g_133[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_148, "g_148", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_163[i], "g_163[i]", print_hash_value);

    }
    transparent_crc(g_164, "g_164", print_hash_value);
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_166, "g_166", print_hash_value);
    transparent_crc(g_179.f0, "g_179.f0", print_hash_value);
    transparent_crc(g_188.f0.f0, "g_188.f0.f0", print_hash_value);
    transparent_crc(g_190, "g_190", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_213[i][j], "g_213[i][j]", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
