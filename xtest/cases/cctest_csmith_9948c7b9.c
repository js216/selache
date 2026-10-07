// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_9948c7b9.c --- cctest case csmith_9948c7b9 (csmith seed 2571683769)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe27e7655 */
/* @exp_ticks 0x1170 */
/* @sim_err 3031 */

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

// Options:   -s 2571683769 -o /tmp/csmith_gen_hhrraf5q/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S1 {
   const uint64_t  f0;
   int32_t  f1;
   int16_t  f2;
   uint32_t  f3;
   int32_t  f4;
};
#pragma pack(pop)

union U2 {
   int64_t  f0;
};

union U3 {
   const int16_t  f0;
   const uint64_t  f1;
   int16_t  f2;
   int8_t  f3;
};


static int32_t g_2 = (-9L);
static int32_t g_5 = 0x30F5872DL;
static int32_t g_30 = 0x9F4F9A02L;
static uint64_t g_34[2] = {1UL,1UL};
static int64_t g_35 = 0x9E6A0122D800F4D4LL;
static int32_t g_43 = 1L;
static int32_t g_48 = (-1L);
static int32_t g_49 = 0x4FC6A3F0L;
static int32_t g_67 = (-1L);
static uint64_t g_69 = 18446744073709551611UL;
static union U3 g_112 = {0x48CCL};
static struct S1 g_127 = {0x8E47B4319BF676F3LL,0x06C13153L,-9L,0UL,0x0847A0C8L};
static uint32_t g_128 = 1UL;
static union U2 g_132[2][3][4] = {{{{0L},{0L},{0L},{0L}},{{0L},{0L},{0L},{0L}},{{0L},{0L},{0L},{0L}}},{{{0L},{0L},{0L},{0L}},{{0L},{0L},{0L},{0L}},{{0L},{0L},{0L},{0L}}}};
static int8_t g_143[3][4][3] = {{{0x5BL,0L,0L},{0x5BL,0L,0L},{0x5BL,0L,0L},{0x5BL,0L,0L}},{{0x5BL,0L,0L},{0x5BL,0L,0L},{0x5BL,0L,0xF7L},{0L,0xF7L,0xF7L}},{{0L,0xF7L,0xF7L},{0L,0xF7L,0xF7L},{0L,0xF7L,0xF7L},{0L,0xF7L,0xF7L}}};
static uint16_t g_150 = 65531UL;
static int64_t g_226 = 0x53B706FF82CCD755LL;
static int8_t g_227 = 1L;
static uint64_t g_229 = 0UL;
static int16_t g_232[1] = {0xE56EL};
static uint8_t g_233[5][2] = {{255UL,255UL},{255UL,255UL},{255UL,255UL},{255UL,255UL},{255UL,255UL}};
static uint32_t g_263 = 0x01A86CCFL;



static uint32_t  func_1(void);
static uint8_t  func_8(union U3  p_9, int64_t  p_10, uint64_t  p_11);
static union U3  func_12(uint16_t  p_13, int16_t  p_14, uint32_t  p_15, uint32_t  p_16);
static uint16_t  func_17(uint8_t  p_18, uint32_t  p_19, int32_t  p_20, int32_t  p_21);




static uint32_t  func_1(void)
{ 
    uint8_t l_26 = 1UL;
    int32_t l_259 = 0x3AF98670L;
    uint64_t l_274 = 0x8969514C4754AE1BLL;
    int32_t l_275 = 0xC3E81A10L;
    for (g_2 = 0; (g_2 == 24); g_2++)
    { 
        uint8_t l_29 = 246UL;
        int32_t l_247[1][5][1];
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 5; j++)
            {
                for (k = 0; k < 1; k++)
                    l_247[i][j][k] = 0L;
            }
        }
        for (g_5 = 0; (g_5 > (-12)); g_5--)
        { 
            int32_t l_31 = 1L;
            int32_t l_236[2][5] = {{0L,0x91001A1CL,0L,0xC422D24AL,0xC422D24AL},{0L,0x91001A1CL,0L,0xC422D24AL,0xC422D24AL}};
            uint32_t l_260 = 0x74AD0AB6L;
            int i, j;
            l_236[0][1] |= ((func_8(func_12(func_17(g_5, (((g_30 = (safe_rshift_func_int16_t_s_u((safe_rshift_func_int8_t_s_u(l_26, (g_2 <= (safe_div_func_int64_t_s_s((((g_2 || g_2) , g_2) < 0xF5E3L), l_29))))), 12))) | g_2) , l_31), l_31, l_29), l_31, l_29, l_29), l_26, g_112.f0) == l_29) && g_227);
            g_127.f4 = (l_247[0][4][0] = (safe_add_func_int32_t_s_s((safe_mod_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(0x7461L, (safe_add_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((g_127 , 4294967295UL), 0xA671F50AL)), g_233[2][0])))), 0x0FC7L)), l_236[1][3])));
            if ((l_259 = ((((safe_mul_func_int16_t_s_s((((safe_lshift_func_int8_t_s_s((safe_add_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(((((safe_div_func_uint8_t_u_u(((safe_unary_minus_func_int16_t_s((g_127.f2 = ((g_233[0][1] = (0x49L ^ (0x2CF074F619B41485LL > l_236[0][3]))) >= g_30)))) >= g_226), l_26)) ^ g_43) & l_26) , l_26), l_236[0][0])), l_247[0][4][0])), g_112.f0)) >= g_69) >= l_26), 2UL)) && 0x34BA7E2CL) > 1L) ^ g_128)))
            { 
                g_30 = 0xE80DE5B8L;
                l_260++;
            }
            else
            { 
                ++g_263;
                if (g_132[0][2][2].f0)
                    continue;
            }
        }
        l_247[0][4][0] = l_26;
        return g_227;
    }
    l_275 = ((0xE5L & (safe_add_func_int16_t_s_s((((safe_add_func_int32_t_s_s((g_112.f0 <= (safe_mod_func_uint16_t_u_u((l_259 ^= 6UL), (l_274 ^= (safe_rshift_func_uint8_t_u_s(0x34L, 6)))))), g_128)) | g_69) | l_26), 0x1B73L))) && 4294967295UL);
    return l_274;
}



static uint8_t  func_8(union U3  p_9, int64_t  p_10, uint64_t  p_11)
{ 
    int8_t l_163 = 0L;
    int32_t l_173 = 1L;
    int32_t l_188 = (-6L);
    l_173 = (safe_mod_func_int32_t_s_s((((((((safe_mod_func_int16_t_s_s((safe_add_func_uint16_t_u_u((0xA1B7L < (g_127.f2 ^= (p_9.f2 = (((g_112.f2 && (0x45L && (safe_sub_func_int64_t_s_s(((safe_div_func_uint64_t_u_u((p_11 = (++g_34[0])), (g_35 = (safe_div_func_uint32_t_u_u((((safe_rshift_func_int8_t_s_u((~((safe_rshift_func_int8_t_s_s(p_10, 2)) <= g_127.f4)), g_5)) || 0xDEB9ED2A1A5AB319LL) , 1UL), l_163))))) || (-1L)), (-1L))))) ^ g_143[0][0][1]) , 0xB6A9L)))), 1UL)), l_163)) , g_150) != p_10) <= p_10) , l_163) && p_9.f2) <= p_10), p_10));
    l_188 ^= ((((safe_div_func_int64_t_s_s(p_9.f2, g_43)) <= (safe_add_func_int16_t_s_s(((safe_div_func_uint16_t_u_u((g_143[2][1][1] | ((safe_rshift_func_int8_t_s_s((l_173 = (safe_rshift_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s((safe_mul_func_int16_t_s_s((0xE05B8FE26F8D6E28LL ^ 18446744073709551615UL), l_163)), 0)), 9))), p_9.f3)) , 0xA272L)), 0x38A7L)) , 0x820DL), g_34[0]))) || p_11) && 1L);
    for (g_67 = (-9); (g_67 < 23); g_67++)
    { 
        const uint32_t l_212 = 18446744073709551615UL;
        int32_t l_213[2];
        int32_t l_220 = (-1L);
        int i;
        for (i = 0; i < 2; i++)
            l_213[i] = (-10L);
        for (g_35 = 0; (g_35 <= 21); g_35 = safe_add_func_int64_t_s_s(g_35, 2))
        { 
            uint64_t l_211 = 0x244882DF446B0253LL;
            int32_t l_224 = 0xA91CE0F0L;
            for (g_48 = (-27); (g_48 != 24); g_48++)
            { 
                union U2 l_197 = {0L};
                int32_t l_221 = 0xF18E3F26L;
                int32_t l_222 = 0xCDFC2080L;
                int32_t l_223 = 0L;
                int32_t l_225 = 0x22ED0F46L;
                int32_t l_228 = 0xBAF2F34FL;
                g_127.f1 &= ((safe_rshift_func_uint16_t_u_u((l_197 , (((g_2 <= (l_213[0] = (0xFFEC9A1AEF994BCALL < ((safe_lshift_func_int16_t_s_s(((safe_add_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u((((~(((((safe_mod_func_int8_t_s_s((((safe_mul_func_uint16_t_u_u(((((((((safe_lshift_func_int8_t_s_u(l_173, g_43)) < l_188) >= g_112.f3) > p_10) > p_9.f0) >= g_67) < 1L) > l_211), 0x8EACL)) , p_9.f3) & g_34[1]), g_48)) || 1L) <= 0x7B2AC20AD17BF98ELL) | g_67) & l_211)) || l_212) ^ l_212), p_11)), l_211)) & g_34[1]), 14)) != l_213[0])))) , p_11) <= 6UL)), 12)) , (-8L));
                l_220 = (+(((safe_unary_minus_func_int8_t_s(l_173)) || 0x69D13327E3E6D3A6LL) , (safe_mod_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u(g_132[0][2][2].f0, 6)), (l_213[0] = p_9.f3)))));
                g_229--;
            }
        }
        g_233[3][0]--;
    }
    return l_188;
}



static union U3  func_12(uint16_t  p_13, int16_t  p_14, uint32_t  p_15, uint32_t  p_16)
{ 
    const int32_t l_133 = 0L;
    uint32_t l_142 = 0x6DFD39EDL;
    int32_t l_144[1][4];
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_144[i][j] = 0xF842C222L;
    }
    l_144[0][0] = ((((safe_add_func_uint8_t_u_u((g_132[0][2][2] , l_133), ((safe_sub_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u(((1UL != ((((safe_rshift_func_uint8_t_u_u(((safe_lshift_func_int8_t_s_s(((((0x0FD4L <= l_142) , g_127.f2) && 0xE3BB384EBA52E2A0LL) >= p_13), 4)) , p_15), 7)) != g_30) <= l_142) < p_13)) || 0xAAL), g_127.f0)) , g_143[2][1][1]), p_13)) >= p_14))) , g_112.f3) || l_142) < p_14);
    for (p_16 = 0; (p_16 >= 48); ++p_16)
    { 
        int64_t l_149 = 0xD6D0C9214CF6C4FFLL;
        g_30 = l_144[0][0];
        for (g_30 = 0; (g_30 <= 0); g_30 += 1)
        { 
            int32_t l_147 = (-2L);
            int32_t l_148 = 9L;
            --g_150;
            return g_112;
        }
    }
    return g_112;
}



static uint16_t  func_17(uint8_t  p_18, uint32_t  p_19, int32_t  p_20, int32_t  p_21)
{ 
    uint32_t l_44 = 0xA4EF21DDL;
    int32_t l_58 = 0xA889B05FL;
    int32_t l_129 = (-1L);
    for (g_30 = 0; (g_30 >= (-2)); g_30 = safe_sub_func_uint8_t_u_u(g_30, 7))
    { 
        int32_t l_47 = 0L;
        int32_t l_113 = 1L;
        g_35 = ((g_34[0] = p_18) == g_30);
        for (g_35 = 0; (g_35 == (-12)); g_35 = safe_sub_func_uint16_t_u_u(g_35, 1))
        { 
            uint16_t l_42[1][3][5] = {{{65529UL,65529UL,65529UL,65529UL,65529UL},{0xB441L,0xB441L,0xB441L,0xB441L,0xB441L},{65529UL,65529UL,65529UL,65529UL,65529UL}}};
            int i, j, k;
            g_43 = ((p_18 |= (safe_div_func_uint16_t_u_u(1UL, 3L))) != (safe_sub_func_uint8_t_u_u((((p_20 ^ p_20) > g_2) & g_5), l_42[0][1][1])));
        }
        if (l_44)
        { 
            uint16_t l_50 = 65531UL;
            union U3 l_85 = {0x8ECDL};
            for (p_20 = (-17); (p_20 != 18); p_20 = safe_add_func_int8_t_s_s(p_20, 7))
            { 
                l_50--;
            }
            for (p_20 = 0; (p_20 == (-25)); p_20--)
            { 
                l_58 = ((((((safe_mod_func_uint8_t_u_u((p_18 |= p_19), g_34[1])) >= (!0x31L)) < l_47) ^ 1L) == p_20) <= g_43);
                if (g_2)
                    continue;
            }
            if (((0x1E73E4F9F0102089LL & (safe_lshift_func_int16_t_s_u(((((safe_sub_func_uint8_t_u_u((0x0DA8F9E1C2102935LL && (safe_mod_func_uint64_t_u_u(((safe_sub_func_int8_t_s_s(5L, g_49)) & l_50), 18446744073709551611UL))), g_43)) > 0x3ECB6AEFL) > l_47) & p_20), p_20))) | p_19))
            { 
                int8_t l_68 = 0x8DL;
                int32_t l_78 = 0x3FD5B128L;
                p_20 ^= (g_67 ^ ((++g_69) && (l_78 = (0xDA4F1DFBA308D5B9LL && (safe_sub_func_int8_t_s_s((safe_mod_func_int32_t_s_s((safe_sub_func_uint32_t_u_u(0x56FF37E3L, (18446744073709551607UL == l_47))), l_58)), l_68))))));
                if (p_21)
                    continue;
                g_48 ^= (safe_rshift_func_uint16_t_u_s((((l_58 = ((safe_sub_func_int16_t_s_s(((((safe_mod_func_uint16_t_u_u((l_85 , ((safe_mod_func_int64_t_s_s((safe_sub_func_int64_t_s_s((0xC8D62BADL != (0L && 0L)), l_85.f2)), 2UL)) | 18446744073709551608UL)), p_19)) < p_18) > g_2) > l_68), 65532UL)) , (-1L))) < p_21) || (-9L)), l_44));
            }
            else
            { 
                int32_t l_94 = (-1L);
                g_48 |= l_94;
                if (p_19)
                    break;
            }
        }
        else
        { 
            uint32_t l_95 = 18446744073709551615UL;
            int32_t l_106 = 0xE5052BDFL;
            g_48 |= ((((l_95 <= (((0x78L == 0x61L) || (!g_43)) != 0x9FL)) > p_21) , 0x7FL) && l_95);
            g_48 |= ((safe_sub_func_int64_t_s_s((safe_mod_func_uint8_t_u_u((0xE041L ^ (safe_sub_func_uint8_t_u_u(g_5, ((+((l_106 ^= (safe_mod_func_int8_t_s_s((-1L), ((-9L) ^ g_49)))) <= p_19)) , g_35)))), l_44)), 3UL)) , 0x42272BDBL);
            for (g_67 = 0; (g_67 <= 12); g_67 = safe_add_func_int8_t_s_s(g_67, 7))
            { 
                uint16_t l_120 = 0xE5BEL;
                if (p_20)
                    break;
                p_20 = g_34[1];
                g_48 = ((+(safe_div_func_int64_t_s_s((g_35 = (((g_112 , l_113) | (((safe_add_func_uint32_t_u_u((safe_mod_func_uint64_t_u_u(p_21, (((((((safe_lshift_func_uint16_t_u_u((((((l_106 |= p_18) ^ g_67) <= p_18) , p_21) && p_20), p_20)) && l_120) , p_19) | 0xF1F8E40AL) < 65535UL) > g_30) , 0xC3BF42E135D25129LL))), 1L)) && 0xDDL) , p_21)) > 0xC7AB573DB0A16214LL)), 1UL))) || p_19);
            }
        }
    }
    g_48 = (l_129 = (l_58 &= (safe_div_func_uint64_t_u_u(6UL, (safe_sub_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s(((p_18 ^= (g_127 , p_20)) & g_128), 0xA1L)) <= 9UL), g_2))))));
    return p_18;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_34[i], "g_34[i]", print_hash_value);

    }
    transparent_crc(g_35, "g_35", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_112.f0, "g_112.f0", print_hash_value);
    transparent_crc(g_112.f2, "g_112.f2", print_hash_value);
    transparent_crc(g_112.f3, "g_112.f3", print_hash_value);
    transparent_crc(g_127.f0, "g_127.f0", print_hash_value);
    transparent_crc(g_127.f1, "g_127.f1", print_hash_value);
    transparent_crc(g_127.f2, "g_127.f2", print_hash_value);
    transparent_crc(g_127.f3, "g_127.f3", print_hash_value);
    transparent_crc(g_127.f4, "g_127.f4", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_132[i][j][k].f0, "g_132[i][j][k].f0", print_hash_value);

            }
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_143[i][j][k], "g_143[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_150, "g_150", print_hash_value);
    transparent_crc(g_226, "g_226", print_hash_value);
    transparent_crc(g_227, "g_227", print_hash_value);
    transparent_crc(g_229, "g_229", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_232[i], "g_232[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_233[i][j], "g_233[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_263, "g_263", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
