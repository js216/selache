// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_55e007a9.c --- cctest case csmith_55e007a9 (csmith seed 1440745385)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8f320993 */
/* @exp_ticks 0x6d12 */
/* @sim_err 12955 */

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

// Options:   -s 1440745385 -o /tmp/csmith_gen_pq52d_az/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile uint32_t  f0;
   int16_t  f1;
};
#pragma pack(pop)

union U1 {
   volatile uint16_t  f0;
   volatile int8_t * f1;
   int32_t  f2;
   int8_t * const  f3;
};


static volatile int16_t g_2[6] = {(-2L),0x3BC6L,(-2L),(-2L),0x3BC6L,(-2L)};
static volatile int32_t g_4 = 0x6C74AA0DL;
static volatile int32_t g_5 = 0L;
static volatile int32_t g_6 = 0L;
static volatile int32_t g_7 = 1L;
static volatile int32_t g_8 = 1L;
static volatile int32_t g_9 = 1L;
static int32_t g_10 = 8L;
static volatile int32_t g_11 = 4L;
static int32_t g_12 = 0x401D1B98L;
static int32_t g_45 = 0x3ED13222L;
static int32_t *g_65 = &g_45;
static int16_t g_100 = (-4L);
static int64_t g_102 = (-1L);
static uint64_t g_104[3] = {5UL,5UL,5UL};
static union U1 g_114 = {1UL};
static int16_t g_127 = 2L;
static uint32_t g_135 = 0x7EFE7B18L;
static volatile union U1 g_141[6] = {{0x3AF9L},{0UL},{0x3AF9L},{0x3AF9L},{0UL},{0x3AF9L}};
static volatile union U1 * volatile g_140 = &g_141[2];
static volatile union U1 * volatile * volatile g_139 = &g_140;
static volatile union U1 * volatile * volatile *g_138 = &g_139;
static union U1 g_159[2] = {{0x2DA6L},{0x2DA6L}};
static union U1 *g_158[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static union U1 **g_157 = &g_158[2];
static union U1 ***g_156[2] = {&g_157,&g_157};
static int8_t g_166 = (-3L);
static uint32_t g_170 = 0x0F799829L;
static uint32_t g_174 = 5UL;
static int32_t g_181 = 0x1AE2F7C8L;
static uint16_t g_215 = 65535UL;
static uint32_t g_226[5][5] = {{4294967288UL,4294967288UL,0xEF3BD047L,0xB6E5B2E2L,0xEF3BD047L},{4294967288UL,4294967288UL,0xEF3BD047L,0xB6E5B2E2L,0xEF3BD047L},{4294967288UL,4294967288UL,0xEF3BD047L,0xB6E5B2E2L,0xEF3BD047L},{4294967288UL,4294967288UL,0xEF3BD047L,0xB6E5B2E2L,0xEF3BD047L},{4294967288UL,4294967288UL,0xE159BBAFL,4294967286UL,0xE159BBAFL}};
static union U1 g_247 = {0x45CAL};
static union U1 *g_246 = &g_247;
static int32_t g_285 = (-9L);
static int64_t g_336[6] = {0x213E9DE08AC1BC38LL,0x213E9DE08AC1BC38LL,0x213E9DE08AC1BC38LL,0x213E9DE08AC1BC38LL,0x213E9DE08AC1BC38LL,0x213E9DE08AC1BC38LL};
static int32_t g_337[3] = {0xD0B9ABF4L,0xD0B9ABF4L,0xD0B9ABF4L};
static int8_t g_341 = 0x10L;
static int32_t g_350 = 0xE807B865L;
static uint64_t *g_424 = &g_104[2];
static uint64_t **g_423[6][3][2] = {{{&g_424,&g_424},{&g_424,&g_424},{&g_424,(void*)0}},{{&g_424,&g_424},{&g_424,&g_424},{&g_424,&g_424}},{{&g_424,&g_424},{&g_424,&g_424},{&g_424,&g_424}},{{&g_424,&g_424},{&g_424,(void*)0},{&g_424,&g_424}},{{&g_424,&g_424},{&g_424,(void*)0},{&g_424,&g_424}},{{&g_424,&g_424},{&g_424,&g_424},{&g_424,&g_424}}};
static uint64_t ***g_422 = &g_423[0][2][0];
static const uint64_t **g_429 = (void*)0;
static const uint64_t ***g_428 = &g_429;
static const int64_t g_467 = 1L;
static const int64_t *g_466 = &g_467;
static union U1 g_499 = {0xAE8EL};
static int16_t g_556 = 9L;
static uint32_t *g_560 = (void*)0;
static uint32_t **g_559[5] = {&g_560,&g_560,&g_560,&g_560,&g_560};
static volatile struct S0 g_570 = {0xB3EEB261L,-7L};
static volatile struct S0 *g_569[5] = {&g_570,&g_570,&g_570,&g_570,&g_570};
static int8_t g_600 = 0x4FL;
static int32_t ** volatile g_624 = &g_65;
static int8_t g_632[4][5] = {{0xC3L,1L,1L,0xC3L,1L},{0L,0L,0x8DL,0L,0L},{1L,0xC3L,1L,1L,0xC3L},{0L,3L,3L,0L,3L}};
static volatile uint32_t g_633 = 1UL;
static int32_t ** volatile g_638 = (void*)0;
static uint8_t g_644[4] = {2UL,2UL,2UL,2UL};
static volatile struct S0 g_652 = {0x35E6EF19L,0L};
static volatile uint64_t * volatile ** volatile **g_675 = (void*)0;
static int32_t ** const  volatile g_692 = &g_65;
static const volatile struct S0 g_721 = {18446744073709551615UL,6L};
static volatile struct S0 g_723 = {0x90D55135L,7L};
static struct S0 g_724 = {0x502F8CC0L,-1L};
static struct S0 g_725 = {0x76648ABCL,1L};
static struct S0 g_760 = {0x13B5E163L,0x24A5L};
static struct S0 g_761 = {0UL,0xAB8EL};
static const volatile struct S0 g_764 = {7UL,1L};
static volatile struct S0 g_765[4][2][7] = {{{{0x7800640DL,0xD148L},{4UL,0x1EFFL},{4UL,0x1EFFL},{0x7800640DL,0xD148L},{0x7800640DL,0xD148L},{4UL,0x1EFFL},{4UL,0x1EFFL}},{{0x3D4E6610L,0xD7A4L},{0x16B1AA99L,0xFC5CL},{0x3D4E6610L,0xD7A4L},{0x16B1AA99L,0xFC5CL},{0x3D4E6610L,0xD7A4L},{0x16B1AA99L,0xFC5CL},{0x3D4E6610L,0xD7A4L}}},{{{0x7800640DL,0xD148L},{0x7800640DL,0xD148L},{4UL,0x1EFFL},{4UL,0x1EFFL},{0x7800640DL,0xD148L},{0x7800640DL,0xD148L},{4UL,0x1EFFL}},{{0x844D0441L,0L},{0x16B1AA99L,0xFC5CL},{0x844D0441L,0L},{0x16B1AA99L,0xFC5CL},{0x844D0441L,0L},{0x16B1AA99L,0xFC5CL},{0x844D0441L,0L}}},{{{0x7800640DL,0xD148L},{4UL,0x1EFFL},{4UL,0x1EFFL},{0x7800640DL,0xD148L},{0x7800640DL,0xD148L},{4UL,0x1EFFL},{4UL,0x1EFFL}},{{0x3D4E6610L,0xD7A4L},{0x16B1AA99L,0xFC5CL},{0x3D4E6610L,0xD7A4L},{0x16B1AA99L,0xFC5CL},{0x3D4E6610L,0xD7A4L},{0x16B1AA99L,0xFC5CL},{0x3D4E6610L,0xD7A4L}}},{{{0x7800640DL,0xD148L},{0x7800640DL,0xD148L},{4UL,0x1EFFL},{4UL,0x1EFFL},{0x7800640DL,0xD148L},{0x7800640DL,0xD148L},{4UL,0x1EFFL}},{{0x844D0441L,0L},{0x16B1AA99L,0xFC5CL},{0x844D0441L,0L},{0x16B1AA99L,0xFC5CL},{0x844D0441L,0L},{0x16B1AA99L,0xFC5CL},{0x844D0441L,0L}}}};
static volatile union U1 g_786[6][7][5] = {{{{0x8B59L},{65531UL},{0x9516L},{0x806CL},{0x04C1L}},{{1UL},{8UL},{0x806CL},{0UL},{0xFD07L}},{{0xF902L},{0x74A9L},{0x824FL},{65527UL},{0x86E6L}},{{0x01A9L},{1UL},{65531UL},{0xE79BL},{65535UL}},{{7UL},{0xBB0AL},{65531UL},{65531UL},{1UL}},{{0x1859L},{8UL},{0x824FL},{7UL},{6UL}},{{8UL},{0x806CL},{0x806CL},{8UL},{0xE79BL}}},{{{0x2A73L},{1UL},{0x9516L},{0x4407L},{0x824FL}},{{0UL},{0UL},{1UL},{1UL},{0xD6D2L}},{{0x8A6CL},{0xFD07L},{65530UL},{0x4407L},{1UL}},{{0x87ABL},{1UL},{0xADBEL},{0x9516L},{1UL}},{{0xF902L},{5UL},{6UL},{0x2A73L},{8UL}},{{7UL},{0xAAD4L},{1UL},{0x8A6CL},{0UL}},{{0x04C1L},{1UL},{65535UL},{0x7323L},{0UL}}},{{{65527UL},{0x74A9L},{0x86E6L},{1UL},{8UL}},{{0x1859L},{1UL},{0xFD07L},{0xFD07L},{1UL}},{{0x74A9L},{65530UL},{0x04C1L},{65527UL},{5UL}},{{0xFD07L},{0x1859L},{0x74A9L},{0xADBEL},{0xF902L}},{{0x4633L},{8UL},{0xA1E3L},{0xE79BL},{1UL}},{{0xFD07L},{65531UL},{0x8A6CL},{0x86E6L},{0x7323L}},{{0x74A9L},{0xA1E3L},{0x4633L},{0xF902L},{65531UL}}},{{{0x1859L},{0x4407L},{0UL},{1UL},{0UL}},{{65527UL},{0x86E6L},{0x8B59L},{0UL},{0x04C1L}},{{0x04C1L},{0x86E6L},{0xF643L},{7UL},{0x87ABL}},{{7UL},{0x4407L},{0UL},{0xBB0AL},{0xBB0AL}},{{0xF902L},{0xA1E3L},{0xF902L},{65535UL},{0x806CL}},{{5UL},{65531UL},{8UL},{5UL},{0x8B59L}},{{0UL},{8UL},{0x87ABL},{8UL},{0x74A9L}}},{{{65535UL},{0x1859L},{8UL},{0x8B59L},{0UL}},{{1UL},{65530UL},{0xF902L},{5UL},{6UL}},{{0x9516L},{1UL},{0UL},{0xFD04L},{65535UL}},{{0x4407L},{0x74A9L},{0xF643L},{1UL},{0xAAD4L}},{{0x2A73L},{1UL},{0x8B59L},{1UL},{0xADBEL}},{{0x962EL},{0xAAD4L},{0UL},{0xFD04L},{0x86E6L}},{{65530UL},{5UL},{0x4633L},{5UL},{65530UL}}},{{{0UL},{5UL},{0x8A6CL},{0x8B59L},{0x01A9L}},{{0xAAD4L},{0xBB0AL},{0xA1E3L},{8UL},{5UL}},{{0xA1E3L},{0xFD07L},{0x74A9L},{5UL},{0x01A9L}},{{0x7323L},{8UL},{0x04C1L},{65535UL},{65530UL}},{{0x01A9L},{65527UL},{0xFD07L},{0xBB0AL},{0x86E6L}},{{0xF643L},{0x9516L},{0x86E6L},{7UL},{0xADBEL}},{{1UL},{65533UL},{65535UL},{0UL},{0xAAD4L}}}};
static volatile int32_t g_820[5][3] = {{(-7L),(-7L),0x7BE844F1L},{(-1L),0xC3B1881BL,0xBD9CFA32L},{2L,(-7L),2L},{2L,(-1L),(-7L)},{(-1L),2L,2L}};
static struct S0 g_844 = {7UL,-1L};
static int32_t g_847 = 9L;
static uint32_t g_849 = 1UL;
static volatile struct S0 g_860 = {0x619B28D5L,0x682DL};
static volatile struct S0 g_861 = {0x7621E230L,0L};
static union U1 g_868 = {65526UL};
static const struct S0 g_880 = {9UL,4L};
static uint16_t g_918 = 0xF8CAL;
static const int32_t *g_922 = &g_337[0];
static const int32_t ** volatile g_921 = &g_922;
static struct S0 ** volatile g_965 = (void*)0;
static struct S0 *g_968 = (void*)0;
static struct S0 ** const  volatile g_967 = &g_968;
static union U1 g_971 = {65535UL};
static volatile int8_t g_1046 = 0xD6L;
static volatile struct S0 g_1081 = {0x649BAD22L,-7L};
static union U1 g_1157[4] = {{0UL},{0UL},{0UL},{0UL}};
static struct S0 **g_1185[2][5] = {{&g_968,&g_968,&g_968,&g_968,&g_968},{&g_968,&g_968,&g_968,&g_968,&g_968}};
static struct S0 ***g_1184 = &g_1185[1][0];
static volatile uint8_t g_1203 = 248UL;
static volatile struct S0 g_1288 = {1UL,0x8CCBL};
static volatile struct S0 g_1432 = {18446744073709551611UL,0xF44FL};
static volatile uint32_t g_1439 = 0xE68DF45DL;
static union U1 g_1453 = {0x4EABL};
static volatile union U1 g_1456 = {0x4295L};
static int32_t * volatile g_1469 = &g_337[0];
static int32_t ** volatile g_1475 = &g_65;
static int32_t * volatile g_1498 = (void*)0;
static int32_t * const  volatile g_1500 = &g_337[1];
static volatile uint8_t g_1503 = 0x23L;
static const int32_t ** volatile g_1507[5][5][4] = {{{&g_922,(void*)0,&g_922,&g_922},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,&g_922},{(void*)0,(void*)0,(void*)0,&g_922},{(void*)0,&g_922,&g_922,&g_922}},{{(void*)0,(void*)0,&g_922,&g_922},{&g_922,(void*)0,&g_922,(void*)0},{(void*)0,(void*)0,&g_922,&g_922},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,&g_922}},{{(void*)0,(void*)0,(void*)0,&g_922},{(void*)0,&g_922,&g_922,&g_922},{(void*)0,(void*)0,&g_922,&g_922},{&g_922,(void*)0,&g_922,(void*)0},{(void*)0,(void*)0,&g_922,&g_922}},{{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,&g_922},{(void*)0,(void*)0,(void*)0,&g_922},{(void*)0,&g_922,&g_922,&g_922},{(void*)0,(void*)0,&g_922,&g_922}},{{&g_922,(void*)0,&g_922,(void*)0},{(void*)0,(void*)0,&g_922,&g_922},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,&g_922},{(void*)0,(void*)0,(void*)0,&g_922}}};
static int32_t * volatile g_1510 = &g_181;
static struct S0 g_1511 = {0x7695B407L,0x0525L};
static struct S0 g_1512 = {0x6F5091F9L,0x384AL};
static int32_t ** const  volatile g_1568 = &g_65;
static volatile union U1 g_1607 = {0x3B02L};
static int32_t * volatile g_1633 = &g_337[0];
static struct S0 g_1653 = {0xB6EE4177L,5L};
static const volatile struct S0 g_1669 = {0xEA93D44CL,2L};
static uint32_t g_1720 = 1UL;
static const uint32_t g_1750[6][3][4] = {{{0x51790FD5L,0x90D18B5BL,0x178FC2F3L,4294967292UL},{0x90D18B5BL,0x48D3D416L,0UL,0x51790FD5L},{0x349854B1L,0x2EA15917L,0x2EA15917L,0x349854B1L}},{{0x349854B1L,4294967292UL,0UL,4294967295UL},{0x90D18B5BL,0x349854B1L,0x178FC2F3L,0x8055E56DL},{0x51790FD5L,0xBE133341L,0x51790FD5L,0x8055E56DL}},{{0x178FC2F3L,0x349854B1L,0x90D18B5BL,4294967295UL},{0UL,4294967292UL,0x349854B1L,0x349854B1L},{0x2EA15917L,0x2EA15917L,0x349854B1L,0x51790FD5L}},{{0UL,0x48D3D416L,0x90D18B5BL,4294967292UL},{0x178FC2F3L,0x90D18B5BL,0x51790FD5L,0x90D18B5BL},{0x51790FD5L,0x90D18B5BL,0x178FC2F3L,4294967292UL}},{{0x90D18B5BL,0x48D3D416L,0UL,0x51790FD5L},{0x349854B1L,0x2EA15917L,0x2EA15917L,0x349854B1L},{0x349854B1L,4294967292UL,0UL,4294967295UL}},{{0x90D18B5BL,0x349854B1L,0x178FC2F3L,0x8055E56DL},{0x51790FD5L,0xBE133341L,0x51790FD5L,0x8055E56DL},{0x178FC2F3L,0x349854B1L,0x90D18B5BL,4294967295UL}}};
static const uint32_t *g_1749 = &g_1750[2][2][3];
static const uint32_t **g_1748[3][7] = {{&g_1749,&g_1749,&g_1749,&g_1749,&g_1749,&g_1749,&g_1749},{&g_1749,&g_1749,&g_1749,&g_1749,&g_1749,&g_1749,&g_1749},{&g_1749,&g_1749,&g_1749,&g_1749,&g_1749,&g_1749,&g_1749}};
static uint32_t ***g_1760[2] = {&g_559[3],&g_559[3]};
static uint32_t ****g_1759 = &g_1760[0];
static int64_t *g_1834 = &g_336[3];
static volatile int64_t g_1840[1][7] = {{0xA1DD815145A35605LL,0xA1DD815145A35605LL,0xA1DD815145A35605LL,0xA1DD815145A35605LL,0xA1DD815145A35605LL,0xA1DD815145A35605LL,0xA1DD815145A35605LL}};
static volatile int64_t * volatile g_1839 = &g_1840[0][5];
static union U1 g_1857 = {1UL};
static struct S0 ** volatile g_1867 = (void*)0;
static int32_t * volatile g_1883 = &g_285;
static int32_t * const  volatile g_1907[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
static int32_t * volatile g_1908 = (void*)0;
static struct S0 g_1931 = {6UL,9L};
static struct S0 g_1932[1] = {{0x501AE1AEL,0x536EL}};
static union U1 g_1960 = {0xA996L};
static struct S0 g_1963 = {4UL,1L};
static const uint64_t ****g_1978 = (void*)0;
static const uint64_t *****g_1977 = &g_1978;
static const struct S0 g_1979 = {0x1418AF39L,-7L};
static struct S0 g_1980 = {0UL,1L};
static struct S0 ****g_1994 = &g_1184;
static struct S0 **** volatile * volatile g_1993[6][5][1] = {{{(void*)0},{&g_1994},{&g_1994},{(void*)0},{&g_1994}},{{&g_1994},{(void*)0},{(void*)0},{(void*)0},{(void*)0}},{{&g_1994},{&g_1994},{(void*)0},{&g_1994},{&g_1994}},{{(void*)0},{(void*)0},{(void*)0},{(void*)0},{&g_1994}},{{&g_1994},{(void*)0},{&g_1994},{&g_1994},{(void*)0}},{{(void*)0},{(void*)0},{(void*)0},{&g_1994},{&g_1994}}};
static volatile struct S0 g_2009 = {18446744073709551615UL,0x7CC9L};
static volatile struct S0 g_2012 = {0xB9F264F3L,0x9C5BL};
static uint64_t g_2038 = 18446744073709551612UL;
static volatile struct S0 g_2042 = {0x93C93AC3L,0x6B14L};
static volatile struct S0 g_2044[1][1][2] = {{{{0x7B424624L,0xA811L},{0x7B424624L,0xA811L}}}};
static uint32_t *****g_2061 = (void*)0;
static int32_t *g_2067 = (void*)0;
static int32_t ** volatile g_2068 = &g_2067;
static union U1 g_2071 = {0xDAE2L};
static const volatile struct S0 g_2072[5] = {{0x383E3D3AL,0x2734L},{0x383E3D3AL,0x2734L},{0x383E3D3AL,0x2734L},{0x383E3D3AL,0x2734L},{0x383E3D3AL,0x2734L}};
static volatile struct S0 g_2073[1] = {{3UL,1L}};
static volatile struct S0 g_2074 = {7UL,-1L};
static volatile struct S0 g_2075[4] = {{0x477FEE43L,0xA151L},{0x477FEE43L,0xA151L},{0x477FEE43L,0xA151L},{0x477FEE43L,0xA151L}};
static volatile struct S0 g_2095 = {0x48EFE979L,0x9F9BL};
static int32_t ** volatile g_2098[6] = {&g_65,&g_65,&g_65,&g_65,&g_65,&g_65};
static int32_t ** volatile g_2100 = (void*)0;
static union U1 ** volatile g_2103 = &g_158[2];
static struct S0 g_2120[6][5][2] = {{{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}}},{{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}}},{{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}}},{{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}}},{{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}}},{{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}},{{18446744073709551608UL,0x8F4CL},{18446744073709551608UL,0x8F4CL}}}};
static union U1 g_2121 = {1UL};
static volatile struct S0 g_2124 = {0xA48189F0L,0xFAEBL};
static volatile struct S0 g_2134 = {18446744073709551610UL,0L};
static volatile struct S0 g_2135 = {0UL,-7L};
static volatile int8_t * volatile g_2139 = &g_1046;
static volatile int8_t * volatile *g_2138 = &g_2139;
static union U1 g_2142 = {0xCEA6L};
static uint32_t g_2176[5][4] = {{0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL},{0UL,0UL,0UL,0UL}};
static volatile struct S0 g_2188 = {0xA0230A26L,0xF7D9L};
static volatile struct S0 g_2194 = {18446744073709551608UL,0xF69EL};
static volatile struct S0 g_2199 = {18446744073709551607UL,0x5BC3L};
static int32_t ** volatile g_2200 = &g_2067;
static union U1 g_2221 = {0UL};
static int32_t ** volatile g_2230 = &g_2067;
static volatile struct S0 g_2234[1][4][4] = {{{{0x2564D233L,0L},{0x889C386FL,0xBE0BL},{0x889C386FL,0xBE0BL},{0x2564D233L,0L}},{{0x889C386FL,0xBE0BL},{0x2564D233L,0L},{0x889C386FL,0xBE0BL},{0x889C386FL,0xBE0BL}},{{0x2564D233L,0L},{0x2564D233L,0L},{0x7FFB89B2L,-2L},{0x2564D233L,0L}},{{0x2564D233L,0L},{0x889C386FL,0xBE0BL},{0x889C386FL,0xBE0BL},{0x2564D233L,0L}}}};
static int32_t ** volatile g_2267 = (void*)0;
static int32_t ** volatile g_2268 = &g_2067;
static volatile struct S0 g_2269 = {18446744073709551607UL,0xE688L};
static union U1 g_2321 = {65535UL};
static int32_t ** volatile g_2327 = (void*)0;
static int32_t ** volatile g_2329 = &g_65;



static union U1  func_1(void);
static int32_t  func_13(int8_t * p_14);
static uint16_t  func_17(int64_t  p_18, uint16_t  p_19, int8_t * p_20);
static int64_t  func_21(int8_t * p_22, const uint8_t  p_23, int8_t * p_24);
static int8_t * func_25(int32_t  p_26, int8_t  p_27);
static const uint16_t  func_32(int8_t  p_33);
static const int8_t  func_35(uint8_t  p_36);
static int64_t  func_46(uint64_t  p_47, const uint8_t  p_48, int32_t  p_49, const uint8_t * p_50);




static union U1  func_1(void)
{ 
    volatile int32_t l_3 = (-5L);
    int32_t l_34 = 1L;
    uint16_t l_621 = 0xC862L;
    int16_t l_1897 = 1L;
    int32_t l_1898 = 0x7B337CB6L;
    int32_t l_1899 = 6L;
    uint8_t l_1900 = 0UL;
    uint64_t l_1906[4][5] = {{0x0288216B84825BB8LL,0x0288216B84825BB8LL,0x0288216B84825BB8LL,0x0288216B84825BB8LL,0x0288216B84825BB8LL},{18446744073709551608UL,0x604F5E724CA3A3DCLL,18446744073709551608UL,0x604F5E724CA3A3DCLL,18446744073709551608UL},{0x0288216B84825BB8LL,0x0288216B84825BB8LL,0x0288216B84825BB8LL,0x0288216B84825BB8LL,0x0288216B84825BB8LL},{18446744073709551608UL,0x604F5E724CA3A3DCLL,18446744073709551608UL,0x604F5E724CA3A3DCLL,18446744073709551608UL}};
    union U1 **l_1945 = &g_158[1];
    const uint64_t ***** const l_1976 = (void*)0;
    int8_t *l_2022[7] = {(void*)0,&g_632[2][3],&g_632[2][3],(void*)0,&g_632[2][3],&g_632[2][3],(void*)0};
    uint32_t **l_2056 = &g_560;
    int32_t l_2057 = (-1L);
    uint32_t *****l_2060 = (void*)0;
    const int32_t l_2109 = 0x208C1F30L;
    uint32_t l_2158[6][2][4] = {{{18446744073709551614UL,0x99841B3CL,1UL,18446744073709551615UL},{0x12289CF2L,0x99841B3CL,0x5E05FFFAL,0x12289CF2L}},{{18446744073709551615UL,0x5E05FFFAL,0xE1B2E8CBL,1UL},{0UL,0x1CECB457L,0UL,0x149FEBB6L}},{{18446744073709551615UL,1UL,1UL,18446744073709551615UL},{0x1CECB457L,0xE1B2E8CBL,0x729FE1A7L,1UL}},{{18446744073709551615UL,18446744073709551615UL,0x729FE1A7L,0x5E05FFFAL},{0x1CECB457L,18446744073709551615UL,1UL,18446744073709551614UL}},{{18446744073709551615UL,0UL,0UL,18446744073709551615UL},{0UL,18446744073709551615UL,0xE1B2E8CBL,18446744073709551615UL}},{{18446744073709551615UL,0x1CECB457L,0x69F7FD1EL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL,0x149FEBB6L,18446744073709551615UL}}};
    uint16_t l_2228 = 0x12EAL;
    int8_t l_2233 = (-1L);
    const union U1 ****l_2259 = (void*)0;
    const union U1 *****l_2258 = &l_2259;
    int32_t l_2312 = 3L;
    int32_t l_2314[5][4][1] = {{{0xD5ECBE26L},{0x0AC4CAD2L},{8L},{0xD5ECBE26L}},{{2L},{2L},{0xD5ECBE26L},{8L}},{{0x0AC4CAD2L},{0xD5ECBE26L},{0x0AC4CAD2L},{8L}},{{0xD5ECBE26L},{2L},{2L},{0xD5ECBE26L}},{{8L},{0x0AC4CAD2L},{0xD5ECBE26L},{0x0AC4CAD2L}}};
    int32_t *l_2326 = &l_2314[3][0][0];
    int i, j, k;
lbl_1870:
    l_3 = g_2[3];
    for (g_10 = 1; (g_10 <= 5); g_10 += 1)
    { 
        int8_t *l_1433 = &g_600;
        uint64_t ***l_1858 = &g_423[0][2][0];
        uint8_t l_1859 = 7UL;
        int32_t l_1861[4][7] = {{0L,0L,0x4DCA7C94L,(-6L),0x4DCA7C94L,0L,0L},{0L,0x4DCA7C94L,(-6L),0x4DCA7C94L,0L,0L,0x4DCA7C94L},{0x8F903BFBL,0x4DD67ECCL,0x8F903BFBL,0x4DCA7C94L,0x4DCA7C94L,0x8F903BFBL,0x4DD67ECCL},{0x4DCA7C94L,0x4DD67ECCL,(-6L),(-6L),0x4DD67ECCL,0x4DCA7C94L,0x4DD67ECCL}};
        struct S0 *l_1869 = (void*)0;
        int16_t l_1921 = (-1L);
        int64_t **l_1938 = &g_1834;
        int64_t ***l_1937 = &l_1938;
        uint32_t l_1946 = 0xF516256CL;
        uint32_t l_1965 = 18446744073709551615UL;
        int8_t l_1975 = 0xD7L;
        int32_t l_1995[1];
        uint32_t *****l_2062[2];
        union U1 *l_2069[6] = {&g_159[1],&g_159[1],&g_159[1],&g_159[1],&g_159[1],&g_159[1]};
        int32_t **l_2104 = &g_65;
        int32_t l_2111 = 0L;
        int i, j;
        for (i = 0; i < 1; i++)
            l_1995[i] = 0x4818F8EFL;
        for (i = 0; i < 2; i++)
            l_2062[i] = &g_1759;
        for (g_12 = 4; (g_12 >= 0); g_12 -= 1)
        { 
            uint8_t l_37 = 249UL;
            int8_t *l_666 = (void*)0;
            int32_t l_1862[3];
            int16_t l_1892[3][6][3] = {{{0L,0x629EL,0L},{0xA2ABL,0L,0x9AB8L},{0xA2ABL,0x1117L,(-6L)},{0L,0L,(-6L)},{(-6L),0x629EL,0x9AB8L},{0L,0x629EL,0L}},{{0xA2ABL,0L,0x9AB8L},{0xA2ABL,0x1117L,(-6L)},{0L,0L,(-6L)},{(-6L),0x629EL,0x9AB8L},{0L,0x629EL,0L},{0xA2ABL,0L,0x9AB8L}},{{0xA2ABL,0x1117L,(-6L)},{0L,0L,(-6L)},{(-6L),0x629EL,0x9AB8L},{0L,0x629EL,0L},{0xA2ABL,0L,0x9AB8L},{0xA2ABL,0x1117L,(-6L)}}};
            union U1 **l_1926 = &g_158[2];
            union U1 ***l_1927 = &g_157;
            int32_t *l_1928 = &g_45;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1862[i] = 6L;
            if (l_3)
                break;
        }
        for (g_127 = 5; (g_127 >= 1); g_127 -= 1)
        { 
            struct S0 ****l_1935 = &g_1184;
            union U1 **l_1944[5];
            int32_t l_1957 = 0xA2786E16L;
            int32_t l_2000[4][6] = {{0x02F16309L,0xED6EF220L,0x02F16309L,0x02F16309L,0xED6EF220L,0x02F16309L},{0x02F16309L,0xED6EF220L,0x02F16309L,0x02F16309L,0xED6EF220L,0x02F16309L},{0x02F16309L,0xED6EF220L,0x02F16309L,0x02F16309L,0xED6EF220L,0x02F16309L},{0x02F16309L,0xED6EF220L,0x02F16309L,0x02F16309L,0xED6EF220L,0x02F16309L}};
            const uint32_t l_2010 = 1UL;
            int8_t **l_2021 = &l_1433;
            union U1 * const l_2102 = &g_1453;
            int i, j;
            for (i = 0; i < 5; i++)
                l_1944[i] = &g_246;
        }
        (*l_2104) = (*g_692);
        for (l_1859 = 0; (l_1859 <= 5); l_1859 += 1)
        { 
            int32_t *l_2114[4];
            int i;
            for (i = 0; i < 4; i++)
                l_2114[i] = &l_1861[0][1];
            for (l_1965 = 1; (l_1965 <= 5); l_1965 += 1)
            { 
                int32_t l_2110[5][7] = {{(-8L),1L,0x17D00764L,0L,(-2L),(-8L),0L},{0x230137BAL,0x2D1D7BCFL,1L,1L,1L,1L,0x2D1D7BCFL},{1L,0x2BB44D9CL,0x17D00764L,0x5FADEF3AL,0x2BB44D9CL,1L,(-8L)},{0x8A435DFAL,(-3L),1L,0x8A435DFAL,(-8L),0x8A435DFAL,1L},{0L,0L,0x230137BAL,0x2BB44D9CL,(-3L),1L,0L}};
                uint8_t *l_2117 = (void*)0;
                int i, j;
                for (g_556 = 5; (g_556 >= 0); g_556 -= 1)
                { 
                    if (g_127)
                        goto lbl_1870;
                    return (**g_139);
                }
                if ((safe_add_func_uint64_t_u_u(((((safe_sub_func_int8_t_s_s(((l_2109 < (**l_2104)) , (l_2111 = l_2110[1][4])), 0x6CL)) | (((safe_add_func_uint32_t_u_u(((void*)0 == l_2114[2]), (safe_rshift_func_uint8_t_u_u((g_644[1]++), ((g_2120[4][2][1] , g_1512.f1) != 6UL))))) == l_2110[1][4]) == l_2110[1][4])) , 0UL) && (-2L)), 2L)))
                { 
                    return (*g_140);
                }
                else
                { 
                    if ((**g_692))
                        break;
                    (*g_65) = (*g_1510);
                    if (l_621)
                        break;
                    return g_2121;
                }
            }
            if ((**l_2104))
                continue;
            for (g_849 = 0; (g_849 <= 5); g_849 += 1)
            { 
                (*g_65) = (safe_rshift_func_uint16_t_u_u(l_2057, 10));
            }
        }
    }
    for (g_1931.f1 = 1; (g_1931.f1 >= 0); g_1931.f1 -= 1)
    { 
        const uint8_t l_2126 = 0x5EL;
        int8_t **l_2140 = &l_2022[0];
        uint32_t ****l_2157[6];
        int32_t l_2166 = 0x70CADD63L;
        int64_t *l_2170 = &g_336[5];
        struct S0 ****l_2189 = &g_1184;
        int32_t l_2286 = 0x77E2D952L;
        int32_t l_2294 = 0xECC6D066L;
        uint32_t l_2296[3];
        int32_t l_2304 = (-1L);
        int32_t l_2306 = (-2L);
        int32_t l_2311 = 2L;
        int32_t l_2315 = 0x13FBB33EL;
        int32_t * const l_2328 = &l_34;
        int i;
        for (i = 0; i < 6; i++)
            l_2157[i] = &g_1760[0];
        for (i = 0; i < 3; i++)
            l_2296[i] = 18446744073709551614UL;
        for (l_1899 = 0; (l_1899 <= 1); l_1899 += 1)
        { 
            volatile struct S0 *l_2125 = &g_570;
            int32_t *l_2127 = &g_45;
            int32_t *l_2128 = &g_181;
            int32_t l_2129 = 0xA729AE0CL;
            int32_t *l_2130[1][5] = {{&g_10,&g_10,&g_10,&g_10,&g_10}};
            uint8_t l_2131 = 1UL;
            int8_t ***l_2141 = &l_2140;
            int i, j;
            (*l_2125) = g_2124;
            if (l_2126)
                break;
            l_2131++;
            g_2135 = ((*l_2128) , g_2134);
            (*l_2127) &= (safe_add_func_int32_t_s_s((g_2138 != ((*l_2141) = l_2140)), l_2126));
            for (l_1900 = 0; (l_1900 <= 1); l_1900 += 1)
            { 
                return g_2142;
            }
        }
        for (g_760.f1 = 1; (g_760.f1 >= 0); g_760.f1 -= 1)
        { 
            int32_t l_2147 = 0x9C67F6BEL;
            int16_t *l_2155 = (void*)0;
            int16_t *l_2156 = &g_556;
            struct S0 ****l_2186 = &g_1184;
            uint32_t **l_2216[2];
            volatile struct S0 *l_2235 = &g_2044[0][0][0];
            int32_t l_2302 = 0xF3327D6BL;
            int32_t l_2303 = 3L;
            int32_t l_2308 = 0x74175C3EL;
            int32_t l_2309 = 0L;
            int32_t l_2313 = (-2L);
            uint8_t l_2323 = 0x6AL;
            int i;
            for (i = 0; i < 2; i++)
                l_2216[i] = &g_560;
            if ((safe_div_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(((0x99L < ((*g_424) && ((l_2147 == (safe_div_func_int16_t_s_s(((((((*g_424) | ((((((~(safe_add_func_int32_t_s_s((((*g_65) = (*g_922)) | (((*l_2156) = g_2012.f0) <= g_104[2])), l_2147))) & (*g_1834)) > l_2109) == 0x69L) < 0x28L) , (-10L))) != 0x2689D3D1L) , (void*)0) == l_2157[0]) , l_2147), 0x5E18L))) != l_2147))) , l_2158[2][1][0]), l_2126)), (-3L))))
            { 
                uint8_t l_2159 = 0xD5L;
                int32_t l_2160 = (-1L);
                int64_t *l_2171 = (void*)0;
                const int8_t *l_2175 = (void*)0;
                const int8_t * const * const l_2174 = &l_2175;
                for (g_1980.f1 = 1; (g_1980.f1 >= 0); g_1980.f1 -= 1)
                { 
                    int32_t *l_2161 = &g_10;
                    int32_t *l_2162 = &l_34;
                    int32_t *l_2163 = &g_45;
                    int32_t *l_2164 = &g_10;
                    int32_t *l_2165[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                    uint32_t l_2167[5][5] = {{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551610UL,18446744073709551610UL,18446744073709551610UL,18446744073709551610UL,18446744073709551610UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551610UL,18446744073709551610UL,18446744073709551610UL,18446744073709551610UL,18446744073709551610UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL}};
                    int i, j, k;
                    if (l_2158[(g_1980.f1 + 1)][g_1931.f1][(g_1980.f1 + 2)])
                        break;
                    if ((**g_1475))
                        continue;
                    if (l_2159)
                        break;
                    l_2167[1][2]--;
                    if ((*l_2163))
                        break;
                }
                (*g_65) ^= ((0x01516EA3L || (l_2170 != l_2171)) , ((((safe_add_func_int16_t_s_s(l_2147, ((((((void*)0 == l_2174) & (((((l_1898 = l_2160) != (-1L)) , g_181) & l_2057) && g_2176[1][1])) , 0xD0863E87L) , (void*)0) != l_2171))) == l_2166) >= l_2166) && 0L));
                if (l_2159)
                    break;
            }
            else
            { 
                const int8_t l_2185 = 0x97L;
                struct S0 *****l_2187 = &g_1994;
                int32_t l_2190[5][5][4] = {{{0x0EB8FC40L,0x5446ED9AL,0L,0L},{0x6E99FD40L,0x6E99FD40L,0x0EB8FC40L,0L},{9L,0x5446ED9AL,9L,0x0EB8FC40L},{9L,0x0EB8FC40L,0x0EB8FC40L,9L},{0x6E99FD40L,0x0EB8FC40L,0L,0x0EB8FC40L}},{{0x0EB8FC40L,0x5446ED9AL,0L,0L},{0x6E99FD40L,0x6E99FD40L,0x0EB8FC40L,0L},{9L,0x5446ED9AL,9L,0x0EB8FC40L},{9L,0x0EB8FC40L,0x0EB8FC40L,9L},{0x6E99FD40L,0x0EB8FC40L,0L,0x0EB8FC40L}},{{0x0EB8FC40L,0x5446ED9AL,0L,0L},{0x6E99FD40L,0x6E99FD40L,0x0EB8FC40L,0L},{9L,0x5446ED9AL,9L,0x0EB8FC40L},{9L,0x0EB8FC40L,0x0EB8FC40L,9L},{0x6E99FD40L,0x0EB8FC40L,0L,0x0EB8FC40L}},{{0x0EB8FC40L,0x5446ED9AL,0L,0L},{0x6E99FD40L,0x6E99FD40L,0x0EB8FC40L,0L},{9L,0x5446ED9AL,9L,0x0EB8FC40L},{9L,0x0EB8FC40L,0x0EB8FC40L,9L},{0x6E99FD40L,0x0EB8FC40L,0L,0x0EB8FC40L}},{{0x0EB8FC40L,0x5446ED9AL,0L,0L},{0x6E99FD40L,0x6E99FD40L,0x0EB8FC40L,0L},{9L,0x5446ED9AL,9L,0x0EB8FC40L},{9L,0x0EB8FC40L,0x0EB8FC40L,9L},{0x6E99FD40L,0x0EB8FC40L,0L,0x0EB8FC40L}}};
                uint16_t l_2191 = 0xAA0EL;
                uint32_t l_2215 = 0UL;
                int i, j, k;
                if (((*g_65) = ((l_1897 || (safe_mul_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((((l_2185 && ((((*l_2187) = l_2186) != (g_2188 , l_2189)) > ((--l_2191) , (((0x224CL && (l_2185 >= l_2166)) & 65535UL) != g_1980.f1)))) , 0x1CA9823142ACE07DLL) && l_2126), 9)), 0xA9L)), g_467))) <= l_2147)))
                { 
                    volatile struct S0 *l_2195 = (void*)0;
                    volatile struct S0 *l_2196 = (void*)0;
                    volatile struct S0 *l_2197 = (void*)0;
                    volatile struct S0 *l_2198[4][1] = {{&g_860},{&g_2135},{&g_860},{&g_2135}};
                    int i, j;
                    g_2199 = g_2194;
                    (*g_2200) = &l_2147;
                    (*g_2067) |= (-5L);
                    return (*g_140);
                }
                else
                { 
                    uint32_t **l_2201 = &g_560;
                    union U1 **l_2214 = &g_246;
                    int32_t l_2218 = 0x84ACF1AFL;
                    int32_t * const l_2229 = &l_2190[2][1][2];
                    (*g_65) = (l_2201 != (((safe_sub_func_uint64_t_u_u((l_1906[1][0] ^ (safe_mul_func_int8_t_s_s((safe_sub_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(l_1906[2][4], (((((safe_mul_func_int16_t_s_s(l_2190[0][2][1], (safe_lshift_func_int8_t_s_s((((void*)0 == l_2214) || (l_2215 , l_2147)), 3)))) != l_2215) , &g_466) != (void*)0) & 0xDFA9L))), 65535UL)), 0x40L))), (*g_1834))) && 65535UL) , l_2216[0]));
                    (*g_65) |= (safe_unary_minus_func_uint64_t_u(((l_2218 == ((&g_1840[0][6] != (void*)0) == (g_2221 , ((((8UL | (safe_add_func_uint8_t_u_u((++g_644[1]), (safe_mul_func_uint8_t_u_u((l_2185 == (l_2109 || (-1L))), l_2218))))) & l_2147) , g_215) >= l_2228)))) , l_2190[4][1][1])));
                    (*g_2230) = l_2229;
                }
                for (l_2215 = 0; (l_2215 <= 1); l_2215 += 1)
                { 
                    (*g_2067) = 3L;
                }
            }
            (*l_2235) = (((7L == (safe_lshift_func_int8_t_s_s(l_2233, 4))) != l_2147) , g_2234[0][3][0]);
            for (g_918 = 0; (g_918 <= 1); g_918 += 1)
            { 
                int64_t *l_2252 = &g_102;
                int64_t **l_2253 = &l_2252;
                union U1 ****l_2261 = &g_156[0];
                union U1 *****l_2260 = &l_2261;
                uint8_t *l_2262 = &g_644[3];
                uint32_t *l_2288 = &g_226[1][2];
                int16_t l_2295 = 0x9C00L;
                int32_t l_2305 = 1L;
                int32_t l_2307 = 0x4AF3C820L;
                int32_t l_2310 = 0x43421533L;
                int32_t l_2316[3];
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_2316[i] = 0x0E7A821EL;
                (*g_65) = ((safe_lshift_func_int16_t_s_s((safe_add_func_uint8_t_u_u(((safe_mod_func_uint8_t_u_u((g_2176[(g_760.f1 + 2)][(g_918 + 1)] <= (g_765[(g_760.f1 + 2)][g_760.f1][(g_760.f1 + 3)] , g_2176[(g_918 + 3)][(g_1931.f1 + 2)])), g_102)) || (((((g_337[(g_760.f1 + 1)] = l_2147) | g_2176[(g_760.f1 + 2)][(g_918 + 1)]) == (safe_rshift_func_int8_t_s_u((safe_rshift_func_uint8_t_u_u(g_632[2][0], l_2109)), 4))) && l_1899) != l_34)), 255UL)), 8)) < (-1L));
                if (((*g_65) ^= (((*l_2262) = (safe_add_func_int32_t_s_s((safe_lshift_func_int16_t_s_s(((((*l_2253) = (g_1834 = l_2252)) == (void*)0) , ((((0UL && (safe_sub_func_uint8_t_u_u(((safe_rshift_func_uint16_t_u_u(((l_2057 , l_2258) == (l_2260 = (void*)0)), 10)) != g_2121.f0), l_2147))) <= l_1906[1][4]) && g_1980.f1) , l_2147)), g_1511.f1)), 0x1D30ED46L))) , (*g_1883))))
                { 
                    uint8_t l_2265 = 0x0FL;
                    int32_t *l_2266 = &l_1899;
                    if ((*g_1469))
                        break;
                    (*l_2266) = ((l_2126 < l_1900) , (safe_mul_func_uint8_t_u_u(((*l_2262) = ((((-2L) != (((void*)0 == &g_1994) , ((*g_922) >= ((*g_65) &= ((((((((l_2265 |= ((***g_138) , g_2176[(g_918 + 3)][(g_1931.f1 + 2)])) || l_2166) < l_2109) , (*g_466)) != l_2126) , l_2147) || g_765[(g_760.f1 + 2)][g_760.f1][(g_760.f1 + 3)].f1) , l_2265))))) ^ g_2176[(g_918 + 3)][(g_1931.f1 + 2)]) & 0xDAB2L)), l_2147)));
                }
                else
                { 
                    const uint32_t * const *l_2275 = (void*)0;
                    const uint32_t * const **l_2274 = &l_2275;
                    int32_t *l_2287[7];
                    int i, j, k;
                    for (i = 0; i < 7; i++)
                        l_2287[i] = &l_34;
                    (*g_921) = (*g_921);
                    (*g_2268) = (*g_624);
                    g_2120[(g_1931.f1 + 1)][(g_918 + 1)][g_918] = g_2269;
                    g_350 &= ((safe_mod_func_int8_t_s_s(l_2147, ((*g_1749) , g_337[(g_760.f1 + 1)]))) | (safe_rshift_func_int8_t_s_u((((*l_2156) = (((void*)0 != l_2274) && (safe_sub_func_int8_t_s_s((safe_add_func_uint32_t_u_u(((safe_lshift_func_uint16_t_u_s((((-5L) > ((++(*l_2262)) | ((safe_mod_func_uint32_t_u_u((((l_2158[0][1][1] > g_2176[(g_918 + 3)][(g_1931.f1 + 2)]) || 0L) && g_1439), l_2286)) , 3UL))) <= l_621), g_1720)) >= (*g_65)), 4294967295UL)), 0L)))) == 0UL), g_1511.f1)));
                }
                if ((((((***g_1759) = (void*)0) == (l_2147 , l_2288)) && g_1511.f1) || g_337[(g_760.f1 + 1)]))
                { 
                    int32_t *l_2289 = &g_45;
                    int32_t *l_2290 = (void*)0;
                    int32_t *l_2291 = &l_34;
                    int32_t *l_2292 = (void*)0;
                    int32_t *l_2293[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_2293[i] = &g_10;
                    l_2296[0]--;
                }
                else
                { 
                    int32_t *l_2299 = (void*)0;
                    int32_t *l_2300 = &g_337[(g_760.f1 + 1)];
                    int32_t *l_2301[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
                    uint32_t l_2317 = 0x2462F065L;
                    uint8_t l_2320 = 248UL;
                    int i;
                    if (g_765[(g_760.f1 + 2)][g_760.f1][(g_760.f1 + 3)].f1)
                        break;
                    --l_2317;
                    l_2304 = (-5L);
                    if (l_2320)
                        break;
                    return g_2321;
                }
                if ((*g_65))
                    continue;
            }
            for (l_2309 = 1; (l_2309 >= 0); l_2309 -= 1)
            { 
                int32_t *l_2322[1][2][3];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                    {
                        for (k = 0; k < 3; k++)
                            l_2322[i][j][k] = (void*)0;
                    }
                }
                --l_2323;
                (*g_2230) = (l_2326 = (*g_1568));
                if ((**g_624))
                    break;
                (*g_2329) = l_2328;
            }
        }
    }
    return (**g_139);
}



static int32_t  func_13(int8_t * p_14)
{ 
    uint32_t l_1440 = 4294967287UL;
    int32_t l_1487 = 0x5637E04DL;
    int8_t *l_1509 = &g_632[2][0];
    struct S0 *l_1518 = &g_1512;
    uint32_t l_1584 = 0UL;
    const int32_t **l_1610 = &g_922;
    int16_t l_1648 = (-1L);
    union U1 ****l_1655 = &g_156[0];
    uint32_t ***l_1678 = &g_559[4];
    uint32_t ****l_1677 = &l_1678;
    uint32_t *****l_1676 = &l_1677;
    int32_t l_1724 = 0x64C24AF5L;
    int32_t l_1725 = 0x755CB548L;
    int32_t l_1726 = 0x82C59CCFL;
    int32_t l_1728[1][4][6] = {{{0x59192498L,0x59192498L,0x59192498L,0x59192498L,0x59192498L,0x59192498L},{0x59192498L,0x59192498L,0x59192498L,0x59192498L,0x59192498L,0x59192498L},{0x59192498L,0x59192498L,0x59192498L,0x59192498L,0x59192498L,0x59192498L},{0x59192498L,0x59192498L,0x59192498L,0x59192498L,0x59192498L,0x59192498L}}};
    const uint32_t *l_1747 = (void*)0;
    const uint32_t **l_1746 = &l_1747;
    uint32_t ****l_1762[1];
    int64_t *l_1838 = &g_102;
    uint64_t ***l_1853 = &g_423[0][0][0];
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1762[i] = &g_1760[1];
    for (g_285 = 3; (g_285 > 20); g_285++)
    { 
        uint64_t l_1451 = 18446744073709551606UL;
        uint64_t ****l_1547 = (void*)0;
        uint64_t ***** const l_1546 = &l_1547;
        int32_t l_1549[7];
        int32_t l_1579[7][4][7] = {{{0L,(-5L),0xE650EC3BL,0L,0xF78C009DL,0x247642DEL,0L},{0x3A922A6AL,(-1L),0xBBB8657EL,0xBBB8657EL,(-1L),0x59A1AFD3L,0x09DC12A6L},{0xF78C009DL,(-8L),0x93026E66L,0L,1L,0x725827A7L,0x247642DEL},{1L,0x59A1AFD3L,(-3L),0x3A922A6AL,(-1L),0x3A922A6AL,(-3L)}},{{(-8L),(-8L),0L,0xE868C7B0L,0L,(-1L),(-2L)},{0x09DC12A6L,(-1L),0x6A2F90ABL,1L,(-3L),0xEBAAE26EL,0xEBAAE26EL},{0L,0xE650EC3BL,(-4L),0xE650EC3BL,0L,(-8L),1L},{(-1L),(-1L),1L,0L,(-1L),0xEBA2E5E4L,0x59A1AFD3L}},{{0x59D645F9L,0L,0xE868C7B0L,1L,1L,0xE868C7B0L,0L},{(-1L),0L,(-1L),0x09DC12A6L,(-1L),0x6A2F90ABL,1L},{0L,(-1L),(-2L),(-4L),0x93026E66L,1L,0x93026E66L},{0x09DC12A6L,0x0324EB45L,0x0324EB45L,0x09DC12A6L,0xEBAAE26EL,1L,1L}},{{(-8L),0x93026E66L,0L,1L,0x725827A7L,0x247642DEL,0xE650EC3BL},{1L,1L,1L,0L,1L,1L,1L},{0xF78C009DL,0x59D645F9L,(-1L),0xE650EC3BL,(-8L),0L,0x93026E66L},{0x59A1AFD3L,0x3A922A6AL,0xEBA2E5E4L,1L,(-1L),(-1L),1L}},{{(-1L),0L,(-1L),0xE868C7B0L,0x247642DEL,(-5L),0L},{1L,(-1L),1L,0x3A922A6AL,0x0324EB45L,(-1L),0x59A1AFD3L},{(-5L),0xF78C009DL,0L,0L,0xF78C009DL,(-5L),1L},{(-1L),1L,0x0324EB45L,0xBBB8657EL,0xEBA2E5E4L,(-1L),0xEBAAE26EL}},{{(-4L),(-5L),(-2L),0L,0xE650EC3BL,0L,(-2L)},{1L,1L,(-1L),0x6A2F90ABL,0xBBB8657EL,1L,(-3L)},{1L,0xF78C009DL,0xE868C7B0L,(-8L),(-2L),0x247642DEL,0x247642DEL},{0xBBB8657EL,(-1L),1L,(-1L),0xBBB8657EL,1L,0x09DC12A6L}},{{0x725827A7L,0L,(-4L),0x59D645F9L,0xE650EC3BL,1L,(-5L)},{0L,0x3A922A6AL,0x6A2F90ABL,0xEBA2E5E4L,0xEBA2E5E4L,0x6A2F90ABL,0x3A922A6AL},{0x725827A7L,0x59D645F9L,0L,1L,0xF78C009DL,0xE868C7B0L,(-8L)},{0xBBB8657EL,1L,(-3L),1L,0x0324EB45L,0xEBA2E5E4L,0x0324EB45L}}};
        const int32_t *l_1652 = &l_1549[1];
        union U1 ** const *l_1657 = &g_157;
        union U1 ** const ** const l_1656[3] = {&l_1657,&l_1657,&l_1657};
        uint32_t *****l_1680 = &l_1677;
        int8_t *l_1693 = &g_166;
        int8_t *l_1697 = &g_166;
        int32_t l_1717 = (-1L);
        uint32_t l_1744 = 8UL;
        uint32_t l_1765 = 4294967295UL;
        int16_t *l_1788 = &l_1648;
        union U1 **l_1807 = &g_246;
        uint16_t l_1847 = 0x66BAL;
        int i, j, k;
        for (i = 0; i < 7; i++)
            l_1549[i] = (-1L);
        for (g_760.f1 = 19; (g_760.f1 != 9); g_760.f1 = safe_sub_func_int64_t_s_s(g_760.f1, 2))
        { 
            uint16_t *l_1445 = (void*)0;
            uint16_t *l_1446 = &g_918;
            int32_t l_1452 = 0x991B4EA2L;
            int16_t *l_1463 = &g_725.f1;
            uint8_t *l_1467 = &g_644[1];
            uint32_t *l_1482[4][2];
            struct S0 *l_1519 = &g_1511;
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 2; j++)
                    l_1482[i][j] = &l_1440;
            }
            (**g_138) = (((~(g_1439 <= ((((++l_1440) < ((*p_14) > (((&g_65 == (void*)0) & (((*l_1446) &= 9UL) , (safe_mod_func_int32_t_s_s(((safe_mod_func_int32_t_s_s((g_337[0] != (l_1451 > 0xA5210F89EB44A3B8LL)), l_1452)) != l_1451), l_1452)))) <= 4294967295UL))) < g_127) ^ l_1452))) , g_1453) , (**g_138));
            if (((((safe_lshift_func_int16_t_s_s((g_1456 , l_1440), 8)) | (g_181 = (safe_mul_func_int16_t_s_s(((safe_mod_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u((((*l_1463) ^= g_844.f1) , ((safe_unary_minus_func_int16_t_s(((*l_1463) = (safe_sub_func_int64_t_s_s(((*g_424) == ((l_1452 <= (((*l_1467) |= ((0x94D1E1F0L > 0UL) , g_285)) , l_1452)) || 0xDEL)), 18446744073709551610UL))))) , l_1451)), l_1451)), l_1451)) | 0L), 0x0AD3L)))) || l_1440) , 0x1EC8EAA4L))
            { 
                int32_t *l_1468 = &g_181;
                struct S0 ***l_1470 = &g_1185[1][0];
                (*g_1469) |= ((*l_1468) = ((l_1440 == g_761.f1) > l_1440));
                (*l_1468) = (((*l_1470) = (void*)0) != &g_569[1]);
                for (g_849 = (-28); (g_849 == 36); g_849 = safe_add_func_int64_t_s_s(g_849, 6))
                { 
                    if (l_1452)
                        break;
                    (*l_1468) = 1L;
                }
            }
            else
            { 
                const int8_t l_1486[5] = {2L,2L,2L,2L,2L};
                uint32_t l_1488 = 4294967293UL;
                uint16_t l_1493 = 0UL;
                int i;
                for (g_174 = 0; (g_174 <= 3); g_174 += 1)
                { 
                    int i;
                    return g_644[g_174];
                }
                for (g_45 = 0; (g_45 > (-18)); --g_45)
                { 
                    (*g_1475) = &l_1452;
                }
                for (g_600 = 0; (g_600 < 10); g_600 = safe_add_func_int16_t_s_s(g_600, 5))
                { 
                    int32_t *l_1479 = &g_45;
                    (*l_1479) = (!8UL);
                    l_1487 &= (((((safe_add_func_int64_t_s_s(((9UL | ((*l_1467) = ((l_1479 != l_1482[1][1]) , ((+l_1440) , (g_556 , g_336[3]))))) <= (safe_div_func_int64_t_s_s(l_1451, l_1452))), l_1486[0])) >= (*l_1479)) & 0x0129L) <= 18446744073709551615UL) != l_1452);
                }
                if (((l_1488 == (l_1488 > l_1487)) <= ((-4L) | (((safe_rshift_func_int8_t_s_s(((l_1440 ^ ((safe_mul_func_int16_t_s_s(l_1493, l_1451)) || (-9L))) == (*p_14)), (*p_14))) != l_1440) || 0UL))))
                { 
                    int8_t l_1494 = 0x92L;
                    int32_t *l_1499 = (void*)0;
                    (*g_1500) = (l_1494 || ((~(g_644[1] ^= l_1440)) , (safe_lshift_func_uint16_t_u_u(g_849, 4))));
                    return (*g_1469);
                }
                else
                { 
                    int32_t *l_1501 = (void*)0;
                    int32_t *l_1502 = (void*)0;
                    (*g_1475) = &l_1487;
                    g_1503--;
                }
                for (g_341 = 0; (g_341 <= 1); g_341 += 1)
                { 
                    const int32_t *l_1506 = &g_181;
                    const int32_t **l_1508 = &l_1506;
                    (*l_1508) = l_1506;
                }
            }
            for (l_1451 = 0; (l_1451 <= 2); l_1451 += 1)
            { 
                (*g_1510) ^= ((void*)0 != l_1509);
            }
            g_1512 = g_1511;
            for (g_847 = 0; (g_847 > 2); g_847 = safe_add_func_uint64_t_u_u(g_847, 7))
            { 
                int32_t **l_1520 = &g_65;
                for (l_1451 = (-10); (l_1451 > 29); l_1451++)
                { 
                    int64_t l_1517 = 0xF65B2D2DB1B1E53CLL;
                    return l_1517;
                }
                l_1519 = l_1518;
                (*l_1520) = (void*)0;
            }
        }
        if ((safe_sub_func_int16_t_s_s(0x2C91L, 0x3CC3L)))
        { 
            const int32_t l_1548 = (-10L);
            uint32_t l_1551 = 18446744073709551614UL;
            int32_t l_1553[6][5][4] = {{{(-1L),0xF0360B87L,1L,0x104C524DL},{0x104C524DL,(-2L),0L,1L},{(-8L),(-2L),1L,0x104C524DL},{(-2L),0xF0360B87L,0xC7DDC5C4L,0xF0360B87L},{9L,0L,(-9L),2L}},{{0xC7DDC5C4L,0x3A82F16FL,0L,0x39A45DF2L},{2L,0L,(-2L),(-9L)},{2L,(-1L),0L,(-1L)},{0xC7DDC5C4L,(-9L),(-9L),0xC7DDC5C4L},{9L,0x104C524DL,0xC7DDC5C4L,0xB04E3BC8L}},{{(-2L),(-1L),1L,2L},{(-8L),0x39A45DF2L,0L,2L},{0x104C524DL,(-1L),1L,0xB04E3BC8L},{(-1L),0x104C524DL,(-1L),0xC7DDC5C4L},{0L,(-9L),2L,(-1L)}},{{2L,(-1L),0xB04E3BC8L,(-9L)},{0xF0360B87L,0L,0xB04E3BC8L,0x39A45DF2L},{2L,0x3A82F16FL,2L,2L},{0L,0L,(-1L),0xF0360B87L},{(-1L),0xF0360B87L,1L,0x104C524DL}},{{0x104C524DL,(-2L),0L,1L},{(-8L),(-2L),1L,0x104C524DL},{(-2L),0xF0360B87L,0xC7DDC5C4L,0xF0360B87L},{9L,0L,(-9L),2L},{0xC7DDC5C4L,0x3A82F16FL,0L,0x39A45DF2L}},{{2L,0L,(-2L),(-9L)},{2L,(-1L),0L,(-1L)},{0xC7DDC5C4L,(-9L),(-9L),0xC7DDC5C4L},{9L,0x104C524DL,0xC7DDC5C4L,0xB04E3BC8L},{(-2L),(-1L),1L,2L}}};
            int32_t l_1588 = (-3L);
            int64_t l_1589 = 0x5C4D2BAEDB149410LL;
            int32_t **l_1612 = &g_65;
            uint16_t * const l_1628[6] = {&g_215,&g_215,&g_215,&g_215,&g_215,&g_215};
            const int8_t l_1647 = 0x88L;
            uint32_t l_1666 = 0xF32A1107L;
            union U1 **l_1682[5];
            struct S0 **l_1735 = (void*)0;
            uint64_t *l_1736 = &l_1451;
            int16_t *l_1743 = &g_127;
            int32_t *l_1745 = &l_1726;
            uint64_t l_1800 = 0x7BCFFD94CDDE1F2FLL;
            int i, j, k;
            for (i = 0; i < 5; i++)
                l_1682[i] = (void*)0;
            for (g_127 = (-3); (g_127 == 28); ++g_127)
            { 
                return l_1451;
            }
            for (g_847 = (-10); (g_847 < 2); g_847 = safe_add_func_int64_t_s_s(g_847, 6))
            { 
                uint8_t l_1543 = 0x2AL;
                uint64_t * const ***l_1545 = (void*)0;
                uint64_t * const ****l_1544 = &l_1545;
                int32_t *l_1550 = &l_1487;
                uint16_t l_1557 = 65530UL;
                int32_t l_1586[6] = {4L,(-1L),4L,4L,(-1L),4L};
                const int32_t **l_1611[1];
                int32_t l_1632 = 0x3BA6D1CDL;
                uint32_t l_1646 = 18446744073709551615UL;
                int32_t *l_1649 = &l_1632;
                int i;
                for (i = 0; i < 1; i++)
                    l_1611[i] = &g_922;
                (*l_1518) = (*l_1518);
                if ((safe_lshift_func_uint16_t_u_u(((g_880.f0 & (safe_add_func_int64_t_s_s((safe_div_func_uint8_t_u_u((((*p_14) = (safe_mod_func_int16_t_s_s((safe_lshift_func_int16_t_s_s(3L, (((*l_1550) ^= (((65526UL < (safe_mod_func_int8_t_s_s((l_1549[4] = (safe_div_func_int64_t_s_s(((4UL == ((((((((safe_rshift_func_int16_t_s_s(g_849, (0x98L > 0L))) ^ l_1543) , l_1544) != l_1546) != l_1548) > l_1440) != l_1451) <= 5L)) , l_1451), l_1543))), l_1548))) ^ (*p_14)) , 0xF9551507L)) , l_1548))), g_1511.f1))) , l_1549[5]), 1L)), l_1548))) >= l_1551), 7)))
                { 
                    int32_t *l_1552 = &l_1487;
                    int32_t *l_1554 = &l_1549[5];
                    int32_t *l_1555 = &l_1487;
                    int32_t *l_1556 = (void*)0;
                    if (l_1551)
                        break;
                    --l_1557;
                }
                else
                { 
                    int32_t *l_1560 = (void*)0;
                    int32_t *l_1561 = (void*)0;
                    int32_t *l_1562 = (void*)0;
                    int32_t *l_1563 = &l_1487;
                    int32_t *l_1564[2][7][1] = {{{&g_337[0]},{&g_12},{&g_337[0]},{&g_12},{&g_337[0]},{&g_12},{&g_337[0]}},{{&g_12},{&g_337[0]},{&g_12},{&g_337[0]},{&g_12},{&g_337[0]},{&g_12}}};
                    uint32_t l_1565 = 18446744073709551608UL;
                    int i, j, k;
                    (*l_1550) |= 0xD5E2074BL;
                    l_1565--;
                    (*g_1568) = &l_1549[4];
                    l_1487 = 0L;
                    return (*g_1510);
                }
                if (l_1451)
                { 
                    uint64_t l_1575 = 0x932ADA0AAAC1FD20LL;
                    uint32_t *l_1585 = &l_1440;
                    int32_t *l_1587[6][1];
                    uint32_t l_1590[7] = {0UL,0UL,0UL,0UL,0UL,0UL,0UL};
                    int32_t ***l_1613 = &l_1612;
                    int i, j;
                    for (i = 0; i < 6; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1587[i][j] = &g_181;
                    }
                    g_181 &= (safe_div_func_int32_t_s_s(((*l_1550) = (((((6UL >= ((*l_1509) &= ((safe_add_func_int64_t_s_s(((safe_lshift_func_int16_t_s_u(l_1575, 7)) , (safe_mod_func_int8_t_s_s((*p_14), (18446744073709551611UL & ((((*l_1585) &= ((((~l_1579[2][0][1]) > (safe_mod_func_uint32_t_u_u(((((safe_sub_func_uint32_t_u_u(l_1584, (*l_1550))) ^ 0UL) ^ (*p_14)) && l_1575), (*l_1550)))) > 18446744073709551615UL) , l_1579[2][0][1])) || 0xB589382AL) != l_1584))))), l_1549[4])) >= g_880.f0))) > (*p_14)) == l_1553[2][3][3]) >= l_1586[2]) , (*l_1550))), l_1584));
                    --l_1590[5];
                    (*l_1613) = ((g_1288.f1 , (((safe_add_func_uint64_t_u_u(((*l_1550) | ((l_1440 , ((safe_rshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((((safe_add_func_uint64_t_u_u((((safe_unary_minus_func_int16_t_s((~((*g_424) = (g_1607 , (3L || (safe_lshift_func_int8_t_s_s(((*l_1550) , ((l_1611[0] = l_1610) == (void*)0)), (*l_1550))))))))) == 1L) < g_174), l_1548)) != 0xE9407EF8L) , l_1588), g_844.f1)), 0)), g_1511.f1)) != 0UL)) && (*p_14))), g_226[2][1])) & (*l_1550)) , 0L)) , l_1612);
                    if (l_1451)
                        continue;
                }
                else
                { 
                    int32_t l_1614 = 0x942AD963L;
                    int32_t * const *l_1623 = &g_65;
                    uint16_t *l_1629 = &g_918;
                    const int8_t l_1630[6] = {0xA0L,0x83L,0xA0L,0xA0L,0x83L,0xA0L};
                    int16_t *l_1631 = &g_1512.f1;
                    int i;
                    (*g_1633) = ((*l_1550) = ((((l_1614 && ((safe_sub_func_int16_t_s_s(l_1614, (((*l_1631) = (safe_add_func_int64_t_s_s((safe_unary_minus_func_uint8_t_u((~((((l_1623 == ((((((*g_1469) | (safe_sub_func_int32_t_s_s((safe_sub_func_int8_t_s_s((*p_14), (l_1628[0] != l_1629))), l_1579[0][1][0]))) && l_1584) || g_285) , l_1440) , &l_1550)) | l_1630[0]) <= 0x0AL) , 0L)))), l_1451))) & 0xF7BFL))) ^ 0UL)) != l_1632) , (*p_14)) , l_1579[4][2][6]));
                }
                (*l_1649) = (l_1648 |= (safe_sub_func_uint64_t_u_u(((7L <= (((*l_1550) = ((!((safe_mod_func_uint64_t_u_u(((safe_lshift_func_int16_t_s_s(g_847, (safe_unary_minus_func_int16_t_s(((*p_14) , l_1579[2][1][0]))))) < (safe_div_func_uint32_t_u_u((safe_mod_func_uint8_t_u_u(l_1451, ((g_723.f0 >= 0xD3L) | 0xDF19F9FB0F32459BLL))), 0xEC73728EL))), l_1451)) , l_1646)) < l_1579[2][0][1])) , l_1647)) , l_1553[2][1][2]), l_1549[4])));
                for (l_1584 = 0; (l_1584 != 52); l_1584 = safe_add_func_int32_t_s_s(l_1584, 4))
                { 
                    uint64_t l_1654 = 0x4E6E630D579AA2DELL;
                    (*l_1610) = &l_1553[2][3][3];
                    l_1652 = (*l_1610);
                    (*l_1518) = g_1653;
                    (*g_157) = (void*)0;
                    return l_1654;
                }
            }
            if (((((((((l_1655 != l_1656[2]) != 0x2DDB8A69L) | 0x78B5B50DL) , ((*g_424) = (safe_sub_func_uint32_t_u_u((~(safe_unary_minus_func_int16_t_s((safe_lshift_func_int16_t_s_u(((((*p_14) = ((*l_1509) |= (*p_14))) && 0UL) , ((safe_div_func_int8_t_s_s(((*l_1652) != 8L), (*p_14))) , l_1666)), (*l_1652)))))), (*l_1652))))) , (*l_1652)) <= 0L) & g_6) || (*l_1652)))
            { 
                uint32_t *****l_1679 = &l_1677;
                int32_t l_1681 = (-1L);
                int32_t *l_1683 = &l_1549[4];
                uint16_t l_1701 = 65527UL;
                uint16_t l_1702[6];
                int i;
                for (i = 0; i < 6; i++)
                    l_1702[i] = 65535UL;
                (*l_1683) &= ((safe_div_func_uint64_t_u_u(((((g_1669 , (((*l_1518) , (safe_add_func_int8_t_s_s(9L, (safe_rshift_func_uint8_t_u_u((l_1551 || ((((l_1679 = ((++g_135) , l_1676)) != l_1680) | (l_1681 & 0UL)) , 0UL)), 3))))) , (**l_1655))) == l_1682[2]) & l_1681) | 0xF6L), 18446744073709551612UL)) && g_971.f0);
                if ((*l_1683))
                    continue;
                if (l_1666)
                { 
                    int8_t *l_1692[1][2][2] = {{{&g_166,&g_166},{&g_166,&g_166}}};
                    int32_t l_1694 = 0xAAB2152DL;
                    int8_t *l_1696 = &g_341;
                    int8_t **l_1695[2][5];
                    int16_t *l_1698[7][5] = {{&g_1512.f1,&g_1512.f1,&g_725.f1,&g_1512.f1,&g_1512.f1},{&g_556,&g_1512.f1,&g_556,&g_556,&g_1512.f1},{&g_1512.f1,&g_556,&g_556,&g_1512.f1,&g_556},{&g_1512.f1,&g_1512.f1,&g_725.f1,&g_1512.f1,&g_1512.f1},{&g_556,&g_1512.f1,&g_556,&g_725.f1,&g_556},{&g_556,&g_725.f1,&g_725.f1,&g_556,&g_725.f1},{&g_556,&g_556,&g_1512.f1,&g_556,&g_556}};
                    int16_t l_1699 = 0L;
                    int32_t l_1700 = 1L;
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 5; j++)
                            l_1695[i][j] = &l_1696;
                    }
                    (*l_1683) = ((g_1512.f1 = (g_1653.f1 = ((((safe_lshift_func_int8_t_s_u(((*l_1683) != (l_1701 &= ((g_652.f0 , ((((0xAA475FF4AC99F567LL >= (safe_mod_func_uint8_t_u_u((((*l_1509) = (*p_14)) >= (*p_14)), (safe_rshift_func_int16_t_s_u((l_1699 = (safe_mul_func_uint8_t_u_u(((l_1693 = l_1692[0][0][1]) != (l_1697 = (((l_1694 = (*l_1683)) < 1UL) , (void*)0))), 0xF1L))), 6))))) != l_1700) , l_1694) & (*l_1683))) < g_166))), 7)) < g_644[1]) & 9UL) & l_1666))) > 0UL);
                    return l_1694;
                }
                else
                { 
                    return l_1702[4];
                }
            }
            else
            { 
                uint32_t l_1707 = 0x102939A9L;
                uint32_t *****l_1708 = &l_1677;
                int32_t l_1716 = 6L;
                int32_t l_1722 = 0xDFD340E4L;
                int32_t l_1727 = 0x2E227E54L;
                int32_t l_1729 = 0L;
                int32_t l_1730 = 0xD887E4CCL;
                int32_t l_1731[6] = {7L,7L,7L,7L,7L,7L};
                uint64_t l_1732 = 0x2B220146AE3BF769LL;
                int i;
                (*l_1610) = &l_1487;
                l_1549[4] &= (safe_mul_func_int16_t_s_s(g_652.f0, 0x81EEL));
                l_1680 = &l_1677;
                for (l_1588 = 25; (l_1588 > 26); l_1588 = safe_add_func_uint16_t_u_u(l_1588, 1))
                { 
                    const int16_t l_1715[7] = {4L,0xD2A0L,4L,4L,0xD2A0L,4L,4L};
                    int16_t *l_1718 = &g_1512.f1;
                    int16_t *l_1719[3];
                    int32_t *l_1721[4] = {&l_1549[5],&l_1549[5],&l_1549[5],&l_1549[5]};
                    int64_t l_1723 = 1L;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1719[i] = &g_127;
                    l_1722 = (l_1549[4] = (((l_1707 , l_1708) == ((((((l_1707 <= (safe_sub_func_int64_t_s_s((safe_mod_func_int16_t_s_s(((((l_1553[0][4][2] &= ((*l_1718) = ((safe_mul_func_uint16_t_u_u(g_1203, (*l_1652))) < (l_1717 &= (((l_1715[0] || l_1716) , (*g_922)) != l_1716))))) != g_1720) , (**l_1610)) , g_12), l_1715[0])), 0xFFB9A2586FBE7D5ELL))) == 1L) < 0x82A4E4AA70413DDCLL) , 1L) < l_1707) , l_1708)) >= 0x69B2L));
                    if (l_1722)
                        continue;
                    l_1732--;
                    if ((**l_1610))
                        break;
                    l_1549[4] &= (l_1735 == l_1735);
                }
            }
            if ((l_1549[4] = ((*l_1745) ^= (((void*)0 != l_1736) < ((g_1512.f1 = ((safe_mul_func_int16_t_s_s(((safe_add_func_uint16_t_u_u((3L >= 0UL), (((*l_1743) = (((*l_1652) , ((safe_rshift_func_int16_t_s_u(0x447DL, 4)) < (*l_1652))) , (**l_1610))) , g_215))) , 0xD2DFL), 0xEDF6L)) , (-1L))) > l_1744)))))
            { 
                uint32_t ****l_1763 = &g_1760[0];
                int32_t l_1770 = 2L;
                (*l_1610) = (*l_1610);
                for (l_1744 = 0; (l_1744 <= 3); l_1744 += 1)
                { 
                    int32_t l_1757[5] = {0x3D68C117L,0x3D68C117L,0x3D68C117L,0x3D68C117L,0x3D68C117L};
                    uint32_t *****l_1761 = (void*)0;
                    int32_t l_1764 = 0L;
                    const uint16_t l_1776 = 0x7CB0L;
                    int64_t *l_1785 = &g_336[3];
                    uint8_t *l_1786 = (void*)0;
                    uint8_t *l_1787[6];
                    int i;
                    for (i = 0; i < 6; i++)
                        l_1787[i] = &g_644[2];
                    (*l_1745) = (g_861.f0 | ((*l_1745) == (((**l_1677) = &g_560) == (g_1748[1][2] = l_1746))));
                    (*l_1745) = ((*l_1652) || ((safe_add_func_int16_t_s_s(((0xC41DL >= (((*p_14) > (**l_1610)) > (safe_sub_func_uint64_t_u_u(1UL, ((l_1757[4] = (*l_1652)) | (((+((l_1762[0] = ((*l_1680) = g_1759)) != l_1763)) & 0xF50F406116FE97FCLL) < l_1764)))))) , g_1511.f1), 0UL)) , (*p_14)));
                    if (l_1765)
                        break;
                    (*l_1745) = (*l_1745);
                    (*l_1612) = ((((((safe_rshift_func_int8_t_s_u((((g_215 &= ((safe_lshift_func_uint8_t_u_s(((g_918--) > (safe_sub_func_uint16_t_u_u((+l_1757[2]), ((*l_1743) = (l_1776 , (safe_sub_func_int8_t_s_s(((*l_1693) = (((!(((*l_1745) = ((g_644[1] ^= ((~(((*l_1785) |= (l_1770 != ((((*l_1518) , (*l_1745)) >= (safe_rshift_func_int16_t_s_u(1L, 5))) == ((safe_mod_func_int32_t_s_s((*l_1652), 0x5162F067L)) , (-8L))))) < 0x94D1898855B87E5FLL)) > 0x0CF59AA994B31527LL)) , (*g_1510))) ^ (*l_1652))) ^ (*p_14)) ^ (*p_14))), g_10))))))), 2)) & 8UL)) & l_1757[4]) != l_1770), g_10)) , &g_100) != l_1788) > g_1653.f1) <= l_1770) , &l_1717);
                }
                for (g_127 = 0; (g_127 <= 7); ++g_127)
                { 
                    int32_t *l_1791 = &l_1487;
                    const uint64_t l_1792 = 1UL;
                    (*g_692) = l_1791;
                    if (l_1792)
                        continue;
                    (*l_1610) = &l_1770;
                    return (*g_1510);
                }
                if (l_1770)
                    break;
            }
            else
            { 
                int16_t l_1795 = (-1L);
                for (g_341 = 0; (g_341 >= (-22)); g_341--)
                { 
                    int32_t l_1796[7] = {(-2L),(-2L),(-2L),(-2L),(-2L),(-2L),(-2L)};
                    int32_t *l_1797 = &l_1717;
                    int32_t *l_1798 = (void*)0;
                    int32_t *l_1799[6][4] = {{&l_1553[3][3][2],&l_1717,&l_1549[4],&g_45},{&l_1549[4],&g_45,&l_1549[4],&l_1717},{&l_1553[3][3][2],&g_45,&l_1588,&g_45},{&l_1553[3][3][2],&l_1717,&l_1549[4],&g_45},{&l_1549[4],&g_45,&l_1549[4],&l_1717},{&l_1553[3][3][2],&g_45,&l_1588,&g_45}};
                    int i, j;
                    ++l_1800;
                    (*l_1610) = (*g_921);
                }
                if ((*l_1652))
                    break;
            }
        }
        else
        { 
            int32_t l_1825 = 6L;
            int64_t *l_1848[3][7] = {{(void*)0,&g_336[3],(void*)0,&g_336[3],(void*)0,&g_336[3],(void*)0},{&g_336[3],&g_336[0],&g_336[0],&g_336[3],&g_336[3],&g_336[0],&g_336[0]},{&g_336[3],&g_336[3],&g_336[3],&g_336[3],&g_336[3],&g_336[3],&g_336[3]}};
            uint8_t *l_1851 = &g_644[1];
            int32_t *l_1855 = &l_1724;
            int i, j;
            for (g_1512.f1 = 0; (g_1512.f1 > 7); g_1512.f1 = safe_add_func_uint16_t_u_u(g_1512.f1, 3))
            { 
                uint32_t l_1808 = 0x34C1B288L;
                int32_t *l_1813 = &l_1728[0][2][3];
                uint8_t *l_1818 = &g_644[1];
                int64_t *l_1837 = (void*)0;
                if ((((*l_1788) ^= (safe_sub_func_uint64_t_u_u((((**l_1655) = l_1807) == (void*)0), l_1808))) , (((*l_1813) = (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(0UL, 1)), 0UL))) != (safe_mul_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(((--(*l_1818)) == (0UL < (safe_mod_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(((-1L) != l_1825), (*l_1652))), (*l_1652))))), 1L)), l_1825)))))
                { 
                    int64_t *l_1836[2];
                    int64_t **l_1835[3][6][4] = {{{&l_1836[1],&l_1836[1],&l_1836[1],&l_1836[1]},{&l_1836[1],&l_1836[1],&l_1836[1],&l_1836[1]},{&l_1836[1],&l_1836[1],&l_1836[1],&l_1836[1]},{&l_1836[1],&l_1836[1],&l_1836[1],&l_1836[1]},{&l_1836[1],&l_1836[1],&l_1836[1],&l_1836[1]},{&l_1836[1],&l_1836[1],&l_1836[1],&l_1836[1]}},{{&l_1836[1],&l_1836[1],&l_1836[1],&l_1836[1]},{&l_1836[1],&l_1836[1],&l_1836[1],&l_1836[1]},{&l_1836[1],&l_1836[1],&l_1836[1],&l_1836[1]},{&l_1836[1],&l_1836[1],&l_1836[1],&l_1836[1]},{&l_1836[1],&l_1836[1],&l_1836[1],&l_1836[1]},{&l_1836[1],&l_1836[1],&l_1836[1],&l_1836[1]}},{{&l_1836[1],&l_1836[1],&l_1836[1],&l_1836[1]},{&l_1836[1],&l_1836[1],&l_1836[1],&l_1836[1]},{&l_1836[1],&l_1836[1],&l_1836[1],&l_1836[1]},{&l_1836[1],&l_1836[1],&l_1836[1],&l_1836[1]},{&l_1836[1],&l_1836[1],&l_1836[1],&l_1836[1]},{&l_1836[1],&l_1836[1],&l_1836[1],&l_1836[1]}}};
                    int32_t l_1841 = 1L;
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_1836[i] = (void*)0;
                    (*l_1813) = (safe_mul_func_uint8_t_u_u(l_1825, ((safe_rshift_func_int8_t_s_s(((*l_1509) ^= ((l_1825 && ((safe_div_func_int8_t_s_s((*p_14), ((*l_1697) &= (*p_14)))) || (((l_1838 = (l_1837 = (g_1834 = &g_102))) == g_1839) <= l_1841))) , 3L)), 3)) > l_1825)));
                }
                else
                { 
                    uint16_t *l_1846 = &g_215;
                    int32_t l_1852[2][5][1];
                    uint64_t ****l_1854[3][7] = {{&g_422,&g_422,&g_422,&g_422,&g_422,&g_422,&g_422},{&g_422,&g_422,&g_422,&g_422,&g_422,&g_422,&g_422},{&g_422,&g_422,(void*)0,&g_422,&g_422,(void*)0,&g_422}};
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                    {
                        for (j = 0; j < 5; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_1852[i][j][k] = (-1L);
                        }
                    }
                    if ((*g_1510))
                        break;
                    (*l_1813) = ((0x31L != (((safe_add_func_uint16_t_u_u(((*l_1846) = 0x292FL), l_1847)) , (void*)0) != l_1848[0][4])) != ((safe_lshift_func_int8_t_s_u(0x89L, ((l_1851 = l_1851) == (void*)0))) ^ l_1852[1][3][0]));
                    (*l_1813) &= (l_1853 == (g_422 = (void*)0));
                    (*l_1610) = l_1855;
                    l_1726 |= (*l_1813);
                }
                (*l_1855) = ((*l_1813) &= (((void*)0 == &g_922) <= (+(*l_1855))));
                (*l_1855) = (*l_1813);
                if ((*l_1813))
                    break;
            }
        }
        for (g_1432.f0 = 0; g_1432.f0 < 4; g_1432.f0 += 1)
        {
            g_644[g_1432.f0] = 255UL;
        }
    }
    return (*g_1469);
}



static uint16_t  func_17(int64_t  p_18, uint16_t  p_19, int8_t * p_20)
{ 
    uint8_t l_817 = 0UL;
    uint64_t ***l_821 = &g_423[0][2][0];
    union U1 ****l_822 = (void*)0;
    int32_t *l_823 = &g_350;
    int32_t l_830[1][5][7] = {{{2L,0x661F4588L,0L,0x600BF616L,0L,0x661F4588L,2L},{0x146E391FL,(-7L),0x146E391FL,0x146E391FL,0x146E391FL,0x41745238L,0x41745238L},{0L,0x661F4588L,2L,0x661F4588L,0L,0x600BF616L,0L},{0x146E391FL,0x41745238L,0x41745238L,0x146E391FL,0x41745238L,0x41745238L,0x146E391FL},{0L,0x661F4588L,0L,0L,0L,0L,0L}}};
    int8_t l_833 = 0xB5L;
    int64_t l_834 = (-2L);
    uint16_t l_836 = 0x5590L;
    int64_t l_853 = 0xC090633EB9EC7D21LL;
    int32_t l_856 = 1L;
    uint64_t ****l_875[2];
    uint64_t ***** const l_874 = &l_875[0];
    uint32_t ***l_927 = &g_559[3];
    uint8_t l_961 = 3UL;
    struct S0 *l_964 = &g_760;
    struct S0 **l_966 = (void*)0;
    uint16_t *l_976 = (void*)0;
    uint16_t *l_977 = &l_836;
    uint16_t *l_997 = (void*)0;
    uint16_t *l_998 = &g_918;
    uint16_t l_1037 = 0xC9B4L;
    uint32_t l_1074 = 0xC7A230D2L;
    int64_t *l_1109 = &g_336[3];
    int64_t **l_1108 = &l_1109;
    uint8_t l_1111 = 1UL;
    union U1 ***l_1151 = &g_157;
    uint64_t ****l_1154 = &l_821;
    uint32_t ***l_1159 = &g_559[3];
    int8_t l_1186 = 1L;
    uint16_t l_1266[6][7] = {{2UL,0x89F4L,65535UL,0x89F4L,2UL,2UL,0x89F4L},{0x99BCL,0x2519L,0x99BCL,0xEB45L,0xEB45L,0x99BCL,0x2519L},{0x89F4L,65532UL,65535UL,65535UL,65532UL,0x89F4L,65532UL},{0x99BCL,0xEB45L,0xEB45L,0x99BCL,0x2519L,0x99BCL,0xEB45L},{2UL,2UL,0x89F4L,65535UL,0x89F4L,2UL,2UL},{2UL,0xEB45L,65535UL,0xEB45L,2UL,2UL,0xEB45L}};
    int64_t l_1272 = 0x02876ECFA6A536BBLL;
    uint32_t ** const *l_1287 = &g_559[3];
    uint32_t ** const **l_1286 = &l_1287;
    uint32_t ** const ** const *l_1285 = &l_1286;
    int64_t l_1320 = 7L;
    int16_t l_1321 = 8L;
    int32_t l_1327 = 0x795DBB40L;
    uint32_t l_1351 = 0x58A10AC4L;
    int16_t l_1407 = 0L;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_875[i] = &g_422;
lbl_843:
    (*l_823) = ((safe_lshift_func_int8_t_s_u((p_18 || (safe_lshift_func_int16_t_s_s(0xE7B0L, (safe_mul_func_uint16_t_u_u((safe_add_func_int64_t_s_s(l_817, (safe_div_func_uint8_t_u_u((g_820[4][1] & g_135), (*p_20))))), ((((((l_817 <= l_817) , 0x78L) , &g_429) == l_821) , l_822) == l_822)))))), l_817)) ^ 1UL);
    for (g_170 = 0; (g_170 == 15); g_170 = safe_add_func_int64_t_s_s(g_170, 6))
    { 
        int32_t *l_826 = (void*)0;
        int32_t *l_827 = (void*)0;
        int32_t *l_828 = (void*)0;
        int32_t *l_829[7][4] = {{&g_285,(void*)0,&g_285,&g_350},{&g_285,&g_350,&g_350,&g_285},{&g_337[0],&g_350,&g_337[0],&g_350},{&g_350,(void*)0,&g_337[0],&g_337[0]},{&g_337[0],&g_337[0],&g_350,&g_337[0]},{&g_285,(void*)0,&g_285,&g_350},{&g_285,&g_350,&g_350,&g_285}};
        int64_t l_831[4][5][5] = {{{(-10L),(-2L),0x83EB25E42E8FB081LL,0x04CF37A7879D6B08LL,0L},{(-8L),0x0B826A9064F1ADA3LL,0x4A67CE89B1A62841LL,(-1L),4L},{0L,0L,0x929FE786C600F2C4LL,0x22846471A8284225LL,0x4A88CF82A90C3A45LL},{0x65FDE91E11BD54A5LL,1L,0x4913396C6C66B73CLL,0x83EB25E42E8FB081LL,(-1L)},{0x65FDE91E11BD54A5LL,0x219B916267AF973CLL,0x04CF37A7879D6B08LL,0L,(-1L)}},{{0L,0x053C2358DD634666LL,(-10L),0x053C2358DD634666LL,0L},{(-8L),0x929FE786C600F2C4LL,4L,0L,0x0B826A9064F1ADA3LL},{(-10L),0xFFA26B3568E1CC66LL,0x1C5848E75372B091LL,(-6L),0xF8ABD48F36162F9ALL},{0x219B916267AF973CLL,(-3L),0xF8ABD48F36162F9ALL,0x929FE786C600F2C4LL,0x0B826A9064F1ADA3LL},{0x4A67CE89B1A62841LL,(-6L),(-9L),0x5B5C373D14D795C7LL,0L}},{{0x0B826A9064F1ADA3LL,0x4A67CE89B1A62841LL,(-1L),4L,(-1L)},{(-1L),(-4L),0L,4L,(-1L)},{(-1L),0x04CF37A7879D6B08LL,0x22846471A8284225LL,4L,0x4A88CF82A90C3A45LL},{0L,0L,(-1L),4L,4L},{0x24D1C9E295700857LL,8L,0x24D1C9E295700857LL,0x5B5C373D14D795C7LL,0L}},{{0x12B0646B8EF15096LL,0x22846471A8284225LL,8L,0x929FE786C600F2C4LL,0L},{1L,(-9L),0x219B916267AF973CLL,(-6L),0x22846471A8284225LL},{(-4L),0x83EB25E42E8FB081LL,8L,0L,(-10L)},{0x5B5C373D14D795C7LL,(-10L),0x24D1C9E295700857LL,0x053C2358DD634666LL,(-3L)},{(-1L),0x6B579C0B72C79646LL,(-8L),0x433141A45601273ALL,(-3L)}}};
        int64_t l_832 = 0xD17D7903D74BD8DFLL;
        int32_t l_835 = (-1L);
        uint8_t *l_840 = &g_644[1];
        uint8_t l_857 = 0x81L;
        uint32_t l_904 = 4294967293UL;
        uint32_t **l_906 = &g_560;
        int64_t l_960 = 6L;
        int i, j, k;
        (*l_823) ^= ((void*)0 == &l_821);
        --l_836;
        (*l_823) = (+(((void*)0 != l_823) , ((++(*l_840)) ^ (*l_823))));
        if (g_135)
            goto lbl_843;
        for (g_556 = 5; (g_556 >= 0); g_556 -= 1)
        { 
            int32_t **l_845 = &g_65;
            int32_t l_852 = 0L;
            uint16_t l_884 = 0x5137L;
            uint32_t ***l_925 = &l_906;
            int32_t l_930 = 0x08A13EF1L;
            int32_t l_931 = 0x762ACE14L;
            int32_t l_932 = 0x7A1B0C55L;
            int32_t l_934 = 0x291571DAL;
            int32_t l_937 = 0xD083013EL;
            int32_t l_939 = (-5L);
            int32_t l_942[2][4][2] = {{{0x760A3938L,0xE4507699L},{(-9L),0x8A13F730L},{0xE4507699L,0x8A13F730L},{(-9L),0xE4507699L}},{{0x760A3938L,0x760A3938L},{0x760A3938L,0xE4507699L},{(-9L),0x8A13F730L},{0xE4507699L,0x8A13F730L}}};
            int64_t l_958 = 0xCAC21B62EE9A632DLL;
            int i, j, k;
            (*l_845) = (g_844 , (void*)0);
            for (l_836 = 0; (l_836 <= 1); l_836 += 1)
            { 
                int32_t l_846 = 0L;
                int32_t l_848 = 0x8753443CL;
                int32_t l_854 = 0x97E20DB9L;
                int32_t l_855 = 0xA8649EE5L;
                int i, j;
                --g_849;
                ++l_857;
            }
            for (g_725.f1 = 2; (g_725.f1 >= 0); g_725.f1 -= 1)
            { 
                int i;
                return g_336[g_725.f1];
            }
            for (g_100 = 0; (g_100 <= 1); g_100 += 1)
            { 
                uint64_t * const *l_870 = &g_424;
                uint64_t * const **l_869 = &l_870;
                int64_t l_876 = 0xC8B03B0963D00885LL;
                int16_t l_877 = 0x543CL;
                g_861 = g_860;
                for (g_600 = 0; (g_600 <= 1); g_600 += 1)
                { 
                    const uint64_t l_878 = 1UL;
                    int32_t l_879 = 0x38EB591AL;
                    struct S0 *l_881 = &g_761;
                    int i;
                    if (g_844.f1)
                        goto lbl_843;
                    l_879 = ((g_336[(g_600 + 4)] > (p_19 < ((safe_lshift_func_int16_t_s_u((((safe_lshift_func_int8_t_s_u((g_868 , 0xB1L), 6)) & (l_869 == (((((safe_add_func_uint32_t_u_u((((safe_unary_minus_func_int8_t_s((((p_18 , l_874) != (void*)0) | (*p_20)))) , &g_336[(g_600 + 4)]) == (void*)0), (-4L))) < 1L) != l_876) || l_877) , &l_870))) , g_336[(g_600 + 4)]), g_337[0])) && l_876))) , l_878);
                    (*l_881) = g_880;
                }
                for (g_135 = 1; (g_135 <= 5); g_135 += 1)
                { 
                    uint16_t *l_903 = &l_836;
                    int32_t l_905 = 1L;
                    (*l_823) = (safe_mod_func_uint32_t_u_u(((l_884 < ((safe_add_func_int32_t_s_s((((g_721.f0 , ((safe_lshift_func_int8_t_s_s(((safe_lshift_func_uint16_t_u_u(g_4, ((((safe_sub_func_uint64_t_u_u(((***l_869)--), ((safe_mul_func_uint16_t_u_u(65535UL, ((((safe_lshift_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s(p_18, 7)) >= ((safe_add_func_uint8_t_u_u((((*l_903) ^= 0xCCBBL) < 65535UL), (*p_20))) <= (-5L))), 6)) == 0xCBE88E37199DF1B4LL) , g_127) , 0UL))) , l_904))) & g_127) != 7L) || l_905))) && g_127), 4)) < (*p_20))) > l_905) , p_19), (*l_823))) < p_19)) != (-9L)), p_19));
                }
            }
            for (l_832 = 0; (l_832 <= 5); l_832 += 1)
            { 
                uint32_t ***l_907 = &g_559[3];
                uint16_t *l_917[5][4][2] = {{{&l_836,(void*)0},{&l_836,&l_884},{&g_215,&g_215},{&l_884,&l_836}},{{(void*)0,&l_836},{&l_884,&g_215},{&g_215,&l_884},{&l_836,(void*)0}},{{&l_836,&l_884},{&g_215,&g_215},{&l_884,&l_836},{(void*)0,&l_836}},{{&l_884,&g_215},{&g_215,&l_884},{&l_836,(void*)0},{&l_836,&l_884}},{{&g_215,&g_215},{&l_884,&l_836},{(void*)0,&l_836},{&l_884,&g_215}}};
                const int32_t * const l_919 = &g_337[0];
                uint32_t ***l_926 = &g_559[3];
                int32_t l_935 = (-4L);
                int32_t l_938 = 1L;
                int32_t l_940 = 0x2AA10D46L;
                int32_t l_941 = 0L;
                int32_t l_943 = 0x360E40E5L;
                int32_t l_944 = 0xBB7472B4L;
                int32_t l_945[5][2][7] = {{{0x5A457FE2L,3L,0L,0x9479B14FL,0x9479B14FL,0L,3L},{0x5A457FE2L,3L,0L,0x9479B14FL,0x9479B14FL,0L,3L}},{{0x5A457FE2L,3L,0L,0x9479B14FL,0x9479B14FL,0L,3L},{0x5A457FE2L,3L,0L,0x9479B14FL,0x9479B14FL,0L,3L}},{{0x5A457FE2L,3L,0L,0x9479B14FL,0x9479B14FL,0L,3L},{0x5A457FE2L,3L,0L,0x9479B14FL,0x9479B14FL,0L,3L}},{{0x5A457FE2L,3L,0L,0x9479B14FL,0x9479B14FL,0L,3L},{0x5A457FE2L,3L,0L,0x9479B14FL,0x9479B14FL,0L,3L}},{{0x5A457FE2L,3L,0L,0x9479B14FL,0x9479B14FL,0L,3L},{0x5A457FE2L,3L,0L,0x9479B14FL,0x9479B14FL,0L,3L}}};
                uint16_t l_946 = 5UL;
                uint64_t l_957[2][1][5] = {{{0x21C15FDB94AD3438LL,18446744073709551615UL,18446744073709551615UL,0x21C15FDB94AD3438LL,1UL}},{{0x21C15FDB94AD3438LL,18446744073709551615UL,18446744073709551615UL,0x21C15FDB94AD3438LL,1UL}}};
                int32_t l_959[6][1] = {{0x2ADBEA6FL},{0x2ADBEA6FL},{6L},{0x2ADBEA6FL},{0x2ADBEA6FL},{6L}};
                int i, j, k;
                (*l_845) = ((((*l_907) = l_906) == &g_560) , ((g_336[g_556] = (&g_156[0] != (void*)0)) , &l_856));
                if (((safe_mul_func_int16_t_s_s((8UL > ((g_918 = (((*l_823) = (((0xD4D1L >= (p_19 = ((safe_div_func_int64_t_s_s(9L, (*l_823))) ^ (safe_rshift_func_int16_t_s_u(((p_19 > (&g_467 == (((((safe_rshift_func_uint8_t_u_s(((~0x564BL) < 3L), 4)) , g_336[g_556]) >= 0xF5L) & p_18) , (void*)0))) | (*l_823)), 10))))) == p_18) <= (*l_823))) == p_18)) >= p_18)), 0x9746L)) | 0x3F58L))
                { 
                    if (g_336[g_556])
                        break;
                    return p_19;
                }
                else
                { 
                    const int32_t **l_920 = (void*)0;
                    (*g_921) = l_919;
                    if ((**l_845))
                        break;
                    if ((*g_65))
                        continue;
                    (*l_845) = (void*)0;
                    if (p_18)
                        continue;
                }
                if (((safe_mod_func_int8_t_s_s((*l_919), (*p_20))) >= (l_925 == (l_927 = l_926))))
                { 
                    int32_t l_928 = 0L;
                    int64_t l_929 = 0L;
                    int32_t l_933 = 0x5A312373L;
                    int32_t l_936[4][4] = {{0x49265FB1L,0xF2C7199EL,0x49265FB1L,(-9L)},{0x49265FB1L,(-9L),(-9L),0x49265FB1L},{(-9L),(-9L),0L,(-9L)},{(-9L),0xF2C7199EL,0L,0L}};
                    int i, j;
                    l_928 ^= (*l_823);
                    ++l_946;
                    (*l_823) = ((safe_lshift_func_int8_t_s_u((((p_19 <= (&g_692 != (void*)0)) ^ g_341) && (safe_mul_func_int16_t_s_s((g_760.f0 & (*l_823)), ((safe_div_func_int32_t_s_s(0L, 1L)) & l_957[1][0][1])))), 3)) <= g_336[3]);
                    l_961++;
                }
                else
                { 
                    (*l_845) = &l_835;
                }
            }
        }
    }
    (*g_967) = ((**g_921) , l_964);
    g_285 |= (((safe_lshift_func_int16_t_s_u(((g_971 , (void*)0) != ((safe_rshift_func_int8_t_s_s((safe_mul_func_int16_t_s_s(p_18, ((g_104[1] || (*l_823)) >= ((*l_977) = p_19)))), ((*p_20) = (safe_sub_func_int16_t_s_s((p_18 < (*g_922)), (*l_823)))))) , (void*)0)), 6)) || p_19) , 8L);
    if ((safe_rshift_func_int8_t_s_u(((*p_20) = (safe_sub_func_uint16_t_u_u((*l_823), (safe_rshift_func_int8_t_s_s((safe_unary_minus_func_int32_t_s((((p_18 , (((*l_998) = (g_215 = (((*l_977) = ((((safe_mul_func_int8_t_s_s((*l_823), (*l_823))) > (((safe_add_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((+(~((**g_138) == (void*)0))), ((safe_sub_func_int8_t_s_s((*l_823), 0x07L)) , (*g_922)))), (*p_20))) , 0x5AL) || (*p_20))) || (*p_20)) != (*l_823))) == p_19))) == p_18)) , (void*)0) == (void*)0))), (*l_823)))))), 1)))
    { 
        uint8_t l_1001 = 3UL;
        int32_t l_1016 = 0x14D0F73BL;
        int64_t l_1038 = 1L;
        int32_t l_1042 = 0xE7F91867L;
        int32_t l_1043[2][2][6] = {{{(-8L),0x882EC7D1L,0x4202BC7BL,0x882EC7D1L,(-8L),1L},{(-8L),7L,0x882EC7D1L,0x475DCE72L,0L,0L}},{{7L,7L,7L,7L,0x4202BC7BL,0L},{(-1L),0L,0x882EC7D1L,1L,0x475DCE72L,1L}}};
        int64_t l_1047 = (-1L);
        uint64_t l_1048 = 0x5DE44330A1F4B81CLL;
        int64_t l_1067 = 0L;
        uint64_t ****l_1082[4][1][6] = {{{&l_821,&l_821,&l_821,&l_821,&l_821,&l_821}},{{&l_821,&l_821,&l_821,&l_821,&l_821,&l_821}},{{&l_821,&l_821,&l_821,&l_821,&l_821,&l_821}},{{&l_821,&l_821,&l_821,&l_821,&l_821,&l_821}}};
        uint64_t l_1100 = 18446744073709551615UL;
        uint32_t ****l_1158 = &l_927;
        uint32_t *l_1160 = &g_226[2][4];
        int32_t *l_1161 = &l_1016;
        struct S0 ***l_1182[1];
        uint32_t l_1224 = 0xAF2EE08DL;
        uint32_t ** const *l_1279 = &g_559[3];
        uint32_t ** const ** const l_1278 = &l_1279;
        uint32_t ** const ** const *l_1277 = &l_1278;
        uint8_t l_1323 = 0x50L;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_1182[i] = (void*)0;
lbl_1245:
        l_1001 ^= ((safe_div_func_uint32_t_u_u((*l_823), 0xCAFC3697L)) || (((***g_138) , (void*)0) != (*l_874)));
        for (g_760.f1 = (-14); (g_760.f1 == (-16)); g_760.f1 = safe_sub_func_uint16_t_u_u(g_760.f1, 5))
        { 
            int64_t l_1007 = 1L;
            int32_t **l_1036 = &g_65;
            int32_t *l_1039 = &l_830[0][1][6];
            int32_t *l_1040 = &g_45;
            int32_t *l_1041[7][7];
            int16_t l_1044 = (-6L);
            int32_t l_1045 = 0x780C4F70L;
            uint32_t **l_1061 = &g_560;
            uint64_t ****l_1077[1];
            struct S0 **l_1112 = &g_968;
            int i, j;
            for (i = 0; i < 7; i++)
            {
                for (j = 0; j < 7; j++)
                    l_1041[i][j] = &g_350;
            }
            for (i = 0; i < 1; i++)
                l_1077[i] = &l_821;
            for (l_833 = 0; (l_833 <= (-18)); l_833 = safe_sub_func_int8_t_s_s(l_833, 2))
            { 
                int64_t *l_1006[3];
                uint64_t **l_1012[3];
                uint8_t *l_1017 = &l_961;
                uint8_t *l_1018 = (void*)0;
                uint8_t *l_1019[4];
                int32_t l_1020 = (-6L);
                int32_t *l_1021 = &g_285;
                int i;
                for (i = 0; i < 3; i++)
                    l_1006[i] = &l_834;
                for (i = 0; i < 3; i++)
                    l_1012[i] = (void*)0;
                for (i = 0; i < 4; i++)
                    l_1019[i] = &l_1001;
                (*l_1021) |= ((0x39E612861D38813BLL != (l_1007 = p_18)) & (safe_mul_func_uint8_t_u_u((l_1020 = (((*l_1017) = (safe_sub_func_uint16_t_u_u((l_1016 &= ((0L & (((***l_874) = l_1012[0]) == (void*)0)) <= ((safe_rshift_func_int16_t_s_s(g_725.f0, 1)) == ((*l_998) = (safe_unary_minus_func_int8_t_s((((p_18 , 65535UL) < p_18) , (*l_823)))))))), g_467))) < 0x8AL)), 0UL)));
                (*l_1021) &= (4294967295UL ^ (safe_rshift_func_int16_t_s_u(((0L > ((safe_add_func_int16_t_s_s((((((((**l_874) = &g_423[1][1][0]) == (((safe_mod_func_uint8_t_u_u(((((((safe_sub_func_int8_t_s_s((safe_div_func_int64_t_s_s(((safe_lshift_func_uint16_t_u_s((((l_1016 = p_19) ^ (((void*)0 != &l_1021) , (((+((safe_unary_minus_func_int8_t_s(((((&g_139 == (void*)0) , 0x51927FEDL) , l_1036) != l_1036))) == g_135)) , p_19) | 0x11L))) ^ p_19), 10)) , l_1001), (*l_823))), (*p_20))) > 0x741D6F61L) ^ l_1037) <= p_18) | 65535UL) & l_1038), p_19)) >= (**g_921)) , (void*)0)) ^ (*l_823)) , (*l_823)) >= p_18) == (*p_20)), (-6L))) != p_19)) && (*p_20)), p_19)));
            }
            l_1048++;
            for (g_761.f1 = 20; (g_761.f1 < 12); g_761.f1 = safe_sub_func_int64_t_s_s(g_761.f1, 3))
            { 
                const int32_t *l_1066 = &l_830[0][1][6];
                int32_t l_1068 = (-4L);
                int32_t l_1069 = 0x19621496L;
                int32_t l_1070 = 0xAAC3C47CL;
                int32_t l_1072 = 0x442B8E7BL;
                int32_t l_1073[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_1073[i] = 8L;
                for (g_844.f1 = 1; (g_844.f1 >= 0); g_844.f1 -= 1)
                { 
                    uint8_t l_1053 = 0UL;
                    int64_t *l_1065 = &l_1038;
                    int64_t **l_1064 = &l_1065;
                    int32_t l_1071[4][5] = {{0x22109140L,0x22109140L,0x22109140L,0x22109140L,0x22109140L},{0xFDFE5595L,1L,0xFDFE5595L,1L,0xFDFE5595L},{0x22109140L,0x22109140L,0x22109140L,0x22109140L,0x22109140L},{0xFDFE5595L,1L,0xFDFE5595L,1L,0xFDFE5595L}};
                    int i, j, k;
                    l_1053--;
                    (*l_1040) ^= ((safe_mod_func_uint64_t_u_u(((safe_lshift_func_int8_t_s_u((((l_1043[g_844.f1][g_844.f1][g_844.f1] != ((0xEC6DL > l_1043[g_844.f1][g_844.f1][g_844.f1]) || g_4)) , (!(l_1061 != (((safe_mod_func_int8_t_s_s((((*l_1064) = &p_18) == (void*)0), g_226[2][4])) > (-1L)) , (void*)0)))) & l_1043[g_844.f1][g_844.f1][g_844.f1]), g_102)) ^ (*l_823)), p_19)) , 0xCB9CF37EL);
                    l_1066 = (*g_921);
                    ++l_1074;
                    (*l_1036) = &l_1073[0];
                }
                if (((((*l_874) == l_1077[0]) & (~l_1042)) | (safe_sub_func_uint16_t_u_u(((g_1081 , l_1082[2][0][5]) == (void*)0), l_1047))))
                { 
                    l_1073[1] = ((safe_add_func_uint64_t_u_u(((((((((((safe_mul_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_s(((+p_18) && p_19), (safe_add_func_uint64_t_u_u((l_1069 = ((*g_424) = ((1UL == (safe_rshift_func_int8_t_s_s(0x33L, (safe_rshift_func_uint16_t_u_u(l_1038, (safe_mod_func_uint8_t_u_u(p_19, ((*p_20) = 0x55L)))))))) && 0xC2CA3420CDB70DABLL))), l_1043[1][0][1])))) >= 18446744073709551615UL), 3UL)) && (*p_20)) >= l_1043[1][0][0]) >= l_1042) != p_18) | (*l_823)) | 0L) ^ 0x3DL) <= g_860.f1) != p_19), p_18)) ^ (-1L));
                    --l_1100;
                    (*l_1036) = &l_830[0][2][1];
                }
                else
                { 
                    int32_t *l_1103 = &g_337[0];
                    int64_t **l_1110 = &l_1109;
                    l_1103 = &l_830[0][3][3];
                    l_1073[2] |= ((p_18 ^ g_570.f1) != ((((*l_823) = 0UL) , (safe_sub_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((*l_1103), (l_1108 != l_1110))), l_1111))) | l_834));
                    l_1112 = (void*)0;
                }
            }
            if ((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(1UL, 14)), (((*l_823) = p_19) , (safe_lshift_func_uint8_t_u_u((l_1043[1][1][2] || ((&g_560 == (p_18 , (((p_19 <= 0xB8D446CC8C5159DFLL) <= 1UL) , l_1061))) <= p_18)), (*l_823)))))))
            { 
                int32_t l_1119 = (-7L);
                int32_t l_1120 = (-1L);
                uint32_t l_1121 = 18446744073709551612UL;
                --l_1121;
            }
            else
            { 
                if ((p_19 , (&g_644[1] != (void*)0)))
                { 
                    uint8_t l_1124 = 1UL;
                    l_1124 &= 0xB03F95F8L;
                }
                else
                { 
                    int32_t **l_1126 = &l_1041[5][2];
                    (*l_1040) &= 0x6550C714L;
                    (*l_823) = 0x07AC60F2L;
                    (*l_823) &= ((*l_1040) & (!p_18));
                    (*l_1126) = ((*l_1036) = &l_830[0][0][5]);
                }
            }
            for (l_834 = (-3); (l_834 > 0); l_834++)
            { 
                uint32_t l_1129 = 0x628E3358L;
                if (l_1129)
                    break;
                (*l_823) = ((((void*)0 == &g_139) , ((safe_mul_func_uint16_t_u_u((++(*l_998)), ((safe_lshift_func_uint8_t_u_u((!(~((((((~(safe_rshift_func_uint16_t_u_u(l_1129, 5))) < 0x6145L) && (1L == (safe_add_func_int32_t_s_s(((g_114.f0 ^ (safe_mul_func_uint8_t_u_u((p_19 , g_844.f1), l_1016))) & 0x4EFDA32F8EC180C7LL), p_18)))) <= g_104[1]) , (void*)0) != (*g_422)))), p_19)) , 0UL))) , p_18)) >= p_18);
            }
        }
        if (((*l_1161) &= (safe_div_func_int32_t_s_s((safe_rshift_func_uint8_t_u_s((safe_mod_func_uint32_t_u_u(((*l_1160) = (((l_1038 != g_336[5]) <= (((l_1151 != l_1151) & ((safe_add_func_uint32_t_u_u((l_1154 == (((((*l_1158) = ((((*l_823) && (safe_lshift_func_int16_t_s_s(g_9, p_18))) , g_1157[0]) , &g_559[3])) == l_1159) && 0UL) , (*l_874))), 4294967294UL)) != p_19)) ^ p_19)) , 4294967295UL)), 0x5683D00AL)), 7)), (-1L)))))
        { 
            return (*l_823);
        }
        else
        { 
            union U1 *** const *l_1164 = &l_1151;
            (*l_823) &= (safe_div_func_uint16_t_u_u(((void*)0 != l_1164), p_18));
        }
        for (l_834 = 7; (l_834 <= (-20)); l_834 = safe_sub_func_uint16_t_u_u(l_834, 8))
        { 
            uint16_t l_1171 = 0x8851L;
            int32_t l_1211[5] = {7L,7L,7L,7L,7L};
            struct S0 *l_1235 = &g_760;
            union U1 ****l_1269 = (void*)0;
            int8_t l_1302 = 0xC8L;
            int i;
            for (p_19 = (-1); (p_19 > 42); p_19 = safe_add_func_int8_t_s_s(p_19, 7))
            { 
                for (g_181 = 0; (g_181 <= 29); g_181++)
                { 
                    return l_1171;
                }
            }
            if (((**g_967) , (safe_sub_func_int32_t_s_s(p_18, (safe_sub_func_uint64_t_u_u((safe_mod_func_int16_t_s_s(((safe_rshift_func_int16_t_s_u(0xBB0EL, 9)) ^ 0x35ABE73225079945LL), (((-3L) || (safe_lshift_func_uint16_t_u_u(65535UL, 2))) & 1L))), (-1L)))))))
            { 
                struct S0 ****l_1183[4] = {&l_1182[0],&l_1182[0],&l_1182[0],&l_1182[0]};
                int32_t l_1210 = 9L;
                int i;
                g_1184 = ((*l_1161) , l_1182[0]);
                if ((p_18 ^ (l_1186 && ((*l_1161) ^= 1L))))
                { 
                    int32_t *l_1212 = &g_45;
                    struct S0 **l_1213 = &g_968;
                    struct S0 ***l_1216[7];
                    int i;
                    for (i = 0; i < 7; i++)
                        l_1216[i] = &l_1213;
                    (*l_1212) ^= (safe_add_func_int8_t_s_s((safe_mul_func_int16_t_s_s((safe_mul_func_int16_t_s_s(((((((*l_998) &= ((safe_add_func_int16_t_s_s((p_19 , (safe_div_func_uint32_t_u_u((safe_rshift_func_int8_t_s_s((safe_add_func_uint32_t_u_u((l_1171 != ((((*l_823) < (safe_sub_func_int32_t_s_s(p_19, 0x610B9EA3L))) , g_1203) , ((safe_div_func_uint64_t_u_u((safe_div_func_int64_t_s_s((+(~(0x5CDAL & 0L))), (*l_1161))), p_19)) >= 2UL))), p_18)), l_1171)), 4294967292UL))), 1L)) < l_1210)) ^ l_1211[2]) < 0x36E4C2AABC15E23DLL) , 0x144DL) > 1L), g_632[0][4])), g_644[1])), p_18));
                    (*l_1161) = (-1L);
                    (*l_1212) &= (l_1213 == (void*)0);
                    if ((*g_922))
                        break;
                    (*l_823) |= ((((safe_sub_func_uint64_t_u_u((*l_1212), (*l_1212))) , &g_1185[1][0]) != (g_1184 = (l_1216[6] = &l_1213))) ^ (safe_unary_minus_func_int16_t_s((((*l_998) = g_570.f1) != ((*l_1161) = (p_19 = g_226[2][4]))))));
                }
                else
                { 
                    (*l_1161) = 0xF76A14BBL;
                    (*l_823) |= ((*l_1161) | ((*g_968) , (safe_mod_func_uint32_t_u_u(((-1L) ^ 0xB8BE61F6L), (((*g_424) = (*l_1161)) ^ ((*g_422) == (void*)0))))));
                    l_1235 = (((*p_20) &= (safe_mod_func_uint32_t_u_u(l_1171, (safe_div_func_int32_t_s_s((((++l_1224) , ((*l_823) = 1L)) != ((safe_sub_func_int64_t_s_s(((safe_add_func_uint8_t_u_u((((g_844.f1 != (safe_mod_func_uint8_t_u_u(p_19, (((*l_1161) = (p_18 , (3L || (safe_mod_func_uint64_t_u_u((0UL != (*g_922)), p_18))))) && 0xCBF0DC06L)))) <= 0x6754L) | g_1046), 0x5DL)) & l_1210), p_18)) != p_18)), 0xCCB03019L))))) , (void*)0);
                    if ((**g_921))
                        break;
                }
                for (g_341 = 0; (g_341 <= 16); g_341 = safe_add_func_uint16_t_u_u(g_341, 8))
                { 
                    (*l_823) |= (safe_div_func_int64_t_s_s(p_19, (safe_lshift_func_uint16_t_u_u(65534UL, 1))));
                }
            }
            else
            { 
                int32_t *l_1248 = &g_350;
                for (l_1037 = 21; (l_1037 > 46); l_1037 = safe_add_func_uint8_t_u_u(l_1037, 1))
                { 
                    struct S0 *l_1244 = &g_725;
                    (*l_823) |= l_1171;
                    if (p_18)
                        break;
                    (**g_1184) = l_1244;
                    if (l_1037)
                        goto lbl_843;
                    if (l_1111)
                        goto lbl_1245;
                }
                for (g_174 = 29; (g_174 < 43); ++g_174)
                { 
                    l_823 = l_1248;
                }
            }
            if ((~((g_215 = (((*l_823) != 0UL) , ((safe_div_func_int32_t_s_s((4L <= (p_18 , ((*l_998) = (safe_mul_func_int16_t_s_s((((((!((safe_add_func_int32_t_s_s(((*l_1161) = (*l_1161)), (safe_div_func_int16_t_s_s((6UL != (safe_add_func_int8_t_s_s((((!((safe_div_func_uint16_t_u_u(g_337[0], p_19)) == (*l_823))) | 0x6DL) ^ g_820[4][1]), g_467))), 0xCB03L)))) | p_19)) > 0xA6B1L) == (*l_823)) == p_19) , g_8), 0xD66AL))))), 0x37DACAB9L)) >= g_632[2][0]))) || 0xCF65L)))
            { 
                int32_t l_1265 = (-8L);
                uint32_t *l_1284 = &g_226[3][2];
                uint32_t ** const l_1283 = &l_1284;
                uint32_t ** const *l_1282[6][7][4] = {{{&l_1283,&l_1283,&l_1283,&l_1283},{(void*)0,&l_1283,&l_1283,&l_1283},{&l_1283,&l_1283,&l_1283,(void*)0},{&l_1283,&l_1283,&l_1283,&l_1283},{&l_1283,&l_1283,&l_1283,&l_1283},{&l_1283,&l_1283,&l_1283,&l_1283},{&l_1283,&l_1283,&l_1283,(void*)0}},{{&l_1283,(void*)0,&l_1283,(void*)0},{&l_1283,&l_1283,&l_1283,&l_1283},{&l_1283,&l_1283,&l_1283,&l_1283},{&l_1283,(void*)0,&l_1283,&l_1283},{&l_1283,&l_1283,&l_1283,&l_1283},{&l_1283,&l_1283,&l_1283,&l_1283},{&l_1283,&l_1283,&l_1283,(void*)0}},{{&l_1283,&l_1283,&l_1283,&l_1283},{&l_1283,(void*)0,&l_1283,&l_1283},{&l_1283,&l_1283,&l_1283,&l_1283},{&l_1283,&l_1283,&l_1283,&l_1283},{&l_1283,&l_1283,&l_1283,&l_1283},{&l_1283,&l_1283,&l_1283,(void*)0},{(void*)0,&l_1283,&l_1283,(void*)0}},{{&l_1283,(void*)0,&l_1283,&l_1283},{&l_1283,&l_1283,(void*)0,&l_1283},{&l_1283,&l_1283,&l_1283,&l_1283},{&l_1283,&l_1283,&l_1283,(void*)0},{&l_1283,&l_1283,&l_1283,(void*)0},{&l_1283,&l_1283,(void*)0,&l_1283},{&l_1283,&l_1283,&l_1283,&l_1283}},{{&l_1283,&l_1283,&l_1283,&l_1283},{&l_1283,&l_1283,(void*)0,&l_1283},{(void*)0,&l_1283,&l_1283,&l_1283},{&l_1283,&l_1283,(void*)0,&l_1283},{&l_1283,&l_1283,&l_1283,&l_1283},{&l_1283,&l_1283,(void*)0,&l_1283},{&l_1283,&l_1283,&l_1283,(void*)0}},{{&l_1283,&l_1283,&l_1283,&l_1283},{&l_1283,&l_1283,(void*)0,&l_1283},{&l_1283,&l_1283,&l_1283,&l_1283},{&l_1283,&l_1283,&l_1283,(void*)0},{(void*)0,(void*)0,&l_1283,&l_1283},{&l_1283,&l_1283,(void*)0,&l_1283},{&l_1283,&l_1283,&l_1283,&l_1283}}};
                uint32_t ** const ** const l_1281 = &l_1282[0][1][1];
                uint32_t ** const ** const *l_1280 = &l_1281;
                int32_t l_1315 = 0x5B728256L;
                int32_t l_1316 = 0x35472A67L;
                int32_t l_1317 = 0x35522811L;
                int32_t l_1318 = 0x614A1B6CL;
                int32_t l_1319[7][7] = {{0x6EFE17A0L,0x6EFE17A0L,(-1L),0x046BA7E2L,0xD201B749L,(-5L),(-7L)},{0xDAFBB372L,0x465D7AACL,1L,1L,0x465D7AACL,0xDAFBB372L,0x54D0FF59L},{0x3C2606AFL,(-1L),0L,(-1L),0xD201B749L,0xD201B749L,(-1L)},{(-5L),0L,(-5L),5L,0x54D0FF59L,(-2L),0xDAFBB372L},{0L,(-1L),0x3C2606AFL,(-5L),0x3C2606AFL,(-1L),0L},{1L,0x465D7AACL,0xDAFBB372L,0x54D0FF59L,0x4B0F1725L,(-2L),0x4B0F1725L},{(-1L),0x6EFE17A0L,0x6EFE17A0L,(-1L),0x046BA7E2L,0xD201B749L,(-5L)}};
                int64_t l_1322 = 0xBC9A3A40F2853A8DLL;
                int i, j, k;
                if (((+l_1265) | (((((*g_424) = (((((l_1266[5][0] >= (safe_sub_func_uint16_t_u_u((l_1269 != &l_1151), ((safe_lshift_func_int8_t_s_s(((*l_823) = l_1272), (safe_sub_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(((void*)0 != &l_830[0][0][0]), p_18)), g_860.f1)))) <= p_18)))) , 0x101EEC9DF0C9CAACLL) >= p_19) <= 1UL) <= 0xC0L)) & 0x5F879F05362AFADBLL) >= g_337[0]) | l_1265)))
                { 
                    return l_1171;
                }
                else
                { 
                    int32_t **l_1289 = &l_823;
                    uint16_t l_1294 = 65532UL;
                    int32_t *l_1301[3][1][4] = {{{(void*)0,&l_830[0][3][1],&l_830[0][3][1],(void*)0}},{{&l_830[0][3][1],(void*)0,&l_830[0][3][1],&l_830[0][3][1]}},{{(void*)0,(void*)0,&l_1211[0],(void*)0}}};
                    int i, j, k;
                    l_1285 = (l_1280 = l_1277);
                    (*l_964) = g_1288;
                    (*l_1289) = (void*)0;
                    l_856 = (l_1302 = ((*l_1161) &= (safe_rshift_func_uint16_t_u_u((0x83L != (((p_19 && (safe_mul_func_int8_t_s_s(l_1294, ((safe_div_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((g_336[5] >= (safe_lshift_func_uint16_t_u_s(0x90FAL, 7))), 1L)), p_19)) , l_1294)))) & p_19) & p_19)), p_18))));
                }
                for (g_761.f1 = 0; (g_761.f1 == (-22)); g_761.f1 = safe_sub_func_int8_t_s_s(g_761.f1, 8))
                { 
                    int32_t *l_1305 = &l_1211[2];
                    int32_t *l_1306 = &g_181;
                    int32_t *l_1307 = &l_856;
                    int32_t *l_1308 = &g_337[2];
                    int32_t *l_1309 = &l_1211[2];
                    int32_t *l_1310 = (void*)0;
                    int32_t *l_1311 = (void*)0;
                    int32_t *l_1312 = &l_1211[2];
                    int32_t *l_1313 = &l_830[0][1][6];
                    int32_t *l_1314[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1314[i] = (void*)0;
                    --l_1323;
                }
                return p_19;
            }
            else
            { 
                return g_141[2].f0;
            }
        }
    }
    else
    { 
        uint8_t l_1326 = 252UL;
        int16_t *l_1350[4] = {&g_556,&g_556,&g_556,&g_556};
        uint8_t *l_1352 = &g_644[2];
        int32_t l_1355 = 0xEC4C8DFBL;
        int32_t l_1356 = 0x854C08CCL;
        int32_t l_1357 = (-1L);
        const union U1 *l_1365 = &g_247;
        const union U1 **l_1364[6][3][1] = {{{&l_1365},{&l_1365},{&l_1365}},{{&l_1365},{&l_1365},{&l_1365}},{{&l_1365},{&l_1365},{&l_1365}},{{&l_1365},{&l_1365},{&l_1365}},{{&l_1365},{&l_1365},{&l_1365}},{{&l_1365},{&l_1365},{&l_1365}}};
        const int32_t **l_1366 = &g_922;
        int32_t l_1396 = 0x8DC20D3DL;
        int32_t l_1397 = 0xFCBEF5E4L;
        int32_t l_1398 = (-10L);
        int32_t l_1399 = 8L;
        int32_t l_1400 = 0x8E1494B0L;
        int32_t l_1401 = (-9L);
        int32_t l_1402 = (-7L);
        int32_t l_1403 = 0x235257E4L;
        int32_t l_1404 = 0xC1E0B3C5L;
        int32_t l_1405 = (-1L);
        int32_t l_1406 = 0L;
        int32_t l_1408 = 0x5068284DL;
        int32_t l_1409 = 1L;
        int32_t l_1410 = 0x52CC3F3AL;
        int32_t l_1411 = 0xF2F0DC60L;
        int32_t l_1412 = 3L;
        int i, j, k;
        (*l_823) ^= (l_1326 >= l_1327);
        for (g_918 = 0; (g_918 <= 39); g_918++)
        { 
            uint64_t l_1341 = 1UL;
            for (g_174 = 6; (g_174 <= 25); g_174++)
            { 
                uint32_t l_1336 = 0x3DE14529L;
                for (l_836 = 2; (l_836 == 56); l_836 = safe_add_func_int32_t_s_s(l_836, 5))
                { 
                    int32_t *l_1334 = (void*)0;
                    int32_t *l_1335 = &g_350;
                    l_1336--;
                }
            }
            l_1341 = (safe_rshift_func_uint8_t_u_s((*l_823), 0));
        }
        (*l_823) ^= 7L;
        if (((safe_add_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_u((((safe_mod_func_uint8_t_u_u(((l_1351 = 0xBA2DL) | (((*l_1352)++) >= ((((((g_918 & (((*g_424)++) && (safe_mod_func_uint64_t_u_u((p_19 ^ (((safe_mul_func_uint16_t_u_u((((*l_823) = ((((*l_1151) = (*l_1151)) == l_1364[5][0][0]) && p_18)) > (((void*)0 == l_1366) ^ p_19)), p_18)) <= (*g_922)) > 0xC1F7L)), 0xA6CF67A89B2D13C6LL)))) != 0x041197EA4C414332LL) | 0x23C77199L) | 0L) ^ 65535UL) && p_18))), (*p_20))) && g_861.f0) | 0x9EL), g_849)) < g_337[0]), p_19)) , (*l_823)))
        { 
            union U1 *l_1379 = &g_247;
            int32_t l_1380 = (-10L);
            int64_t ** const l_1386 = &l_1109;
            struct S0 *l_1389 = (void*)0;
            struct S0 ** const *l_1391 = &l_966;
            struct S0 ** const **l_1390[7][6][3] = {{{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391}},{{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391}},{{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391}},{{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391}},{{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391},{&l_1391,(void*)0,&l_1391},{&l_1391,&l_1391,&l_1391},{&l_1391,&l_1391,&l_1391}},{{&l_1391,&l_1391,&l_1391},{&l_1391,&l_1391,&l_1391},{&l_1391,&l_1391,&l_1391},{&l_1391,&l_1391,&l_1391},{&l_1391,&l_1391,&l_1391},{&l_1391,&l_1391,&l_1391}},{{&l_1391,&l_1391,&l_1391},{&l_1391,&l_1391,&l_1391},{&l_1391,&l_1391,&l_1391},{&l_1391,&l_1391,&l_1391},{&l_1391,&l_1391,&l_1391},{&l_1391,&l_1391,&l_1391}}};
            int32_t l_1395[7] = {0x88AE9EDAL,0x88AE9EDAL,0x88AE9EDAL,0x88AE9EDAL,0x88AE9EDAL,0x88AE9EDAL,0x88AE9EDAL};
            uint16_t l_1413 = 0x1F1DL;
            int i, j, k;
            for (l_1357 = 2; (l_1357 >= 0); l_1357 -= 1)
            { 
                int32_t *l_1392 = (void*)0;
                int32_t l_1393 = (-7L);
                int32_t *l_1394[4][7] = {{&g_181,&g_10,&l_1393,&l_1393,&g_10,&g_181,&g_10},{&g_285,&g_181,&g_181,&g_285,&g_10,&g_285,&g_181},{&g_350,&g_350,&g_181,&l_1393,&g_181,&g_350,&g_350},{&g_350,&g_181,&l_1393,&g_181,&g_350,&g_350,&g_181}};
                int i, j;
            }
        }
        else
        { 
            int8_t l_1422 = 0x77L;
            int32_t *l_1431 = &l_1406;
            for (l_856 = 0; (l_856 == 22); l_856 = safe_add_func_int8_t_s_s(l_856, 7))
            { 
                uint32_t l_1419[2][1];
                int32_t l_1430 = 5L;
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_1419[i][j] = 0x09256226L;
                }
                --l_1419[1][0];
                (*l_823) ^= (((**l_1366) , l_1422) , p_19);
                for (g_849 = 0; (g_849 <= 7); g_849 = safe_add_func_uint64_t_u_u(g_849, 2))
                { 
                    int32_t l_1425 = 0x8EE5F3FCL;
                    l_1425 = p_18;
                    l_1399 |= (safe_rshift_func_int8_t_s_u(l_1419[1][0], (safe_sub_func_uint64_t_u_u(((g_215 = g_102) || 0xDF37L), (((*l_823) = (l_1430 = 0x555D0F4CL)) | (-1L))))));
                }
            }
            (*l_1366) = l_1431;
            (*l_1431) = (**g_921);
            (*g_968) = g_1432;
            (*l_823) &= (**l_1366);
        }
        return g_104[2];
    }
    return p_19;
}



static int64_t  func_21(int8_t * p_22, const uint8_t  p_23, int8_t * p_24)
{ 
    uint16_t *l_669 = &g_215;
    int8_t *l_672 = &g_166;
    int32_t l_673 = 0xA621B5A6L;
    int64_t *l_674 = &g_336[3];
    uint32_t *l_683[5][1];
    union U1 ***l_686 = &g_157;
    int32_t l_697 = 0xAD2A4611L;
    int32_t l_698 = 0xA34A7829L;
    int32_t l_712 = 0x3B30EE13L;
    int32_t l_713[3];
    int16_t l_715[4] = {1L,1L,1L,1L};
    uint32_t l_756 = 0x7625EE5BL;
    int32_t *l_759[2][1];
    int64_t l_802[7][1][5] = {{{0xF341D4367860ED0BLL,0x797120893753ACF6LL,0xF341D4367860ED0BLL,0x797120893753ACF6LL,0xF341D4367860ED0BLL}},{{0L,0xDCAE93D8B9E72411LL,0xDCAE93D8B9E72411LL,0L,0L}},{{0xDA3F3842E0869EECLL,0x797120893753ACF6LL,0xDA3F3842E0869EECLL,0x797120893753ACF6LL,0xDA3F3842E0869EECLL}},{{0L,0L,0xDCAE93D8B9E72411LL,0xDCAE93D8B9E72411LL,0L}},{{0xF341D4367860ED0BLL,0x797120893753ACF6LL,0xF341D4367860ED0BLL,0x797120893753ACF6LL,0xF341D4367860ED0BLL}},{{0L,0xDCAE93D8B9E72411LL,0xDCAE93D8B9E72411LL,0L,0L}},{{0xDA3F3842E0869EECLL,0x797120893753ACF6LL,0xDA3F3842E0869EECLL,0x797120893753ACF6LL,0xDA3F3842E0869EECLL}}};
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_683[i][j] = &g_226[2][4];
    }
    for (i = 0; i < 3; i++)
        l_713[i] = (-1L);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_759[i][j] = &l_673;
    }
    if (((((((*l_672) &= (safe_sub_func_uint16_t_u_u(1UL, (++(*l_669))))) == 0xFAL) , 0L) , (((*l_674) = l_673) , (-8L))) == ((void*)0 != g_675)))
    { 
        int32_t ***l_678 = (void*)0;
        int32_t l_682 = 0xBDBAE1CEL;
        union U1 ****l_687[4] = {&g_156[0],&g_156[0],&g_156[0],&g_156[0]};
        int32_t l_688 = 8L;
        uint64_t l_693 = 18446744073709551610UL;
        uint16_t l_708 = 0xCDB3L;
        int32_t l_710 = (-5L);
        int32_t l_711[2];
        int32_t l_716 = (-1L);
        uint64_t l_718 = 0x5CF8AEEBEA8E5EC2LL;
        int i;
        for (i = 0; i < 2; i++)
            l_711[i] = 0x1CBFCBBEL;
        if ((l_673 ^= ((safe_rshift_func_int16_t_s_s(((void*)0 == l_678), (safe_mod_func_uint32_t_u_u((p_23 , ((safe_unary_minus_func_uint64_t_u(l_682)) , (((void*)0 == l_683[2][0]) && (((safe_lshift_func_int8_t_s_u(((g_156[0] = l_686) == l_686), 0)) && g_570.f1) && l_688)))), 5UL)))) | 0x7730L)))
        { 
            int16_t l_696 = (-1L);
            int32_t l_709[3][3] = {{0xE8E8D3D7L,0xE8E8D3D7L,0xE8E8D3D7L},{0xF3994D13L,0xF3994D13L,0xF3994D13L},{0xE8E8D3D7L,0xE8E8D3D7L,0xE8E8D3D7L}};
            int64_t l_717 = 0xD1C6BCEE3CAF7E3FLL;
            int i, j;
            for (g_166 = 0; (g_166 == 8); g_166++)
            { 
                int32_t *l_695[7][3][2] = {{{&g_337[0],&g_350},{&g_350,&g_337[0]},{&g_350,&g_350}},{{&g_337[0],&g_350},{&g_350,&g_337[0]},{&g_350,&g_350}},{{&g_337[0],&g_350},{&g_350,&g_337[0]},{&g_350,&g_350}},{{&g_337[0],&g_350},{&g_350,&g_337[0]},{&g_350,&g_350}},{{&g_337[0],&g_350},{&g_350,&g_337[0]},{&g_350,&g_350}},{{&g_337[0],&g_350},{&g_350,&g_337[0]},{&g_350,&g_350}},{{&g_337[0],&g_350},{&g_350,&g_337[0]},{&g_350,&g_350}}};
                uint8_t l_699 = 1UL;
                int16_t l_714[6][7] = {{0L,0xA7AAL,0L,5L,0x8CFAL,5L,0L},{0x8CC3L,0x8CC3L,0xB300L,0x8CC3L,0x8CC3L,0xB300L,0x8CC3L},{0x8CFAL,5L,0L,0xA7AAL,0L,0x580CL,0L},{0xB300L,0x7918L,0xB300L,0xB300L,0x7918L,0xB300L,0xB300L},{0L,5L,0x8CFAL,5L,0L,0xA7AAL,0L},{0x7918L,0xB300L,0xB300L,0x7918L,0xB300L,0xB300L,0x7918L}};
                int i, j, k;
                for (l_682 = 4; (l_682 >= 0); l_682 -= 1)
                { 
                    int32_t *l_691[6] = {&g_181,(void*)0,&g_181,&g_181,(void*)0,&g_181};
                    int32_t **l_694 = &l_691[0];
                    int i;
                    (*g_692) = l_691[0];
                    l_693 |= g_336[(l_682 + 1)];
                    (*l_694) = &l_682;
                    (*g_692) = ((*l_694) = l_695[5][2][0]);
                    --l_699;
                }
                for (g_45 = 0; (g_45 <= (-29)); g_45 = safe_sub_func_int16_t_s_s(g_45, 1))
                { 
                    return p_23;
                }
                g_45 |= (((l_696 < (((**g_139) , (safe_add_func_int8_t_s_s(((((*l_674) = (safe_sub_func_int64_t_s_s(l_698, (p_23 ^ p_23)))) == (g_467 > (((p_23 , (void*)0) == g_675) , l_673))) != 65529UL), l_708))) | l_697)) ^ p_23) , p_23);
                l_718--;
                l_709[0][1] ^= (*g_65);
            }
        }
        else
        { 
            volatile struct S0 *l_722[3][4] = {{&g_652,&g_652,&g_570,&g_570},{(void*)0,(void*)0,&g_652,&g_570},{&g_652,&g_652,&g_652,&g_652}};
            int32_t **l_727 = &g_65;
            int32_t l_753 = 5L;
            int32_t l_754 = 0xA1D80039L;
            int32_t l_755 = 0xEED6F818L;
            int i, j;
            g_723 = g_721;
lbl_744:
            for (g_100 = 0; (g_100 <= 0); g_100 += 1)
            { 
                int32_t **l_726 = &g_65;
                g_725 = g_724;
                (*l_726) = (void*)0;
                for (g_135 = 0; (g_135 <= 0); g_135 += 1)
                { 
                    int i, j;
                    if (g_632[g_135][g_100])
                        break;
                    if (p_23)
                        continue;
                }
                if (g_45)
                    goto lbl_769;
            }
            (*l_727) = &l_710;
            for (g_170 = 0; (g_170 < 38); g_170 = safe_add_func_uint32_t_u_u(g_170, 9))
            { 
                int32_t l_740 = (-1L);
                int16_t *l_743 = &g_725.f1;
                if ((+(safe_mod_func_uint8_t_u_u((((p_23 >= (p_23 != (**g_692))) | ((**l_727) > ((safe_mod_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((((*l_669) = (+(((g_556 = ((*l_743) = (l_740 > (g_226[2][4] == (((((((*l_674) &= (((((safe_sub_func_uint16_t_u_u(0x7FF5L, 0x56BBL)) < (-4L)) > l_740) , 0xE03F9E55122CAC7FLL) <= 0xC2979732D15E9CF1LL)) , p_23) <= 0x86267A10L) >= l_697) >= p_23) & 0x2FA2C2C5L))))) , l_674) != (void*)0))) , l_740), g_632[2][0])), 11)), 0x4D16L)) >= 2L))) >= g_135), g_644[1]))))
                { 
                    return p_23;
                }
                else
                { 
                    if (l_710)
                        goto lbl_744;
                }
            }
            if ((**l_727))
            { 
                int32_t l_745 = 0xA9AAD9A8L;
                int32_t l_747 = (-4L);
                int32_t l_752[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_752[i] = 0L;
                if ((l_715[0] && p_23))
                { 
                    return g_723.f1;
                }
                else
                { 
                    int32_t *l_746 = (void*)0;
                    int32_t *l_748 = (void*)0;
                    int32_t *l_749 = (void*)0;
                    int32_t *l_750 = &l_747;
                    int32_t *l_751[5][3] = {{&l_710,&l_697,&l_710},{&l_698,(void*)0,&l_698},{&l_710,&l_697,&l_710},{&l_698,(void*)0,&l_698},{&l_710,&l_697,&l_710}};
                    int i, j;
                    ++l_756;
                    l_759[1][0] = &l_752[1];
                    return p_23;
                }
            }
            else
            { 
                g_761 = g_760;
lbl_768:
                for (g_556 = (-25); (g_556 >= (-17)); g_556 = safe_add_func_uint32_t_u_u(g_556, 4))
                { 
                    g_765[2][0][1] = g_764;
                }
                for (g_170 = 0; (g_170 != 21); g_170 = safe_add_func_int32_t_s_s(g_170, 7))
                { 
                    if (l_708)
                        goto lbl_768;
                }
            }
        }
lbl_769:
        (*l_686) = (*l_686);
        for (l_712 = 0; (l_712 == (-9)); l_712--)
        { 
            g_45 = (safe_div_func_uint16_t_u_u(p_23, (safe_sub_func_int32_t_s_s((safe_rshift_func_int16_t_s_s(((safe_mul_func_int16_t_s_s(g_337[0], (safe_div_func_int64_t_s_s(((*l_674) = (safe_div_func_uint16_t_u_u(1UL, g_341))), (safe_rshift_func_uint8_t_u_s(((g_786[2][2][2] , &g_65) != &l_759[1][0]), 5)))))) == l_711[0]), 14)), 0xA8868242L))));
            return g_652.f1;
        }
        return p_23;
    }
    else
    { 
        int64_t l_801[2][3];
        int32_t l_803 = 0xA5A9E143L;
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 3; j++)
                l_801[i][j] = 0x65F2AF4B45BCE5E3LL;
        }
        l_803 &= ((((safe_add_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(((safe_mul_func_uint8_t_u_u((safe_div_func_uint32_t_u_u((((0x8D42671EL & (0xBD91L < 65527UL)) == (safe_add_func_uint32_t_u_u((safe_add_func_uint64_t_u_u(p_23, 1L)), p_23))) && (safe_mul_func_uint8_t_u_u((l_801[0][0] & p_23), p_23))), p_23)), (-1L))) == l_802[4][0][2]), p_23)), p_23)) , g_341) && 2UL) ^ p_23);
        l_803 = (safe_lshift_func_int16_t_s_u((&g_569[1] != (void*)0), 2));
    }
    for (g_127 = 0; (g_127 >= (-9)); g_127 = safe_sub_func_int64_t_s_s(g_127, 1))
    { 
        uint32_t l_808 = 0xBDCD3C44L;
        l_808 = (*g_65);
    }
    return g_760.f0;
}



static int8_t * func_25(int32_t  p_26, int8_t  p_27)
{ 
    int16_t l_622[5][4][1] = {{{0x7DDCL},{0x7DDCL},{1L},{0x8913L}},{{1L},{0x7DDCL},{0x7DDCL},{1L}},{{0x8913L},{1L},{0x7DDCL},{0x7DDCL}},{{1L},{0x8913L},{1L},{0x7DDCL}},{{0x7DDCL},{1L},{0x8913L},{1L}}};
    int32_t *l_637[6];
    uint16_t l_655 = 0x0727L;
    uint64_t *** const *l_660 = (void*)0;
    int8_t *l_665 = (void*)0;
    int i, j, k;
    for (i = 0; i < 6; i++)
        l_637[i] = &g_337[0];
    if (((l_622[0][3][0] != g_226[4][2]) , p_26))
    { 
        int32_t *l_623 = &g_350;
        int32_t *l_628 = (void*)0;
        int32_t l_629 = 0x42C8B58EL;
        int32_t *l_630 = &g_337[0];
        int32_t *l_631 = &g_337[0];
        (*g_624) = l_623;
        (*l_623) = (((!(safe_lshift_func_int16_t_s_s(g_104[2], 8))) & 1UL) && 0xB1L);
        ++g_633;
    }
    else
    { 
        int32_t l_636 = 0L;
        uint8_t *l_643 = &g_644[1];
        uint16_t *l_656 = &l_655;
        int32_t l_657 = 0x779A5591L;
        int16_t *l_661 = &g_556;
        int16_t *l_664 = &l_622[0][3][0];
        l_637[1] = (l_636 , l_637[1]);
        l_657 ^= (safe_sub_func_uint8_t_u_u((((*l_656) = (((safe_mul_func_uint8_t_u_u(((*l_643) = g_45), 1UL)) , (((g_644[1] && p_27) | (safe_div_func_int8_t_s_s((safe_mod_func_int32_t_s_s((safe_unary_minus_func_int8_t_s((((safe_sub_func_int16_t_s_s((g_652 , (safe_lshift_func_int16_t_s_u(l_655, 4))), (0x6FA685933A7EF65ALL < p_27))) != l_636) | p_27))), (*g_65))), 0xAFL))) && l_636)) < 0x7EDE27F8L)) , 0x2EL), p_27));
        l_636 = (p_27 ^ (safe_mul_func_int16_t_s_s((g_8 <= (l_657 , ((*l_664) = (((((*l_661) &= (l_660 == &g_428)) >= (safe_div_func_uint64_t_u_u(1UL, l_657))) != (-3L)) >= l_636)))), 0L)));
    }
    return l_665;
}



static const uint16_t  func_32(int8_t  p_33)
{ 
    uint8_t l_41[7] = {0xAAL,0xAAL,0xAAL,0xAAL,0xAAL,0xAAL,0xAAL};
    uint8_t *l_42 = (void*)0;
    int32_t l_43 = 0L;
    int32_t *l_44 = &g_45;
    int64_t *l_178 = &g_102;
    int32_t *l_179 = (void*)0;
    int32_t *l_180 = &g_181;
    uint64_t l_245 = 18446744073709551612UL;
    union U1 ****l_251 = (void*)0;
    union U1 * const **l_278 = (void*)0;
    union U1 * const ***l_277 = &l_278;
    int8_t l_323 = 9L;
    union U1 **l_327 = (void*)0;
    int32_t l_344 = 1L;
    int32_t l_345 = 2L;
    int32_t l_347 = 0xA8D5824CL;
    int32_t l_348 = 0L;
    int32_t l_349 = 0x0F1E1686L;
    int32_t l_351[3];
    int32_t l_426 = 0x1888E1F6L;
    const int32_t l_452 = 0L;
    uint32_t l_472 = 0xD148A8EFL;
    uint64_t **l_539 = &g_424;
    uint32_t **l_561 = &g_560;
    int32_t **l_563 = &l_44;
    int32_t *l_575[5] = {&g_337[0],&g_337[0],&g_337[0],&g_337[0],&g_337[0]};
    int64_t l_617 = 0xD8E524313F39A5F2LL;
    int i;
    for (i = 0; i < 3; i++)
        l_351[i] = 0x5BC0205DL;
    (*l_180) |= (((safe_rshift_func_uint16_t_u_u(func_35(func_35((l_43 = l_41[5]))), 14)) < ((*l_178) = ((((*l_44) ^= l_41[0]) , (*l_44)) , func_46((*l_44), g_45, g_45, &l_41[5])))) > 0x92L);
    if (p_33)
    { 
        int8_t l_190 = 0L;
        int32_t l_196 = (-1L);
        uint8_t *l_209 = (void*)0;
        uint8_t *l_210 = &l_41[1];
        uint16_t *l_213 = (void*)0;
        uint16_t *l_214 = &g_215;
        union U1 * const *l_224 = &g_158[2];
        uint32_t *l_225 = &g_226[2][4];
        const union U1 *l_248 = (void*)0;
        union U1 * const * const *l_276[6][1][5] = {{{&l_224,&l_224,&l_224,&l_224,&l_224}},{{&l_224,&l_224,&l_224,&l_224,&l_224}},{{&l_224,(void*)0,&l_224,&l_224,&l_224}},{{&l_224,(void*)0,&l_224,(void*)0,&l_224}},{{&l_224,&l_224,&l_224,&l_224,(void*)0}},{{&l_224,&l_224,&l_224,&l_224,(void*)0}}};
        union U1 * const * const **l_275 = &l_276[2][0][4];
        uint64_t l_286 = 0x36BC6E75ED7DA01ELL;
        int32_t l_293 = 2L;
        int32_t l_294 = 0x92BEB9D7L;
        uint32_t l_295 = 0xEFDC4F2BL;
        int32_t l_340[4] = {0L,0L,0L,0L};
        int64_t l_382 = 0L;
        int16_t l_393[2];
        int32_t **l_400[3];
        uint64_t l_465 = 0x6FBD6F8472449F77LL;
        uint16_t l_509 = 0x0039L;
        int16_t l_548 = 0x25E9L;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_393[i] = 0x7334L;
        for (i = 0; i < 3; i++)
            l_400[i] = &l_44;
        for (p_33 = 0; (p_33 <= 6); p_33 += 1)
        { 
            int32_t * const l_194 = (void*)0;
        }
        for (g_166 = 0; (g_166 >= (-7)); g_166--)
        { 
            return (*l_44);
        }
        if ((((++(*l_210)) < ((++(*l_214)) , (safe_mod_func_uint64_t_u_u(((safe_rshift_func_uint16_t_u_s(((safe_mul_func_int8_t_s_s(0x55L, ((void*)0 != l_224))) ^ (((*l_225) |= 1UL) , (safe_mod_func_uint32_t_u_u((!(safe_sub_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s(((*l_44) = (((safe_mul_func_uint16_t_u_u((((safe_rshift_func_uint16_t_u_s((((safe_div_func_int32_t_s_s((+p_33), (safe_div_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((0UL ^ ((l_245 == 0x7BC723BD2C5A230DLL) || p_33)), 0x21FAL)), 4294967292UL)))) >= g_215) == p_33), g_135)) < g_215) ^ g_127), 0x6810L)) > p_33) < 0x798A6DB2C2C7609BLL)), p_33)), l_196))), l_190)))), l_196)) , l_196), l_190)))) , p_33))
        { 
            uint64_t *l_260 = &g_104[0];
            (*l_180) &= ((((*g_157) = g_246) != l_248) , (safe_mod_func_int32_t_s_s((l_251 == l_251), (safe_mod_func_uint64_t_u_u((((safe_lshift_func_uint8_t_u_u(0UL, 6)) || (((((((safe_mod_func_int32_t_s_s((safe_add_func_int32_t_s_s((l_214 == (void*)0), p_33)), (*g_65))) || p_33) , (void*)0) == l_213) , &l_245) != l_260) || 0x9C0DAB6FL)) > l_190), g_226[4][1])))));
            return g_102;
        }
        else
        { 
            uint32_t *l_266[3];
            union U1 * const ****l_279 = &l_277;
            int32_t l_282 = 0x2DF08DB1L;
            int32_t *l_287 = &l_282;
            int32_t *l_288 = &l_196;
            int32_t *l_289 = &l_196;
            int32_t *l_290 = &l_43;
            int32_t *l_291 = &g_285;
            int32_t *l_292[2];
            int8_t *l_373 = &g_166;
            uint64_t *l_386 = (void*)0;
            uint64_t **l_385 = &l_386;
            int32_t **l_399 = &l_290;
            int i;
            for (i = 0; i < 3; i++)
                l_266[i] = &g_226[1][4];
            for (i = 0; i < 2; i++)
                l_292[i] = &g_45;
lbl_398:
            for (g_100 = 0; (g_100 < 7); g_100 = safe_add_func_uint16_t_u_u(g_100, 7))
            { 
                int32_t **l_263 = &g_65;
                (*l_263) = &l_196;
            }
            (*l_44) |= ((((safe_sub_func_uint16_t_u_u((((&g_226[2][4] != l_266[0]) , (((*l_180) = (!(p_33 , (!(safe_mul_func_int16_t_s_s(((safe_mul_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(p_33, (((l_275 != ((*l_279) = l_277)) | (safe_mod_func_uint8_t_u_u((((*l_225)--) ^ g_12), 0xADL))) && g_12))), g_285)) | 0xF449L), g_100)))))) ^ l_286)) < l_196), 0xFDC2L)) < l_282) != g_104[2]) || l_286);
            ++l_295;
            if (((safe_add_func_int8_t_s_s((safe_add_func_int32_t_s_s((safe_unary_minus_func_int16_t_s((safe_add_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((!(safe_mod_func_uint16_t_u_u((safe_mod_func_int16_t_s_s(((safe_add_func_uint8_t_u_u(((*l_210) = 1UL), (safe_add_func_uint16_t_u_u((safe_unary_minus_func_uint16_t_u((g_104[1] , (0L < (((safe_add_func_uint32_t_u_u((+(safe_div_func_uint8_t_u_u(p_33, p_33))), (!(&l_278 != &g_156[0])))) , 18446744073709551615UL) , (*l_287)))))), l_323)))) > p_33), 65530UL)), g_170))), (*l_180))), l_293)))), p_33)), 247UL)) | (*l_287)))
            { 
                int16_t l_333 = 3L;
                int32_t l_335 = 0x7FD83CDDL;
                int32_t l_338 = (-7L);
                int32_t l_339 = (-6L);
                int32_t l_342 = 1L;
                int32_t l_343 = 0x10C94A9AL;
                int32_t l_346[2];
                uint8_t l_352 = 252UL;
                int64_t *l_363[6][5] = {{&g_336[3],&g_336[3],&g_336[3],&g_336[3],&g_336[3]},{&g_336[1],&g_336[1],&g_336[1],&g_336[1],&g_336[1]},{&g_336[3],&g_336[3],&g_336[3],&g_336[3],&g_336[3]},{&g_336[1],&g_336[1],&g_336[1],&g_336[1],&g_336[1]},{&g_336[3],&g_336[3],&g_336[3],&g_336[3],&g_336[3]},{&g_336[1],&g_336[1],&g_336[1],&g_336[1],&g_336[1]}};
                uint64_t *l_364[5][3] = {{(void*)0,(void*)0,(void*)0},{&l_286,&l_286,&g_104[2]},{&l_286,&l_286,&l_286},{(void*)0,&l_286,&l_286},{&l_286,(void*)0,&g_104[2]}};
                union U1 * const **** const l_371 = (void*)0;
                int16_t *l_372[5] = {&g_100,&g_100,&g_100,&g_100,&g_100};
                int i, j;
                for (i = 0; i < 2; i++)
                    l_346[i] = (-5L);
                for (g_102 = 6; (g_102 >= 0); g_102 -= 1)
                { 
                    int32_t **l_326 = &l_289;
                    union U1 **l_328 = &g_246;
                    int8_t *l_332[3][6] = {{(void*)0,&g_166,&l_190,&g_166,&l_190,&g_166},{&l_190,(void*)0,&l_323,&l_190,&l_190,&l_323},{&l_190,&l_190,&l_190,&g_166,&l_323,&g_166}};
                    int32_t l_334[3][3][2] = {{{0xED36F4B3L,0x45A9FDFBL},{(-1L),0xED36F4B3L},{0x45A9FDFBL,0xED36F4B3L}},{{(-1L),0x45A9FDFBL},{0x9A04E641L,0x9A04E641L},{0x9A04E641L,0x45A9FDFBL}},{{(-1L),0xED36F4B3L},{0x45A9FDFBL,0xED36F4B3L},{(-1L),0x45A9FDFBL}}};
                    int i, j, k;
                    (*l_180) &= (safe_add_func_uint64_t_u_u(0xE9621522EE653981LL, 0x82B2E1F43CF0B3B0LL));
                    (*l_326) = (void*)0;
                    (*l_44) = (((*l_288) = (l_327 == l_328)) | (safe_unary_minus_func_uint16_t_u((((safe_rshift_func_int8_t_s_u((l_41[g_102] != (((p_33 &= 0L) & ((((l_190 < l_41[g_102]) , (*l_291)) & (*l_44)) , 248UL)) >= l_293)), 5)) < l_333) > (-1L)))));
                    --l_352;
                }
                (*l_290) &= (l_190 > (((safe_div_func_int16_t_s_s((((((*l_210) |= ((safe_add_func_uint64_t_u_u((g_104[1] = ((~(safe_unary_minus_func_uint8_t_u((p_33 ^ (*l_288))))) ^ (g_336[3] ^= (l_294 &= (safe_add_func_int32_t_s_s((*l_291), g_102)))))), (safe_lshift_func_int16_t_s_u(((g_100 = (safe_sub_func_int32_t_s_s(((l_346[0] ^= 18446744073709551615UL) , (safe_mod_func_uint32_t_u_u((((void*)0 != l_371) > p_33), 9L))), (*l_180)))) | 2L), 10)))) >= l_340[1])) != g_12) , (void*)0) != l_373), g_102)) > l_295) , (*g_65)));
                for (l_196 = 0; (l_196 >= 2); l_196++)
                { 
                    int32_t **l_376 = (void*)0;
                    int32_t **l_377[1][4] = {{(void*)0,(void*)0,(void*)0,(void*)0}};
                    int i, j;
                    g_65 = (l_179 = &g_285);
                    (*l_291) = (*g_65);
                    (*g_65) ^= ((+(l_335 ^= (((*l_178) = (-1L)) && (0x9639L || ((*l_214) = (l_340[0] = (*l_180))))))) > 9L);
                }
                for (g_170 = 0; (g_170 < 23); g_170 = safe_add_func_int16_t_s_s(g_170, 5))
                { 
                    int32_t **l_381 = &l_179;
                    (*l_381) = &l_338;
                    if (p_33)
                        continue;
                }
                (*l_180) = l_382;
            }
            else
            { 
                int64_t l_390 = 6L;
                int32_t l_392 = 0xA35A2B23L;
                int32_t l_394[6][2][5] = {{{(-4L),0xF8BB1916L,0x3A1735C3L,0xF8BB1916L,(-4L)},{0x838A3F5DL,1L,0xA399DB8FL,0x043E40C7L,3L}},{{0x648DE4F4L,0x90D6BEC9L,0x83916848L,0x83916848L,0x90D6BEC9L},{0x5BC47A7EL,0x1923D328L,(-9L),1L,3L}},{{0xF8BB1916L,0x83916848L,(-4L),0x9AAE0EBEL,(-4L)},{3L,3L,0x838A3F5DL,0x5BC47A7EL,5L}},{{0xF8BB1916L,0x3E299DC2L,0x648DE4F4L,0x3A1735C3L,0x3A1735C3L},{0x5BC47A7EL,(-10L),0x5BC47A7EL,0xB92B7861L,0x043E40C7L}},{{0x648DE4F4L,0x3E299DC2L,0xF8BB1916L,0x90D6BEC9L,0x3116A7E1L},{0x838A3F5DL,3L,3L,0x838A3F5DL,0x5BC47A7EL}},{{(-4L),0x83916848L,0xF8BB1916L,0x3116A7E1L,0x3E299DC2L},{(-9L),0x1923D328L,0x5BC47A7EL,0x1923D328L,(-9L)}}};
                uint32_t l_395 = 4294967295UL;
                int i, j, k;
                for (l_323 = (-30); (l_323 == (-17)); l_323 = safe_add_func_int8_t_s_s(l_323, 1))
                { 
                    l_179 = &l_351[2];
                }
                for (l_286 = 0; (l_286 <= 4); l_286 += 1)
                { 
                    uint64_t ***l_387 = (void*)0;
                    uint64_t ***l_388 = (void*)0;
                    uint64_t ***l_389 = &l_385;
                    int32_t l_391[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_391[i] = 0xF1821AC3L;
                    (*l_389) = l_385;
                    l_289 = &g_337[0];
                    ++l_395;
                    if (l_282)
                        goto lbl_398;
                }
                if (l_43)
                    goto lbl_398;
            }
            (*l_288) &= (((*l_399) = &l_340[2]) == (g_135 , &g_337[0]));
        }
        g_65 = &g_337[0];
        if ((safe_sub_func_int32_t_s_s((safe_unary_minus_func_int8_t_s((p_33 >= (safe_add_func_int32_t_s_s(((*g_65) |= 0xCEB6B3D8L), p_33))))), ((safe_add_func_int32_t_s_s(p_33, ((0L >= g_102) | p_33))) , (*l_180)))))
        { 
            int32_t **l_408 = &l_44;
            int32_t ***l_409 = &l_408;
            union U1 * const * const l_416 = &g_246;
            uint64_t **l_442 = &g_424;
            (*g_65) = ((*l_180) = ((g_226[2][4] & ((*l_210) &= (l_400[1] == ((*l_409) = l_408)))) != p_33));
            for (l_286 = 0; (l_286 != 14); l_286 = safe_add_func_int16_t_s_s(l_286, 7))
            { 
                union U1 **l_417 = (void*)0;
                const int32_t l_430 = 0x92897821L;
                for (l_294 = (-18); (l_294 == 8); l_294 = safe_add_func_int32_t_s_s(l_294, 4))
                { 
                    uint64_t ****l_425[1];
                    const uint64_t ****l_427 = (void*)0;
                    int i;
                    for (i = 0; i < 1; i++)
                        l_425[i] = &g_422;
                    if (p_33)
                        break;
                    g_65 = &g_350;
                    (***l_409) ^= (g_102 != (g_166 > (safe_mul_func_int8_t_s_s(((l_416 != l_417) == (safe_sub_func_int64_t_s_s((safe_rshift_func_int8_t_s_u(((g_422 = g_422) == (l_426 , (g_428 = (void*)0))), g_166)), p_33))), 0x40L))));
                    if (p_33)
                        continue;
                }
                for (g_174 = 0; (g_174 <= 1); g_174 += 1)
                { 
                    return l_430;
                }
                return p_33;
            }
            for (g_100 = (-6); (g_100 >= (-22)); g_100 = safe_sub_func_uint8_t_u_u(g_100, 2))
            { 
                uint64_t ****l_434[2][4] = {{&g_422,&g_422,&g_422,&g_422},{&g_422,&g_422,&g_422,&g_422}};
                uint64_t *****l_433 = &l_434[0][3];
                int i, j;
                (*l_433) = (void*)0;
                for (g_127 = (-23); (g_127 != 5); g_127 = safe_add_func_uint8_t_u_u(g_127, 7))
                { 
                    uint16_t l_437 = 0x8914L;
                    int8_t *l_443 = &l_190;
                    (*l_180) ^= ((*g_65) &= (((g_350 , 1L) > (l_437 ^ (((safe_rshift_func_int8_t_s_s((safe_sub_func_int64_t_s_s(((*g_428) == ((*g_422) = l_442)), ((**l_408) &= ((**l_442) = 0UL)))), ((*l_443) = (((*l_433) = &g_422) == &g_422)))) & 0UL) && 4UL))) < 4UL));
                }
            }
        }
        else
        { 
            int32_t l_464 = 0x5EA18B76L;
            int32_t l_468 = 5L;
            int32_t l_469[2][7] = {{4L,(-6L),1L,(-6L),4L,4L,(-6L)},{1L,0x694F64F7L,1L,(-6L),(-6L),1L,0x694F64F7L}};
            int32_t *l_480 = &l_294;
            int16_t *l_547 = &g_100;
            int8_t l_557 = 0L;
            int i, j;
            (*g_65) ^= ((void*)0 == &g_127);
            for (l_196 = 5; (l_196 != (-10)); l_196 = safe_sub_func_int32_t_s_s(l_196, 3))
            { 
                uint64_t l_457 = 0UL;
                int32_t l_470 = 9L;
                int32_t l_471[7];
                int i;
                for (i = 0; i < 7; i++)
                    l_471[i] = 0L;
                l_465 |= ((*l_44) = ((safe_rshift_func_uint16_t_u_u(((*g_424) <= (safe_rshift_func_uint16_t_u_s((l_452 || 0L), (safe_rshift_func_int8_t_s_u((0x09L | (g_170 , ((*l_210) = (safe_div_func_uint8_t_u_u(((l_457 < (safe_div_func_uint32_t_u_u(((((safe_rshift_func_uint16_t_u_s((safe_div_func_int32_t_s_s((-4L), g_337[0])), 10)) != l_457) , p_33) == (*l_180)), 0x90FA3296L))) || g_104[2]), p_33))))), 1))))), g_226[2][4])) , l_464));
                if ((l_468 ^= (p_33 != (&g_336[3] != (g_466 = (p_33 , (void*)0))))))
                { 
                    g_65 = &g_337[0];
                    l_472++;
                }
                else
                { 
                    uint64_t l_475 = 0xF909DA0BEA7453C8LL;
                    (*l_44) = ((l_475 = (0xAAF2L ^ g_135)) && (safe_unary_minus_func_uint16_t_u(((safe_rshift_func_uint16_t_u_s((0x2EL <= 0x89L), 13)) != p_33))));
                    return l_475;
                }
                (*g_65) = p_33;
            }
            for (l_464 = 3; (l_464 >= 0); l_464 -= 1)
            { 
                int32_t *l_479 = &g_12;
                union U1 *l_498 = &g_499;
                int16_t l_503 = 0x5DC7L;
                int32_t l_505 = (-10L);
                int32_t l_507[4] = {(-1L),(-1L),(-1L),(-1L)};
                int i;
                l_480 = (g_65 = l_479);
                (*l_44) ^= ((((safe_mod_func_uint8_t_u_u(((*l_210) ^= (safe_sub_func_uint8_t_u_u(252UL, (1L || (l_340[l_464] , 1L))))), (safe_rshift_func_uint8_t_u_s(((((!(safe_rshift_func_int16_t_s_s((g_127 = (l_340[l_464] < (safe_rshift_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((safe_mod_func_int32_t_s_s((safe_add_func_int8_t_s_s(((*l_480) >= p_33), (*l_479))), (*l_180))), 0xD7L)) | (-8L)), (*l_480))))), 6))) , l_498) == (*g_157)) < 0xA8CCL), 3)))) || p_33) && g_337[0]) || 18446744073709551615UL);
                for (l_348 = 0; (l_348 == (-19)); l_348 = safe_sub_func_uint16_t_u_u(l_348, 1))
                { 
                    int16_t l_502 = 0x5CD5L;
                    int32_t l_504 = (-10L);
                    int32_t l_506 = 0xFE7EAF6CL;
                    int32_t l_508 = 0x336E3E50L;
                    --l_509;
                    return p_33;
                }
                (*l_44) = p_33;
                if ((*g_65))
                { 
                    uint16_t l_512 = 8UL;
                    ++l_512;
                }
                else
                { 
                    uint32_t l_515 = 0UL;
                    --l_515;
                }
            }
            if ((*g_65))
            { 
                int16_t l_526[6];
                int8_t *l_527 = &l_323;
                int16_t l_538 = (-1L);
                uint64_t **l_540 = &g_424;
                int i;
                for (i = 0; i < 6; i++)
                    l_526[i] = 0xD481L;
                l_179 = &l_469[0][3];
                (*l_180) = (safe_rshift_func_int16_t_s_s((((g_127 && (l_538 = (((*l_225) = (((p_33 != g_337[1]) <= (safe_rshift_func_int16_t_s_u((safe_mul_func_int8_t_s_s(((*l_527) = (safe_mod_func_int64_t_s_s(0xEC40B2B44CFB19A2LL, l_526[0]))), (++(*l_210)))), 9))) , ((safe_sub_func_int64_t_s_s((safe_rshift_func_uint8_t_u_s((safe_div_func_uint16_t_u_u(((*l_214) &= (safe_add_func_int8_t_s_s(((*l_527) = p_33), (((p_33 == 0x7EL) < p_33) ^ 0x126BL)))), g_166)), 3)), 2UL)) ^ (*g_65)))) <= (*l_44)))) || 0x2C66L) & p_33), 3));
                (*l_180) &= (*l_179);
                l_540 = l_539;
            }
            else
            { 
                int8_t l_549 = 0xE0L;
                for (g_341 = (-21); (g_341 >= 22); ++g_341)
                { 
                    const uint16_t l_558 = 3UL;
                    (*l_180) = (safe_rshift_func_int16_t_s_u((g_135 <= (safe_lshift_func_int8_t_s_s(((l_557 &= (((g_341 , l_547) == l_547) || ((l_548 >= ((*l_225) = l_549)) , (safe_rshift_func_uint8_t_u_u((safe_add_func_int64_t_s_s(((*l_178) = (safe_add_func_uint32_t_u_u(((*l_225) = g_556), 0x8DDB506AL))), (*l_180))), 0))))) || 0L), g_341))), g_135));
                    if ((*g_65))
                        break;
                    l_561 = ((p_33 , l_558) , g_559[3]);
                    if (l_558)
                        break;
                }
            }
        }
    }
    else
    { 
        const int16_t l_562 = 0x02C4L;
        return l_562;
    }
    (*l_563) = &g_285;
    for (g_350 = 6; (g_350 >= 0); g_350 -= 1)
    { 
        uint32_t *l_576 = (void*)0;
        union U1 ****l_577 = &g_156[0];
        uint64_t l_590 = 0x367CE88458D17BA5LL;
        int32_t l_603 = 0x958A441EL;
        int32_t l_607 = 1L;
        int32_t l_609 = 0x285CADCBL;
        int32_t l_610 = 0xE3D8E4E1L;
        int32_t l_616[7];
        int i;
        for (i = 0; i < 7; i++)
            l_616[i] = 1L;
    }
    return g_350;
}



static const int8_t  func_35(uint8_t  p_36)
{ 
    const int64_t l_38 = 1L;
    return l_38;
}



static int64_t  func_46(uint64_t  p_47, const uint8_t  p_48, int32_t  p_49, const uint8_t * p_50)
{ 
    int32_t l_54 = (-1L);
    int32_t l_64[7];
    uint32_t l_98 = 0UL;
    uint16_t l_131 = 0x7C42L;
    int64_t l_164 = (-5L);
    int i;
    for (i = 0; i < 7; i++)
        l_64[i] = 0x717898A8L;
    for (p_49 = 0; (p_49 <= 15); ++p_49)
    { 
        int32_t *l_53[6] = {&g_45,&g_45,&g_45,&g_45,&g_45,&g_45};
        union U1 *l_113 = &g_114;
        int16_t *l_126 = &g_127;
        int i;
        l_54 = g_10;
    }
    for (g_166 = 0; g_166 < 3; g_166 += 1)
    {
        g_104[g_166] = 18446744073709551613UL;
    }
    return p_49;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_104[i], "g_104[i]", print_hash_value);

    }
    transparent_crc(g_114.f0, "g_114.f0", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_141[i].f0, "g_141[i].f0", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_159[i].f0, "g_159[i].f0", print_hash_value);

    }
    transparent_crc(g_166, "g_166", print_hash_value);
    transparent_crc(g_170, "g_170", print_hash_value);
    transparent_crc(g_174, "g_174", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    transparent_crc(g_215, "g_215", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_226[i][j], "g_226[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_247.f0, "g_247.f0", print_hash_value);
    transparent_crc(g_285, "g_285", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_336[i], "g_336[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_337[i], "g_337[i]", print_hash_value);

    }
    transparent_crc(g_341, "g_341", print_hash_value);
    transparent_crc(g_350, "g_350", print_hash_value);
    transparent_crc(g_467, "g_467", print_hash_value);
    transparent_crc(g_499.f0, "g_499.f0", print_hash_value);
    transparent_crc(g_556, "g_556", print_hash_value);
    transparent_crc(g_570.f0, "g_570.f0", print_hash_value);
    transparent_crc(g_570.f1, "g_570.f1", print_hash_value);
    transparent_crc(g_600, "g_600", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_632[i][j], "g_632[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_633, "g_633", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_644[i], "g_644[i]", print_hash_value);

    }
    transparent_crc(g_652.f0, "g_652.f0", print_hash_value);
    transparent_crc(g_652.f1, "g_652.f1", print_hash_value);
    transparent_crc(g_721.f0, "g_721.f0", print_hash_value);
    transparent_crc(g_721.f1, "g_721.f1", print_hash_value);
    transparent_crc(g_723.f0, "g_723.f0", print_hash_value);
    transparent_crc(g_723.f1, "g_723.f1", print_hash_value);
    transparent_crc(g_724.f0, "g_724.f0", print_hash_value);
    transparent_crc(g_724.f1, "g_724.f1", print_hash_value);
    transparent_crc(g_725.f0, "g_725.f0", print_hash_value);
    transparent_crc(g_725.f1, "g_725.f1", print_hash_value);
    transparent_crc(g_760.f0, "g_760.f0", print_hash_value);
    transparent_crc(g_760.f1, "g_760.f1", print_hash_value);
    transparent_crc(g_761.f0, "g_761.f0", print_hash_value);
    transparent_crc(g_761.f1, "g_761.f1", print_hash_value);
    transparent_crc(g_764.f0, "g_764.f0", print_hash_value);
    transparent_crc(g_764.f1, "g_764.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_765[i][j][k].f0, "g_765[i][j][k].f0", print_hash_value);
                transparent_crc(g_765[i][j][k].f1, "g_765[i][j][k].f1", print_hash_value);

            }
        }
    }
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_786[i][j][k].f0, "g_786[i][j][k].f0", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_820[i][j], "g_820[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_844.f0, "g_844.f0", print_hash_value);
    transparent_crc(g_844.f1, "g_844.f1", print_hash_value);
    transparent_crc(g_847, "g_847", print_hash_value);
    transparent_crc(g_849, "g_849", print_hash_value);
    transparent_crc(g_860.f0, "g_860.f0", print_hash_value);
    transparent_crc(g_860.f1, "g_860.f1", print_hash_value);
    transparent_crc(g_861.f0, "g_861.f0", print_hash_value);
    transparent_crc(g_861.f1, "g_861.f1", print_hash_value);
    transparent_crc(g_868.f0, "g_868.f0", print_hash_value);
    transparent_crc(g_880.f0, "g_880.f0", print_hash_value);
    transparent_crc(g_880.f1, "g_880.f1", print_hash_value);
    transparent_crc(g_918, "g_918", print_hash_value);
    transparent_crc(g_971.f0, "g_971.f0", print_hash_value);
    transparent_crc(g_1046, "g_1046", print_hash_value);
    transparent_crc(g_1081.f0, "g_1081.f0", print_hash_value);
    transparent_crc(g_1081.f1, "g_1081.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_1157[i].f0, "g_1157[i].f0", print_hash_value);

    }
    transparent_crc(g_1203, "g_1203", print_hash_value);
    transparent_crc(g_1288.f0, "g_1288.f0", print_hash_value);
    transparent_crc(g_1288.f1, "g_1288.f1", print_hash_value);
    transparent_crc(g_1432.f0, "g_1432.f0", print_hash_value);
    transparent_crc(g_1432.f1, "g_1432.f1", print_hash_value);
    transparent_crc(g_1439, "g_1439", print_hash_value);
    transparent_crc(g_1453.f0, "g_1453.f0", print_hash_value);
    transparent_crc(g_1456.f0, "g_1456.f0", print_hash_value);
    transparent_crc(g_1503, "g_1503", print_hash_value);
    transparent_crc(g_1511.f0, "g_1511.f0", print_hash_value);
    transparent_crc(g_1511.f1, "g_1511.f1", print_hash_value);
    transparent_crc(g_1512.f0, "g_1512.f0", print_hash_value);
    transparent_crc(g_1512.f1, "g_1512.f1", print_hash_value);
    transparent_crc(g_1607.f0, "g_1607.f0", print_hash_value);
    transparent_crc(g_1653.f0, "g_1653.f0", print_hash_value);
    transparent_crc(g_1653.f1, "g_1653.f1", print_hash_value);
    transparent_crc(g_1669.f0, "g_1669.f0", print_hash_value);
    transparent_crc(g_1669.f1, "g_1669.f1", print_hash_value);
    transparent_crc(g_1720, "g_1720", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_1750[i][j][k], "g_1750[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_1840[i][j], "g_1840[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1857.f0, "g_1857.f0", print_hash_value);
    transparent_crc(g_1931.f0, "g_1931.f0", print_hash_value);
    transparent_crc(g_1931.f1, "g_1931.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1932[i].f0, "g_1932[i].f0", print_hash_value);
        transparent_crc(g_1932[i].f1, "g_1932[i].f1", print_hash_value);

    }
    transparent_crc(g_1960.f0, "g_1960.f0", print_hash_value);
    transparent_crc(g_1963.f0, "g_1963.f0", print_hash_value);
    transparent_crc(g_1963.f1, "g_1963.f1", print_hash_value);
    transparent_crc(g_1979.f0, "g_1979.f0", print_hash_value);
    transparent_crc(g_1979.f1, "g_1979.f1", print_hash_value);
    transparent_crc(g_1980.f0, "g_1980.f0", print_hash_value);
    transparent_crc(g_1980.f1, "g_1980.f1", print_hash_value);
    transparent_crc(g_2009.f0, "g_2009.f0", print_hash_value);
    transparent_crc(g_2009.f1, "g_2009.f1", print_hash_value);
    transparent_crc(g_2012.f0, "g_2012.f0", print_hash_value);
    transparent_crc(g_2012.f1, "g_2012.f1", print_hash_value);
    transparent_crc(g_2038, "g_2038", print_hash_value);
    transparent_crc(g_2042.f0, "g_2042.f0", print_hash_value);
    transparent_crc(g_2042.f1, "g_2042.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_2044[i][j][k].f0, "g_2044[i][j][k].f0", print_hash_value);
                transparent_crc(g_2044[i][j][k].f1, "g_2044[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_2071.f0, "g_2071.f0", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_2072[i].f0, "g_2072[i].f0", print_hash_value);
        transparent_crc(g_2072[i].f1, "g_2072[i].f1", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2073[i].f0, "g_2073[i].f0", print_hash_value);
        transparent_crc(g_2073[i].f1, "g_2073[i].f1", print_hash_value);

    }
    transparent_crc(g_2074.f0, "g_2074.f0", print_hash_value);
    transparent_crc(g_2074.f1, "g_2074.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_2075[i].f0, "g_2075[i].f0", print_hash_value);
        transparent_crc(g_2075[i].f1, "g_2075[i].f1", print_hash_value);

    }
    transparent_crc(g_2095.f0, "g_2095.f0", print_hash_value);
    transparent_crc(g_2095.f1, "g_2095.f1", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_2120[i][j][k].f0, "g_2120[i][j][k].f0", print_hash_value);
                transparent_crc(g_2120[i][j][k].f1, "g_2120[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_2121.f0, "g_2121.f0", print_hash_value);
    transparent_crc(g_2124.f0, "g_2124.f0", print_hash_value);
    transparent_crc(g_2124.f1, "g_2124.f1", print_hash_value);
    transparent_crc(g_2134.f0, "g_2134.f0", print_hash_value);
    transparent_crc(g_2134.f1, "g_2134.f1", print_hash_value);
    transparent_crc(g_2135.f0, "g_2135.f0", print_hash_value);
    transparent_crc(g_2135.f1, "g_2135.f1", print_hash_value);
    transparent_crc(g_2142.f0, "g_2142.f0", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_2176[i][j], "g_2176[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_2188.f0, "g_2188.f0", print_hash_value);
    transparent_crc(g_2188.f1, "g_2188.f1", print_hash_value);
    transparent_crc(g_2194.f0, "g_2194.f0", print_hash_value);
    transparent_crc(g_2194.f1, "g_2194.f1", print_hash_value);
    transparent_crc(g_2199.f0, "g_2199.f0", print_hash_value);
    transparent_crc(g_2199.f1, "g_2199.f1", print_hash_value);
    transparent_crc(g_2221.f0, "g_2221.f0", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_2234[i][j][k].f0, "g_2234[i][j][k].f0", print_hash_value);
                transparent_crc(g_2234[i][j][k].f1, "g_2234[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_2269.f0, "g_2269.f0", print_hash_value);
    transparent_crc(g_2269.f1, "g_2269.f1", print_hash_value);
    transparent_crc(g_2321.f0, "g_2321.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
