// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a70994b3.c --- cctest case csmith_a70994b3 (csmith seed 2802422963)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf5d5a21d */
/* @exp_ticks 0xaa8 */
/* @sim_err 10.92 */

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

// Options:   -s 2802422963 -o /tmp/csmith_gen_y4apw7hy/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
};
#pragma pack(pop)

union U1 {
   const int32_t  f0;
   int8_t  f1;
   int8_t  f2;
};


static int32_t g_18[2] = {9L,9L};
static struct S0 g_19 = {0x5A60L};
static uint64_t g_29 = 0xF314D41BD43D9C8CLL;
static uint32_t g_37 = 4294967295UL;
static uint8_t g_58 = 255UL;
static uint16_t g_59[3][1] = {{0xB507L},{0xB507L},{0xB507L}};
static uint64_t g_60[4] = {0x266AB0C02EE36085LL,0x266AB0C02EE36085LL,0x266AB0C02EE36085LL,0x266AB0C02EE36085LL};
static int32_t g_63 = 0x3ADEB0CCL;
static uint32_t g_85 = 0x9E812ED6L;
static uint32_t g_88[2][1] = {{4294967295UL},{4294967295UL}};
static int32_t g_116 = 0x874A8060L;
static const uint8_t g_134 = 0x28L;
static union U1 g_159 = {-1L};



static int8_t  func_1(void);
static uint32_t  func_2(uint32_t  p_3);
static struct S0  func_5(const uint16_t  p_6, int8_t  p_7, int32_t  p_8, int16_t  p_9);
static uint64_t  func_12(uint32_t  p_13, int32_t  p_14, int8_t  p_15, struct S0  p_16, int64_t  p_17);




static int8_t  func_1(void)
{ 
    uint64_t l_4 = 6UL;
    uint8_t l_25 = 249UL;
    int32_t l_26 = 4L;
    int16_t l_36 = 0xAC41L;
    union U1 l_46 = {1L};
    int64_t l_143[3];
    int16_t l_144 = 1L;
    int i;
    for (i = 0; i < 3; i++)
        l_143[i] = 0L;
    if (((0xD79536444696A485LL <= (-5L)) , (((func_2(l_4) || 5UL) , l_25) & l_4)))
    { 
        l_26 = g_18[0];
    }
    else
    { 
        int32_t l_34[1][3][1];
        const union U1 l_47 = {0x87709C18L};
        int32_t l_67 = 0x6ADB69C5L;
        uint8_t l_109 = 0UL;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
            {
                for (k = 0; k < 1; k++)
                    l_34[i][j][k] = 3L;
            }
        }
        if (g_18[1])
        { 
            int16_t l_32[5][5][2] = {{{(-1L),(-1L)},{0L,8L},{0x3473L,0x6E85L},{0L,0L},{0xEE35L,0L}},{{0xF25CL,0xBE49L},{0xF25CL,0L},{0xEE35L,0L},{0L,0x6E85L},{0x3473L,8L}},{{0L,(-1L)},{(-1L),0L},{0xCC0FL,0xB891L},{0L,0xF25CL},{4L,0L}},{{8L,0xA442L},{0L,(-4L)},{0L,0xB891L},{(-1L),0L},{0L,0x6E85L}},{{0xF25CL,0L},{(-1L),0xBE49L},{(-1L),(-1L)},{1L,1L},{0L,0L}}};
            int32_t l_33[2][4][5] = {{{0xB11B1996L,0xC18A0A82L,0xB11B1996L,0xC18A0A82L,0xB11B1996L},{0xCD4D3380L,0xCD4D3380L,1L,1L,0xCD4D3380L},{0L,0xC18A0A82L,0L,0xC18A0A82L,0L},{0xCD4D3380L,1L,1L,0xCD4D3380L,0xCD4D3380L}},{{0xB11B1996L,0xC18A0A82L,0xB11B1996L,0xC18A0A82L,0xB11B1996L},{0xCD4D3380L,0xCD4D3380L,1L,1L,0xCD4D3380L},{0L,0xC18A0A82L,0L,0xC18A0A82L,0L},{0xCD4D3380L,1L,1L,0xCD4D3380L,0xCD4D3380L}}};
            int i, j, k;
            for (l_25 = 23; (l_25 >= 37); l_25 = safe_add_func_uint16_t_u_u(l_25, 3))
            { 
                int64_t l_35 = 0xE8E23095C3C62ED5LL;
                g_29--;
                if (g_19.f0)
                    break;
                g_37--;
            }
        }
        else
        { 
            if (g_19.f0)
            { 
                return g_37;
            }
            else
            { 
                g_60[2] |= (safe_mod_func_int32_t_s_s((safe_mul_func_uint16_t_u_u(((l_25 == ((--g_29) != ((g_19.f0 = (((g_59[0][0] = ((l_46 , l_47) , (g_58 = (safe_rshift_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_s((safe_div_func_int16_t_s_s((safe_mul_func_int8_t_s_s((65531UL & (-3L)), 1L)), 0xDBC5L)), g_37)), 6)), g_37))))) ^ 0xF8L) | 18446744073709551610UL)) ^ l_47.f1))) > 0x8A06L), 3L)), g_18[1]));
                return g_18[0];
            }
        }
        if ((safe_mul_func_uint8_t_u_u(1UL, l_4)))
        { 
            g_63 &= g_29;
        }
        else
        { 
            uint32_t l_66 = 0x70F7348FL;
            int32_t l_84 = (-2L);
            for (l_25 = 0; (l_25 >= 39); l_25 = safe_add_func_uint16_t_u_u(l_25, 8))
            { 
                int64_t l_72[1][4][4] = {{{0xCE507631C0487CC5LL,(-1L),(-8L),(-1L)},{(-1L),0x383239552BC05D40LL,(-8L),(-8L)},{0xCE507631C0487CC5LL,0xCE507631C0487CC5LL,(-1L),(-8L)},{(-1L),0x383239552BC05D40LL,(-1L),(-1L)}}};
                int i, j, k;
                g_85 &= ((l_66 = (0x224CL == 8UL)) ^ (((++g_59[1][0]) < (((safe_div_func_int64_t_s_s((l_72[0][0][3] > ((((g_63 = (safe_add_func_int32_t_s_s((safe_rshift_func_int16_t_s_u((safe_rshift_func_int16_t_s_s((~((safe_sub_func_uint32_t_u_u((safe_add_func_uint16_t_u_u((l_47.f2 , 0UL), g_58)), l_67)) >= g_60[2])), l_72[0][0][3])), g_58)), g_60[0]))) && l_34[0][2][0]) < 4294967295UL) || g_58)), g_58)) , l_84) > l_34[0][2][0])) & l_36));
                if (g_18[0])
                    break;
            }
            for (l_46.f2 = 0; (l_46.f2 <= 27); l_46.f2++)
            { 
                ++g_88[1][0];
            }
            l_26 |= (g_63 = ((g_60[2] || g_18[0]) || (safe_div_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u((safe_mod_func_int64_t_s_s((((safe_div_func_int32_t_s_s((((safe_rshift_func_uint16_t_u_s(l_34[0][2][0], (safe_div_func_int8_t_s_s(((((safe_rshift_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(((safe_add_func_uint32_t_u_u(1UL, 0x0CD912EBL)) ^ l_109), l_34[0][2][0])), l_47.f2)) & g_59[0][0]) > 18446744073709551607UL) ^ g_60[2]), 255UL)))) , g_60[2]) & l_84), 0xD03F4AE4L)) < 0xD9459313D93154CDLL) ^ l_47.f0), g_85)), g_88[1][0])), 0xDEB0DB54EB929334LL))));
        }
    }
    for (l_46.f2 = 0; (l_46.f2 == 0); ++l_46.f2)
    { 
        uint8_t l_129 = 0x98L;
        const int16_t l_130 = 1L;
        int32_t l_131 = 0xC3DAF87FL;
        if ((safe_lshift_func_uint8_t_u_s((g_116 = (g_58--)), 7)))
        { 
            int32_t l_117 = (-7L);
            for (g_29 = 0; (g_29 <= 0); g_29 += 1)
            { 
                int i, j;
                l_117 = g_59[(g_29 + 1)][g_29];
            }
        }
        else
        { 
            int64_t l_120 = 1L;
            int32_t l_149 = 0xEF7C0E05L;
            l_131 = ((safe_lshift_func_uint8_t_u_s((l_120 = (g_88[0][0] != l_46.f1)), g_29)) & ((safe_add_func_int8_t_s_s((safe_div_func_uint16_t_u_u((safe_div_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(l_129, l_129)), g_18[0])), 65535UL)), l_130)) <= g_85));
            if ((((g_19 , (((((l_26 = (((((safe_mod_func_int8_t_s_s(l_46.f2, g_134)) && (safe_rshift_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_s((safe_mod_func_uint32_t_u_u((safe_add_func_int8_t_s_s((-3L), g_18[0])), l_130)), g_60[0])) || g_63), l_143[1]))) > g_85) && 0x8BL) ^ l_25)) | (-1L)) >= g_59[0][0]) || l_130) , (-10L))) || l_144) ^ l_143[1]))
            { 
                g_63 = (safe_mod_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((g_19 , (l_149 = 0UL)), 5)), 4UL));
            }
            else
            { 
                struct S0 l_150 = {0x5A97L};
                g_19 = l_150;
                if (l_129)
                    break;
            }
        }
        for (l_144 = 0; (l_144 >= 22); l_144 = safe_add_func_int32_t_s_s(l_144, 7))
        { 
            int32_t l_162 = (-3L);
            for (g_85 = (-24); (g_85 != 40); g_85 = safe_add_func_int64_t_s_s(g_85, 8))
            { 
                g_63 = (safe_lshift_func_uint16_t_u_s(l_130, 3));
            }
            if ((safe_sub_func_uint64_t_u_u((g_159 , (((safe_div_func_int16_t_s_s((g_37 <= (l_26 |= (l_162 = (g_19 , g_29)))), g_88[1][0])) < g_116) > 0xB1F90EDDL)), g_159.f0)))
            { 
                g_63 = (0x88E96A69L == g_29);
            }
            else
            { 
                return g_85;
            }
        }
    }
    for (l_144 = 0; (l_144 < (-8)); l_144 = safe_sub_func_uint16_t_u_u(l_144, 2))
    { 
        uint8_t l_169 = 0xBBL;
        int32_t l_170 = 0x19120D2DL;
        l_169 = (g_159 , (safe_div_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((-1L), 11)), (-1L))));
        l_170 = 0x82AE03F7L;
        if (g_60[2])
            break;
    }
    return g_18[0];
}



static uint32_t  func_2(uint32_t  p_3)
{ 
    int16_t l_10 = 0x1D91L;
    uint8_t l_11 = 0xBFL;
    struct S0 l_24 = {-8L};
    l_24 = func_5((l_10 ^ l_10), l_11, (func_12((g_18[0] = ((((0UL & (-1L)) == l_11) , 1L) >= p_3)), l_10, l_11, g_19, l_10) , g_18[1]), p_3);
    return p_3;
}



static struct S0  func_5(const uint16_t  p_6, int8_t  p_7, int32_t  p_8, int16_t  p_9)
{ 
    int32_t l_21 = 8L;
    int32_t l_22 = 2L;
    struct S0 l_23 = {0x68E1L};
    l_22 &= l_21;
    return l_23;
}



static uint64_t  func_12(uint32_t  p_13, int32_t  p_14, int8_t  p_15, struct S0  p_16, int64_t  p_17)
{ 
    struct S0 l_20 = {1L};
    l_20 = p_16;
    return p_16.f0;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_18[i], "g_18[i]", print_hash_value);

    }
    transparent_crc(g_19.f0, "g_19.f0", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_37, "g_37", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_59[i][j], "g_59[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_60[i], "g_60[i]", print_hash_value);

    }
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_85, "g_85", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_88[i][j], "g_88[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_134, "g_134", print_hash_value);
    transparent_crc(g_159.f0, "g_159.f0", print_hash_value);
    transparent_crc(g_159.f1, "g_159.f1", print_hash_value);
    transparent_crc(g_159.f2, "g_159.f2", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
