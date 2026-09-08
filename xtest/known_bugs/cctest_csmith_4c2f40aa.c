// SPDX-License-Identifier: MIT
// cctest_csmith_4c2f40aa.c --- cctest case csmith_4c2f40aa (csmith seed 1278165162)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd7686024 */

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

// Options:   -s 1278165162 -o /tmp/csmith_gen_falc6zcv/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   uint32_t  f0;
   uint8_t  f1;
   const int8_t * f2;
   int16_t  f3;
   int64_t  f4;
};


static int32_t g_4 = 0xB4EBB0CBL;
static int32_t * volatile g_3 = &g_4;
static int8_t g_16 = 0x4DL;
static int8_t *g_35 = &g_16;
static int8_t **g_34 = &g_35;
static int64_t g_49 = 0xC80F3BBA684A08DELL;
static uint8_t g_53 = 0x96L;
static uint32_t g_66 = 0x02EEDA7DL;
static union U0 g_67 = {0x02E9D3B0L};
static int8_t g_85[2] = {1L,1L};
static int32_t g_92[7] = {0xCE947202L,0xCE947202L,0xCE947202L,0xCE947202L,0xCE947202L,0xCE947202L,0xCE947202L};
static int32_t * volatile g_91 = &g_92[2];
static uint16_t g_104[6] = {0x0C47L,1UL,0x0C47L,0x0C47L,1UL,0x0C47L};
static uint16_t g_106 = 65528UL;
static int64_t g_129 = 0xC7D00C9FB391C601LL;
static int16_t g_142 = 0x1260L;
static uint8_t g_144 = 0xB5L;
static int32_t *g_191 = &g_92[2];
static int32_t ** volatile g_190 = &g_191;
static int64_t *** volatile g_205 = (void*)0;
static int64_t *g_209 = &g_129;
static int64_t **g_208 = &g_209;
static int32_t ** volatile g_212 = &g_191;
static int64_t g_227 = (-3L);
static uint64_t g_262 = 0x6213B6CCC3BF8462LL;
static volatile int32_t g_288 = 0x3361D2B9L;
static const int32_t *g_327 = &g_4;
static const int32_t ** volatile g_326 = &g_327;
static volatile int64_t g_364 = (-4L);
static int8_t * const * const **g_404[2][3] = {{(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0}};
static int8_t * const * const *** const  volatile g_403 = &g_404[0][1];
static uint64_t g_427 = 18446744073709551606UL;
static volatile uint32_t g_457 = 0x987AF980L;
static const int8_t *g_511 = &g_85[0];
static const int8_t **g_510[6][7][3] = {{{&g_511,(void*)0,(void*)0},{(void*)0,(void*)0,&g_511},{&g_511,&g_511,&g_511},{(void*)0,(void*)0,&g_511},{&g_511,&g_511,&g_511},{(void*)0,(void*)0,(void*)0},{(void*)0,&g_511,&g_511}},{{&g_511,(void*)0,(void*)0},{&g_511,&g_511,&g_511},{&g_511,(void*)0,(void*)0},{&g_511,&g_511,&g_511},{(void*)0,&g_511,&g_511},{&g_511,&g_511,&g_511},{&g_511,(void*)0,&g_511}},{{(void*)0,&g_511,&g_511},{&g_511,&g_511,&g_511},{&g_511,(void*)0,&g_511},{&g_511,&g_511,(void*)0},{(void*)0,&g_511,&g_511},{&g_511,&g_511,&g_511},{&g_511,(void*)0,&g_511}},{{(void*)0,&g_511,&g_511},{&g_511,&g_511,&g_511},{&g_511,(void*)0,(void*)0},{&g_511,&g_511,&g_511},{(void*)0,&g_511,&g_511},{&g_511,&g_511,&g_511},{&g_511,(void*)0,&g_511}},{{(void*)0,&g_511,&g_511},{&g_511,&g_511,&g_511},{&g_511,(void*)0,&g_511},{&g_511,&g_511,(void*)0},{(void*)0,&g_511,&g_511},{&g_511,&g_511,&g_511},{&g_511,(void*)0,&g_511}},{{(void*)0,&g_511,&g_511},{&g_511,&g_511,&g_511},{&g_511,(void*)0,(void*)0},{&g_511,&g_511,&g_511},{(void*)0,&g_511,&g_511},{&g_511,&g_511,&g_511},{&g_511,(void*)0,&g_511}}};
static const int8_t ***g_509 = &g_510[5][3][2];
static const int8_t ****g_508 = &g_509;
static const int8_t ***** volatile g_507 = &g_508;
static uint16_t *g_517 = (void*)0;
static uint16_t **g_516 = &g_517;
static int8_t g_566[6] = {1L,1L,1L,1L,1L,1L};
static const volatile union U0 *g_593 = (void*)0;
static const volatile union U0 **g_592 = &g_593;
static int32_t g_596 = (-1L);
static uint32_t g_601[5] = {0x8DB1885CL,0x8DB1885CL,0x8DB1885CL,0x8DB1885CL,0x8DB1885CL};
static int16_t g_604 = 0x5AB1L;
static int8_t *****g_628[1] = {(void*)0};
static const int32_t *g_644 = (void*)0;
static const int32_t ** volatile g_643 = &g_644;
static const int32_t ** volatile g_713 = &g_327;
static const int32_t ** volatile g_721 = &g_327;
static const int32_t ** volatile g_724 = &g_644;
static int8_t g_739 = (-4L);
static int32_t ** volatile g_801 = &g_191;
static volatile int8_t g_805 = 1L;
static uint16_t g_819 = 65529UL;
static const int32_t ** volatile g_820 = &g_644;
static const int64_t **g_865 = (void*)0;
static const int64_t ***g_864 = &g_865;
static const int32_t ** volatile g_876[7] = {&g_327,&g_327,&g_327,&g_327,&g_327,&g_327,&g_327};
static int32_t ** volatile g_878 = &g_191;
static int32_t ** volatile g_925 = &g_191;
static int32_t *g_929 = (void*)0;
static union U0 ****g_955 = (void*)0;
static const int32_t g_1030[4][6][7] = {{{(-7L),5L,0x9A4B03D6L,5L,(-7L),(-7L),5L},{0x651C0625L,4L,0x651C0625L,(-8L),(-8L),0x651C0625L,4L},{5L,6L,0x9A4B03D6L,0x9A4B03D6L,6L,5L,6L},{0x651C0625L,(-8L),(-8L),0x651C0625L,4L,0x651C0625L,(-8L)},{(-7L),(-7L),5L,0x9A4B03D6L,5L,(-7L),(-7L)},{8L,(-8L),0x990C9924L,(-8L),8L,8L,(-8L)}},{{0xF6AD301DL,6L,0xF6AD301DL,5L,5L,0xF6AD301DL,6L},{(-8L),4L,0x990C9924L,0x990C9924L,4L,(-8L),4L},{0xF6AD301DL,5L,5L,0xF6AD301DL,6L,0xF6AD301DL,5L},{8L,8L,(-8L),0x990C9924L,(-8L),8L,8L},{(-7L),0xF6AD301DL,6L,0xF6AD301DL,5L,5L,0xF6AD301DL},{0x990C9924L,8L,0x990C9924L,0x651C0625L,0x651C0625L,0x990C9924L,8L}},{{0xF6AD301DL,(-7L),6L,6L,(-7L),0xF6AD301DL,(-7L)},{0x990C9924L,0x651C0625L,0x651C0625L,0x990C9924L,8L,0x990C9924L,0x651C0625L},{5L,5L,0xF6AD301DL,6L,0xF6AD301DL,5L,5L},{(-8L),0x651C0625L,4L,0x651C0625L,(-8L),(-8L),0x651C0625L},{0x9A4B03D6L,(-7L),0x9A4B03D6L,0xF6AD301DL,0xF6AD301DL,0x9A4B03D6L,(-7L)},{0x651C0625L,8L,4L,4L,8L,0x651C0625L,8L}},{{0x9A4B03D6L,0xF6AD301DL,0xF6AD301DL,0x9A4B03D6L,(-7L),0x9A4B03D6L,0xF6AD301DL},{(-8L),(-8L),0x651C0625L,4L,0x651C0625L,(-8L),(-8L)},{5L,0xF6AD301DL,6L,0xF6AD301DL,5L,5L,0xF6AD301DL},{0x990C9924L,8L,0x990C9924L,0x651C0625L,0x651C0625L,0x990C9924L,8L},{0xF6AD301DL,(-7L),6L,6L,(-7L),0xF6AD301DL,(-7L)},{0x990C9924L,0x651C0625L,0x651C0625L,0x990C9924L,8L,0x990C9924L,0x651C0625L}}};
static uint64_t g_1034 = 1UL;
static int32_t *g_1037[1] = {&g_92[1]};
static uint64_t *g_1062[6] = {&g_427,&g_427,&g_427,&g_427,&g_427,&g_427};
static union U0 *g_1090 = (void*)0;
static union U0 ** volatile g_1089 = &g_1090;
static volatile uint64_t g_1150 = 18446744073709551615UL;
static int32_t ** volatile g_1174 = &g_929;
static int16_t g_1226[2] = {0L,0L};
static volatile int32_t g_1227 = 0L;
static int32_t g_1254 = 0L;
static int64_t g_1321 = 0xF2CAFE1CE35330F7LL;
static volatile uint32_t g_1336 = 0x8939BB6CL;
static uint32_t g_1454 = 0x2F222A9DL;
static volatile uint16_t g_1477 = 0UL;



static int16_t  func_1(void);
static union U0  func_6(uint32_t  p_7, int32_t * p_8, int32_t  p_9, int16_t  p_10);
static int32_t * func_11(uint8_t  p_12, uint32_t  p_13, int64_t  p_14);
static int8_t * func_17(const int32_t * p_18, uint64_t  p_19);
static const int32_t * func_20(uint32_t  p_21, int32_t * p_22);
static int8_t * func_31(int8_t  p_32, int8_t ** p_33);
static const int32_t * func_37(int32_t * const  p_38);
static int32_t * const  func_39(int8_t ** p_40, int8_t * const  p_41, int8_t  p_42, int32_t  p_43);




static int16_t  func_1(void)
{ 
    int32_t *l_2 = (void*)0;
    int16_t l_5[6];
    int8_t *l_15 = &g_16;
    int16_t l_1050 = 9L;
    uint16_t l_1206 = 65526UL;
    int32_t l_1225 = 0x51E13F8AL;
    int32_t l_1267 = 0x3531E3A0L;
    int32_t l_1268 = 0L;
    int32_t l_1270 = (-6L);
    int32_t l_1273 = 1L;
    int32_t l_1275 = (-1L);
    int32_t l_1279[4][7][5] = {{{0L,(-8L),0xF758A117L,(-8L),0L},{0xA983DD41L,0x5AD15FDAL,0xB36A6D6AL,0x9A52D764L,(-1L)},{6L,0xC0B8FDA9L,0xA983DD41L,0xF019E09EL,0xC0B8FDA9L},{(-1L),(-8L),0x2B2A99B9L,0x5AD15FDAL,(-1L)},{1L,0xF019E09EL,1L,0x23913C3FL,0L},{(-1L),0x0E6AE57AL,0xA983DD41L,(-1L),0L},{(-8L),0x838F5197L,0L,(-1L),(-1L)}},{{1L,9L,1L,0x23913C3FL,0x80406E81L},{6L,0L,1L,0x5AD15FDAL,0x9A52D764L},{0xF019E09EL,(-1L),0x4B2D7269L,0xF019E09EL,(-1L)},{1L,0xF019E09EL,1L,0x9A52D764L,0x838F5197L},{0L,1L,1L,(-8L),1L},{0xF019E09EL,0x5AD15FDAL,0L,0x80406E81L,(-1L)},{0xB36A6D6AL,0x5AD15FDAL,0xA983DD41L,0xA983DD41L,0x5AD15FDAL}},{{(-1L),1L,1L,0x5AD15FDAL,0x0E6AE57AL},{(-8L),0xF019E09EL,0x2B2A99B9L,0xECDED55BL,0L},{0x0E6AE57AL,(-1L),0xA983DD41L,1L,1L},{6L,0x2B2A99B9L,0xF758A117L,0xC0B8FDA9L,0xB64ABC57L},{0xC0B8FDA9L,0x9A52D764L,0x5AD15FDAL,1L,0L},{0xF758A117L,1L,0xD2C929AEL,0L,0L},{0x0E6AE57AL,0L,0L,0x0E6AE57AL,0xB64ABC57L}},{{0xB36A6D6AL,0x0E6AE57AL,9L,0L,1L},{0L,6L,0xB64ABC57L,0xD2C929AEL,0xB36A6D6AL},{0x0E6AE57AL,0L,0xF758A117L,0L,0L},{1L,0xA983DD41L,(-1L),0x0E6AE57AL,0xA983DD41L},{0xB64ABC57L,6L,0L,0L,0x23913C3FL},{6L,0x4B2D7269L,0L,1L,0L},{0x23913C3FL,0x23913C3FL,(-1L),0xC0B8FDA9L,1L}}};
    int64_t *** const l_1293[7] = {&g_208,&g_208,&g_208,&g_208,&g_208,&g_208,&g_208};
    int32_t l_1332 = (-1L);
    int32_t l_1334 = 0xE5951EA2L;
    uint64_t *l_1375[5][2][1] = {{{&g_262},{&g_1034}},{{&g_262},{&g_1034}},{{&g_262},{&g_1034}},{{&g_262},{&g_1034}},{{&g_262},{&g_1034}}};
    uint8_t l_1386 = 0x6AL;
    int32_t l_1440 = (-1L);
    int8_t l_1467[1][2];
    uint64_t l_1507 = 18446744073709551612UL;
    uint32_t l_1523 = 2UL;
    const uint8_t l_1533 = 0xC3L;
    int i, j, k;
    for (i = 0; i < 6; i++)
        l_5[i] = 0xE315L;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_1467[i][j] = 0xFEL;
    }
    (*g_3) |= (0x1763L ^ 0xFC07L);
    for (g_4 = 0; (g_4 <= 5); g_4 += 1)
    { 
        uint32_t l_23 = 0xBDA18461L;
        const int32_t **l_568 = (void*)0;
        int32_t **l_1048 = &g_191;
        int32_t **l_1049 = &g_929;
        uint64_t *l_1205 = &g_262;
        int32_t l_1215 = 1L;
        int32_t l_1272 = (-5L);
        int32_t l_1276 = 0x99DFF2E3L;
        int32_t l_1277 = (-7L);
        int32_t l_1282[2];
        int16_t l_1284 = (-2L);
        uint8_t l_1285 = 0xE5L;
        uint32_t l_1325[2];
        uint32_t l_1358 = 0x65980D7DL;
        int8_t **l_1361[5][1][7] = {{{(void*)0,&l_15,&l_15,(void*)0,&l_15,&l_15,(void*)0}},{{&l_15,&g_35,&l_15,(void*)0,&l_15,(void*)0,&l_15}},{{(void*)0,(void*)0,&g_35,(void*)0,(void*)0,&g_35,(void*)0}},{{&l_15,(void*)0,&l_15,&g_35,&l_15,(void*)0,&l_15}},{{&l_15,(void*)0,&l_15,&l_15,(void*)0,&l_15,&l_15}}};
        int64_t l_1364[1];
        int16_t l_1366[5];
        uint16_t l_1369 = 0x1F55L;
        uint32_t l_1384[2];
        union U0 l_1406 = {0UL};
        uint16_t **l_1410[5];
        int8_t l_1420 = 1L;
        int8_t *** const *l_1431 = (void*)0;
        uint16_t l_1448 = 6UL;
        int32_t l_1461 = 8L;
        int32_t l_1509 = 0x11436E01L;
        union U0 * const **l_1518 = (void*)0;
        union U0 * const ***l_1517 = &l_1518;
        union U0 * const ****l_1516 = &l_1517;
        int32_t *l_1524 = &l_1267;
        int32_t *l_1525 = &l_1275;
        uint32_t l_1526[7];
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1282[i] = 0x63380CC0L;
        for (i = 0; i < 2; i++)
            l_1325[i] = 1UL;
        for (i = 0; i < 1; i++)
            l_1364[i] = 1L;
        for (i = 0; i < 5; i++)
            l_1366[i] = (-5L);
        for (i = 0; i < 2; i++)
            l_1384[i] = 0x08ED0D9FL;
        for (i = 0; i < 5; i++)
            l_1410[i] = (void*)0;
        for (i = 0; i < 7; i++)
            l_1526[i] = 0x6041475EL;
    }
    (*g_191) = (((((void*)0 != &g_91) ^ ((*g_209) = (*g_209))) ^ (g_601[2]++)) != (!l_1533));
    for (l_1386 = 0; (l_1386 >= 49); l_1386++)
    { 
        int64_t l_1536 = 9L;
        if (l_1536)
            break;
        if (l_1536)
            break;
    }
    return l_1386;
}



static union U0  func_6(uint32_t  p_7, int32_t * p_8, int32_t  p_9, int16_t  p_10)
{ 
    uint64_t l_1051[4] = {0x0CE90D46BBE3D00ELL,0x0CE90D46BBE3D00ELL,0x0CE90D46BBE3D00ELL,0x0CE90D46BBE3D00ELL};
    int8_t ****l_1086 = (void*)0;
    int8_t *****l_1085[4] = {&l_1086,&l_1086,&l_1086,&l_1086};
    int32_t l_1106 = 1L;
    int32_t l_1113 = (-2L);
    int32_t l_1114 = (-5L);
    int32_t l_1117 = 1L;
    int32_t l_1118 = 0x6640B8CDL;
    int32_t l_1119[3];
    int32_t l_1121 = 9L;
    uint16_t l_1122[2];
    uint32_t l_1125 = 1UL;
    const int64_t l_1157 = 0x262D4E384A2897E5LL;
    int64_t ***l_1185[2];
    int64_t ****l_1184 = &l_1185[0];
    uint32_t l_1191[6] = {0xFF02D5AEL,0x390487FAL,0xFF02D5AEL,0xFF02D5AEL,0x390487FAL,0xFF02D5AEL};
    union U0 l_1194 = {0UL};
    int32_t *l_1196 = (void*)0;
    int32_t *l_1197 = (void*)0;
    int32_t *l_1198 = &l_1114;
    int32_t *l_1199 = (void*)0;
    int32_t *l_1200 = &l_1119[0];
    int32_t *l_1201[4];
    uint32_t l_1202 = 0x9575B58EL;
    int i;
    for (i = 0; i < 3; i++)
        l_1119[i] = 0x73BE8F97L;
    for (i = 0; i < 2; i++)
        l_1122[i] = 65533UL;
    for (i = 0; i < 2; i++)
        l_1185[i] = (void*)0;
    for (i = 0; i < 4; i++)
        l_1201[i] = &g_92[6];
    if (l_1051[1])
    { 
        uint64_t *l_1060 = &l_1051[3];
        uint64_t **l_1061 = &l_1060;
        int32_t l_1063 = 0x1F68F2BAL;
        int32_t *l_1064 = &g_92[2];
        union U0 l_1092 = {0x8B4D8A1FL};
        uint16_t *l_1097 = (void*)0;
        int32_t l_1109 = 1L;
        int32_t l_1110[4];
        int32_t l_1128[7][1][6] = {{{(-6L),0xE5735121L,(-1L),0x3A94556EL,0x3A94556EL,(-1L)}},{{0x6C0A18B8L,0x6C0A18B8L,0xCAA31D1FL,0x3A94556EL,0xE5735121L,(-8L)}},{{(-6L),0xCAA31D1FL,(-1L),(-8L),(-1L),0xCAA31D1FL}},{{0x3A94556EL,(-6L),(-1L),(-1L),0x6C0A18B8L,(-8L)}},{{(-1L),(-1L),0xCAA31D1FL,0xCAA31D1FL,(-1L),(-1L)}},{{0xCAA31D1FL,(-1L),(-1L),0x5182A981L,0x6C0A18B8L,(-1L)}},{{(-1L),(-6L),0x3A94556EL,(-6L),(-1L),(-1L)}}};
        uint8_t l_1147 = 0x4CL;
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_1110[i] = 0x2C838A34L;
        (*l_1064) = ((0xC1A4DC192871A99CLL ^ (safe_lshift_func_int8_t_s_s((g_106 || (safe_sub_func_int32_t_s_s((0UL != (safe_mod_func_int64_t_s_s(((-8L) <= 65530UL), (safe_mul_func_int8_t_s_s((((*l_1061) = l_1060) == (g_1062[0] = &g_262)), g_819))))), l_1051[0]))), 0))) , l_1063);
        for (l_1063 = 0; (l_1063 > 29); l_1063 = safe_add_func_int16_t_s_s(l_1063, 3))
        { 
            uint16_t l_1071 = 8UL;
            union U0 *l_1088 = &g_67;
            const int32_t l_1091 = (-1L);
            uint16_t *l_1098 = (void*)0;
            int32_t l_1107 = 1L;
            int32_t l_1111 = 0L;
            int32_t l_1112[3];
            int64_t l_1120[4][3][3] = {{{0xCE98B1A1CFA3DC95LL,0xC40604B4FA746B36LL,0x6F98A41B3CC19DB7LL},{0xC40604B4FA746B36LL,0x97985326112D81A7LL,(-8L)},{0x1354156950399779LL,(-1L),0x1354156950399779LL}},{{0x97985326112D81A7LL,0L,0x1354156950399779LL},{0x259FB061A7FA8380LL,7L,(-8L)},{(-8L),0x1354156950399779LL,0x6F98A41B3CC19DB7LL}},{{0L,0xD62710897FD14869LL,0xBAFD64FA85641DE1LL},{(-8L),7L,0xCE98B1A1CFA3DC95LL},{0x259FB061A7FA8380LL,0x259FB061A7FA8380LL,(-1L)}},{{7L,0xCE98B1A1CFA3DC95LL,0x6F98A41B3CC19DB7LL},{0xA5F105AF35E5D4A7LL,0x259FB061A7FA8380LL,0xCE98B1A1CFA3DC95LL},{7L,0xC40604B4FA746B36LL,(-8L)}}};
            int8_t ***l_1160 = &g_34;
            int8_t ****l_1159 = &l_1160;
            uint32_t l_1164 = 18446744073709551615UL;
            uint32_t l_1170 = 0xD9F6118CL;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1112[i] = (-1L);
            for (g_144 = 11; (g_144 == 15); g_144 = safe_add_func_uint32_t_u_u(g_144, 1))
            { 
                uint64_t l_1077 = 0x7164D97061FE3152LL;
                for (g_49 = 11; (g_49 >= (-19)); g_49 = safe_sub_func_int32_t_s_s(g_49, 2))
                { 
                    union U0 * const l_1080 = &g_67;
                    int32_t l_1087 = (-1L);
                    (*l_1064) = (l_1071 , (((safe_sub_func_uint16_t_u_u((!((safe_add_func_int8_t_s_s((l_1077 = 1L), (safe_rshift_func_uint16_t_u_s(((l_1080 == l_1080) , (safe_lshift_func_uint8_t_u_u((((**g_208) &= ((p_10 | ((l_1085[1] = g_628[0]) != &g_404[0][2])) != l_1051[1])) , 0x1FL), 4))), p_10)))) == 0L)), l_1087)) != (*l_1064)) > (-8L)));
                    (*g_1089) = l_1088;
                    if ((*p_8))
                        break;
                    return (*l_1088);
                }
                if (l_1091)
                { 
                    (*l_1064) = (*p_8);
                    return l_1092;
                }
                else
                { 
                    union U0 l_1093 = {0x64A2F831L};
                    (*l_1064) &= l_1077;
                    return l_1093;
                }
            }
            for (g_819 = 0; (g_819 >= 29); g_819 = safe_add_func_int8_t_s_s(g_819, 1))
            { 
                uint16_t *l_1096 = &g_104[1];
                union U0 l_1102 = {0xA82F9AD5L};
                int32_t l_1115 = (-1L);
                int32_t l_1116[2][5][5] = {{{1L,1L,1L,1L,1L},{2L,2L,2L,2L,2L},{1L,1L,1L,1L,1L},{2L,2L,2L,2L,2L},{1L,1L,1L,1L,1L}},{{2L,2L,2L,2L,2L},{1L,1L,1L,1L,1L},{2L,2L,2L,2L,2L},{1L,1L,1L,1L,1L},{2L,2L,2L,2L,2L}}};
                int8_t ****l_1158[7];
                int32_t l_1169 = 0L;
                int i, j, k;
                for (i = 0; i < 7; i++)
                    l_1158[i] = (void*)0;
                if (((*l_1064) = l_1071))
                { 
                    union U0 l_1101 = {0UL};
                    uint8_t *l_1105 = &l_1092.f1;
                    int32_t *l_1108[2];
                    int32_t **l_1135 = &g_191;
                    int32_t **l_1136 = &g_1037[0];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1108[i] = (void*)0;
                    (*l_1064) = (((l_1096 = (*g_516)) != (l_1098 = l_1097)) | (safe_mod_func_uint64_t_u_u(((l_1101 , ((l_1102 , (0xB84103FA2873EFC6LL & (safe_mul_func_int16_t_s_s((0UL < ((*l_1105) = l_1101.f0)), l_1091)))) , (-1L))) != p_10), 0xE2DEC9120FDA2427LL)));
                    l_1122[0]--;
                    l_1125++;
                    if (l_1128[6][0][1])
                        break;
                    p_9 = ((safe_mul_func_int16_t_s_s((&g_142 == (void*)0), (p_10 = (0x5B18L < (safe_rshift_func_int8_t_s_u((((**g_208) = (((p_10 , &l_1110[1]) != ((*l_1136) = (((l_1101 , ((safe_div_func_int32_t_s_s((*p_8), g_92[1])) != 18446744073709551612UL)) & 0x97L) , &p_9))) , l_1112[0])) <= p_9), 2)))))) > p_7);
                }
                else
                { 
                    int32_t *l_1137 = &l_1117;
                    int32_t *l_1138 = (void*)0;
                    int32_t *l_1139 = &l_1106;
                    int32_t *l_1140 = &l_1113;
                    int32_t *l_1141 = &l_1119[1];
                    int32_t *l_1142 = &l_1110[3];
                    int32_t *l_1143 = &g_596;
                    int32_t *l_1144 = &l_1119[1];
                    int32_t *l_1145 = &l_1116[0][0][1];
                    int32_t *l_1146[7] = {(void*)0,&l_1117,&l_1117,(void*)0,&l_1117,&l_1117,(void*)0};
                    union U0 l_1153 = {18446744073709551615UL};
                    int i;
                    l_1147--;
                    if ((*l_1137))
                        continue;
                    g_1150--;
                    return l_1153;
                }
                for (g_53 = 18; (g_53 > 27); g_53 = safe_add_func_uint64_t_u_u(g_53, 1))
                { 
                    union U0 l_1156 = {18446744073709551615UL};
                    (*l_1064) |= (l_1156 , ((l_1157 , l_1158[0]) == l_1159));
                    if (l_1156.f1)
                        continue;
                }
                for (l_1118 = 0; (l_1118 > (-5)); l_1118--)
                { 
                    int32_t *l_1163[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_1163[i] = &l_1109;
                    l_1164++;
                }
                for (g_49 = 0; (g_49 <= 1); g_49 += 1)
                { 
                    int32_t *l_1167 = &l_1113;
                    int32_t *l_1168[6];
                    int32_t **l_1173 = &g_929;
                    int i;
                    for (i = 0; i < 6; i++)
                        l_1168[i] = &l_1128[6][0][5];
                    (*l_1064) ^= 0xF6CD93C1L;
                    (*l_1064) &= (-1L);
                    --l_1170;
                    (*l_1173) = &l_1112[1];
                    (*l_1173) = &p_9;
                }
                (*g_508) = (*g_508);
            }
            (*g_1174) = &p_9;
        }
        if ((*l_1064))
        { 
            int64_t *l_1175 = &l_1092.f4;
            const int64_t *l_1176[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
            int64_t ****l_1186 = &l_1185[1];
            int32_t l_1187 = 0xC7D59F52L;
            uint16_t ***l_1188 = &g_516;
            int i;
            p_9 = (((l_1175 = (*g_208)) == l_1176[4]) ^ (safe_sub_func_int32_t_s_s(((((*l_1188) = ((((safe_div_func_uint8_t_u_u(255UL, p_9)) , ((safe_add_func_int8_t_s_s(((~(((((-8L) > ((l_1184 != l_1186) != 0UL)) && l_1114) || p_10) , p_7)) , p_7), p_10)) < l_1187)) ^ g_16) , &l_1097)) == &g_517) != (*l_1064)), (*l_1064))));
            (*g_91) = (safe_lshift_func_int16_t_s_s(3L, l_1191[2]));
        }
        else
        { 
            (*l_1064) = 1L;
        }
    }
    else
    { 
        int32_t *l_1195[7][6][2] = {{{&l_1117,(void*)0},{&g_596,&l_1119[1]},{&l_1117,&l_1118},{&g_92[2],(void*)0},{&g_92[2],&l_1118},{&l_1117,&l_1119[1]}},{{&g_596,(void*)0},{&l_1117,&l_1114},{&l_1117,&l_1114},{&l_1117,(void*)0},{&g_596,&l_1119[1]},{&l_1117,&l_1118}},{{&g_92[2],(void*)0},{&g_92[2],&l_1118},{&l_1117,&l_1119[1]},{&g_596,(void*)0},{&l_1117,&l_1114},{&l_1117,&l_1114}},{{&l_1117,(void*)0},{&g_596,&l_1119[1]},{&l_1117,&l_1118},{&g_92[2],(void*)0},{&g_92[2],&l_1118},{&l_1117,&l_1119[1]}},{{&g_596,(void*)0},{&l_1117,&l_1114},{&l_1117,&l_1114},{&l_1117,(void*)0},{&g_596,&l_1119[1]},{&l_1117,&l_1118}},{{&g_92[2],(void*)0},{&g_92[2],&l_1118},{&l_1117,&l_1119[1]},{&g_596,(void*)0},{&l_1117,&l_1114},{&l_1117,&l_1114}},{{&l_1117,(void*)0},{&g_596,&l_1119[1]},{&l_1117,&l_1118},{&g_92[2],(void*)0},{&g_92[2],&l_1118},{&l_1117,&l_1119[1]}}};
        int i, j, k;
        for (g_819 = 0; (g_819 > 6); g_819 = safe_add_func_int64_t_s_s(g_819, 8))
        { 
            return l_1194;
        }
        p_9 = 1L;
    }
    ++l_1202;
    return l_1194;
}



static int32_t * func_11(uint8_t  p_12, uint32_t  p_13, int64_t  p_14)
{ 
    union U0 l_606 = {0xBB0839BCL};
    int32_t l_609 = (-6L);
    uint32_t *l_614 = &g_601[2];
    int16_t l_615 = 0L;
    int16_t *l_616[6][2] = {{&g_67.f3,&g_604},{(void*)0,&g_604},{&g_67.f3,(void*)0},{&g_142,&g_142},{&g_142,(void*)0},{&g_67.f3,&g_604}};
    int32_t l_617 = 0x4D9FED2FL;
    int16_t l_618 = 1L;
    uint32_t l_619 = 0xFF6FFA45L;
    uint32_t *l_624 = &l_606.f0;
    int32_t l_699 = (-8L);
    int32_t l_700[5][1][7] = {{{(-1L),0xFFD23385L,0L,0L,0xFFD23385L,(-1L),0xFFD23385L}},{{0L,(-1L),(-1L),0L,0xFFD23385L,0L,(-1L)}},{{(-2L),(-2L),(-1L),0L,(-1L),(-2L),(-2L)}},{{(-2L),(-1L),0L,0L,(-1L),(-1L),0L}},{{0L,(-2L),0L,0L,0L,0L,(-2L)}}};
    int8_t l_703[3];
    int8_t **l_711 = &g_35;
    int32_t l_743 = (-1L);
    union U0 l_771[6][3] = {{{0UL},{0xAD026B9FL},{0xAD026B9FL}},{{18446744073709551615UL},{0x779DB48AL},{18446744073709551615UL}},{{0UL},{0UL},{0xAD026B9FL}},{{0xCAB99124L},{0x779DB48AL},{0xCAB99124L}},{{0UL},{0xAD026B9FL},{0xAD026B9FL}},{{18446744073709551615UL},{0x779DB48AL},{18446744073709551615UL}}};
    const int64_t l_796[3] = {0L,0L,0L};
    uint8_t l_813[7][1][7] = {{{255UL,255UL,255UL,255UL,255UL,255UL,255UL}},{{0x7AL,0x7AL,0x7AL,0x7AL,0x7AL,0x7AL,0x7AL}},{{255UL,255UL,255UL,255UL,255UL,255UL,255UL}},{{0x7AL,0x7AL,0x7AL,0x7AL,0x7AL,0x7AL,0x7AL}},{{255UL,255UL,255UL,255UL,255UL,255UL,255UL}},{{0x7AL,0x7AL,0x7AL,0x7AL,0x7AL,0x7AL,0x7AL}},{{255UL,255UL,255UL,255UL,255UL,255UL,255UL}}};
    int32_t *l_855 = &g_92[2];
    int8_t l_858 = (-1L);
    uint16_t l_916 = 65531UL;
    union U0 *** const *l_924 = (void*)0;
    int64_t l_987 = 0xBB85835FBBB7F174LL;
    uint16_t l_1025 = 0x82C3L;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_703[i] = 0x0FL;
    if ((((p_13 <= 0x0C0C9EA5L) | (l_606 , (((((safe_mul_func_uint16_t_u_u((l_609 = 0xA949L), (l_617 ^= (safe_add_func_int8_t_s_s(((p_14 < (g_596 , ((safe_sub_func_uint32_t_u_u(((*l_614) = ((0x11L < l_606.f0) >= l_606.f0)), 0xD12F2E18L)) , l_615))) != l_606.f3), (*g_35)))))) < l_606.f0) == l_618) >= 0UL) & g_66))) || l_619))
    { 
        return (*g_212);
    }
    else
    { 
        int32_t l_620 = 0L;
        uint32_t *l_623 = (void*)0;
        int32_t **l_625[6][1][2] = {{{&g_191,&g_191}},{{&g_191,&g_191}},{{&g_191,&g_191}},{{&g_191,&g_191}},{{&g_191,&g_191}},{{&g_191,&g_191}}};
        const int8_t *****l_629[7] = {&g_508,&g_508,&g_508,&g_508,&g_508,&g_508,&g_508};
        const int8_t *****l_630 = &g_508;
        uint8_t *l_631 = (void*)0;
        uint8_t *l_632 = &g_144;
        uint64_t *l_637 = &g_427;
        union U0 l_691 = {0xAD019698L};
        int16_t l_698[4] = {0x04E4L,0x04E4L,0x04E4L,0x04E4L};
        uint16_t l_704 = 1UL;
        uint32_t l_717 = 0xA6B9FD5EL;
        uint16_t ** const *l_742 = &g_516;
        uint32_t l_795[2][2] = {{0x83F5D1A2L,0x83F5D1A2L},{0x83F5D1A2L,0x83F5D1A2L}};
        int8_t **l_799 = &g_35;
        int32_t l_873[1][7][7] = {{{(-5L),(-5L),(-5L),(-5L),(-5L),(-5L),(-5L)},{0L,0L,0L,0L,0L,0L,0L},{(-5L),(-5L),(-5L),(-5L),(-5L),(-5L),(-5L)},{0L,0L,0L,0L,0L,0L,0L},{(-5L),(-5L),(-5L),(-5L),(-5L),(-5L),(-5L)},{0L,0L,0L,0L,0L,0L,0L},{(-5L),(-5L),(-5L),(-5L),(-5L),(-5L),(-5L)}}};
        int16_t l_887 = (-9L);
        int32_t *l_890 = &g_4;
        union U0 *l_915 = &g_67;
        union U0 ** const l_914 = &l_915;
        union U0 ** const *l_913 = &l_914;
        int32_t *l_932 = (void*)0;
        int64_t * const **l_964[5];
        int64_t * const ***l_963[6][2][6] = {{{&l_964[3],&l_964[4],&l_964[3],(void*)0,(void*)0,&l_964[3]},{&l_964[4],&l_964[3],(void*)0,&l_964[3],&l_964[1],&l_964[4]}},{{&l_964[4],(void*)0,&l_964[3],(void*)0,&l_964[3],(void*)0},{&l_964[3],(void*)0,&l_964[3],&l_964[3],(void*)0,&l_964[3]}},{{&l_964[3],&l_964[3],(void*)0,&l_964[3],&l_964[3],&l_964[3]},{&l_964[3],&l_964[3],&l_964[0],(void*)0,&l_964[3],&l_964[3]}},{{&l_964[3],&l_964[3],&l_964[3],&l_964[3],&l_964[3],&l_964[0]},{&l_964[3],&l_964[3],&l_964[4],(void*)0,&l_964[4],&l_964[3]}},{{(void*)0,&l_964[3],&l_964[4],&l_964[0],&l_964[3],&l_964[0]},{&l_964[3],&l_964[0],&l_964[3],&l_964[3],&l_964[1],&l_964[3]}},{{&l_964[3],&l_964[1],&l_964[3],&l_964[4],(void*)0,&l_964[3]},{&l_964[3],&l_964[3],&l_964[3],&l_964[4],&l_964[3],&l_964[3]}}};
        int32_t *l_966[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        uint16_t l_986 = 0x786DL;
        union U0 *l_1013 = &g_67;
        uint32_t l_1014 = 0x094C4F1EL;
        int32_t *l_1017 = &l_873[0][6][4];
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_964[i] = (void*)0;
lbl_646:
        (*g_191) = (l_620 || (safe_mod_func_uint32_t_u_u((l_623 == (l_624 = &p_13)), 0x83B5F94EL)));
lbl_720:
        (*g_190) = &l_617;
        if (((0x9088C3DBL | (~((((((*l_632) = (safe_unary_minus_func_uint32_t_u(((g_628[0] = g_628[0]) != (l_630 = (l_629[1] = &g_508)))))) < (safe_sub_func_uint64_t_u_u(((*l_637) = ((safe_rshift_func_uint8_t_u_s(p_13, (l_606.f0 == (p_13 <= p_13)))) && g_67.f0)), g_53))) && l_617) & (-6L)) == p_14))) > 4294967295UL))
        { 
            const int32_t *l_640 = &l_609;
            const uint8_t l_683 = 0xA2L;
            int64_t **l_685 = &g_209;
            int32_t l_701 = 0x32778F3BL;
            int32_t l_702[5][6][6] = {{{(-1L),(-1L),0x57712FBFL,0x4D966C7FL,(-1L),0L},{0x351D2AFBL,1L,(-1L),(-8L),(-1L),0x934459B1L},{(-1L),(-1L),0xABD6C874L,0x3D78814AL,0L,7L},{0xAEB0AC0BL,0xC313FE67L,(-6L),(-1L),(-1L),3L},{0x57712FBFL,0x17476844L,(-10L),0L,0x93F5B890L,(-6L)},{0x38E45BA0L,3L,4L,0x4D966C7FL,0xC313FE67L,0L}},{{(-9L),0xD375281EL,0x17476844L,(-6L),0x4D966C7FL,(-9L)},{0x17476844L,(-1L),0xABD6C874L,0xF2ACA538L,0xE7BE7794L,(-10L)},{0x934459B1L,(-1L),0x3D78814AL,(-1L),0x934459B1L,0xD375281EL},{4L,0x17476844L,(-1L),0x0027E782L,(-1L),0x118EA59AL},{(-6L),0xE7BE7794L,1L,0x17476844L,(-1L),0x118EA59AL},{(-9L),(-1L),(-1L),6L,(-1L),0xD375281EL}},{{(-1L),0x7DE232B4L,0x3D78814AL,(-8L),0x12EE5800L,(-10L)},{0x0150021FL,0x2FB7C15EL,0xABD6C874L,(-1L),0x351D2AFBL,(-9L)},{1L,0xC313FE67L,0x17476844L,0x38E45BA0L,(-1L),0L},{0x57712FBFL,0xCC8A687DL,4L,3L,(-10L),(-6L)},{0x351D2AFBL,0x0150021FL,(-10L),6L,0xC313FE67L,3L},{7L,(-1L),(-6L),(-6L),(-1L),7L}},{{(-5L),0x4D966C7FL,0xABD6C874L,(-1L),0xAEB0AC0BL,0x934459B1L},{4L,(-1L),(-1L),0x57712FBFL,0x93F5B890L,0L},{4L,0xCC8A687DL,0x57712FBFL,(-1L),0x2FB7C15EL,0x118EA59AL},{(-5L),0xAEB0AC0BL,0xC313FE67L,(-6L),(-1L),(-1L)},{7L,(-1L),8L,6L,0x12EE5800L,0x4D966C7FL},{0x351D2AFBL,0xD13458F2L,0x3D78814AL,3L,3L,0x934459B1L}},{{0x57712FBFL,0x2FB7C15EL,7L,6L,0xD375281EL,0x3D78814AL},{(-8L),3L,0xF060D963L,0L,4L,8L},{0xD13458F2L,0xC313FE67L,(-1L),3L,(-1L),0xC313FE67L},{0L,1L,0x4C2EC2BAL,0xCC8A687DL,3L,0x57712FBFL},{(-1L),(-6L),0xE7BE7794L,1L,0x17476844L,(-1L)},{0xF060D963L,(-6L),0x38E45BA0L,0xE654A63DL,3L,0xABD6C874L}}};
            int32_t l_729 = 0xB7F0E894L;
            uint32_t *l_734 = &l_691.f0;
            int i, j, k;
            for (g_227 = 5; (g_227 >= 0); g_227 -= 1)
            { 
                const int32_t **l_641 = &g_327;
                const int32_t **l_642 = &l_640;
                int32_t l_652 = 0x621109E3L;
                int32_t l_668 = 0x9F580024L;
                int64_t **l_684 = &g_209;
                int i;
                (*g_643) = ((*l_642) = ((safe_rshift_func_int16_t_s_u(g_566[g_227], 6)) , ((*l_641) = l_640)));
                (*l_642) = ((*g_212) = (*g_212));
                (**g_190) |= (+p_12);
                if (g_596)
                    goto lbl_646;
                for (g_53 = 1; (g_53 <= 5); g_53 += 1)
                { 
                    uint32_t l_651 = 0x6FEFEE39L;
                    int8_t l_667 = (-1L);
                    uint32_t *l_669[3];
                    int32_t l_670 = 0x574B8708L;
                    uint16_t *l_696 = &g_104[0];
                    int32_t **l_697 = &g_191;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_669[i] = (void*)0;
                    (*g_191) = ((l_670 = (safe_mod_func_int32_t_s_s((**g_643), (safe_div_func_uint64_t_u_u(((((p_12 & ((*g_209) = l_651)) <= (((((*l_614)++) < (l_652 = ((safe_lshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((g_104[3]--), 4)), ((((safe_mod_func_uint16_t_u_u((((((g_67 , l_640) != &g_66) == (((l_667 & g_85[0]) | l_668) == 0xFB9FFB1FL)) || l_618) <= 0xD0L), 0x75B5L)) <= 2UL) ^ p_14) != (-1L)))), l_615)), p_14)) | (**g_34)))) != 1UL) ^ 0x59L)) | (**l_641)) != (*g_191)), p_14))))) , (*g_191));
                    l_668 |= (p_12 & ((((*g_34) = (*g_34)) != (void*)0) >= (((((safe_add_func_uint32_t_u_u(((safe_rshift_func_uint16_t_u_u((p_14 >= (safe_lshift_func_int16_t_s_s(g_427, (((l_652 &= (safe_unary_minus_func_uint16_t_u((safe_add_func_uint16_t_u_u(0x412BL, (safe_unary_minus_func_int8_t_s((safe_lshift_func_int8_t_s_u((l_683 && g_85[0]), 2))))))))) , (**l_642)) , 0xD063L)))), 3)) & g_92[5]), p_14)) || g_106) <= 0xA857230EL) , l_684) == l_685)));
                    (*l_642) = func_37(((*l_697) = (((0x80L == (((*l_614) = ((l_670 < (safe_add_func_uint32_t_u_u((((((safe_lshift_func_int8_t_s_s((!(l_606.f3 | ((((*l_696) = (l_691 , (l_609 = (safe_mod_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_u(p_14, 0)) , p_12), 0x3DE9L))))) , g_142) , l_667))), 4)) , 0xC084L) ^ 0x717AL) == (**l_642)) && (**l_641)), l_615))) || p_14)) && (**g_212))) >= p_12) , (*g_190))));
                    if ((*g_644))
                        continue;
                }
            }
            --l_704;
            for (l_699 = 6; (l_699 < (-27)); l_699 = safe_sub_func_int16_t_s_s(l_699, 1))
            { 
                int32_t l_714[6][3] = {{0L,0xCAC99B14L,0L},{0x06811A1FL,0x77190F1DL,0x3D373A3EL},{0x06811A1FL,0x06811A1FL,0x77190F1DL},{0L,0x77190F1DL,0x77190F1DL},{0x77190F1DL,0xCAC99B14L,0x3D373A3EL},{0L,0xCAC99B14L,0L}};
                uint32_t **l_735[1][1][5] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}}};
                int32_t l_736 = 9L;
                int i, j, k;
                for (g_427 = 0; (g_427 != 12); ++g_427)
                { 
                    int8_t **l_712 = &g_35;
                    int32_t l_715 = 1L;
                    int32_t l_716[5][7][5] = {{{0x1A13C699L,0x1A13C699L,1L,0x2DA4FDD2L,1L},{0L,0L,0xC4199153L,1L,1L},{1L,1L,0xD0289AB2L,0x1A13C699L,(-7L)},{0x8AA5C4E4L,0L,(-4L),(-1L),0x8AA5C4E4L},{(-5L),0x1A13C699L,1L,1L,0x1A13C699L},{1L,(-9L),0xC4199153L,(-1L),0L},{0x1A13C699L,0x2DA4FDD2L,0x044F3A08L,0x1A13C699L,1L}},{{2L,(-1L),2L,1L,0x8AA5C4E4L},{0x1A13C699L,(-7L),0xD0289AB2L,0x2DA4FDD2L,(-5L)},{1L,0L,0xAE4BB7ACL,0L,1L},{(-5L),0x2DA4FDD2L,0xD0289AB2L,(-7L),0x1A13C699L},{0x8AA5C4E4L,1L,2L,(-1L),2L},{1L,0x1A13C699L,0x044F3A08L,0x2DA4FDD2L,0x1A13C699L},{0L,(-1L),0xC4199153L,(-9L),1L}},{{0x1A13C699L,1L,1L,0x1A13C699L,(-5L)},{0x8AA5C4E4L,(-1L),(-4L),0L,0x8AA5C4E4L},{(-7L),0x1A13C699L,0xD0289AB2L,1L,1L},{1L,1L,0xC4199153L,0L,0L},{1L,0x2DA4FDD2L,1L,0x1A13C699L,0x1A13C699L},{2L,0L,2L,(-9L),0x8AA5C4E4L},{1L,(-7L),1L,0x2DA4FDD2L,(-7L)}},{{1L,(-1L),0xAE4BB7ACL,(-1L),1L},{(-7L),0x2DA4FDD2L,1L,(-7L),1L},{0x8AA5C4E4L,(-9L),2L,0L,2L},{0x1A13C699L,0x1A13C699L,1L,0x2DA4FDD2L,1L},{0L,0L,0xC4199153L,1L,1L},{1L,1L,0xD0289AB2L,0x1A13C699L,(-7L)},{2L,1L,0x8AA5C4E4L,(-9L),2L}},{{(-1L),(-7L),0x044F3A08L,0x044F3A08L,(-7L)},{0L,0x9F10E683L,0xAE4BB7ACL,(-9L),1L},{(-7L),1L,0x2DA4FDD2L,(-7L),(-5L)},{(-4L),(-9L),(-4L),0L,2L},{(-7L),(-4L),1L,1L,(-1L)},{0L,1L,(-3L),1L,0L},{(-1L),1L,1L,(-4L),(-7L)}}};
                    int i, j, k;
                    (*g_713) = func_37(func_39(l_711, ((*l_712) = (*l_711)), (*l_640), p_14));
                    l_717--;
                    if (p_13)
                        goto lbl_720;
                    (*g_191) ^= p_14;
                    (*g_721) = (*g_713);
                }
                (*g_724) = func_20((65535UL & (safe_lshift_func_uint8_t_u_s((l_702[1][2][2] ^= g_92[5]), 0))), &l_714[1][2]);
                l_714[1][2] = ((safe_add_func_uint16_t_u_u((0xED87F30E0A3A9C57LL <= (safe_sub_func_uint8_t_u_u(0xF0L, l_729))), ((safe_div_func_int8_t_s_s((safe_add_func_int32_t_s_s(((l_734 = l_734) == (((((l_714[3][0] == (l_736 = l_700[1][0][3])) == ((**g_208) = (safe_lshift_func_uint16_t_u_u(p_14, p_13)))) == (*g_327)) & p_14) , l_623)), p_14)), g_596)) > g_16))) && p_13);
            }
            l_702[0][0][1] ^= ((g_739 | ((safe_div_func_int16_t_s_s((l_742 == (void*)0), ((1UL < (l_743 || ((safe_lshift_func_int8_t_s_s(0x93L, (p_13 | p_14))) < g_85[0]))) , p_12))) && (-1L))) , (*g_327));
        }
        else
        { 
            int32_t l_746 = 1L;
            int32_t l_747 = 0x2A16D938L;
            int32_t l_748 = (-6L);
            int32_t l_749 = (-3L);
            int32_t l_750 = 1L;
            int32_t l_751 = 7L;
            int32_t l_752 = 5L;
            int32_t l_753 = 8L;
            int32_t l_754 = (-1L);
            int32_t l_755 = 0xE340E2AAL;
            int32_t l_756[3][1];
            int32_t l_757 = (-1L);
            uint8_t l_758 = 255UL;
            int8_t **** const l_794 = (void*)0;
            uint16_t **l_797 = &g_517;
            int32_t l_841[1];
            int32_t * const * const l_863 = &l_855;
            union U0 *l_872 = &l_606;
            union U0 **l_871 = &l_872;
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_756[i][j] = 1L;
            }
            for (i = 0; i < 1; i++)
                l_841[i] = 0L;
lbl_926:
            l_758--;
            if ((safe_lshift_func_int8_t_s_s(((*g_35) = (((((safe_sub_func_uint64_t_u_u(((void*)0 == &g_327), ((void*)0 != (*g_516)))) ^ (safe_sub_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(p_12, (safe_div_func_uint8_t_u_u((l_771[1][1] , p_14), p_14)))), 0x4356L))) | p_14) | (-10L)) > p_12)), l_754)))
            { 
                uint64_t l_789 = 0x340AC3F34C5E0234LL;
                int32_t l_802 = 4L;
                int32_t l_803 = (-7L);
                int32_t l_804[1][3];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_804[i][j] = 0xC45967FFL;
                }
                for (l_746 = (-23); (l_746 <= 3); l_746++)
                { 
                    union U0 l_778 = {0x349417DAL};
                    int32_t *l_798 = &g_92[2];
                    int8_t **l_800[3];
                    int32_t l_806 = 1L;
                    int32_t l_807 = (-8L);
                    int32_t l_808 = 0xFD82A789L;
                    int32_t l_809 = (-10L);
                    int32_t l_810[2];
                    int32_t l_811 = 6L;
                    int32_t l_812[1];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_800[i] = &g_35;
                    for (i = 0; i < 2; i++)
                        l_810[i] = (-1L);
                    for (i = 0; i < 1; i++)
                        l_812[i] = 0L;
                    if ((*g_327))
                        break;
                    l_798 = ((((((safe_mul_func_int8_t_s_s((safe_add_func_uint16_t_u_u((l_778 , (safe_mod_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u(((safe_mod_func_uint32_t_u_u(((g_262 |= ((*l_637) = p_14)) && (safe_lshift_func_int8_t_s_u(((safe_sub_func_int64_t_s_s((-5L), (l_789 | (safe_lshift_func_uint16_t_u_s(((((((safe_add_func_uint64_t_u_u((l_789 <= (l_794 == (((p_13 >= l_795[0][0]) && 0x9DL) , (void*)0))), p_12)) >= p_12) < g_566[1]) == (*g_3)) >= p_12) >= (-1L)), 13))))) | 65527UL), 0))), p_14)) < p_12), 2)), 0x30L))), l_796[1])), g_104[5])) && l_789) , (void*)0) == l_797) != (*g_191)) , (void*)0);
                    (*g_801) = func_39(l_799, ((*l_799) = (*l_711)), p_14, l_758);
                    l_813[4][0][6]--;
                }
                (*g_820) = (g_566[2] , func_20(((g_604 > (p_14 != ((safe_mod_func_int32_t_s_s(l_757, p_12)) != (((*g_209) ^ ((~0L) & p_13)) | g_819)))) != 0x29L), &l_753));
            }
            else
            { 
                uint16_t *l_825 = &l_704;
                int32_t l_850[2][3][2] = {{{0xCF59C61FL,0L},{0L,(-1L)},{0L,(-1L)}},{{0L,0L},{0xCF59C61FL,0xCF59C61FL},{0xCF59C61FL,0L}}};
                int i, j, k;
                (*g_191) = (safe_rshift_func_uint8_t_u_u((((*l_825) = (safe_add_func_uint32_t_u_u((g_601[0] = ((((void*)0 != l_825) <= ((safe_lshift_func_int16_t_s_s(((safe_rshift_func_int16_t_s_s(5L, (l_699 &= (~(safe_add_func_int32_t_s_s((**g_190), p_12)))))) == (safe_div_func_uint16_t_u_u((safe_div_func_uint32_t_u_u((((0x0CL == ((safe_rshift_func_uint16_t_u_s((((safe_mod_func_int16_t_s_s(l_746, g_92[2])) || g_92[2]) == g_819), l_796[1])) && 0xD23DL)) > p_14) ^ p_13), l_619)), p_13))), 15)) , l_750)) != l_757)), l_841[0]))) | 0x2AD6L), 3));
                (*g_191) |= (safe_div_func_uint32_t_u_u(((((safe_sub_func_int32_t_s_s((g_142 , 1L), ((safe_lshift_func_int16_t_s_u((((p_14 = l_771[1][1].f3) , (safe_div_func_uint64_t_u_u(l_850[1][0][1], (safe_mod_func_int64_t_s_s(((-5L) && ((l_855 = (void*)0) != ((safe_add_func_uint32_t_u_u((l_850[1][0][1] == p_12), 0xD0BDE947L)) , &l_700[2][0][5]))), 0x717597FF4A288950LL))))) == g_566[2]), l_858)) <= g_601[2]))) , &g_592) != (void*)0) | 18446744073709551609UL), p_13));
            }
            if ((((safe_mod_func_uint16_t_u_u(0UL, g_805)) || ((0x5B56L ^ ((**g_208) != (((safe_mul_func_uint16_t_u_u(((g_566[4] , ((l_863 != (p_14 , &l_855)) > p_12)) != g_92[2]), 0x2385L)) < p_14) ^ p_13))) | p_12)) ^ p_14))
            { 
                const int64_t ****l_866 = &g_864;
                int32_t l_870 = 1L;
                uint16_t *l_886 = &g_104[5];
                int32_t *l_889 = &l_748;
                uint16_t *l_910 = &g_106;
                union U0 ** const *l_911 = &l_871;
                union U0 ** const **l_912[6][3] = {{&l_911,&l_911,&l_911},{&l_911,&l_911,&l_911},{&l_911,&l_911,&l_911},{&l_911,&l_911,&l_911},{&l_911,&l_911,&l_911},{&l_911,&l_911,&l_911}};
                int i, j;
                (*g_191) = (((*l_866) = g_864) != ((safe_mul_func_int16_t_s_s((p_12 || (((p_14 >= ((((void*)0 == &l_698[2]) <= l_703[0]) || ((*l_614) = (((**g_34) = (~(l_691 , 0xE8786B25L))) && l_870)))) , l_871) == &g_593)), l_873[0][3][1])) , (void*)0));
                for (l_751 = (-15); (l_751 <= 23); ++l_751)
                { 
                    const int32_t *l_877 = &l_754;
                }
                if ((safe_mod_func_int16_t_s_s((l_887 = ((!(((*g_209) ^ ((((safe_lshift_func_int16_t_s_u((p_14 ^ ((**l_799) = p_14)), 7)) && (0x7446807325D34DC6LL && p_13)) , (safe_add_func_int64_t_s_s(l_870, (((*l_886) = 0x1B2CL) | p_13)))) & g_92[4])) , 0x50L)) <= p_12)), g_92[2])))
                { 
                    (*g_191) &= p_13;
                }
                else
                { 
                    int32_t *l_888 = &l_756[1][0];
                    return l_890;
                }
                for (l_748 = 0; l_748 < 1; l_748 += 1)
                {
                    g_628[l_748] = (void*)0;
                }
                (**g_801) = (safe_sub_func_int16_t_s_s(((safe_mod_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_s((0x0E485E9CL & 0x6400C66CL), 15)) , ((+(safe_rshift_func_uint16_t_u_s((safe_sub_func_uint32_t_u_u((((safe_rshift_func_int8_t_s_s(((((((l_913 = (l_771[1][1] , ((safe_div_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_s(9UL, (((*l_910) |= (g_566[2] == ((((g_142 = (4294967287UL >= (p_14 <= 0x9A21F0CFC36D5E74LL))) <= p_13) , g_104[5]) || p_13))) >= p_13))) & p_14), (*l_890))) , l_911))) != &g_592) >= p_13) >= (*l_889)) < g_144) & g_819), (*l_889))) < p_12) <= p_12), g_427)), l_916))) && 8UL)), 4UL)) && p_14), g_566[4]));
            }
            else
            { 
                uint32_t l_919[3];
                union U0 * const *l_922 = &l_872;
                union U0 * const **l_921 = &l_922;
                union U0 * const ***l_920 = &l_921;
                union U0 * const ****l_923 = &l_920;
                int32_t *l_927 = &l_756[2][0];
                int i;
                for (i = 0; i < 3; i++)
                    l_919[i] = 0x304B48AEL;
                for (g_427 = (-22); (g_427 != 2); g_427 = safe_add_func_uint16_t_u_u(g_427, 8))
                { 
                    if (l_919[0])
                        break;
                    if ((**g_212))
                        break;
                }
                (*g_925) = func_39(l_799, func_31(p_13, l_799), p_12, (l_771[1][1] , (((*l_923) = l_920) == l_924)));
                for (g_819 = 0; (g_819 <= 3); g_819 += 1)
                { 
                    int32_t *l_928 = &l_754;
                    if (l_618)
                        goto lbl_926;
                    l_927 = (void*)0;
                    return g_929;
                }
                for (g_819 = (-16); (g_819 != 12); g_819 = safe_add_func_uint16_t_u_u(g_819, 1))
                { 
                    (*g_91) = (**g_713);
                }
            }
            return l_932;
        }
        for (g_66 = 0; (g_66 <= 6); g_66 += 1)
        { 
            int64_t ***l_935 = &g_208;
            int32_t l_945 = (-1L);
            int32_t *l_967 = (void*)0;
            union U0 *l_985[2];
            int32_t l_1020 = 2L;
            int32_t l_1023 = 1L;
            int32_t l_1024[4][3][3] = {{{0x04D7247EL,0x25C86F8EL,0xC74E9B0EL},{0x48FDC2D7L,0xF16E5921L,0x62B1B72FL},{0xE603934CL,0x25C86F8EL,0x25C86F8EL}},{{(-4L),0xF16E5921L,(-10L)},{0xF49879C0L,0x25C86F8EL,0x50C784D5L},{0xA4541AB7L,0xF16E5921L,0xF16E5921L}},{{0x04D7247EL,0x25C86F8EL,0xC74E9B0EL},{0x48FDC2D7L,0xF16E5921L,0x62B1B72FL},{0xE603934CL,0x25C86F8EL,0x25C86F8EL}},{{(-4L),0xF16E5921L,(-10L)},{0xF49879C0L,0x25C86F8EL,0x50C784D5L},{0xA4541AB7L,0xF16E5921L,0xF16E5921L}}};
            const int32_t *l_1029 = &g_1030[1][4][2];
            int32_t *l_1036 = &l_700[4][0][0];
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_985[i] = (void*)0;
            if ((safe_unary_minus_func_uint8_t_u(255UL)))
            { 
                int64_t ***l_934 = (void*)0;
                int32_t l_940 = 0xA5C7EF81L;
                union U0 *****l_956 = &g_955;
                uint16_t *l_961[1][2][6] = {{{&g_106,&g_106,&g_106,&g_106,&g_106,&g_106},{&g_106,&g_106,&g_106,&g_106,&g_106,&g_106}}};
                int32_t l_962 = 0x9E4DF440L;
                int32_t l_989 = (-2L);
                int32_t l_991[1];
                uint8_t l_992 = 255UL;
                int64_t l_1015 = (-8L);
                int64_t l_1016 = 0x6C11706C4E9DF0D6LL;
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_991[i] = (-2L);
                if ((l_934 == l_935))
                { 
                    int64_t l_946 = (-4L);
                    int32_t *l_947 = (void*)0;
                    (*l_855) = (safe_sub_func_uint32_t_u_u(((*l_855) <= ((((void*)0 != l_629[1]) == ((safe_mul_func_int8_t_s_s(l_940, (safe_lshift_func_int8_t_s_s(p_14, 0)))) <= ((((safe_sub_func_int8_t_s_s((l_945 , 0x1FL), l_946)) == 0xCC4CC7BF8FD72D3FLL) <= 0x7AL) <= g_566[2]))) <= l_940)), l_940));
                    l_945 = (l_940 , ((*g_191) = 0L));
                    return l_947;
                }
                else
                { 
                    uint32_t l_948 = 1UL;
                    ++l_948;
                }
                if (((*g_191) = (safe_mod_func_int16_t_s_s(0L, (safe_add_func_int64_t_s_s(((0xDD6FF8D4850C5253LL > (((*l_956) = g_955) != (void*)0)) == (&l_935 != (((**g_190) , (safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(((((l_962 = 65529UL) & l_945) ^ p_13) >= 0x105CL), (*l_890))), p_13))) , l_963[1][0][4]))), p_14))))))
                { 
                    int32_t *l_965 = &l_620;
                    return l_967;
                }
                else
                { 
                    uint8_t l_980[5][4] = {{253UL,0xDFL,253UL,255UL},{0UL,0x60L,255UL,255UL},{0xDFL,0xDFL,1UL,0x60L},{0x60L,0UL,1UL,0UL},{0xDFL,253UL,255UL,1UL}};
                    int32_t l_988 = 3L;
                    int32_t l_990[6][2][2] = {{{(-1L),(-1L)},{0x93E3B80EL,(-1L)}},{{(-1L),0x93E3B80EL},{(-1L),(-1L)}},{{0x93E3B80EL,(-1L)},{(-1L),0x93E3B80EL}},{{(-1L),(-1L)},{0x93E3B80EL,(-1L)}},{{(-1L),0x93E3B80EL},{(-1L),(-1L)}},{{0x93E3B80EL,(-1L)},{(-1L),0x93E3B80EL}}};
                    int i, j, k;
                    l_988 &= ((l_962 = p_13) > (safe_div_func_uint32_t_u_u((8UL >= ((0x52843E008B580F89LL & (((*l_855) == (safe_add_func_int64_t_s_s(((safe_lshift_func_uint8_t_u_s(255UL, 4)) == ((safe_sub_func_int64_t_s_s((((safe_mul_func_uint8_t_u_u((l_980[3][1] | ((((**g_208) ^= ((safe_mod_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_s(((void*)0 != l_985[1]), 1)), g_566[2])) , p_13)) <= 0x0753B13D02722B1FLL) < p_12)), (*g_511))) <= 8UL) > 0x17DAL), l_986)) || 0x477AEBFAL)), 18446744073709551611UL))) != g_67.f1)) && g_4)), l_987)));
                    --l_992;
                }
                if (((safe_mul_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(((((safe_div_func_uint32_t_u_u((safe_add_func_int32_t_s_s((((safe_mul_func_int16_t_s_s((((safe_sub_func_int32_t_s_s((p_13 , (((safe_mod_func_int32_t_s_s(((p_12 , (((*l_614) = p_13) != g_596)) ^ (safe_add_func_uint16_t_u_u(((&p_13 == &g_457) , ((safe_sub_func_int16_t_s_s((g_142 = g_4), p_13)) | 18446744073709551612UL)), 3UL))), g_364)) , l_1013) != (*l_914))), 0x958A2C73L)) || g_142) , l_991[0]), 0xB495L)) | p_13) , (*g_3)), l_1014)), p_12)) != l_1015) | p_12) > g_49), g_106)) > l_1016), p_13)) == g_427))
                { 
                    int32_t *l_1018[7];
                    int i;
                    for (i = 0; i < 7; i++)
                        l_1018[i] = (void*)0;
                    if ((**g_878))
                        break;
                    return l_1018[3];
                }
                else
                { 
                    int8_t l_1019 = 0x00L;
                    int32_t l_1021 = 0L;
                    int32_t l_1022[1][5] = {{1L,1L,1L,1L,1L}};
                    int i, j;
                    (*l_855) = (-7L);
                    if (p_14)
                        break;
                    ++l_1025;
                }
            }
            else
            { 
                const int32_t *l_1028 = &l_873[0][3][1];
                int32_t **l_1035 = &l_966[0];
                (*l_1035) = func_39(l_799, func_17((l_1029 = l_1028), (+(p_13 || (safe_div_func_int64_t_s_s(((**g_208) = (0x1836L > (-1L))), p_14))))), (*l_855), g_1034);
                if ((**g_326))
                    continue;
                return g_1037[0];
            }
            (*l_1017) &= (safe_mod_func_int64_t_s_s(p_14, (*l_855)));
        }
        (*g_925) = (void*)0;
    }
    (*l_855) = (safe_mod_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_s((((*l_855) | (*l_855)) , ((**g_34) = (+(1UL & ((((255UL <= ((!(g_601[0] = ((safe_mul_func_uint16_t_u_u(((l_771[1][1] , (*l_855)) != (*l_855)), g_819)) == p_13))) , 6L)) >= g_104[0]) , 0xBBE683FCL) , 255UL))))), (*l_855))) < p_13), 0x4A40EC2FEB12F886LL));
    return (*g_801);
}



static int8_t * func_17(const int32_t * p_18, uint64_t  p_19)
{ 
    int8_t *l_577[3];
    const int8_t *l_578 = &g_85[0];
    const int8_t **l_579 = &l_578;
    uint16_t *l_580 = &g_104[0];
    union U0 **l_590 = (void*)0;
    union U0 ***l_591 = &l_590;
    int32_t l_594 = 0xA47ED59CL;
    int32_t *l_595 = &g_596;
    uint32_t l_597[4] = {1UL,1UL,1UL,1UL};
    uint32_t *l_598 = &g_67.f0;
    uint32_t *l_599 = &l_597[1];
    uint32_t *l_600[3][4];
    uint8_t *l_602 = &g_144;
    int16_t *l_603 = &g_604;
    int32_t l_605 = (-5L);
    int i, j;
    for (i = 0; i < 3; i++)
        l_577[i] = &g_16;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
            l_600[i][j] = &g_601[2];
    }
    l_605 &= (!((!(safe_add_func_int32_t_s_s((((*l_603) &= ((((safe_rshift_func_int8_t_s_s(((g_66 , (*p_18)) != (g_601[2] = ((*l_599) = (p_19 <= (safe_div_func_uint16_t_u_u(((*l_580) = ((l_577[1] = l_577[1]) != ((*l_579) = l_578))), (((((*l_598) = (((((g_142 > ((*l_595) ^= (safe_mul_func_uint16_t_u_u((safe_unary_minus_func_int64_t_s(((safe_mod_func_int32_t_s_s((safe_mod_func_int16_t_s_s((safe_div_func_int16_t_s_s((((*l_591) = l_590) == g_592), 0xC1CBL)), g_142)), 4294967295UL)) < g_144))), l_594)))) & l_597[1]) , l_580) == l_580) ^ 0x31EBL)) , g_85[0]) || (*l_595)) || (-1L)))))))), l_594)) , l_577[0]) != l_602) , 1L)) & 0xF455L), g_227))) , (*g_209)));
    return (*g_34);
}



static const int32_t * func_20(uint32_t  p_21, int32_t * p_22)
{ 
    int8_t *l_36 = &g_16;
    int32_t l_68 = 0x171B3FE7L;
    int32_t l_344 = 0x06FB2C72L;
    int32_t l_348 = 1L;
    int32_t l_351 = 0L;
    int32_t l_355 = 0x05A1244FL;
    int32_t l_358[4][6][2] = {{{6L,7L},{6L,0x9201CDC0L},{0x91D6976FL,0x91D6976FL},{0x9201CDC0L,6L},{7L,6L},{0x9201CDC0L,0x91D6976FL}},{{0x91D6976FL,0x9201CDC0L},{6L,7L},{6L,0x9201CDC0L},{0x91D6976FL,0x91D6976FL},{7L,0x9201CDC0L},{0x0D295939L,0x9201CDC0L}},{{7L,0x4E71838AL},{0x4E71838AL,7L},{0x9201CDC0L,0x0D295939L},{0x9201CDC0L,7L},{0x4E71838AL,0x4E71838AL},{7L,0x9201CDC0L}},{{0x0D295939L,0x9201CDC0L},{7L,0x4E71838AL},{0x4E71838AL,7L},{0x9201CDC0L,0x0D295939L},{0x9201CDC0L,7L},{0x4E71838AL,0x4E71838AL}}};
    uint16_t l_374 = 0xABF0L;
    int32_t *l_391 = &l_344;
    uint32_t l_397 = 0xA65363E0L;
    int16_t l_410 = 0x8F7BL;
    int32_t **l_415 = &l_391;
    int64_t *** const l_436 = &g_208;
    const int8_t *l_444 = &g_85[0];
    const int8_t **l_443 = &l_444;
    const int8_t ***l_442[3][7][4] = {{{&l_443,&l_443,&l_443,&l_443},{&l_443,&l_443,&l_443,&l_443},{&l_443,&l_443,&l_443,&l_443},{&l_443,&l_443,&l_443,&l_443},{&l_443,&l_443,&l_443,&l_443},{&l_443,&l_443,&l_443,&l_443},{&l_443,&l_443,&l_443,&l_443}},{{&l_443,(void*)0,&l_443,&l_443},{&l_443,&l_443,&l_443,&l_443},{&l_443,&l_443,&l_443,&l_443},{&l_443,&l_443,&l_443,&l_443},{(void*)0,&l_443,&l_443,&l_443},{(void*)0,&l_443,&l_443,&l_443},{&l_443,&l_443,&l_443,&l_443}},{{&l_443,&l_443,&l_443,&l_443},{&l_443,&l_443,&l_443,&l_443},{&l_443,&l_443,&l_443,&l_443},{&l_443,&l_443,&l_443,&l_443},{&l_443,&l_443,&l_443,&l_443},{&l_443,&l_443,&l_443,&l_443},{&l_443,&l_443,&l_443,&l_443}}};
    uint16_t **l_520 = &g_517;
    int8_t ***l_561 = &g_34;
    int8_t ****l_560 = &l_561;
    int i, j, k;
    if ((*p_22))
    { 
        union U0 l_26[5][1] = {{{0x886255D5L}},{{1UL}},{{0x886255D5L}},{{1UL}},{{0x886255D5L}}};
        int8_t *l_30 = (void*)0;
        int8_t **l_29 = &l_30;
        int8_t **l_63 = &l_30;
        int32_t l_64 = 0x464F6128L;
        int64_t l_341[3][5] = {{0xE82BF19AEE28D21DLL,0xE82BF19AEE28D21DLL,1L,(-3L),0xCBC03E09A07E1623LL},{0xD08A1AE870507263LL,0xE49803C9DBEF7E38LL,0xE49803C9DBEF7E38LL,0xD08A1AE870507263LL,0xE82BF19AEE28D21DLL},{0xD08A1AE870507263LL,(-3L),5L,5L,(-3L)}};
        int32_t l_347 = 0L;
        int32_t l_349 = 0x0B802A46L;
        int32_t l_356 = 0x62E9FA82L;
        int32_t l_357 = 0L;
        int32_t l_359 = 0x417CD70FL;
        int32_t l_366 = 0x1BE87E4EL;
        int32_t l_367 = (-1L);
        int32_t l_368[5];
        int i, j;
        for (i = 0; i < 5; i++)
            l_368[i] = 0xB4EE4070L;
        for (g_16 = 22; (g_16 < (-5)); g_16--)
        { 
            return &g_4;
        }
lbl_328:
        for (p_21 = 0; p_21 < 5; p_21 += 1)
        {
            for (g_16 = 0; g_16 < 1; g_16 += 1)
            {
                union U0 tmp = {6UL};
                l_26[p_21][g_16] = tmp;
            }
        }
lbl_387:
        if ((safe_add_func_int16_t_s_s(1L, (((*l_29) = &g_16) != (l_36 = func_31(p_21, g_34))))))
        { 
            int64_t *l_48 = &g_49;
            uint8_t *l_52 = &g_53;
            int8_t ***l_62[1][5] = {{&g_34,&g_34,&g_34,&g_34,&g_34}};
            uint32_t *l_65 = &g_66;
            int8_t **l_69 = &l_30;
            int i, j;
            (*g_326) = func_37(func_39(&g_35, ((*l_69) = func_31((safe_lshift_func_uint8_t_u_s((g_4 < (safe_add_func_int16_t_s_s((((((*l_48) = 7L) | ((safe_rshift_func_int8_t_s_s((((*l_52)++) , (safe_add_func_int8_t_s_s((*g_35), ((safe_add_func_uint32_t_u_u(((*l_65) ^= ((safe_rshift_func_int16_t_s_u((((p_22 == (void*)0) == (((l_63 = &l_36) != (void*)0) > l_64)) == p_21), 3)) ^ p_21)), p_21)) != g_16)))), (**g_34))) < 0L)) , g_67) , l_68), p_21))), (*g_35))), &g_35)), p_21, g_4));
            (*g_191) = (*p_22);
        }
        else
        { 
            if (g_67.f1)
                goto lbl_328;
        }
        for (g_227 = 0; (g_227 <= (-7)); --g_227)
        { 
            int8_t l_338 = 0xEAL;
            int32_t l_345 = (-1L);
            int32_t l_346 = 0x2C8F0828L;
            int32_t l_363[3][7] = {{(-1L),0xCF397084L,0xCF397084L,(-1L),0xCF397084L,0xCF397084L,(-1L)},{0xCF397084L,(-1L),0xCF397084L,0xCF397084L,(-1L),0xCF397084L,0xCF397084L},{(-1L),(-1L),0L,(-1L),(-1L),0L,(-1L)}};
            uint32_t l_377 = 0xD817263DL;
            int i, j;
            (*g_191) = 0xE345E44BL;
            for (g_106 = 0; (g_106 <= 5); g_106 += 1)
            { 
                int16_t l_340[3];
                int32_t l_350 = 0x94170DBCL;
                int32_t l_352 = (-1L);
                int32_t l_353 = 0L;
                int32_t l_354[6] = {0xDBFB5375L,1L,1L,0xDBFB5375L,1L,1L};
                int32_t l_365 = 0xF26017B8L;
                uint64_t l_369[6] = {0UL,0UL,0UL,0UL,0UL,0UL};
                uint64_t l_384 = 18446744073709551615UL;
                int i;
                for (i = 0; i < 3; i++)
                    l_340[i] = 0x845CL;
                for (g_16 = 1; (g_16 <= 6); g_16 += 1)
                { 
                    uint32_t *l_335 = &g_66;
                    int32_t *l_339[2][5][5] = {{{(void*)0,(void*)0,(void*)0,(void*)0,&g_92[5]},{&g_92[2],&g_92[g_16],&g_92[g_16],&g_92[2],&l_68},{(void*)0,(void*)0,(void*)0,(void*)0,&g_92[5]},{&g_92[2],&g_92[g_16],&g_92[g_16],&g_92[2],&l_68},{&g_92[g_16],(void*)0,(void*)0,&g_92[g_16],&l_64}},{{&g_92[5],&g_92[2],&g_92[2],&g_92[5],&l_68},{&g_92[g_16],(void*)0,(void*)0,&g_92[g_16],&l_64},{&g_92[5],&g_92[2],&g_92[2],&g_92[5],&l_68},{&g_92[g_16],(void*)0,(void*)0,&g_92[g_16],&l_64},{&g_92[5],&g_92[2],&g_92[2],&g_92[5],&l_68}}};
                    int i, j, k;
                    (*g_91) = (safe_mod_func_uint16_t_u_u(((g_104[g_106] , 0UL) && ((((safe_sub_func_uint32_t_u_u((g_92[g_16] >= g_92[g_16]), ((((*l_335) = p_21) < (l_340[1] = ((p_21 , func_31(((safe_div_func_int8_t_s_s((251UL & g_67.f1), (-8L))) < l_338), &l_30)) == (*g_34)))) & p_21))) & p_21) | l_341[1][2]) <= 0x66CFF6E7AD544BA3LL)), (-1L)));
                    if ((*g_3))
                        continue;
                }
                if (g_104[g_106])
                { 
                    int32_t *l_342 = &g_92[2];
                    int32_t *l_343[1][4] = {{&g_92[2],&g_92[2],&g_92[2],&g_92[2]}};
                    uint8_t l_360 = 0x08L;
                    int i, j;
                    l_360++;
                    if ((*g_3))
                        continue;
                    l_369[5]++;
                    return (*g_190);
                }
                else
                { 
                    int32_t *l_372 = &l_348;
                    int32_t *l_373[6][6][1] = {{{&l_351},{&l_357},{&l_351},{&g_92[4]},{&l_351},{&l_357}},{{&l_351},{&g_92[4]},{&l_351},{&l_357},{&l_351},{&g_92[4]}},{{&l_351},{&l_357},{&l_351},{&g_92[4]},{&l_351},{&l_357}},{{&l_351},{&g_92[4]},{&l_351},{&l_357},{&l_351},{&g_92[4]}},{{&l_351},{&l_357},{&l_351},{&g_92[4]},{&l_351},{&l_357}},{{&l_351},{&g_92[4]},{&l_351},{&l_357},{&l_351},{&g_92[4]}}};
                    int i, j, k;
                    ++l_374;
                    ++l_377;
                }
                if (((*g_190) != p_22))
                { 
                    int32_t *l_380 = (void*)0;
                    int32_t *l_381 = &l_347;
                    int32_t *l_382 = &l_354[3];
                    int32_t *l_383[7][5][3] = {{{&l_351,&l_348,&l_344},{(void*)0,&g_4,&l_365},{(void*)0,&l_363[0][4],&l_357},{&l_64,(void*)0,&l_365},{&l_350,(void*)0,&l_344}},{{(void*)0,&l_363[1][2],(void*)0},{&l_356,&g_4,&l_349},{&l_351,&l_64,(void*)0},{(void*)0,&l_356,&l_365},{(void*)0,&l_64,&l_356}},{{&l_351,(void*)0,(void*)0},{&l_356,&l_344,&l_354[3]},{(void*)0,&l_363[0][4],&l_349},{&l_350,&l_356,&l_349},{&l_64,&l_367,&l_344}},{{(void*)0,&l_356,(void*)0},{(void*)0,&l_363[0][4],&l_366},{&l_351,&l_344,(void*)0},{&l_350,(void*)0,&l_354[3]},{&l_367,&l_64,(void*)0}},{{&l_357,&l_356,(void*)0},{&l_363[1][2],&l_64,&l_354[3]},{(void*)0,&g_4,(void*)0},{(void*)0,&l_363[1][2],&l_366},{&l_64,(void*)0,(void*)0}},{{&l_357,(void*)0,&l_344},{&l_348,&l_363[0][4],&l_349},{&l_357,&g_4,&l_349},{&l_64,&l_348,&l_354[3]},{(void*)0,&l_350,(void*)0}},{{(void*)0,&l_363[1][2],&l_356},{&l_363[1][2],&l_344,&l_365},{&l_357,&l_344,(void*)0},{&l_367,&l_363[1][2],&l_349},{&l_350,&l_350,(void*)0}}};
                    int i, j, k;
                    if ((**g_326))
                        break;
                    if ((*p_22))
                        break;
                    l_384--;
                }
                else
                { 
                    if (g_49)
                        goto lbl_387;
                    if ((*p_22))
                        break;
                    return p_22;
                }
                if ((*g_91))
                    break;
            }
        }
        (*g_190) = (*g_212);
    }
    else
    { 
lbl_405:
        for (l_348 = 0; (l_348 != 28); l_348 = safe_add_func_int8_t_s_s(l_348, 4))
        { 
            uint16_t l_390 = 0xBF22L;
            if (l_390)
                break;
        }
    }
    for (l_374 = 0; (l_374 <= 1); l_374 += 1)
    { 
        int32_t *l_392 = &l_355;
        int32_t *l_393 = &l_68;
        int32_t *l_394 = &l_348;
        int32_t *l_395 = &g_92[2];
        int32_t *l_396[5][1] = {{(void*)0},{&l_344},{(void*)0},{&l_344},{(void*)0}};
        int8_t * const * const l_402[3] = {(void*)0,(void*)0,(void*)0};
        int8_t * const * const *l_401 = &l_402[0];
        int8_t * const * const **l_400[5][5][4] = {{{&l_401,&l_401,&l_401,&l_401},{&l_401,&l_401,&l_401,&l_401},{&l_401,&l_401,&l_401,&l_401},{&l_401,&l_401,&l_401,&l_401},{&l_401,&l_401,&l_401,&l_401}},{{&l_401,&l_401,&l_401,&l_401},{&l_401,&l_401,&l_401,&l_401},{&l_401,&l_401,&l_401,&l_401},{&l_401,&l_401,&l_401,&l_401},{&l_401,&l_401,&l_401,&l_401}},{{&l_401,&l_401,&l_401,&l_401},{&l_401,&l_401,&l_401,&l_401},{&l_401,&l_401,&l_401,&l_401},{&l_401,&l_401,&l_401,&l_401},{&l_401,&l_401,&l_401,&l_401}},{{&l_401,&l_401,&l_401,&l_401},{&l_401,&l_401,&l_401,&l_401},{&l_401,&l_401,&l_401,&l_401},{&l_401,&l_401,&l_401,&l_401},{&l_401,&l_401,&l_401,&l_401}},{{&l_401,&l_401,&l_401,&l_401},{&l_401,&l_401,&l_401,&l_401},{&l_401,&l_401,&l_401,&l_401},{&l_401,&l_401,&l_401,&l_401},{&l_401,&l_401,&l_401,&l_401}}};
        int32_t ** const *l_432 = &l_415;
        int32_t l_445 = 0x7D151268L;
        int64_t l_456 = 0xB9490112CB70BB11LL;
        const uint64_t l_543 = 0x7AAC23A74848F2B9LL;
        int8_t ***l_559 = &g_34;
        int8_t ****l_558 = &l_559;
        int i, j, k;
        l_391 = (g_92[l_374] , (l_358[3][3][0] , (void*)0));
        if ((**g_212))
            continue;
        l_397--;
        for (g_262 = 0; (g_262 <= 1); g_262 += 1)
        { 
            int32_t l_406[7][2][2] = {{{(-10L),0xC1783B50L},{0xEA4B93A6L,(-10L)}},{{0xD892CA6FL,0xD892CA6FL},{0xD892CA6FL,(-10L)}},{{0xEA4B93A6L,0xC1783B50L},{(-10L),0xC1783B50L}},{{0xEA4B93A6L,(-10L)},{0xD892CA6FL,0xD892CA6FL}},{{0xD892CA6FL,(-10L)},{0xEA4B93A6L,0xC1783B50L}},{{(-10L),0xC1783B50L},{0xEA4B93A6L,(-10L)}},{{0xD892CA6FL,0xD892CA6FL},{0xD892CA6FL,(-10L)}}};
            int32_t l_409[3][4];
            int64_t ***l_437 = &g_208;
            uint8_t l_446[2][4][1] = {{{0x58L},{255UL},{0x58L},{255UL}},{{0x58L},{255UL},{0x58L},{255UL}}};
            int32_t l_471 = (-6L);
            int32_t ***l_503 = &l_415;
            uint16_t **l_518[2][5][2];
            int16_t l_544 = 0xC1E0L;
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 4; j++)
                    l_409[i][j] = (-6L);
            }
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 5; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_518[i][j][k] = &g_517;
                }
            }
            (*g_403) = l_400[1][0][2];
            if (l_374)
                goto lbl_405;
        }
    }
    (*g_191) = 0L;
    return p_22;
}



static int8_t * func_31(int8_t  p_32, int8_t ** p_33)
{ 
    return (*g_34);
}



static const int32_t * func_37(int32_t * const  p_38)
{ 
    uint32_t l_321[7][2][1] = {{{1UL},{5UL}},{{1UL},{0xC3642D26L}},{{0x7A04B492L},{0xC3642D26L}},{{1UL},{5UL}},{{1UL},{0xC3642D26L}},{{0x7A04B492L},{0xC3642D26L}},{{1UL},{5UL}}};
    int32_t ***l_322 = (void*)0;
    uint32_t *l_323 = &g_66;
    int i, j, k;
    (*g_191) = (*g_91);
    (*g_191) = ((safe_mul_func_int8_t_s_s(((**g_34) |= l_321[4][1][0]), 0xE4L)) < (l_322 != ((++(*l_323)) , l_322)));
    return l_323;
}



static int32_t * const  func_39(int8_t ** p_40, int8_t * const  p_41, int8_t  p_42, int32_t  p_43)
{ 
    uint32_t l_74 = 0x01101210L;
    int32_t l_160[1];
    int32_t * const l_243 = (void*)0;
    int64_t **l_252[2];
    uint32_t l_294 = 4294967294UL;
    int i;
    for (i = 0; i < 1; i++)
        l_160[i] = 0L;
    for (i = 0; i < 2; i++)
        l_252[i] = &g_209;
    for (g_49 = (-21); (g_49 == (-11)); g_49 = safe_add_func_uint32_t_u_u(g_49, 4))
    { 
        uint8_t l_81 = 0x77L;
        int8_t *l_83 = (void*)0;
        int8_t *l_84 = &g_85[0];
        int64_t *l_86 = &g_67.f4;
        int64_t *l_87 = &g_67.f4;
        int64_t *l_88 = &g_67.f4;
        int32_t l_89 = 0L;
        uint8_t *l_90 = &l_81;
        uint16_t *l_103 = &g_104[5];
        uint16_t *l_105 = &g_106;
        int32_t *l_107 = &g_92[2];
        int32_t *l_108 = &g_92[4];
        int32_t *l_109 = &l_89;
        int32_t *l_110 = &l_89;
        int32_t *l_111[1][5][3] = {{{(void*)0,&g_92[3],&l_89},{&g_4,&g_92[3],&g_4},{&g_92[2],(void*)0,&l_89},{&g_92[2],&g_92[2],(void*)0},{&g_4,(void*)0,(void*)0}}};
        uint8_t l_112 = 1UL;
        int i, j, k;
        (*g_91) = (&g_35 == ((safe_div_func_uint64_t_u_u(l_74, (((~p_42) && (((*l_90) = ((!(safe_div_func_int32_t_s_s(((safe_sub_func_int16_t_s_s((l_81 | ((l_89 |= ((((*l_84) = ((**g_34) = ((((g_49 < (p_42 | ((+p_42) & g_16))) ^ (*g_35)) || 8UL) < 0x79C1L))) , &p_40) != &p_40)) || (-4L))), 0xE161L)) <= g_49), p_43))) && (*p_41))) > l_74)) , p_42))) , &p_41));
        (*l_107) = (4294967295UL > ((((*l_105) = (safe_lshift_func_int8_t_s_u((safe_rshift_func_uint16_t_u_u(p_42, ((*l_103) = ((safe_add_func_uint8_t_u_u((safe_sub_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u((((1UL ^ p_42) | (((*l_87) = 0x30E9DD37137C2AE6LL) | (0L > p_42))) && 9UL), 2)) == l_81), l_74)), (**p_40))) > (**g_34))))), 0))) >= l_89) , 0xE214278DL));
        --l_112;
        if ((*g_91))
            continue;
    }
    for (g_49 = 0; (g_49 <= 5); g_49 += 1)
    { 
        int16_t *l_119 = &g_67.f3;
        uint16_t *l_124 = &g_106;
        uint8_t *l_125 = &g_53;
        int64_t *l_126 = (void*)0;
        int64_t *l_127 = (void*)0;
        int64_t *l_128[1];
        int32_t l_130[5];
        int32_t l_139 = 0xCAF600D4L;
        int8_t **l_140 = &g_35;
        int32_t l_145 = (-1L);
        int64_t l_159 = (-3L);
        int i;
        for (i = 0; i < 1; i++)
            l_128[i] = &g_129;
        for (i = 0; i < 5; i++)
            l_130[i] = 0x848A2850L;
    }
    (*g_191) ^= p_43;
    return (*g_190);
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_67.f0, "g_67.f0", print_hash_value);
    transparent_crc(g_67.f1, "g_67.f1", print_hash_value);
    transparent_crc(g_67.f3, "g_67.f3", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_85[i], "g_85[i]", print_hash_value);

    }
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_92[i], "g_92[i]", print_hash_value);

    }
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_104[i], "g_104[i]", print_hash_value);

    }
    transparent_crc(g_106, "g_106", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_142, "g_142", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    transparent_crc(g_227, "g_227", print_hash_value);
    transparent_crc(g_262, "g_262", print_hash_value);
    transparent_crc(g_288, "g_288", print_hash_value);
    transparent_crc(g_364, "g_364", print_hash_value);
    transparent_crc(g_427, "g_427", print_hash_value);
    transparent_crc(g_457, "g_457", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_566[i], "g_566[i]", print_hash_value);

    }
    transparent_crc(g_596, "g_596", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_601[i], "g_601[i]", print_hash_value);

    }
    transparent_crc(g_604, "g_604", print_hash_value);
    transparent_crc(g_739, "g_739", print_hash_value);
    transparent_crc(g_805, "g_805", print_hash_value);
    transparent_crc(g_819, "g_819", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_1030[i][j][k], "g_1030[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1034, "g_1034", print_hash_value);
    transparent_crc(g_1150, "g_1150", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_1226[i], "g_1226[i]", print_hash_value);

    }
    transparent_crc(g_1227, "g_1227", print_hash_value);
    transparent_crc(g_1254, "g_1254", print_hash_value);
    transparent_crc(g_1321, "g_1321", print_hash_value);
    transparent_crc(g_1336, "g_1336", print_hash_value);
    transparent_crc(g_1454, "g_1454", print_hash_value);
    transparent_crc(g_1477, "g_1477", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
