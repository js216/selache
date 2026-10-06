// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4e8b0aec.c --- cctest case csmith_4e8b0aec (csmith seed 1317735148)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc6ded2cb */
/* @exp_ticks 0xc2d */
/* @sim_err 10.03 */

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

// Options:   -s 1317735148 -o /tmp/csmith_gen_7agvp5mz/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   uint32_t  f1;
   uint32_t  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint32_t  f0;
   struct S0  f1;
   uint32_t  f2;
};
#pragma pack(pop)

union U2 {
   const struct S1  f0;
};

union U3 {
   uint64_t  f0;
   struct S0  f1;
};


static const uint16_t g_30 = 1UL;
static union U3 g_33 = {0x1230B63E91CB64B6LL};
static uint16_t g_40 = 1UL;
static int32_t g_44 = 0xA2CA01DCL;
static struct S0 g_45 = {0x53A2AD41L,0UL,0x85393F1BL};
static uint16_t g_60 = 65535UL;
static uint8_t g_102 = 255UL;
static uint16_t g_108 = 0x101CL;
static int64_t g_118[4][1] = {{0x8A0512332C83D21ELL},{0x6B1AA685BE0904B3LL},{0x8A0512332C83D21ELL},{0x6B1AA685BE0904B3LL}};
static int32_t g_119 = 0x6811DC0DL;
static uint64_t g_121 = 9UL;
static int64_t g_124 = 0xE271D16DB7C975BBLL;
static int8_t g_125 = 0x82L;
static int64_t g_126 = 1L;
static uint16_t g_127 = 0x3C50L;
static union U2 g_170 = {{18446744073709551606UL,{18446744073709551615UL,1UL,0x28E054C2L},18446744073709551608UL}};
static uint32_t g_186 = 4294967293UL;
static struct S1 g_192 = {0xEFC389E0L,{4UL,4294967288UL,4294967295UL},18446744073709551608UL};
static int32_t g_193 = 0xC837247AL;
static uint8_t g_194 = 0xCFL;



static uint32_t  func_1(void);
static int32_t  func_2(uint32_t  p_3, const int32_t  p_4, int8_t  p_5);
static int8_t  func_6(int8_t  p_7, union U3  p_8, const union U3  p_9, int32_t  p_10);
static uint8_t  func_15(uint64_t  p_16, int64_t  p_17, const uint64_t  p_18);




static uint32_t  func_1(void)
{ 
    int64_t l_27[1][3];
    uint64_t l_31[1][2];
    const union U3 l_34 = {18446744073709551615UL};
    int32_t l_64 = 0xF70E0EEEL;
    int32_t l_72 = (-6L);
    uint16_t l_73 = 0xAFD2L;
    int8_t l_111 = 0xCBL;
    uint32_t l_162[3];
    uint16_t l_180 = 1UL;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_27[i][j] = 0L;
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_31[i][j] = 0xC2F5A260DF39281CLL;
    }
    for (i = 0; i < 3; i++)
        l_162[i] = 0UL;
    if (func_2((func_6((safe_rshift_func_uint8_t_u_s((safe_div_func_uint8_t_u_u(func_15(((safe_rshift_func_uint16_t_u_u(((safe_sub_func_int8_t_s_s((((safe_add_func_int64_t_s_s((safe_sub_func_int16_t_s_s(l_27[0][0], l_27[0][1])), (((0xDAD816F9L < ((-5L) >= g_30)) , 0xAA05D76270E7AD53LL) >= 0xD06721F7D96711DBLL))) , g_30) < l_27[0][2]), 1UL)) ^ l_27[0][0]), 12)) && g_30), l_31[0][0], g_30), g_30)), 2)), g_33, l_34, g_30) & 0L), l_31[0][1], l_31[0][0]))
    { 
        return l_31[0][0];
    }
    else
    { 
        g_44 = (((((1L != (!l_31[0][0])) && g_33.f0) < g_45.f0) && 0x3CL) >= l_27[0][0]);
        for (g_45.f2 = 24; (g_45.f2 >= 60); g_45.f2++)
        { 
            if (g_44)
                break;
        }
lbl_164:
        l_64 = g_30;
    }
    if (((g_45.f2 >= (((+l_31[0][1]) && (l_72 = (((g_45.f2 & ((g_60 = (safe_rshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((l_64 ^= ((safe_mul_func_uint16_t_u_u((0L > l_31[0][0]), l_27[0][2])) && 9L)), 5)), 1))) == l_31[0][0])) == 18446744073709551614UL) , 0UL))) ^ g_45.f2)) | l_73))
    { 
        int8_t l_74 = 0x46L;
        int32_t l_116 = (-3L);
        if (((l_74 , l_27[0][1]) > l_27[0][2]))
        { 
            int32_t l_100 = 0L;
            int32_t l_101 = 0L;
            g_44 = g_30;
            for (g_45.f1 = 0; (g_45.f1 <= 0); g_45.f1 += 1)
            { 
                const uint8_t l_77[1][4][1] = {{{0x58L},{0x58L},{0x58L},{0x58L}}};
                int32_t l_103 = 0x146544C2L;
                int i, j, k;
                if (g_33.f0)
                    break;
                l_103 &= (g_102 &= (((((l_77[0][0][0] && (l_74 < (((((l_101 = ((l_72 = ((~(((l_27[0][0] && (!(safe_sub_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s(((safe_sub_func_uint8_t_u_u(((safe_div_func_uint64_t_u_u((safe_add_func_uint32_t_u_u(((safe_mod_func_uint16_t_u_u((safe_div_func_int8_t_s_s(((safe_div_func_int64_t_s_s((safe_add_func_uint32_t_u_u((((4294967295UL & l_27[0][1]) == 0x3BL) || 0xE5C35859L), 4L)), 18446744073709551611UL)) && g_40), l_74)), l_100)) , g_44), g_45.f1)), 18446744073709551609UL)) > 0x9341L), g_45.f1)) , g_45.f1), 1)), 7)), g_33.f0)))) >= 0L) , g_33.f0)) ^ g_45.f0)) != g_60)) < l_100) || g_45.f0) <= 0xA194L) || l_74))) > 0x7119L) && l_74) && 0UL) , (-5L)));
                g_44 = ((l_103 &= ((safe_add_func_uint8_t_u_u((((safe_add_func_uint64_t_u_u(l_101, g_60)) <= g_45.f0) >= l_101), g_102)) , g_30)) | g_60);
            }
            --g_108;
        }
        else
        { 
            int32_t l_117 = 0x970BCD74L;
            int32_t l_120 = 0x838C22D3L;
            l_116 = (l_111 >= ((l_74 ^ ((safe_lshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_u(g_40, g_40)), g_102)) || 0xD51E7DF7L)) >= g_108));
            --g_121;
        }
        g_127++;
    }
    else
    { 
        for (g_45.f1 = 0; (g_45.f1 <= 0); g_45.f1 += 1)
        { 
            int32_t l_130 = (-1L);
            l_72 |= l_130;
            for (g_108 = 0; (g_108 <= 0); g_108 += 1)
            { 
                int i, j;
                if (l_27[g_108][g_45.f1])
                    break;
            }
        }
    }
    for (g_45.f0 = 0; (g_45.f0 <= 59); g_45.f0 = safe_add_func_int64_t_s_s(g_45.f0, 3))
    { 
        uint8_t l_133[1][4] = {{0xEAL,0xEAL,0xEAL,0xEAL}};
        uint8_t l_183 = 1UL;
        struct S1 l_191[2][4] = {{{0x3178527EL,{0UL,0xC8C171E5L,1UL},18446744073709551613UL},{0x3178527EL,{0UL,0xC8C171E5L,1UL},18446744073709551613UL},{0x3178527EL,{0UL,0xC8C171E5L,1UL},18446744073709551613UL},{0x3178527EL,{0UL,0xC8C171E5L,1UL},18446744073709551613UL}},{{0x3178527EL,{0UL,0xC8C171E5L,1UL},18446744073709551613UL},{0x3178527EL,{0UL,0xC8C171E5L,1UL},18446744073709551613UL},{0x3178527EL,{0UL,0xC8C171E5L,1UL},18446744073709551613UL},{0x3178527EL,{0UL,0xC8C171E5L,1UL},18446744073709551613UL}}};
        int i, j;
        --l_133[0][1];
        if (((safe_mul_func_uint16_t_u_u((l_133[0][1] == ((l_133[0][1] != 0x387BL) >= 0L)), l_27[0][0])) == l_31[0][1]))
        { 
            int64_t l_161 = 1L;
            if ((safe_mod_func_int8_t_s_s((safe_div_func_int32_t_s_s((safe_mul_func_int8_t_s_s(((safe_lshift_func_int16_t_s_s((g_45 , (safe_div_func_uint32_t_u_u((!(safe_mul_func_uint16_t_u_u(2UL, (safe_lshift_func_uint16_t_u_s((safe_div_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_u((safe_sub_func_int16_t_s_s(((safe_rshift_func_uint8_t_u_s(((l_161 | l_161) <= g_102), 2)) < 0x2CE3L), l_34.f0)), g_45.f0)), l_133[0][0])), l_162[2]))))), l_133[0][1]))), 13)) & g_102), 255UL)), g_45.f2)), 0x4AL)))
            { 
                g_44 = (g_108 != (!l_133[0][0]));
            }
            else
            { 
                if (g_45.f2)
                    goto lbl_164;
            }
            for (g_127 = 0; (g_127 <= 0); g_127 += 1)
            { 
                int32_t l_179 = 9L;
                int i, j;
                g_44 = (!l_133[g_127][(g_127 + 1)]);
                g_44 = (((safe_lshift_func_uint8_t_u_s((--g_102), (((g_170 , 0UL) >= (safe_mul_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((l_179 = (safe_mul_func_int16_t_s_s(l_133[g_127][(g_127 + 3)], (((safe_lshift_func_uint16_t_u_u(l_27[g_127][(g_127 + 2)], 13)) ^ 0xC145D4FDL) & l_27[g_127][g_127])))), l_72)), l_162[2]))) & g_30))) ^ 0x9920B58EL) != l_180);
            }
            for (g_125 = 0; (g_125 <= (-24)); --g_125)
            { 
                int32_t l_184 = 0xC3766656L;
                int32_t l_185 = 1L;
                l_185 &= (l_184 = l_183);
                if (g_45.f1)
                    continue;
                ++g_186;
            }
        }
        else
        { 
            for (g_121 = 18; (g_121 != 10); g_121--)
            { 
                g_192 = l_191[1][2];
                g_194--;
                if (l_34.f0)
                    break;
            }
        }
        if (l_133[0][0])
            continue;
    }
    return g_186;
}



static int32_t  func_2(uint32_t  p_3, const int32_t  p_4, int8_t  p_5)
{ 
    uint64_t l_49 = 0xAAC5DA298B2365B2LL;
    int32_t l_50[2][5][1] = {{{0x9D465F4EL},{9L},{0x9D465F4EL},{9L},{0x9D465F4EL}},{{9L},{0x9D465F4EL},{9L},{0x9D465F4EL},{9L}}};
    int32_t l_54[2][1];
    union U3 l_59 = {0x4941AE2D2C906C22LL};
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_54[i][j] = 1L;
    }
    l_54[1][0] = ((((l_50[1][2][0] = l_49) || (safe_rshift_func_int8_t_s_s((!((l_54[1][0] | ((safe_rshift_func_uint8_t_u_u(((safe_sub_func_uint8_t_u_u((g_60 |= ((((g_30 < ((l_59 = g_33) , g_45.f1)) , g_45.f1) != g_45.f1) <= g_44)), g_45.f1)) , 0xCAL), 0)) > l_54[1][0])) > 0xF72093AAL)), p_5))) , 0x33783651L) ^ p_4);
    return p_5;
}



static int8_t  func_6(int8_t  p_7, union U3  p_8, const union U3  p_9, int32_t  p_10)
{ 
    int8_t l_48 = 0L;
    for (p_8.f1.f2 = 13; (p_8.f1.f2 <= 49); p_8.f1.f2++)
    { 
        for (g_33.f1.f2 = 22; (g_33.f1.f2 > 24); g_33.f1.f2 = safe_add_func_int32_t_s_s(g_33.f1.f2, 8))
        { 
            int8_t l_39 = 0xEFL;
            struct S1 l_42[3][5] = {{{18446744073709551612UL,{18446744073709551614UL,0xD1F73E70L,4294967295UL},0x169B2B29L},{0x2BE76DCBL,{0xC7B249E3L,0x8D3FD905L,0x8E0EA626L},0UL},{18446744073709551612UL,{18446744073709551614UL,0xD1F73E70L,4294967295UL},0x169B2B29L},{18446744073709551612UL,{18446744073709551614UL,0xD1F73E70L,4294967295UL},0x169B2B29L},{0x2BE76DCBL,{0xC7B249E3L,0x8D3FD905L,0x8E0EA626L},0UL}},{{0UL,{0x09F33D48L,0x24E228C5L,0xF7EE0456L},0xBB30732BL},{0xD8C20E5EL,{18446744073709551606UL,0xCB8161DBL,4UL},0x90942075L},{0xD8C20E5EL,{18446744073709551606UL,0xCB8161DBL,4UL},0x90942075L},{0UL,{0x09F33D48L,0x24E228C5L,0xF7EE0456L},0xBB30732BL},{0xD8C20E5EL,{18446744073709551606UL,0xCB8161DBL,4UL},0x90942075L}},{{0x2BE76DCBL,{0xC7B249E3L,0x8D3FD905L,0x8E0EA626L},0UL},{0x2BE76DCBL,{0xC7B249E3L,0x8D3FD905L,0x8E0EA626L},0UL},{0UL,{0xD68E480BL,0xDEBF624EL,0x94E40645L},0x4A95A479L},{0x2BE76DCBL,{0xC7B249E3L,0x8D3FD905L,0x8E0EA626L},0UL},{0x2BE76DCBL,{0xC7B249E3L,0x8D3FD905L,0x8E0EA626L},0UL}}};
            int32_t l_43 = (-1L);
            int i, j;
            if ((g_40 = (l_39 | g_30)))
            { 
                struct S1 l_41 = {0xC0C7FD57L,{1UL,4294967295UL,4294967291UL},1UL};
                l_42[1][4] = l_41;
            }
            else
            { 
                p_10 = (l_43 = p_10);
                g_44 = 0x394AE982L;
            }
            if ((g_44 = g_30))
            { 
                int8_t l_46 = (-9L);
                g_45 = g_45;
                return l_46;
            }
            else
            { 
                uint32_t l_47[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_47[i] = 0x45490A9DL;
                return l_47[1];
            }
        }
    }
    return l_48;
}



static uint8_t  func_15(uint64_t  p_16, int64_t  p_17, const uint64_t  p_18)
{ 
    uint16_t l_32 = 65535UL;
    return l_32;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_33.f0, "g_33.f0", print_hash_value);
    transparent_crc(g_40, "g_40", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_45.f0, "g_45.f0", print_hash_value);
    transparent_crc(g_45.f1, "g_45.f1", print_hash_value);
    transparent_crc(g_45.f2, "g_45.f2", print_hash_value);
    transparent_crc(g_60, "g_60", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_108, "g_108", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_118[i][j], "g_118[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_124, "g_124", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    transparent_crc(g_127, "g_127", print_hash_value);
    transparent_crc(g_170.f0.f0, "g_170.f0.f0", print_hash_value);
    transparent_crc(g_170.f0.f1.f0, "g_170.f0.f1.f0", print_hash_value);
    transparent_crc(g_170.f0.f1.f1, "g_170.f0.f1.f1", print_hash_value);
    transparent_crc(g_170.f0.f1.f2, "g_170.f0.f1.f2", print_hash_value);
    transparent_crc(g_170.f0.f2, "g_170.f0.f2", print_hash_value);
    transparent_crc(g_186, "g_186", print_hash_value);
    transparent_crc(g_192.f0, "g_192.f0", print_hash_value);
    transparent_crc(g_192.f1.f0, "g_192.f1.f0", print_hash_value);
    transparent_crc(g_192.f1.f1, "g_192.f1.f1", print_hash_value);
    transparent_crc(g_192.f1.f2, "g_192.f1.f2", print_hash_value);
    transparent_crc(g_192.f2, "g_192.f2", print_hash_value);
    transparent_crc(g_193, "g_193", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
