// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7851e843.c --- cctest case csmith_7851e843 (csmith seed 2018633795)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb055e1d2 */
/* @exp_ticks 0x165c */
/* @sim_err 3.10 */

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

// Options:   -s 2018633795 -o /tmp/csmith_gen_nqo29re9/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint16_t  f0;
};
#pragma pack(pop)

struct S1 {
   const uint32_t  f0;
};

union U2 {
   const int8_t  f0;
   uint16_t  f1;
};

union U3 {
   uint32_t  f0;
   int8_t  f1;
   int32_t  f2;
};

union U4 {
   uint32_t  f0;
};


static uint8_t g_7 = 0xA4L;
static struct S0 g_23[5] = {{3UL},{3UL},{3UL},{3UL},{3UL}};
static int32_t g_29[3][5] = {{(-2L),(-2L),(-2L),(-2L),(-2L)},{0x5CB51404L,0x5CB51404L,0x5CB51404L,0x5CB51404L,0x5CB51404L},{(-2L),(-2L),(-2L),(-2L),(-2L)}};
static uint8_t g_74 = 0xC3L;
static int8_t g_75[4][3][3] = {{{0x95L,0x95L,0x95L},{0x95L,0x95L,0x95L},{0x95L,0x95L,0x95L}},{{0x95L,0x95L,0x95L},{0x95L,0x95L,0x95L},{0x95L,0x95L,0x95L}},{{0x95L,0x95L,0x95L},{0x95L,0x95L,0x95L},{0x95L,0x95L,0x95L}},{{0x95L,0x95L,0x95L},{0x95L,0x95L,0x95L},{0x95L,0x95L,0x95L}}};
static uint8_t g_93 = 1UL;
static union U4 g_99 = {9UL};
static struct S1 g_103 = {1UL};
static uint32_t g_118 = 3UL;
static uint32_t g_128 = 0x1B9B51B9L;
static int32_t g_137 = 9L;
static int64_t g_143[2][4][2] = {{{0xADFD65E783BFB6ABLL,0x6072D4B5270F736FLL},{0xADFD65E783BFB6ABLL,0xADFD65E783BFB6ABLL},{0x6072D4B5270F736FLL,0xADFD65E783BFB6ABLL},{0xADFD65E783BFB6ABLL,0x6072D4B5270F736FLL}},{{0xADFD65E783BFB6ABLL,0xADFD65E783BFB6ABLL},{0x6072D4B5270F736FLL,0xADFD65E783BFB6ABLL},{0xADFD65E783BFB6ABLL,0x6072D4B5270F736FLL},{0xADFD65E783BFB6ABLL,0xADFD65E783BFB6ABLL}}};
static uint8_t g_144 = 0xA9L;
static int8_t g_158[4] = {(-10L),(-10L),(-10L),(-10L)};
static uint16_t g_161 = 0x6351L;
static uint16_t g_165 = 0x6017L;
static int8_t g_167 = 0xA9L;
static int32_t g_168 = 1L;
static int8_t g_170 = 4L;
static int32_t g_171 = 0xE2E1E1BCL;
static uint16_t g_173 = 0xF125L;
static int32_t g_194 = (-1L);
static uint8_t g_195 = 0x4FL;
static int32_t g_226[2][4][2] = {{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}},{{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}}};
static uint32_t g_227 = 0UL;
static uint64_t g_308 = 18446744073709551615UL;
static uint32_t g_314 = 0UL;
static int64_t g_315 = 4L;
static uint8_t g_317[2][4][4] = {{{255UL,1UL,1UL,255UL},{1UL,255UL,5UL,5UL},{1UL,1UL,0UL,1UL},{1UL,1UL,5UL,1UL}},{{1UL,1UL,1UL,5UL},{255UL,1UL,0UL,1UL},{1UL,1UL,1UL,1UL},{1UL,1UL,1UL,5UL}}};
static uint8_t g_330 = 250UL;
static uint32_t g_370 = 0UL;



static union U3  func_1(void);
static uint8_t  func_19(uint32_t  p_20, struct S0  p_21, uint16_t  p_22);
static const int32_t  func_32(struct S0  p_33, union U2  p_34, int32_t  p_35, uint64_t  p_36);
static struct S0  func_37(union U2  p_38);




static union U3  func_1(void)
{ 
    int32_t l_2 = 0xD4351CDCL;
    int32_t l_4[4];
    union U3 l_10[2] = {{18446744073709551614UL},{18446744073709551614UL}};
    int32_t l_436[4] = {(-7L),(-7L),(-7L),(-7L)};
    union U3 l_438[3] = {{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}};
    int i;
    for (i = 0; i < 4; i++)
        l_4[i] = 0x979B3895L;
    if (l_2)
    { 
        union U3 l_3[4][3] = {{{0UL},{0UL},{1UL}},{{18446744073709551615UL},{18446744073709551615UL},{0x23E64F14L}},{{0UL},{0UL},{1UL}},{{18446744073709551615UL},{18446744073709551615UL},{0x23E64F14L}}};
        int i, j;
        for (l_2 = 2; (l_2 >= 0); l_2 -= 1)
        { 
            int8_t l_5 = 0x37L;
            int32_t l_6 = 0xE71F09A2L;
            --g_7;
            for (g_7 = 0; (g_7 <= 2); g_7 += 1)
            { 
                int i, j;
                return l_3[g_7][g_7];
            }
        }
        return l_10[1];
    }
    else
    { 
        for (l_2 = 0; (l_2 <= 3); l_2 += 1)
        { 
            uint8_t l_24 = 0xF1L;
            for (g_7 = 0; (g_7 <= 3); g_7 += 1)
            { 
                int16_t l_437[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_437[i] = 9L;
                g_29[1][3] = ((g_370 = ((safe_mod_func_int16_t_s_s((l_437[0] = (safe_sub_func_uint32_t_u_u(l_4[g_7], (((safe_sub_func_uint16_t_u_u(0x3530L, ((l_436[2] ^= (safe_add_func_uint8_t_u_u((g_7 && func_19(l_4[g_7], g_23[4], l_24)), l_2))) && g_103.f0))) != 0x5030L) > g_7)))), g_167)) & g_226[0][2][1])) == 4294967287UL);
                l_4[g_7] ^= 0x10BE39DCL;
            }
        }
    }
    return l_438[1];
}



static uint8_t  func_19(uint32_t  p_20, struct S0  p_21, uint16_t  p_22)
{ 
    union U2 l_39 = {0x66L};
    int32_t l_339 = 0x18C01C7BL;
    int32_t l_355 = (-1L);
    int32_t l_357 = 2L;
    int8_t l_406 = 8L;
    int8_t l_421[3][4][1] = {{{0x12L},{0x12L},{(-1L)},{0x12L}},{{0x12L},{(-1L)},{0x12L},{0x12L}},{{(-1L)},{0x12L},{0x12L},{(-1L)}}};
    int32_t l_429 = (-1L);
    int32_t l_430[4][5][4];
    uint64_t l_433[2];
    int i, j, k;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
                l_430[i][j][k] = 0L;
        }
    }
    for (i = 0; i < 2; i++)
        l_433[i] = 18446744073709551613UL;
    for (p_22 = (-9); (p_22 != 0); p_22 = safe_add_func_uint32_t_u_u(p_22, 3))
    { 
        union U3 l_320 = {0x42DCAB98L};
        int32_t l_331 = 0L;
        uint32_t l_332 = 0x88A30ADBL;
        int32_t l_349 = (-5L);
        int32_t l_353 = (-6L);
        union U2 l_409 = {-1L};
        int32_t l_422 = 1L;
        int32_t l_431[2];
        int32_t l_432 = 1L;
        int i;
        for (i = 0; i < 2; i++)
            l_431[i] = (-9L);
        for (p_20 = 0; (p_20 <= 12); p_20 = safe_add_func_int16_t_s_s(p_20, 1))
        { 
            union U2 l_198 = {0L};
            union U3 l_321 = {0xD535500DL};
            int32_t l_352 = 0x90F1C07AL;
            int32_t l_354 = 1L;
            int32_t l_358 = 0xEBE62376L;
            for (g_29[2][4] = 0; (g_29[2][4] == (-9)); --g_29[2][4])
            { 
                int16_t l_316 = 0xB55BL;
                g_314 |= func_32(func_37((g_29[1][2] , l_39)), l_198, g_23[4].f0, p_21.f0);
                g_317[0][2][1]--;
            }
            if (((l_321 = l_320) , (safe_sub_func_int32_t_s_s(((((safe_add_func_int32_t_s_s((0x3AD1BBFEL != ((safe_sub_func_uint32_t_u_u((((l_331 = (p_20 && (safe_sub_func_uint16_t_u_u(((((p_21.f0 <= 0xCEF9BD9DFB2C95BCLL) >= l_320.f0) || l_39.f0) != 0xE5B9L), g_330)))) & 3L) && p_20), 1UL)) || p_22)), l_332)) != 0x3CL) & 1UL) || g_143[1][2][0]), g_29[2][4]))))
            { 
                int16_t l_348 = 3L;
                int32_t l_350 = 1L;
                int32_t l_351 = 1L;
                int32_t l_356 = (-4L);
                uint32_t l_359 = 0x083C9176L;
                l_349 |= (p_20 > (safe_add_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((l_339 = (g_128 , g_194)), ((safe_mod_func_int32_t_s_s(((safe_rshift_func_int16_t_s_u(((safe_mul_func_int8_t_s_s(((safe_div_func_int32_t_s_s((g_226[1][0][1] >= 0xAAL), l_348)) , l_331), 0x7AL)) < 0x5113L), 1)) ^ g_195), p_21.f0)) ^ 1L))), 4)), 0x18L)));
                l_359++;
            }
            else
            { 
                int16_t l_371[3][2] = {{0xFB21L,0xFB21L},{(-10L),0xFB21L},{0xFB21L,(-10L)}};
                int32_t l_372 = (-1L);
                int i, j;
                l_372 |= ((safe_lshift_func_int16_t_s_u((l_331 = (((safe_lshift_func_int16_t_s_u(((safe_lshift_func_int8_t_s_s(((p_22 >= (g_99 , g_317[0][2][1])) , (((safe_div_func_int16_t_s_s((((((0x3BL == p_20) & 0xFD1FDE41450234CFLL) != g_93) != g_370) & 5UL), p_20)) <= (-1L)) != 0UL)), 2)) > 0x29FB02182FCCD7E0LL), 5)) >= p_20) , l_371[1][0])), g_308)) ^ l_353);
            }
            l_354 = ((safe_lshift_func_uint16_t_u_s(8UL, (l_321 , (safe_add_func_uint32_t_u_u((((g_227 != (l_331 = (safe_lshift_func_int16_t_s_s(((safe_add_func_uint32_t_u_u(((g_167 , 1UL) && 18446744073709551615UL), p_21.f0)) && 3L), 11)))) != p_20) && g_167), l_39.f0))))) < p_21.f0);
        }
        for (p_20 = 0; (p_20 < 42); p_20++)
        { 
            uint32_t l_400 = 0xBFA2292EL;
            int32_t l_401 = 0L;
            g_29[2][4] |= (p_21.f0 <= (+(safe_lshift_func_int8_t_s_s((l_355 = (safe_rshift_func_int16_t_s_u(((+(((safe_rshift_func_uint8_t_u_s(p_22, 5)) & ((safe_mul_func_int16_t_s_s((l_400 ^= (~(safe_sub_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u(g_195, (safe_lshift_func_int16_t_s_s((((g_143[1][2][0] ^ p_20) && l_332) , 0x76FCL), g_165)))), p_20)))), p_20)) >= l_401)) & g_128)) & 0xDF90D587L), 4))), 6))));
        }
        for (l_332 = (-2); (l_332 <= 49); l_332++)
        { 
            uint8_t l_420 = 0xC8L;
            int32_t l_425[4] = {0xE3E62613L,0xE3E62613L,0xE3E62613L,0xE3E62613L};
            int i;
            l_406 &= (g_227 & (++g_330));
            g_29[2][4] = ((l_331 == ((safe_rshift_func_int8_t_s_s((l_353 ^= ((func_37(l_409) , (safe_unary_minus_func_int16_t_s(((safe_lshift_func_uint8_t_u_s((safe_add_func_int8_t_s_s((l_421[2][1][0] ^= (l_420 = (safe_sub_func_int64_t_s_s(((!(safe_div_func_uint16_t_u_u((0xAFACL < g_118), 0xC7D1L))) && g_317[0][3][1]), l_357)))), l_422)), p_20)) ^ 4L)))) == 0xC1A399B6E637C356LL)), g_103.f0)) , p_21.f0)) > g_308);
            for (l_320.f0 = 27; (l_320.f0 != 55); ++l_320.f0)
            { 
                int32_t l_426 = 0xCABA2B94L;
                int16_t l_427[5][3][4] = {{{0x6CB5L,0xB03AL,0xCCAAL,0xB03AL},{(-1L),0x9DEAL,1L,0xCCAAL},{0xB03AL,0x9DEAL,0x9DEAL,0xB03AL}},{{0x9DEAL,0xB03AL,(-1L),0x6CB5L},{0x9DEAL,(-1L),0x9DEAL,1L},{0xB03AL,0x6CB5L,1L,1L}},{{(-1L),(-1L),0xCCAAL,0x6CB5L},{0x6CB5L,0xB03AL,0xCCAAL,0xB03AL},{(-1L),0x9DEAL,1L,0xCCAAL}},{{0xB03AL,0x9DEAL,0x9DEAL,0xB03AL},{0x9DEAL,0xB03AL,(-1L),0x6CB5L},{0x9DEAL,(-1L),0x9DEAL,1L}},{{0xB03AL,0x6CB5L,1L,1L},{(-1L),(-1L),0xCCAAL,0x6CB5L},{0x6CB5L,0xB03AL,0xCCAAL,0xB03AL}}};
                int32_t l_428[1][2];
                int i, j, k;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_428[i][j] = 0x2C69E6B9L;
                }
                --l_433[1];
                if (p_22)
                    continue;
                return p_20;
            }
        }
    }
    return l_429;
}



static const int32_t  func_32(struct S0  p_33, union U2  p_34, int32_t  p_35, uint64_t  p_36)
{ 
    int8_t l_209 = 0x60L;
    struct S1 l_210 = {0UL};
    int32_t l_211 = (-10L);
    uint64_t l_247 = 7UL;
    int32_t l_312[2];
    uint64_t l_313 = 18446744073709551615UL;
    int i;
    for (i = 0; i < 2; i++)
        l_312[i] = 0x5EA080E3L;
    l_211 = (safe_sub_func_int32_t_s_s(((safe_add_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u(0UL, (safe_rshift_func_uint16_t_u_s((((((((((g_158[1] ^ ((safe_sub_func_int64_t_s_s((g_194 || l_209), g_165)) & 0x57EE2591527C6EF0LL)) <= p_35) < 1UL) >= l_209) ^ 18446744073709551615UL) != l_209) || g_75[0][0][0]) , l_210) , g_171), 15)))), p_35)) > g_158[1]), p_33.f0));
    l_211 = (4294967295UL == (-1L));
    for (g_170 = 0; (g_170 > (-17)); --g_170)
    { 
        int64_t l_219 = (-9L);
        union U2 l_224[4][1][3] = {{{{0x2EL},{0xC4L},{0xC4L}}},{{{0x71L},{4L},{4L}}},{{{0x2EL},{0xC4L},{0xC4L}}},{{{0x71L},{0xFEL},{0xFEL}}}};
        int32_t l_225 = 0xD5C61AD1L;
        uint32_t l_274[2];
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_274[i] = 4UL;
        if (g_144)
            break;
        if ((((~(l_225 &= (((g_99 , (safe_lshift_func_int16_t_s_s(((9UL == (safe_add_func_int8_t_s_s((l_219 = p_33.f0), ((safe_mul_func_uint8_t_u_u(((safe_mod_func_uint8_t_u_u((l_224[3][0][0] , g_118), 0xBCL)) == p_36), p_35)) , (-1L))))) || p_35), g_144))) < g_74) ^ g_143[1][2][0]))) <= l_209) && p_35))
        { 
            uint16_t l_237 = 65535UL;
            int32_t l_246[4] = {0x3B3A3004L,0x3B3A3004L,0x3B3A3004L,0x3B3A3004L};
            int32_t l_248 = 0x9178C7C8L;
            int32_t l_249 = 0xDFFD75F4L;
            int i;
            --g_227;
            l_249 |= ((safe_sub_func_int64_t_s_s((~(safe_sub_func_int64_t_s_s(((l_247 |= ((safe_mod_func_uint8_t_u_u((l_237--), (((g_144 , p_36) > (safe_div_func_int8_t_s_s((l_209 == (l_246[2] = (safe_mod_func_int8_t_s_s(((safe_lshift_func_int16_t_s_s(0xA715L, g_168)) & p_34.f0), 0x10L)))), g_74))) , p_33.f0))) != 0x478FL)) ^ l_248), l_211))), l_224[3][0][0].f0)) , (-6L));
        }
        else
        { 
            uint32_t l_275 = 0xA90B8220L;
            const uint8_t l_276 = 1UL;
            g_168 = ((safe_div_func_uint32_t_u_u((((safe_lshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((((0x29L != (safe_add_func_int64_t_s_s((safe_lshift_func_uint8_t_u_s(((((safe_lshift_func_uint16_t_u_u(((0xDCL < (~((safe_lshift_func_int8_t_s_s((l_225 == (safe_sub_func_int16_t_s_s((safe_mod_func_uint32_t_u_u(((safe_lshift_func_uint16_t_u_u((safe_unary_minus_func_int64_t_s((safe_lshift_func_uint8_t_u_s((6UL | p_35), 1)))), g_195)) >= l_209), p_36)), l_247))), p_34.f0)) > l_247))) || l_224[3][0][0].f0), p_35)) & 0x29L) , g_170) & g_158[0]), 0)), l_274[0]))) | l_275) && g_158[3]), p_36)), 7)) && l_275) , 0xA80EA506L), g_143[1][2][0])) < l_276);
            for (g_137 = (-19); (g_137 <= (-22)); g_137 = safe_sub_func_int32_t_s_s(g_137, 5))
            { 
                int32_t l_288 = 0xDD1E84ABL;
                int32_t l_309 = 0xF8A5E6A3L;
                p_35 = ((0x69L && (~(0xFB2AL || (safe_lshift_func_int16_t_s_s(0xC5CFL, (safe_add_func_int32_t_s_s(((safe_rshift_func_uint8_t_u_s(249UL, 6)) , l_210.f0), l_275))))))) != 1UL);
                p_35 = (safe_mod_func_uint16_t_u_u(((++g_165) , (safe_div_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s((g_165 &= ((safe_div_func_int16_t_s_s(((((safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s((((safe_mul_func_uint16_t_u_u(p_35, ((!0xE9D2L) && g_195))) & (g_308 = (safe_mod_func_uint16_t_u_u(((((safe_sub_func_int16_t_s_s(p_33.f0, p_34.f0)) && g_194) && p_36) ^ 0x26CCL), l_224[3][0][0].f0)))) > l_309), p_33.f0)), l_309)) && g_158[3]) < l_247) | 1L), g_29[0][3])) != l_210.f0)), 9)), l_288))), p_34.f0));
                if (l_225)
                    break;
            }
        }
        l_313 = (!(!(0L & (l_312[1] = (p_33.f0 || 0x7C7FL)))));
    }
    return l_313;
}



static struct S0  func_37(union U2  p_38)
{ 
    uint32_t l_42 = 0x0F5B872AL;
    int32_t l_57 = 0x15623A55L;
    uint32_t l_102[3];
    int16_t l_129[1];
    int i;
    for (i = 0; i < 3; i++)
        l_102[i] = 0x1DA982E5L;
    for (i = 0; i < 1; i++)
        l_129[i] = (-4L);
lbl_163:
    for (p_38.f1 = 0; (p_38.f1 >= 34); p_38.f1 = safe_add_func_int8_t_s_s(p_38.f1, 1))
    { 
        uint16_t l_98[2][4];
        struct S1 l_107 = {0xE415B52DL};
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 4; j++)
                l_98[i][j] = 1UL;
        }
        if (l_42)
            break;
        if ((((safe_add_func_uint32_t_u_u(g_7, (((safe_div_func_uint8_t_u_u(((safe_sub_func_uint8_t_u_u(((safe_add_func_int16_t_s_s(g_7, (safe_div_func_uint16_t_u_u(g_23[4].f0, (safe_div_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(((1L && g_23[4].f0) < 4294967295UL), l_42)), p_38.f1)))))) > l_42), l_57)) == l_57), g_23[4].f0)) || g_29[2][4]) > g_29[2][4]))) <= p_38.f1) < g_29[2][4]))
        { 
            const int16_t l_73 = 0x040FL;
            for (l_42 = (-19); (l_42 == 17); l_42 = safe_add_func_uint16_t_u_u(l_42, 1))
            { 
                const int8_t l_62 = 0x19L;
                l_57 |= (safe_div_func_int8_t_s_s(((1L || (l_62 , (safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(p_38.f0, (safe_sub_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s(l_73, g_29[0][4])), 4294967295UL)), 1UL)))), g_74)))) & p_38.f0), 255UL));
                g_75[0][2][1] &= 8L;
                g_93 = (safe_div_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u(p_38.f1, (safe_div_func_uint8_t_u_u(((p_38.f0 || ((safe_lshift_func_int8_t_s_u(((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_u((((safe_rshift_func_uint8_t_u_s((!p_38.f1), 6)) & (safe_mod_func_int16_t_s_s(l_62, 65526UL))) , p_38.f0), 2)), l_73)) > g_29[2][4]), 3)) , 0x2DC26034L)) ^ l_73), p_38.f0)))), g_29[2][4]));
            }
            if (l_73)
                continue;
            l_102[1] &= (p_38.f1 == (safe_mul_func_int8_t_s_s((safe_add_func_uint32_t_u_u(l_98[0][3], ((l_57 = (g_99 , ((safe_div_func_uint8_t_u_u(l_57, 0x47L)) == g_99.f0))) != l_42))), p_38.f0)));
        }
        else
        { 
            uint64_t l_108 = 18446744073709551610UL;
            uint16_t l_116 = 2UL;
            if (((p_38.f0 , (-1L)) != (g_103 , (safe_mod_func_int64_t_s_s((!((((((l_107 , l_108) && l_108) ^ l_42) < g_7) || 0UL) > g_103.f0)), g_99.f0)))))
            { 
                int32_t l_117 = 0x76F31F8AL;
                g_118 = ((l_98[0][0] < ((!((safe_mul_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((g_29[2][4] && ((safe_rshift_func_uint16_t_u_s((((l_116 = (4294967295UL > 0x3BB3A51FL)) <= l_117) != p_38.f0), 7)) < p_38.f0)), l_117)), (-6L))) | l_108)) | g_74)) , g_75[0][0][1]);
            }
            else
            { 
                if (p_38.f1)
                    break;
            }
        }
    }
    if ((safe_add_func_uint64_t_u_u(7UL, (+((-10L) < (safe_mod_func_int16_t_s_s((p_38.f0 || (g_128 = (g_75[0][2][1] &= ((g_74++) & ((safe_add_func_uint16_t_u_u(g_118, l_42)) > g_7))))), l_129[0])))))))
    { 
        int16_t l_130 = 0x6385L;
        int32_t l_133 = 1L;
        int32_t l_159 = 2L;
        int32_t l_162 = 8L;
        struct S0 l_164 = {65526UL};
        int32_t l_169 = 0xCCE30238L;
        int16_t l_172 = 1L;
        l_130 = g_23[4].f0;
        if ((safe_div_func_uint16_t_u_u(((l_133 &= p_38.f0) | p_38.f0), p_38.f1)))
        { 
            int64_t l_157[1][5] = {{0x4E023EB9881100BCLL,0x4E023EB9881100BCLL,0x4E023EB9881100BCLL,0x4E023EB9881100BCLL,0x4E023EB9881100BCLL}};
            int i, j;
lbl_138:
            for (g_99.f0 = 0; (g_99.f0 < 12); g_99.f0 = safe_add_func_uint32_t_u_u(g_99.f0, 1))
            { 
                uint16_t l_136[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_136[i] = 0x89F2L;
                g_137 = l_136[1];
                if (l_133)
                    goto lbl_138;
            }
            if (p_38.f0)
            { 
                uint32_t l_145 = 4294967291UL;
                int32_t l_160[2][1][3];
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 3; k++)
                            l_160[i][j][k] = (-1L);
                    }
                }
                l_145 |= (g_144 = (g_143[1][2][0] |= (safe_sub_func_int32_t_s_s(1L, (l_57 = (0x40187A30L >= ((safe_mul_func_uint16_t_u_u((p_38.f1 ^= (l_130 , 0xCCFCL)), g_23[4].f0)) , g_128)))))));
                l_162 = (~(((l_133 ^= p_38.f0) | (g_161 = (((l_160[0][0][2] = (((l_159 = (l_57 = (((safe_mod_func_uint16_t_u_u(g_29[2][4], (g_158[0] &= (safe_lshift_func_int16_t_s_u((((0xCDA3DCFAEA6509D4LL != (safe_mod_func_int16_t_s_s((safe_div_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((0xBC2CL ^ l_157[0][1]), g_137)), l_157[0][1])), 1L))) | g_75[1][0][1]) && p_38.f1), 6))))) | l_145) > 0x24D1FF7FB00A7E67LL))) && g_23[4].f0) <= 0xDD1B2B73L)) & g_75[0][2][1]) || l_157[0][1]))) == p_38.f1));
            }
            else
            { 
                if (p_38.f1)
                    goto lbl_163;
                return l_164;
            }
            g_165 = p_38.f1;
        }
        else
        { 
            struct S0 l_166 = {65535UL};
            l_159 ^= ((l_166 , 255UL) == g_75[0][2][1]);
            ++g_173;
        }
    }
    else
    { 
        int16_t l_186 = 0x7F93L;
        int32_t l_187 = 4L;
        int32_t l_188 = 0L;
        g_168 = p_38.f1;
        if ((p_38.f1 & ((safe_mod_func_int32_t_s_s(((l_57 = p_38.f0) && (((safe_lshift_func_int16_t_s_u(((l_186 = (safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u(p_38.f0, 5)), (((safe_lshift_func_int8_t_s_u((g_170 = p_38.f0), 4)) , 0x430DB7C7L) <= g_23[4].f0)))) ^ 0x7DL), g_29[1][0])) , l_187) , l_188)), 1L)) & l_187)))
        { 
lbl_193:
            g_168 = (safe_rshift_func_uint8_t_u_u(g_103.f0, p_38.f1));
        }
        else
        { 
            l_57 = ((g_74++) , p_38.f0);
            if (g_99.f0)
                goto lbl_193;
        }
        g_194 = (g_168 = p_38.f1);
    }
    ++g_195;
    return g_23[4];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_7, "g_7", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_23[i].f0, "g_23[i].f0", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_29[i][j], "g_29[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_74, "g_74", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_75[i][j][k], "g_75[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_99.f0, "g_99.f0", print_hash_value);
    transparent_crc(g_103.f0, "g_103.f0", print_hash_value);
    transparent_crc(g_118, "g_118", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_143[i][j][k], "g_143[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_144, "g_144", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_158[i], "g_158[i]", print_hash_value);

    }
    transparent_crc(g_161, "g_161", print_hash_value);
    transparent_crc(g_165, "g_165", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_168, "g_168", print_hash_value);
    transparent_crc(g_170, "g_170", print_hash_value);
    transparent_crc(g_171, "g_171", print_hash_value);
    transparent_crc(g_173, "g_173", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    transparent_crc(g_195, "g_195", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_226[i][j][k], "g_226[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_227, "g_227", print_hash_value);
    transparent_crc(g_308, "g_308", print_hash_value);
    transparent_crc(g_314, "g_314", print_hash_value);
    transparent_crc(g_315, "g_315", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_317[i][j][k], "g_317[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_330, "g_330", print_hash_value);
    transparent_crc(g_370, "g_370", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
