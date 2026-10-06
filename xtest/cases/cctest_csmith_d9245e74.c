// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d9245e74.c --- cctest case csmith_d9245e74 (csmith seed 3643039348)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa1378808 */
/* @exp_ticks 0x1911 */
/* @sim_err 6.77 */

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

// Options:   -s 3643039348 -o /tmp/csmith_gen_bi2yndsx/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int64_t  f0;
   uint8_t  f1;
   const int8_t  f2;
   uint16_t  f3;
   const uint32_t  f4;
};
#pragma pack(pop)

union U2 {
   int8_t  f0;
};

union U3 {
   volatile int32_t  f0;
   int32_t  f1;
};


static int64_t g_2 = 0x8C66F5A9C4C8D3C8LL;
static struct S0 g_13 = {2L};
static int64_t g_14[2][4] = {{0xAAF0A9B27FA3DFADLL,0xAAF0A9B27FA3DFADLL,0xAAF0A9B27FA3DFADLL,0xAAF0A9B27FA3DFADLL},{0xAAF0A9B27FA3DFADLL,0xAAF0A9B27FA3DFADLL,0xAAF0A9B27FA3DFADLL,0xAAF0A9B27FA3DFADLL}};
static int8_t g_27 = 2L;
static int64_t g_28 = (-9L);
static uint64_t g_30 = 0xAB10079D62BFEED1LL;
static uint16_t g_40 = 0x49C9L;
static uint8_t g_53 = 0x8EL;
static int32_t g_58 = 0x45104F36L;
static volatile uint16_t g_60 = 0x735FL;
static int64_t g_76 = 1L;
static int16_t g_77 = 0x635DL;
static uint8_t g_78 = 255UL;
static volatile uint16_t g_89[1][5] = {{0UL,0UL,0UL,0UL,0UL}};
static int32_t g_92 = 0x3AA5B3E5L;
static volatile uint8_t g_93 = 1UL;
static int8_t g_120 = 0x79L;
static volatile struct S1 g_150 = {0x607BB088A057ECEDLL,255UL,0xCDL,6UL,0x0317E307L};
static volatile uint32_t g_199 = 0x94D8E95EL;
static union U3 g_202 = {0x22102788L};
static uint8_t g_221 = 0xF5L;
static union U3 g_225 = {-1L};
static uint64_t g_253 = 0x4C94F83D7E1829C3LL;
static uint64_t g_262 = 0x94016B02DDAE1D84LL;
static union U3 g_265 = {0x7CAA2243L};
static union U3 g_266 = {0x0774E2FFL};
static uint32_t g_267 = 4294967291UL;
static struct S1 g_268 = {0xBB8DE72FA70736F6LL,0x9FL,7L,0x9202L,18446744073709551614UL};
static volatile union U2 g_320 = {0x94L};
static volatile uint8_t g_441[3] = {0xBDL,0xBDL,0xBDL};
static uint8_t g_494[5][4][3] = {{{0UL,0x25L,0x25L},{0x25L,0xE0L,0xEAL},{0x2EL,1UL,0xEAL},{0x5FL,0xEAL,0x25L}},{{0x3EL,253UL,255UL},{0xEAL,0xEAL,253UL},{249UL,1UL,0xE5L},{249UL,0xE0L,0x3EL}},{{0xEAL,0x25L,1UL},{0x3EL,249UL,0x3EL},{0x1AL,0xE0L,255UL},{0x3EL,0xE0L,249UL}},{{0UL,0x5FL,0x2EL},{0xEAL,0UL,0UL},{0UL,0xE5L,253UL},{0x3EL,0x25L,253UL}},{{0x1AL,253UL,0UL},{1UL,249UL,0x2EL},{253UL,253UL,249UL},{0x5FL,0x25L,255UL}}};
static volatile int32_t g_496[3] = {0x64795ED2L,0x64795ED2L,0x64795ED2L};
static uint16_t g_517[5] = {0x4725L,0x4725L,0x4725L,0x4725L,0x4725L};



static int8_t  func_1(void);
static int32_t  func_5(uint8_t  p_6, struct S0  p_7, uint8_t  p_8, union U2  p_9, int64_t  p_10);
static const struct S0  func_17(union U2  p_18, int8_t  p_19, struct S1  p_20);
static union U3  func_43(uint32_t  p_44, int32_t  p_45);




static int8_t  func_1(void)
{ 
    union U2 l_15 = {0xEEL};
    int32_t l_393 = 0x929365FEL;
    struct S1 l_425 = {0L,0xA7L,5L,2UL,0x3A4A643FL};
    int64_t l_426[4][4] = {{0xB6602E2CF94C77F9LL,(-2L),0xB6602E2CF94C77F9LL,0xB6602E2CF94C77F9LL},{(-2L),(-2L),0x3AA0D65FEBDA90EALL,(-2L)},{(-2L),0xB6602E2CF94C77F9LL,0xB6602E2CF94C77F9LL,(-2L)},{0xB6602E2CF94C77F9LL,(-2L),0xB6602E2CF94C77F9LL,0xB6602E2CF94C77F9LL}};
    int32_t l_428 = 0x4EDC7D46L;
    uint8_t l_431 = 253UL;
    uint32_t l_444 = 0xCCB70129L;
    int16_t l_507 = 0L;
    int i, j;
    if (g_2)
    { 
        uint8_t l_402 = 0xD7L;
        int32_t l_403 = 0x2F8AEFC8L;
        struct S0 l_406 = {0x5E8C61DEL};
        int32_t l_434 = 0x337131A3L;
        int32_t l_436 = 5L;
        int32_t l_438 = 9L;
        int32_t l_439 = 1L;
        int32_t l_492[2];
        struct S0 l_497 = {-1L};
        int16_t l_516 = 6L;
        int i;
        for (i = 0; i < 2; i++)
            l_492[i] = 0x180479A5L;
        for (g_2 = 0; (g_2 <= 3); g_2 = safe_add_func_int32_t_s_s(g_2, 6))
        { 
            uint64_t l_16 = 0xBE197E7C14AB653BLL;
            l_393 = func_5((safe_div_func_int64_t_s_s(1L, g_2)), g_13, (g_14[0][3] = (0x3A266D210EC3203BLL == g_13.f0)), l_15, l_16);
            if ((safe_lshift_func_uint8_t_u_u((l_403 = (func_43((g_320 , (safe_add_func_int32_t_s_s((safe_mod_func_int16_t_s_s((safe_mod_func_int32_t_s_s(((g_320 , g_320.f0) && 0x97A47924L), l_393)), g_202.f1)), l_402))), l_402) , g_150.f1)), g_265.f1)))
            { 
                g_13 = g_13;
            }
            else
            { 
                g_265.f0 |= 4L;
            }
        }
        for (g_262 = 0; (g_262 > 25); ++g_262)
        { 
            l_406 = func_17(g_320, (g_225.f1 && g_265.f1), g_268);
            for (g_268.f3 = 0; (g_268.f3 < 44); ++g_268.f3)
            { 
                return g_89[0][4];
            }
        }
        if (l_403)
        { 
            int64_t l_424 = 0x228F6ABD5F4E809FLL;
            int32_t l_429 = 0x401A02D2L;
            int32_t l_430 = (-7L);
            struct S0 l_446 = {9L};
            struct S0 l_470 = {0x33E01CBCL};
            if (((l_426[0][0] = (+(func_17(l_15, g_268.f1, (((safe_mod_func_uint64_t_u_u((1UL <= (safe_mul_func_uint16_t_u_u((safe_add_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((safe_mod_func_int32_t_s_s((g_58 = ((l_403 = (g_77 ^= (safe_rshift_func_int16_t_s_s((safe_mod_func_uint64_t_u_u(g_40, l_403)), 5)))) <= l_15.f0)), l_424)), 0)), 0L)), 2UL))), l_393)) & g_78) , l_425)) , g_13.f0))) , (-2L)))
            { 
                struct S0 l_427 = {0x6724607DL};
                l_427 = (g_13 = l_406);
            }
            else
            { 
                ++l_431;
            }
            if (g_2)
            { 
                int8_t l_435 = 7L;
                int32_t l_437 = 0L;
                int32_t l_440 = 0x0EC09B2EL;
                l_429 |= ((-1L) != l_434);
                --g_441[2];
                g_58 ^= ((g_27 = (l_430 = l_444)) && (g_199 == (g_28 = (safe_unary_minus_func_int16_t_s((((3UL && 2L) | g_14[0][3]) , l_437))))));
            }
            else
            { 
                const uint32_t l_451 = 0xEB1A4552L;
                int64_t l_454 = 0L;
                g_266.f0 = (l_446 , (0xE04F06C8FE72F9E8LL | (safe_mul_func_uint8_t_u_u((((safe_div_func_uint32_t_u_u((0UL == (1UL != g_77)), 1UL)) == g_262) <= 0xA04A81537B4442B0LL), l_451))));
                l_393 = (safe_rshift_func_int8_t_s_u((l_454 ^ l_406.f0), (safe_div_func_uint64_t_u_u((l_403 = (safe_mul_func_uint8_t_u_u(l_402, (1L <= 65534UL)))), 18446744073709551613UL))));
            }
            l_470 = func_17(g_320, (safe_div_func_int8_t_s_s(((((((safe_sub_func_int64_t_s_s((safe_lshift_func_int16_t_s_u(9L, (+(safe_add_func_uint64_t_u_u(l_406.f0, (safe_add_func_int8_t_s_s(((0xC964AADFF80FAA69LL & g_265.f1) || g_265.f1), g_202.f1))))))), l_402)) ^ 252UL) < l_438) > l_15.f0) < g_221) , l_429), 5UL)), g_268);
        }
        else
        { 
            const uint64_t l_493 = 0x8554B9EBD0323B8CLL;
            int32_t l_495 = (-2L);
            uint32_t l_515 = 0UL;
            if ((safe_rshift_func_uint8_t_u_u((((!g_267) , ((g_78 = (safe_mod_func_uint64_t_u_u((((safe_sub_func_int64_t_s_s(((l_495 = (((~g_77) | ((safe_lshift_func_int16_t_s_u((safe_unary_minus_func_uint64_t_u(((safe_div_func_int64_t_s_s((l_439 , ((g_494[4][1][0] |= (g_58 = (safe_add_func_int8_t_s_s((((safe_mul_func_uint16_t_u_u(((safe_mod_func_uint64_t_u_u((safe_sub_func_int8_t_s_s(0xFCL, l_492[0])), 0xC0345321536BB1C1LL)) , l_493), l_393)) >= 0x79AB6EBABB2D718FLL) , l_493), g_262)))) , 0L)), l_493)) ^ g_78))), l_434)) || l_425.f3)) && 0x16C7L)) && l_426[0][0]), 0L)) & g_496[0]) & g_30), 9L))) , 0xCC27L)) , g_221), g_13.f0)))
            { 
lbl_510:
                g_13 = l_497;
            }
            else
            { 
                uint32_t l_508 = 1UL;
                uint8_t l_509 = 0xE5L;
                g_58 &= (((((!((g_496[2] , (safe_mod_func_uint32_t_u_u(((l_15 , g_494[4][1][0]) >= (safe_add_func_uint32_t_u_u(1UL, (-3L)))), (-1L)))) & l_402)) && 18446744073709551615UL) >= g_268.f2) ^ (-9L)) , 0x92C93190L);
                g_265.f0 = ((g_13 , ((((((l_508 = (safe_sub_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s((g_202.f0 <= l_492[0]), ((g_268.f3 || 0xF3F81671L) <= g_2))), l_507))) , g_262) && g_89[0][1]) <= l_426[0][0]) , l_509) < (-9L))) >= 0x132F7EAB35379CB4LL);
                if (l_406.f0)
                    goto lbl_510;
            }
            g_517[4] = (g_496[0] > ((safe_mul_func_uint8_t_u_u((safe_mod_func_int32_t_s_s(g_265.f1, g_76)), (g_253 != l_515))) , l_516));
        }
    }
    else
    { 
        int16_t l_521 = 0x6187L;
        int32_t l_522 = 0xCE02EA31L;
        for (g_53 = 0; (g_53 > 12); g_53++)
        { 
            uint64_t l_528[4] = {9UL,9UL,9UL,9UL};
            int i;
            g_266.f0 ^= 0x206E50A0L;
            if ((+l_521))
            { 
                uint64_t l_523 = 0x36EE461B69271E52LL;
                l_523--;
                return g_265.f0;
            }
            else
            { 
                g_265.f0 &= ((g_267++) >= l_528[0]);
            }
        }
        for (g_266.f1 = (-28); (g_266.f1 == 19); g_266.f1 = safe_add_func_uint64_t_u_u(g_266.f1, 7))
        { 
            int64_t l_531 = 0xC200E61919647536LL;
            return l_531;
        }
    }
    for (l_393 = 0; (l_393 != 0); l_393 = safe_add_func_int64_t_s_s(l_393, 4))
    { 
        if (g_266.f1)
            break;
    }
    return l_428;
}



static int32_t  func_5(uint8_t  p_6, struct S0  p_7, uint8_t  p_8, union U2  p_9, int64_t  p_10)
{ 
    int16_t l_24[3][4][5] = {{{0x3526L,0L,0x3526L,0xD253L,1L},{1L,0L,0xAD74L,0x9C4BL,0x4DFDL},{0L,(-4L),0x1C8DL,(-8L),1L},{0x7C91L,0x4DFDL,0xAD74L,0x4DFDL,0x7C91L}},{{0x6D7DL,0x9C4BL,0x3526L,0x4DFDL,(-8L)},{0xA72DL,0x6D7DL,0xD253L,(-8L),1L},{0xAD74L,0x3526L,(-8L),0x9C4BL,(-8L)},{(-8L),(-8L),0L,0xD253L,0x7C91L}},{{(-8L),(-5L),0x7C91L,0x1C8DL,1L},{0xAD74L,0L,1L,(-4L),0x4DFDL},{0xA72DL,(-5L),(-5L),0xA72DL,1L},{0x6D7DL,(-8L),(-5L),0x7C91L,0x1C8DL}}};
    int32_t l_25 = 0x20F620A3L;
    int32_t l_26 = 0x0BADCAB3L;
    int32_t l_29 = 0x7967268FL;
    struct S1 l_342 = {0x942405EA537F39B1LL,0x88L,0x50L,0xE3B6L,18446744073709551615UL};
    const uint8_t l_380 = 0xDDL;
    uint64_t l_388[5] = {5UL,5UL,5UL,5UL,5UL};
    int i, j, k;
    for (p_8 = 0; (p_8 <= 1); p_8 += 1)
    { 
        union U2 l_21[1][3][4] = {{{{0x38L},{2L},{0x38L},{2L}},{{0x38L},{2L},{0x38L},{2L}},{{0x38L},{2L},{0x38L},{2L}}}};
        int32_t l_39 = (-8L);
        int32_t l_348 = 0x18F321B6L;
        int32_t l_349 = 0x39F2E5EFL;
        int32_t l_350[2][1];
        uint64_t l_392[1][2];
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_350[i][j] = (-1L);
        }
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_392[i][j] = 18446744073709551615UL;
        }
        p_7 = func_17(l_21[0][2][0], (safe_add_func_uint32_t_u_u((l_29 = (g_30++)), (((l_26 = ((safe_mod_func_uint32_t_u_u(((((l_25 &= ((((g_267 = (safe_rshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_s(((p_6 = (((++g_40) == (func_43((safe_rshift_func_uint16_t_u_u((((-8L) | ((((safe_rshift_func_uint16_t_u_s(g_2, ((safe_add_func_uint16_t_u_u((+p_9.f0), g_14[0][3])) || p_8))) >= l_26) | p_7.f0) <= 255UL)) , 0x9DEAL), p_6)), l_39) , (-1L))) && p_8)) > 0x23L), 14)), l_21[0][2][0].f0))) | 0xF4C25973L) <= l_26) >= g_253)) | 5UL) < g_92) == 3UL), g_2)) > l_24[1][3][0])) , g_150) , 0x80373609L))), g_268);
        if ((p_9 , (safe_div_func_uint16_t_u_u(((safe_sub_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_sub_func_int32_t_s_s((l_26 = (g_58 = ((safe_lshift_func_int8_t_s_s((safe_sub_func_int16_t_s_s(((((safe_lshift_func_int8_t_s_s((!g_89[0][3]), (l_25 || 18446744073709551614UL))) ^ g_78) > 0xC00BED4BL) ^ g_27), p_9.f0)), 3)) != p_7.f0))), p_7.f0)), g_120)), g_120)) & g_53), 0x8527L))))
        { 
            union U2 l_341 = {1L};
            l_25 |= (~g_53);
            p_7 = (p_7 , func_17(l_341, l_21[0][2][0].f0, l_342));
            for (g_40 = 0; (g_40 <= 0); g_40 += 1)
            { 
                int32_t l_347 = 0xF4191A83L;
                int32_t l_351 = 0x46D7EC74L;
                int32_t l_352 = 0xDE006D20L;
                uint32_t l_353 = 1UL;
                int i, j;
                if (g_14[(g_40 + 1)][g_40])
                    break;
                l_347 = ((safe_rshift_func_uint16_t_u_u(g_89[g_40][g_40], 5)) > (((l_25 = (safe_div_func_uint8_t_u_u((((g_27 && 1L) , ((3L <= 1UL) >= 0UL)) == p_10), 0xD0L))) >= l_342.f0) > l_39));
                l_353--;
            }
        }
        else
        { 
            union U2 l_357 = {1L};
            if ((l_350[0][0] = (l_25 = g_2)))
            { 
                struct S0 l_356 = {0x20CE6CC8L};
                p_7 = func_17((p_9 = (l_356 , l_357)), (safe_mod_func_int32_t_s_s(((((safe_sub_func_int64_t_s_s(p_10, (((0x1AEE968AL == g_14[0][3]) , l_356.f0) , l_356.f0))) , g_202.f0) , g_225.f1) == g_27), l_357.f0)), l_342);
                g_266.f0 = ((((g_268.f3 = (safe_div_func_uint64_t_u_u((~(p_7 , ((l_350[0][0] = l_350[0][0]) != (safe_add_func_uint64_t_u_u((0x23L < g_28), 5L))))), g_267))) >= l_356.f0) ^ 0x8D7EL) <= 0UL);
            }
            else
            { 
                return g_14[1][3];
            }
        }
        for (g_268.f3 = 0; (g_268.f3 <= 1); g_268.f3 += 1)
        { 
            int32_t l_391 = (-8L);
            int i, j;
            if ((safe_lshift_func_uint16_t_u_u((g_14[p_8][(g_268.f3 + 2)] , g_14[p_8][(g_268.f3 + 2)]), 1)))
            { 
                l_350[0][0] = (l_24[1][0][3] <= ((safe_add_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((((safe_div_func_int64_t_s_s((safe_unary_minus_func_uint64_t_u(g_14[p_8][(g_268.f3 + 2)])), (safe_rshift_func_uint16_t_u_u((0x91B588C21DECECB7LL <= l_349), l_380)))) == p_8) < p_7.f0), 0L)), g_77)) <= g_150.f3));
            }
            else
            { 
                int64_t l_387 = 1L;
                int32_t l_389 = 0x427DBADDL;
                int32_t l_390 = 4L;
                l_350[0][0] |= p_7.f0;
                l_390 = (safe_add_func_int16_t_s_s((safe_div_func_int32_t_s_s(((((0x4952B119L < (safe_sub_func_int8_t_s_s(p_9.f0, (l_387 > (g_30 && g_30))))) != l_388[1]) >= l_387) && 65535UL), p_9.f0)), l_389));
                l_391 = 0L;
            }
            for (l_39 = 0; (l_39 <= 0); l_39 += 1)
            { 
                int i;
                p_7 = p_7;
                if (l_388[(p_8 + 1)])
                    continue;
            }
            l_392[0][1] &= l_349;
        }
    }
    return l_342.f0;
}



static const struct S0  func_17(union U2  p_18, int8_t  p_19, struct S1  p_20)
{ 
    int32_t l_276 = 3L;
    uint16_t l_278[4];
    const struct S0 l_302 = {-1L};
    struct S0 l_323 = {0L};
    int i;
    for (i = 0; i < 4; i++)
        l_278[i] = 0xB369L;
    if ((((safe_add_func_int64_t_s_s((safe_sub_func_int8_t_s_s((((((((~(l_276 = (g_268.f3++))) & g_76) > (-3L)) == (g_40 = (+1UL))) , ((g_202.f1 <= g_225.f0) || l_276)) == p_20.f1) | l_278[3]), 0xA0L)), l_278[2])) || l_278[3]) || 0L))
    { 
        uint32_t l_282 = 18446744073709551607UL;
        for (g_268.f0 = 0; (g_268.f0 <= 3); g_268.f0 += 1)
        { 
            struct S0 l_280[2] = {{0x0658B699L},{0x0658B699L}};
            int i;
            for (g_58 = 3; (g_58 >= 0); g_58 -= 1)
            { 
                struct S0 l_279 = {0x818C2B65L};
                g_202.f0 &= 9L;
                l_280[0] = l_279;
            }
            for (p_20.f0 = 0; (p_20.f0 <= 3); p_20.f0 += 1)
            { 
                struct S0 l_281 = {0x2B58A084L};
                g_13 = l_281;
                return g_13;
            }
            if (l_278[g_268.f0])
                continue;
        }
        l_282--;
    }
    else
    { 
        for (g_92 = 0; (g_92 <= 3); g_92 += 1)
        { 
            const int8_t l_292 = (-1L);
            int64_t l_294 = (-7L);
            for (g_13.f0 = 1; (g_13.f0 >= 0); g_13.f0 -= 1)
            { 
                uint16_t l_293 = 0xF195L;
                int32_t l_295 = 1L;
                int i, j;
                l_295 ^= ((l_278[(g_13.f0 + 2)] == (safe_mod_func_int32_t_s_s(((+(((g_14[g_13.f0][(g_13.f0 + 1)] && (safe_mul_func_uint8_t_u_u((l_294 = ((((g_14[g_13.f0][g_13.f0] <= (safe_rshift_func_uint16_t_u_s((g_267 != l_292), 11))) != l_292) >= l_293) , 5UL)), l_278[0]))) & g_268.f3) || 0L)) <= g_225.f1), g_27))) | 1UL);
            }
            for (p_20.f3 = 0; (p_20.f3 <= 0); p_20.f3 += 1)
            { 
                int i, j;
                g_58 |= (l_278[g_92] & (((18446744073709551614UL || ((safe_lshift_func_uint8_t_u_s(g_89[p_20.f3][(p_20.f3 + 1)], 6)) < (p_20.f0 != l_276))) == 0x7F2E3D422F2D61EBLL) >= 0x747DE5B839079371LL));
                if (p_18.f0)
                    continue;
            }
            for (g_30 = 0; (g_30 <= 3); g_30 += 1)
            { 
                int i;
                if (l_278[g_30])
                    break;
            }
        }
    }
    if ((safe_rshift_func_uint16_t_u_s(65528UL, 6)))
    { 
        return l_302;
    }
    else
    { 
        int16_t l_309 = 6L;
        struct S0 l_322 = {0L};
        for (g_268.f0 = 21; (g_268.f0 == 10); g_268.f0--)
        { 
            int16_t l_321 = 0xBAFCL;
            for (p_18.f0 = 0; (p_18.f0 == (-2)); p_18.f0 = safe_sub_func_int8_t_s_s(p_18.f0, 7))
            { 
                l_276 = ((((g_120 &= g_262) & (18446744073709551610UL || g_150.f4)) < ((-9L) < g_268.f2)) && 0L);
                return l_302;
            }
            if ((safe_div_func_uint64_t_u_u(l_309, (safe_add_func_int8_t_s_s((safe_mul_func_int16_t_s_s((g_77 = (safe_sub_func_uint32_t_u_u(g_202.f1, (safe_lshift_func_uint16_t_u_s(g_30, 11))))), (p_20.f3 |= (safe_sub_func_int64_t_s_s((((g_320 , g_78) || p_19) == l_302.f0), g_40))))), l_321)))))
            { 
                struct S0 l_324 = {1L};
                l_323 = (l_322 = g_13);
                l_324 = g_13;
            }
            else
            { 
                return l_322;
            }
            if (g_14[1][2])
                continue;
        }
    }
    return l_323;
}



static union U3  func_43(uint32_t  p_44, int32_t  p_45)
{ 
    int32_t l_59[5];
    int32_t l_70 = (-9L);
    int32_t l_81 = 1L;
    int32_t l_82 = 0x8FE3B64DL;
    uint16_t l_130 = 0x791CL;
    struct S0 l_136 = {1L};
    const int64_t l_212 = (-3L);
    uint16_t l_228 = 65535UL;
    int16_t l_254 = 0L;
    int i;
    for (i = 0; i < 5; i++)
        l_59[i] = 0x075F97E6L;
    if (g_2)
    { 
        g_53 |= p_44;
    }
    else
    { 
        uint16_t l_57 = 2UL;
        for (g_13.f0 = 0; (g_13.f0 == 11); g_13.f0 = safe_add_func_uint16_t_u_u(g_13.f0, 3))
        { 
            uint64_t l_63 = 2UL;
            if (g_2)
            { 
                uint8_t l_56 = 8UL;
                l_56 &= p_45;
                g_58 = l_57;
                g_60--;
            }
            else
            { 
                l_63++;
            }
        }
        l_70 &= ((l_57 , (safe_mod_func_int16_t_s_s((((safe_mul_func_int8_t_s_s((-1L), (1L && 0xE086L))) | 8L) <= (-8L)), 65528UL))) | p_45);
        l_82 = ((safe_lshift_func_int8_t_s_u((~(((g_27 ^ (safe_add_func_uint16_t_u_u(g_53, g_14[0][0]))) , (--g_78)) >= (l_81 = (((l_70 = (((0UL | 0x60D4L) <= (-4L)) != l_70)) >= l_59[4]) , g_77)))), p_44)) | l_57);
    }
    g_58 = 7L;
    if ((g_58 = g_53))
    { 
        int64_t l_83[1][2][2];
        int32_t l_84 = 0x86F73136L;
        int32_t l_85 = 0xD0A3AFD5L;
        int32_t l_86 = (-1L);
        int32_t l_87 = 7L;
        int32_t l_88 = (-1L);
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 2; k++)
                    l_83[i][j][k] = 1L;
            }
        }
        ++g_89[0][0];
        l_82 = p_44;
        g_93--;
    }
    else
    { 
        uint64_t l_98 = 0x36B4ADBCF703B84DLL;
        struct S0 l_135 = {-1L};
        int32_t l_214 = 0L;
        int32_t l_215 = 0x05891831L;
        int32_t l_220 = 0x3425DD39L;
        uint32_t l_247 = 1UL;
        l_98 ^= (safe_sub_func_int64_t_s_s(g_60, g_53));
        if (((safe_div_func_int16_t_s_s(g_28, (safe_rshift_func_uint8_t_u_s(((p_45 ^ (safe_rshift_func_uint16_t_u_s((+(safe_lshift_func_uint8_t_u_u(p_44, 2))), 4))) > ((0x1CB9B5B590B87A38LL | p_44) , g_14[1][3])), l_59[4])))) , p_44))
        { 
            uint64_t l_119 = 18446744073709551615UL;
            int16_t l_148 = (-1L);
            int16_t l_149 = 0xCFC9L;
            int32_t l_153 = 0x1B697508L;
            int32_t l_197 = 0x300DF10CL;
            g_58 = ((((p_45 & (safe_mul_func_int8_t_s_s(((safe_sub_func_int8_t_s_s(g_93, (l_70 = (~0x32F7F6FD02479DA4LL)))) >= ((g_120 = (safe_mod_func_int64_t_s_s(((p_44--) ^ (((l_98 , 0xD5E0L) | 0x29F5L) >= l_119)), p_45))) , p_45)), p_45))) >= 65535UL) , g_2) || 1UL);
            if ((safe_rshift_func_int16_t_s_u(g_77, (safe_rshift_func_uint8_t_u_s((!((safe_mod_func_uint32_t_u_u((safe_div_func_int16_t_s_s(((l_130 >= ((0x68DEE43C49EEE8C1LL > ((p_44++) == (safe_mod_func_uint8_t_u_u((g_60 , g_27), p_45)))) > p_45)) < 0xB8D8D308ECB2A787LL), l_119)), l_81)) || 0xD994F87C28FDDE4DLL)), g_2)))))
            { 
                l_136 = l_135;
                g_58 = (safe_div_func_uint64_t_u_u((~((safe_rshift_func_int8_t_s_u((safe_add_func_uint16_t_u_u(g_60, (safe_div_func_int32_t_s_s((((l_148 = (safe_lshift_func_int8_t_s_s((g_92 >= (l_81 , l_119)), 1))) == g_78) , l_135.f0), 4294967287UL)))), 0)) <= p_44)), l_81));
                l_153 &= ((l_149 , (((g_150 , (safe_lshift_func_int16_t_s_s((p_44 < p_45), 9))) | 0xCAF14A35L) != p_44)) & g_28);
            }
            else
            { 
                uint64_t l_179 = 0UL;
                g_13 = l_136;
                g_58 = (safe_sub_func_int8_t_s_s(((safe_rshift_func_uint16_t_u_s((safe_sub_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((safe_div_func_int64_t_s_s(((safe_mod_func_int64_t_s_s((safe_rshift_func_uint16_t_u_u(g_78, (safe_add_func_int64_t_s_s(((((safe_mul_func_int16_t_s_s(g_150.f2, (safe_add_func_uint32_t_u_u((safe_mod_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_s((0x205F7226L && ((safe_unary_minus_func_int16_t_s(g_28)) ^ (-1L))), p_44)), 18446744073709551615UL)), 1L)))) & g_13.f0) | 0x66B76CAEL) != 0UL), p_45)))), l_59[2])) & 8L), p_45)), 1)), g_28)), g_27)) < 0xCF68907DL), g_77));
                l_179++;
            }
            if ((!(safe_add_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u(((safe_div_func_int16_t_s_s((safe_mul_func_int16_t_s_s((g_89[0][3] , (((safe_lshift_func_int8_t_s_u((safe_mod_func_int64_t_s_s((safe_div_func_uint16_t_u_u((((p_44 < (l_98 | g_76)) ^ 0x5F29889812E294E6LL) & l_153), 9L)), 1L)), g_150.f2)) <= p_45) && 0x2EC189EFAF6FF180LL)), l_148)), p_44)) , g_89[0][1]), l_59[0])), 0xDB648836L))))
            { 
                int32_t l_198 = 0xBB7537BBL;
                g_199++;
                return g_202;
            }
            else
            { 
                struct S0 l_203 = {-1L};
                l_203 = l_136;
            }
        }
        else
        { 
            uint8_t l_211 = 255UL;
            int32_t l_217 = 0L;
            int32_t l_218 = 0x36CB78A0L;
            struct S0 l_224 = {0L};
            l_82 = 0x2678477EL;
            if (((!(safe_rshift_func_int16_t_s_u((safe_add_func_int64_t_s_s((l_135.f0 >= p_44), (l_81 <= ((l_211 ^= (safe_lshift_func_uint8_t_u_u(g_2, g_76))) & l_212)))), 13))) ^ p_44))
            { 
                struct S0 l_213 = {0xA6CCB9D5L};
                int32_t l_216 = 9L;
                int32_t l_219[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_219[i] = 0x4F9C2C93L;
                l_213 = g_13;
                --g_221;
            }
            else
            { 
                l_224 = g_13;
                return g_225;
            }
        }
        if ((((safe_sub_func_uint64_t_u_u((l_82 | 0x79732138L), (((p_44 > ((p_45 | 0xD794BBEC01999303LL) & g_58)) ^ l_228) >= p_44))) < l_214) < 7L))
        { 
            uint32_t l_232 = 0x1CC1EF98L;
            int32_t l_235[2];
            int32_t l_246 = 0x9C865190L;
            int32_t l_252 = 0x9356403DL;
            int i;
            for (i = 0; i < 2; i++)
                l_235[i] = 0x2E02E4CAL;
            g_225.f0 ^= g_77;
            g_202.f0 |= (g_58 && ((~65535UL) <= (l_235[0] = (safe_lshift_func_uint8_t_u_u(l_232, ((safe_lshift_func_int8_t_s_s((l_232 <= l_130), 6)) > 4294967295UL))))));
            l_215 &= ((((safe_mul_func_int8_t_s_s((((safe_lshift_func_int8_t_s_u((safe_sub_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(((l_235[0] = p_44) ^ ((safe_mod_func_int8_t_s_s(((l_246 = 0xF4898C3569B45853LL) ^ (((l_247 , ((safe_mul_func_int8_t_s_s((l_252 = (safe_lshift_func_int8_t_s_u(p_45, 2))), l_214)) <= 0xB23535E1361682E6LL)) < (-2L)) , g_89[0][0])), l_59[4])) && 2L)), p_44)), 254UL)), l_247)) >= l_81) < g_253), p_44)) == g_27) & 0x851558E0F9DADCB9LL) > l_254);
        }
        else
        { 
            int16_t l_258 = 0x80A4L;
            int32_t l_259 = 0x267738E0L;
            int32_t l_260 = (-1L);
            for (l_136.f0 = 0; (l_136.f0 > (-24)); l_136.f0--)
            { 
                struct S0 l_257 = {1L};
                int32_t l_261 = 0L;
                g_13 = g_13;
                g_13 = l_257;
                g_262++;
            }
            return g_265;
        }
    }
    return g_266;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_13.f0, "g_13.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_14[i][j], "g_14[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_27, "g_27", print_hash_value);
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_89[i][j], "g_89[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_150.f0, "g_150.f0", print_hash_value);
    transparent_crc(g_150.f1, "g_150.f1", print_hash_value);
    transparent_crc(g_150.f2, "g_150.f2", print_hash_value);
    transparent_crc(g_150.f3, "g_150.f3", print_hash_value);
    transparent_crc(g_150.f4, "g_150.f4", print_hash_value);
    transparent_crc(g_199, "g_199", print_hash_value);
    transparent_crc(g_202.f0, "g_202.f0", print_hash_value);
    transparent_crc(g_202.f1, "g_202.f1", print_hash_value);
    transparent_crc(g_221, "g_221", print_hash_value);
    transparent_crc(g_225.f0, "g_225.f0", print_hash_value);
    transparent_crc(g_225.f1, "g_225.f1", print_hash_value);
    transparent_crc(g_253, "g_253", print_hash_value);
    transparent_crc(g_262, "g_262", print_hash_value);
    transparent_crc(g_265.f0, "g_265.f0", print_hash_value);
    transparent_crc(g_265.f1, "g_265.f1", print_hash_value);
    transparent_crc(g_266.f0, "g_266.f0", print_hash_value);
    transparent_crc(g_266.f1, "g_266.f1", print_hash_value);
    transparent_crc(g_267, "g_267", print_hash_value);
    transparent_crc(g_268.f0, "g_268.f0", print_hash_value);
    transparent_crc(g_268.f1, "g_268.f1", print_hash_value);
    transparent_crc(g_268.f2, "g_268.f2", print_hash_value);
    transparent_crc(g_268.f3, "g_268.f3", print_hash_value);
    transparent_crc(g_268.f4, "g_268.f4", print_hash_value);
    transparent_crc(g_320.f0, "g_320.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_441[i], "g_441[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_494[i][j][k], "g_494[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_496[i], "g_496[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_517[i], "g_517[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
