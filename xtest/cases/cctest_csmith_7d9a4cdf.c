// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7d9a4cdf.c --- cctest case csmith_7d9a4cdf (csmith seed 2107264223)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x21af3065 */
/* @exp_ticks 0x2572 */
/* @sim_err 4501 */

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

// Options:   -s 2107264223 -o /tmp/csmith_gen_p8gjw0t4/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
   uint16_t  f1;
   int8_t  f2;
   uint16_t  f3;
   int8_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint16_t  f0;
   int32_t  f1;
   int64_t  f2;
   int16_t  f3;
   const int8_t  f4;
   int8_t  f5;
};
#pragma pack(pop)

union U2 {
   uint32_t  f0;
};

union U3 {
   int32_t  f0;
   const uint32_t  f1;
   const int32_t  f2;
   int32_t  f3;
   int8_t  f4;
};

union U4 {
   uint32_t  f0;
};

union U5 {
   int32_t  f0;
   const int16_t  f1;
   int8_t * const  f2;
   const int8_t * f3;
};


static int32_t g_2 = 0L;
static uint32_t g_19 = 3UL;
static uint32_t g_23[4] = {0x836EA0E4L,0x836EA0E4L,0x836EA0E4L,0x836EA0E4L};
static uint32_t *g_40 = (void*)0;
static int8_t g_50[4] = {0x91L,0x91L,0x91L,0x91L};
static union U5 g_56[1][2] = {{{-6L},{-6L}}};
static const int8_t g_59 = 0x62L;
static uint16_t g_75 = 0x7166L;
static struct S1 g_83 = {4UL,0x8C41CEE3L,0x976CC22523F84E0FLL,0xCCAAL,0xA7L,0x58L};
static uint64_t g_91 = 9UL;
static const union U2 g_96 = {4UL};
static int8_t *g_116[4][1] = {{&g_50[2]},{&g_50[2]},{&g_50[2]},{&g_50[2]}};
static int8_t **g_115 = &g_116[3][0];
static int16_t g_124 = (-5L);
static int32_t g_127 = 0x9488234BL;
static int32_t g_128 = 0x8114BAACL;
static int8_t g_129 = 0xC2L;
static uint64_t g_130 = 18446744073709551615UL;
static union U5 g_135 = {0L};
static union U5 g_165 = {0x8C2A7CE7L};
static union U3 g_176 = {-1L};
static union U3 *g_175 = &g_176;
static int32_t g_237 = 3L;
static uint16_t g_239 = 65535UL;
static struct S1 g_253 = {2UL,0L,0L,0xB4A0L,-1L,1L};
static struct S1 *g_252 = &g_253;
static int8_t g_278[4] = {0x7BL,0x7BL,0x7BL,0x7BL};
static uint32_t g_279[4][5] = {{1UL,1UL,1UL,1UL,1UL},{6UL,4294967288UL,6UL,4294967288UL,6UL},{1UL,1UL,1UL,1UL,1UL},{6UL,4294967288UL,6UL,4294967288UL,6UL}};
static struct S0 *g_283 = (void*)0;
static struct S0 **g_282 = &g_283;
static int8_t g_292 = 0x4BL;
static int32_t g_293[3][6][4] = {{{0xD7FD9BC9L,1L,0xADEDA803L,(-4L)},{0xADEDA803L,(-4L),(-1L),0xADEDA803L},{(-1L),0xADEDA803L,0x5C1613B8L,0xADEDA803L},{0xADEDA803L,0xADA582EAL,0x512CE60BL,1L},{0x8EEA1103L,(-1L),0x8CCC9F17L,0x512CE60BL},{0x3334BC5BL,0xC2B7B875L,0xD5069C6DL,0xADEDA803L}},{{0x3334BC5BL,0x8CCC9F17L,0x8CCC9F17L,0x3334BC5BL},{0x8EEA1103L,0xADEDA803L,0x512CE60BL,0x8CCC9F17L},{0xADEDA803L,0xC2B7B875L,0x5C1613B8L,1L},{(-1L),0x8EEA1103L,0x8CCC9F17L,1L},{0x05B7D3CAL,0xC2B7B875L,0x05B7D3CAL,0x8CCC9F17L},{0x3334BC5BL,0xADEDA803L,0xD7FD9BC9L,0x3334BC5BL}},{{(-1L),0x8CCC9F17L,0x512CE60BL,0xADEDA803L},{0x8CCC9F17L,0xC2B7B875L,0x512CE60BL,0x512CE60BL},{(-1L),(-1L),0xD7FD9BC9L,1L},{0x3334BC5BL,0xADA582EAL,0x05B7D3CAL,0xADEDA803L},{0x05B7D3CAL,0xADEDA803L,0x8CCC9F17L,0x05B7D3CAL},{(-1L),0xADEDA803L,0x5C1613B8L,0xADEDA803L}}};
static int32_t *g_313 = &g_176.f0;
static int32_t **g_312 = &g_313;
static union U2 g_338 = {4294967292UL};
static uint16_t *g_357 = &g_253.f0;
static uint16_t **g_356[6] = {&g_357,&g_357,&g_357,&g_357,&g_357,&g_357};
static uint8_t g_388 = 7UL;
static struct S0 g_397 = {65527UL,0UL,7L,0xD0FBL,0x12L};
static union U5 g_401 = {0x12018B72L};
static struct S1 g_409[4] = {{0xA657L,0x47374AF6L,1L,-3L,0x09L,0xCAL},{0xA657L,0x47374AF6L,1L,-3L,0x09L,0xCAL},{0xA657L,0x47374AF6L,1L,-3L,0x09L,0xCAL},{0xA657L,0x47374AF6L,1L,-3L,0x09L,0xCAL}};
static struct S1 * const *g_410 = &g_252;
static union U4 g_411 = {0xE41648A3L};
static union U2 g_473 = {0x744A7892L};
static int32_t g_493 = 0x066E8DCAL;
static int8_t *g_587 = (void*)0;
static uint16_t ***g_683 = &g_356[2];
static uint16_t ****g_682[3][4][4] = {{{&g_683,&g_683,(void*)0,&g_683},{&g_683,&g_683,&g_683,&g_683},{&g_683,&g_683,(void*)0,&g_683},{&g_683,&g_683,&g_683,&g_683}},{{&g_683,&g_683,&g_683,&g_683},{&g_683,&g_683,&g_683,&g_683},{(void*)0,&g_683,&g_683,&g_683},{&g_683,&g_683,&g_683,&g_683}},{{(void*)0,&g_683,&g_683,&g_683},{&g_683,&g_683,&g_683,&g_683},{&g_683,&g_683,&g_683,&g_683},{&g_683,&g_683,(void*)0,&g_683}}};
static uint16_t *****g_681 = &g_682[0][0][0];
static uint32_t g_703 = 0UL;
static uint8_t g_787 = 0xDCL;
static union U2 *g_802[1][2] = {{&g_473,&g_473}};
static const uint16_t *g_829 = &g_397.f3;
static const uint16_t **g_828 = &g_829;
static uint16_t *g_908 = (void*)0;
static union U5 *g_981 = &g_56[0][1];
static union U5 ** const g_980 = &g_981;
static int64_t *g_1022[7][5][2] = {{{&g_253.f2,&g_409[0].f2},{&g_409[0].f2,&g_253.f2},{&g_409[0].f2,&g_409[0].f2},{&g_409[0].f2,&g_83.f2},{&g_409[0].f2,&g_83.f2}},{{&g_83.f2,&g_83.f2},{&g_409[0].f2,&g_83.f2},{&g_409[0].f2,&g_409[0].f2},{&g_409[0].f2,&g_253.f2},{&g_409[0].f2,&g_409[0].f2}},{{&g_253.f2,&g_83.f2},{&g_253.f2,&g_253.f2},{&g_409[0].f2,&g_409[0].f2},{&g_409[0].f2,&g_253.f2},{&g_253.f2,&g_83.f2}},{{&g_253.f2,&g_409[0].f2},{&g_409[0].f2,&g_253.f2},{&g_409[0].f2,&g_409[0].f2},{&g_409[0].f2,&g_83.f2},{&g_409[0].f2,&g_83.f2}},{{&g_83.f2,&g_83.f2},{&g_409[0].f2,&g_83.f2},{&g_409[0].f2,&g_409[0].f2},{&g_409[0].f2,&g_253.f2},{&g_409[0].f2,&g_409[0].f2}},{{&g_253.f2,&g_83.f2},{&g_253.f2,&g_253.f2},{&g_409[0].f2,&g_409[0].f2},{&g_409[0].f2,&g_253.f2},{&g_253.f2,&g_83.f2}},{{&g_253.f2,&g_409[0].f2},{&g_409[0].f2,&g_253.f2},{&g_409[0].f2,&g_409[0].f2},{&g_409[0].f2,(void*)0},{(void*)0,&g_409[0].f2}}};
static union U5 g_1040 = {1L};
static uint64_t *g_1186 = &g_91;
static uint64_t **g_1185 = &g_1186;
static int32_t g_1199 = 0x3AF72796L;
static int16_t g_1229 = 0L;
static uint32_t g_1242 = 18446744073709551613UL;
static struct S1 *** const *g_1255 = (void*)0;
static uint8_t g_1405 = 253UL;
static int32_t g_1409[7] = {0x45C39C80L,0x355B0863L,0x45C39C80L,0x45C39C80L,0x355B0863L,0x45C39C80L,0x45C39C80L};
static int8_t g_1453[6] = {0x59L,0x59L,0x59L,0x59L,0x59L,0x59L};
static union U4 *g_1529 = (void*)0;
static uint32_t g_1560 = 4294967295UL;
static int8_t **g_1644 = (void*)0;
static int32_t g_1665 = (-7L);
static int8_t ***g_1682 = &g_1644;
static int8_t ****g_1681 = &g_1682;
static uint64_t *g_1713 = &g_130;
static uint64_t *g_1714[5] = {&g_91,&g_91,&g_91,&g_91,&g_91};
static union U3 g_1781[2][6] = {{{0xB57CE54BL},{0xADCEAB67L},{0xB57CE54BL},{0xB57CE54BL},{0xADCEAB67L},{0xB57CE54BL}},{{0xB57CE54BL},{0xADCEAB67L},{0xB57CE54BL},{0xB57CE54BL},{0xADCEAB67L},{0xB57CE54BL}}};
static int32_t ***g_1822 = &g_312;
static int32_t ****g_1821 = &g_1822;
static uint32_t g_1826 = 0x5F25488EL;
static uint32_t g_1846 = 4294967295UL;
static const union U2 g_2004 = {0xD3214F2EL};
static uint32_t g_2112[3] = {0x8B2FD71BL,0x8B2FD71BL,0x8B2FD71BL};
static int32_t g_2199 = 0x96CBFF40L;
static uint8_t *g_2282[6][5] = {{&g_388,&g_1405,&g_388,(void*)0,(void*)0},{&g_388,&g_787,&g_388,&g_1405,&g_1405},{&g_388,&g_1405,&g_388,(void*)0,(void*)0},{&g_388,&g_787,&g_388,&g_1405,&g_1405},{&g_388,&g_1405,&g_388,(void*)0,(void*)0},{&g_388,&g_787,&g_388,&g_1405,&g_1405}};
static uint64_t g_2291 = 18446744073709551611UL;
static uint64_t ****g_2335 = (void*)0;
static int32_t *g_2434[3] = {&g_409[0].f1,&g_409[0].f1,&g_409[0].f1};
static int8_t *** const *g_2447 = &g_1682;
static uint16_t g_2468 = 0UL;
static uint32_t g_2500[2] = {0xD4BA1193L,0xD4BA1193L};
static int32_t g_2541[4] = {(-2L),(-2L),(-2L),(-2L)};
static struct S1 g_2563 = {0x00E3L,-4L,-1L,-2L,0xC6L,5L};
static const int32_t *g_2595 = &g_293[0][0][1];
static union U4 ****g_2607 = (void*)0;
static uint16_t g_2632 = 65535UL;
static int32_t **g_2648[4] = {&g_2434[0],&g_2434[0],&g_2434[0],&g_2434[0]};
static struct S1 ***g_2661 = (void*)0;
static struct S0 g_2740 = {0x61DBL,0xBE2AL,0x73L,0x940FL,0x16L};
static union U2 * const *g_2991 = &g_802[0][0];
static union U2 * const **g_2990 = &g_2991;



static struct S0  func_1(void);
static int16_t  func_5(int8_t * p_6, union U4  p_7, uint8_t  p_8);
static int8_t * func_9(int8_t  p_10, const int8_t * p_11, int64_t  p_12, int8_t * p_13, uint16_t  p_14);
static int16_t  func_25(union U5  p_26, uint64_t  p_27, int8_t  p_28, int8_t * p_29);
static union U5  func_30(int32_t  p_31, int8_t * p_32, uint32_t * p_33, uint32_t * p_34, union U3  p_35);
static int8_t * func_36(uint32_t * p_37, int32_t  p_38, int32_t  p_39);
static const uint8_t  func_43(const int8_t * p_44, int8_t * p_45, uint8_t  p_46, const int8_t * p_47, int32_t  p_48);
static const uint16_t  func_54(uint32_t  p_55);




static struct S0  func_1(void)
{ 
    const int8_t *l_49 = &g_50[3];
    uint16_t l_592 = 0x5537L;
    uint32_t *l_887 = &g_703;
    int32_t l_2629 = 0xA1A6F5A2L;
    struct S0 ***l_3019 = (void*)0;
    uint8_t l_3023 = 248UL;
    union U4 **l_3034 = &g_1529;
    union U4 ***l_3033 = &l_3034;
    union U4 ****l_3032 = &l_3033;
    uint64_t ***l_3070 = (void*)0;
    uint64_t ****l_3069 = &l_3070;
    int8_t *l_3072 = (void*)0;
    union U3 l_3073 = {-3L};
    struct S0 l_3078 = {0xAED6L,1UL,0x4BL,65535UL,0xBBL};
    for (g_2 = 0; (g_2 <= (-23)); g_2--)
    { 
        uint32_t l_18[5][2][7] = {{{0x6E86FF18L,18446744073709551608UL,0xCFCB8F1FL,18446744073709551608UL,0x6E86FF18L,4UL,18446744073709551608UL},{18446744073709551610UL,6UL,0x51ACAE7BL,18446744073709551608UL,0xE5DC64F6L,0x51ACAE7BL,6UL}},{{0xE5DC64F6L,6UL,6UL,6UL,6UL,0xE5DC64F6L,6UL},{18446744073709551610UL,18446744073709551608UL,0xE85EC415L,18446744073709551610UL,6UL,0xBED85728L,18446744073709551608UL}},{{0x6E86FF18L,18446744073709551615UL,0xE5DC64F6L,0x199314E7L,0xE5DC64F6L,18446744073709551615UL,0x6E86FF18L},{18446744073709551615UL,18446744073709551608UL,6UL,0xE5DC64F6L,0x6E86FF18L,18446744073709551615UL,0xE5DC64F6L}},{{18446744073709551610UL,6UL,0xBED85728L,18446744073709551608UL,18446744073709551608UL,0xBED85728L,6UL},{18446744073709551608UL,6UL,6UL,0x199314E7L,6UL,0xE5DC64F6L,6UL}},{{0x51ACAE7BL,18446744073709551608UL,0xE5DC64F6L,0x51ACAE7BL,6UL,0x51ACAE7BL,0xE5DC64F6L},{0x6E86FF18L,0x6E86FF18L,0xE85EC415L,0x199314E7L,18446744073709551608UL,4UL,0x6E86FF18L}}};
        uint32_t *l_22 = &g_23[1];
        struct S0 l_24 = {0x9170L,0xD9FAL,0xAFL,0xBA13L,0L};
        int16_t l_51 = 0x5CF6L;
        uint16_t *l_591[2][1][5] = {{{&l_24.f0,(void*)0,&l_24.f3,(void*)0,&l_24.f0}},{{&l_24.f0,(void*)0,&l_24.f3,(void*)0,&l_24.f0}}};
        union U3 l_888 = {0xFEBB7EFBL};
        int64_t l_1413 = (-6L);
        int16_t *l_2630 = &g_1229;
        int8_t *l_2631 = &g_409[0].f5;
        union U4 l_2644[4][6][4] = {{{{0xE1C391F4L},{18446744073709551615UL},{7UL},{7UL}},{{18446744073709551615UL},{0x626816A3L},{1UL},{1UL}},{{18446744073709551615UL},{0xE1C391F4L},{7UL},{1UL}},{{0x1C507B5FL},{0x626816A3L},{0x1C507B5FL},{7UL}},{{18446744073709551606UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551606UL}},{{18446744073709551615UL},{7UL},{7UL},{18446744073709551615UL}}},{{{7UL},{0x626816A3L},{7UL},{7UL}},{{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL},{6UL}},{{7UL},{0x4B1A5963L},{1UL},{0x1C507B5FL}},{{1UL},{0x1C507B5FL},{18446744073709551613UL},{1UL}},{{7UL},{0x1C507B5FL},{0x626816A3L},{0x1C507B5FL}},{{0x1C507B5FL},{0x4B1A5963L},{18446744073709551615UL},{6UL}}},{{{18446744073709551615UL},{7UL},{18446744073709551613UL},{18446744073709551615UL}},{{7UL},{0xE1C391F4L},{1UL},{0x1C507B5FL}},{{7UL},{18446744073709551613UL},{18446744073709551613UL},{7UL}},{{18446744073709551615UL},{0x1C507B5FL},{18446744073709551615UL},{18446744073709551613UL}},{{0x1C507B5FL},{0xE1C391F4L},{0x626816A3L},{6UL}},{{7UL},{18446744073709551615UL},{18446744073709551613UL},{6UL}}},{{{1UL},{0xE1C391F4L},{1UL},{18446744073709551613UL}},{{7UL},{0x1C507B5FL},{18446744073709551606UL},{7UL}},{{7UL},{18446744073709551613UL},{18446744073709551615UL},{0x1C507B5FL}},{{18446744073709551613UL},{0xE1C391F4L},{18446744073709551615UL},{18446744073709551615UL}},{{7UL},{7UL},{18446744073709551606UL},{6UL}},{{7UL},{0x4B1A5963L},{1UL},{0x1C507B5FL}}}};
        uint64_t l_2645 = 0x908E9641ACC5AFAALL;
        struct S0 ***l_3018 = &g_282;
        struct S1 *l_3059 = (void*)0;
        uint64_t ***l_3068 = (void*)0;
        uint64_t ****l_3067 = &l_3068;
        struct S0 l_3077 = {65535UL,0x66DCL,0xA0L,0xE8E2L,0xF2L};
        int i, j, k;
        if ((func_5(func_9((~((safe_lshift_func_int16_t_s_s(((*l_2630) |= ((0xC257A10DD664087ALL && l_18[3][1][4]) >= (((*l_22) = (--g_19)) == (((l_24 , func_25(func_30(l_24.f0, func_36(g_40, ((l_592 |= (safe_add_func_uint8_t_u_u(func_43(l_49, &g_50[1], l_24.f4, &g_50[1], l_51), l_24.f3))) || 0xFE12L), l_51), l_887, &g_703, l_888), l_24.f4, l_1413, &g_278[0])) != l_24.f1) | l_2629)))), 5)) <= 18446744073709551611UL)), l_49, l_2629, l_2631, g_2632), l_2644[1][4][3], l_2645) <= l_2629))
        { 
            struct S0 ****l_3020 = &l_3018;
            int32_t l_3031 = (-1L);
            uint64_t ***l_3038[4];
            uint64_t ****l_3037 = &l_3038[0];
            int64_t l_3040 = (-10L);
            int32_t **l_3044 = &g_313;
            uint8_t l_3045 = 0x12L;
            struct S0 l_3076 = {9UL,65530UL,1L,65535UL,0x43L};
            int i;
            for (i = 0; i < 4; i++)
                l_3038[i] = &g_1185;
            if (((&g_1682 == (void*)0) >= ((((safe_lshift_func_uint8_t_u_u((&g_282 == ((*l_3020) = (l_3019 = l_3018))), (l_888.f3 = (safe_add_func_uint64_t_u_u(l_2629, l_3023))))) || l_888.f2) > l_3023) < l_3023)))
            { 
                const uint16_t l_3024 = 0x1F26L;
                l_888.f0 &= l_3024;
            }
            else
            { 
                union U4 *****l_3035 = &g_2607;
                uint8_t *l_3036 = &g_787;
                uint64_t ****l_3039 = &l_3038[0];
                int32_t l_3041 = 1L;
                int32_t l_3054 = 0L;
                int32_t *l_3055 = &g_176.f0;
                l_3041 = (safe_div_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_s(((safe_sub_func_uint32_t_u_u((((l_888 , (l_3031 , ((*l_3036) |= (l_3032 != ((*l_3035) = (void*)0))))) , l_3037) != l_3039), ((l_49 == l_49) , l_3031))) < 2UL), l_3040)) >= 0x6D58L), 0xF3L));
                (*l_3055) = ((((l_888.f0 &= 1L) , ((safe_sub_func_int32_t_s_s((0xEFL || (l_3044 == (void*)0)), l_3045)) & (((safe_sub_func_int8_t_s_s((l_592 & (safe_sub_func_int16_t_s_s((safe_sub_func_int64_t_s_s((safe_mod_func_uint16_t_u_u(((l_3041 | 18446744073709551615UL) , 65530UL), 3L)), 0xB44955547FB71EF3LL)), g_279[2][1]))), l_3041)) ^ l_3054) ^ 255UL))) && 0x52B87898L) & (*g_1186));
                if (((safe_unary_minus_func_int8_t_s((65530UL >= l_3023))) & (l_888.f1 != (*l_3055))))
                { 
                    int32_t *l_3057 = &g_253.f1;
                    struct S0 l_3058 = {9UL,0x9803L,4L,0xFC52L,0x23L};
                    (*l_3044) = l_3057;
                    return l_3058;
                }
                else
                { 
                    struct S1 **l_3060 = (void*)0;
                    struct S1 **l_3061[3][7][5] = {{{&g_252,(void*)0,(void*)0,&g_252,&l_3059},{&l_3059,&l_3059,(void*)0,&g_252,(void*)0},{&l_3059,&l_3059,&g_252,&g_252,&g_252},{&l_3059,&g_252,(void*)0,&g_252,&g_252},{&l_3059,&l_3059,&g_252,&g_252,&g_252},{&l_3059,&l_3059,&l_3059,&l_3059,&g_252},{(void*)0,&g_252,&l_3059,&l_3059,&g_252}},{{&l_3059,&g_252,&l_3059,&l_3059,&l_3059},{&l_3059,&g_252,&g_252,&l_3059,&g_252},{&l_3059,&l_3059,&l_3059,&l_3059,&l_3059},{(void*)0,&l_3059,&l_3059,(void*)0,&g_252},{(void*)0,&g_252,&g_252,&l_3059,&l_3059},{&l_3059,&l_3059,(void*)0,&l_3059,&g_252},{&l_3059,&l_3059,(void*)0,&l_3059,&l_3059}},{{&g_252,(void*)0,&g_252,(void*)0,&g_252},{(void*)0,(void*)0,&g_252,(void*)0,&l_3059},{(void*)0,&g_252,&g_252,&l_3059,&g_252},{&l_3059,(void*)0,&g_252,&l_3059,&g_252},{&l_3059,&g_252,&g_252,&g_252,&g_252},{&g_252,&l_3059,(void*)0,(void*)0,&g_252},{&l_3059,&l_3059,(void*)0,(void*)0,&g_252}}};
                    int i, j, k;
                    g_252 = l_3059;
                    (*l_3055) = (!7UL);
                }
                for (g_253.f3 = 0; (g_253.f3 != (-5)); g_253.f3--)
                { 
                    int32_t l_3071 = (-1L);
                    union U5 l_3074[1][6][5] = {{{{1L},{1L},{1L},{1L},{1L}},{{0xC11713FEL},{0xC11713FEL},{0x6BCC5364L},{0x6BCC5364L},{0xC11713FEL}},{{0L},{1L},{0L},{1L},{0L}},{{0xC11713FEL},{0x6BCC5364L},{0x6BCC5364L},{0xC11713FEL},{0xC11713FEL}},{{1L},{1L},{1L},{1L},{1L}},{{0xC11713FEL},{0xC11713FEL},{0x6BCC5364L},{0x6BCC5364L},{0xC11713FEL}}}};
                    int32_t *l_3075 = &g_253.f1;
                    int i, j, k;
                    l_3031 ^= (safe_lshift_func_int8_t_s_u(((l_3067 != l_3069) , (l_3074[0][0][0] , 0xF5L)), 1));
                    (*l_3044) = l_3075;
                    return l_3076;
                }
            }
            for (g_83.f3 = 0; g_83.f3 < 4; g_83.f3 += 1)
            {
                for (l_3076.f1 = 0; l_3076.f1 < 5; l_3076.f1 += 1)
                {
                    g_279[g_83.f3][l_3076.f1] = 0x8E5E5EFDL;
                }
            }
            return l_3077;
        }
        else
        { 
            return g_2740;
        }
    }
    return l_3078;
}



static int16_t  func_5(int8_t * p_6, union U4  p_7, uint8_t  p_8)
{ 
    int32_t **l_2646[6][6][4] = {{{&g_313,(void*)0,&g_2434[1],&g_2434[1]},{&g_2434[0],&g_2434[1],&g_2434[1],&g_2434[1]},{&g_313,(void*)0,&g_313,&g_2434[1]},{&g_313,&g_2434[2],&g_2434[1],(void*)0},{&g_2434[1],&g_2434[1],&g_2434[1],&g_313},{(void*)0,&g_2434[2],&g_313,&g_2434[0]}},{{&g_2434[1],(void*)0,(void*)0,(void*)0},{&g_2434[0],&g_2434[0],&g_2434[0],&g_313},{&g_2434[0],&g_313,&g_2434[2],(void*)0},{&g_313,&g_2434[1],&g_2434[1],&g_2434[2]},{&g_2434[1],&g_2434[1],&g_2434[1],(void*)0},{&g_2434[1],&g_313,(void*)0,&g_313}},{{&g_313,&g_2434[0],&g_2434[1],(void*)0},{&g_2434[0],(void*)0,&g_313,&g_2434[0]},{(void*)0,&g_2434[2],&g_313,&g_313},{&g_2434[1],&g_2434[1],&g_2434[1],(void*)0},{&g_2434[1],&g_2434[2],(void*)0,&g_2434[1]},{(void*)0,(void*)0,&g_313,&g_2434[1]}},{{&g_2434[1],&g_2434[1],&g_2434[1],&g_2434[1]},{&g_2434[1],(void*)0,&g_313,(void*)0},{&g_2434[1],&g_313,&g_313,&g_2434[1]},{(void*)0,&g_313,&g_2434[1],&g_2434[1]},{&g_313,&g_2434[1],&g_2434[2],(void*)0},{&g_2434[0],&g_313,&g_2434[1],&g_2434[0]}},{{(void*)0,&g_2434[1],(void*)0,&g_313},{&g_313,&g_2434[1],(void*)0,&g_2434[1]},{(void*)0,&g_313,&g_2434[1],&g_2434[1]},{&g_2434[2],&g_2434[1],&g_2434[1],&g_313},{(void*)0,&g_2434[1],(void*)0,&g_2434[0]},{&g_313,&g_2434[1],(void*)0,&g_2434[0]}},{{(void*)0,&g_2434[0],&g_2434[1],&g_2434[1]},{&g_2434[0],&g_2434[0],&g_2434[2],(void*)0},{&g_313,&g_2434[1],&g_2434[1],&g_2434[1]},{(void*)0,&g_2434[1],&g_313,&g_313},{&g_2434[1],&g_2434[0],&g_313,&g_313},{&g_2434[1],(void*)0,&g_2434[1],&g_2434[0]}}};
    int32_t ***l_2647 = &l_2646[4][3][2];
    int32_t ** const l_2649 = &g_313;
    struct S0 * const *l_2650 = &g_283;
    struct S0 * const **l_2651 = &l_2650;
    int32_t *l_2652[5];
    int16_t l_2653 = 9L;
    struct S1 **l_2659 = &g_252;
    struct S1 ***l_2658 = &l_2659;
    struct S1 ***l_2662 = &l_2659;
    union U3 l_2666 = {0x2F664E66L};
    struct S0 l_2668 = {0xABE9L,0xFFC1L,7L,65535UL,0xCFL};
    union U5 l_2670 = {-4L};
    const int8_t * const l_2694[1] = {&g_1453[0]};
    const int8_t * const *l_2693 = &l_2694[0];
    const int8_t * const **l_2692 = &l_2693;
    const int8_t * const ***l_2691 = &l_2692;
    int8_t l_2712 = 1L;
    uint64_t ***l_2727 = (void*)0;
    uint64_t ****l_2726[1][4] = {{&l_2727,&l_2727,&l_2727,&l_2727}};
    int16_t l_2764 = (-1L);
    int8_t l_2776[2];
    int8_t l_2799[6][1] = {{0x23L},{7L},{0x23L},{7L},{0x23L},{7L}};
    const uint8_t l_2856 = 255UL;
    uint32_t l_2976 = 2UL;
    int32_t l_2983 = 0xD4A53AB0L;
    uint16_t l_2987 = 0x1481L;
    uint8_t l_3015 = 0x51L;
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_2652[i] = &g_2541[3];
    for (i = 0; i < 2; i++)
        l_2776[i] = 0xDCL;
    if ((l_2653 = (p_8 >= (18446744073709551615UL <= ((((g_2648[2] = ((*l_2647) = l_2646[4][3][2])) != l_2649) == (-1L)) | (p_7.f0 && (((*l_2651) = l_2650) != (void*)0)))))))
    { 
        int64_t l_2654 = 0x3D2E2303E02B66C1LL;
        int32_t l_2655 = (-6L);
        uint32_t *l_2664[7][2] = {{&g_1846,&g_1846},{&g_1846,&g_1846},{&g_1846,&g_1846},{&g_1846,&g_1846},{&g_1846,&g_1846},{&g_1846,&g_1846},{&g_1846,&g_1846}};
        int8_t *l_2665 = &g_278[3];
        union U5 l_2667[4] = {{0x39C6744BL},{0x39C6744BL},{0x39C6744BL},{0x39C6744BL}};
        union U2 **l_2734 = &g_802[0][0];
        int32_t l_2742 = 0x8FF6C991L;
        int32_t l_2743[3][7][7] = {{{(-10L),(-5L),(-5L),(-10L),0L,(-5L),0xECE8A75AL},{0x86CAF561L,0xA31B6DADL,0xFC44A9E4L,(-7L),(-7L),0xDF8C3757L,0x86CAF561L},{0xF49165A4L,0L,0xECE8A75AL,(-10L),0xECE8A75AL,0L,0xF49165A4L},{0xA31B6DADL,0x24C7CA6AL,0x707C3D5CL,0x86CAF561L,0x075316F5L,0L,(-5L)},{1L,0L,0xE6584379L,0xECE8A75AL,1L,1L,0xECE8A75AL},{0x707C3D5CL,(-1L),0x707C3D5CL,0xC6A17767L,0xDF8C3757L,(-8L),0L},{0L,(-5L),0xECE8A75AL,0L,0x201E7ECFL,0xFEC5FBE9L,1L}},{{(-8L),0xA31B6DADL,0xFC44A9E4L,0xFC44A9E4L,0xA31B6DADL,(-8L),(-3L)},{(-5L),0xECE8A75AL,0x201E7ECFL,1L,0xE6584379L,1L,0xF0D80805L},{0x759906BCL,(-8L),0L,0L,0x86CAF561L,0L,0L},{0xECE8A75AL,0xECE8A75AL,0xFEC5FBE9L,0x73D40313L,1L,0L,(-4L)},{(-3L),0xA31B6DADL,0xC6A17767L,0x075316F5L,0L,0xDF8C3757L,0xDF8C3757L},{1L,(-5L),0xF49165A4L,(-5L),1L,0xECE8A75AL,0x1F56BBE5L},{(-7L),(-1L),0x759906BCL,0x24C7CA6AL,0x86CAF561L,(-7L),(-8L)}},{{(-10L),0L,0x73D40313L,0xE6584379L,0xE6584379L,0x73D40313L,0L},{(-7L),0x24C7CA6AL,(-1L),(-3L),0xA31B6DADL,0xC6A17767L,0x075316F5L},{1L,0L,(-4L),0xF49165A4L,0x201E7ECFL,0xE6584379L,0x201E7ECFL},{(-3L),(-5L),(-5L),(-3L),0xDF8C3757L,0x075316F5L,0x759906BCL},{0xECE8A75AL,0x201E7ECFL,1L,0xE6584379L,1L,0xF0D80805L,(-5L)},{0x759906BCL,0x707C3D5CL,0x075316F5L,0x24C7CA6AL,0x075316F5L,0x707C3D5CL,0x759906BCL},{(-5L),(-10L),0L,(-5L),0xECE8A75AL,0L,0x201E7ECFL}}};
        uint32_t l_2747 = 1UL;
        struct S0 l_2762 = {0UL,0x3F72L,-1L,0xADBBL,0xD1L};
        const struct S1 *l_2800[5];
        const union U4 *** const *l_2814 = (void*)0;
        const union U4 *** const **l_2813 = &l_2814;
        uint16_t l_2818 = 0x549BL;
        int32_t l_2854 = (-4L);
        int32_t l_2855 = 8L;
        int32_t ***l_2884 = &g_2648[2];
        int8_t ***l_2909[4][5][3] = {{{&g_115,&g_1644,&g_1644},{&g_115,&g_115,&g_115},{(void*)0,&g_1644,(void*)0},{&g_115,(void*)0,(void*)0},{&g_115,&g_1644,&g_1644}},{{&g_1644,&g_115,(void*)0},{(void*)0,&g_1644,(void*)0},{&g_1644,(void*)0,&g_115},{&g_115,&g_1644,&g_1644},{&g_115,&g_115,&g_115}},{{(void*)0,&g_1644,(void*)0},{&g_115,(void*)0,(void*)0},{&g_115,&g_1644,&g_1644},{&g_1644,&g_115,(void*)0},{(void*)0,&g_1644,(void*)0}},{{&g_1644,(void*)0,&g_115},{&g_115,&g_1644,&g_1644},{&g_115,&g_115,&g_115},{(void*)0,&g_1644,(void*)0},{&g_115,(void*)0,(void*)0}}};
        int16_t l_2932 = 1L;
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_2800[i] = (void*)0;
        if ((l_2655 ^= (l_2654 = p_8)))
        { 
            struct S1 **l_2657 = &g_252;
            struct S1 ***l_2656 = &l_2657;
            struct S1 ****l_2660[5] = {&l_2656,&l_2656,&l_2656,&l_2656,&l_2656};
            union U4 l_2663 = {5UL};
            union U3 l_2678 = {0x616789A2L};
            struct S0 l_2680[2][2] = {{{65527UL,0x2F10L,7L,3UL,5L},{65527UL,0x2F10L,7L,3UL,5L}},{{65527UL,0x2F10L,7L,3UL,5L},{65527UL,0x2F10L,7L,3UL,5L}}};
            uint32_t l_2735 = 4294967291UL;
            uint64_t **** const l_2736[7] = {&l_2727,&l_2727,&l_2727,&l_2727,&l_2727,&l_2727,&l_2727};
            union U3 **l_2754 = &g_175;
            union U3 **l_2760 = &g_175;
            int32_t l_2787[7][7][4] = {{{0L,4L,0x780DD978L,1L},{1L,0xC649CD09L,0xF080CA36L,0xD92E2C32L},{(-6L),0L,0x7C6FB763L,0xB0E892B6L},{0xF7A73801L,0xB2727A14L,3L,0x82360D0FL},{(-1L),0x19904AEBL,(-10L),0x88F08C73L},{4L,0x5750347DL,0x774441C3L,8L},{0x9086BB67L,0x976710A9L,0L,0xF13D7509L}},{{(-1L),0x88F08C73L,0x88F08C73L,(-1L)},{(-4L),8L,0x55B3430EL,0xF080CA36L},{1L,2L,4L,(-10L)},{0xDE3B1930L,0L,0x4B9ADB5BL,(-10L)},{(-1L),2L,4L,0xF080CA36L},{0L,8L,9L,(-1L)},{(-4L),0x88F08C73L,0L,0xF13D7509L}},{{(-10L),0x976710A9L,0x46F7ADABL,8L},{1L,0x5750347DL,0x7B3AF2D3L,0x88F08C73L},{(-5L),0x19904AEBL,0x5243B868L,0x82360D0FL},{1L,0xB2727A14L,0L,0xB0E892B6L},{(-10L),0L,0x82360D0FL,0xD92E2C32L},{0xD92E2C32L,0xC649CD09L,0L,1L},{0x82360D0FL,4L,0L,0x5243B868L}},{{(-7L),0x774441C3L,0L,0x96D49CC3L},{0L,3L,(-9L),0x77E6E947L},{0xB22CB992L,(-1L),0x78CABDBEL,0L},{0xA1AE7ADBL,4L,(-10L),0x5F7233EEL},{(-1L),0L,0xB22CB992L,0x5750347DL},{(-1L),(-1L),0xDE3B1930L,0xBFFD90AAL},{0L,(-1L),0xF13724C1L,(-6L)}},{{3L,(-3L),0x5F7233EEL,4L},{0xB0E892B6L,(-5L),0xC649CD09L,0x46F7ADABL},{0x5750347DL,0L,(-1L),0L},{0x1A748427L,0x55B3430EL,0x214721E9L,0x55B3430EL},{0L,8L,1L,0L},{0x696E68CCL,0x9CC04CBFL,0xBFFD90AAL,1L},{0x269A5ACCL,(-6L),(-5L),1L}},{{0x269A5ACCL,(-4L),0xBFFD90AAL,3L},{0x696E68CCL,1L,1L,4L},{0L,0x4B9ADB5BL,0x214721E9L,(-5L)},{0x1A748427L,0xF13724C1L,(-1L),(-10L)},{0x5750347DL,0x214721E9L,0xC649CD09L,1L},{0xB0E892B6L,0xF7A73801L,0x5F7233EEL,0x19904AEBL},{3L,0xF13D7509L,0xF13724C1L,0x1A748427L}},{{(-1L),(-5L),0x68636CBDL,0xC649CD09L},{0xDFF99A0EL,0x77E6E947L,(-5L),0x4B9ADB5BL},{0x96D49CC3L,0xF13724C1L,0L,0x82360D0FL},{0L,(-1L),8L,(-6L)},{(-5L),0xD92E2C32L,0x47FCD5D9L,(-1L)},{0x78CABDBEL,0xF7A73801L,3L,(-4L)},{0x88F08C73L,0x269A5ACCL,(-4L),0x47FCD5D9L}}};
            const uint32_t l_2823 = 4294967295UL;
            uint32_t l_2868 = 0x1E5F4CD5L;
            int i, j, k;
            if ((l_2656 != (((l_2667[3] , (void*)0) != (void*)0) , (void*)0)))
            { 
                struct S0 *l_2669[5][6] = {{&g_397,&l_2668,&g_397,&l_2668,&g_397,&l_2668},{&g_397,&l_2668,&g_397,&l_2668,&g_397,&l_2668},{&g_397,&l_2668,&g_397,&l_2668,&g_397,&l_2668},{&g_397,&l_2668,&g_397,&l_2668,&g_397,&l_2668},{&g_397,&l_2668,&g_397,&l_2668,&g_397,&l_2668}};
                int i, j;
                g_397 = l_2668;
            }
            else
            { 
                uint32_t l_2672 = 1UL;
                uint64_t *l_2673 = &g_130;
                int64_t l_2679 = 0xF80BDD17B9AA0C4BLL;
                int32_t l_2684 = (-3L);
                int8_t ** const *l_2697 = &g_1644;
                int8_t ** const ** const l_2696[7] = {(void*)0,(void*)0,&l_2697,(void*)0,(void*)0,&l_2697,(void*)0};
                struct S1 l_2721 = {65527UL,0x9FF830FFL,0x12346FA4AF0A74CDLL,1L,-1L,1L};
                uint64_t ***l_2725[3][5][6] = {{{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185}},{{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185}},{{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185},{&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185}}};
                uint64_t ****l_2724 = &l_2725[2][2][2];
                struct S0 l_2730 = {1UL,65530UL,0x34L,0x4DFFL,-3L};
                union U2 l_2732 = {0xA786CF5EL};
                int32_t l_2744 = 1L;
                int32_t l_2745 = 1L;
                int32_t l_2746 = 0L;
                union U3 ***l_2759 = &l_2754;
                int64_t *l_2761[4] = {&g_2563.f2,&g_2563.f2,&g_2563.f2,&g_2563.f2};
                uint8_t l_2775[3][4][1] = {{{254UL},{0xF1L},{254UL},{0xF1L}},{{254UL},{0xF1L},{254UL},{0xF1L}},{{254UL},{0xF1L},{254UL},{0xF1L}}};
                int32_t l_2784 = 0xE040F26BL;
                int16_t l_2788[2];
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_2788[i] = (-8L);
                if (((((l_2670 , ((*l_2673) ^= ((((safe_unary_minus_func_uint16_t_u(p_8)) > l_2672) , (*g_1186)) != l_2655))) | (p_7.f0 && (safe_lshift_func_int16_t_s_u((((safe_sub_func_uint16_t_u_u((((((g_409[0].f4 , l_2670) , l_2678) , p_7.f0) , 0x8FL) > l_2679), l_2672)) || p_7.f0) != 5UL), 9)))) ^ 0L) > p_8))
                { 
                    struct S0 *l_2681 = &l_2680[1][1];
                    (*l_2681) = l_2680[0][0];
                    if (l_2678.f4)
                        goto lbl_2741;
                }
                else
                { 
                    const int8_t * const ****l_2695 = &l_2691;
                    int32_t l_2713 = 1L;
                    l_2684 &= (safe_sub_func_uint16_t_u_u((*g_357), p_7.f0));
                    l_2713 |= ((safe_sub_func_int8_t_s_s((safe_div_func_uint32_t_u_u((safe_add_func_int64_t_s_s((((*l_2695) = l_2691) != l_2696[3]), ((*g_2595) <= (((*l_2665) |= (p_7.f0 || ((safe_mul_func_uint8_t_u_u((0x66C8L >= (safe_rshift_func_int16_t_s_u(g_1405, (safe_rshift_func_int8_t_s_s((((((**g_1185) = (((safe_div_func_int32_t_s_s((l_2712 = (((((safe_mod_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s((safe_lshift_func_int8_t_s_s(((l_2663 , l_2680[0][0].f2) != l_2678.f4), l_2684)), 4)), l_2667[3].f1)) , g_56[0][1].f0) , p_7.f0) & p_7.f0) && p_8)), 0xFE7FC159L)) && l_2678.f1) ^ g_1405)) || l_2678.f1) | 7L) < 0x5D700646AC218F3CLL), 4))))), l_2680[0][0].f1)) != l_2680[0][0].f4))) ^ p_8)))), p_8)), p_7.f0)) != 0xC684L);
                }
lbl_2741:
                for (g_83.f3 = 0; (g_83.f3 == (-12)); g_83.f3 = safe_sub_func_int16_t_s_s(g_83.f3, 3))
                { 
                    struct S1 l_2718 = {65530UL,0xDAB49A88L,0xD73CDA9C2A700AD3LL,1L,0xE0L,0L};
                    int32_t *l_2733 = &l_2670.f0;
                    struct S0 *l_2737 = (void*)0;
                    struct S0 *l_2738 = &l_2680[0][0];
                    struct S0 *l_2739[6][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&l_2668,(void*)0,&l_2668,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&l_2668,(void*)0,&l_2668,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,&l_2668,(void*)0,&l_2668,(void*)0}};
                    int i, j;
                    l_2655 = ((safe_mod_func_int64_t_s_s(((l_2718 , (safe_div_func_int8_t_s_s((l_2721 , ((safe_div_func_uint64_t_u_u(((l_2726[0][2] = l_2724) == ((((safe_sub_func_uint8_t_u_u((l_2730 , p_8), ((safe_unary_minus_func_uint16_t_u(l_2730.f1)) > (l_2678.f0 = ((((*l_2733) = ((l_2732 = l_2732) , g_293[0][2][0])) , l_2734) == &g_802[0][0]))))) > l_2735) , g_2563.f5) , l_2736[5])), p_8)) < 0xAAA6L)), 1UL))) >= (-1L)), (-1L))) == p_7.f0);
                    g_2740 = ((*l_2738) = (g_397 = l_2680[0][0]));
                    if (p_8)
                        break;
                    l_2655 |= l_2721.f4;
                }
                l_2747++;
                if ((((safe_rshift_func_int8_t_s_u((safe_add_func_uint32_t_u_u(p_7.f0, p_8)), (&g_175 != l_2754))) && ((((safe_add_func_int8_t_s_s((safe_mod_func_uint64_t_u_u(p_8, (p_7.f0 ^ (((l_2684 = ((l_2760 = ((*l_2759) = &g_175)) == &g_175)) >= p_8) == 0xB4L)))), 0x07L)) & l_2730.f3) | (*g_1186)) , 0xECC6D2D23DDFB261LL)) > l_2742))
                { 
                    int32_t l_2772 = (-1L);
                    l_2743[1][1][0] &= (65530UL || (l_2684 = 65534UL));
                    l_2678.f3 = (l_2743[0][2][4] = p_7.f0);
                    l_2776[0] |= (l_2762 , (l_2775[2][1][0] = (safe_unary_minus_func_int32_t_s(((l_2764 == (safe_sub_func_uint64_t_u_u((+(safe_sub_func_uint32_t_u_u((safe_add_func_uint32_t_u_u(0UL, p_7.f0)), (l_2772 = 5L)))), p_7.f0))) <= ((safe_mod_func_int16_t_s_s((p_7.f0 < p_7.f0), 0x8ACCL)) > p_8))))));
                }
                else
                { 
                    int64_t l_2777[4];
                    int32_t l_2778 = 0xEBA8AC34L;
                    uint16_t l_2779 = 0x8025L;
                    int i;
                    for (i = 0; i < 4; i++)
                        l_2777[i] = 0x7129D38D6DC0909ALL;
                    ++l_2779;
                    l_2744 ^= (safe_div_func_uint64_t_u_u(((l_2784 ^ 0xFA2CCD6BDBB613DELL) < ((((-1L) & ((safe_mul_func_int8_t_s_s((p_7 , l_2787[2][1][0]), ((p_8 != ((*l_2665) ^= 0x2BL)) ^ l_2788[1]))) >= l_2762.f4)) , p_8) != l_2762.f1)), p_7.f0));
                    return g_2740.f2;
                }
                (*l_2649) = ((safe_mul_func_int8_t_s_s(0x60L, ((safe_mod_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_s(0xF9L, ((l_2744 ^= l_2678.f3) >= p_7.f0))) ^ l_2730.f3), 6)), (((((l_2787[2][1][0] = l_2680[0][0].f2) ^ l_2799[1][0]) , &l_2721) == l_2800[1]) > p_8))), 65535UL)) == p_7.f0))) , &l_2787[4][6][3]);
            }
            for (l_2742 = 0; (l_2742 > (-25)); l_2742 = safe_sub_func_int8_t_s_s(l_2742, 5))
            { 
                uint8_t *l_2815 = (void*)0;
                uint8_t *l_2816 = (void*)0;
                uint8_t *l_2817 = (void*)0;
                int16_t *l_2819 = &g_2563.f3;
                union U3 l_2833 = {0x04A64046L};
                int32_t * const l_2858 = &g_2;
                int32_t **l_2859[6] = {&g_2434[1],&g_2434[1],&g_2434[1],&g_2434[1],&g_2434[1],&g_2434[1]};
                int32_t **l_2860 = &g_2434[1];
                const struct S0 l_2880[2][2][7] = {{{{0x8A0BL,9UL,0x3FL,0xB3E7L,-9L},{65535UL,0x777BL,6L,0x587EL,0x5CL},{0x8A0BL,9UL,0x3FL,0xB3E7L,-9L},{0x8A0BL,9UL,0x3FL,0xB3E7L,-9L},{65535UL,0x777BL,6L,0x587EL,0x5CL},{0x8A0BL,9UL,0x3FL,0xB3E7L,-9L},{0x8A0BL,9UL,0x3FL,0xB3E7L,-9L}},{{65535UL,0x777BL,6L,0x587EL,0x5CL},{65535UL,0x777BL,6L,0x587EL,0x5CL},{0UL,1UL,0xDCL,0UL,1L},{65535UL,0x777BL,6L,0x587EL,0x5CL},{65535UL,0x777BL,6L,0x587EL,0x5CL},{0UL,1UL,0xDCL,0UL,1L},{65535UL,0x777BL,6L,0x587EL,0x5CL}}},{{{65535UL,0x777BL,6L,0x587EL,0x5CL},{0x8A0BL,9UL,0x3FL,0xB3E7L,-9L},{0x8A0BL,9UL,0x3FL,0xB3E7L,-9L},{65535UL,0x777BL,6L,0x587EL,0x5CL},{0x8A0BL,9UL,0x3FL,0xB3E7L,-9L},{0x8A0BL,9UL,0x3FL,0xB3E7L,-9L},{65535UL,0x777BL,6L,0x587EL,0x5CL}},{{0x8A0BL,9UL,0x3FL,0xB3E7L,-9L},{65535UL,0x777BL,6L,0x587EL,0x5CL},{0x8A0BL,9UL,0x3FL,0xB3E7L,-9L},{0x8A0BL,9UL,0x3FL,0xB3E7L,-9L},{65535UL,0x777BL,6L,0x587EL,0x5CL},{0x8A0BL,9UL,0x3FL,0xB3E7L,-9L},{0x8A0BL,9UL,0x3FL,0xB3E7L,-9L}}}};
                int i, j, k;
                if ((l_2655 = ((p_8 & p_8) | (safe_rshift_func_int16_t_s_s(((*l_2819) = (l_2654 == ((l_2667[3].f1 <= (safe_lshift_func_int16_t_s_s(g_411.f0, 4))) ^ ((safe_sub_func_int16_t_s_s(((p_8 ^ (((l_2743[1][2][4] |= (safe_mod_func_int32_t_s_s((safe_mod_func_uint8_t_u_u((((void*)0 != l_2813) > 0xF4L), 0xD9L)), l_2663.f0))) ^ l_2818) , 0x475A561A860289B4LL)) != 1L), 0x53A2L)) , 65530UL)))), g_2740.f4)))))
                { 
                    int32_t * const l_2820 = (void*)0;
                    int32_t **l_2821 = (void*)0;
                    int32_t *l_2822 = &l_2655;
                    l_2822 = l_2820;
                    if (l_2823)
                        continue;
                    l_2743[1][3][3] |= (safe_mod_func_int64_t_s_s((((1UL < (safe_mod_func_int32_t_s_s(((((*l_2819) &= 0x2127L) || (g_83.f3 = (+(p_8 != ((*l_2819) ^= ((safe_sub_func_uint64_t_u_u(p_7.f0, (((safe_div_func_uint16_t_u_u(((*g_357) = (0x343ED895L && 0x49700DB9L)), (l_2833 , p_7.f0))) | l_2833.f4) | l_2833.f1))) || 1UL)))))) & g_1229), p_8))) == (-8L)) , 0x0D61157EDFA9D3FALL), p_7.f0));
                }
                else
                { 
                    uint64_t l_2853 = 0UL;
                    int32_t l_2857 = 2L;
                    l_2857 = (((!(((safe_sub_func_uint64_t_u_u((safe_mod_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((safe_add_func_int8_t_s_s(p_8, 0x67L)), (safe_mod_func_int8_t_s_s((safe_div_func_int32_t_s_s((safe_sub_func_uint64_t_u_u((safe_rshift_func_int8_t_s_s(p_8, 2)), (((safe_add_func_uint32_t_u_u((l_2743[1][0][2] |= ((0x5BAFB646L < p_7.f0) , (l_2853 = 0x15FED8C9L))), ((l_2762.f0 == l_2833.f2) < p_7.f0))) ^ l_2680[0][0].f4) && l_2854))), l_2855)), p_8)))), 0x50E2L)), l_2856)) <= 4294967295UL) != (*g_1186))) != p_7.f0) >= g_2500[0]);
                }
                if (p_7.f0)
                    break;
                (*l_2860) = l_2858;
                l_2743[2][0][5] |= ((l_2680[0][0] , ((((safe_sub_func_uint32_t_u_u(p_8, (l_2855 > (+l_2735)))) ^ (safe_mul_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u(((*l_2858) > 0x8E17AB1BF97660AELL), (((l_2762.f4 != p_8) , (**l_2657)) , p_7.f0))) < l_2868), p_8))) && 0x294DL) >= 0x65DD7202L)) >= l_2762.f4);
                if ((safe_mul_func_uint16_t_u_u(((l_2743[0][2][3] = 0x5C021882L) >= 0L), ((*l_2858) , (safe_mul_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((safe_sub_func_int16_t_s_s(((((safe_lshift_func_int8_t_s_u((l_2680[0][0] , ((&l_2663 == (void*)0) == (p_8 != p_8))), (*l_2858))) , l_2854) <= p_8) && 0x4AL), 0x725BL)), p_7.f0)), 6UL))))))
                { 
                    uint64_t l_2879 = 18446744073709551615UL;
                    struct S0 *l_2881 = &g_397;
                    l_2879 = 0xEF0EDD7BL;
                    (*l_2649) = (*l_2860);
                    (*l_2881) = l_2880[1][1][0];
                }
                else
                { 
                    const uint16_t l_2891 = 0x16F1L;
                    uint16_t l_2892 = 0x09BEL;
                    l_2892 ^= (((*l_2665) = ((((p_7.f0 ^ (safe_sub_func_uint64_t_u_u(p_7.f0, (&g_312 != l_2884)))) , (((safe_mod_func_int64_t_s_s((**l_2860), (safe_div_func_int64_t_s_s((safe_mod_func_uint32_t_u_u((p_7 , p_7.f0), p_8)), 0x610F9ACD789FC866LL)))) , p_7.f0) , 0xC7L)) , l_2891) != 4294967294UL)) > p_8);
                    return p_7.f0;
                }
            }
        }
        else
        { 
            uint16_t l_2893 = 7UL;
            int64_t l_2910 = (-1L);
            int32_t l_2933 = 0x2CC1C608L;
            --l_2893;
            l_2655 &= (p_7.f0 <= (p_7.f0 , ((safe_sub_func_int64_t_s_s((safe_mul_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(p_8, (((safe_rshift_func_uint8_t_u_s(p_8, 7)) > ((((~p_7.f0) || l_2893) > (l_2909[2][1][1] == (void*)0)) >= 0xFC0E9295L)) && p_8))), 7)) >= p_8), p_8)), l_2910)) >= 0xA9EAL)));
lbl_2934:
            for (l_2742 = 2; (l_2742 >= 0); l_2742 -= 1)
            { 
                struct S0 *l_2927 = (void*)0;
                struct S0 *l_2928 = (void*)0;
                struct S0 *l_2929[3][7][7] = {{{(void*)0,&g_397,&g_397,&g_397,(void*)0,&g_397,&g_397},{&g_397,&l_2762,&l_2668,&g_397,&l_2668,&l_2668,&l_2668},{&l_2668,&l_2668,&l_2668,&l_2668,&l_2668,&l_2668,&l_2762},{&g_397,&g_397,(void*)0,&g_397,&l_2668,&g_397,&g_397},{(void*)0,(void*)0,&l_2668,&l_2668,&l_2668,(void*)0,(void*)0},{(void*)0,&g_397,&l_2668,&l_2668,(void*)0,(void*)0,&l_2668},{&g_397,&l_2668,&g_397,&g_397,&g_397,&g_397,&l_2668}},{{&g_397,&l_2762,&l_2668,&l_2668,&l_2762,&l_2668,&l_2668},{&l_2668,&g_397,&l_2668,&l_2668,&l_2668,&l_2668,&l_2668},{(void*)0,(void*)0,(void*)0,&l_2668,&g_397,&g_397,(void*)0},{(void*)0,&l_2668,&l_2668,&g_397,(void*)0,(void*)0,&g_397},{&l_2668,&l_2668,&l_2668,&l_2668,&g_397,&l_2668,&l_2762},{&g_397,&l_2668,&g_397,&l_2668,&l_2668,(void*)0,&l_2668},{&g_397,&l_2668,&l_2668,&g_397,&l_2762,&l_2668,&g_397}},{{(void*)0,(void*)0,&l_2668,&l_2668,&g_397,(void*)0,(void*)0},{(void*)0,&g_397,&g_397,&g_397,(void*)0,&g_397,&g_397},{&g_397,&l_2762,&l_2668,&g_397,&l_2668,&l_2668,&l_2668},{&l_2668,&l_2668,&l_2668,&l_2668,&l_2668,&l_2668,&l_2762},{&g_397,&g_397,(void*)0,&g_397,&l_2668,&g_397,&g_397},{(void*)0,(void*)0,&l_2668,&l_2668,&l_2668,(void*)0,(void*)0},{(void*)0,&g_397,&l_2668,&l_2668,(void*)0,(void*)0,&g_397}}};
                int i, j, k;
                l_2933 = (safe_mul_func_uint16_t_u_u(((g_2541[l_2742] > (((safe_mul_func_int8_t_s_s(((safe_rshift_func_int16_t_s_u((((safe_div_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s((safe_div_func_int32_t_s_s(((-8L) ^ (safe_sub_func_int8_t_s_s(((safe_sub_func_int16_t_s_s(((g_397 = l_2762) , ((safe_sub_func_int64_t_s_s(p_8, ((g_253.f0 <= 0x659CC400L) == 4294967291UL))) | p_7.f0)), 1L)) & p_8), 0xB4L))), l_2654)), p_8)), 252UL)) , 0x53L) > 7UL), 6)) || p_7.f0), p_7.f0)) | l_2910) || p_8)) || l_2932), p_7.f0));
                if (g_83.f3)
                    goto lbl_2934;
                return p_8;
            }
            for (g_176.f4 = 0; (g_176.f4 != (-9)); --g_176.f4)
            { 
                for (g_397.f2 = 0; (g_397.f2 >= 7); ++g_397.f2)
                { 
                    l_2933 |= p_8;
                }
            }
        }
        return g_253.f1;
    }
    else
    { 
        uint64_t l_2941[6];
        int32_t *l_2942[5] = {&g_293[0][0][1],&g_293[0][0][1],&g_293[0][0][1],&g_293[0][0][1],&g_293[0][0][1]};
        uint32_t l_2944[1][5] = {{0xE4CF7E1BL,0xE4CF7E1BL,0xE4CF7E1BL,0xE4CF7E1BL,0xE4CF7E1BL}};
        int32_t l_2969 = (-1L);
        struct S0 l_2977 = {3UL,1UL,0x70L,65531UL,0L};
        union U2 l_2982 = {5UL};
        int32_t l_2984 = 1L;
        union U2 * const **l_2995 = &g_2991;
        uint16_t l_3012 = 0xEAB7L;
        int i, j;
        for (i = 0; i < 6; i++)
            l_2941[i] = 0xC7E9ED3D954040E8LL;
        for (g_2740.f4 = 0; (g_2740.f4 >= 0); g_2740.f4 -= 1)
        { 
            uint32_t l_2939 = 0x27CC36C6L;
            struct S0 l_2940 = {0x29E0L,65526UL,0xDDL,0x14E4L,0x3DL};
            int32_t l_2943 = 0L;
            uint32_t l_2959 = 0x9EBA65CEL;
            union U2 l_3009[2][7] = {{{0xB8D481FAL},{0x5434C9B0L},{0xB8D481FAL},{0x582512BFL},{0x582512BFL},{0xB8D481FAL},{0x5434C9B0L}},{{0x582512BFL},{0x5434C9B0L},{0x8DDF0359L},{0x8DDF0359L},{0x5434C9B0L},{0x582512BFL},{0x5434C9B0L}}};
            int i, j;
            l_2939 = 1L;
            l_2941[0] = (l_2940 , p_7.f0);
            (*l_2649) = l_2942[4];
            ++l_2944[0][4];
            for (g_1229 = 0; (g_1229 <= 0); g_1229 += 1)
            { 
                uint32_t l_2951[5] = {0x065CCFEDL,0x065CCFEDL,0x065CCFEDL,0x065CCFEDL,0x065CCFEDL};
                uint16_t l_2960 = 65535UL;
                uint32_t l_2985 = 4294967295UL;
                int32_t l_2986 = (-2L);
                int32_t l_2998 = 0x0F3B30F8L;
                int i, j;
            }
        }
        --l_3012;
        return l_3015;
    }
}



static int8_t * func_9(int8_t  p_10, const int8_t * p_11, int64_t  p_12, int8_t * p_13, uint16_t  p_14)
{ 
    int32_t *l_2633 = (void*)0;
    int32_t *l_2634 = &g_176.f3;
    int32_t l_2635 = 0x8FE9EF38L;
    int32_t *l_2636 = &g_1199;
    int32_t *l_2637[7] = {&l_2635,&g_253.f1,&l_2635,&l_2635,&g_253.f1,&l_2635,&l_2635};
    uint64_t l_2638 = 18446744073709551606UL;
    struct S0 l_2642[6] = {{0x7D33L,1UL,-9L,0UL,0x3CL},{0x7D33L,1UL,-9L,0UL,0x3CL},{0x7D33L,1UL,-9L,0UL,0x3CL},{0x7D33L,1UL,-9L,0UL,0x3CL},{0x7D33L,1UL,-9L,0UL,0x3CL},{0x7D33L,1UL,-9L,0UL,0x3CL}};
    int8_t *l_2643[7][1] = {{&g_50[3]},{(void*)0},{&g_50[3]},{(void*)0},{&g_50[3]},{(void*)0},{&g_50[3]}};
    int i, j;
    --l_2638;
    for (g_2563.f3 = 1; (g_2563.f3 <= 4); g_2563.f3 += 1)
    { 
        int8_t *l_2641 = (void*)0;
        return l_2641;
    }
    l_2642[2] = l_2642[1];
    return l_2643[1][0];
}



static int16_t  func_25(union U5  p_26, uint64_t  p_27, int8_t  p_28, int8_t * p_29)
{ 
    int32_t *l_1414 = &g_176.f3;
    uint16_t ****l_1415 = (void*)0;
    uint64_t ***l_1419[6] = {&g_1185,&g_1185,&g_1185,&g_1185,&g_1185,&g_1185};
    const union U4 *l_1421 = (void*)0;
    int32_t l_1443 = 6L;
    uint64_t l_1444 = 0xA520DC00348BC608LL;
    int32_t l_1509 = (-2L);
    int32_t l_1510 = 0x025A22B2L;
    int32_t l_1511 = 0x7DD7C219L;
    int32_t l_1512 = 0x22A4CCE4L;
    int32_t l_1514 = 0xD8E5CC70L;
    int32_t l_1515[4];
    union U3 * const l_1525 = (void*)0;
    int64_t l_1540 = 0x04B1F5D5A7F2B4EALL;
    int8_t l_1559 = 0xFCL;
    struct S1 *l_1564[1][2];
    uint16_t ***l_1600 = &g_356[5];
    int32_t ***l_1605 = &g_312;
    int16_t l_1617 = 0xFE35L;
    struct S0 l_1619[7] = {{0xA2DFL,0xC50AL,-1L,65529UL,0xCFL},{0xA2DFL,0xC50AL,-1L,65529UL,0xCFL},{0xA2DFL,0xC50AL,-1L,65529UL,0xCFL},{0xA2DFL,0xC50AL,-1L,65529UL,0xCFL},{0xA2DFL,0xC50AL,-1L,65529UL,0xCFL},{0xA2DFL,0xC50AL,-1L,65529UL,0xCFL},{0xA2DFL,0xC50AL,-1L,65529UL,0xCFL}};
    const int32_t l_1649 = (-1L);
    uint8_t *l_1687[4][5] = {{&g_1405,(void*)0,&g_1405,(void*)0,&g_1405},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_1405,(void*)0,&g_1405,(void*)0,&g_1405},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
    int64_t *l_1692 = &g_409[0].f2;
    union U5 l_1716 = {0xBFEB3994L};
    int16_t l_1775[1][6] = {{0xB510L,0xB556L,0xB556L,0xB510L,0xB556L,0xB556L}};
    union U3 *l_1780 = &g_1781[0][4];
    uint32_t *l_1797[2];
    int32_t ****l_1823 = &l_1605;
    const struct S0 * const l_1849[6][2][1] = {{{&g_397},{&g_397}},{{&g_397},{&g_397}},{{&g_397},{&g_397}},{{&g_397},{&g_397}},{{&g_397},{&g_397}},{{&g_397},{&g_397}}};
    const struct S0 * const *l_1848 = &l_1849[2][0][0];
    int32_t l_1926 = 2L;
    int8_t l_1948 = (-1L);
    int32_t l_1985[5][3][7] = {{{0xED351C72L,0xAAAB3F1DL,(-4L),(-4L),0xAAAB3F1DL,0xED351C72L,(-1L)},{(-1L),(-4L),0xFC8CC891L,(-1L),(-1L),(-1L),(-1L)},{0x3FBD72ABL,(-1L),0x3FBD72ABL,0xBA2F0911L,(-1L),(-1L),0xED351C72L}},{{0xFC8CC891L,(-4L),(-1L),0xBA2F0911L,(-1L),(-4L),0xFC8CC891L},{(-4L),0xAAAB3F1DL,0xED351C72L,(-1L),0xE4E17D01L,(-1L),0xE4E17D01L},{(-4L),0xE4E17D01L,0xE4E17D01L,(-4L),0x3FBD72ABL,(-1L),0xBA2F0911L}},{{0xFC8CC891L,(-1L),0xED351C72L,0x3FBD72ABL,0x3FBD72ABL,0xED351C72L,(-1L)},{0x3FBD72ABL,0xFC8CC891L,(-1L),0xAAAB3F1DL,0xE4E17D01L,0xBA2F0911L,0xBA2F0911L},{(-1L),0xFC8CC891L,0x3FBD72ABL,0xFC8CC891L,(-1L),0xAAAB3F1DL,0xE4E17D01L}},{{0xED351C72L,(-1L),0xFC8CC891L,0xAAAB3F1DL,(-1L),0xAAAB3F1DL,0xFC8CC891L},{0xE4E17D01L,0xE4E17D01L,(-4L),0x3FBD72ABL,(-1L),0xBA2F0911L,0xED351C72L},{0xED351C72L,0xAAAB3F1DL,(-4L),(-4L),0xAAAB3F1DL,0xED351C72L,(-1L)}},{{(-1L),(-4L),0xFC8CC891L,(-1L),(-1L),(-1L),(-1L)},{0xAAAB3F1DL,(-1L),0xAAAB3F1DL,0xFC8CC891L,(-1L),0xED351C72L,0x3FBD72ABL},{(-1L),0xE4E17D01L,0xED351C72L,0xFC8CC891L,0xED351C72L,0xE4E17D01L,(-1L)}}};
    int64_t l_1986 = 0xD266DD8D29B5DE1ALL;
    int64_t l_1988 = 0x3420663868AA3551LL;
    struct S1 l_2057 = {0xCDC7L,0xBD5B0820L,0xEAF322451EF3CC40LL,0x0249L,0L,0xD4L};
    int32_t l_2066 = 0xBD0A7084L;
    uint32_t l_2084 = 0x12CD0AB8L;
    struct S1 **l_2144 = &l_1564[0][0];
    struct S1 ***l_2143 = &l_2144;
    int8_t l_2168 = (-1L);
    int8_t l_2264 = (-3L);
    int32_t l_2344 = 0x99274E46L;
    const uint32_t l_2458 = 0xA62C9E16L;
    int64_t l_2459 = 0x9E87A76F87DB6F22LL;
    uint32_t l_2465 = 0x72AC8007L;
    int16_t l_2530[6][6] = {{(-9L),0x6668L,(-9L),0x5836L,0x5836L,(-9L)},{1L,1L,0x5836L,0xF463L,0x5836L,1L},{0x5836L,0x6668L,0xF463L,0xF463L,0x6668L,0x5836L},{1L,0x5836L,0xF463L,0x5836L,1L,1L},{(-9L),0x5836L,0x5836L,(-9L),0x6668L,(-9L)},{(-9L),0x6668L,(-9L),0x5836L,0x5836L,(-9L)}};
    int8_t l_2539 = 0x8BL;
    uint16_t l_2542[1];
    int16_t l_2553 = 1L;
    uint16_t ***l_2567 = &g_356[2];
    union U3 **l_2623 = &g_175;
    union U3 ***l_2622 = &l_2623;
    const int32_t *l_2626[5];
    int8_t * const ***l_2628 = (void*)0;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_1515[i] = (-10L);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_1564[i][j] = &g_409[0];
    }
    for (i = 0; i < 2; i++)
        l_1797[i] = &g_279[1][4];
    for (i = 0; i < 1; i++)
        l_2542[i] = 65530UL;
    for (i = 0; i < 5; i++)
        l_2626[i] = (void*)0;
    if (((*l_1414) = p_27))
    { 
        int16_t l_1418 = 0xE977L;
        int32_t l_1420 = 0xC4377BB4L;
        l_1420 &= (((*l_1414) = ((((0L != (l_1415 != l_1415)) < (safe_sub_func_int8_t_s_s((*l_1414), (((((((l_1418 , ((l_1415 != l_1415) || p_27)) || l_1418) || 0xCB059A20L) >= p_27) & l_1418) , l_1419[3]) != (void*)0)))) || (*l_1414)) && 0x9EL)) | g_135.f1);
    }
    else
    { 
        union U5 *l_1425[5] = {&g_401,&g_401,&g_401,&g_401,&g_401};
        int32_t l_1439 = 1L;
        int32_t *l_1448 = &g_253.f1;
        union U5 l_1449 = {0x12DFE08DL};
        uint64_t l_1468[5][1][5] = {{{1UL,1UL,0xAF4281DFB036D07ELL,6UL,0xAF4281DFB036D07ELL}},{{1UL,1UL,0xAF4281DFB036D07ELL,6UL,0xAF4281DFB036D07ELL}},{{1UL,1UL,0xAF4281DFB036D07ELL,6UL,0xAF4281DFB036D07ELL}},{{1UL,1UL,0xAF4281DFB036D07ELL,6UL,0xAF4281DFB036D07ELL}},{{1UL,1UL,0xAF4281DFB036D07ELL,6UL,0xAF4281DFB036D07ELL}}};
        int32_t l_1516 = 0x69754861L;
        union U4 *l_1528 = &g_411;
        int8_t **l_1537 = &g_587;
        int32_t l_1551 = (-5L);
        int32_t l_1552 = 0L;
        int32_t l_1553 = 0xEE94DA55L;
        int32_t l_1554 = 0x423B48A1L;
        int32_t l_1555[3];
        struct S0 l_1602 = {0x4FAFL,0xB539L,0xC7L,0x7A50L,0x9BL};
        int32_t *l_1631 = &l_1554;
        int32_t *l_1632 = &g_83.f1;
        const int8_t l_1636[5] = {0x94L,0x94L,0x94L,0x94L,0x94L};
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_1555[i] = (-8L);
        if (p_26.f1)
        { 
            const union U4 **l_1422 = &l_1421;
            int32_t l_1429 = (-1L);
            int32_t l_1432 = (-1L);
            int32_t l_1434 = 9L;
            int32_t l_1436 = 0x4F1236A6L;
            struct S0 l_1480[5] = {{1UL,0UL,0L,0x2954L,0xC2L},{1UL,0UL,0L,0x2954L,0xC2L},{1UL,0UL,0L,0x2954L,0xC2L},{1UL,0UL,0L,0x2954L,0xC2L},{1UL,0UL,0L,0x2954L,0xC2L}};
            const uint64_t *l_1502 = (void*)0;
            const uint64_t **l_1501 = &l_1502;
            const uint64_t ***l_1500 = &l_1501;
            const uint64_t ****l_1499 = &l_1500;
            int32_t *l_1505 = &l_1443;
            int32_t *l_1506 = &g_293[0][0][1];
            int32_t *l_1507[3];
            int16_t l_1508 = 0x3211L;
            int32_t l_1513 = 0xEEB7EC31L;
            uint16_t l_1517[2];
            int i;
            for (i = 0; i < 3; i++)
                l_1507[i] = &g_253.f1;
            for (i = 0; i < 2; i++)
                l_1517[i] = 3UL;
            (*l_1422) = l_1421;
            for (g_83.f3 = 0; (g_83.f3 == 23); g_83.f3 = safe_add_func_int32_t_s_s(g_83.f3, 1))
            { 
                uint16_t l_1440 = 0xFC6CL;
                union U5 *l_1450 = (void*)0;
                uint16_t ***** const l_1498[6][2] = {{&g_682[2][1][1],&g_682[2][1][1]},{&g_682[2][1][1],&g_682[2][1][1]},{&g_682[2][1][1],&g_682[2][1][1]},{&g_682[2][1][1],&g_682[2][1][1]},{&g_682[2][1][1],&g_682[2][1][1]},{&g_682[2][1][1],&g_682[2][1][1]}};
                int i, j;
            }
            ++l_1517[0];
        }
        else
        { 
            const union U3 *l_1526 = &g_176;
            int8_t ***l_1536 = &g_115;
            int8_t ***l_1538 = &l_1537;
            union U2 l_1539 = {0x1DEB55B6L};
            int32_t l_1546 = 0xE67FB44DL;
            int32_t l_1547 = (-1L);
            int32_t l_1548 = (-6L);
            int32_t l_1549 = (-1L);
            int32_t l_1550[6][6][2] = {{{3L,0x253A1FCAL},{9L,(-1L)},{0x253A1FCAL,8L},{0x76902FF4L,0x253A1FCAL},{0L,3L},{0L,0x253A1FCAL}},{{0x76902FF4L,8L},{0x253A1FCAL,(-1L)},{9L,0x253A1FCAL},{3L,0L},{0L,(-1L)},{9L,8L}},{{(-1L),8L},{9L,(-1L)},{0L,0L},{3L,0x253A1FCAL},{9L,(-1L)},{0x253A1FCAL,8L}},{{0x76902FF4L,0x253A1FCAL},{0L,3L},{0L,0x253A1FCAL},{0x76902FF4L,8L},{0x253A1FCAL,(-1L)},{9L,0x253A1FCAL}},{{3L,0L},{0L,(-1L)},{9L,8L},{(-1L),8L},{9L,(-1L)},{0L,0L}},{{3L,0x253A1FCAL},{9L,(-1L)},{0x253A1FCAL,8L},{0x76902FF4L,0x253A1FCAL},{0L,3L},{0L,0x253A1FCAL}}};
            uint16_t l_1556 = 0xC3F3L;
            int16_t *l_1575 = &g_83.f3;
            int64_t *l_1576 = &g_409[0].f2;
            int16_t l_1577[2];
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_1577[i] = (-1L);
            l_1540 = (safe_add_func_uint64_t_u_u((~((((safe_mul_func_int16_t_s_s((l_1525 != ((*g_1186) , l_1526)), (~(l_1528 == (g_1529 = (void*)0))))) , (safe_lshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s(((((*l_1536) = &p_29) == ((*l_1538) = l_1537)) ^ 0xAA2D1F73L), p_26.f0)), 0)), 9))) , l_1539) , (*p_29))), 0x43980D1E7D504DE3LL));
            for (g_253.f5 = 13; (g_253.f5 < 5); g_253.f5 = safe_sub_func_uint64_t_u_u(g_253.f5, 6))
            { 
                int32_t *l_1543 = &g_293[0][0][1];
                int32_t *l_1544 = &l_1511;
                int32_t *l_1545[5][5][7] = {{{(void*)0,&l_1516,&g_176.f0,&g_176.f0,&l_1516,(void*)0,&g_2},{&l_1512,&l_1515[2],&l_1512,&l_1439,&l_1512,&l_1515[2],&l_1512},{(void*)0,&g_176.f0,&g_2,&l_1516,&l_1516,&g_2,&g_176.f0},{&l_1510,&l_1515[2],&l_1512,&l_1515[2],&l_1510,&l_1515[2],&l_1512},{&l_1516,&l_1516,&g_2,&g_176.f0,(void*)0,(void*)0,&g_176.f0}},{{&l_1512,&l_1439,&l_1512,&l_1515[2],&l_1512,&l_1439,&l_1512},{&l_1516,&g_176.f0,&g_176.f0,&l_1516,(void*)0,&g_2,&g_2},{&l_1510,&l_1439,&l_1512,&l_1439,&l_1510,&l_1439,&l_1512},{(void*)0,&l_1516,&g_176.f0,&g_176.f0,&l_1516,(void*)0,&g_2},{&l_1512,&l_1515[2],&l_1512,&l_1439,&l_1512,&l_1515[2],&l_1512}},{{(void*)0,&g_176.f0,&g_2,&l_1516,&l_1516,&g_2,&g_176.f0},{&l_1510,&l_1515[2],&l_1512,&l_1515[2],&l_1510,&l_1515[2],&l_1512},{&l_1516,&l_1516,&g_2,&g_176.f0,(void*)0,(void*)0,&g_176.f0},{&l_1512,&l_1439,&l_1512,&l_1515[2],&l_1512,&l_1439,&l_1512},{&l_1516,&g_176.f0,&g_176.f0,&l_1516,(void*)0,&g_2,&g_2}},{{&l_1510,&l_1439,&l_1512,&l_1439,&l_1510,&l_1439,&l_1512},{(void*)0,&l_1516,&g_176.f0,&g_176.f0,&l_1516,(void*)0,&g_2},{&l_1512,&l_1515[2],&l_1512,&l_1439,&l_1512,&l_1515[2],&l_1512},{(void*)0,&g_176.f0,&g_2,&l_1516,&l_1516,&g_2,&g_176.f0},{&l_1510,&l_1515[2],&l_1512,&l_1515[2],&l_1510,&l_1515[2],&l_1512}},{{&l_1516,&l_1516,&g_2,&g_176.f0,(void*)0,(void*)0,&g_176.f0},{&l_1512,&l_1439,&l_1512,&l_1515[2],&l_1512,&l_1439,&l_1512},{&l_1516,&g_176.f0,&g_176.f0,&l_1516,(void*)0,&g_2,&g_2},{&l_1510,&l_1439,&l_1512,&l_1439,&l_1510,&l_1439,&l_1512},{(void*)0,&l_1516,&g_176.f0,&g_176.f0,&l_1516,(void*)0,&g_2}}};
                int32_t **l_1563 = &l_1414;
                struct S1 **l_1565 = &l_1564[0][0];
                int i, j, k;
                l_1556--;
                ++g_1560;
                (*l_1563) = &g_293[1][3][2];
                (*l_1565) = l_1564[0][0];
            }
            for (g_75 = 0; g_75 < 5; g_75 += 1)
            {
                l_1425[g_75] = &g_165;
            }
            if ((((safe_lshift_func_uint16_t_u_s((safe_mul_func_uint16_t_u_u((((g_703 == ((void*)0 != &l_1449)) , (((safe_rshift_func_uint16_t_u_u(p_27, 5)) , g_128) & (((**g_980) , ((safe_add_func_uint16_t_u_u(((((((*l_1576) &= (((+((((*l_1575) = l_1549) == (*l_1448)) || p_27)) <= p_26.f0) | p_27)) < (*l_1414)) , 0L) <= l_1539.f0) != p_26.f0), l_1577[0])) , g_397.f0)) , (*l_1414)))) <= g_130), (*g_829))), 12)) && l_1548) <= 0UL))
            { 
                struct S1 l_1580 = {0x9387L,-6L,0x81B11B5F89A24479LL,0xFCFEL,0x50L,0xB4L};
                int32_t *l_1589 = &g_1199;
                uint16_t ***l_1599 = &g_356[3];
                int32_t ***l_1607[1][5];
                struct S1 ***l_1615 = (void*)0;
                uint32_t l_1618 = 4UL;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 5; j++)
                        l_1607[i][j] = &g_312;
                }
                (*l_1448) = (((safe_mul_func_int16_t_s_s(((*l_1575) = 0x7A86L), (l_1580 , ((safe_mul_func_int16_t_s_s((l_1546 != (!p_28)), (((*l_1526) , (safe_rshift_func_uint16_t_u_s(((((*l_1414) = (((g_124 = ((safe_lshift_func_int8_t_s_u((*p_29), 2)) >= ((2UL != l_1549) <= 7UL))) & (-3L)) < p_28)) || 0xC292EB1BL) & l_1580.f3), p_27))) <= l_1580.f5))) && (-1L))))) != l_1580.f4) & 0x86D28F337ECCCA65LL);
                if ((*l_1448))
                { 
                    int32_t **l_1588[2];
                    uint16_t ***l_1598 = (void*)0;
                    struct S0 l_1601[3] = {{1UL,1UL,1L,0UL,0x8AL},{1UL,1UL,1L,0UL,0x8AL},{1UL,1UL,1L,0UL,0x8AL}};
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1588[i] = (void*)0;
                    l_1589 = &g_293[0][3][1];
                    (*l_1589) ^= (p_27 <= (((**g_1185) = (+(*g_1186))) == (safe_div_func_uint16_t_u_u((+(l_1540 ^ ((safe_lshift_func_int16_t_s_s(((l_1598 == (l_1600 = l_1599)) >= (*l_1448)), 12)) | ((*l_1575) = g_253.f1)))), p_28))));
                    g_397 = l_1601[1];
                    return (*l_1589);
                }
                else
                { 
                    int32_t ****l_1606[4][7][6] = {{{&l_1605,&l_1605,(void*)0,&l_1605,&l_1605,(void*)0},{&l_1605,&l_1605,(void*)0,&l_1605,&l_1605,(void*)0},{&l_1605,&l_1605,(void*)0,&l_1605,&l_1605,(void*)0},{&l_1605,&l_1605,(void*)0,&l_1605,&l_1605,(void*)0},{&l_1605,&l_1605,(void*)0,&l_1605,&l_1605,&l_1605},{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605},{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605}},{{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605},{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605},{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605},{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605},{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605},{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605},{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605}},{{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605},{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605},{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605},{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605},{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605},{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605},{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605}},{{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605},{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605},{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605},{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605},{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605},{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605},{&l_1605,&l_1605,&l_1605,&l_1605,&l_1605,&l_1605}}};
                    int8_t *l_1610 = &l_1559;
                    union U4 *l_1616 = &g_411;
                    int i, j, k;
                    g_397 = l_1602;
                    (*l_1448) = (((l_1618 = ((safe_mul_func_int8_t_s_s(((l_1607[0][4] = l_1605) != l_1605), (safe_rshift_func_int8_t_s_s((*p_29), (((*l_1610) = ((void*)0 != (*g_683))) , (l_1617 = (safe_add_func_uint64_t_u_u((((((*l_1576) |= ((safe_add_func_uint64_t_u_u((((((void*)0 != l_1615) >= 2UL) , l_1616) != (void*)0), (**g_1185))) ^ (*g_357))) >= 0x168B68357BA9D1F2LL) | p_27) ^ 0x03L), (*l_1589))))))))) | 0x7E7713CD21086C36LL)) < p_28) ^ 0xF9L);
                }
            }
            else
            { 
                struct S0 *l_1620 = &g_397;
                (*l_1620) = (l_1602 = l_1619[0]);
            }
        }
        (*l_1632) |= ((*l_1631) &= (safe_lshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_u((safe_div_func_int8_t_s_s(((0x86DCBB61L != ((p_26.f1 && ((*p_29) , p_26.f1)) & p_28)) | (safe_lshift_func_uint8_t_u_u(g_124, 7))), (safe_sub_func_uint64_t_u_u((*l_1448), (*g_1186))))), (*g_357))), 6)));
        for (g_83.f2 = (-6); (g_83.f2 != (-24)); g_83.f2 = safe_sub_func_int16_t_s_s(g_83.f2, 9))
        { 
            struct S0 *l_1635 = &g_397;
            int32_t *l_1637[3];
            int i;
            for (i = 0; i < 3; i++)
                l_1637[i] = (void*)0;
            if (p_27)
                break;
            (*l_1635) = l_1619[5];
            (*l_1632) ^= l_1636[1];
            l_1637[1] = &g_2;
        }
    }
    for (l_1510 = 6; (l_1510 >= 0); l_1510 -= 1)
    { 
        int8_t **l_1642 = &g_116[3][0];
        int8_t ***l_1643 = &g_115;
        uint32_t *l_1645 = (void*)0;
        uint32_t *l_1646 = &g_1560;
        int32_t *l_1653 = &g_253.f1;
        union U4 * const *l_1656 = &g_1529;
        int32_t l_1671 = 0x4AC75719L;
        int32_t l_1674 = 0x406C1510L;
        int16_t *l_1683 = (void*)0;
        int16_t *l_1684 = &l_1617;
        (*l_1414) = ((*l_1653) &= ((safe_rshift_func_int8_t_s_s(0x2EL, 5)) == ((((safe_add_func_int32_t_s_s(0x2F85C478L, (p_26.f1 , (((*l_1643) = l_1642) == (g_1644 = &p_29))))) != ((*l_1646)--)) , l_1649) && (safe_div_func_int32_t_s_s((!0x2A59101AL), p_28)))));
        (*l_1653) = (safe_add_func_int32_t_s_s(((l_1656 == &g_1529) == (safe_add_func_int32_t_s_s((((*l_1653) & ((*l_1414) = p_26.f1)) || ((((*g_1186) = 18446744073709551609UL) & (safe_lshift_func_int8_t_s_s((*p_29), ((safe_mod_func_uint8_t_u_u(248UL, g_1665)) || g_83.f1)))) == (*l_1653))), p_28))), 4294967289UL));
        for (g_130 = 0; (g_130 <= 6); g_130 += 1)
        { 
            uint16_t l_1666 = 0x0B16L;
            int32_t l_1672 = 3L;
            int32_t l_1673[3][4][5] = {{{0xEB83E38EL,0xEB83E38EL,9L,0xEB83E38EL,0xEB83E38EL},{(-1L),0xEB83E38EL,(-1L),(-1L),0xEB83E38EL},{0xEB83E38EL,(-1L),(-1L),0xEB83E38EL,(-1L)},{0xEB83E38EL,0xEB83E38EL,9L,0xEB83E38EL,0xEB83E38EL}},{{(-1L),0xEB83E38EL,(-1L),(-1L),0xEB83E38EL},{0xEB83E38EL,(-1L),(-1L),0xEB83E38EL,(-1L)},{0xEB83E38EL,0xEB83E38EL,9L,0xEB83E38EL,0xEB83E38EL},{(-1L),0xEB83E38EL,(-1L),(-1L),0xEB83E38EL}},{{0xEB83E38EL,(-1L),(-1L),0xEB83E38EL,(-1L)},{0xEB83E38EL,0xEB83E38EL,9L,0xEB83E38EL,0xEB83E38EL},{9L,(-1L),9L,9L,(-1L)},{(-1L),9L,9L,(-1L),9L}}};
            int i, j, k;
            (*l_1653) ^= l_1666;
            for (g_127 = 5; (g_127 >= 0); g_127 -= 1)
            { 
                int32_t *l_1667 = &g_293[0][0][1];
                int32_t *l_1668 = &l_1512;
                int32_t *l_1669 = &g_176.f3;
                int32_t *l_1670[6];
                uint32_t l_1675 = 18446744073709551606UL;
                int i;
                for (i = 0; i < 6; i++)
                    l_1670[i] = &g_1199;
                l_1675--;
                if (p_28)
                    break;
                for (g_338.f0 = 0; (g_338.f0 <= 2); g_338.f0 += 1)
                { 
                    int32_t *l_1678 = &l_1509;
                    int i, j, k;
                    l_1678 = &g_293[g_338.f0][(g_338.f0 + 2)][(g_338.f0 + 1)];
                    if (p_27)
                        continue;
                }
                for (p_28 = 6; (p_28 >= 2); p_28 -= 1)
                { 
                    int32_t * const l_1679 = &l_1673[2][3][3];
                    int32_t **l_1680 = &l_1667;
                    int i;
                    l_1673[2][2][1] = 1L;
                    (*l_1680) = l_1679;
                    l_1619[g_130] = l_1619[p_28];
                    g_1681 = g_1681;
                    if ((*l_1679))
                        break;
                }
            }
            (*l_1653) = (-1L);
        }
        (*l_1653) &= (((*l_1684) = p_26.f1) < 3UL);
    }
    if (((((*l_1692) = (((void*)0 != l_1419[3]) || (safe_add_func_int32_t_s_s(((((g_787++) <= g_83.f2) == (((void*)0 != g_1255) ^ (((safe_mul_func_int16_t_s_s(0x8085L, ((0x85A78ED0L > p_28) || (**g_1185)))) & 1UL) || p_26.f0))) >= 0x89C9C783L), 0xD602DB23L)))) == (*g_1186)) , p_26.f0))
    { 
        int16_t l_1695[2][7] = {{0x7FF1L,0x7FF1L,4L,0x7FF1L,0x7FF1L,4L,0x7FF1L},{0xB242L,0xF483L,0xF483L,0xB242L,0xF483L,0xF483L,0xB242L}};
        int32_t l_1700 = 0x9F435503L;
        union U2 l_1701[3][4] = {{{0x94F8615AL},{4294967295UL},{0x94F8615AL},{0x94F8615AL}},{{4294967295UL},{4294967295UL},{2UL},{4294967295UL}},{{4294967295UL},{0x94F8615AL},{0x94F8615AL},{4294967295UL}}};
        int64_t l_1702 = 0x67FDB884711381F9LL;
        int32_t *l_1703 = &g_253.f1;
        int i, j;
        (*l_1703) &= (g_165.f0 | (safe_mod_func_uint8_t_u_u(((*l_1414) = ((((l_1695[0][4] , (safe_rshift_func_uint16_t_u_u(0xD456L, 11))) != (safe_add_func_uint64_t_u_u(((*g_1186) = (1L | l_1700)), ((g_293[0][1][2] , (((l_1701[1][0] , g_293[2][1][0]) || p_28) && (*p_29))) == p_28)))) & g_293[0][0][1]) & l_1702)), 1L)));
        for (g_397.f0 = 9; (g_397.f0 <= 15); ++g_397.f0)
        { 
            int32_t *l_1708 = &g_293[2][2][0];
            struct S0 l_1709 = {0x82F7L,0xB109L,1L,0x605DL,-1L};
            struct S0 *l_1710 = &l_1619[0];
            (*l_1708) ^= (((safe_lshift_func_int16_t_s_u(g_409[0].f5, 6)) ^ ((*l_1703) |= (*p_29))) ^ 0x73L);
            (*l_1710) = l_1709;
        }
    }
    else
    { 
        int16_t l_1721 = 0xCB10L;
        int32_t **l_1722[3];
        struct S0 l_1726 = {65535UL,0UL,0x84L,0x71A8L,1L};
        struct S1 ***l_1727 = (void*)0;
        uint16_t l_1732 = 0xAC6BL;
        union U4 l_1768 = {18446744073709551608UL};
        uint64_t l_1776 = 0UL;
        union U5 l_1790[7][2][4] = {{{{0x66167D53L},{0x0684AA7EL},{0x66167D53L},{-8L}},{{0x0684AA7EL},{-1L},{-3L},{0L}}},{{{0L},{0xDF57DD33L},{2L},{-1L}},{{0x1B407A03L},{2L},{2L},{0x1B407A03L}}},{{{0L},{-8L},{-3L},{0x66167D53L}},{{0x0684AA7EL},{0xCF14DB88L},{0x66167D53L},{5L}}},{{{0x66167D53L},{5L},{-10L},{5L}},{{2L},{0xCF14DB88L},{0xDF57DD33L},{0x66167D53L}}},{{{0x8EF23B4FL},{-8L},{5L},{0x1B407A03L}},{{0xDF57DD33L},{2L},{-1L},{-1L}}},{{{0xDF57DD33L},{0xDF57DD33L},{5L},{0L}},{{0x8EF23B4FL},{-1L},{0xDF57DD33L},{-8L}}},{{{2L},{0x0684AA7EL},{-10L},{0xDF57DD33L}},{{0x66167D53L},{0x0684AA7EL},{0x66167D53L},{-8L}}}};
        union U3 l_1799 = {-1L};
        int32_t *****l_1825 = &g_1821;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_1722[i] = &l_1414;
        if ((g_83.f4 & ((g_1714[4] = (g_1713 = ((*g_1185) = (*g_1185)))) != (void*)0)))
        { 
            const struct S0 l_1715 = {1UL,2UL,0L,0UL,0xB7L};
            int32_t **l_1723 = &l_1414;
            struct S1 **l_1731 = &l_1564[0][0];
            struct S1 ***l_1730 = &l_1731;
            union U3 **l_1761 = &g_175;
            if ((l_1715 , (l_1716 , ((safe_lshift_func_int16_t_s_s(((safe_div_func_uint16_t_u_u((l_1715.f2 < (((l_1721 == (l_1722[0] != ((*l_1605) = l_1723))) ^ p_28) >= g_59)), (-9L))) , g_279[0][4]), 10)) | 255UL))))
            { 
                uint32_t l_1733[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_1733[i] = 0xAA5EAD35L;
                l_1733[1] ^= (p_26.f0 && (0x668D907966DA40D0LL <= ((4UL == ((-10L) == ((safe_add_func_uint64_t_u_u(((l_1726 , l_1727) == ((safe_add_func_int32_t_s_s(p_26.f1, p_28)) , l_1730)), l_1732)) || 65533UL))) > 1L)));
            }
            else
            { 
                uint32_t l_1738[5][7][4] = {{{0x4D2E1AFDL,0xA9BE70D8L,4294967295UL,1UL},{0x8A1564F4L,0xA9BE70D8L,1UL,4294967295UL},{1UL,0xA9BE70D8L,1UL,1UL},{0xA9BE70D8L,0xA9BE70D8L,1UL,4294967295UL},{0x4D2E1AFDL,0xA9BE70D8L,4294967295UL,1UL},{0x8A1564F4L,0xA9BE70D8L,1UL,4294967295UL},{1UL,0xA9BE70D8L,1UL,1UL}},{{0xA9BE70D8L,0xA9BE70D8L,1UL,4294967295UL},{0x4D2E1AFDL,0xA9BE70D8L,4294967295UL,1UL},{0x8A1564F4L,0xA9BE70D8L,1UL,4294967295UL},{1UL,0xA9BE70D8L,1UL,1UL},{0xA9BE70D8L,0xA9BE70D8L,1UL,4294967295UL},{0x4D2E1AFDL,0xA9BE70D8L,4294967295UL,1UL},{0x8A1564F4L,0xA9BE70D8L,1UL,4294967295UL}},{{1UL,0xA9BE70D8L,1UL,1UL},{0xA9BE70D8L,0xA9BE70D8L,1UL,4294967295UL},{0x4D2E1AFDL,0xA9BE70D8L,4294967295UL,1UL},{0x8A1564F4L,0xA9BE70D8L,1UL,4294967295UL},{1UL,0xA9BE70D8L,1UL,1UL},{0xA9BE70D8L,0xA9BE70D8L,1UL,4294967295UL},{0x4D2E1AFDL,0xA9BE70D8L,4294967295UL,1UL}},{{0x8A1564F4L,0xA9BE70D8L,1UL,4294967295UL},{1UL,0xA9BE70D8L,1UL,1UL},{0xA9BE70D8L,0xA9BE70D8L,1UL,4294967295UL},{0x4D2E1AFDL,0xA9BE70D8L,4294967295UL,1UL},{0x8A1564F4L,0xA9BE70D8L,1UL,4294967295UL},{1UL,0xA9BE70D8L,1UL,1UL},{0xA9BE70D8L,0xA9BE70D8L,1UL,4294967295UL}},{{0x4D2E1AFDL,0xA9BE70D8L,4294967295UL,1UL},{0x8A1564F4L,0xA9BE70D8L,1UL,4294967295UL},{1UL,0xA9BE70D8L,1UL,1UL},{0xA9BE70D8L,0xA9BE70D8L,1UL,4294967295UL},{0x4D2E1AFDL,0xA9BE70D8L,4294967295UL,1UL},{0x8A1564F4L,0xA9BE70D8L,1UL,4294967295UL},{1UL,0xA9BE70D8L,1UL,1UL}}};
                uint32_t *l_1752 = (void*)0;
                uint32_t *l_1753 = (void*)0;
                uint32_t *l_1754 = &l_1738[1][2][2];
                struct S1 **l_1758[2][2] = {{&l_1564[0][1],&l_1564[0][1]},{&l_1564[0][1],&l_1564[0][1]}};
                struct S1 **l_1759[7][2] = {{&g_252,&g_252},{&g_252,&g_252},{&g_252,&g_252},{&g_252,&g_252},{&g_252,&g_252},{&g_252,&g_252},{&g_252,&g_252}};
                struct S1 **l_1760 = &l_1564[0][0];
                int i, j, k;
                for (g_91 = 5; (g_91 <= 29); g_91 = safe_add_func_uint32_t_u_u(g_91, 1))
                { 
                    struct S0 l_1736 = {0x6FDEL,0x17D6L,0xDAL,65535UL,-1L};
                    struct S0 *l_1737 = &g_397;
                    (*l_1737) = l_1736;
                    if (l_1736.f1)
                        continue;
                    (***l_1605) = p_26.f1;
                    return l_1738[3][6][2];
                }
                g_253.f1 &= (safe_sub_func_uint64_t_u_u(p_26.f0, ((**g_980) , ((safe_lshift_func_uint8_t_u_s(0xB2L, 6)) <= (p_26.f1 , (safe_lshift_func_int16_t_s_s((+(safe_sub_func_uint16_t_u_u(0xAF0BL, ((safe_div_func_uint16_t_u_u((((*l_1754) ^= (((safe_sub_func_int32_t_s_s(p_28, ((p_28 , p_27) > p_28))) , 0x09E4L) != (*g_829))) && 0x039EB00DL), g_2)) || p_26.f1)))), 10)))))));
                for (l_1559 = 0; (l_1559 != 6); l_1559 = safe_add_func_uint32_t_u_u(l_1559, 3))
                { 
                    uint32_t l_1757[5][1][6];
                    int i, j, k;
                    for (i = 0; i < 5; i++)
                    {
                        for (j = 0; j < 1; j++)
                        {
                            for (k = 0; k < 6; k++)
                                l_1757[i][j][k] = 4294967288UL;
                        }
                    }
                    return l_1757[3][0][1];
                }
                (*l_1760) = (*g_410);
            }
            (*l_1761) = (void*)0;
            for (g_129 = 0; (g_129 == 21); g_129++)
            { 
                return g_401.f0;
            }
        }
        else
        { 
            union U3 l_1766[6] = {{-4L},{-4L},{-4L},{-4L},{-4L},{-4L}};
            struct S0 * const l_1767 = (void*)0;
            int32_t l_1771 = 0L;
            int32_t l_1772 = (-5L);
            int32_t l_1773 = 8L;
            int32_t l_1774 = 0xE2CDD859L;
            union U3 **l_1779[1];
            uint8_t l_1786 = 0x43L;
            struct S1 *** const *l_1794 = &l_1727;
            uint32_t l_1795 = 0x2C0E45DFL;
            int64_t l_1796 = (-1L);
            uint32_t *l_1798 = &g_473.f0;
            int8_t l_1800 = 0x85L;
            int32_t l_1801 = (-5L);
            uint16_t l_1808 = 65535UL;
            int i;
            for (i = 0; i < 1; i++)
                l_1779[i] = &g_175;
            (*l_1414) = (((safe_sub_func_int32_t_s_s((l_1766[2] , 1L), (((l_1767 == (*g_282)) , l_1768) , (0x7A87L == ((safe_mul_func_int8_t_s_s(1L, 0x66L)) != p_26.f1))))) , (-10L)) && p_28);
            l_1776--;
            if (g_127)
                goto lbl_1787;
            l_1780 = &g_176;
            if ((safe_div_func_int32_t_s_s(p_26.f0, (safe_rshift_func_uint16_t_u_u(((*g_357) = (((g_1185 = &g_1713) != ((p_27 && (l_1786 , ((*g_1713) ^= 0x051579E47D21C066LL))) , &g_1714[4])) != l_1766[2].f4)), p_28)))))
            { 
lbl_1787:
                (*l_1414) = p_26.f0;
                l_1801 ^= (l_1515[0] = ((*l_1414) = (l_1767 == ((safe_lshift_func_uint8_t_u_s(((l_1790[5][0][3] , (((l_1800 &= ((safe_rshift_func_int16_t_s_s((g_1665 == ((*g_981) , 0L)), 13)) && l_1766[2].f3)) && 0x0B06AAE9L) && p_28)) , p_28), 5)) , (void*)0))));
                for (l_1796 = (-18); (l_1796 <= (-12)); l_1796++)
                { 
                    l_1511 ^= (safe_mod_func_int32_t_s_s((safe_add_func_uint16_t_u_u((((((*l_1692) = p_28) , (void*)0) != (void*)0) <= 0x2183A49BL), ((p_27 , (p_27 <= (((*g_282) = (*g_282)) == &g_397))) < l_1766[2].f0))), p_28));
                    (*g_980) = (*g_980);
                    --l_1808;
                    (*g_980) = (*g_980);
                }
            }
            else
            { 
                (*g_980) = &p_26;
                for (g_292 = 2; (g_292 <= 6); g_292 += 1)
                { 
                    int i;
                    return g_1409[g_292];
                }
            }
        }
        g_1826 = ((*l_1414) = ((g_1560 &= (0UL <= ((safe_mul_func_int8_t_s_s((((*l_1825) = ((safe_rshift_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s(0xCEL, (safe_mod_func_int16_t_s_s((safe_add_func_int16_t_s_s((((l_1823 = g_1821) == (void*)0) , ((safe_unary_minus_func_int64_t_s(0L)) & (*p_29))), ((l_1726 = g_397) , p_26.f1))), 1UL)))) , (**g_115)), (*p_29))) , (void*)0)) != &l_1605), p_27)) | 5UL))) , 0x3BECB004L));
    }
    for (g_397.f4 = 0; (g_397.f4 <= 2); g_397.f4 += 1)
    { 
        uint16_t **l_1832 = &g_357;
        uint16_t **l_1833[2];
        int32_t l_1845 = 0x20BA1FEDL;
        int32_t l_1847 = 0x93B7F286L;
        uint8_t l_1860 = 255UL;
        int32_t l_1876 = 0x11C9CE79L;
        int32_t l_1877 = 0x7A2AA95FL;
        int32_t l_1878 = 0x82D68E23L;
        int32_t l_1880[6][7][2] = {{{0xBCED74E1L,0xCB84FFE5L},{0x62FA53EDL,(-1L)},{9L,0xEA290A21L},{0xEF9CF2DFL,(-1L)},{0L,0x4A1DC1CAL},{0xCB84FFE5L,0xB0A44996L},{1L,0L}},{{0x12F0511BL,0x12F0511BL},{1L,0x0E347147L},{0xEA290A21L,0L},{(-3L),0L},{(-1L),(-3L)},{0xE2B75331L,0x7FDEA049L},{0xE2B75331L,(-3L)}},{{(-1L),0L},{(-3L),0L},{0xEA290A21L,0x0E347147L},{1L,0x12F0511BL},{0x12F0511BL,0L},{1L,0xB0A44996L},{0xCB84FFE5L,0x4A1DC1CAL}},{{0L,(-1L)},{0xEF9CF2DFL,0xEA290A21L},{9L,(-1L)},{0x62FA53EDL,0xCB84FFE5L},{0xBCED74E1L,0x7AD0DFD2L},{(-5L),0xFED629A5L},{(-1L),0x299DC457L}},{{0xB0A44996L,0x299DC457L},{(-1L),0xFED629A5L},{(-5L),0x7AD0DFD2L},{0xBCED74E1L,0xCB84FFE5L},{0x62FA53EDL,(-1L)},{9L,0xEA290A21L},{0xEF9CF2DFL,(-1L)}},{{0L,0x4A1DC1CAL},{0xCB84FFE5L,0xB0A44996L},{1L,0L},{0x12F0511BL,0x12F0511BL},{1L,0x0E347147L},{0xEA290A21L,0L},{(-3L),0L}}};
        uint8_t l_1882 = 0UL;
        const struct S0 *l_1904 = &g_397;
        struct S1 l_1909 = {0xDA52L,0x0BDF7FBFL,0x7D38A176080292A2LL,0x8143L,1L,1L};
        int16_t l_1910 = 0x2125L;
        struct S1 ***l_1939[3];
        struct S1 ****l_1938 = &l_1939[1];
        int32_t l_1989[6][1] = {{0x7E88B3C5L},{0x7E88B3C5L},{1L},{0x7E88B3C5L},{0x7E88B3C5L},{1L}};
        int32_t l_2029[7];
        struct S0 l_2043 = {65535UL,7UL,3L,0x8A7AL,0xE8L};
        const union U2 *l_2047[7];
        int64_t l_2105 = 0xFF1C73263BB6FCE1LL;
        union U3 l_2136[4][3] = {{{0xD8142B0CL},{1L},{-10L}},{{0x50E3CEE9L},{1L},{0x50E3CEE9L}},{{0x1B9F6C78L},{0xD8142B0CL},{-10L}},{{0x1B9F6C78L},{0x1B9F6C78L},{0xD8142B0CL}}};
        int8_t l_2153 = 0x5FL;
        int32_t *l_2156[3][6] = {{&l_2029[4],(void*)0,(void*)0,&l_2029[4],&l_2029[4],(void*)0},{&l_2029[4],&l_2029[4],(void*)0,(void*)0,&l_2029[4],&l_2029[4]},{&l_2029[4],(void*)0,(void*)0,&l_2029[4],&l_2029[4],(void*)0}};
        int8_t l_2184 = 0L;
        int32_t ***l_2202 = &g_312;
        int8_t l_2212[7];
        int16_t l_2235 = 0x4BD8L;
        const int64_t l_2237 = 0x158159E85B977AC5LL;
        uint8_t l_2274 = 0x0FL;
        struct S0 ***l_2288 = &g_282;
        union U4 l_2294 = {1UL};
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1833[i] = (void*)0;
        for (i = 0; i < 3; i++)
            l_1939[i] = (void*)0;
        for (i = 0; i < 7; i++)
            l_2029[i] = 0x15B39578L;
        for (i = 0; i < 7; i++)
            l_2047[i] = &g_338;
        for (i = 0; i < 7; i++)
            l_2212[i] = (-1L);
    }
    for (g_176.f3 = (-29); (g_176.f3 != 16); g_176.f3 = safe_add_func_int32_t_s_s(g_176.f3, 5))
    { 
        int8_t l_2357 = 0L;
        int8_t *l_2368 = (void*)0;
        int8_t *l_2369 = &g_83.f5;
        union U3 l_2378 = {0L};
        int32_t l_2388 = (-1L);
        int32_t l_2390 = (-7L);
        int32_t l_2393 = 0xA01AADC9L;
        int32_t l_2394 = 0xF4B1FA80L;
        int32_t l_2396[3];
        int16_t l_2406 = 0x35CBL;
        uint8_t l_2441 = 255UL;
        int32_t *l_2445 = &l_1985[4][0][5];
        union U2 l_2515[5][6][2] = {{{{0xDEA8E507L},{4294967288UL}},{{4294967294UL},{0xDEA8E507L}},{{0x7CA54654L},{0x7CA54654L}},{{0xDEA8E507L},{4294967294UL}},{{4294967295UL},{0x7CA54654L}},{{4294967294UL},{0x7CA54654L}}},{{{4294967295UL},{4294967294UL}},{{0xDEA8E507L},{0xDEA8E507L}},{{0xDEA8E507L},{4294967294UL}},{{4294967295UL},{0x7CA54654L}},{{4294967294UL},{0x7CA54654L}},{{4294967295UL},{4294967294UL}}},{{{0xDEA8E507L},{0xDEA8E507L}},{{0xDEA8E507L},{4294967294UL}},{{4294967295UL},{0x7CA54654L}},{{4294967294UL},{0x7CA54654L}},{{4294967295UL},{4294967294UL}},{{0xDEA8E507L},{0xDEA8E507L}}},{{{0xDEA8E507L},{4294967294UL}},{{4294967295UL},{0x7CA54654L}},{{4294967294UL},{0x7CA54654L}},{{4294967295UL},{4294967294UL}},{{0xDEA8E507L},{0xDEA8E507L}},{{0xDEA8E507L},{4294967294UL}}},{{{4294967295UL},{0x7CA54654L}},{{4294967294UL},{0x7CA54654L}},{{4294967295UL},{4294967294UL}},{{0xDEA8E507L},{0xDEA8E507L}},{{0xDEA8E507L},{4294967294UL}},{{4294967295UL},{0x7CA54654L}}}};
        const union U4 ***l_2517[1][1][4];
        const union U4 ****l_2516 = &l_2517[0][0][3];
        uint32_t l_2519[2][5] = {{0UL,0UL,0UL,0UL,0UL},{0x1CFF7239L,0x1CFF7239L,0x1CFF7239L,0x1CFF7239L,0x1CFF7239L}};
        struct S1 *l_2562[1];
        int32_t l_2566 = (-1L);
        const uint32_t l_2582 = 0x94B254AEL;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_2396[i] = 7L;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 4; k++)
                    l_2517[i][j][k] = (void*)0;
            }
        }
        for (i = 0; i < 1; i++)
            l_2562[i] = &g_2563;
    }
    return p_27;
}



static union U5  func_30(int32_t  p_31, int8_t * p_32, uint32_t * p_33, uint32_t * p_34, union U3  p_35)
{ 
    uint16_t *l_909 = &g_397.f0;
    int32_t l_910 = (-8L);
    int32_t *l_913 = (void*)0;
    int32_t l_928 = (-1L);
    int64_t l_929 = (-1L);
    int32_t l_930 = 0xAB940E51L;
    uint32_t l_931 = 4294967295UL;
    int32_t l_949 = (-1L);
    int32_t l_950[1];
    uint16_t *****l_956 = &g_682[0][0][0];
    uint16_t l_968 = 0xE3C1L;
    union U4 l_975 = {0xCA01A67EL};
    struct S0 *l_992[4][3][6] = {{{&g_397,&g_397,&g_397,&g_397,&g_397,(void*)0},{&g_397,(void*)0,&g_397,&g_397,&g_397,&g_397},{&g_397,(void*)0,(void*)0,&g_397,&g_397,(void*)0}},{{&g_397,&g_397,(void*)0,&g_397,(void*)0,(void*)0},{&g_397,&g_397,(void*)0,&g_397,(void*)0,&g_397},{&g_397,&g_397,&g_397,&g_397,&g_397,(void*)0}},{{&g_397,(void*)0,&g_397,&g_397,&g_397,&g_397},{&g_397,(void*)0,(void*)0,&g_397,&g_397,(void*)0},{&g_397,&g_397,(void*)0,&g_397,(void*)0,(void*)0}},{{&g_397,&g_397,(void*)0,&g_397,(void*)0,&g_397},{&g_397,&g_397,&g_397,&g_397,&g_397,(void*)0},{&g_397,(void*)0,&g_397,&g_397,&g_397,&g_397}}};
    struct S1 l_1082 = {1UL,0xF89BB716L,0x3D2155C1A41FAD9DLL,0xBD67L,-6L,0L};
    uint64_t *l_1129 = &g_91;
    uint64_t *l_1130 = &g_130;
    union U2 *l_1138 = &g_473;
    uint32_t l_1149 = 4294967295UL;
    int8_t l_1170 = (-3L);
    union U5 *l_1172[3];
    uint8_t *l_1219 = &g_787;
    uint16_t l_1265 = 65528UL;
    int64_t l_1284 = 0x07663DE8A23F8233LL;
    uint32_t l_1285[7][1] = {{0xD2D5F0CDL},{0xFC24472FL},{0xD2D5F0CDL},{0xFC24472FL},{0xD2D5F0CDL},{0xFC24472FL},{0xD2D5F0CDL}};
    const uint8_t l_1315[3] = {255UL,255UL,255UL};
    int8_t **l_1344 = (void*)0;
    int64_t l_1378 = 4L;
    int32_t l_1397 = 1L;
    int32_t *l_1407[4];
    int8_t l_1408 = 0x9AL;
    uint32_t l_1410 = 4UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_950[i] = 1L;
    for (i = 0; i < 3; i++)
        l_1172[i] = &g_1040;
    for (i = 0; i < 4; i++)
        l_1407[i] = &g_83.f1;
    for (g_83.f1 = 0; (g_83.f1 <= (-22)); --g_83.f1)
    { 
        int16_t *l_894[4][4];
        int32_t l_895[6] = {0x2B9CD2A0L,6L,0x2B9CD2A0L,0x2B9CD2A0L,6L,0x2B9CD2A0L};
        const struct S0 l_896 = {0x8225L,0x7F26L,0x2AL,65535UL,0x17L};
        int32_t *l_911[7][1] = {{&l_910},{&g_83.f1},{&l_910},{&g_83.f1},{&l_910},{&g_83.f1},{&l_910}};
        union U2 *l_914 = &g_338;
        int32_t l_997 = 0xC67B1C4AL;
        int8_t l_1004[5][5] = {{0x07L,0x07L,(-1L),0x07L,0x07L},{1L,0x27L,1L,1L,0x27L},{0x07L,(-4L),(-4L),0x07L,(-4L)},{0x27L,0x27L,0xEDL,0x27L,0x27L},{(-4L),0x07L,(-4L),(-4L),0x07L}};
        int16_t l_1012[3][7] = {{1L,0x04A8L,7L,7L,0x04A8L,1L,0x04A8L},{7L,(-2L),(-2L),7L,8L,7L,(-2L)},{1L,1L,(-2L),0x04A8L,(-2L),1L,1L}};
        int8_t l_1027 = (-4L);
        int32_t * const l_1041 = &l_997;
        uint64_t **l_1090 = (void*)0;
        uint64_t ***l_1089 = &l_1090;
        uint16_t l_1107 = 65535UL;
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 4; j++)
                l_894[i][j] = &g_253.f3;
        }
        for (p_35.f3 = (-22); (p_35.f3 < 2); ++p_35.f3)
        { 
            int32_t **l_893[5][5][5] = {{{(void*)0,(void*)0,&g_313,&g_313,&g_313},{&g_313,&g_313,&g_313,(void*)0,(void*)0},{&g_313,&g_313,&g_313,(void*)0,(void*)0},{&g_313,(void*)0,&g_313,&g_313,&g_313},{&g_313,(void*)0,&g_313,(void*)0,&g_313}},{{&g_313,&g_313,&g_313,&g_313,&g_313},{&g_313,&g_313,&g_313,&g_313,(void*)0},{&g_313,&g_313,&g_313,&g_313,&g_313},{&g_313,&g_313,&g_313,&g_313,&g_313},{&g_313,(void*)0,&g_313,&g_313,&g_313}},{{&g_313,&g_313,(void*)0,(void*)0,(void*)0},{&g_313,(void*)0,(void*)0,&g_313,(void*)0},{&g_313,&g_313,(void*)0,&g_313,&g_313},{&g_313,&g_313,(void*)0,&g_313,(void*)0},{&g_313,&g_313,&g_313,&g_313,&g_313}},{{&g_313,&g_313,&g_313,&g_313,&g_313},{&g_313,(void*)0,&g_313,(void*)0,(void*)0},{&g_313,(void*)0,(void*)0,&g_313,&g_313},{&g_313,&g_313,&g_313,&g_313,&g_313},{&g_313,&g_313,&g_313,&g_313,&g_313}},{{&g_313,(void*)0,&g_313,&g_313,&g_313},{&g_313,&g_313,&g_313,&g_313,&g_313},{&g_313,(void*)0,&g_313,(void*)0,&g_313},{&g_313,&g_313,(void*)0,&g_313,(void*)0},{&g_313,&g_313,&g_313,(void*)0,&g_313}}};
            int i, j, k;
            g_313 = &p_31;
            (*g_313) = ((void*)0 == l_894[1][2]);
        }
    }
    if ((safe_add_func_uint64_t_u_u(((*l_1130) = ((*l_1129) = g_411.f0)), (&g_176 == (void*)0))))
    { 
        uint32_t l_1131 = 0x8DE9710BL;
        union U2 *l_1137 = &g_338;
        int32_t *l_1146 = &g_293[0][0][1];
        int32_t *l_1150 = &l_1082.f1;
        (*l_1146) &= (l_1131 , ((l_1082 , (safe_mul_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(((~(l_1137 == l_1138)) == ((*l_1129) = (safe_sub_func_uint16_t_u_u(l_1131, 0xE5D9L)))), (+(safe_mod_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(g_83.f3, l_1131)), g_388))))), 0xE7E7L))) || l_1131));
        (*l_1150) = (l_1149 = ((*l_1146) = (safe_rshift_func_uint16_t_u_u(65528UL, 15))));
    }
    else
    { 
        struct S0 **l_1151 = &l_992[0][0][0];
        struct S0 ***l_1152 = &l_1151;
        struct S0 ***l_1153 = &g_282;
        int32_t l_1154 = 0xF5357DAFL;
        int32_t *l_1155 = &g_176.f0;
        int32_t *l_1156[5][6][5] = {{{&g_176.f0,&l_910,&l_1082.f1,&l_910,&g_176.f0},{&g_2,&g_253.f1,&l_910,&g_253.f1,&g_2},{&g_176.f0,&l_910,&l_1082.f1,&l_910,&g_176.f0},{&g_2,&g_253.f1,&l_910,&g_253.f1,&g_2},{&g_176.f0,&l_910,&l_1082.f1,&l_910,&g_176.f0},{&g_2,&g_253.f1,&l_910,&g_253.f1,&g_2}},{{&g_176.f0,&l_910,&l_1082.f1,&l_910,&g_176.f0},{&g_2,&g_253.f1,&l_910,&g_253.f1,&g_2},{&g_176.f0,&l_910,&l_1082.f1,&l_910,&g_176.f0},{&g_2,&g_253.f1,&l_910,&g_253.f1,&g_2},{&g_176.f0,&l_928,&l_950[0],&l_928,&l_910},{&l_950[0],&l_950[0],&l_930,&l_950[0],&l_950[0]}},{{&l_910,&l_928,&l_950[0],&l_928,&l_910},{&l_950[0],&l_950[0],&l_930,&l_950[0],&l_950[0]},{&l_910,&l_928,&l_950[0],&l_928,&l_910},{&l_950[0],&l_950[0],&l_930,&l_950[0],&l_950[0]},{&l_910,&l_928,&l_950[0],&l_928,&l_910},{&l_950[0],&l_950[0],&l_930,&l_950[0],&l_950[0]}},{{&l_910,&l_928,&l_950[0],&l_928,&l_910},{&l_950[0],&l_950[0],&l_930,&l_950[0],&l_950[0]},{&l_910,&l_928,&l_950[0],&l_928,&l_910},{&l_950[0],&l_950[0],&l_930,&l_950[0],&l_950[0]},{&l_910,&l_928,&l_950[0],&l_928,&l_910},{&l_950[0],&l_950[0],&l_930,&l_950[0],&l_950[0]}},{{&l_910,&l_928,&l_950[0],&l_928,&l_910},{&l_950[0],&l_950[0],&l_930,&l_950[0],&l_950[0]},{&l_910,&l_928,&l_950[0],&l_928,&l_910},{&l_950[0],&l_950[0],&l_930,&l_950[0],&l_950[0]},{&l_910,&l_928,&l_950[0],&l_928,&l_910},{&l_950[0],&l_950[0],&l_930,&l_950[0],&l_950[0]}}};
        uint16_t l_1163[4][1][5] = {{{0xB578L,0xB578L,0xA360L,0xB578L,0xB578L}},{{0x98A5L,65535UL,0x98A5L,0x98A5L,65535UL}},{{0xB578L,0xF9FBL,0xF9FBL,0xB578L,0xF9FBL}},{{65535UL,65535UL,1UL,65535UL,65535UL}}};
        int64_t *l_1164 = &g_409[0].f2;
        int i, j, k;
        g_409[0].f1 |= ((p_35.f4 || (((g_411 , ((*l_1152) = l_1151)) != ((*l_1153) = &g_283)) == ((g_293[0][0][1] || l_1154) >= p_31))) >= (*p_33));
        l_928 ^= (safe_mul_func_uint8_t_u_u(((safe_add_func_uint64_t_u_u(g_50[0], ((safe_mul_func_int64_t_s_s(((*l_1164) = l_1163[1][0][2]), (0xD47B2011L > ((p_35.f0 == (~(-1L))) < p_31)))) ^ ((((safe_sub_func_int16_t_s_s(((safe_mul_func_uint8_t_u_u((0x747493C0L & p_35.f2), p_35.f0)) && l_1170), 65530UL)) <= (*p_34)) == p_35.f0) || g_83.f2)))) && (-2L)), 1UL));
    }
    for (g_91 = 0; (g_91 <= 3); g_91 += 1)
    { 
        union U5 *l_1171[4][6] = {{&g_56[0][1],(void*)0,&g_165,(void*)0,&g_56[0][1],&g_56[0][1]},{&g_135,(void*)0,(void*)0,&g_135,&g_1040,&g_135},{&g_135,&g_1040,&g_135,(void*)0,(void*)0,&g_135},{&g_56[0][1],&g_56[0][1],(void*)0,&g_165,(void*)0,&g_56[0][1]}};
        int32_t l_1181 = 0xD05F6D21L;
        struct S0 l_1182 = {1UL,0x0F0DL,-2L,0xE82EL,-1L};
        int i, j;
        p_31 |= ((l_1171[3][5] == ((*g_980) = l_1172[1])) < (((safe_lshift_func_int8_t_s_u(p_35.f0, 5)) | p_35.f2) == ((safe_mul_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u(((((**g_115) &= l_1181) && (-1L)) <= l_1181), 0x16B7L)), 0L)) >= l_1181)));
        g_397 = l_1182;
        return (*g_981);
    }
    for (p_31 = 0; (p_31 == (-9)); --p_31)
    { 
        uint64_t ***l_1187 = &g_1185;
        int32_t *l_1188 = &l_930;
        struct S0 l_1211 = {0xE5A7L,0x0361L,-1L,3UL,3L};
        int32_t l_1231[2][3][5] = {{{0L,0xAC781F3DL,0x091FA661L,0xAC781F3DL,0L},{0xD5FC36D8L,0xAC781F3DL,1L,0L,1L},{1L,1L,0x091FA661L,0L,0x74197DC8L}},{{0xAC781F3DL,0xD5FC36D8L,0xD5FC36D8L,0xAC781F3DL,1L},{0xAC781F3DL,0L,0x8BBC2E45L,0x8BBC2E45L,0L},{1L,0xD5FC36D8L,0x8BBC2E45L,0x091FA661L,0x091FA661L}}};
        int64_t l_1240[3][7] = {{(-2L),(-2L),(-1L),(-1L),(-2L),(-2L),(-1L)},{(-7L),5L,(-7L),5L,(-7L),5L,(-7L)},{(-2L),(-1L),(-1L),(-2L),(-2L),(-1L),(-1L)}};
        uint16_t **l_1258 = &g_908;
        struct S1 l_1299 = {65529UL,0x56C5820FL,-5L,-1L,0x99L,-1L};
        uint64_t l_1302 = 0xBB8F4CD55CFAD9FFLL;
        union U2 *l_1313 = &g_338;
        union U4 l_1384 = {5UL};
        int32_t l_1398 = 0xD8907D99L;
        int i, j, k;
        if (((*l_1188) = (((*l_1187) = g_1185) != &g_1186)))
        { 
            uint32_t l_1197[7] = {2UL,0xEE125C8EL,2UL,2UL,0xEE125C8EL,2UL,2UL};
            int32_t *l_1198 = &g_83.f1;
            int32_t l_1208[6];
            union U2 l_1212 = {4294967293UL};
            union U2 **l_1214 = &l_1138;
            int32_t l_1228 = 0x82127EFDL;
            int32_t l_1232 = (-8L);
            int32_t l_1237 = 0x419331B6L;
            int32_t l_1238 = (-1L);
            int32_t l_1239 = 0x7B789292L;
            int32_t l_1241 = 0x7F62F13DL;
            int32_t l_1260 = 0xBFF22818L;
            int i;
            for (i = 0; i < 6; i++)
                l_1208[i] = (-8L);
            if (((*l_1198) ^= (safe_mul_func_uint8_t_u_u(((safe_rshift_func_int16_t_s_u((g_473.f0 == (*l_1188)), 1)) < ((((((**g_1185) , &l_1187) == &l_1187) | (((*l_1188) && ((safe_mul_func_uint16_t_u_u(0xF9E3L, (*l_1188))) >= l_1197[3])) == 9UL)) == 1L) <= 0x57C227E1L)), l_1197[2]))))
            { 
                uint8_t l_1217 = 1UL;
                int32_t l_1218 = 0x34126D00L;
                int32_t l_1230 = (-5L);
                int32_t l_1233 = 0x1BAE2DC9L;
                int32_t l_1234 = 0x6997F22BL;
                int32_t l_1235 = 0xEC04F1CBL;
                int32_t l_1236[7][5][7] = {{{1L,0x505242C0L,0x505242C0L,1L,(-1L),(-1L),5L},{0xC428B3FDL,6L,0xD7C4FAF4L,1L,1L,0x5187D266L,0xD9EFFAF0L},{(-8L),0x3F7D2C11L,(-10L),(-1L),0L,6L,5L},{0xD9EFFAF0L,1L,0L,0L,1L,0xD9EFFAF0L,(-10L)},{0xD9EFFAF0L,(-8L),0x5187D266L,0x3F7D2C11L,0L,(-5L),0xEAF60D81L}},{{(-8L),5L,0xEAF60D81L,0x505242C0L,0xC428B3FDL,0xB3FD40D6L,0L},{0xC428B3FDL,(-8L),(-1L),(-2L),(-2L),(-1L),(-8L)},{1L,1L,(-1L),0xB3FD40D6L,(-1L),(-2L),0x5187D266L},{1L,0x3F7D2C11L,0xEAF60D81L,6L,(-1L),0xD7C4FAF4L,0x505242C0L},{(-1L),6L,0x5187D266L,0xB3FD40D6L,0xEAF60D81L,0xEAF60D81L,0xB3FD40D6L}},{{0L,0x505242C0L,0L,(-2L),0xEAF60D81L,0xC428B3FDL,1L},{0x3F7D2C11L,0xD7C4FAF4L,(-10L),0x505242C0L,(-1L),1L,(-5L)},{0x505242C0L,(-10L),0xD7C4FAF4L,0x3F7D2C11L,(-1L),0xC428B3FDL,0xC428B3FDL},{(-2L),0L,0x505242C0L,0L,(-2L),0xEAF60D81L,0xC428B3FDL},{0xB3FD40D6L,0x5187D266L,6L,(-1L),0xC428B3FDL,0xD7C4FAF4L,(-5L)}},{{6L,0xEAF60D81L,0x3F7D2C11L,1L,0L,(-2L),1L},{0xB3FD40D6L,(-1L),1L,1L,1L,(-1L),0xB3FD40D6L},{(-2L),(-1L),(-8L),0xC428B3FDL,0L,0xB3FD40D6L,0x505242C0L},{0x505242C0L,0xEAF60D81L,5L,(-8L),1L,(-5L),0x5187D266L},{0x3F7D2C11L,0x5187D266L,(-8L),0xD9EFFAF0L,(-1L),0xD9EFFAF0L,(-8L)}},{{0L,0L,1L,0xD9EFFAF0L,(-10L),6L,0L},{(-1L),(-10L),0x3F7D2C11L,(-8L),0x505242C0L,0x5187D266L,0xEAF60D81L},{1L,0xD7C4FAF4L,6L,0xC428B3FDL,(-10L),(-1L),(-10L)},{1L,0x505242C0L,0x505242C0L,1L,(-1L),(-1L),5L},{0xC428B3FDL,6L,0xD7C4FAF4L,1L,1L,0x5187D266L,0xD9EFFAF0L}},{{(-8L),0x3F7D2C11L,(-10L),(-1L),0L,6L,1L},{0L,5L,(-1L),(-1L),5L,0L,0xD9EFFAF0L},{0L,(-2L),0xEAF60D81L,0xC428B3FDL,1L,(-10L),1L},{(-2L),1L,1L,0x59AB4F06L,(-8L),0xD7C4FAF4L,1L},{(-8L),(-2L),0x505242C0L,6L,6L,0x505242C0L,(-2L)}},{{(-5L),5L,0x505242C0L,0xD7C4FAF4L,(-1L),6L,0xEAF60D81L},{0L,0xC428B3FDL,1L,0x5187D266L,(-1L),0x3F7D2C11L,0x59AB4F06L},{0x505242C0L,0x5187D266L,0xEAF60D81L,0xD7C4FAF4L,1L,1L,0xD7C4FAF4L},{(-1L),0x59AB4F06L,(-1L),6L,1L,(-8L),(-5L)},{0xC428B3FDL,0x3F7D2C11L,0xD9EFFAF0L,0x59AB4F06L,(-1L),5L,(-10L)}}};
                int32_t **l_1259 = &l_913;
                int64_t *l_1303 = &g_83.f2;
                int16_t *l_1312 = &g_83.f3;
                int64_t *l_1314[1][3];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_1314[i][j] = &l_929;
                }
                if (g_1199)
                { 
                    union U2 l_1200 = {4294967295UL};
                    union U3 **l_1201 = &g_175;
                    union U2 **l_1213 = (void*)0;
                    uint8_t *l_1216 = &g_787;
                    uint8_t **l_1215 = &l_1216;
                    int64_t *l_1220 = &l_929;
                    int32_t l_1221 = 0x07D7194BL;
                    l_1198 = &p_31;
                    (*l_1201) = ((l_1200 = (*l_1138)) , &g_176);
                    (*l_1188) |= (p_35.f3 != (((safe_lshift_func_uint16_t_u_s(((safe_lshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(((l_1217 &= ((((l_1208[0] < ((**g_1185) = (((safe_add_func_int16_t_s_s(((g_397 = l_1211) , (((*l_1215) = (l_1212 , p_32)) != &g_787)), 0xC69BL)) , 7L) != 1L))) > (-1L)) != g_83.f4) != (*l_1198))) , l_1217), 12)), p_31)) && p_31), p_35.f1)) && p_35.f4) | l_1218));
                    if (p_35.f1)
                        continue;
                    l_1221 = ((p_31 == (((**g_115) < 0x5FL) || 0x43EBL)) > (((*l_1220) |= (l_1219 == ((*l_1215) = (*l_1215)))) , p_35.f0));
                }
                else
                { 
                    int32_t *l_1222 = &g_176.f0;
                    int32_t *l_1223 = &l_930;
                    int32_t *l_1224 = &g_1199;
                    int32_t *l_1225 = (void*)0;
                    int32_t *l_1226 = &l_950[0];
                    int32_t *l_1227[7][4] = {{&g_293[0][0][1],&l_949,&g_293[0][0][1],&l_928},{&g_1199,&l_950[0],&l_928,&l_928},{&l_949,&l_949,&g_83.f1,&l_950[0]},{&l_950[0],&g_1199,&g_83.f1,&g_1199},{&l_949,&g_293[0][0][1],&l_928,&g_83.f1},{&g_1199,&g_293[0][0][1],&g_293[0][0][1],&g_1199},{&g_293[0][0][1],&g_1199,&l_949,&l_950[0]}};
                    int i, j;
                    if (p_35.f3)
                        break;
                    g_1242--;
                    (*l_1222) = (safe_div_func_uint32_t_u_u(0x912BC362L, (0xEEL & (safe_sub_func_int16_t_s_s((safe_mod_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((((*l_909) |= (safe_sub_func_uint32_t_u_u(0UL, ((void*)0 == g_1255)))) , 0xDB84L), (((l_1235 = ((safe_lshift_func_uint8_t_u_u(((*p_34) , p_35.f4), p_31)) != (*l_1188))) <= g_83.f0) || 0x40E8CDB4FCC8779DLL))), p_31)), 0x7E65L)))));
                    (*g_683) = l_1258;
                }
                (*l_1259) = &l_1231[1][0][0];
                if (((**l_1214) , (&l_929 == (void*)0)))
                { 
                    int32_t *l_1261 = &l_928;
                    int32_t *l_1262 = (void*)0;
                    int32_t *l_1263 = (void*)0;
                    int32_t *l_1264[5][4] = {{&l_949,&g_293[0][0][1],&l_949,&l_1232},{&g_293[0][0][2],&l_950[0],&l_1232,&l_1232},{&g_293[0][0][1],&g_293[0][0][1],(void*)0,&l_950[0]},{&l_950[0],&g_293[0][0][2],(void*)0,&g_293[0][0][2]},{&g_293[0][0][1],&l_949,&l_1232,(void*)0}};
                    int i, j;
                    l_1265++;
                    (**l_1259) = (safe_sub_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u((safe_mod_func_uint64_t_u_u(p_35.f4, (safe_sub_func_int64_t_s_s(((1L != (**g_1185)) <= (safe_mul_func_int8_t_s_s((safe_mod_func_uint16_t_u_u((safe_div_func_uint32_t_u_u((*p_33), (safe_lshift_func_int8_t_s_u(((*g_252) , ((0xD42C58678F823152LL | 1L) <= g_253.f0)), 2)))), 3L)), g_135.f0))), p_35.f2)))), p_35.f1)) || 0xFDC9L), 0xFCL));
                    (*l_1188) &= 0L;
                    l_1285[6][0]++;
                }
                else
                { 
                    const int16_t l_1292 = 0xB403L;
                    (*l_1188) |= (p_35.f3 > p_31);
                    l_950[0] ^= ((**l_1259) = (safe_div_func_uint32_t_u_u((safe_div_func_uint32_t_u_u(((*l_1188) |= (l_1292 != (safe_lshift_func_uint16_t_u_s((p_35.f4 | ((((*g_1186) , (((((**l_1259) && p_35.f4) , 0x2F9E19B7L) < (!((*p_33) = 0UL))) == g_50[3])) , (void*)0) == l_1259)), 8)))), (*l_913))), 0xA3AB0C51L)));
                }
                (*l_1188) = ((((void*)0 != &l_1240[2][1]) || ((safe_mul_func_uint8_t_u_u(g_130, ((*l_1219) |= 252UL))) & (~255UL))) & (((l_1299 , &g_1185) != (void*)0) >= 1UL));
                (**l_1259) = ((safe_add_func_uint8_t_u_u((((*l_1303) = l_1302) > ((*l_1188) = ((safe_div_func_uint16_t_u_u((safe_div_func_int32_t_s_s((safe_mod_func_int32_t_s_s((0xF3F61E00992A4B8ALL == p_35.f3), (((safe_mul_func_int16_t_s_s(((*l_1312) |= g_388), p_35.f1)) > (**l_1259)) && (l_1313 != (void*)0)))), 0x10ACDAE9L)), g_397.f0)) > (*l_913)))), l_1315[2])) < (*l_1198));
            }
            else
            { 
                for (g_338.f0 = (-22); (g_338.f0 <= 1); ++g_338.f0)
                { 
                    int32_t **l_1318 = &l_913;
                    (*l_1318) = &l_950[0];
                }
            }
        }
        else
        { 
            const int16_t l_1319 = (-1L);
            struct S0 l_1327 = {0UL,65526UL,0xF5L,0x7FB6L,0x6DL};
            int32_t **l_1335 = &g_313;
            int8_t **l_1343[5][1][6] = {{{&g_587,&g_587,&g_116[0][0],(void*)0,&g_116[1][0],&g_587}},{{(void*)0,&g_116[0][0],&g_116[3][0],&g_587,&g_116[3][0],&g_116[0][0]}},{{(void*)0,(void*)0,&g_116[3][0],&g_116[3][0],&g_587,&g_587}},{{&g_116[0][0],&g_116[3][0],&g_116[0][0],&g_116[0][0],&g_116[3][0],&g_116[0][0]}},{{&g_116[0][0],&g_116[3][0],&g_116[0][0],&g_587,&g_587,&g_116[3][0]}}};
            struct S1 l_1345 = {0UL,1L,0xBA23476407E92D8DLL,0L,0x84L,0x5FL};
            union U2 *l_1357[3][1][4] = {{{&g_473,&g_338,&g_473,&g_473}},{{&g_338,&g_338,&g_473,&g_338}},{{&g_338,&g_473,&g_473,&g_338}}};
            int i, j, k;
            for (l_1284 = 0; (l_1284 <= 2); l_1284 += 1)
            { 
                const struct S1 l_1322 = {65532UL,0x7768D6D6L,0xB2D0EE1CC4BA0037LL,0xDB7AL,-1L,0x3CL};
                int64_t l_1328[2][7][5] = {{{0xF23E60F576502C85LL,0xA99102926E8DA0E9LL,1L,(-1L),(-1L)},{1L,0x36C6B46DD9218AB0LL,1L,0x9840330D3E51EAF9LL,0x4AAD17883E429D55LL},{0x0E3DA6466F1493E3LL,3L,1L,0x4AAD17883E429D55LL,9L},{0x6AC09E06A657FF2CLL,0xFF079D374933D19CLL,1L,(-4L),0x9840330D3E51EAF9LL},{(-3L),(-1L),1L,9L,(-4L)},{0xF23E60F576502C85LL,0xA99102926E8DA0E9LL,1L,(-1L),(-1L)},{1L,0x36C6B46DD9218AB0LL,1L,0x9840330D3E51EAF9LL,0x4AAD17883E429D55LL}},{{0x0E3DA6466F1493E3LL,0L,0x33437DF47BF5F251LL,0xF23E60F576502C85LL,(-3L)},{8L,0xC089CC7B353C2F67LL,0x33437DF47BF5F251LL,0x0E3DA6466F1493E3LL,0x6AC09E06A657FF2CLL},{2L,0x4803188EAAA1CCECLL,0x33437DF47BF5F251LL,(-3L),0x0E3DA6466F1493E3LL},{0x271BDAEDCF459BC4LL,0x40C9F64D7E15CAEBLL,0x33437DF47BF5F251LL,1L,1L},{0x33437DF47BF5F251LL,0x9A3AFCD2511BF0E0LL,0x33437DF47BF5F251LL,0x6AC09E06A657FF2CLL,0xF23E60F576502C85LL},{0xD8DB5D16C707534FLL,0L,0x33437DF47BF5F251LL,0xF23E60F576502C85LL,(-3L)},{8L,0xC089CC7B353C2F67LL,0x33437DF47BF5F251LL,0x0E3DA6466F1493E3LL,0x6AC09E06A657FF2CLL}}};
                union U4 l_1334 = {18446744073709551615UL};
                uint16_t *** const *l_1380 = &g_683;
                int i, j, k;
                if (((((-1L) == l_1319) <= (g_409[0].f3 = (safe_div_func_uint16_t_u_u((((l_1322 , (safe_rshift_func_uint16_t_u_s(65535UL, 5))) | ((((safe_rshift_func_uint8_t_u_s(0xBDL, 2)) == (l_1322.f4 < ((l_1327 , (*g_980)) == l_1172[0]))) , l_1082) , l_1328[0][6][1])) & l_1328[1][1][2]), g_409[0].f2)))) && p_35.f4))
                { 
                    int8_t ***l_1342[5];
                    int32_t l_1346 = 1L;
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1342[i] = (void*)0;
                    (*l_1188) = (safe_lshift_func_uint8_t_u_s((+(((safe_lshift_func_int8_t_s_u((((((*l_1219) = (((*g_175) , ((((l_1334 , l_1335) != &l_913) , ((safe_sub_func_int32_t_s_s((safe_rshift_func_int16_t_s_u(((((((safe_add_func_int32_t_s_s((((l_1343[2][0][2] = &g_116[3][0]) != (l_1344 = &g_587)) , (((0x4643A7B9917DB627LL < (**g_1185)) < g_293[0][0][1]) && 0L)), 0x16FBF653L)) || 0xCEL) == (-1L)) ^ p_31) > (*p_33)) >= (*g_829)), (*g_357))), p_35.f1)) , (**g_1185))) , l_1345)) , 0xE8L)) , l_1346) | l_1346) ^ 0xD93EL), 6)) , l_1172[2]) == (*g_980))), l_1322.f1));
                    (*l_1335) = &l_910;
                }
                else
                { 
                    int8_t l_1347 = 1L;
                    (*l_1188) = p_35.f3;
                    if (l_1347)
                        continue;
                }
                for (g_253.f0 = 0; (g_253.f0 <= 5); g_253.f0 += 1)
                { 
                    struct S0 l_1348[5] = {{0xEC22L,0UL,0xCEL,0x9E4DL,0L},{0xEC22L,0UL,0xCEL,0x9E4DL,0L},{0xEC22L,0UL,0xCEL,0x9E4DL,0L},{0xEC22L,0UL,0xCEL,0x9E4DL,0L},{0xEC22L,0UL,0xCEL,0x9E4DL,0L}};
                    union U5 l_1377 = {0x023C2D46L};
                    int32_t l_1379 = 0xCCDA0837L;
                    int32_t *l_1381 = &l_950[0];
                    int i, j, k;
                    g_397 = l_1348[3];
                    (*l_1188) &= g_1040.f0;
                    g_397 = l_1327;
                    (*l_1188) = (safe_mul_func_int16_t_s_s(((safe_rshift_func_int16_t_s_u((((safe_mul_func_int8_t_s_s((safe_add_func_int8_t_s_s((-6L), (l_1348[3].f2 & p_35.f3))), (((l_1322 , l_1357[2][0][0]) != ((*l_1138) , &g_96)) , 1L))) <= 1L) < (*l_1188)), p_35.f0)) , p_35.f3), 65535UL));
                    (*l_1381) ^= (((((0xC9CDL >= (safe_div_func_int64_t_s_s(0x52F617FB017A826DLL, (-1L)))) & 0xC2L) == ((safe_sub_func_int32_t_s_s((l_1379 ^= (safe_div_func_uint64_t_u_u((safe_mod_func_int16_t_s_s((((((safe_add_func_int32_t_s_s((((++(*p_33)) && (((((((((*g_252) , ((safe_sub_func_uint64_t_u_u((safe_lshift_func_int8_t_s_s((*l_1188), 3)), (+(&g_283 != &g_283)))) || p_35.f2)) == p_35.f0) != l_1348[3].f2) , (*l_1188)) & p_31) , l_1377) , p_31) <= p_35.f2)) < 3UL), 0UL)) >= 0x2085L) ^ (*l_1188)) & l_1322.f2) & l_1378), p_35.f0)), 9UL))), l_1377.f1)) & (-1L))) , (*l_956)) == l_1380);
                }
            }
        }
        p_35.f3 = ((safe_add_func_int32_t_s_s((l_1384 , (p_35.f2 > (l_1299 , ((*p_33) = (safe_rshift_func_int16_t_s_u((safe_add_func_uint8_t_u_u((g_56[0][1].f0 , ((l_1211 , (0x0FF954FA038FD3EFLL <= (p_35.f4 | 6L))) < 0x26L)), (*l_1188))), p_35.f4)))))), (-2L))) & g_239);
        (*l_1188) = p_35.f0;
        (*l_1188) = (safe_lshift_func_uint16_t_u_s(((((((*l_909)--) || ((*l_1188) || (*l_1188))) != g_129) , ((*l_1130) = (p_35.f1 & (safe_rshift_func_uint16_t_u_s((((safe_div_func_uint32_t_u_u(0x4D9F6060L, l_931)) && l_1397) | 0x8BL), l_1398))))) >= (*l_1188)), 1));
        for (l_1082.f1 = 15; (l_1082.f1 <= (-30)); l_1082.f1 = safe_sub_func_uint8_t_u_u(l_1082.f1, 1))
        { 
            int32_t *l_1401[5][3] = {{&l_1231[1][1][0],(void*)0,&l_1231[1][1][0]},{&l_1231[1][1][0],&l_928,&l_1231[1][1][0]},{&l_1231[1][1][0],(void*)0,&l_1231[1][1][0]},{&l_1231[1][1][0],&l_928,&l_1231[1][1][0]},{&l_1231[1][1][0],(void*)0,&l_1231[1][1][0]}};
            uint32_t l_1402 = 0x25310630L;
            int i, j;
            ++l_1402;
            for (l_1211.f3 = 0; (l_1211.f3 <= 2); l_1211.f3 += 1)
            { 
                (*l_1188) &= g_1405;
                for (g_128 = 1; (g_128 >= 0); g_128 -= 1)
                { 
                    int32_t **l_1406 = &g_313;
                    if ((*l_1188))
                        break;
                    (*l_1406) = &p_31;
                }
            }
        }
    }
    --l_1410;
    return (**g_980);
}



static int8_t * func_36(uint32_t * p_37, int32_t  p_38, int32_t  p_39)
{ 
    struct S0 *l_593[1];
    int64_t *l_594 = &g_409[0].f2;
    int64_t *l_595[7] = {&g_83.f2,&g_83.f2,&g_83.f2,&g_83.f2,&g_83.f2,&g_83.f2,&g_83.f2};
    int32_t l_596 = 1L;
    int32_t l_601 = 0x60DD326CL;
    int32_t l_602 = (-1L);
    int32_t l_603 = 1L;
    int32_t l_604 = 0x1531B8C3L;
    int32_t l_605 = 0x5EA7E637L;
    int32_t l_606 = 5L;
    int32_t l_607[3][5][1] = {{{(-2L)},{(-1L)},{(-4L)},{(-1L)},{(-2L)}},{{0L},{(-2L)},{(-1L)},{(-4L)},{(-1L)}},{{(-2L)},{0L},{(-2L)},{(-1L)},{(-4L)}}};
    int32_t l_609 = 0xD0810916L;
    union U2 *l_617 = (void*)0;
    union U2 **l_616[1][6][1] = {{{(void*)0},{&l_617},{(void*)0},{&l_617},{(void*)0},{&l_617}}};
    int32_t *l_627 = &g_293[0][0][1];
    int32_t **l_628 = &l_627;
    union U5 l_668 = {0x1D254C67L};
    int8_t *l_688 = (void*)0;
    uint16_t *l_705 = &g_409[0].f0;
    const struct S1 l_784 = {1UL,0xD208E634L,0L,-5L,9L,0x4FL};
    uint32_t l_799[3];
    const uint64_t *l_805 = &g_91;
    const uint64_t ** const l_804 = &l_805;
    const uint64_t ** const *l_803[3][7][2] = {{{&l_804,&l_804},{&l_804,&l_804},{&l_804,&l_804},{&l_804,&l_804},{&l_804,&l_804},{&l_804,&l_804},{&l_804,&l_804}},{{&l_804,&l_804},{&l_804,&l_804},{&l_804,&l_804},{&l_804,&l_804},{&l_804,&l_804},{&l_804,&l_804},{&l_804,&l_804}},{{&l_804,&l_804},{&l_804,&l_804},{&l_804,&l_804},{&l_804,&l_804},{&l_804,&l_804},{&l_804,&l_804},{&l_804,&l_804}}};
    union U3 l_814 = {0x30EF0205L};
    int8_t l_834 = 1L;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_593[i] = &g_397;
    for (i = 0; i < 3; i++)
        l_799[i] = 0xDDF81EB3L;
    if (((l_596 = ((l_593[0] != ((g_2 , (((void*)0 == &g_176) , g_397)) , (*g_282))) , ((*l_594) = 0x0EFB71D098B0B387LL))) , l_596))
    { 
        int32_t **l_597 = (void*)0;
        int32_t **l_598 = &g_313;
        int32_t *l_599[4];
        int32_t l_600[7][6][2] = {{{0x89005425L,0L},{0x89005425L,(-3L)},{0L,1L},{(-3L),0x4B43B474L},{1L,1L},{(-1L),(-6L)}},{{(-6L),0x87573C6CL},{0xB85FB3F6L,0x8A6865EBL},{(-1L),0x89005425L},{6L,(-9L)},{1L,0x2E03956EL},{0x87573C6CL,0L}},{{(-9L),0L},{0x87573C6CL,0x2E03956EL},{1L,(-9L)},{6L,0x89005425L},{(-1L),0x8A6865EBL},{0xB85FB3F6L,0x87573C6CL}},{{(-6L),(-6L)},{(-1L),1L},{1L,0x4B43B474L},{(-3L),1L},{0L,(-3L)},{0x89005425L,0L}},{{0x89005425L,(-3L)},{0L,1L},{(-3L),0x4B43B474L},{1L,1L},{(-1L),(-6L)},{(-6L),0x87573C6CL}},{{0xB85FB3F6L,0x8A6865EBL},{(-1L),0x89005425L},{6L,(-9L)},{1L,(-1L)},{5L,0x8A6865EBL},{0x4B43B474L,0x8A6865EBL}},{{5L,(-1L)},{0x87573C6CL,0x4B43B474L},{0x89005425L,(-1L)},{(-6L),0L},{0x78E8201FL,5L},{0x5C918D87L,0x5C918D87L}}};
        int32_t l_608 = (-1L);
        uint32_t l_610 = 0x117C9AD1L;
        union U5 l_613[6] = {{0xD499EB43L},{0xD499EB43L},{0xD499EB43L},{0xD499EB43L},{0xD499EB43L},{0xD499EB43L}};
        union U2 *l_615 = &g_338;
        union U2 **l_614 = &l_615;
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_599[i] = &g_176.f0;
        (*l_598) = &p_39;
        l_610++;
        (*l_598) = (*l_598);
        (*g_313) ^= ((l_613[2] , l_614) != (p_38 , l_616[0][2][0]));
    }
    else
    { 
        int32_t *l_618 = &l_603;
        int32_t *l_619 = &l_607[1][0][0];
        int32_t *l_620[6];
        uint32_t l_621 = 6UL;
        int8_t *l_626[3];
        int i;
        for (i = 0; i < 6; i++)
            l_620[i] = &l_607[1][0][0];
        for (i = 0; i < 3; i++)
            l_626[i] = &g_50[3];
        ++l_621;
        for (g_253.f5 = 0; (g_253.f5 != (-27)); --g_253.f5)
        { 
            return l_626[1];
        }
    }
    l_627 = &l_606;
    g_397 = g_397;
    (*l_628) = &p_39;
    for (l_605 = 17; (l_605 < 16); l_605 = safe_sub_func_int32_t_s_s(l_605, 8))
    { 
        int16_t l_643 = 0x8101L;
        uint32_t *l_649 = (void*)0;
        const struct S1 l_704 = {65535UL,-1L,2L,1L,0x8BL,0x0EL};
        int32_t l_712 = 1L;
        int32_t l_713[7][6] = {{(-1L),(-1L),0x9AA15AAFL,(-1L),(-1L),(-1L)},{1L,(-1L),1L,(-1L),1L,(-1L)},{(-1L),(-1L),0x9AA15AAFL,(-1L),(-1L),(-1L)},{1L,(-1L),1L,(-1L),1L,(-1L)},{(-1L),(-1L),0x9AA15AAFL,(-1L),(-1L),(-1L)},{1L,(-1L),1L,(-1L),1L,(-1L)},{(-1L),(-1L),0x9AA15AAFL,(-1L),(-1L),(-1L)}};
        uint32_t l_714 = 0xD2EFE2B1L;
        uint16_t l_752 = 65533UL;
        int8_t l_753 = 0x14L;
        uint64_t *l_777 = (void*)0;
        uint64_t *l_778 = &g_91;
        int8_t *l_781 = &g_292;
        uint8_t *l_785 = &g_388;
        uint8_t *l_786 = &g_787;
        union U3 *l_788 = &g_176;
        struct S0 l_792 = {0UL,0x9216L,0x03L,0x230CL,0x43L};
        const uint16_t **l_831 = &g_829;
        int16_t l_835[3][4][3] = {{{(-1L),0x80CFL,0x0E03L},{0xA968L,0x7FCAL,0xA968L},{0x5B7EL,(-1L),1L},{0x750CL,0xA968L,0xA968L}},{{1L,0x5B7EL,0x0E03L},{0x6F6BL,0x750CL,0x455EL},{1L,1L,0x7F9EL},{0x750CL,0x6F6BL,0x9E09L}},{{0x5B7EL,1L,0x5B7EL},{0xA968L,0x750CL,0x7FCAL},{(-1L),0x5B7EL,0x5B7EL},{0x7FCAL,0xA968L,0x9E09L}}};
        uint64_t l_880[5][3][3] = {{{0xAAC01CF0520E99AFLL,0xAAC01CF0520E99AFLL,0xAAC01CF0520E99AFLL},{1UL,1UL,1UL},{0xAAC01CF0520E99AFLL,0xAAC01CF0520E99AFLL,0xAAC01CF0520E99AFLL}},{{1UL,1UL,1UL},{0xAAC01CF0520E99AFLL,0xAAC01CF0520E99AFLL,0xAAC01CF0520E99AFLL},{1UL,1UL,1UL}},{{0xAAC01CF0520E99AFLL,0xAAC01CF0520E99AFLL,0xAAC01CF0520E99AFLL},{1UL,1UL,1UL},{0xAAC01CF0520E99AFLL,0xAAC01CF0520E99AFLL,0xAAC01CF0520E99AFLL}},{{1UL,1UL,1UL},{0xAAC01CF0520E99AFLL,0xAAC01CF0520E99AFLL,0xAAC01CF0520E99AFLL},{1UL,1UL,1UL}},{{0xAAC01CF0520E99AFLL,0xAAC01CF0520E99AFLL,0xAAC01CF0520E99AFLL},{1UL,1UL,1UL},{0xAAC01CF0520E99AFLL,0xAAC01CF0520E99AFLL,0xAAC01CF0520E99AFLL}}};
        int32_t *l_886 = &l_814.f0;
        int i, j, k;
        for (l_602 = 0; (l_602 <= 6); l_602 += 1)
        { 
            int32_t l_631[1][2];
            int32_t l_677 = 8L;
            uint16_t *****l_680 = (void*)0;
            uint64_t l_700 = 4UL;
            uint16_t *l_706 = (void*)0;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                    l_631[i][j] = 0x2209488DL;
            }
            for (g_91 = 0; (g_91 <= 6); g_91 += 1)
            { 
                g_253.f1 ^= (p_39 ^= (l_631[0][0] | 1L));
                for (g_388 = 0; (g_388 <= 3); g_388 += 1)
                { 
                    return (*g_115);
                }
            }
            if (((*g_313) = l_631[0][0]))
            { 
                for (g_239 = 0; (g_239 <= 3); g_239 += 1)
                { 
                    p_39 = 0x0C83CB99L;
                }
            }
            else
            { 
                int16_t l_639 = (-1L);
                uint32_t *l_650 = &g_279[3][4];
                int32_t l_651 = 0L;
                union U2 l_652 = {0x4B2F0177L};
                int16_t *l_653 = &l_643;
                (*l_627) = ((~((**g_115) ^= (safe_mod_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((safe_rshift_func_int16_t_s_u((l_639 , (((p_39 , ((*l_653) = (!((((safe_lshift_func_uint16_t_u_u(65535UL, 5)) <= l_643) < ((safe_add_func_uint8_t_u_u((((l_651 = (safe_rshift_func_int8_t_s_u(p_38, ((safe_unary_minus_func_int8_t_s(((l_649 == l_650) <= g_2))) < l_639)))) , l_652) , g_409[0].f1), l_631[0][1])) ^ p_39)) & g_278[0])))) & 65535UL) , l_651)), p_38)), g_493)), p_39)))) && 0x16839EA7B5E2F7D3LL);
                if (l_631[0][0])
                    break;
            }
            for (g_176.f0 = 0; (g_176.f0 <= 2); g_176.f0 += 1)
            { 
                union U3 *l_671 = (void*)0;
                uint32_t *l_672 = &g_473.f0;
                uint64_t *l_674 = &g_91;
                uint64_t **l_673 = &l_674;
                uint32_t *l_675 = &g_279[3][3];
                uint8_t *l_676 = &g_388;
                int32_t l_699 = 1L;
                int32_t l_711[7][7] = {{3L,3L,1L,1L,0x4E17A974L,1L,0x4E17A974L},{(-9L),4L,4L,(-9L),1L,(-10L),(-9L)},{(-1L),0x4E17A974L,0x555DED17L,0x555DED17L,0x4E17A974L,(-1L),(-1L)},{0x660222D4L,(-9L),0x4F2DB110L,0x8D8F27FEL,0x8D8F27FEL,0x4F2DB110L,(-9L)},{0x4E17A974L,(-1L),(-1L),0x4E17A974L,0x555DED17L,0x555DED17L,0x4E17A974L},{(-10L),(-9L),(-10L),1L,(-9L),4L,4L},{1L,0x4E17A974L,1L,0x555DED17L,(-1L),3L,(-1L)}};
                uint32_t l_717 = 0x8D11CD22L;
                const int64_t l_775 = (-9L);
                int16_t *l_776 = &g_409[0].f3;
                int i, j, k;
                if ((safe_div_func_uint16_t_u_u(((safe_sub_func_int8_t_s_s(g_293[g_176.f0][(g_176.f0 + 1)][g_176.f0], (l_677 |= (((((**l_628) = (safe_rshift_func_uint16_t_u_s(((*g_357) = (safe_mod_func_int32_t_s_s((safe_rshift_func_int8_t_s_u((g_50[g_176.f0] = ((((*l_676) = (safe_rshift_func_int8_t_s_u((safe_rshift_func_int8_t_s_s((l_668 , ((safe_add_func_uint32_t_u_u(((*l_672) = (l_671 != &g_176)), (l_631[0][0] = ((*l_675) = (((*l_673) = l_595[l_602]) != &g_130))))) || (g_50[g_176.f0] || 0x59F5L))), 3)), g_176.f4))) < g_83.f0) ^ 255UL)), 0)), 0xD0DE279EL))), g_130))) >= 0xF753F386L) > 255UL) < 18446744073709551611UL)))) && g_135.f0), l_643)))
                { 
                    uint16_t *****l_684 = &g_682[0][0][0];
                    int16_t *l_687 = &g_124;
                    int i, j, k;
                    g_293[g_176.f0][(g_176.f0 + 3)][(g_176.f0 + 1)] ^= 1L;
                    (*l_627) ^= l_631[0][0];
                    (*l_628) = &p_39;
                    (*l_627) = ((0x085065983FFD8D21LL || ((safe_sub_func_uint64_t_u_u(g_176.f1, (l_643 , ((g_681 = l_680) != l_684)))) && g_176.f0)) & ((*l_687) = ((safe_sub_func_int8_t_s_s(p_38, p_39)) && (-6L))));
                    return l_688;
                }
                else
                { 
                    int32_t *l_689 = &l_607[1][0][0];
                    int32_t *l_690 = &g_293[2][3][0];
                    int32_t *l_691 = &l_606;
                    int32_t *l_692 = &l_607[1][2][0];
                    int32_t *l_693 = &l_631[0][0];
                    int32_t *l_694 = (void*)0;
                    int32_t *l_695 = (void*)0;
                    int32_t *l_696 = &g_409[0].f1;
                    int32_t *l_697 = &g_293[g_176.f0][(g_176.f0 + 1)][g_176.f0];
                    int32_t *l_698[5][4] = {{&l_631[0][0],&l_677,&l_607[2][4][0],&l_607[2][4][0]},{&l_631[0][0],&l_631[0][0],&l_631[0][0],&l_607[2][4][0]},{(void*)0,&l_677,(void*)0,&l_631[0][0]},{(void*)0,&l_631[0][0],&l_631[0][0],(void*)0},{&l_631[0][0],&l_631[0][0],&l_607[2][4][0],&l_631[0][0]}};
                    int i, j;
                    l_700++;
                }
                if (g_703)
                    break;
                if (((((l_704 , l_680) == (void*)0) , l_705) == l_706))
                { 
                    int32_t *l_707 = &g_293[0][0][1];
                    int32_t *l_708 = (void*)0;
                    int32_t *l_709 = (void*)0;
                    int32_t *l_710[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    int i;
                    ++l_714;
                    --l_717;
                }
                else
                { 
                    int16_t l_735[7] = {9L,0x9E02L,0x9E02L,9L,0x9E02L,0x9E02L,9L};
                    int8_t *l_750 = &g_397.f4;
                    int8_t *l_751 = &g_292;
                    int16_t *l_754[3][5] = {{&g_409[0].f3,&g_83.f3,&g_409[0].f3,&g_409[0].f3,&g_83.f3},{&g_83.f3,&g_409[0].f3,&g_409[0].f3,&g_83.f3,&g_409[0].f3},{&g_83.f3,&g_83.f3,&l_643,&g_83.f3,&g_83.f3}};
                    uint8_t l_755 = 255UL;
                    int32_t *l_756[2][3][5] = {{{&l_605,&l_605,&g_293[g_176.f0][(g_176.f0 + 1)][g_176.f0],&g_293[0][0][1],&g_176.f0},{&g_253.f1,&l_711[0][1],&l_711[0][1],&g_253.f1,(void*)0},{&l_677,&g_293[0][0][1],&g_2,&g_2,&g_293[0][0][1]}},{{(void*)0,&l_711[0][1],&g_293[0][1][0],&l_677,&l_677},{&l_607[1][1][0],&l_605,&l_607[1][1][0],&g_2,&g_293[g_176.f0][(g_176.f0 + 1)][g_176.f0]},{&g_409[0].f1,&g_253.f1,&l_677,&g_253.f1,&g_409[0].f1}}};
                    uint64_t l_757 = 0x74DBA81529206C3BLL;
                    struct S0 l_760 = {0xC55DL,0UL,8L,0x6B46L,0xD2L};
                    int i, j, k;
                    g_83.f1 &= ((safe_lshift_func_int16_t_s_s((((safe_div_func_int32_t_s_s((safe_rshift_func_int16_t_s_s((l_755 = ((*l_627) = (((**g_115) = 4L) & ((safe_div_func_uint16_t_u_u(0xFC45L, (safe_mul_func_int16_t_s_s((!(safe_add_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u(((*g_357)--), 9)), (((safe_unary_minus_func_int8_t_s(((safe_sub_func_uint8_t_u_u(((safe_mod_func_int64_t_s_s(((!p_39) | (safe_rshift_func_uint16_t_u_u((l_712 = (safe_add_func_int32_t_s_s(((((l_704.f2 | (((*l_751) &= ((((*l_750) &= (safe_add_func_int64_t_s_s(0xD81732670EA26AFFLL, (g_409[0].f2 = ((0L | (**l_628)) , g_237))))) > 0x4FL) & 0x84C8843B9824C879LL)) | 0x88L)) , l_752) , p_38) || p_39), (*g_313)))), 10))), p_38)) , p_38), l_631[0][0])) ^ l_753))) & p_38) <= 8L)))), l_735[5])))) , l_735[5])))), 2)), l_714)) != p_38) > p_38), 3)) ^ l_704.f5);
                    l_757++;
                    (*l_627) = ((p_39 > 0xFFL) == 1UL);
                    g_397 = l_760;
                    if (p_38)
                        continue;
                }
                (*l_627) = ((((safe_sub_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(((void*)0 != p_37), ((*l_776) = ((safe_add_func_int64_t_s_s((safe_lshift_func_uint16_t_u_u(((g_338 , (((*g_357) && (((safe_mul_func_int8_t_s_s((0xE4CB8967L ^ ((safe_div_func_int16_t_s_s((safe_div_func_uint8_t_u_u(g_253.f2, p_39)), p_38)) != p_38)), (**g_115))) < 0x7890B2B4L) || l_775)) & l_704.f3)) | g_129), 10)), (**l_628))) , 0xB24FL)))), (***g_683))) == l_643) , g_338) , (*g_313));
                return (*g_115);
            }
        }
        if (((((((*l_778) |= l_643) | (((safe_div_func_uint16_t_u_u(((void*)0 != l_781), p_38)) && (((*l_627) = ((*l_786) |= ((*l_785) = (p_38 ^ (((((*l_627) > ((l_784 , (**g_115)) , (**l_628))) , &l_784) != (void*)0) > 0x3D1C7C31L))))) | g_135.f0)) == 1UL)) , (***g_683)) & 0x4635L) <= 1UL))
        { 
            union U3 **l_789 = &g_175;
            (*l_789) = l_788;
        }
        else
        { 
            const uint64_t ** const **l_806 = &l_803[1][2][0];
            for (g_253.f1 = 3; (g_253.f1 >= 0); g_253.f1 -= 1)
            { 
                const struct S1 *l_791 = &g_253;
                const struct S1 **l_790 = &l_791;
                int32_t *l_800 = &l_607[2][3][0];
                int i;
                (*l_790) = &l_784;
                (*l_800) ^= ((l_792 , (safe_div_func_uint16_t_u_u((((*l_785) = (&l_792 != &l_792)) == (((safe_rshift_func_int16_t_s_u((g_278[g_253.f1] != ((*g_313) = 0xA746DA29L)), 12)) != 1UL) || (safe_lshift_func_uint8_t_u_s(((*l_786) = (&g_56[0][1] != (void*)0)), g_278[g_253.f1])))), l_799[0]))) > g_278[g_253.f1]);
                for (l_643 = 1; (l_643 <= 5); l_643 += 1)
                { 
                    int i, j;
                    if (l_713[(g_253.f1 + 2)][l_643])
                        break;
                    (*l_800) = (((g_802[0][0] = (l_704 , ((((void*)0 == &g_313) ^ ((+8L) > l_713[(g_253.f1 + 3)][l_643])) , &g_338))) == ((((((*g_313) = 0xA9F15F76L) != l_713[(g_253.f1 + 3)][l_643]) ^ 0x9C05L) || 0xF5L) , (void*)0)) <= 0L);
                }
            }
            (*l_806) = l_803[2][0][1];
            return (*g_115);
        }
        for (l_601 = 0; (l_601 != (-9)); l_601 = safe_sub_func_int8_t_s_s(l_601, 9))
        { 
            int32_t *l_809 = &l_713[5][2];
            uint64_t l_820 = 0xB4D4D1262A278106LL;
            const uint16_t ***l_830[6][2] = {{&g_828,&g_828},{&g_828,&g_828},{&g_828,&g_828},{&g_828,&g_828},{&g_828,&g_828},{&g_828,&g_828}};
            uint32_t l_832 = 0x7D7D34E0L;
            int32_t l_836 = 0x1E4DCB14L;
            int32_t l_837 = (-1L);
            uint32_t l_838 = 0xBCB7E6ADL;
            const int16_t *l_844 = (void*)0;
            int32_t l_867 = 0x2DBCFE07L;
            uint64_t l_871 = 1UL;
            int i, j;
        }
        return (*g_115);
    }
    return (*g_115);
}



static const uint8_t  func_43(const int8_t * p_44, int8_t * p_45, uint8_t  p_46, const int8_t * p_47, int32_t  p_48)
{ 
    int8_t *l_60 = &g_50[2];
    int32_t l_343[2][7] = {{0x859357A8L,0x859357A8L,0x859357A8L,0x859357A8L,0x859357A8L,0x859357A8L,0x859357A8L},{0xDA5AE765L,0xDA5AE765L,0xDA5AE765L,0xDA5AE765L,0xDA5AE765L,0xDA5AE765L,0xDA5AE765L}};
    uint32_t l_363 = 18446744073709551615UL;
    uint32_t l_368 = 0UL;
    union U3 **l_375 = &g_175;
    uint8_t l_391[1];
    union U2 *l_472 = &g_473;
    uint16_t l_514 = 65527UL;
    int32_t *l_519 = &g_83.f1;
    int32_t *l_520[4];
    uint32_t l_521 = 4294967295UL;
    uint16_t ***l_527[4][5][3] = {{{&g_356[0],&g_356[3],&g_356[3]},{&g_356[2],(void*)0,&g_356[2]},{&g_356[0],&g_356[0],&g_356[3]},{&g_356[2],(void*)0,&g_356[2]},{&g_356[0],&g_356[3],&g_356[3]}},{{&g_356[2],(void*)0,&g_356[2]},{&g_356[0],&g_356[0],&g_356[3]},{&g_356[2],(void*)0,&g_356[2]},{&g_356[0],&g_356[3],&g_356[3]},{&g_356[2],(void*)0,&g_356[2]}},{{&g_356[0],&g_356[0],&g_356[3]},{&g_356[2],(void*)0,&g_356[2]},{&g_356[0],&g_356[3],&g_356[3]},{&g_356[2],(void*)0,&g_356[2]},{&g_356[0],&g_356[0],&g_356[3]}},{{&g_356[2],(void*)0,&g_356[2]},{&g_356[0],&g_356[3],&g_356[3]},{&g_356[2],(void*)0,&g_356[2]},{&g_356[0],&g_356[0],&g_356[3]},{&g_356[2],(void*)0,&g_356[2]}}};
    uint16_t **** const l_526 = &l_527[0][1][2];
    union U2 l_548 = {4294967295UL};
    int64_t l_562[3][6] = {{0x47CE8682F239DD31LL,0xE896F16797C532E5LL,0xE896F16797C532E5LL,0x47CE8682F239DD31LL,0xE896F16797C532E5LL,0xE896F16797C532E5LL},{0x47CE8682F239DD31LL,0xE896F16797C532E5LL,0xE896F16797C532E5LL,0x47CE8682F239DD31LL,0xE896F16797C532E5LL,0xE896F16797C532E5LL},{0x47CE8682F239DD31LL,0xE896F16797C532E5LL,0xE896F16797C532E5LL,0x47CE8682F239DD31LL,0xE896F16797C532E5LL,0xE896F16797C532E5LL}};
    uint32_t l_575[4] = {0UL,0UL,0UL,0UL};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_391[i] = 4UL;
    for (i = 0; i < 4; i++)
        l_520[i] = &g_83.f1;
    for (p_46 = (-25); (p_46 < 20); p_46 = safe_add_func_uint8_t_u_u(p_46, 5))
    { 
        const int8_t *l_58 = &g_59;
        const int8_t **l_57 = &l_58;
        int32_t *l_342[3];
        const struct S0 l_395[1][6][2] = {{{{0UL,0xACD0L,2L,0xFC57L,7L},{0UL,0xACD0L,2L,0xFC57L,7L}},{{0UL,0xACD0L,2L,0xFC57L,7L},{0UL,0xACD0L,2L,0xFC57L,7L}},{{0UL,0xACD0L,2L,0xFC57L,7L},{0UL,0xACD0L,2L,0xFC57L,7L}},{{0UL,0xACD0L,2L,0xFC57L,7L},{0UL,0xACD0L,2L,0xFC57L,7L}},{{0UL,0xACD0L,2L,0xFC57L,7L},{0UL,0xACD0L,2L,0xFC57L,7L}},{{0UL,0xACD0L,2L,0xFC57L,7L},{0UL,0xACD0L,2L,0xFC57L,7L}}}};
        union U5 *l_400 = &g_401;
        struct S1 * const *l_403 = &g_252;
        uint16_t l_444 = 0x18F1L;
        union U3 ** const l_470 = &g_175;
        union U2 *l_474 = &g_473;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_342[i] = &g_293[2][1][2];
        g_293[0][0][1] ^= ((*g_313) = (func_54(((g_56[0][1] , ((g_2 , 0xB481L) < g_50[0])) , (p_48 != (((*l_57) = &g_50[3]) == l_60)))) < p_46));
        for (g_292 = 2; (g_292 >= 0); g_292 -= 1)
        { 
            uint8_t l_344[1];
            uint16_t *l_354 = (void*)0;
            uint16_t **l_353[5][5][4] = {{{(void*)0,&l_354,(void*)0,(void*)0},{(void*)0,&l_354,(void*)0,&l_354},{&l_354,&l_354,&l_354,(void*)0},{&l_354,&l_354,(void*)0,&l_354},{&l_354,&l_354,&l_354,&l_354}},{{&l_354,(void*)0,&l_354,&l_354},{(void*)0,&l_354,(void*)0,(void*)0},{(void*)0,&l_354,(void*)0,&l_354},{&l_354,&l_354,(void*)0,&l_354},{&l_354,&l_354,(void*)0,&l_354}},{{&l_354,&l_354,(void*)0,(void*)0},{(void*)0,&l_354,(void*)0,&l_354},{(void*)0,&l_354,&l_354,&l_354},{&l_354,&l_354,&l_354,(void*)0},{&l_354,&l_354,(void*)0,(void*)0}},{{&l_354,&l_354,&l_354,&l_354},{&l_354,&l_354,(void*)0,&l_354},{(void*)0,&l_354,(void*)0,(void*)0},{(void*)0,&l_354,&l_354,&l_354},{&l_354,&l_354,(void*)0,&l_354}},{{&l_354,&l_354,&l_354,(void*)0},{(void*)0,&l_354,&l_354,(void*)0},{(void*)0,&l_354,&l_354,&l_354},{&l_354,&l_354,(void*)0,&l_354},{&l_354,&l_354,(void*)0,(void*)0}}};
            uint16_t l_355 = 0x23D7L;
            int32_t l_361 = (-2L);
            int32_t l_366[1];
            union U3 *l_402 = &g_176;
            struct S1 *l_428 = &g_409[0];
            const uint8_t l_429 = 9UL;
            uint64_t l_432 = 0x779D365FE562A599LL;
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_344[i] = 0xE4L;
            for (i = 0; i < 1; i++)
                l_366[i] = 0x4778C19EL;
            l_344[0]--;
        }
        for (g_338.f0 = (-19); (g_338.f0 >= 9); g_338.f0 = safe_add_func_uint64_t_u_u(g_338.f0, 1))
        { 
            struct S1 l_469 = {1UL,0x7E1D3733L,0x335B223BC8A3F6CFLL,-9L,0x89L,9L};
            const struct S1 ***l_480 = (void*)0;
            struct S0 l_491[1] = {{65532UL,1UL,0xCCL,6UL,3L}};
            int32_t l_494 = 0xA1D107DBL;
            int32_t l_496 = 1L;
            int32_t l_499 = 1L;
            int32_t l_500 = 7L;
            int32_t l_501 = 0xED63E840L;
            int32_t l_502 = 1L;
            int32_t l_504 = 0x786E7E32L;
            int32_t l_506 = 0x5A82BCB7L;
            int32_t l_512[2];
            int i;
            for (i = 0; i < 2; i++)
                l_512[i] = 6L;
            if ((safe_rshift_func_int16_t_s_u(((l_469 , (void*)0) == l_470), 0)))
            { 
                (*g_313) = ((g_135 , (g_312 = &g_313)) != &g_313);
            }
            else
            { 
                union U2 **l_471 = (void*)0;
                const struct S1 ****l_481 = (void*)0;
                const struct S1 ****l_482 = &l_480;
                int16_t *l_483 = (void*)0;
                int16_t *l_484 = &g_253.f3;
                int32_t l_492 = 4L;
                int32_t l_497[7] = {0x4851E1FCL,0x4851E1FCL,0x4851E1FCL,0x4851E1FCL,0x4851E1FCL,0x4851E1FCL,0x4851E1FCL};
                int32_t l_510 = 0x4B0A456DL;
                int32_t l_511 = 0L;
                int32_t l_513 = 0xE98FCCAFL;
                int i;
                l_469.f1 &= p_46;
                l_474 = (l_472 = &g_338);
                p_48 = (*g_313);
                if ((+(((safe_lshift_func_int8_t_s_u((l_343[1][1] = ((safe_add_func_uint64_t_u_u((((*l_484) = (&l_403 == ((*l_482) = l_480))) >= ((p_46 , g_83.f0) & (safe_rshift_func_int16_t_s_u((safe_mod_func_int8_t_s_s(((0x34D3ED25L >= (safe_add_func_uint32_t_u_u((g_239 >= (l_491[0] , g_397.f3)), (-7L)))) , 0xA8L), 0xCDL)), l_492)))), g_127)) ^ 65535UL)), 2)) && 0xD268FDAC414A6273LL) <= 0x895AA6AD06C1E9EBLL)))
                { 
                    int32_t l_495 = 0xCFEF732CL;
                    int32_t l_498 = 7L;
                    int32_t l_503 = (-1L);
                    int32_t l_505 = (-1L);
                    int32_t l_507 = 0xC7C1333BL;
                    int32_t l_508 = 0x498C40F0L;
                    int32_t l_509[5][2][1];
                    int32_t **l_517 = &l_342[1];
                    int i, j, k;
                    for (i = 0; i < 5; i++)
                    {
                        for (j = 0; j < 2; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_509[i][j][k] = 0xFBBE48B8L;
                        }
                    }
                    ++l_514;
                    (*l_517) = &l_492;
                }
                else
                { 
                    int32_t **l_518 = &l_342[1];
                    (*l_518) = &p_48;
                }
            }
            if ((*g_313))
                continue;
        }
    }
    l_521++;
    for (g_411.f0 = 0; (g_411.f0 <= 5); ++g_411.f0)
    { 
        uint16_t ****l_529[5];
        uint16_t *****l_528 = &l_529[1];
        uint8_t *l_534 = &l_391[0];
        int32_t l_547 = 0x371DE1F6L;
        int32_t l_563 = 2L;
        int32_t l_564 = 0L;
        uint16_t l_578 = 0x881FL;
        int i;
        for (i = 0; i < 5; i++)
            l_529[i] = &l_527[0][1][2];
        (*l_528) = l_526;
        if ((safe_mul_func_uint8_t_u_u(0x2EL, ((safe_mul_func_uint8_t_u_u((((*l_534) ^= g_176.f0) & ((safe_mul_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((g_473 , (safe_div_func_uint64_t_u_u(((((safe_mul_func_int8_t_s_s((((p_48 ^ (l_547 > ((l_548 , (((((((((*p_45) <= l_547) , p_48) > g_278[3]) & p_48) | 0x6AL) , 0xB9B2D53DB4ECA23CLL) & g_278[0]) > 0x0FC4A426L)) > g_56[0][1].f0))) > g_176.f0) < l_547), (*p_45))) != 0x3E94L) && l_547) || g_176.f0), g_278[0]))) >= 0xE587D5A8D37986FDLL), 0xC1L)), (*g_357))), 0UL)) >= (-5L))), l_547)) == p_46))))
        { 
            union U5 * const l_567 = &g_135;
            for (g_253.f3 = 0; (g_253.f3 <= 8); g_253.f3 = safe_add_func_int32_t_s_s(g_253.f3, 6))
            { 
                int64_t *l_565 = (void*)0;
                int64_t *l_566 = &l_562[2][5];
                union U5 *l_569 = &g_401;
                union U5 **l_568 = &l_569;
                for (l_547 = 0; (l_547 <= 3); l_547 += 1)
                { 
                    uint64_t *l_561[6][6] = {{&g_91,(void*)0,&g_91,&g_91,(void*)0,&g_91},{&g_91,&g_91,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,&g_91,&g_91,&g_91},{(void*)0,&g_91,&g_91,(void*)0,&g_91,(void*)0},{&g_91,(void*)0,&g_91,&g_91,(void*)0,&g_91},{&g_91,&g_91,(void*)0,(void*)0,(void*)0,(void*)0}};
                    int i, j;
                    if (g_279[l_547][(l_547 + 1)])
                        break;
                    l_564 ^= (l_563 |= ((*l_519) |= (0L & (((safe_div_func_uint64_t_u_u((g_411 , (safe_lshift_func_uint16_t_u_s(((g_176.f3 ^ ((safe_rshift_func_int8_t_s_s(7L, 4)) < 0L)) , p_48), 1))), (l_562[2][5] |= (safe_mul_func_uint8_t_u_u(g_409[0].f0, g_279[l_547][(l_547 + 1)]))))) , g_473) , 0xD427FCA6L))));
                }
                if (p_48)
                    break;
                (*g_313) ^= ((*l_519) = (18446744073709551611UL > ((*l_566) = g_409[0].f1)));
                (*l_568) = l_567;
            }
        }
        else
        { 
            uint32_t l_570 = 0xED1F6DE8L;
            int16_t *l_588 = &g_83.f3;
            struct S0 l_589 = {0UL,0x9A1BL,0L,9UL,0L};
            struct S0 *l_590 = &g_397;
            ++l_570;
            if ((((safe_lshift_func_int16_t_s_u(l_575[2], ((((((safe_div_func_uint8_t_u_u(g_409[0].f5, l_578)) <= (safe_add_func_uint16_t_u_u(l_570, ((safe_lshift_func_int16_t_s_s(((*l_588) = (safe_add_func_int32_t_s_s(((((safe_mul_func_uint8_t_u_u((((*g_115) = p_45) != (g_587 = (l_60 = p_45))), l_547)) & p_46) , 0x88A00FBA35736B42LL) < l_570), 4294967295UL))), l_570)) ^ (*g_313))))) , (**g_410)) , (*p_45)) & (*p_44)) < 0x62C3B61BCF457418LL))) && 0x6470L) && l_570))
            { 
                return p_46;
            }
            else
            { 
                if (p_48)
                    break;
            }
            for (g_253.f2 = 0; g_253.f2 < 3; g_253.f2 += 1)
            {
                for (g_124 = 0; g_124 < 6; g_124 += 1)
                {
                    for (g_128 = 0; g_128 < 4; g_128 += 1)
                    {
                        g_293[g_253.f2][g_124][g_128] = 5L;
                    }
                }
            }
            (*l_590) = l_589;
        }
    }
    return g_83.f1;
}



static const uint16_t  func_54(uint32_t  p_55)
{ 
    uint32_t l_61 = 0x25D0016DL;
    union U3 l_84 = {0x0B1E1499L};
    struct S0 l_85 = {0xC761L,0x6DD1L,0x65L,65535UL,0xE0L};
    const union U2 l_111 = {0xA6BADE8EL};
    int32_t *l_136 = (void*)0;
    struct S0 l_170 = {65526UL,0x7D81L,0x59L,3UL,5L};
    uint16_t *l_184 = &l_170.f3;
    int16_t l_195 = 0x6548L;
    int16_t l_197 = 0L;
    uint32_t l_199 = 0x3653FF11L;
    int32_t l_231 = 0x70432E41L;
    int32_t l_232 = 0x95ABCEDAL;
    int32_t l_233 = 0xA7104F43L;
    int32_t l_235 = 0x724CDBABL;
    struct S0 l_304 = {65530UL,0x4674L,4L,65534UL,0L};
    union U5 l_309[2] = {{0x024FCC9FL},{0x024FCC9FL}};
    int i;
    if (l_61)
    { 
        int32_t l_87 = (-3L);
        int32_t l_89 = 0x6F38F68CL;
        int8_t *l_114[5];
        int8_t **l_113 = &l_114[0];
        int32_t l_123 = 0xC3162E15L;
        int32_t l_126 = 0x249F0F19L;
        int64_t *l_140[2];
        union U2 l_157 = {0x9A52CA83L};
        int64_t l_159 = 1L;
        int32_t **l_160 = &l_136;
        struct S0 l_168 = {0x33A2L,0UL,0L,0xBB35L,0x88L};
        int i;
        for (i = 0; i < 5; i++)
            l_114[i] = (void*)0;
        for (i = 0; i < 2; i++)
            l_140[i] = &g_83.f2;
        for (p_55 = 13; (p_55 > 5); --p_55)
        { 
            if (p_55)
                break;
        }
        for (p_55 = (-2); (p_55 < 43); p_55 = safe_add_func_uint8_t_u_u(p_55, 7))
        { 
            uint16_t *l_74 = &g_75;
            int8_t *l_86[5] = {&g_83.f5,&g_83.f5,&g_83.f5,&g_83.f5,&g_83.f5};
            int32_t l_88 = 0x5D12CBEDL;
            uint64_t *l_90 = &g_91;
            union U4 l_99 = {0xA9C6CD8DL};
            union U5 *l_134[7] = {&g_56[0][0],&g_56[0][0],&g_56[0][0],&g_56[0][0],&g_56[0][0],&g_56[0][0],&g_56[0][0]};
            const uint16_t l_146 = 0x0343L;
            int i;
            if ((safe_rshift_func_int8_t_s_s(((((*l_90) ^= (((safe_lshift_func_int8_t_s_u((safe_add_func_int32_t_s_s((p_55 & ((safe_rshift_func_uint16_t_u_u(((*l_74)--), 0)) & ((safe_lshift_func_uint8_t_u_s((safe_mod_func_int64_t_s_s(l_61, (~(((((g_83 , l_84) , ((l_85 , l_85.f1) > (l_87 = 9L))) , (void*)0) != &g_50[3]) ^ l_88)))), l_85.f3)) & 0UL))), 0UL)), p_55)) == p_55) ^ l_89)) || l_85.f3) & (-1L)), 2)))
            { 
                int32_t l_104[1][6] = {{0x5565C693L,0x5565C693L,0x5565C693L,0x5565C693L,0x5565C693L,0x5565C693L}};
                int i, j;
                for (l_85.f0 = 0; (l_85.f0 != 6); l_85.f0++)
                { 
                    int64_t *l_105[7];
                    int32_t *l_112 = &l_88;
                    int i;
                    for (i = 0; i < 7; i++)
                        l_105[i] = &g_83.f2;
                    (*l_112) &= ((safe_lshift_func_int8_t_s_s((g_96 , (safe_rshift_func_int8_t_s_s((l_99 , ((safe_mul_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((l_104[0][4] < (l_89 = (-1L))), (l_84.f3 <= (safe_mul_func_int8_t_s_s((-8L), (~(safe_add_func_uint64_t_u_u((l_111 , 0x6D6F57B8DD85FC26LL), 0xBC85F6474A040150LL)))))))), g_83.f1)) == p_55)), p_55))), 0)) <= l_104[0][4]);
                    l_88 &= (l_113 == g_115);
                    return p_55;
                }
            }
            else
            { 
                int16_t l_122 = (-2L);
                int32_t l_125 = 9L;
                union U5 *l_133 = &g_56[0][1];
                for (l_61 = (-9); (l_61 == 60); ++l_61)
                { 
                    int32_t *l_119 = &l_88;
                    int32_t *l_120 = &l_88;
                    int32_t *l_121[4];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_121[i] = (void*)0;
                    g_130++;
                }
                l_134[2] = l_133;
            }
            l_136 = &l_88;
            for (l_89 = 6; (l_89 != 19); ++l_89)
            { 
                int64_t l_139 = 1L;
                uint64_t l_145 = 0x6EDF0E17020143C8LL;
                int16_t *l_147 = &g_83.f3;
                int32_t *l_158 = &l_123;
            }
        }
        for (g_83.f3 = 0; (g_83.f3 >= 0); g_83.f3 -= 1)
        { 
            int32_t ***l_161 = (void*)0;
            int32_t ***l_162 = (void*)0;
            int32_t ***l_163 = &l_160;
            (*l_163) = l_160;
            for (l_84.f3 = 0; (l_84.f3 <= 3); l_84.f3 += 1)
            { 
                union U5 *l_164 = &g_165;
                l_164 = (void*)0;
            }
            if ((safe_add_func_int32_t_s_s(0x9BC035BBL, (0xFE43L != g_91))))
            { 
                for (l_85.f2 = 0; (l_85.f2 >= 0); l_85.f2 -= 1)
                { 
                    struct S0 *l_169[5];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_169[i] = &l_168;
                    l_170 = l_168;
                    if (g_50[g_83.f3])
                        continue;
                }
            }
            else
            { 
                union U2 *l_173 = (void*)0;
                if (((safe_mod_func_uint8_t_u_u(255UL, ((**g_115) ^= p_55))) > 65529UL))
                { 
                    union U2 **l_174 = &l_173;
                    union U3 **l_177 = &g_175;
                    const int32_t l_178 = 0L;
                    if (g_50[2])
                        break;
                    (*l_174) = l_173;
                    (*l_177) = g_175;
                    return l_178;
                }
                else
                { 
                    struct S0 *l_179 = &l_168;
                    (*l_179) = l_170;
                }
                if (p_55)
                    continue;
            }
            for (l_85.f0 = 0; (l_85.f0 <= 0); l_85.f0 += 1)
            { 
                uint16_t **l_185 = (void*)0;
                uint16_t **l_186 = &l_184;
                uint64_t *l_194 = &g_130;
                int32_t l_196 = (-3L);
                int16_t *l_198[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_198[i] = &g_124;
                if (g_83.f1)
                    break;
                g_83.f1 ^= (safe_rshift_func_int16_t_s_u((((void*)0 != (*g_115)) == (safe_mod_func_int8_t_s_s((((p_55 >= (((*l_186) = l_184) == &g_75)) >= (safe_lshift_func_uint8_t_u_u((g_59 , (safe_unary_minus_func_int16_t_s(((l_196 = (((**g_115) = ((((((safe_mul_func_int16_t_s_s((((safe_sub_func_uint64_t_u_u(((*l_194) = p_55), g_176.f1)) , p_55) && (-1L)), l_195)) ^ l_196) , p_55) < l_197) > p_55) <= g_2)) < 0x77L)) >= g_176.f4)))), 0))) , p_55), l_199))), 6));
                if (p_55)
                    continue;
            }
        }
        (*l_160) = &g_2;
    }
    else
    { 
        int32_t l_226[5];
        uint16_t **l_260 = (void*)0;
        uint16_t **l_263 = &l_184;
        struct S0 l_335 = {7UL,0x1346L,0L,0x3489L,0xC6L};
        int i;
        for (i = 0; i < 5; i++)
            l_226[i] = 0x35F1EACBL;
        if (((+0xDCL) | (safe_rshift_func_uint16_t_u_u(g_56[0][1].f0, ((*l_184)--)))))
        { 
            const uint32_t l_207[4] = {0xF1D68DACL,0xF1D68DACL,0xF1D68DACL,0xF1D68DACL};
            int8_t * const *l_224 = &g_116[3][0];
            int16_t *l_225[6][2] = {{&l_197,&l_195},{&g_83.f3,&g_83.f3},{&g_83.f3,&l_195},{&l_197,&g_83.f3},{&l_195,&g_83.f3},{&l_197,&l_197}};
            int32_t l_230 = 6L;
            int32_t l_234 = (-5L);
            int32_t l_236 = 1L;
            int32_t l_238 = 6L;
            struct S0 l_247[7] = {{0UL,0x5988L,8L,65535UL,-1L},{0UL,0x5988L,8L,65535UL,-1L},{0UL,0x5988L,8L,65535UL,-1L},{0UL,0x5988L,8L,65535UL,-1L},{0UL,0x5988L,8L,65535UL,-1L},{0UL,0x5988L,8L,65535UL,-1L},{0UL,0x5988L,8L,65535UL,-1L}};
            struct S0 *l_248 = &l_170;
            int i, j;
            if (((safe_div_func_uint8_t_u_u((l_207[3] < ((((((safe_mul_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u(18446744073709551609UL, ((g_130 & (((safe_mod_func_int64_t_s_s(((((safe_sub_func_int16_t_s_s((l_84.f3 = (safe_mod_func_int32_t_s_s(5L, (safe_rshift_func_int8_t_s_s((g_83 , ((((safe_rshift_func_int8_t_s_s(((**l_224) = (safe_lshift_func_int16_t_s_u((((&g_116[3][0] != l_224) >= g_83.f2) || p_55), 15))), p_55)) || p_55) || p_55) || g_2)), 5))))), g_165.f0)) , l_226[3]) , g_83.f3) <= 247UL), p_55)) <= g_56[0][1].f0) < g_2)) != p_55))), p_55)) , l_136) == &l_226[3]) | p_55) && p_55) , 0x8D2BB322L)), p_55)) ^ g_128))
            { 
                int32_t *l_227 = &g_83.f1;
                int32_t *l_228 = &l_84.f0;
                int32_t *l_229[5][2] = {{&g_176.f3,&l_84.f3},{&g_176.f0,&l_84.f0},{&l_84.f3,&l_84.f0},{&g_176.f0,&l_84.f3},{&g_176.f3,&g_176.f3}};
                struct S0 * const l_242 = &l_170;
                struct S0 *l_244 = (void*)0;
                struct S0 **l_243 = &l_244;
                int i, j;
                ++g_239;
                (*l_243) = l_242;
            }
            else
            { 
                int32_t *l_246 = &l_231;
                (*l_246) = (l_226[4] = (~0UL));
            }
            (*l_248) = l_247[3];
            for (l_84.f4 = 2; (l_84.f4 <= 6); l_84.f4 += 1)
            { 
                for (l_195 = 6; (l_195 >= 0); l_195 -= 1)
                { 
                    int32_t *l_249[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_249[i] = &l_233;
                    g_83.f1 &= 0x6D061A8BL;
                }
            }
        }
        else
        { 
            int32_t l_270[6] = {0x2817E8D0L,1L,1L,0x2817E8D0L,1L,1L};
            const uint32_t l_271 = 0x983F195CL;
            uint16_t l_273 = 65535UL;
            int32_t *l_284 = &g_83.f1;
            int32_t l_295 = (-1L);
            int32_t l_297[5];
            uint8_t l_301 = 0UL;
            union U2 *l_339 = (void*)0;
            int32_t **l_341 = &l_136;
            int i;
            for (i = 0; i < 5; i++)
                l_297[i] = 1L;
            for (g_83.f3 = 8; (g_83.f3 <= 23); ++g_83.f3)
            { 
                int64_t l_254[2][6] = {{0x2BF8D36127827905LL,0x8A4DB21452BD4905LL,0x2BF8D36127827905LL,0x8A4DB21452BD4905LL,0x2BF8D36127827905LL,0x8A4DB21452BD4905LL},{0x2BF8D36127827905LL,0x8A4DB21452BD4905LL,0x2BF8D36127827905LL,0x8A4DB21452BD4905LL,0x2BF8D36127827905LL,0x8A4DB21452BD4905LL}};
                int i, j;
                g_252 = &g_83;
                if ((p_55 == l_254[0][1]))
                { 
                    uint16_t ***l_261 = (void*)0;
                    uint16_t ***l_262 = &l_260;
                    int64_t l_272 = 0x45B51B4E17504899LL;
                    l_272 = (safe_lshift_func_uint16_t_u_s((g_83.f0 |= (((+(safe_rshift_func_uint16_t_u_u((((*l_262) = l_260) != l_263), (safe_div_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u(((&l_195 == &g_124) == (safe_add_func_uint64_t_u_u(p_55, ((void*)0 != g_40)))), 6)), g_91))))) <= l_270[2]) , 7UL)), l_271));
                }
                else
                { 
                    int32_t *l_274 = &l_232;
                    int32_t *l_275 = &l_226[1];
                    int32_t *l_276 = &l_231;
                    int32_t *l_277[7] = {&l_84.f3,&l_84.f0,&l_84.f0,&l_84.f3,&l_84.f0,&l_84.f0,&l_84.f3};
                    int i;
                    if (l_273)
                        break;
                    ++g_279[0][4];
                    (*l_275) |= (p_55 < l_271);
                }
            }
            if (p_55)
                goto lbl_285;
lbl_285:
            (*l_284) |= ((void*)0 == g_282);
            for (g_91 = 0; (g_91 <= 4); g_91 += 1)
            { 
                int32_t l_291 = 0L;
                int32_t l_294 = 0x937EDC5DL;
                int32_t l_296 = 0xFCD3D24EL;
                int32_t l_298 = 1L;
                int32_t l_299 = (-7L);
                int32_t l_300 = 0x36B54799L;
                struct S0 l_306 = {65527UL,65531UL,0L,65527UL,0x37L};
                int32_t **l_310[3];
                struct S0 l_336 = {0x772CL,0xFD6FL,-6L,0UL,0x58L};
                int i;
                for (i = 0; i < 3; i++)
                    l_310[i] = &l_284;
                l_226[g_91] &= (safe_unary_minus_func_uint64_t_u(p_55));
                for (g_129 = 5; (g_129 >= 0); g_129 -= 1)
                { 
                    int32_t *l_287 = &l_226[g_91];
                    int32_t *l_288 = &l_233;
                    int32_t *l_289 = &l_226[g_91];
                    int32_t *l_290[5][5] = {{&l_226[g_91],&l_226[g_91],&l_226[g_91],&l_226[g_91],&l_226[g_91]},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_226[g_91],&l_226[g_91],&l_235,&l_226[g_91],&l_226[g_91]},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_226[g_91],&l_226[g_91],&l_226[g_91],&l_226[g_91],&l_226[g_91]}};
                    struct S0 *l_305[3][1];
                    int32_t ***l_311 = &l_310[2];
                    int64_t *l_328 = (void*)0;
                    union U2 *l_337 = &g_338;
                    union U2 **l_340 = &l_339;
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_305[i][j] = (void*)0;
                    }
                    l_301++;
                    l_306 = l_304;
                    (*g_313) = (((*l_284) = (safe_mod_func_int64_t_s_s(p_55, p_55))) && (((l_309[0] , (((*l_311) = l_310[2]) == (g_312 = (void*)0))) >= (safe_div_func_uint8_t_u_u((1L || (safe_lshift_func_uint8_t_u_s((safe_lshift_func_uint16_t_u_u(((**l_263) ^= (safe_div_func_int8_t_s_s(((((l_270[g_91] = ((safe_div_func_int32_t_s_s(((((*l_284) = (safe_lshift_func_int16_t_s_u((g_176.f3 == g_176.f2), 15))) , g_253.f2) || g_253.f1), g_129)) ^ 0xED42L)) , 0x915EE7ADL) && l_226[g_91]) == 0x4AL), l_226[3]))), l_226[4])), 1))), 0x1BL))) && 0L));
                    l_306 = l_85;
                    l_226[3] = ((safe_add_func_int64_t_s_s((g_83.f2 = 0x0398B69F1DDAC662LL), ((p_55 & (g_253.f0 ^= (0x95711AADL < (safe_div_func_uint16_t_u_u((((safe_mul_func_uint8_t_u_u((((safe_add_func_uint16_t_u_u(((*l_184) = (((((l_336 = l_335) , p_55) , l_337) == ((*l_340) = l_339)) || 0xA23AL)), 0x3A77L)) == 3UL) || p_55), p_55)) >= g_56[0][1].f0) >= p_55), g_279[3][0]))))) > g_75))) & 4294967295UL);
                }
            }
            (*l_284) &= (*g_313);
            (*l_341) = &l_231;
        }
    }
    return g_83.f5;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_23[i], "g_23[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_50[i], "g_50[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_56[i][j].f0, "g_56[i][j].f0", print_hash_value);
            transparent_crc(g_56[i][j].f1, "g_56[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_59, "g_59", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_83.f0, "g_83.f0", print_hash_value);
    transparent_crc(g_83.f1, "g_83.f1", print_hash_value);
    transparent_crc(g_83.f2, "g_83.f2", print_hash_value);
    transparent_crc(g_83.f3, "g_83.f3", print_hash_value);
    transparent_crc(g_83.f4, "g_83.f4", print_hash_value);
    transparent_crc(g_83.f5, "g_83.f5", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_96.f0, "g_96.f0", print_hash_value);
    transparent_crc(g_124, "g_124", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_135.f0, "g_135.f0", print_hash_value);
    transparent_crc(g_135.f1, "g_135.f1", print_hash_value);
    transparent_crc(g_165.f0, "g_165.f0", print_hash_value);
    transparent_crc(g_165.f1, "g_165.f1", print_hash_value);
    transparent_crc(g_237, "g_237", print_hash_value);
    transparent_crc(g_239, "g_239", print_hash_value);
    transparent_crc(g_253.f0, "g_253.f0", print_hash_value);
    transparent_crc(g_253.f1, "g_253.f1", print_hash_value);
    transparent_crc(g_253.f2, "g_253.f2", print_hash_value);
    transparent_crc(g_253.f3, "g_253.f3", print_hash_value);
    transparent_crc(g_253.f4, "g_253.f4", print_hash_value);
    transparent_crc(g_253.f5, "g_253.f5", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_278[i], "g_278[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_279[i][j], "g_279[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_292, "g_292", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_293[i][j][k], "g_293[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_338.f0, "g_338.f0", print_hash_value);
    transparent_crc(g_388, "g_388", print_hash_value);
    transparent_crc(g_397.f0, "g_397.f0", print_hash_value);
    transparent_crc(g_397.f1, "g_397.f1", print_hash_value);
    transparent_crc(g_397.f2, "g_397.f2", print_hash_value);
    transparent_crc(g_397.f3, "g_397.f3", print_hash_value);
    transparent_crc(g_397.f4, "g_397.f4", print_hash_value);
    transparent_crc(g_401.f0, "g_401.f0", print_hash_value);
    transparent_crc(g_401.f1, "g_401.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_409[i].f0, "g_409[i].f0", print_hash_value);
        transparent_crc(g_409[i].f1, "g_409[i].f1", print_hash_value);
        transparent_crc(g_409[i].f2, "g_409[i].f2", print_hash_value);
        transparent_crc(g_409[i].f3, "g_409[i].f3", print_hash_value);
        transparent_crc(g_409[i].f4, "g_409[i].f4", print_hash_value);
        transparent_crc(g_409[i].f5, "g_409[i].f5", print_hash_value);

    }
    transparent_crc(g_411.f0, "g_411.f0", print_hash_value);
    transparent_crc(g_473.f0, "g_473.f0", print_hash_value);
    transparent_crc(g_493, "g_493", print_hash_value);
    transparent_crc(g_703, "g_703", print_hash_value);
    transparent_crc(g_787, "g_787", print_hash_value);
    transparent_crc(g_1040.f0, "g_1040.f0", print_hash_value);
    transparent_crc(g_1040.f1, "g_1040.f1", print_hash_value);
    transparent_crc(g_1199, "g_1199", print_hash_value);
    transparent_crc(g_1229, "g_1229", print_hash_value);
    transparent_crc(g_1242, "g_1242", print_hash_value);
    transparent_crc(g_1405, "g_1405", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_1409[i], "g_1409[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_1453[i], "g_1453[i]", print_hash_value);

    }
    transparent_crc(g_1560, "g_1560", print_hash_value);
    transparent_crc(g_1665, "g_1665", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_1781[i][j].f0, "g_1781[i][j].f0", print_hash_value);
            transparent_crc(g_1781[i][j].f1, "g_1781[i][j].f1", print_hash_value);
            transparent_crc(g_1781[i][j].f2, "g_1781[i][j].f2", print_hash_value);
            transparent_crc(g_1781[i][j].f3, "g_1781[i][j].f3", print_hash_value);
            transparent_crc(g_1781[i][j].f4, "g_1781[i][j].f4", print_hash_value);

        }
    }
    transparent_crc(g_1826, "g_1826", print_hash_value);
    transparent_crc(g_1846, "g_1846", print_hash_value);
    transparent_crc(g_2004.f0, "g_2004.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_2112[i], "g_2112[i]", print_hash_value);

    }
    transparent_crc(g_2199, "g_2199", print_hash_value);
    transparent_crc(g_2291, "g_2291", print_hash_value);
    transparent_crc(g_2468, "g_2468", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2500[i], "g_2500[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_2541[i], "g_2541[i]", print_hash_value);

    }
    transparent_crc(g_2563.f0, "g_2563.f0", print_hash_value);
    transparent_crc(g_2563.f1, "g_2563.f1", print_hash_value);
    transparent_crc(g_2563.f2, "g_2563.f2", print_hash_value);
    transparent_crc(g_2563.f3, "g_2563.f3", print_hash_value);
    transparent_crc(g_2563.f4, "g_2563.f4", print_hash_value);
    transparent_crc(g_2563.f5, "g_2563.f5", print_hash_value);
    transparent_crc(g_2632, "g_2632", print_hash_value);
    transparent_crc(g_2740.f0, "g_2740.f0", print_hash_value);
    transparent_crc(g_2740.f1, "g_2740.f1", print_hash_value);
    transparent_crc(g_2740.f2, "g_2740.f2", print_hash_value);
    transparent_crc(g_2740.f3, "g_2740.f3", print_hash_value);
    transparent_crc(g_2740.f4, "g_2740.f4", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
