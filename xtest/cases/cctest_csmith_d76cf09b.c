// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_d76cf09b.c --- cctest case csmith_d76cf09b (csmith seed 3614240923)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x747f0e5f */
/* @exp_ticks 0x141b */
/* @sim_err 3.51 */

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

// Options:   -s 3614240923 -o /tmp/csmith_gen_5wuej91t/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int8_t  f0;
};
#pragma pack(pop)

struct S1 {
   uint8_t  f0;
};

struct S2 {
   int8_t  f0;
   uint8_t  f1;
   volatile uint32_t  f2;
   int8_t  f3;
};

union U3 {
   volatile int32_t  f0;
};


static uint16_t g_10 = 0x5545L;
static volatile union U3 g_19[3] = {{9L},{9L},{9L}};
static volatile struct S1 g_26[4][5][4] = {{{{0UL},{255UL},{255UL},{255UL}},{{0UL},{6UL},{0xACL},{0xC7L}},{{0UL},{0UL},{255UL},{0UL}},{{0UL},{0xC7L},{0xACL},{6UL}},{{0UL},{255UL},{255UL},{255UL}}},{{{0UL},{6UL},{0xACL},{0xC7L}},{{0UL},{0UL},{255UL},{0UL}},{{0UL},{0xC7L},{0xACL},{6UL}},{{0UL},{255UL},{255UL},{255UL}},{{0UL},{6UL},{0xACL},{0xC7L}}},{{{0UL},{0UL},{255UL},{0UL}},{{0UL},{0xC7L},{0xACL},{6UL}},{{0UL},{255UL},{255UL},{255UL}},{{0UL},{6UL},{0xACL},{0xC7L}},{{0UL},{0UL},{255UL},{0UL}}},{{{0UL},{0xC7L},{0xACL},{6UL}},{{0UL},{255UL},{255UL},{255UL}},{{0UL},{6UL},{0xACL},{0xC7L}},{{0UL},{0UL},{255UL},{0UL}},{{0UL},{0xC7L},{0xACL},{6UL}}}};
static volatile union U3 g_30 = {2L};
static uint64_t g_45 = 18446744073709551615UL;
static uint16_t g_48 = 5UL;
static uint8_t g_60[2] = {0x50L,0x50L};
static int16_t g_61 = (-5L);
static uint8_t g_104 = 0x70L;
static volatile int32_t g_111[2] = {0x4F7B7267L,0x4F7B7267L};
static int32_t g_123 = 1L;
static int32_t g_124 = (-1L);
static int64_t g_130 = 0xCE65700571A61B91LL;
static struct S2 g_135 = {0x56L,0xD4L,0x4AE63F1CL,0xEAL};
static struct S2 g_136 = {-1L,0x85L,0UL,8L};
static volatile struct S2 g_137[2] = {{-9L,1UL,0x828D7B09L,1L},{-9L,1UL,0x828D7B09L,1L}};
static int64_t g_154 = 0x992C5F34EB0A2725LL;



static const uint16_t  func_1(void);
static int32_t  func_2(const uint64_t  p_3, int32_t  p_4, int32_t  p_5);
static uint16_t  func_13(int8_t  p_14);
static struct S0  func_15(uint64_t  p_16, int32_t  p_17, struct S1  p_18);




static const uint16_t  func_1(void)
{ 
    const uint64_t l_8 = 18446744073709551615UL;
    uint16_t l_9 = 65535UL;
    int32_t l_97 = (-5L);
    int32_t l_112[2][5][1];
    int64_t l_115[2][4] = {{0x2913E687FAFF4B71LL,0xD196005CC3D6C756LL,0x2913E687FAFF4B71LL,0xD196005CC3D6C756LL},{0x2913E687FAFF4B71LL,0xD196005CC3D6C756LL,0x2913E687FAFF4B71LL,0xD196005CC3D6C756LL}};
    uint8_t l_119 = 5UL;
    uint32_t l_155 = 0xA3039521L;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
                l_112[i][j][k] = 0x1E3CB3F2L;
        }
    }
    if (func_2(((safe_add_func_int64_t_s_s((0x735EL | l_8), 5UL)) | l_9), g_10, l_9))
    { 
        int64_t l_96 = 0x0221BC3F55514738LL;
        int16_t l_102 = 3L;
        uint32_t l_103 = 0xC740E2D3L;
        int32_t l_113 = 0x2BAAC5CAL;
        int32_t l_114 = (-4L);
        int32_t l_116 = 1L;
        int32_t l_117 = 0x19E5FB73L;
        int32_t l_118[2];
        int i;
        for (i = 0; i < 2; i++)
            l_118[i] = (-8L);
        if (((g_104 = (((((9UL >= ((((((safe_unary_minus_func_uint8_t_u(((((safe_div_func_uint64_t_u_u((l_97 = (l_96 ^= 0UL)), (safe_lshift_func_uint16_t_u_u(((0x627EED8CL > (l_102 |= (safe_lshift_func_int16_t_s_u(0x41F9L, 2)))) > 0x93BAL), g_30.f0)))) != l_103) , l_103) | 0UL))) , l_9) , 4294967291UL) , 1L) && l_97) != 0UL)) & g_10) != g_60[0]) < l_103) ^ g_45)) == g_61))
        { 
            return g_19[2].f0;
        }
        else
        { 
            g_30.f0 = (g_30.f0 >= (safe_rshift_func_int8_t_s_s((safe_mod_func_uint16_t_u_u(g_48, l_96)), 3)));
            for (l_102 = 14; (l_102 < (-18)); l_102--)
            { 
                return l_8;
            }
        }
        --l_119;
        for (l_103 = 0; (l_103 <= 2); l_103 += 1)
        { 
            uint32_t l_122 = 0UL;
            g_111[0] |= (g_61 >= ((g_123 = (g_104 || (l_8 , (l_122 ^ l_114)))) ^ g_60[0]));
        }
    }
    else
    { 
        uint8_t l_125 = 0x1BL;
        g_19[2].f0 = (g_124 = 0xB2DAA5A9L);
        ++l_125;
    }
    if (((0x59L != (safe_mul_func_uint16_t_u_u(((g_130 |= g_60[0]) && (safe_mod_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_u((((g_48 = (g_104 != (l_115[0][2] != g_30.f0))) & l_115[0][0]) > l_112[1][4][0]), l_112[1][2][0])), l_115[0][0]))), g_123))) && l_112[1][2][0]))
    { 
        int32_t l_148 = 1L;
        g_136 = g_135;
        g_137[1] = g_137[1];
        g_19[2].f0 = (((safe_sub_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_div_func_int32_t_s_s((safe_rshift_func_int8_t_s_s((l_97 = ((safe_add_func_int32_t_s_s(0x67237AF6L, (l_148 < 1L))) != ((g_45 = g_130) & 0x038FFA489413133DLL))), 2)), g_19[2].f0)), l_148)), l_112[1][2][0])) | 0UL) <= l_148);
    }
    else
    { 
        int64_t l_150 = 0x0DDAC5461FDE09C7LL;
        for (l_9 = 0; (l_9 <= 3); l_9 += 1)
        { 
            const uint8_t l_153 = 0xD7L;
            for (g_136.f1 = 0; (g_136.f1 <= 3); g_136.f1 += 1)
            { 
                int64_t l_149 = (-6L);
                l_150 = l_149;
                g_30.f0 = ((((safe_rshift_func_int8_t_s_s(g_61, g_19[2].f0)) <= l_150) , (g_61 = (((g_135.f3 == g_26[3][0][0].f0) , g_135.f1) <= g_123))) == 0x35EDL);
            }
            for (l_119 = 0; (l_119 <= 2); l_119 += 1)
            { 
                return l_153;
            }
        }
        g_19[2].f0 = ((g_154 = (g_136.f3 || ((l_150 & g_45) >= (l_150 < 1UL)))) | g_19[2].f0);
        l_155++;
    }
    return g_136.f3;
}



static int32_t  func_2(const uint64_t  p_3, int32_t  p_4, int32_t  p_5)
{ 
    int32_t l_22 = 0x37828451L;
    struct S1 l_23 = {0xD9L};
    p_4 = (safe_mod_func_uint16_t_u_u(func_13((func_15((((0xD7L <= ((((g_10 > ((((g_19[2] , (safe_lshift_func_int8_t_s_s(((l_22 | 0x2FL) ^ p_3), p_4))) || p_5) && g_19[2].f0) < p_4)) >= l_22) || g_19[2].f0) && g_19[2].f0)) <= l_22) < p_5), p_3, l_23) , g_26[3][0][0].f0)), 65531UL));
    return p_3;
}



static uint16_t  func_13(int8_t  p_14)
{ 
    uint64_t l_31[2];
    int32_t l_32 = (-4L);
    int16_t l_33 = 0x245EL;
    int32_t l_37 = 0L;
    int32_t l_39 = 0xC241E971L;
    int32_t l_42 = 0x2AED5A0AL;
    int32_t l_44 = 0x13E97A0EL;
    uint16_t l_62 = 65535UL;
    int i;
    for (i = 0; i < 2; i++)
        l_31[i] = 0x32F4BB0F55F5DDA3LL;
    if ((safe_add_func_uint64_t_u_u((l_32 = (g_30 , l_31[1])), l_33)))
    { 
lbl_53:
        for (p_14 = 0; (p_14 != 15); p_14++)
        { 
            int64_t l_38 = 0L;
            int32_t l_43 = 4L;
            for (l_33 = 3; (l_33 >= 0); l_33 -= 1)
            { 
                int64_t l_36[3][1];
                int32_t l_40 = (-1L);
                int32_t l_41 = 0x416CBB4DL;
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_36[i][j] = 0xF61160DD4F952012LL;
                }
                g_30.f0 ^= (l_32 = ((0xE5A1L == 0x281BL) && p_14));
                g_45--;
            }
            return g_48;
        }
    }
    else
    { 
        uint64_t l_51 = 0x6DF464CC08F94BBBLL;
        int32_t l_52 = 0x8AE633C5L;
        for (g_48 = 0; (g_48 < 21); ++g_48)
        { 
            g_19[2].f0 = (l_52 = l_51);
            if (g_45)
                goto lbl_53;
        }
        if (((safe_add_func_uint8_t_u_u(((l_62 = (g_61 ^= ((safe_add_func_uint16_t_u_u(((((safe_mod_func_int32_t_s_s((-1L), (-1L))) != (g_60[0] |= 1L)) | (((p_14 && (-1L)) != l_31[0]) , l_51)) > g_45), g_45)) < g_45))) && g_26[3][0][0].f0), (-7L))) , g_19[2].f0))
        { 
            uint32_t l_63 = 4294967292UL;
            int32_t l_83 = 1L;
            int32_t l_90 = (-1L);
            int32_t l_91 = 0x5864DC94L;
            for (g_48 = 0; (g_48 <= 1); g_48 += 1)
            { 
                l_63--;
            }
            if (l_63)
                goto lbl_53;
            if ((((safe_add_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u((g_60[1] ^ ((safe_rshift_func_int8_t_s_s(((p_14 || (safe_lshift_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((+(((safe_add_func_uint16_t_u_u((p_14 & (l_44 && g_26[3][0][0].f0)), p_14)) , l_63) < g_48)), g_61)), l_52))) == l_31[1]), 1)) , g_30.f0)), 12)), 0x9AL)) & 5UL) > 0xCEL))
            { 
                l_83 |= (0x8FACA3631A0D171ELL ^ (safe_add_func_uint64_t_u_u(((safe_mod_func_int8_t_s_s(p_14, 5UL)) <= ((-1L) && p_14)), g_26[3][0][0].f0)));
                l_91 = (safe_sub_func_int8_t_s_s((l_83 |= 4L), ((safe_div_func_uint16_t_u_u(((p_14 ^ ((safe_div_func_int8_t_s_s(((((((l_90 = 0L) , (g_19[2].f0 , p_14)) && p_14) || g_61) , p_14) ^ l_52), p_14)) >= p_14)) ^ 0x32L), 0xDB46L)) >= 1UL)));
            }
            else
            { 
                int32_t l_92 = 0x7D0C55B6L;
                g_30.f0 &= l_92;
            }
        }
        else
        { 
            return p_14;
        }
    }
    return l_42;
}



static struct S0  func_15(uint64_t  p_16, int32_t  p_17, struct S1  p_18)
{ 
    struct S0 l_27 = {0L};
    for (g_10 = 0; (g_10 > 14); g_10 = safe_add_func_uint64_t_u_u(g_10, 4))
    { 
        g_26[3][0][0] = g_26[3][0][0];
    }
    g_19[2].f0 &= (1L >= p_18.f0);
    return l_27;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_10, "g_10", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_19[i].f0, "g_19[i].f0", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_26[i][j][k].f0, "g_26[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_30.f0, "g_30.f0", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_60[i], "g_60[i]", print_hash_value);

    }
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_111[i], "g_111[i]", print_hash_value);

    }
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_124, "g_124", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_135.f0, "g_135.f0", print_hash_value);
    transparent_crc(g_135.f1, "g_135.f1", print_hash_value);
    transparent_crc(g_135.f2, "g_135.f2", print_hash_value);
    transparent_crc(g_135.f3, "g_135.f3", print_hash_value);
    transparent_crc(g_136.f0, "g_136.f0", print_hash_value);
    transparent_crc(g_136.f1, "g_136.f1", print_hash_value);
    transparent_crc(g_136.f2, "g_136.f2", print_hash_value);
    transparent_crc(g_136.f3, "g_136.f3", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_137[i].f0, "g_137[i].f0", print_hash_value);
        transparent_crc(g_137[i].f1, "g_137[i].f1", print_hash_value);
        transparent_crc(g_137[i].f2, "g_137[i].f2", print_hash_value);
        transparent_crc(g_137[i].f3, "g_137[i].f3", print_hash_value);

    }
    transparent_crc(g_154, "g_154", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
