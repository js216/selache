// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_0e1166e1.c --- cctest case csmith_0e1166e1 (csmith seed 236021473)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe82066f */
/* @exp_ticks 0x13a1 */
/* @sim_err 3.30 */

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

// Options:   -s 236021473 -o /tmp/csmith_gen_lc4eyigw/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int8_t  f0;
   int64_t  f1;
};
#pragma pack(pop)

struct S1 {
   int64_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int32_t  f0;
   uint16_t  f1;
   int16_t  f2;
};
#pragma pack(pop)

struct S3 {
   uint32_t  f0;
   int16_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S4 {
   int8_t  f0;
   struct S2  f1;
};
#pragma pack(pop)

union U5 {
   uint16_t  f0;
   int32_t  f1;
   struct S3  f2;
   int16_t  f3;
};

union U6 {
   const uint16_t  f0;
   uint64_t  f1;
   int16_t  f2;
   int64_t  f3;
};

union U7 {
   uint32_t  f0;
};


static int8_t g_2[5][2] = {{(-7L),(-7L)},{(-7L),(-7L)},{(-7L),(-7L)},{(-7L),(-7L)},{(-7L),(-7L)}};
static int32_t g_3 = 0x5613717BL;
static uint32_t g_4 = 0x28A062B0L;
static struct S2 g_25[3] = {{0x5EE56E31L,65535UL,-4L},{0x5EE56E31L,65535UL,-4L},{0x5EE56E31L,65535UL,-4L}};
static uint32_t g_39 = 7UL;
static int16_t g_42 = 2L;
static union U6 g_55 = {0xEC3DL};
static int64_t g_63 = 0x8A3212EC3887D173LL;
static int32_t g_65 = (-3L);
static uint32_t g_68 = 0UL;
static struct S0 g_79 = {1L,1L};
static int16_t g_82 = 1L;
static struct S2 g_84 = {2L,0x6F13L,0x71C7L};
static struct S0 g_85 = {1L,6L};
static struct S1 g_88 = {1L};
static struct S4 g_102 = {0xA1L,{0xF1C4289DL,65527UL,0x942FL}};
static int32_t g_118[3] = {0xB01ECF65L,0xB01ECF65L,0xB01ECF65L};
static union U7 g_124 = {18446744073709551610UL};
static struct S3 g_160 = {0UL,0x21E0L};
static struct S3 g_161 = {0xE6FE0F2EL,1L};
static union U5 g_176 = {0x508AL};
static union U5 g_186 = {0x832CL};



static int32_t  func_1(void);
static union U7  func_11(union U5  p_12, struct S1  p_13);
static union U5  func_14(uint64_t  p_15, int32_t  p_16, struct S2  p_17);
static uint64_t  func_18(union U5  p_19, struct S2  p_20, struct S2  p_21, union U5  p_22, uint32_t  p_23);




static int32_t  func_1(void)
{ 
    union U5 l_27 = {65535UL};
    uint32_t l_168 = 0xD15776B2L;
    struct S1 l_174[5] = {{0x064C4D074B32EEC2LL},{0x064C4D074B32EEC2LL},{0x064C4D074B32EEC2LL},{0x064C4D074B32EEC2LL},{0x064C4D074B32EEC2LL}};
    int16_t l_187 = 5L;
    int32_t l_205[4][1];
    int32_t l_208 = 1L;
    int32_t l_211 = 0x644126BBL;
    int32_t l_212 = (-1L);
    int32_t l_213[2];
    uint32_t l_214[2];
    uint32_t l_237 = 1UL;
    uint16_t l_251 = 0xC2A1L;
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
            l_205[i][j] = (-6L);
    }
    for (i = 0; i < 2; i++)
        l_213[i] = 1L;
    for (i = 0; i < 2; i++)
        l_214[i] = 18446744073709551615UL;
    for (g_3 = 0; (g_3 <= 1); g_3 += 1)
    { 
        union U5 l_24 = {0x2573L};
        struct S2 l_26[5] = {{0L,4UL,0xCEA2L},{0L,4UL,0xCEA2L},{0L,4UL,0xCEA2L},{0L,4UL,0xCEA2L},{0L,4UL,0xCEA2L}};
        uint64_t l_28 = 0x3D2AE45661C44381LL;
        int i;
        ++g_4;
        l_24.f1 = (safe_div_func_int32_t_s_s((safe_mul_func_uint8_t_u_u((func_11(func_14(func_18(l_24, g_25[0], l_26[1], l_27, l_28), g_4, g_84), g_88) , l_26[1].f2), 0xA3L)), g_55.f0));
        if (g_68)
            continue;
        for (l_27.f1 = 1; (l_27.f1 >= 0); l_27.f1 -= 1)
        { 
            int i, j;
            g_118[1] = g_2[l_27.f1][l_27.f1];
        }
    }
    for (g_4 = 0; (g_4 <= 1); g_4 += 1)
    { 
        int64_t l_163 = 7L;
        int16_t l_164 = 9L;
        int32_t l_165 = 3L;
        int32_t l_166[4] = {0xE0119A80L,0xE0119A80L,0xE0119A80L,0xE0119A80L};
        union U5 l_177 = {65529UL};
        int i;
        for (g_79.f0 = 1; (g_79.f0 >= 0); g_79.f0 -= 1)
        { 
            struct S0 l_162 = {0L,0L};
            uint8_t l_171 = 0x63L;
            int i, j;
            if (g_2[g_79.f0][g_4])
                break;
            for (g_55.f1 = 0; (g_55.f1 <= 1); g_55.f1 += 1)
            { 
                int16_t l_167 = 0xA62DL;
                g_85 = l_162;
                l_168++;
                return g_85.f1;
            }
            l_171++;
        }
        l_174[3] = g_88;
        for (g_124.f0 = 0; (g_124.f0 <= 1); g_124.f0 += 1)
        { 
            struct S0 l_175 = {-3L,0x3783EF79E816EFC9LL};
            int32_t l_209 = 0x46ABEE06L;
            int32_t l_210[2];
            uint8_t l_221 = 0x07L;
            int i, j;
            for (i = 0; i < 2; i++)
                l_210[i] = (-9L);
            if (((l_187 |= ((l_175 , ((g_176 = (l_177 = g_176)) , 0UL)) | ((safe_div_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_add_func_uint8_t_u_u((safe_lshift_func_int16_t_s_s((g_186 , g_2[(g_4 + 2)][g_4]), 12)), l_166[1])), g_102.f1.f0)), l_165)) <= 2L))) >= g_63))
            { 
                uint32_t l_202 = 18446744073709551615UL;
                int32_t l_203[1];
                int32_t l_204[4];
                int16_t l_206[2][3];
                int64_t l_207[3];
                int i, j;
                for (i = 0; i < 1; i++)
                    l_203[i] = 0x183CEE78L;
                for (i = 0; i < 4; i++)
                    l_204[i] = 0L;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_206[i][j] = 0xDBB5L;
                }
                for (i = 0; i < 3; i++)
                    l_207[i] = 0xF8D0BCCD78FEB260LL;
                l_203[0] = ((safe_mul_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(((l_175.f1 != (g_63 = g_82)) < (safe_rshift_func_int8_t_s_s((safe_add_func_uint16_t_u_u(((((g_55.f1 = (safe_lshift_func_int8_t_s_s((safe_sub_func_int16_t_s_s(((safe_mod_func_int32_t_s_s(g_2[2][1], g_84.f1)) , (-1L)), 0xF17FL)), 0))) < g_25[0].f2) <= l_175.f0) >= l_166[2]), g_25[0].f2)), 0))), l_202)), l_177.f3)) | g_2[(g_4 + 2)][g_4]);
                --l_214[0];
                g_25[0].f0 = (l_174[0] , (safe_rshift_func_int16_t_s_s(((g_102.f1 , (g_88 , (((safe_lshift_func_int8_t_s_s(l_206[1][1], l_221)) <= 1L) <= l_221))) & g_2[(g_4 + 2)][g_4]), 0)));
            }
            else
            { 
                int8_t l_222 = (-1L);
                l_222 = g_79.f1;
            }
            if (g_84.f1)
                continue;
        }
        for (g_186.f1 = 0; (g_186.f1 <= 1); g_186.f1 += 1)
        { 
            union U6 l_228 = {0x4E55L};
            int64_t l_238[3][4] = {{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L}};
            int16_t l_239 = 0x77B0L;
            int32_t l_241 = 4L;
            int32_t l_244 = 7L;
            int32_t l_245 = 0L;
            int32_t l_246 = 0x7B18E9B7L;
            int32_t l_247 = 0x9183A3A1L;
            int32_t l_248[1];
            int16_t l_250 = 0xF6D5L;
            int i, j;
            for (i = 0; i < 1; i++)
                l_248[i] = 0xC29F4EE4L;
            if (g_2[(g_186.f1 + 3)][g_186.f1])
            { 
                int i, j;
                g_118[1] = (1UL <= (5L < g_2[g_186.f1][g_4]));
                if (g_2[1][0])
                    continue;
            }
            else
            { 
                int8_t l_231 = 1L;
                g_84.f0 ^= (((!g_3) <= (((((safe_add_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_s((l_228 , (safe_mul_func_int16_t_s_s((g_42 = (g_186.f0 & l_213[0])), g_102.f0))), l_231)), 0x0633EA23L)) , l_228.f0) , g_82) != g_39) ^ 0xE0DB94E06C750D59LL)) && l_213[0]);
                return g_176.f3;
            }
            g_118[2] = ((g_4 , ((((((l_166[3] = (g_84.f1 = (safe_unary_minus_func_int16_t_s(l_166[2])))) && ((l_205[0][0] | (((safe_mul_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((((-3L) || 0x7CBA255AL) > g_25[0].f0), l_163)), g_4)) && 0xACBDC583L) , g_25[0].f1)) || l_237)) , l_238[1][1]) == g_42) , l_239) != l_214[0])) != g_63);
            for (g_65 = 2; (g_65 >= 0); g_65 -= 1)
            { 
                struct S0 l_240 = {0x7DL,8L};
                int32_t l_242[4][3][5] = {{{0x6340ADB0L,0x68538732L,0L,(-1L),(-1L)},{(-3L),(-6L),(-1L),0L,0x6340ADB0L},{0xD99E69E6L,5L,5L,0xD99E69E6L,2L}},{{0x68538732L,6L,5L,0x86C5DAC8L,0L},{0x86C5DAC8L,6L,(-1L),(-3L),5L},{(-6L),0x68538732L,0x86C5DAC8L,0x86C5DAC8L,0x68538732L}},{{(-1L),(-1L),0xA20D6E4AL,0xD99E69E6L,0x68538732L},{6L,0x6340ADB0L,6L,0L,5L},{(-1L),0L,0xF2E98DDDL,0L,0L}},{{6L,0xA20D6E4AL,6L,0xF2E98DDDL,2L},{(-1L),0xA20D6E4AL,(-3L),(-1L),0x6340ADB0L},{(-6L),0L,0L,6L,(-1L)}}};
                int32_t l_243 = 0xF2A8BBF5L;
                int32_t l_249 = (-10L);
                int i, j, k;
                if (l_177.f3)
                    break;
                g_79 = l_240;
                ++l_251;
            }
        }
    }
    return l_251;
}



static union U7  func_11(union U5  p_12, struct S1  p_13)
{ 
    uint32_t l_99 = 18446744073709551615UL;
    int32_t l_115 = 0xBEA926FAL;
    int32_t l_116 = 0xCB35CAECL;
    int32_t l_117[2];
    struct S3 l_149 = {0xDF502F1EL,0xDE67L};
    struct S0 l_156 = {0x22L,1L};
    uint16_t l_158 = 65529UL;
    int i;
    for (i = 0; i < 2; i++)
        l_117[i] = 6L;
    for (g_84.f1 = 0; (g_84.f1 <= 1); g_84.f1 += 1)
    { 
        int32_t l_98 = (-10L);
        int32_t l_100[3];
        int32_t l_111 = 0xAE64C0EDL;
        uint16_t l_112[3][5][1] = {{{0x5FE0L},{0x3DA9L},{0x3DA9L},{0x5FE0L},{0x3DA9L}},{{0x3DA9L},{0x5FE0L},{0x3DA9L},{0x3DA9L},{0x5FE0L}},{{0x3DA9L},{0x3DA9L},{0x5FE0L},{0x3DA9L},{0x3DA9L}}};
        uint32_t l_125 = 1UL;
        union U5 l_129 = {65535UL};
        struct S3 l_159 = {0xB7701912L,0xCE46L};
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_100[i] = 1L;
        l_100[0] ^= ((safe_rshift_func_uint8_t_u_s((safe_div_func_uint64_t_u_u((((safe_lshift_func_int16_t_s_s(p_12.f0, (((safe_unary_minus_func_int8_t_s(((((g_55.f2 || 1UL) || ((safe_rshift_func_int8_t_s_s((g_55.f2 < 1L), 7)) > l_98)) <= g_25[0].f2) < g_42))) < p_12.f3) || g_84.f2))) ^ l_99) <= 0xC227FEFFL), l_99)), 1)) && l_98);
        for (p_13.f0 = 0; (p_13.f0 <= 1); p_13.f0 += 1)
        { 
            struct S4 l_101 = {0x37L,{-1L,0xF03AL,0x7AA2L}};
            g_102 = l_101;
            if (l_101.f0)
                continue;
        }
        l_111 = (((safe_div_func_int64_t_s_s((safe_lshift_func_uint16_t_u_u(p_13.f0, ((safe_lshift_func_int8_t_s_u(p_12.f3, (safe_mul_func_int16_t_s_s(1L, 0x5053L)))) || l_100[0]))), p_12.f3)) || g_55.f2) && p_12.f0);
        for (g_102.f1.f1 = 0; (g_102.f1.f1 <= 1); g_102.f1.f1 += 1)
        { 
            int8_t l_144 = 0xF8L;
            struct S4 l_155 = {0x6DL,{3L,65527UL,-1L}};
            uint64_t l_157 = 18446744073709551614UL;
            for (p_12.f2.f0 = 0; (p_12.f2.f0 <= 1); p_12.f2.f0 += 1)
            { 
                int32_t l_119 = 7L;
                int32_t l_120 = 0x7C82FE96L;
                uint32_t l_121[4][1];
                int i, j;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_121[i][j] = 4UL;
                }
                --l_112[1][4][0];
                l_121[2][0]++;
                return g_124;
            }
            l_116 &= ((l_125 = 0x0A5B80262EE7B9A5LL) > ((g_88 = p_13) , (+(safe_add_func_uint64_t_u_u(18446744073709551610UL, ((p_12 = (l_129 = (((g_85.f0 <= g_84.f1) & l_112[1][4][0]) , l_129))) , (-3L)))))));
            if (((p_12.f3 || ((l_129.f1 = ((((p_12.f0 == 0x434882ACL) & (safe_lshift_func_int16_t_s_u(((g_55.f2 < g_55.f2) < 0x02L), g_4))) == p_12.f0) , g_79.f1)) == p_12.f3)) >= 0xBDB73D74L))
            { 
                uint32_t l_136 = 0x340C134DL;
                int32_t l_145 = 0L;
                l_145 = ((-1L) != (0x4FL <= ((l_144 ^= ((((safe_lshift_func_uint16_t_u_s(l_136, ((safe_mul_func_int16_t_s_s((safe_unary_minus_func_uint64_t_u((((safe_add_func_int32_t_s_s(((safe_div_func_int8_t_s_s(((p_13 , 0xA0367B5E8C0C1622LL) < g_102.f0), p_13.f0)) == l_136), 4294967291UL)) | l_125) != p_12.f3))), g_124.f0)) | g_79.f0))) || p_12.f0) , g_102.f1.f2) , 0x16E5E9EFL)) && 4294967295UL)));
            }
            else
            { 
                struct S4 l_146 = {0x1AL,{7L,0UL,4L}};
                l_117[1] = 0L;
                if (l_115)
                    continue;
                g_161 = (g_160 = ((((l_146 = g_102) , (((safe_mod_func_int8_t_s_s((((l_149 , (g_102.f1.f2 |= (((((((safe_add_func_int64_t_s_s((safe_mul_func_int8_t_s_s((((4294967295UL >= (!((((((l_155 , l_156) , 0L) != 0UL) , g_124.f0) != 1UL) <= 0xF2E7L))) <= (-9L)) , l_157), 0x84L)), l_117[1])) <= l_112[1][4][0]) < 0xE08C1C32L) > l_117[1]) | g_65) , g_68) != p_12.f0))) ^ g_65) >= p_12.f0), g_118[2])) <= g_4) == l_158)) || g_84.f2) , l_159));
            }
        }
    }
    return g_124;
}



static union U5  func_14(uint64_t  p_15, int32_t  p_16, struct S2  p_17)
{ 
    struct S0 l_86 = {-10L,0xDFCF0F4353CEB4B6LL};
    union U5 l_87 = {0x22BBL};
    l_86 = g_85;
    g_25[0].f0 = l_86.f0;
    return l_87;
}



static uint64_t  func_18(union U5  p_19, struct S2  p_20, struct S2  p_21, union U5  p_22, uint32_t  p_23)
{ 
    int32_t l_38 = 0x88592840L;
    int32_t l_40 = (-1L);
    uint8_t l_41 = 0xA3L;
    int32_t l_56 = 7L;
    struct S0 l_59[3] = {{1L,0x06462EF7C93E255FLL},{1L,0x06462EF7C93E255FLL},{1L,0x06462EF7C93E255FLL}};
    uint64_t l_62 = 1UL;
    uint64_t l_64 = 0xEA11B98B5DB27C3DLL;
    int32_t l_66 = 0L;
    int32_t l_67 = 0xBBD03C5CL;
    uint32_t l_80 = 0xAD3287B7L;
    int8_t l_81[4] = {1L,1L,1L,1L};
    uint32_t l_83 = 0xF7832F57L;
    int i;
    if (((0x24B8L != (safe_mul_func_int8_t_s_s((-3L), ((safe_mod_func_int16_t_s_s((((safe_unary_minus_func_uint64_t_u((safe_sub_func_uint32_t_u_u((safe_lshift_func_int8_t_s_s((((l_38 != (l_40 = (g_39 = l_38))) ^ 0x3651L) && 0x71C2L), p_22.f0)), l_41)))) > g_2[0][0]) , (-9L)), 0x3A90L)) || 1UL)))) == 0x87L))
    { 
        uint32_t l_43 = 0xA332E525L;
        struct S4 l_54 = {0x4CL,{0x027BAED9L,0x7AACL,-2L}};
        l_43--;
        l_56 = (safe_sub_func_uint16_t_u_u((safe_div_func_uint16_t_u_u((0x5E6D99275A8055A5LL != (((l_40 &= (safe_mod_func_uint32_t_u_u((((safe_lshift_func_int16_t_s_u(((l_54 , g_55) , 0x0654L), 13)) > p_19.f0) == 0xAC6914F0912742E7LL), 1UL))) <= g_3) , 0xF077D7E7D1C2B13FLL)), l_38)), 0UL));
    }
    else
    { 
        return g_55.f0;
    }
    g_25[0].f0 ^= (safe_lshift_func_uint16_t_u_s((p_20.f1 = ((g_63 = (l_59[1] , ((safe_mul_func_uint16_t_u_u(l_56, (l_62 >= g_3))) == 7UL))) , l_64)), p_20.f2));
    l_67 = ((((++g_68) >= ((safe_rshift_func_int16_t_s_s(((g_82 = (safe_rshift_func_uint8_t_u_s((l_59[1].f0 && (safe_mod_func_uint16_t_u_u((((l_40 || (l_56 = ((p_20.f0 >= (((((safe_add_func_int64_t_s_s((g_79 , 1L), p_21.f0)) && 1UL) ^ l_80) != l_81[2]) && g_55.f0)) || 5L))) >= p_21.f0) , p_20.f2), p_22.f0))), 4))) > g_3), 4)) != l_83)) && p_21.f0) != 0xA8812E5E4DFF3B7FLL);
    return p_19.f3;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_2[i][j], "g_2[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_25[i].f0, "g_25[i].f0", print_hash_value);
        transparent_crc(g_25[i].f1, "g_25[i].f1", print_hash_value);
        transparent_crc(g_25[i].f2, "g_25[i].f2", print_hash_value);

    }
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_55.f0, "g_55.f0", print_hash_value);
    transparent_crc(g_55.f2, "g_55.f2", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_79.f0, "g_79.f0", print_hash_value);
    transparent_crc(g_79.f1, "g_79.f1", print_hash_value);
    transparent_crc(g_82, "g_82", print_hash_value);
    transparent_crc(g_84.f0, "g_84.f0", print_hash_value);
    transparent_crc(g_84.f1, "g_84.f1", print_hash_value);
    transparent_crc(g_84.f2, "g_84.f2", print_hash_value);
    transparent_crc(g_85.f0, "g_85.f0", print_hash_value);
    transparent_crc(g_85.f1, "g_85.f1", print_hash_value);
    transparent_crc(g_88.f0, "g_88.f0", print_hash_value);
    transparent_crc(g_102.f0, "g_102.f0", print_hash_value);
    transparent_crc(g_102.f1.f0, "g_102.f1.f0", print_hash_value);
    transparent_crc(g_102.f1.f1, "g_102.f1.f1", print_hash_value);
    transparent_crc(g_102.f1.f2, "g_102.f1.f2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_118[i], "g_118[i]", print_hash_value);

    }
    transparent_crc(g_124.f0, "g_124.f0", print_hash_value);
    transparent_crc(g_160.f0, "g_160.f0", print_hash_value);
    transparent_crc(g_160.f1, "g_160.f1", print_hash_value);
    transparent_crc(g_161.f0, "g_161.f0", print_hash_value);
    transparent_crc(g_161.f1, "g_161.f1", print_hash_value);
    transparent_crc(g_176.f0, "g_176.f0", print_hash_value);
    transparent_crc(g_176.f3, "g_176.f3", print_hash_value);
    transparent_crc(g_186.f0, "g_186.f0", print_hash_value);
    transparent_crc(g_186.f3, "g_186.f3", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
