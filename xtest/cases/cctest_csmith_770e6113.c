// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_770e6113.c --- cctest case csmith_770e6113 (csmith seed 1997431059)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x66f43b9a */
/* @exp_ticks 0xb5e */
/* @sim_err 10.38 */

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

// Options:   -s 1997431059 -o /tmp/csmith_gen_tv9y6zxt/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint64_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int16_t  f0;
   uint8_t  f1;
   struct S0  f2;
};
#pragma pack(pop)

union U2 {
   uint32_t  f0;
   int16_t  f1;
   int8_t  f2;
   volatile struct S0  f3;
};


static volatile int32_t g_2 = (-1L);
static volatile int32_t g_3[2][4] = {{5L,5L,5L,5L},{5L,5L,5L,5L}};
static volatile int32_t g_4 = 0x4F094650L;
static int32_t g_5 = 0x73292C5EL;
static struct S0 g_32 = {0x00765E4BC795C380LL};
static volatile uint32_t g_53 = 0xFA6FBAAEL;
static int16_t g_89 = (-8L);
static struct S0 g_90 = {0x908F88A645C98B20LL};
static uint8_t g_112 = 0x50L;
static int64_t g_113[3] = {0x34A4F5E2A8B94E11LL,0x34A4F5E2A8B94E11LL,0x34A4F5E2A8B94E11LL};
static int16_t g_124 = 1L;
static uint32_t g_139 = 0x5DEF731FL;
static uint32_t g_168 = 0x15CA3407L;
static int16_t g_200[4] = {0x49B2L,0x49B2L,0x49B2L,0x49B2L};
static struct S1 g_222 = {0xF95EL,6UL,{6UL}};
static union U2 g_223 = {1UL};



static union U2  func_1(void);
static uint8_t  func_15(uint16_t  p_16);
static const int32_t  func_20(uint8_t  p_21, struct S0  p_22, int32_t  p_23, struct S0  p_24);
static uint8_t  func_27(int16_t  p_28, struct S0  p_29, int32_t  p_30, int32_t  p_31);




static union U2  func_1(void)
{ 
    uint8_t l_14[3];
    struct S1 l_203 = {0x0593L,249UL,{0x75CCD8886A51E36DLL}};
    int32_t l_204 = 0x1F5AF660L;
    int32_t l_205[4][5] = {{0xF61FF87BL,0xDCCDAA94L,0xF61FF87BL,0xDCCDAA94L,0xF61FF87BL},{(-3L),(-3L),(-3L),(-3L),(-3L)},{0xF61FF87BL,0xDCCDAA94L,0xF61FF87BL,0xDCCDAA94L,0xF61FF87BL},{(-3L),(-3L),(-3L),(-3L),(-3L)}};
    int i, j;
    for (i = 0; i < 3; i++)
        l_14[i] = 0x82L;
    for (g_5 = 0; (g_5 < (-4)); g_5 = safe_sub_func_int32_t_s_s(g_5, 2))
    { 
        int16_t l_198 = 1L;
        g_3[1][3] = (safe_mod_func_uint8_t_u_u(((((safe_lshift_func_uint16_t_u_s((safe_mul_func_uint8_t_u_u(l_14[2], ((g_4 , ((func_15(l_14[0]) < g_5) , 0x9ED89F8139FD19F0LL)) || l_14[2]))), 2)) & g_5) <= l_14[0]) && 0xFC94L), g_5));
        g_4 = (safe_mod_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s(((l_198 >= ((l_205[3][2] = ((l_204 ^= ((g_3[1][2] < (((+((g_200[2] = (g_112 = g_124)) , (safe_lshift_func_uint8_t_u_u((((((((0xD75AL && l_198) , l_198) == 7L) == g_139) , 18446744073709551615UL) , l_203) , 9UL), g_90.f0)))) | l_203.f2.f0) < g_113[1])) == g_89)) , 0x8DFE2393D1FB2183LL)) >= l_203.f2.f0)) ^ g_113[0]), 4)), g_168)), g_139));
    }
    l_205[3][4] = (safe_mod_func_int32_t_s_s((+(safe_mod_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(0xD2L, (safe_div_func_int64_t_s_s(((((safe_unary_minus_func_uint16_t_u(l_205[0][0])) | (g_112 >= (((safe_sub_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s((g_3[1][2] , l_14[2]), (-1L))) ^ g_113[0]), 0x49A90D96L)) > l_14[2]) , l_205[3][2]))) , l_203.f2.f0) && g_200[2]), l_14[2])))), 0L)), 65535UL))), g_139));
    g_222 = l_203;
    return g_223;
}



static uint8_t  func_15(uint16_t  p_16)
{ 
    int32_t l_17 = 0xAF7806AAL;
    int32_t l_169 = 0xE17490E7L;
    uint32_t l_170 = 0x03869566L;
    uint32_t l_175 = 0xAD98C0EBL;
    int32_t l_191 = 1L;
    g_2 &= ((p_16 > l_17) ^ g_5);
    for (l_17 = 8; (l_17 <= 23); l_17 = safe_add_func_uint8_t_u_u(l_17, 1))
    { 
        uint32_t l_33 = 4294967289UL;
        struct S0 l_36[3][5] = {{{0x3F5CFEB4E52275DDLL},{18446744073709551615UL},{0x3F5CFEB4E52275DDLL},{18446744073709551615UL},{0x3F5CFEB4E52275DDLL}},{{0UL},{0UL},{0UL},{0UL},{0UL}},{{0x3F5CFEB4E52275DDLL},{18446744073709551615UL},{0x3F5CFEB4E52275DDLL},{18446744073709551615UL},{0x3F5CFEB4E52275DDLL}}};
        int i, j;
        g_3[0][3] = func_20((safe_mul_func_uint8_t_u_u(func_27(g_2, g_32, (l_33 |= 0x88CA0E2CL), (safe_lshift_func_int16_t_s_s((l_36[0][1] , (-8L)), p_16))), 5UL)), l_36[2][3], l_17, g_90);
        l_170++;
        for (g_90.f0 = 6; (g_90.f0 == 34); g_90.f0 = safe_add_func_uint16_t_u_u(g_90.f0, 1))
        { 
            uint64_t l_190 = 0x61EF39752E2F9D96LL;
            l_175--;
            l_191 ^= (g_113[1] == ((safe_lshift_func_int16_t_s_s(((((safe_sub_func_uint64_t_u_u((safe_sub_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s(((safe_sub_func_int8_t_s_s(0x08L, ((((safe_rshift_func_uint16_t_u_s(0UL, 12)) > (l_169 , (-6L))) != 65535UL) | 0x75990717L))) ^ p_16), l_190)), l_169)), 1L)) & 0x98A745DDL) || 0L) , l_190), 12)) != 65535UL));
        }
    }
    return p_16;
}



static const int32_t  func_20(uint8_t  p_21, struct S0  p_22, int32_t  p_23, struct S0  p_24)
{ 
    struct S1 l_95 = {0x86D1L,0xDAL,{9UL}};
    int32_t l_99 = (-1L);
    uint64_t l_165 = 0xC2E585F6FCF51EDELL;
    l_99 ^= (safe_mod_func_uint16_t_u_u(((safe_add_func_int64_t_s_s((l_95 , (safe_unary_minus_func_int64_t_s((safe_mod_func_uint64_t_u_u((((((((g_32 , (0x87FBL >= g_89)) ^ 0x7329A4BBL) & 0UL) < l_95.f0) , (-2L)) & l_95.f2.f0) ^ l_95.f2.f0), l_95.f2.f0))))), 1L)) == l_95.f1), p_24.f0));
    if (((safe_mul_func_uint8_t_u_u((p_21++), ((safe_unary_minus_func_uint16_t_u(((p_24.f0 || ((safe_div_func_uint64_t_u_u((((safe_lshift_func_uint16_t_u_s((l_99 = g_90.f0), (safe_div_func_int32_t_s_s(((+g_2) > (g_113[1] = (g_112 |= l_95.f1))), p_23)))) < p_23) <= 0x10L), 18446744073709551615UL)) >= 0x70L)) || 0xB3379FE0895C1B54LL))) & l_95.f2.f0))) & 7L))
    { 
        uint8_t l_125 = 0x86L;
        uint32_t l_126 = 0xB8AB05D5L;
        struct S0 l_127 = {18446744073709551614UL};
        if (((g_32.f0 && (g_90.f0 = ((-8L) || ((safe_add_func_uint64_t_u_u((p_22.f0 & (g_89 = ((safe_div_func_uint64_t_u_u(((safe_mod_func_int16_t_s_s((((g_124 = (safe_rshift_func_uint16_t_u_u(((0UL && g_112) <= 2L), 3))) , l_95.f0) , 0x9F1BL), g_89)) & l_95.f0), l_125)) , g_113[2]))), g_112)) != 0x2721L)))) & p_21))
        { 
            p_23 ^= l_126;
        }
        else
        { 
            l_127 = g_32;
            for (g_32.f0 = 0; (g_32.f0 < 43); ++g_32.f0)
            { 
                uint32_t l_130 = 5UL;
                l_130 = l_95.f2.f0;
            }
        }
    }
    else
    { 
        int16_t l_148[2][5] = {{(-1L),(-1L),(-1L),(-1L),(-1L)},{0xCB71L,0xCB71L,0xCB71L,0xCB71L,0xCB71L}};
        int32_t l_150 = 0x573FAD3DL;
        int i, j;
        for (l_95.f0 = 1; (l_95.f0 >= 0); l_95.f0 -= 1)
        { 
            uint32_t l_149 = 0UL;
            for (g_90.f0 = 0; (g_90.f0 <= 1); g_90.f0 += 1)
            { 
                int i, j;
                l_99 |= (safe_lshift_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((((((g_139 = (l_95.f2 , ((safe_sub_func_int16_t_s_s((safe_sub_func_uint64_t_u_u(18446744073709551615UL, g_3[g_90.f0][(l_95.f0 + 2)])), (g_112 , 0x4F87L))) || p_21))) , p_23) | (-8L)) == 8L) || g_124), p_24.f0)), p_24.f0));
                p_23 &= (((p_21++) | l_95.f1) == g_90.f0);
                if (g_3[g_90.f0][(l_95.f0 + 2)])
                    break;
            }
            l_150 = (((0xFDFFL <= 1L) > (safe_sub_func_int8_t_s_s((safe_div_func_uint32_t_u_u(0xC7E325EDL, (safe_rshift_func_int16_t_s_s((l_148[1][1] = ((l_95.f0 != p_24.f0) && p_21)), g_2)))), l_149))) < p_24.f0);
        }
    }
    for (l_99 = 0; (l_99 >= (-8)); l_99 = safe_sub_func_uint16_t_u_u(l_99, 8))
    { 
        int8_t l_167 = 1L;
        for (l_95.f2.f0 = 0; (l_95.f2.f0 != 13); l_95.f2.f0++)
        { 
            int64_t l_157 = 0xF4E67889039BF074LL;
            const int64_t l_164 = 1L;
            int32_t l_166 = 1L;
            for (g_90.f0 = (-23); (g_90.f0 <= 48); g_90.f0++)
            { 
                if (p_22.f0)
                    break;
            }
            g_168 &= ((l_157 || ((safe_mul_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(((((((l_95.f1 , (l_166 = ((((((-3L) < ((safe_div_func_uint32_t_u_u(g_124, g_124)) == 4UL)) & g_112) >= g_4) != l_164) | l_165))) == p_22.f0) >= g_90.f0) | l_167) , 4294967295UL) , p_22.f0), l_164)), p_22.f0)) > 0x7976628CL)) | p_22.f0);
        }
        if (p_22.f0)
            continue;
    }
    return p_24.f0;
}



static uint8_t  func_27(int16_t  p_28, struct S0  p_29, int32_t  p_30, int32_t  p_31)
{ 
    int64_t l_40 = 0x0D42F53403E1FE01LL;
    int32_t l_44 = 5L;
    int32_t l_45 = 0xECDE474CL;
    int32_t l_47 = 0xE0DA53D1L;
    int32_t l_48 = 0x7709C180L;
    int32_t l_49 = 0xA4A91A3DL;
    int32_t l_50[1][4];
    int32_t l_52 = 1L;
    struct S1 l_56 = {0L,0UL,{0UL}};
    int16_t l_66 = 0xE812L;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_50[i][j] = 4L;
    }
    for (p_28 = (-11); (p_28 < 7); ++p_28)
    { 
        int16_t l_39 = 0L;
        int32_t l_41 = 0x610B5C7BL;
        int32_t l_46 = 1L;
        int32_t l_51[3];
        struct S0 l_62 = {0xE70895210A6DD691LL};
        struct S1 l_74 = {3L,0x2EL,{0x12FB0E7D4E858738LL}};
        uint64_t l_88 = 0xE4FB5D9459313D93LL;
        int i;
        for (i = 0; i < 3; i++)
            l_51[i] = 0x64E94140L;
        for (g_32.f0 = 0; (g_32.f0 <= 1); g_32.f0 += 1)
        { 
            int32_t l_43[2];
            struct S1 l_57 = {1L,247UL,{0x18B70F7348F3BEA0LL}};
            int i, j;
            for (i = 0; i < 2; i++)
                l_43[i] = (-1L);
            for (p_30 = 0; (p_30 <= 1); p_30 += 1)
            { 
                int32_t l_42[2][4];
                int i, j;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 4; j++)
                        l_42[i][j] = 0L;
                }
                g_53--;
            }
            l_57 = l_56;
            if (((safe_mod_func_int64_t_s_s((g_3[g_32.f0][(g_32.f0 + 2)] == p_30), (((safe_sub_func_int32_t_s_s((l_44 , g_5), g_5)) == g_32.f0) , 0x56B383239552BC05LL))) & 0x08F4L))
            { 
                int32_t l_63 = 1L;
                int32_t l_64 = 0x12441043L;
                int32_t l_65 = 0x50085190L;
                int32_t l_67 = 0L;
                int32_t l_68 = 6L;
                int32_t l_69[2];
                uint32_t l_70 = 7UL;
                int i, j;
                for (i = 0; i < 2; i++)
                    l_69[i] = 0L;
                p_29 = l_62;
                p_29 = l_57.f2;
                l_70++;
            }
            else
            { 
                struct S1 l_73 = {-1L,0x97L,{1UL}};
                if (g_4)
                    break;
                l_74 = l_73;
            }
        }
        g_2 = ((safe_sub_func_int64_t_s_s((248UL >= (l_51[0] ^= (!(safe_lshift_func_uint16_t_u_u(((g_89 = (safe_mul_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_div_func_uint8_t_u_u(g_3[1][2], 248UL)), (l_88 &= (p_29.f0 , g_32.f0)))), l_56.f1))) < g_5), g_5))))), 0x7D0445F7642676EBLL)) >= 0UL);
    }
    return p_29.f0;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_3[i][j], "g_3[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_32.f0, "g_32.f0", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_90.f0, "g_90.f0", print_hash_value);
    transparent_crc(g_112, "g_112", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_113[i], "g_113[i]", print_hash_value);

    }
    transparent_crc(g_124, "g_124", print_hash_value);
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_168, "g_168", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_200[i], "g_200[i]", print_hash_value);

    }
    transparent_crc(g_222.f0, "g_222.f0", print_hash_value);
    transparent_crc(g_222.f1, "g_222.f1", print_hash_value);
    transparent_crc(g_222.f2.f0, "g_222.f2.f0", print_hash_value);
    transparent_crc(g_223.f0, "g_223.f0", print_hash_value);
    transparent_crc(g_223.f1, "g_223.f1", print_hash_value);
    transparent_crc(g_223.f2, "g_223.f2", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
