// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4b0e56c5.c --- cctest case csmith_4b0e56c5 (csmith seed 1259230917)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xff6a8fb */
/* @exp_ticks 0xfed */
/* @sim_err 4.33 */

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

// Options:   -s 1259230917 -o /tmp/csmith_gen_3gur0u8n/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint64_t  f0;
   int64_t  f1;
   int64_t  f2;
   uint8_t  f3;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   struct S0  f0;
   uint32_t  f1;
   uint32_t  f2;
};
#pragma pack(pop)

union U2 {
   struct S1  f0;
};


static int32_t g_3[3][3] = {{1L,0xE53E58BFL,1L},{1L,0xE53E58BFL,1L},{1L,0xE53E58BFL,1L}};
static int32_t g_4[3] = {0x35CA4204L,0x35CA4204L,0x35CA4204L};
static int32_t g_5 = 0xECF4A416L;
static struct S0 g_6[1] = {{6UL,0x0A3531F145BA13B2LL,-1L,5UL}};
static int8_t g_26[3] = {0L,0L,0L};
static int32_t g_40 = 7L;
static struct S1 g_52[2] = {{{0xCF258FD7CB4E35EELL,0L,1L,6UL},0x19ED05CEL,0x31D611CFL},{{0xCF258FD7CB4E35EELL,0L,1L,6UL},0x19ED05CEL,0x31D611CFL}};
static uint8_t g_80 = 0x6FL;
static union U2 g_92[4] = {{{{18446744073709551614UL,0x8DCDBDFE5E71FFC7LL,0xF562D4CACFD22C8CLL,0x89L},6UL,6UL}},{{{18446744073709551614UL,0x8DCDBDFE5E71FFC7LL,0xF562D4CACFD22C8CLL,0x89L},6UL,6UL}},{{{18446744073709551614UL,0x8DCDBDFE5E71FFC7LL,0xF562D4CACFD22C8CLL,0x89L},6UL,6UL}},{{{18446744073709551614UL,0x8DCDBDFE5E71FFC7LL,0xF562D4CACFD22C8CLL,0x89L},6UL,6UL}}};
static int16_t g_129 = 0L;
static int64_t g_131 = 7L;
static uint16_t g_132 = 65532UL;
static uint16_t g_144 = 1UL;



static struct S0  func_1(void);
static struct S1  func_7(uint8_t  p_8, int16_t  p_9, uint32_t  p_10);
static uint8_t  func_11(union U2  p_12, uint8_t  p_13, struct S1  p_14);
static union U2  func_15(uint64_t  p_16, uint8_t  p_17, uint32_t  p_18, uint64_t  p_19);




static struct S0  func_1(void)
{ 
    int8_t l_2[2];
    int32_t l_154[1][5][3] = {{{0xDA4907F2L,0xDA4907F2L,1L},{0xDA4907F2L,0xDA4907F2L,1L},{0xDA4907F2L,0xDA4907F2L,1L},{0xDA4907F2L,0xDA4907F2L,1L},{0xDA4907F2L,0xDA4907F2L,1L}}};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_2[i] = (-1L);
    for (g_3[0][0] = 1; (g_3[0][0] >= 0); g_3[0][0] -= 1)
    { 
        uint32_t l_20 = 4294967294UL;
        int32_t l_123[1];
        int i;
        for (i = 0; i < 1; i++)
            l_123[i] = 8L;
        for (g_4[2] = 1; (g_4[2] >= 0); g_4[2] -= 1)
        { 
            int i;
            for (g_5 = 0; (g_5 <= 1); g_5 += 1)
            { 
                return g_6[0];
            }
            g_52[1] = func_7(l_2[g_4[2]], (func_11(func_15(l_2[g_4[2]], l_20, ((g_26[1] ^= (safe_unary_minus_func_int8_t_s(((safe_add_func_int16_t_s_s((safe_mul_func_int16_t_s_s((0UL | g_3[0][0]), 0xAE69L)), g_6[0].f3)) || g_3[1][2])))) <= l_2[g_4[2]]), l_2[1]), l_2[1], g_52[0]) >= g_52[0].f0.f2), g_6[0].f0);
        }
        for (g_5 = 1; (g_5 >= 0); g_5 -= 1)
        { 
            const int16_t l_113 = 0x7F26L;
            int32_t l_124 = 0x5C270F0CL;
            uint16_t l_143 = 6UL;
            int i;
            g_4[0] &= (((safe_sub_func_int8_t_s_s(((((((~(safe_add_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_s((l_2[g_3[0][0]] ^ (((safe_mod_func_uint32_t_u_u(g_92[3].f0.f1, g_6[0].f3)) || (safe_div_func_uint32_t_u_u(0x9EA24B92L, l_20))) | g_26[1])), g_6[0].f0)), l_2[g_3[0][0]]))) == l_2[g_3[0][0]]) | 0x0FBDBECFBBAAEE78LL) && 3UL) > g_80) || 0x1A1EL), l_113)) ^ l_2[g_3[0][0]]) >= l_2[1]);
            for (g_40 = 1; (g_40 >= 0); g_40 -= 1)
            { 
                int32_t l_130 = 0L;
                int i;
                if (g_4[g_3[0][0]])
                    break;
                g_144 = (g_4[2] = ((safe_mul_func_uint16_t_u_u((g_4[g_5] <= ((safe_mul_func_int16_t_s_s((+((safe_mul_func_int16_t_s_s(l_20, ((--g_6[0].f0) <= ((((safe_unary_minus_func_uint32_t_u((+((g_80 ^ (--g_132)) | ((safe_mod_func_uint32_t_u_u(((safe_lshift_func_uint16_t_u_u(((safe_div_func_int8_t_s_s((safe_add_func_uint8_t_u_u((g_92[3].f0.f0 , l_130), 255UL)), l_20)) || 1UL), 9)) == 0x14DAL), g_92[3].f0.f1)) && 0x4A8FL))))) == l_2[0]) && 0x1FB4F11CL) < l_130)))) && 8L)), l_143)) && g_3[0][1])), g_40)) | g_92[3].f0.f2));
                l_154[0][0][0] = ((((((safe_rshift_func_int16_t_s_u((((((safe_sub_func_int32_t_s_s(g_6[0].f2, ((safe_sub_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(0x880EL, 7)), (l_124 &= ((~(l_2[g_3[0][0]] & (l_123[0] = g_4[2]))) && 0UL)))) | l_20))) && l_2[1]) == g_92[3].f0.f1) || g_52[0].f0.f2) == (-7L)), 7)) < 0x764150C39DA6AA3DLL) || 0x6721655C08ECFB4ALL) >= l_2[1]) & 1L) , 0L);
            }
        }
    }
    return g_6[0];
}



static struct S1  func_7(uint8_t  p_8, int16_t  p_9, uint32_t  p_10)
{ 
    int64_t l_74 = (-3L);
    uint64_t l_81 = 0xFD8C34014C235FF6LL;
    uint8_t l_100[4] = {6UL,6UL,6UL,6UL};
    struct S1 l_101[5] = {{{0x263D67E142B96BFCLL,0L,-1L,3UL},0xFDDA3525L,0x9BBC179AL},{{0x263D67E142B96BFCLL,0L,-1L,3UL},0xFDDA3525L,0x9BBC179AL},{{0x263D67E142B96BFCLL,0L,-1L,3UL},0xFDDA3525L,0x9BBC179AL},{{0x263D67E142B96BFCLL,0L,-1L,3UL},0xFDDA3525L,0x9BBC179AL},{{0x263D67E142B96BFCLL,0L,-1L,3UL},0xFDDA3525L,0x9BBC179AL}};
    int i;
    for (g_40 = 0; (g_40 <= 2); g_40 += 1)
    { 
        uint8_t l_78[5][2];
        int32_t l_79 = 0xD21B86E8L;
        int32_t l_82[1];
        int i, j;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 2; j++)
                l_78[i][j] = 0xFFL;
        }
        for (i = 0; i < 1; i++)
            l_82[i] = 0xA1669788L;
        l_74 |= g_6[0].f1;
        l_82[0] |= (((safe_unary_minus_func_int32_t_s((l_74 < (((((0xF418CC4BL > (safe_div_func_uint64_t_u_u((((((l_78[2][1] &= g_40) <= (g_80 = ((p_9 = (l_79 || p_10)) , l_79))) >= p_10) , 0x2F57C36335431FA8LL) , l_81), l_81))) < 65535UL) , (-10L)) & g_52[0].f0.f2) , l_74)))) || g_4[2]) | p_10);
        l_82[0] = ((safe_mul_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((g_52[0].f0.f3 > ((safe_add_func_uint32_t_u_u(g_26[1], (safe_sub_func_uint16_t_u_u((+((g_92[3] , (safe_sub_func_int32_t_s_s((safe_mod_func_uint8_t_u_u((safe_add_func_uint8_t_u_u((~((l_74 , l_74) || l_74)), p_10)), g_92[3].f0.f0.f3)), 0x27F6C6ADL))) || l_78[2][1])), 1L)))) != (-1L))), l_100[3])), g_92[3].f0.f1)) ^ l_78[2][1]);
    }
    return l_101[1];
}



static uint8_t  func_11(union U2  p_12, uint8_t  p_13, struct S1  p_14)
{ 
    uint64_t l_55 = 0x683588D280D01B1CLL;
    for (p_12.f0.f1 = 22; (p_12.f0.f1 >= 29); p_12.f0.f1 = safe_add_func_int64_t_s_s(p_12.f0.f1, 1))
    { 
        uint16_t l_56[4] = {0x5321L,0x5321L,0x5321L,0x5321L};
        int32_t l_59 = 1L;
        int32_t l_73[2][2];
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 2; j++)
                l_73[i][j] = 0L;
        }
        if (g_40)
        { 
            l_55 = g_4[2];
        }
        else
        { 
            return l_56[3];
        }
        l_59 = ((g_52[0].f0.f2 ^ (safe_rshift_func_int16_t_s_s(g_5, 15))) , (l_56[3] < l_56[0]));
        for (l_55 = 0; (l_55 <= 2); l_55 += 1)
        { 
            int64_t l_66 = 5L;
            int i;
            if ((((-10L) <= g_26[l_55]) && (safe_mod_func_int16_t_s_s((((safe_rshift_func_uint8_t_u_s(g_26[l_55], 4)) > (((safe_sub_func_int64_t_s_s((g_52[0].f0.f1 &= ((0L > l_56[3]) == l_59)), 1UL)) < 0L) > p_14.f0.f1)) >= p_14.f1), g_52[0].f1))))
            { 
                if (g_26[l_55])
                    break;
            }
            else
            { 
                g_5 = (l_66 != ((((safe_add_func_uint16_t_u_u(l_59, 65535UL)) ^ (l_73[0][1] = (safe_mod_func_int32_t_s_s(((safe_lshift_func_uint8_t_u_u(p_12.f0.f0.f0, g_3[0][0])) , p_12.f0.f0.f3), g_4[2])))) , 0UL) , l_55));
            }
        }
    }
    return p_14.f1;
}



static union U2  func_15(uint64_t  p_16, uint8_t  p_17, uint32_t  p_18, uint64_t  p_19)
{ 
    int32_t l_30 = 0xA839BB81L;
    union U2 l_51 = {{{0xA9589AB98CFE46DALL,0x476F2A9E5F641D31LL,0L,0xA3L},0x9B22F2C8L,0x9DD98AE1L}};
    if ((g_3[0][0] ^ ((safe_mul_func_int8_t_s_s((safe_unary_minus_func_int8_t_s(g_6[0].f2)), (((0x1DC7E906L == l_30) <= 0x9F7FL) & g_5))) ^ l_30)))
    { 
        int16_t l_38 = 0x14A1L;
        int32_t l_46 = 0L;
        for (g_5 = 26; (g_5 > (-13)); g_5 = safe_sub_func_int32_t_s_s(g_5, 7))
        { 
            uint8_t l_45[3];
            int32_t l_49 = (-1L);
            int i;
            for (i = 0; i < 3; i++)
                l_45[i] = 0UL;
            for (p_17 = 0; (p_17 <= 0); p_17 += 1)
            { 
                uint8_t l_36 = 0xF1L;
                int32_t l_37 = 0L;
                int32_t l_39 = 0x1FF3C8D2L;
                l_39 |= (~(l_30 = (((((l_37 = (safe_lshift_func_int8_t_s_u((((g_4[2] ^ p_16) && (p_17 , ((p_17 | l_36) & 0L))) , p_19), p_17))) , 0UL) | (-3L)) , 1L) | l_38)));
                g_40 = l_38;
                l_46 = (p_18 & (safe_mul_func_int16_t_s_s(p_17, (safe_lshift_func_uint16_t_u_u(l_45[2], 8)))));
            }
            l_49 |= (((p_19 || ((((p_17 == (safe_add_func_uint8_t_u_u(255UL, g_40))) | 0xCD4BL) && 0xDA297315BB970EAELL) , 0x4CL)) | 0x588CB35B2DFF541ELL) <= g_4[2]);
        }
    }
    else
    { 
        struct S1 l_50 = {{18446744073709551614UL,0xD18043A44ADEF089LL,0x30C926164A3C8053LL,246UL},0UL,0x55501D2DL};
        l_50 = l_50;
    }
    return l_51;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_3[i][j], "g_3[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_4[i], "g_4[i]", print_hash_value);

    }
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_6[i].f0, "g_6[i].f0", print_hash_value);
        transparent_crc(g_6[i].f1, "g_6[i].f1", print_hash_value);
        transparent_crc(g_6[i].f2, "g_6[i].f2", print_hash_value);
        transparent_crc(g_6[i].f3, "g_6[i].f3", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_26[i], "g_26[i]", print_hash_value);

    }
    transparent_crc(g_40, "g_40", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_52[i].f0.f0, "g_52[i].f0.f0", print_hash_value);
        transparent_crc(g_52[i].f0.f1, "g_52[i].f0.f1", print_hash_value);
        transparent_crc(g_52[i].f0.f2, "g_52[i].f0.f2", print_hash_value);
        transparent_crc(g_52[i].f0.f3, "g_52[i].f0.f3", print_hash_value);
        transparent_crc(g_52[i].f1, "g_52[i].f1", print_hash_value);
        transparent_crc(g_52[i].f2, "g_52[i].f2", print_hash_value);

    }
    transparent_crc(g_80, "g_80", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_92[i].f0.f0.f0, "g_92[i].f0.f0.f0", print_hash_value);
        transparent_crc(g_92[i].f0.f0.f1, "g_92[i].f0.f0.f1", print_hash_value);
        transparent_crc(g_92[i].f0.f0.f2, "g_92[i].f0.f0.f2", print_hash_value);
        transparent_crc(g_92[i].f0.f0.f3, "g_92[i].f0.f0.f3", print_hash_value);
        transparent_crc(g_92[i].f0.f1, "g_92[i].f0.f1", print_hash_value);
        transparent_crc(g_92[i].f0.f2, "g_92[i].f0.f2", print_hash_value);

    }
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
