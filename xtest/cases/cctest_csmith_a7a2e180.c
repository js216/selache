// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a7a2e180.c --- cctest case csmith_a7a2e180 (csmith seed 2812469632)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2b1e051f */
/* @exp_ticks 0x1290 */
/* @sim_err 7.90 */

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

// Options:   -s 2812469632 -o /tmp/csmith_gen_uftjg0kr/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   uint8_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int16_t  f0;
   uint16_t  f1;
   const int16_t  f2;
   int32_t  f3;
   uint32_t  f4;
   int16_t  f5;
   uint32_t  f6;
};
#pragma pack(pop)

union U2 {
   int8_t * f0;
   int8_t  f1;
   uint32_t  f2;
   struct S1  f3;
   int8_t  f4;
};

union U3 {
   int16_t  f0;
   const int8_t * const  f1;
   uint64_t  f2;
   uint32_t  f3;
};

union U4 {
   const uint32_t  f0;
   uint32_t  f1;
};


static int32_t g_2[6] = {(-1L),(-1L),(-1L),(-1L),(-1L),(-1L)};
static int8_t g_12 = 0x43L;
static int8_t *g_11[7] = {&g_12,&g_12,&g_12,&g_12,&g_12,&g_12,&g_12};
static struct S0 g_16 = {0UL};
static int32_t g_24 = 0x26AF9031L;
static int8_t g_31 = 0x59L;
static int64_t g_32 = 2L;
static uint16_t g_33 = 0x3B7DL;
static int64_t g_67[5] = {(-5L),(-5L),(-5L),(-5L),(-5L)};
static uint32_t g_70 = 0xBD9F019DL;
static uint32_t g_74[3][6] = {{0xBFD7802FL,0xF58F29ADL,0xBFD7802FL,0xBFD7802FL,0xF58F29ADL,0xBFD7802FL},{0xBFD7802FL,0xF58F29ADL,0xBFD7802FL,0xBFD7802FL,0xF58F29ADL,0xBFD7802FL},{0xBFD7802FL,0xF58F29ADL,0xBFD7802FL,0xBFD7802FL,0xF58F29ADL,0xBFD7802FL}};
static uint16_t g_76[3] = {65535UL,65535UL,65535UL};
static int8_t *g_82[1][1] = {{&g_12}};
static int8_t * const *g_81 = &g_82[0][0];
static int32_t g_88[5] = {0x7A8BFC02L,0x7A8BFC02L,0x7A8BFC02L,0x7A8BFC02L,0x7A8BFC02L};
static int16_t g_119 = 0xDE5CL;
static uint64_t g_121 = 18446744073709551615UL;
static uint32_t *g_136 = &g_74[1][1];
static union U3 g_144 = {0x39FDL};
static union U3 *g_212 = &g_144;
static union U3 **g_211 = &g_212;
static union U3 ***g_210[6] = {&g_211,&g_211,&g_211,&g_211,&g_211,&g_211};
static uint64_t *g_219 = &g_144.f2;
static struct S0 g_223 = {0xD7L};
static int16_t g_234 = 1L;
static const union U2 g_261 = {0};
static const union U2 *g_260[1] = {&g_261};
static struct S1 g_284 = {0x7FD7L,0UL,0x622DL,0xEA7871D9L,4294967290UL,-10L,0UL};
static int8_t g_322 = (-6L);
static int32_t g_330 = 0x1E9A5BD9L;
static union U3 ****g_428 = &g_210[4];
static union U3 *****g_427[1] = {&g_428};
static uint8_t g_435 = 0x20L;
static union U3 g_456 = {-6L};
static union U4 g_467 = {4294967295UL};
static int32_t *g_563 = &g_24;
static int32_t *g_625 = &g_330;
static const int8_t g_649 = 1L;
static struct S0 *g_798 = &g_223;
static uint32_t g_833 = 4294967295UL;
static struct S1 g_837 = {-1L,0x2110L,0x178DL,0xD047D3A6L,0xD1C8F42BL,1L,0x07FA9D18L};
static struct S1 *g_836 = &g_837;
static int8_t g_839 = 0xA9L;
static int8_t **g_902[3][2][4] = {{{&g_11[5],&g_11[5],&g_11[5],&g_11[5]},{&g_11[5],&g_11[5],&g_11[5],&g_11[5]}},{{&g_11[5],&g_11[5],&g_11[5],&g_11[5]},{&g_11[5],&g_11[5],&g_11[5],&g_11[5]}},{{&g_11[5],&g_11[5],&g_11[5],&g_11[5]},{&g_11[5],&g_11[5],&g_11[5],&g_11[5]}}};
static int8_t ***g_901 = &g_902[1][1][1];
static int8_t ****g_900 = &g_901;
static uint32_t g_924 = 0x74788A52L;
static union U4 g_937[7][1][1] = {{{{4UL}}},{{{4UL}}},{{{4UL}}},{{{4UL}}},{{{4UL}}},{{{4UL}}},{{{4UL}}}};
static union U4 *g_936 = &g_937[3][0][0];
static uint64_t g_987 = 0x4F8F4B5D476ED0CBLL;
static int64_t * const *g_1066 = (void*)0;
static union U2 g_1157 = {0};
static struct S0 **g_1233 = (void*)0;
static uint8_t *g_1242 = &g_435;
static const int32_t g_1305 = 0xE6212B83L;
static union U2 g_1368 = {0};
static uint32_t g_1372 = 1UL;
static int64_t g_1416[3][3] = {{0L,0L,0L},{0L,0L,0L},{0L,0L,0L}};
static uint16_t g_1460 = 65527UL;
static union U2 *g_1568 = &g_1157;
static union U2 **g_1567 = &g_1568;
static union U2 ***g_1566 = &g_1567;
static uint64_t g_1691 = 1UL;
static const int32_t *g_1748[5][4][3] = {{{&g_330,&g_24,&g_837.f3},{&g_88[4],&g_284.f3,(void*)0},{&g_2[4],&g_2[3],&g_2[4]},{&g_2[4],&g_330,&g_2[4]}},{{&g_284.f3,&g_2[1],(void*)0},{&g_24,&g_330,&g_837.f3},{&g_284.f3,&g_88[4],&g_284.f3},{&g_330,&g_284.f3,&g_88[4]}},{{&g_284.f3,&g_837.f3,&g_330},{&g_24,(void*)0,&g_2[1]},{&g_284.f3,&g_2[4],&g_330},{&g_2[4],&g_2[4],&g_2[3]}},{{&g_2[4],(void*)0,&g_284.f3},{&g_88[4],&g_837.f3,&g_24},{&g_330,&g_284.f3,&g_24},{(void*)0,&g_88[4],&g_24}},{{&g_2[1],&g_330,&g_284.f3},{&g_88[3],&g_2[1],&g_2[3]},{&g_88[4],&g_330,&g_330},{&g_88[4],&g_2[3],&g_2[1]}}};
static union U2 ****g_1791 = &g_1566;
static union U2 *****g_1790 = &g_1791;
static const int32_t g_1811 = (-1L);



static uint16_t  func_1(void);
static int32_t  func_5(int8_t * p_6, int8_t * const  p_7, int8_t * p_8, int8_t * const  p_9, int8_t * p_10);
static int8_t ** func_17(int8_t * const  p_18);
static int8_t * func_36(union U3  p_37, uint32_t  p_38);
static union U3  func_39(int32_t * p_40, int32_t * p_41, uint64_t  p_42);
static int32_t * func_43(union U4  p_44);
static uint16_t  func_50(uint32_t  p_51, union U3  p_52);
static uint32_t  func_57(int32_t  p_58, int8_t * const * p_59, uint32_t  p_60, int8_t ** const  p_61);




static uint16_t  func_1(void)
{ 
    int16_t l_1812 = 0xB5FAL;
    union U2 l_1863 = {0};
    int32_t l_1869 = 0xDF1CFB93L;
    union U4 l_1871 = {0xCCFDB868L};
    int32_t *l_1872 = &g_837.f3;
    int32_t l_1877 = (-1L);
    int32_t l_1878[2][1][3] = {{{1L,0x4E9C5BA8L,1L}},{{1L,0x4E9C5BA8L,1L}}};
    int32_t **l_1885 = &l_1872;
    int i, j, k;
    for (g_2[3] = (-8); (g_2[3] <= (-26)); --g_2[3])
    { 
        int8_t **l_13 = &g_11[0];
        int8_t *l_14 = &g_12;
        int32_t l_1806 = 1L;
        l_1806 &= func_5(((*l_13) = g_11[0]), &g_12, ((0xFAA3L != 0x3F60L) , ((g_12 & 0xD0L) , (void*)0)), &g_12, l_14);
        l_1806 = (((safe_mod_func_int16_t_s_s((safe_sub_func_uint8_t_u_u(g_1811, ((***g_901) = (((l_1812 & (safe_add_func_int32_t_s_s((*g_563), ((*g_136) = (246UL || (((l_1812 != ((l_1812 == l_1806) > l_1806)) , l_1806) , 0x81L)))))) > l_1806) ^ l_1812)))), l_1812)) == 0UL) == 1UL);
    }
lbl_1884:
    for (g_119 = 16; (g_119 < 5); g_119--)
    { 
        uint64_t l_1823 = 1UL;
        int32_t l_1829 = 0x6B47938DL;
        int32_t l_1831 = 0x940B60FCL;
        struct S0 l_1841 = {249UL};
        uint32_t l_1846 = 1UL;
        uint8_t l_1867 = 9UL;
        int64_t l_1879 = 0L;
        int32_t l_1880 = 0xB642FA74L;
        uint64_t l_1881[5] = {1UL,1UL,1UL,1UL,1UL};
        int i;
        for (g_223.f0 = 0; (g_223.f0 <= 59); g_223.f0 = safe_add_func_int16_t_s_s(g_223.f0, 1))
        { 
            uint8_t *l_1828[4][3];
            int32_t l_1830 = 0L;
            int32_t l_1832 = 5L;
            uint16_t *l_1833 = &g_837.f1;
            int8_t l_1873 = (-4L);
            int32_t *l_1874 = &g_88[0];
            int32_t *l_1875 = &g_284.f3;
            int32_t *l_1876[5];
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 3; j++)
                    l_1828[i][j] = &g_16.f0;
            }
            for (i = 0; i < 5; i++)
                l_1876[i] = &g_88[0];
            (*g_563) &= ((((*l_1833) |= ((safe_lshift_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(((((*g_136) = l_1823) != ((safe_rshift_func_uint8_t_u_s((l_1812 == 6UL), 7)) == ((*g_625) |= (-5L)))) == ((l_1831 = (l_1830 = (g_16.f0 |= (l_1829 = ((*g_1242) = ((l_1823 >= (safe_rshift_func_uint8_t_u_s((*g_1242), 7))) != l_1812)))))) , 0UL)), l_1812)), l_1823)) ^ l_1832)) != g_937[3][0][0].f1) < 0x12E661486E3104E3LL);
            for (g_121 = (-5); (g_121 < 47); ++g_121)
            { 
                struct S0 l_1839 = {7UL};
                int64_t l_1868[3][6];
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 6; j++)
                        l_1868[i][j] = 0xF01AE5AAB675679ALL;
                }
                for (g_12 = 0; (g_12 >= (-9)); --g_12)
                { 
                    int32_t **l_1838 = &g_563;
                    struct S0 *l_1840[7] = {&g_223,(void*)0,(void*)0,&g_223,(void*)0,(void*)0,&g_223};
                    int8_t *l_1866[4];
                    int16_t *l_1870[6][7][3] = {{{(void*)0,&g_837.f5,(void*)0},{&l_1812,&g_284.f0,&g_144.f0},{&g_284.f5,&g_837.f5,&g_119},{(void*)0,&g_837.f5,&g_837.f5},{&g_837.f5,&g_837.f5,&g_837.f5},{(void*)0,&g_119,&g_837.f5},{&g_284.f5,&g_144.f0,&g_284.f0}},{{&l_1812,(void*)0,&g_837.f5},{(void*)0,(void*)0,&g_119},{&g_284.f0,&g_144.f0,(void*)0},{&g_837.f5,&g_119,&g_284.f5},{&g_837.f5,&g_837.f5,&g_119},{&g_144.f0,&g_837.f5,&g_284.f5},{&g_284.f0,&g_837.f5,(void*)0}},{{&g_837.f0,&g_284.f0,&g_119},{(void*)0,&g_837.f5,&g_837.f5},{(void*)0,&g_119,&g_284.f0},{&g_837.f0,(void*)0,&g_837.f5},{&g_284.f0,&g_284.f5,&g_837.f5},{&g_144.f0,&g_119,&g_837.f5},{&g_837.f5,&g_284.f5,&g_119}},{{&g_837.f5,(void*)0,&g_144.f0},{(void*)0,&g_119,&g_284.f5},{&g_284.f5,(void*)0,&g_284.f5},{&g_837.f5,&g_837.f5,&l_1812},{&g_144.f0,(void*)0,&g_837.f5},{&g_284.f5,&g_284.f5,&g_119},{(void*)0,&g_119,&g_284.f5}},{{&g_284.f5,&g_837.f5,(void*)0},{&g_144.f0,&l_1812,&g_837.f5},{&g_837.f5,&g_284.f5,(void*)0},{&g_284.f5,&g_284.f5,&g_119},{(void*)0,&l_1812,&g_837.f5},{&g_284.f5,&g_837.f5,&g_284.f0},{(void*)0,&g_119,(void*)0}},{{&l_1812,&g_284.f5,&g_284.f0},{&g_837.f5,(void*)0,&g_837.f5},{&g_119,&g_837.f5,&g_119},{&l_1812,(void*)0,(void*)0},{&l_1812,&g_119,&g_837.f5},{&g_119,&g_837.f5,(void*)0},{&g_837.f5,&g_284.f0,&g_284.f5}}};
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                        l_1866[i] = &g_839;
                }
                l_1872 = func_43(l_1871);
            }
            l_1881[2]--;
            (*g_625) = (-7L);
        }
        if (g_33)
            goto lbl_1884;
    }
    (*l_1885) = func_43(l_1871);
    return (**l_1885);
}



static int32_t  func_5(int8_t * p_6, int8_t * const  p_7, int8_t * p_8, int8_t * const  p_9, int8_t * p_10)
{ 
    struct S0 l_15 = {0xD7L};
    int8_t * const l_19 = &g_12;
    uint16_t *l_1509 = &g_76[2];
    uint16_t l_1526 = 0UL;
    union U2 *l_1557 = &g_1157;
    union U2 **l_1556 = &l_1557;
    union U2 ***l_1555[7] = {&l_1556,(void*)0,&l_1556,&l_1556,(void*)0,&l_1556,&l_1556};
    union U2 ****l_1554 = &l_1555[2];
    int32_t l_1585 = (-6L);
    union U4 l_1637[3][2][6] = {{{{0x3BB82892L},{0x836E75DFL},{1UL},{0x7D8C0CE3L},{1UL},{0x836E75DFL}},{{2UL},{0x7D8C0CE3L},{4294967290UL},{0x2AC934A0L},{4294967295UL},{0x453895ECL}}},{{{0x2AC934A0L},{4294967295UL},{0x453895ECL},{1UL},{1UL},{0xB9FB088FL}},{{0xBEBC1AF1L},{4294967295UL},{4294967287UL},{4294967287UL},{4294967295UL},{0xBEBC1AF1L}}},{{{4294967295UL},{0x7D8C0CE3L},{0x836E75DFL},{1UL},{1UL},{0UL}},{{4294967287UL},{0x836E75DFL},{1UL},{0x3BB82892L},{0UL},{0x9C92FB46L}}}};
    int8_t **** const l_1648 = &g_901;
    int32_t l_1655 = 4L;
    int32_t l_1656 = 0xBF1C6B5AL;
    int32_t l_1657[6] = {0x935D139CL,0x935D139CL,0x6E89C8B9L,0x935D139CL,0x935D139CL,0x6E89C8B9L};
    uint64_t *l_1678[2][1];
    uint8_t **l_1688 = &g_1242;
    uint8_t ** const l_1689 = &g_1242;
    union U3 ****l_1719[4][2] = {{&g_210[4],&g_210[4]},{&g_210[4],&g_210[4]},{&g_210[4],&g_210[4]},{&g_210[4],&g_210[4]}};
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_1678[i][j] = &g_121;
    }
    g_16 = l_15;
    if ((((*g_901) = func_17(l_19)) == &l_19))
    { 
        const int32_t l_1500 = 1L;
        struct S0 ***l_1501 = &g_1233;
        uint16_t *l_1507 = &g_76[2];
        int32_t l_1521 = 0x2FDC2494L;
        int32_t l_1524[7][2] = {{0x4F6FAFC5L,0x4F6FAFC5L},{0x4F6FAFC5L,0x4F6FAFC5L},{0x4F6FAFC5L,0x4F6FAFC5L},{0x4F6FAFC5L,0x4F6FAFC5L},{0x4F6FAFC5L,0x4F6FAFC5L},{0x4F6FAFC5L,0x4F6FAFC5L},{0x4F6FAFC5L,0x4F6FAFC5L}};
        const int64_t *l_1543 = &g_32;
        const int64_t **l_1542[7] = {&l_1543,&l_1543,&l_1543,&l_1543,&l_1543,&l_1543,&l_1543};
        const union U4 l_1624[7] = {{0xFB88BC9CL},{0xA4F09210L},{0xFB88BC9CL},{0xFB88BC9CL},{0xA4F09210L},{0xFB88BC9CL},{0xFB88BC9CL}};
        int8_t ****l_1646 = &g_901;
        struct S1 l_1647 = {0x26F3L,65535UL,0x3545L,0x5D2A1A60L,4294967288UL,0xF658L,0xD1388E26L};
        union U3 * const ****l_1651 = (void*)0;
        int i, j;
        if (((((safe_div_func_uint8_t_u_u(l_1500, 1UL)) ^ (((void*)0 == l_1501) , (safe_div_func_uint32_t_u_u((*g_136), (l_15.f0 | (((65526UL | 0UL) <= 0xFD2B8B3085E71D86LL) == l_15.f0)))))) | l_15.f0) | g_2[3]))
        { 
            union U4 **l_1504 = &g_936;
            uint16_t **l_1508 = &l_1507;
            int32_t l_1514 = 0L;
            uint32_t l_1535 = 0x7BAEB20EL;
            union U2 ****l_1550 = (void*)0;
            (*l_1504) = (void*)0;
            if ((safe_div_func_int32_t_s_s(((((*l_1508) = l_1507) == l_1509) ^ (l_1500 != l_15.f0)), (*g_136))))
            { 
                int64_t l_1512 = (-1L);
                int32_t l_1522 = (-1L);
                int32_t l_1523 = 1L;
                int32_t l_1525 = (-7L);
                for (g_234 = (-8); (g_234 >= 14); g_234 = safe_add_func_uint32_t_u_u(g_234, 2))
                { 
                    return l_1512;
                }
                for (g_16.f0 = 0; (g_16.f0 <= 1); g_16.f0 += 1)
                { 
                    int32_t *l_1513 = &g_1157.f3.f3;
                    int32_t *l_1515 = &g_330;
                    int32_t *l_1516 = (void*)0;
                    int32_t *l_1517 = (void*)0;
                    int32_t *l_1518 = &g_284.f3;
                    int32_t *l_1519 = &g_1368.f3.f3;
                    int32_t *l_1520[5] = {&g_284.f3,&g_284.f3,&g_284.f3,&g_284.f3,&g_284.f3};
                    struct S1 l_1536 = {7L,0xE494L,0xB040L,7L,0xE10F260BL,0xBEA9L,1UL};
                    uint32_t *l_1537 = &g_924;
                    int64_t *l_1541 = (void*)0;
                    int64_t **l_1540 = &l_1541;
                    int i;
                    --l_1526;
                    (*l_1519) = (safe_add_func_int16_t_s_s(1L, (safe_div_func_uint64_t_u_u((safe_add_func_uint16_t_u_u(l_1535, ((((l_1536 , ((*l_1509) ^= (6UL > ((((--(*l_1537)) , (*g_836)) , l_1540) != l_1542[3])))) < l_1514) == (*g_136)) , g_88[0]))), l_1535))));
                }
                return l_1526;
            }
            else
            { 
                union U2 *****l_1551 = &l_1550;
                uint64_t *l_1558 = &g_456.f2;
                uint64_t *l_1559 = (void*)0;
                uint64_t *l_1560 = &g_121;
                int32_t l_1563 = 0L;
                (*g_563) &= (safe_mod_func_int8_t_s_s((((**l_1508)++) , (((((*g_1242) ^= (safe_div_func_int64_t_s_s((((*l_1551) = l_1550) != ((safe_mul_func_uint8_t_u_u(l_1526, 0xF9L)) , l_1554)), ((*l_1560) ^= 0x0E7F9C74EAF14B08LL)))) >= (safe_lshift_func_int8_t_s_u((*p_9), l_1500))) || l_1514) | l_1563)), l_1563));
                if ((l_1526 == (safe_lshift_func_int8_t_s_u(0x8FL, 0))))
                { 
                    return (*g_563);
                }
                else
                { 
                    union U2 ****l_1569 = &g_1566;
                    (*l_1569) = ((*l_1554) = g_1566);
                }
            }
            g_563 = &g_88[0];
        }
        else
        { 
            union U2 l_1576 = {0};
            struct S1 l_1577[2] = {{0x837DL,0x4595L,1L,0x3BD6B040L,0UL,-1L,18446744073709551615UL},{0x837DL,0x4595L,1L,0x3BD6B040L,0UL,-1L,18446744073709551615UL}};
            uint64_t *l_1584 = &g_987;
            int64_t *l_1586 = &g_1416[0][0];
            int32_t l_1597 = 0xCC24EC3DL;
            int32_t l_1598 = (-7L);
            uint32_t l_1599 = 18446744073709551610UL;
            struct S0 l_1603 = {0xCAL};
            union U3 ****l_1623[2];
            int i;
            for (i = 0; i < 2; i++)
                l_1623[i] = &g_210[2];
            for (g_833 = 0; (g_833 >= 30); g_833 = safe_add_func_uint32_t_u_u(g_833, 1))
            { 
                return l_1524[4][1];
            }
            l_1524[2][1] = (l_1526 | 0xD564E385L);
            (*g_563) = (safe_mul_func_int8_t_s_s(((l_1524[4][1] | (safe_sub_func_int64_t_s_s(((*l_1586) ^= ((l_1576 , l_15.f0) <= (((l_1577[0] , (safe_lshift_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((***g_901) = (*p_6)), (l_1577[0].f3 >= (safe_div_func_uint16_t_u_u((((l_1585 = ((void*)0 != l_1584)) | 0xADL) != 8UL), l_1577[0].f5))))), l_1577[0].f6))) , l_1521) < l_1524[6][1]))), 0x4556FC0413B2FE6FLL))) != (*g_625)), 7UL));
            for (g_837.f0 = 1; (g_837.f0 >= 0); g_837.f0 -= 1)
            { 
                int32_t *l_1587 = &g_284.f3;
                int32_t *l_1588 = &l_1577[0].f3;
                int32_t *l_1589 = (void*)0;
                int32_t *l_1590 = &g_284.f3;
                int32_t l_1591 = 0x24B1256EL;
                int32_t *l_1592 = &g_1157.f3.f3;
                int32_t *l_1593 = &l_1524[4][1];
                int32_t *l_1594 = &g_88[2];
                int32_t *l_1595 = (void*)0;
                int32_t *l_1596[4][2] = {{(void*)0,&l_1524[1][1]},{(void*)0,&l_1524[1][1]},{(void*)0,&l_1524[1][1]},{(void*)0,&l_1524[1][1]}};
                struct S1 *l_1609[1][4][7] = {{{(void*)0,(void*)0,(void*)0,&g_284,(void*)0,(void*)0,(void*)0},{&g_284,&l_1577[1],&l_1577[1],&g_284,&g_284,&g_284,&g_284},{&g_284,(void*)0,&g_284,&g_284,(void*)0,&g_284,&l_1577[1]},{(void*)0,&g_284,(void*)0,(void*)0,(void*)0,(void*)0,&g_284}}};
                int i, j, k;
                l_1599--;
                (*l_1592) = (!(l_1603 , ((*l_1586) = (~((((g_74[1][1] | l_1524[0][1]) , l_1501) != (void*)0) <= (-9L))))));
                if ((*g_563))
                    continue;
                for (g_284.f4 = 0; (g_284.f4 <= 1); g_284.f4 += 1)
                { 
                    struct S0 *l_1605 = &g_16;
                    struct S0 **l_1606 = &l_1605;
                    int32_t l_1612 = (-5L);
                    (*l_1606) = l_1605;
                    l_1521 |= (((*g_136)++) , (((*l_1584) = (&g_837 == l_1609[0][0][0])) | ((safe_lshift_func_int8_t_s_s(((*p_10) = (*p_6)), 6)) > l_1500)));
                    l_1612 &= 0x55AF8DC7L;
                    (*g_798) = l_15;
                }
            }
            (*g_563) &= (safe_lshift_func_uint16_t_u_s(g_837.f2, (safe_lshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(g_837.f0, (safe_div_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s((((void*)0 != l_1623[0]) , (l_1624[4] , l_1526)), (safe_mul_func_uint16_t_u_u(((((safe_mod_func_uint16_t_u_u((safe_div_func_uint16_t_u_u((l_1597 = (safe_add_func_int8_t_s_s((*p_9), (*g_1242)))), 0xADE1L)), l_1524[5][0])) <= l_1577[0].f1) <= l_1624[4].f0) , g_837.f1), g_435)))), l_1526)))), 8))));
        }
        for (g_435 = (-16); (g_435 > 43); g_435++)
        { 
            return l_1526;
        }
        (*g_563) &= (((safe_mul_func_uint8_t_u_u((((l_1637[2][1][4] , ((safe_sub_func_uint64_t_u_u((safe_mod_func_int8_t_s_s((*p_10), (safe_rshift_func_int16_t_s_s(0x640DL, (safe_add_func_uint64_t_u_u(((((l_1646 == (l_1647 , l_1648)) >= (safe_mod_func_int64_t_s_s(l_1624[4].f0, (-1L)))) || l_1637[2][1][4].f0) || (*g_136)), l_1647.f4)))))), l_1585)) , (void*)0)) != l_1651) && (-9L)), 0xEAL)) & l_1637[2][1][4].f1) && l_1521);
    }
    else
    { 
        int32_t *l_1652 = &g_837.f3;
        int32_t *l_1653 = &l_1585;
        int32_t *l_1654[1];
        uint64_t l_1658 = 0xFE72DA1F2A15F963LL;
        int i;
        for (i = 0; i < 1; i++)
            l_1654[i] = &g_24;
        l_1658++;
    }
    if ((safe_rshift_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(l_1655, (safe_rshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u(((65527UL || (!l_15.f0)) & (((7UL > (***g_901)) < (*g_136)) != (l_1657[0] |= (safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((((safe_lshift_func_int16_t_s_s((l_1656 <= l_1637[2][1][4].f0), 7)) && l_1656) , g_12), l_1637[2][1][4].f0)), l_1585))))), l_1526)), l_1526)))), 15)))
    { 
        uint32_t l_1681[3];
        int i;
        for (i = 0; i < 3; i++)
            l_1681[i] = 0xFBD11622L;
        for (g_330 = 0; (g_330 <= 0); g_330 = safe_add_func_uint16_t_u_u(g_330, 1))
        { 
            return l_1681[1];
        }
    }
    else
    { 
        uint32_t l_1690 = 1UL;
        int16_t *l_1692 = &g_1368.f3.f5;
        uint32_t l_1693 = 0x1B3FDA53L;
        union U3 * const * const l_1703 = (void*)0;
        union U3 * const * const *l_1702[3];
        union U3 * const * const **l_1701 = &l_1702[2];
        union U3 * const * const ***l_1700 = &l_1701;
        uint32_t l_1705 = 0UL;
        int32_t **l_1706[4][5] = {{&g_625,(void*)0,&g_625,(void*)0,&g_625},{&g_625,&g_625,&g_563,&g_563,&g_625},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_625,&g_563,&g_563,&g_625,&g_625}};
        int8_t l_1727 = 0x23L;
        struct S0 l_1732 = {0xE1L};
        union U2 l_1742[3][7][3] = {{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}},{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}},{{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}},{{0},{0},{0}}}};
        int32_t l_1743 = 0x8F9B12F0L;
        union U2 *****l_1789 = &l_1554;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_1702[i] = &l_1703;
        (*g_563) = (g_284.f3 <= (safe_add_func_int32_t_s_s(((safe_mod_func_uint64_t_u_u(((((((*l_1692) = (((0xEFL || ((l_1526 & (safe_mul_func_int8_t_s_s(((l_1688 == l_1689) && l_1690), (*p_6)))) == 1UL)) , g_1691) <= l_1656)) & g_837.f2) < l_1690) == l_1693) && 0L), g_322)) >= l_1637[2][1][4].f0), 0x52285C61L)));
        for (g_833 = 8; (g_833 <= 16); g_833++)
        { 
            int64_t *l_1704 = &g_67[2];
            int32_t ***l_1707 = (void*)0;
            int32_t ***l_1708 = &l_1706[0][4];
            union U3 * const *l_1722[3];
            union U3 * const **l_1721[2][2] = {{&l_1722[1],&l_1722[1]},{&l_1722[1],&l_1722[1]}};
            union U3 * const ***l_1720 = &l_1721[0][0];
            const int32_t l_1723 = (-1L);
            int i, j;
            for (i = 0; i < 3; i++)
                l_1722[i] = &g_212;
            if ((safe_mul_func_int8_t_s_s(((l_1690 < (safe_mul_func_int16_t_s_s(g_2[3], (&g_798 == (void*)0)))) && (&g_563 == ((*l_1708) = ((((*l_1509) = (((l_1690 == ((*l_1704) = (l_1700 != (void*)0))) , l_1705) & (*g_136))) >= 0x0657L) , l_1706[0][4])))), l_1637[2][1][4].f0)))
            { 
                uint8_t *l_1724 = &g_223.f0;
                (*g_563) = ((safe_div_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s((safe_rshift_func_int8_t_s_u((((safe_lshift_func_uint8_t_u_s((--(**l_1689)), (l_1719[3][1] == l_1720))) | (*g_563)) ^ l_1723), (++(*l_1724)))), (((*g_136) < (l_1727 |= 0x1F635439L)) & (safe_mul_func_int8_t_s_s(((safe_mul_func_int8_t_s_s((-4L), 252UL)) ^ (*g_625)), 1L))))), g_284.f2)) != 0x6EF7307630FDBD9ELL);
                (*g_798) = l_1732;
            }
            else
            { 
                uint8_t *l_1741 = &l_1732.f0;
                int32_t l_1744 = 0xE512580BL;
                const int32_t **l_1752 = &g_1748[3][2][2];
                int32_t l_1775[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_1775[i] = 9L;
                if (((((safe_div_func_uint64_t_u_u((((safe_mul_func_uint8_t_u_u(((safe_mod_func_uint32_t_u_u(((void*)0 != (*l_1720)), 1L)) , ((*l_1741) = ((**l_1689) ^= (safe_div_func_int64_t_s_s(1L, l_1657[0]))))), 0xEAL)) , (((l_1742[1][4][1] , l_1743) , g_284.f0) != l_1723)) == l_1744), l_1744)) ^ 0UL) > 254UL) & l_1744))
                { 
                    const int32_t **l_1745 = (void*)0;
                    const int32_t *l_1747 = &g_330;
                    const int32_t **l_1746[3][1];
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_1746[i][j] = &l_1747;
                    }
                    l_1656 = (g_330 |= (*g_563));
                    g_1748[3][2][2] = &g_1305;
                }
                else
                { 
                    int32_t l_1751[5] = {(-6L),(-6L),(-6L),(-6L),(-6L)};
                    int i;
                    (*g_798) = (*g_798);
                    l_1744 |= ((*g_563) = (((safe_div_func_int16_t_s_s(g_76[1], l_1751[1])) , (*g_563)) > l_1751[1]));
                }
                if ((*g_563))
                    continue;
                (*l_1752) = &g_1305;
                for (g_467.f1 = 0; (g_467.f1 < 36); ++g_467.f1)
                { 
                    int16_t l_1759 = 0xB474L;
                    union U4 l_1764 = {0xB18BD568L};
                    uint32_t *l_1767 = &g_1368.f3.f6;
                    uint32_t *l_1768 = &g_924;
                    int32_t l_1776 = 0xA7D57219L;
                    g_1748[1][1][1] = &g_2[3];
                    (*g_563) &= (((*g_1242) |= (safe_lshift_func_int16_t_s_s(g_67[0], 6))) & (safe_add_func_int16_t_s_s(l_1759, 65528UL)));
                    g_1157.f3.f3 = ((l_1776 = (safe_div_func_int32_t_s_s(((*g_563) = l_1657[2]), (safe_mul_func_int8_t_s_s((l_1764 , (safe_lshift_func_int8_t_s_u((*p_6), ((void*)0 != p_6)))), ((++(*l_1768)) , (((safe_lshift_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u((*g_1242), (*p_7))), 5)) <= l_1775[0]) <= (*p_9)))))))) , (*g_563));
                    (*g_563) |= ((safe_sub_func_int64_t_s_s(l_1759, (safe_sub_func_uint64_t_u_u(l_1764.f0, (~(****g_900)))))) ^ (safe_mul_func_uint8_t_u_u(0x87L, (safe_unary_minus_func_int16_t_s((safe_mul_func_uint8_t_u_u((*g_1242), l_1764.f0)))))));
                }
            }
            (*g_563) |= (safe_lshift_func_uint16_t_u_u(g_31, 7));
            g_1790 = l_1789;
            return l_1526;
        }
    }
    for (g_837.f5 = (-10); (g_837.f5 >= (-19)); g_837.f5--)
    { 
        uint16_t l_1796 = 0xB486L;
        int32_t l_1798 = 0L;
        uint32_t l_1803[5][1][3] = {{{0xCB2004B5L,0xA618C8DEL,0xA618C8DEL}},{{0xA618C8DEL,3UL,18446744073709551615UL}},{{0xCB2004B5L,3UL,0xCB2004B5L}},{{0x834063ECL,0xA618C8DEL,18446744073709551615UL}},{{0x834063ECL,0x834063ECL,0xA618C8DEL}}};
        int i, j, k;
        for (g_322 = 0; (g_322 != (-5)); g_322 = safe_sub_func_uint32_t_u_u(g_322, 5))
        { 
            int64_t *l_1797[6][5][3] = {{{&g_1416[0][1],&g_67[2],&g_67[1]},{&g_1416[0][2],&g_67[2],&g_67[4]},{(void*)0,&g_67[1],(void*)0},{&g_1416[0][2],(void*)0,&g_1416[0][1]},{&g_1416[0][1],&g_1416[0][0],&g_1416[0][0]}},{{&g_1416[0][0],&g_67[4],&g_1416[0][0]},{&g_67[2],(void*)0,&g_1416[0][1]},{&g_67[2],&g_67[2],(void*)0},{(void*)0,&g_1416[0][0],&g_67[4]},{(void*)0,&g_67[2],&g_67[1]}},{{&g_67[2],(void*)0,&g_1416[0][1]},{&g_67[4],&g_67[4],&g_67[2]},{&g_67[4],&g_1416[0][0],(void*)0},{&g_67[2],(void*)0,&g_1416[0][2]},{(void*)0,&g_67[1],&g_67[2]}},{{(void*)0,&g_67[2],&g_1416[0][2]},{&g_67[2],&g_67[2],(void*)0},{&g_67[2],&g_1416[0][2],&g_67[2]},{&g_1416[0][0],&g_1416[0][2],&g_1416[0][1]},{&g_1416[0][1],&g_67[2],&g_67[1]}},{{&g_1416[0][2],&g_67[2],&g_67[4]},{(void*)0,&g_67[1],(void*)0},{&g_1416[0][2],(void*)0,&g_1416[0][1]},{&g_1416[0][1],&g_1416[0][0],&g_1416[0][0]},{&g_1416[0][0],&g_67[4],&g_1416[0][0]}},{{&g_67[2],(void*)0,&g_1416[0][1]},{&g_67[2],&g_67[2],(void*)0},{(void*)0,&g_1416[0][0],&g_67[4]},{(void*)0,&g_67[2],&g_67[2]},{(void*)0,&g_1416[0][0],&g_67[2]}}};
            int32_t l_1804 = 0x02E1E4EBL;
            int32_t *l_1805[7][5][2] = {{{(void*)0,&g_284.f3},{&l_1656,&g_2[3]},{&g_2[3],&l_1656},{&g_284.f3,(void*)0},{&g_284.f3,&l_1656}},{{&g_2[3],&g_2[3]},{&l_1656,&g_284.f3},{(void*)0,&g_284.f3},{&l_1656,&g_2[3]},{&g_2[3],&l_1656}},{{&g_284.f3,(void*)0},{&g_284.f3,&l_1656},{&g_2[3],&g_2[3]},{&l_1656,&g_284.f3},{(void*)0,&g_284.f3}},{{&l_1656,&g_2[3]},{&g_2[3],&l_1656},{&g_284.f3,(void*)0},{&g_284.f3,&l_1656},{&g_2[3],&g_2[3]}},{{&l_1656,&g_284.f3},{(void*)0,&g_284.f3},{&l_1656,&g_2[3]},{&g_2[3],&l_1656},{&g_284.f3,(void*)0}},{{&g_284.f3,&l_1656},{&g_2[3],&g_2[3]},{&l_1656,&g_284.f3},{(void*)0,&g_284.f3},{&l_1656,&g_2[3]}},{{&g_2[3],&l_1656},{&g_284.f3,(void*)0},{&g_284.f3,&l_1656},{&g_2[3],&g_2[3]},{&l_1656,&g_284.f3}}};
            int i, j, k;
            l_1585 = ((*g_563) &= ((l_1798 &= l_1796) ^ ((0xD675L <= g_1372) & (((safe_lshift_func_uint8_t_u_u(((*g_136) < l_1657[0]), 5)) > (safe_mod_func_int8_t_s_s((l_1526 , ((l_15 , l_1803[3][0][2]) >= 18446744073709551613UL)), l_1803[3][0][2]))) <= l_1804))));
        }
    }
    return l_15.f0;
}



static int8_t ** func_17(int8_t * const  p_18)
{ 
    uint16_t l_21 = 65532UL;
    int32_t l_28 = 0x27649690L;
    int32_t l_29 = 3L;
    int32_t l_30[1][3];
    const struct S0 *l_1488[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    uint16_t *l_1491 = &g_1460;
    uint64_t *l_1496[6][7][5] = {{{&g_987,&g_987,&g_987,&g_987,&g_987},{&g_121,&g_987,&g_987,(void*)0,(void*)0},{&g_987,(void*)0,&g_987,&g_987,&g_121},{&g_987,&g_987,&g_121,&g_987,&g_121},{&g_987,&g_987,&g_987,&g_987,&g_987},{&g_121,&g_987,&g_121,&g_121,&g_987},{&g_987,(void*)0,&g_987,(void*)0,&g_987}},{{&g_987,&g_987,&g_987,&g_121,(void*)0},{&g_121,&g_987,&g_987,&g_987,&g_987},{(void*)0,&g_121,&g_121,&g_987,(void*)0},{(void*)0,&g_987,&g_987,&g_987,&g_987},{(void*)0,(void*)0,&g_987,(void*)0,&g_987},{(void*)0,&g_987,&g_121,&g_987,&g_987},{(void*)0,&g_121,(void*)0,&g_987,&g_121}},{{&g_121,&g_987,(void*)0,&g_987,&g_121},{&g_987,(void*)0,(void*)0,&g_987,(void*)0},{&g_987,&g_987,(void*)0,&g_121,&g_987},{&g_121,&g_121,(void*)0,&g_121,&g_121},{&g_987,&g_987,&g_121,&g_121,&g_987},{&g_987,&g_987,&g_987,&g_987,&g_987},{&g_987,(void*)0,&g_987,&g_987,&g_987}},{{&g_121,&g_987,&g_121,&g_987,&g_121},{&g_987,&g_987,&g_987,&g_987,&g_987},{&g_121,&g_121,(void*)0,&g_987,&g_987},{&g_987,&g_121,&g_987,(void*)0,&g_987},{(void*)0,&g_121,&g_121,&g_987,&g_987},{&g_987,&g_987,&g_987,&g_987,&g_987},{&g_987,(void*)0,&g_121,&g_987,&g_121}},{{&g_121,(void*)0,&g_987,(void*)0,&g_121},{(void*)0,&g_987,(void*)0,&g_987,&g_987},{&g_987,&g_987,&g_987,&g_987,&g_987},{&g_987,&g_121,&g_987,&g_987,&g_987},{(void*)0,&g_987,&g_121,(void*)0,&g_121},{&g_987,&g_987,(void*)0,&g_987,&g_121},{(void*)0,&g_987,&g_987,&g_987,&g_987}},{{&g_987,&g_121,&g_987,&g_121,&g_987},{&g_987,&g_987,(void*)0,&g_987,&g_987},{(void*)0,&g_987,&g_987,(void*)0,&g_987},{&g_121,&g_987,(void*)0,&g_987,&g_987},{&g_987,&g_121,&g_987,&g_121,&g_987},{&g_987,&g_987,&g_987,&g_987,&g_987},{(void*)0,&g_987,(void*)0,(void*)0,&g_987}}};
    int32_t l_1497[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_30[i][j] = 0xE65FBC01L;
    }
    for (g_12 = 4; (g_12 >= 2); g_12 -= 1)
    { 
        uint64_t l_22 = 0UL;
        int32_t *l_23 = &g_24;
        int32_t *l_25 = &g_24;
        int32_t *l_26 = &g_24;
        int32_t *l_27[7];
        int i;
        for (i = 0; i < 7; i++)
            l_27[i] = &g_24;
        for (g_16.f0 = 1; (g_16.f0 <= 6); g_16.f0 += 1)
        { 
            int8_t **l_20 = &g_11[5];
            return l_20;
        }
        (*l_23) |= (l_21 & l_22);
        g_33++;
        for (g_33 = 2; (g_33 <= 6); g_33 += 1)
        { 
            union U4 l_45 = {0x458230B5L};
            const int8_t *l_1485 = &g_649;
            const int8_t **l_1484 = &l_1485;
            (*l_23) &= g_32;
            l_29 |= (((*l_1484) = func_36(func_39(func_43(l_45), l_26, (*l_26)), g_76[1])) != (void*)0);
        }
    }
    l_29 = (safe_add_func_int64_t_s_s((((void*)0 == l_1488[4]) != ((*g_219) = (l_1497[1] ^= ((l_29 | (safe_lshift_func_uint16_t_u_s(((*l_1491) = 1UL), 3))) | ((((safe_div_func_int16_t_s_s(((((*g_563) &= (1UL >= l_21)) != (((*g_798) , 4294967294UL) <= l_28)) , 6L), l_28)) & l_28) >= (-6L)) >= l_30[0][1]))))), g_833));
    return (**g_900);
}



static int8_t * func_36(union U3  p_37, uint32_t  p_38)
{ 
    union U3 ****l_991 = (void*)0;
    int32_t l_998 = 0L;
    int32_t l_1034 = 2L;
    int32_t l_1043 = 1L;
    int32_t l_1047 = 0x2E5EB19BL;
    int32_t l_1048 = 0x9B5E47AAL;
    int32_t l_1052[3][2][3] = {{{0x8FB03276L,0x8FB03276L,0x1D4CA9CFL},{0L,0L,0xB9F8365AL}},{{0x8FB03276L,0x8FB03276L,0x1D4CA9CFL},{0L,0L,0xB9F8365AL}},{{0x8FB03276L,0x8FB03276L,0x1D4CA9CFL},{0L,0L,0xB9F8365AL}}};
    int32_t *l_1081 = &l_998;
    int16_t *l_1083 = (void*)0;
    int8_t *l_1104 = &g_12;
    uint32_t l_1123 = 18446744073709551615UL;
    uint64_t **l_1140 = &g_219;
    uint64_t ***l_1139 = &l_1140;
    union U4 l_1184 = {4294967287UL};
    struct S0 l_1195 = {0x79L};
    struct S0 l_1220 = {1UL};
    uint8_t *l_1241[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
    uint32_t ***l_1264[1];
    union U2 *l_1265 = &g_1157;
    const int32_t *l_1306 = &l_1047;
    union U2 * const *l_1370 = &l_1265;
    union U2 * const **l_1369[7][4] = {{&l_1370,(void*)0,&l_1370,(void*)0},{&l_1370,(void*)0,&l_1370,(void*)0},{&l_1370,(void*)0,&l_1370,(void*)0},{&l_1370,(void*)0,&l_1370,(void*)0},{&l_1370,(void*)0,&l_1370,(void*)0},{&l_1370,(void*)0,&l_1370,(void*)0},{&l_1370,(void*)0,&l_1370,(void*)0}};
    uint64_t l_1376 = 18446744073709551615UL;
    uint64_t l_1389 = 0xEB2F287A2EFDAC4CLL;
    uint16_t l_1392[7] = {65535UL,65535UL,65535UL,65535UL,65535UL,65535UL,65535UL};
    uint8_t l_1399 = 249UL;
    int64_t *l_1422 = &g_67[2];
    union U4 **l_1436 = &g_936;
    int8_t * const **l_1437 = (void*)0;
    uint16_t l_1456[7] = {65535UL,65535UL,65535UL,65535UL,65535UL,65535UL,65535UL};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1264[i] = (void*)0;
    for (g_435 = 0; g_435 < 1; g_435 += 1)
    {
        g_260[g_435] = (void*)0;
    }
    if (((void*)0 == l_991))
    { 
        int8_t *l_992 = &g_31;
        int16_t *l_993 = &g_144.f0;
        union U3 ****l_999 = &g_210[0];
        int32_t l_1000 = (-1L);
        for (g_119 = 0; (g_119 <= 4); g_119 += 1)
        { 
            return l_992;
        }
        (*g_563) = (((void*)0 != &g_67[2]) && ((*l_993) = (((-3L) | 1UL) || p_38)));
        l_1000 &= (p_38 && (safe_rshift_func_int8_t_s_u(((safe_rshift_func_uint8_t_u_u(g_837.f5, 1)) > l_998), (l_991 == l_999))));
    }
    else
    { 
        int16_t l_1001 = 0xC993L;
        int32_t l_1032 = 0L;
        int32_t l_1033 = (-1L);
        int32_t l_1035 = 0x696E7709L;
        int32_t l_1038 = 1L;
        int32_t l_1041 = 0xD7218B25L;
        int32_t l_1042 = 0L;
        int32_t l_1045 = 7L;
        int32_t l_1049 = 0x3B4F0735L;
        int32_t l_1050 = 1L;
        int32_t l_1051 = (-9L);
        int32_t l_1054 = (-1L);
        int32_t l_1055 = 0x152246D7L;
        int32_t l_1056 = 0x5D5183AFL;
        uint32_t l_1057[3];
        uint64_t l_1061 = 18446744073709551615UL;
        int64_t *l_1065[5] = {&g_67[2],&g_67[2],&g_67[2],&g_67[2],&g_67[2]};
        int64_t * const *l_1064 = &l_1065[0];
        struct S0 l_1076 = {0x71L};
        int32_t *l_1082[6] = {&l_1045,&l_1045,&l_1045,&l_1045,&l_1045,&l_1045};
        union U3 ***l_1132 = (void*)0;
        uint16_t l_1143 = 0UL;
        union U2 *l_1156[1];
        union U2 **l_1155[3];
        union U2 ***l_1154 = &l_1155[1];
        union U3 **l_1182 = &g_212;
        uint8_t *l_1239 = &l_1195.f0;
        struct S0 **l_1243[6][3] = {{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0}};
        uint16_t l_1280 = 65535UL;
        union U4 l_1351[2][3][2] = {{{{4294967295UL},{4294967295UL}},{{4294967295UL},{4294967295UL}},{{4294967295UL},{4294967295UL}}},{{{4294967295UL},{4294967295UL}},{{4294967295UL},{4294967295UL}},{{4294967295UL},{4294967295UL}}}};
        uint64_t l_1439 = 0xDB3D23F15ECE44FALL;
        uint64_t l_1481[4][7][6] = {{{0x5E410992956CAAD5LL,0x5E410992956CAAD5LL,0xDF8F4B3695DDC75ELL,0UL,0UL,0xD52B20155854A23DLL},{0x2A042B626283EB62LL,0x495C2D04ECE1984ALL,0x5E209B160C3B7807LL,18446744073709551615UL,1UL,0xDF8F4B3695DDC75ELL},{18446744073709551615UL,0x2A042B626283EB62LL,0x5E209B160C3B7807LL,0xB9A5E09F0A2ADE8FLL,0x5E410992956CAAD5LL,0xD52B20155854A23DLL},{0x067D488906C39AE0LL,0xB9A5E09F0A2ADE8FLL,0xDF8F4B3695DDC75ELL,0x2F24EB2B5B19D0D7LL,0x5E209B160C3B7807LL,18446744073709551615UL},{0x2F24EB2B5B19D0D7LL,0x5E209B160C3B7807LL,18446744073709551615UL,0xD52B20155854A23DLL,6UL,0x5E410992956CAAD5LL},{0xADFE94FC4CF7B358LL,0xF61A36FF27D42D17LL,0x09CC6357F2F5BC19LL,0x0F03542AA5F14359LL,0UL,0x45E08A9D29D264FALL},{0UL,0x5202D28F284EC45CLL,0UL,0xADFE94FC4CF7B358LL,0UL,0x5202D28F284EC45CLL}},{{0xBC9950F2739FA706LL,0x0F03542AA5F14359LL,0x71D7CE9495FE7696LL,1UL,1UL,18446744073709551608UL},{6UL,0xBAD81526A0F8F1FALL,0x98F5B209519417B0LL,0xC6B555639D929955LL,9UL,0xB9A5E09F0A2ADE8FLL},{0x45E08A9D29D264FALL,0xBAD81526A0F8F1FALL,0x68B5B850EF1980EDLL,0x5E209B160C3B7807LL,1UL,0UL},{18446744073709551615UL,0x0F03542AA5F14359LL,1UL,0x71D7CE9495FE7696LL,0UL,0x98F5B209519417B0LL},{18446744073709551615UL,0x5202D28F284EC45CLL,0UL,0xBAD81526A0F8F1FALL,0UL,0UL},{8UL,0xF61A36FF27D42D17LL,1UL,4UL,6UL,0x5E209B160C3B7807LL},{0x0F03542AA5F14359LL,0x5E209B160C3B7807LL,0x067D488906C39AE0LL,0x067D488906C39AE0LL,0x5E209B160C3B7807LL,0x0F03542AA5F14359LL}},{{0x2BDD2099E0152C5ALL,0xB9A5E09F0A2ADE8FLL,0xF61A36FF27D42D17LL,18446744073709551615UL,0x5E410992956CAAD5LL,0xBC9950F2739FA706LL},{1UL,0x2A042B626283EB62LL,0x45E08A9D29D264FALL,0UL,1UL,1UL},{1UL,0x495C2D04ECE1984ALL,0UL,18446744073709551615UL,0UL,0x2A042B626283EB62LL},{0x2BDD2099E0152C5ALL,0x5E410992956CAAD5LL,18446744073709551615UL,0x067D488906C39AE0LL,0x68B5B850EF1980EDLL,0x09CC6357F2F5BC19LL},{0x0F03542AA5F14359LL,8UL,0x2F24EB2B5B19D0D7LL,4UL,1UL,0xADFE94FC4CF7B358LL},{8UL,0UL,0x2BDD2099E0152C5ALL,0xBAD81526A0F8F1FALL,4UL,0UL},{18446744073709551615UL,0x71D7CE9495FE7696LL,4UL,0x71D7CE9495FE7696LL,18446744073709551615UL,18446744073709551615UL}},{{18446744073709551615UL,0xC6B555639D929955LL,0x5E410992956CAAD5LL,0x5E209B160C3B7807LL,0xBAD81526A0F8F1FALL,0xF61A36FF27D42D17LL},{0x45E08A9D29D264FALL,0UL,0xB9A5E09F0A2ADE8FLL,0xC6B555639D929955LL,0xBC9950F2739FA706LL,0xF61A36FF27D42D17LL},{6UL,0x2F24EB2B5B19D0D7LL,0x5E410992956CAAD5LL,1UL,0x495C2D04ECE1984ALL,18446744073709551615UL},{0xBC9950F2739FA706LL,0x68B5B850EF1980EDLL,4UL,0xADFE94FC4CF7B358LL,0x2F24EB2B5B19D0D7LL,0UL},{0UL,18446744073709551615UL,0x2BDD2099E0152C5ALL,0x0F03542AA5F14359LL,0x45E08A9D29D264FALL,0xADFE94FC4CF7B358LL},{0xADFE94FC4CF7B358LL,0x9DD3AAE62C7B5586LL,0x2F24EB2B5B19D0D7LL,0xD52B20155854A23DLL,0x09CC6357F2F5BC19LL,0x09CC6357F2F5BC19LL},{0x2F24EB2B5B19D0D7LL,18446744073709551615UL,18446744073709551615UL,0x2F24EB2B5B19D0D7LL,0UL,0x2A042B626283EB62LL}}};
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_1057[i] = 0xA92FC0CAL;
        for (i = 0; i < 1; i++)
            l_1156[i] = &g_1157;
        for (i = 0; i < 3; i++)
            l_1155[i] = &l_1156[0];
    }
    return (**g_901);
}



static union U3  func_39(int32_t * p_40, int32_t * p_41, uint64_t  p_42)
{ 
    int8_t *l_913 = &g_839;
    int32_t l_914[3][7][1];
    union U3 l_923 = {0x1772L};
    int64_t *l_925 = &g_32;
    int8_t ****l_926 = &g_901;
    const union U2 l_952 = {0};
    const union U4 *l_956 = &g_467;
    const union U4 **l_955 = &l_956;
    union U2 *l_980 = (void*)0;
    union U2 **l_979 = &l_980;
    struct S0 l_990 = {0xEDL};
    int i, j, k;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 1; k++)
                l_914[i][j][k] = 0x04C0F002L;
        }
    }
    for (g_322 = 0; (g_322 >= (-1)); --g_322)
    { 
        return (****g_428);
    }
lbl_983:
    (*g_798) = (((g_900 != ((safe_mod_func_int32_t_s_s(((*p_41) = (*g_563)), (safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((((safe_sub_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u(((void*)0 != l_913), l_914[1][2][0])), (((((*l_925) = (safe_mul_func_int16_t_s_s(((safe_mod_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((((((**g_211) , l_923) , l_923.f0) > g_924) >= l_923.f0), 2)), l_914[1][2][0])) ^ 0x4A2F8825L), 65535UL))) , 0UL) <= 0L) > (*p_40)))) <= l_914[1][2][0]) >= l_914[0][6][0]), 15)), 4)))) , l_926)) != p_42) , (*g_798));
    for (g_330 = 0; (g_330 < 21); ++g_330)
    { 
        union U4 *l_932 = (void*)0;
        union U3 l_938 = {0x5316L};
        uint8_t *l_953 = (void*)0;
        uint8_t *l_954 = &g_16.f0;
        int32_t l_974[2];
        int i;
        for (i = 0; i < 2; i++)
            l_974[i] = 0x8F9C34FDL;
        for (g_32 = 0; (g_32 >= 11); g_32 = safe_add_func_uint16_t_u_u(g_32, 8))
        { 
            uint64_t l_931 = 0xAEFA623C8E4D0B43LL;
            union U4 **l_933 = (void*)0;
            union U4 **l_934 = &l_932;
            union U4 **l_935 = (void*)0;
            if (l_931)
                break;
            g_936 = ((*l_934) = l_932);
            for (g_284.f0 = 0; (g_284.f0 <= 4); g_284.f0 += 1)
            { 
                return l_938;
            }
        }
        if ((safe_mul_func_int16_t_s_s(((((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s(l_938.f0, 15)), l_914[1][2][0])) , ((safe_div_func_uint32_t_u_u(((l_914[1][2][0] &= 1L) && ((((+((*l_954) = (p_42 > (safe_add_func_uint16_t_u_u(((0x5195L && l_923.f0) , (((safe_mod_func_int64_t_s_s((l_952 , g_12), (-4L))) <= l_914[1][2][0]) && 1UL)), l_938.f0))))) , l_955) == &l_956) && p_42)), p_42)) | g_839)) < 0xE7A0CE5AF68FE88ALL) >= l_938.f0), 1L)))
        { 
            uint32_t l_976 = 18446744073709551612UL;
            int32_t **l_984 = &g_625;
            for (g_284.f5 = 1; (g_284.f5 <= 4); g_284.f5 += 1)
            { 
                int16_t l_981 = 0L;
                int32_t l_982[5] = {0x7E4119F9L,0x7E4119F9L,0x7E4119F9L,0x7E4119F9L,0x7E4119F9L};
                int i;
                for (g_121 = 0; (g_121 <= 4); g_121 += 1)
                { 
                    uint64_t *l_971 = &g_144.f2;
                    uint64_t *l_972 = &l_923.f2;
                    uint64_t *l_973 = &g_144.f2;
                    uint64_t *l_975[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    int i;
                    l_982[2] &= (g_88[g_121] = (((safe_lshift_func_uint8_t_u_s(0x05L, 6)) | (safe_add_func_uint32_t_u_u(g_67[g_284.f5], g_88[g_284.f5]))) >= (l_938.f0 == (safe_lshift_func_uint8_t_u_s((((safe_rshift_func_int16_t_s_u(0xA2E3L, 1)) | ((safe_sub_func_int8_t_s_s(((safe_sub_func_uint64_t_u_u((((((*g_836) , ((safe_lshift_func_int16_t_s_u(((++l_976) , p_42), g_24)) != g_837.f2)) , l_979) != (void*)0) , g_467.f0), l_981)) > 0xA253D4E8L), l_981)) <= g_24)) == g_67[g_284.f5]), p_42)))));
                    (*p_41) |= (-2L);
                    (*l_955) = (*l_955);
                }
                return (*g_212);
            }
            if (l_923.f0)
                goto lbl_983;
            (*l_984) = func_43((**l_955));
            for (g_223.f0 = 0; (g_223.f0 != 16); g_223.f0 = safe_add_func_int8_t_s_s(g_223.f0, 2))
            { 
                (*g_563) = (*p_40);
                (*l_984) = func_43(g_937[3][0][0]);
                ++g_987;
            }
            return l_938;
        }
        else
        { 
            p_41 = (((*g_798) = l_990) , (void*)0);
            return l_923;
        }
    }
    return l_923;
}



static int32_t * func_43(union U4  p_44)
{ 
    int32_t l_47 = 1L;
    union U3 l_64 = {-1L};
    int8_t *l_65 = (void*)0;
    const int8_t *l_66 = &g_12;
    int32_t l_68 = 8L;
    uint32_t *l_69 = &g_70;
    uint32_t *l_73[7] = {&g_74[1][1],&g_74[1][1],&g_74[1][1],&g_74[1][1],&g_74[1][1],&g_74[1][1],&g_74[1][1]};
    uint16_t *l_75[2];
    int32_t l_77 = 0L;
    int32_t *l_78 = (void*)0;
    int32_t l_79 = 0L;
    int32_t *l_80[6][5] = {{&g_2[3],&g_2[3],&g_2[3],&g_2[3],&g_2[3]},{(void*)0,&g_24,&g_2[1],&g_2[1],&g_24},{&g_2[3],&g_2[3],&g_2[3],&g_2[3],&g_2[3]},{(void*)0,&g_24,&g_2[1],&g_2[1],&g_24},{&g_2[3],&g_2[3],&g_2[3],&g_2[3],&g_2[3]},{(void*)0,&g_24,&g_2[1],&g_2[1],&g_24}};
    union U3 l_593 = {0x021EL};
    int16_t l_842 = 0xA926L;
    uint64_t * const * const l_870[5] = {&g_219,&g_219,&g_219,&g_219,&g_219};
    union U2 **l_877[6];
    int32_t *l_896 = &g_2[3];
    int i, j;
    for (i = 0; i < 2; i++)
        l_75[i] = &g_76[1];
    for (i = 0; i < 6; i++)
        l_877[i] = (void*)0;
    return &g_2[2];
}



static uint16_t  func_50(uint32_t  p_51, union U3  p_52)
{ 
    uint8_t l_596 = 255UL;
    int32_t *l_600 = &g_88[0];
    int16_t l_603 = 0x25CBL;
    int32_t l_635 = (-1L);
    uint64_t l_637 = 0UL;
    uint32_t ***l_638 = (void*)0;
    int32_t l_681[7];
    union U4 l_717 = {1UL};
    union U3 **l_730 = &g_212;
    struct S0 l_767 = {250UL};
    uint16_t l_825 = 0xF19DL;
    struct S1 *l_835[1];
    struct S1 **l_834[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
    int32_t **l_838 = &g_625;
    int i;
    for (i = 0; i < 7; i++)
        l_681[i] = 0xB8CB4B5FL;
    for (i = 0; i < 1; i++)
        l_835[i] = (void*)0;
    if (((safe_mul_func_uint8_t_u_u((l_596 >= (g_223 , (g_467 , (safe_unary_minus_func_int32_t_s((safe_mul_func_int16_t_s_s(8L, ((&g_330 == l_600) > (safe_mod_func_uint16_t_u_u(g_2[3], (*l_600))))))))))), 0x2AL)) & l_603))
    { 
        const int64_t l_604 = 0x026AA75E02A17D2CLL;
        int8_t l_619 = 0x25L;
        int32_t l_623 = (-1L);
        uint64_t l_660 = 0x41C934503E98564FLL;
        int32_t l_675 = 1L;
        int32_t l_676 = 1L;
        int32_t l_678 = (-1L);
        int32_t l_679 = 0x3F987682L;
        int32_t l_680 = (-6L);
        int32_t l_682 = 0x4C22AAA7L;
        uint64_t l_706[3][6];
        uint8_t l_737 = 0xB3L;
        const struct S0 l_745 = {6UL};
        int32_t *l_749 = &g_88[1];
        struct S1 l_754 = {0xADFEL,0x5577L,0x084AL,-6L,4294967286UL,0xC0D5L,18446744073709551611UL};
        struct S0 l_762 = {0x83L};
        union U2 *l_790 = (void*)0;
        union U2 **l_789 = &l_790;
        int8_t l_819 = (-4L);
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 6; j++)
                l_706[i][j] = 3UL;
        }
        if (p_51)
        { 
            (*l_600) = ((p_51 | 18446744073709551613UL) < 1L);
        }
        else
        { 
            uint32_t *l_605 = (void*)0;
            int32_t l_612 = (-1L);
            int32_t l_640 = (-1L);
            int32_t l_641 = 0xD9180A67L;
            uint64_t l_642 = 1UL;
            int32_t l_677[6] = {1L,0x0DDD1393L,0x0DDD1393L,1L,0x0DDD1393L,0x0DDD1393L};
            int32_t *l_693 = &g_88[0];
            union U4 l_793 = {0x340C9EA1L};
            struct S0 *l_797 = (void*)0;
            struct S0 **l_796[7];
            int i;
            for (i = 0; i < 7; i++)
                l_796[i] = &l_797;
        }
        for (l_682 = 9; (l_682 == (-20)); --l_682)
        { 
            int16_t *l_817 = (void*)0;
            uint8_t *l_818[5][1][3] = {{{&l_762.f0,&l_762.f0,&l_762.f0}},{{&l_596,&l_596,&l_596}},{{&l_762.f0,&l_762.f0,&l_762.f0}},{{&l_596,&l_596,&l_596}},{{&l_762.f0,&l_762.f0,&l_762.f0}}};
            int i, j, k;
            l_681[5] = (safe_lshift_func_uint16_t_u_u(((((*l_749) = (((0x08ECL < ((safe_add_func_int32_t_s_s(((l_767 = (*g_798)) , (~((((((*g_625) |= p_52.f0) == (p_52.f0 == 0x6BL)) && (g_223.f0 &= (((safe_mod_func_int8_t_s_s((safe_mod_func_int32_t_s_s((safe_sub_func_int8_t_s_s(((safe_add_func_int64_t_s_s(((void*)0 == l_817), 0xE5154603538AAD68LL)) ^ p_51), (*l_600))), p_52.f0)), (*l_600))) & 1UL) , p_52.f0))) , g_234) , p_52.f0))), 0UL)) < l_819)) ^ (*l_600)) != p_52.f0)) <= 1L) || (*l_600)), g_16.f0));
            return p_52.f0;
        }
    }
    else
    { 
        uint64_t l_824 = 18446744073709551615UL;
        for (g_31 = 0; (g_31 >= 0); g_31 -= 1)
        { 
            union U2 l_822 = {0};
            int32_t l_823[6] = {0L,0x92C2BC2AL,0x92C2BC2AL,0L,0x92C2BC2AL,0x92C2BC2AL};
            int i;
            l_825 = ((safe_div_func_int64_t_s_s((l_822 , (g_467 , (g_67[2] = 0L))), l_823[3])) , ((l_824 ^ g_435) == ((*l_600) , g_24)));
            return p_52.f0;
        }
    }
    (*g_625) &= (((((((safe_add_func_int8_t_s_s(((*l_600) < (((g_322 & ((safe_add_func_int32_t_s_s(((&l_717 != &l_717) == ((l_767 , ((~(safe_lshift_func_uint16_t_u_u(((((0x1BL & ((g_67[4] && g_223.f0) >= (*l_600))) ^ p_52.f0) | 6L) >= p_51), 9))) <= (*l_600))) || g_67[2])), (*g_136))) , (*l_600))) | g_67[0]) , g_284.f3)), 246UL)) || g_833) > 0UL) & p_52.f0) | (**g_81)) , (-6L)) | 0L);
    g_836 = (void*)0;
    (*l_838) = &l_681[5];
    return (*l_600);
}



static uint32_t  func_57(int32_t  p_58, int8_t * const * p_59, uint32_t  p_60, int8_t ** const  p_61)
{ 
    int32_t *l_83 = &g_24;
    int32_t *l_84 = &g_24;
    int32_t *l_85 = &g_24;
    int32_t *l_86[6][5] = {{&g_2[3],&g_24,(void*)0,&g_24,&g_2[1]},{&g_24,&g_24,(void*)0,&g_2[3],(void*)0},{&g_2[1],&g_2[1],&g_24,&g_2[3],&g_2[2]},{&g_24,&g_2[2],(void*)0,&g_2[3],&g_2[3]},{&g_2[3],(void*)0,&g_2[3],&g_2[3],(void*)0},{(void*)0,&g_2[2],&g_24,&g_24,(void*)0}};
    int64_t l_87[7] = {0xA9CADD72F777BDFFLL,0xA9CADD72F777BDFFLL,0xA9CADD72F777BDFFLL,0xA9CADD72F777BDFFLL,0xA9CADD72F777BDFFLL,0xA9CADD72F777BDFFLL,0xA9CADD72F777BDFFLL};
    uint16_t l_89 = 65533UL;
    int32_t **l_92 = &l_86[0][3];
    uint32_t *l_116 = &g_70;
    const uint8_t l_124 = 250UL;
    union U4 l_139 = {4294967289UL};
    union U3 *l_143 = &g_144;
    union U2 l_148 = {0};
    uint32_t l_180 = 18446744073709551609UL;
    struct S0 l_221[5] = {{1UL},{1UL},{1UL},{1UL},{1UL}};
    union U2 l_417 = {0};
    union U3 ****l_426[4][4][1];
    union U3 ***** const l_425 = &l_426[1][0][0];
    union U3 *****l_430 = &l_426[1][0][0];
    int64_t l_444 = 0xDD2C94EF5D281038LL;
    uint32_t l_454 = 4UL;
    struct S1 l_486 = {0L,0x3316L,0L,-9L,3UL,6L,0UL};
    int32_t l_503 = (-1L);
    uint32_t l_504 = 0x375F7998L;
    const int16_t * const l_586 = &g_284.f2;
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
                l_426[i][j][k] = &g_210[5];
        }
    }
lbl_515:
    ++l_89;
    (*l_92) = &g_2[3];
    for (g_16.f0 = 0; (g_16.f0 < 38); g_16.f0 = safe_add_func_int16_t_s_s(g_16.f0, 1))
    { 
        uint32_t l_101 = 5UL;
        uint32_t *l_115[6][4] = {{&g_70,&g_70,&g_70,&g_70},{&g_70,&g_70,&g_70,&g_70},{&g_70,&g_70,&g_70,&g_70},{&g_70,&g_70,&g_70,&g_70},{&g_70,&g_70,&g_70,&g_70},{&g_70,&g_70,&g_70,&g_70}};
        uint32_t **l_114 = &l_115[1][2];
        int8_t *l_117 = &g_31;
        int16_t *l_118 = &g_119;
        uint64_t *l_120 = &g_121;
        uint32_t l_137 = 0x4F05509CL;
        int32_t l_154 = 0xA43F8495L;
        int32_t l_157 = 5L;
        int32_t l_159[6][2] = {{(-1L),1L},{(-1L),(-1L)},{1L,(-1L)},{(-1L),1L},{(-1L),(-1L)},{1L,(-1L)}};
        int16_t l_179 = 0x3981L;
        int16_t *l_187 = &g_119;
        uint32_t l_243 = 2UL;
        union U2 **l_277 = (void*)0;
        int64_t l_300 = 0x13447BCE47EAB302LL;
        uint32_t l_331 = 1UL;
        int64_t l_334 = 5L;
        uint32_t l_335 = 4294967292UL;
        uint16_t l_362 = 0xD2D8L;
        union U3 l_365 = {0x8342L};
        uint32_t l_387[7] = {0x05943528L,0UL,0UL,0x05943528L,0UL,0UL,0x05943528L};
        uint8_t l_418 = 249UL;
        union U4 *l_466 = &g_467;
        int i, j;
        g_88[1] &= (((safe_add_func_int32_t_s_s((safe_add_func_uint16_t_u_u((((*l_83) = (((*l_120) = (safe_add_func_int8_t_s_s((((l_101 != (safe_div_func_uint16_t_u_u((((*l_118) = (safe_div_func_uint8_t_u_u(l_101, (safe_add_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(((safe_div_func_int16_t_s_s(0x6FCAL, g_2[5])) <= (safe_rshift_func_int8_t_s_s(((*l_117) ^= ((((*l_114) = &l_101) == l_116) & 3UL)), 5))), l_101)), g_33))))) >= l_101), p_60))) && l_101) , 0x90L), 0x64L))) & (*l_85))) >= g_74[1][1]), 1UL)), (-1L))) != p_60) ^ 0L);
    }
    for (g_330 = 0; (g_330 >= 0); g_330 -= 1)
    { 
        uint32_t l_498[3];
        int32_t l_508[5][1][1] = {{{0xDA7A95B4L}},{{1L}},{{0xDA7A95B4L}},{{1L}},{{0xDA7A95B4L}}};
        union U4 *l_510 = &g_467;
        int16_t l_548 = 0x891DL;
        const int16_t l_560 = (-5L);
        struct S0 l_571 = {248UL};
        int16_t *l_587 = &l_417.f3.f0;
        uint32_t l_590 = 0xCB60B8C2L;
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_498[i] = 0UL;
        (*l_84) &= p_58;
        for (g_16.f0 = 1; (g_16.f0 <= 4); g_16.f0 += 1)
        { 
            uint64_t l_493[3];
            int32_t l_537 = 0x4A8CAA78L;
            int32_t l_539 = 0xC2AF8674L;
            int32_t l_542 = 0xC68C47A0L;
            int32_t l_543 = 0L;
            int32_t l_545 = 0x4642FA6EL;
            int32_t l_547 = (-4L);
            int32_t l_549 = 5L;
            union U3 l_566 = {1L};
            uint8_t *l_574 = (void*)0;
            int64_t *l_575 = &l_87[5];
            int i;
            for (i = 0; i < 3; i++)
                l_493[i] = 18446744073709551609UL;
            (*l_83) |= (safe_div_func_uint8_t_u_u((p_58 != p_58), (safe_mul_func_int16_t_s_s((((~l_493[0]) == (safe_mul_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(((l_221[g_16.f0] = l_221[(g_330 + 2)]) , (((l_498[2] , (safe_add_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u(((void*)0 == &l_86[0][3]), 0x8F9CL)), l_498[1]))) , l_503) , g_74[1][1])), l_504)), 0x1DF7L))) >= 0UL), g_67[2]))));
            if (p_58)
                break;
            if (p_58)
            { 
                int8_t *l_507 = (void*)0;
                int32_t l_511 = (-2L);
                struct S0 l_512 = {0UL};
                struct S0 *l_513 = &l_221[3];
                struct S1 l_519 = {0xD96EL,0xDFF3L,0L,0x02A8D5DFL,0UL,-8L,0x015C741FL};
                int32_t l_544 = 0L;
                int32_t l_546 = 0x936F5E38L;
                uint16_t l_550 = 0xF7A1L;
                int64_t l_561 = 0x326A47E8BC910BC7LL;
                l_511 = (((l_508[2][0][0] = (*l_85)) <= (+(3L && 0xFF5BB275L))) && (l_510 == &g_467));
                (*l_513) = l_512;
                for (l_512.f0 = 0; (l_512.f0 <= 0); l_512.f0 += 1)
                { 
                    union U4 **l_514 = &l_510;
                    const union U2 **l_516 = &g_260[0];
                    int32_t l_517 = 0xC6F81391L;
                    int i;
                    (*l_514) = l_510;
                    if (p_60)
                        goto lbl_515;
                    (*l_516) = g_260[l_512.f0];
                    if (l_517)
                        continue;
                }
                for (g_284.f5 = 0; (g_284.f5 <= 0); g_284.f5 += 1)
                { 
                    uint16_t *l_522[4][2][7] = {{{(void*)0,&g_284.f1,&g_76[1],&l_486.f1,&g_76[1],&g_76[1],&l_486.f1},{&g_33,(void*)0,&g_33,&g_284.f1,&l_486.f1,&g_33,&l_486.f1}},{{&l_486.f1,(void*)0,&g_33,&g_76[1],(void*)0,&l_486.f1,&g_76[1]},{&g_76[1],&l_89,&l_89,&g_76[1],&l_486.f1,&g_33,&g_33}},{{&l_486.f1,&g_284.f1,&l_89,(void*)0,&g_33,&l_486.f1,&l_486.f1},{&g_284.f1,&g_33,(void*)0,&g_33,&g_284.f1,&l_486.f1,&g_33}},{{&g_76[1],&l_486.f1,&g_33,&g_33,&l_89,&g_33,&g_76[1]},{&l_89,&g_76[1],(void*)0,(void*)0,&g_76[1],&l_89,&l_486.f1}}};
                    int32_t l_538 = 0x1AD8954FL;
                    int32_t l_540 = 1L;
                    int32_t l_541[1];
                    int64_t *l_559 = &g_67[2];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_541[i] = 0xECCE4382L;
                    (*l_84) ^= ((!(l_519 , (safe_sub_func_uint16_t_u_u((g_76[1]--), (g_284.f0 |= (safe_add_func_int8_t_s_s((safe_div_func_int8_t_s_s((l_537 = (safe_mod_func_uint16_t_u_u((safe_unary_minus_func_uint64_t_u(((*g_219) = 0UL))), ((!(((safe_mod_func_int32_t_s_s(0xACD502BFL, (l_221[(g_330 + 2)].f0 | p_58))) <= (((((((**p_59) != (safe_lshift_func_int16_t_s_u(((g_121 , 0x243BFB2AL) || g_88[1]), g_12))) >= g_435) != g_67[2]) , g_67[2]) && 0xD6L) , l_493[0])) || g_456.f0)) & (**g_81))))), g_330)), (**g_81)))))))) < p_60);
                    ++l_550;
                    l_561 = ((((p_60 , (p_60 < 0x13EDA9BBL)) == ((*l_559) = (safe_rshift_func_int8_t_s_s((safe_mod_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s(g_119, 9)), ((*l_84) = g_16.f0))), 6)))) == (0xF8L ^ (l_560 == (*g_219)))) , p_60);
                }
            }
            else
            { 
                int32_t *l_562 = &l_508[2][0][0];
                for (l_486.f1 = 0; (l_486.f1 <= 0); l_486.f1 += 1)
                { 
                    g_563 = l_562;
                }
            }
            l_542 &= (p_58 , ((safe_div_func_uint64_t_u_u((l_566 , ((safe_rshift_func_uint8_t_u_u((((*l_575) = ((((*l_116) ^= (safe_mul_func_uint16_t_u_u(((l_571 , p_60) > (((safe_lshift_func_uint16_t_u_s(((*l_83) & (p_58 == ((void*)0 != l_574))), 14)) , g_456.f0) == 0xF3AEL)), g_467.f1))) != 0x9486CDA0L) , p_58)) , g_284.f5), 1)) >= 0xADE4L)), l_508[4][0][0])) <= p_60));
            (*l_85) &= (safe_lshift_func_uint16_t_u_s(p_60, 5));
        }
    }
    return (*g_136);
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
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_16.f0, "g_16.f0", print_hash_value);
    transparent_crc(g_24, "g_24", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_67[i], "g_67[i]", print_hash_value);

    }
    transparent_crc(g_70, "g_70", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 6; j++)
        {
            transparent_crc(g_74[i][j], "g_74[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_76[i], "g_76[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_88[i], "g_88[i]", print_hash_value);

    }
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_144.f0, "g_144.f0", print_hash_value);
    transparent_crc(g_223.f0, "g_223.f0", print_hash_value);
    transparent_crc(g_234, "g_234", print_hash_value);
    transparent_crc(g_284.f0, "g_284.f0", print_hash_value);
    transparent_crc(g_284.f1, "g_284.f1", print_hash_value);
    transparent_crc(g_284.f2, "g_284.f2", print_hash_value);
    transparent_crc(g_284.f3, "g_284.f3", print_hash_value);
    transparent_crc(g_284.f4, "g_284.f4", print_hash_value);
    transparent_crc(g_284.f5, "g_284.f5", print_hash_value);
    transparent_crc(g_284.f6, "g_284.f6", print_hash_value);
    transparent_crc(g_322, "g_322", print_hash_value);
    transparent_crc(g_330, "g_330", print_hash_value);
    transparent_crc(g_435, "g_435", print_hash_value);
    transparent_crc(g_456.f0, "g_456.f0", print_hash_value);
    transparent_crc(g_467.f0, "g_467.f0", print_hash_value);
    transparent_crc(g_467.f1, "g_467.f1", print_hash_value);
    transparent_crc(g_649, "g_649", print_hash_value);
    transparent_crc(g_833, "g_833", print_hash_value);
    transparent_crc(g_837.f0, "g_837.f0", print_hash_value);
    transparent_crc(g_837.f1, "g_837.f1", print_hash_value);
    transparent_crc(g_837.f2, "g_837.f2", print_hash_value);
    transparent_crc(g_837.f3, "g_837.f3", print_hash_value);
    transparent_crc(g_837.f4, "g_837.f4", print_hash_value);
    transparent_crc(g_837.f5, "g_837.f5", print_hash_value);
    transparent_crc(g_837.f6, "g_837.f6", print_hash_value);
    transparent_crc(g_839, "g_839", print_hash_value);
    transparent_crc(g_924, "g_924", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_937[i][j][k].f0, "g_937[i][j][k].f0", print_hash_value);
                transparent_crc(g_937[i][j][k].f1, "g_937[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_987, "g_987", print_hash_value);
    transparent_crc(g_1305, "g_1305", print_hash_value);
    transparent_crc(g_1372, "g_1372", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_1416[i][j], "g_1416[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1460, "g_1460", print_hash_value);
    transparent_crc(g_1691, "g_1691", print_hash_value);
    transparent_crc(g_1811, "g_1811", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
