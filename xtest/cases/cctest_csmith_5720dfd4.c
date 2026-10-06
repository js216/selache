// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_5720dfd4.c --- cctest case csmith_5720dfd4 (csmith seed 1461772244)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x161a0d4c */
/* @exp_ticks 0xbd4 */
/* @sim_err 10.44 */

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

// Options:   -s 1461772244 -o /tmp/csmith_gen_wn994rtf/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
};
#pragma pack(pop)

union U1 {
   const int8_t  f0;
};


static int32_t g_15 = 0x20E32CF4L;
static int16_t g_18 = (-1L);
static int8_t g_22 = 0L;
static uint8_t g_23[4] = {255UL,255UL,255UL,255UL};
static union U1 g_28 = {0xDAL};
static uint32_t g_64 = 0x7E6E1851L;
static int8_t g_81[4] = {0x87L,0x87L,0x87L,0x87L};
static int32_t g_99 = 0L;
static int32_t g_100 = 0x70FBD1CBL;
static int8_t g_101 = 1L;
static uint16_t g_104 = 0x3E31L;
static struct S0 g_108 = {0xC0C33ADBL};
static int8_t g_145 = (-1L);
static int16_t g_147 = (-7L);
static int8_t g_149 = 1L;
static int16_t g_150 = 0x3070L;
static int32_t g_151[1][4] = {{1L,1L,1L,1L}};
static struct S0 g_160 = {0UL};
static int8_t g_163 = 0xCFL;



static uint8_t  func_1(void);
static int32_t  func_2(const int64_t  p_3, uint32_t  p_4, struct S0  p_5, int32_t  p_6, int32_t  p_7);
static int64_t  func_8(int32_t  p_9, uint8_t  p_10, union U1  p_11, const int32_t  p_12, struct S0  p_13);
static uint64_t  func_30(int8_t  p_31);




static uint8_t  func_1(void)
{ 
    uint32_t l_14 = 0xF307D7C1L;
    int32_t l_19 = 0L;
    int32_t l_20 = 0L;
    int32_t l_21[4] = {(-1L),(-1L),(-1L),(-1L)};
    struct S0 l_29 = {1UL};
    int i;
    l_21[3] = func_2(func_8(l_14, (g_15 ^ (safe_mul_func_uint16_t_u_u((++g_23[1]), ((((safe_sub_func_uint8_t_u_u(l_19, (g_22 = (-8L)))) ^ 0xE491BA6BL) | g_15) >= g_15)))), g_28, g_18, l_29), l_14, g_108, g_18, g_18);
    l_29 = g_160;
    return g_145;
}



static int32_t  func_2(const int64_t  p_3, uint32_t  p_4, struct S0  p_5, int32_t  p_6, int32_t  p_7)
{ 
    uint32_t l_129[1];
    int32_t l_130[4];
    uint32_t l_131 = 1UL;
    uint64_t l_156 = 3UL;
    struct S0 l_182 = {4294967295UL};
    int i;
    for (i = 0; i < 1; i++)
        l_129[i] = 0UL;
    for (i = 0; i < 4; i++)
        l_130[i] = 1L;
    if ((safe_sub_func_int8_t_s_s((safe_rshift_func_int16_t_s_u((safe_add_func_uint32_t_u_u((safe_lshift_func_int8_t_s_u(0xA4L, 7)), p_3)), 9)), (safe_add_func_int32_t_s_s(((g_15 = (~(l_131 ^= (safe_rshift_func_int8_t_s_s((g_81[3] = ((safe_mul_func_int16_t_s_s(((~(safe_mul_func_uint16_t_u_u(g_99, (safe_mul_func_int16_t_s_s((l_129[0] = (0x5B3985E7E01DFB5DLL | p_5.f0)), g_81[3]))))) != 1UL), 0x75C6L)) <= 0x7167L)), l_130[2]))))) || l_129[0]), p_4)))))
    { 
        int8_t l_139 = 0xD6L;
        int32_t l_146 = 0xF9C6BEA7L;
        int32_t l_152 = (-1L);
        int32_t l_153 = 3L;
        int32_t l_154 = 0x1B697508L;
        int32_t l_155[2];
        int i;
        for (i = 0; i < 2; i++)
            l_155[i] = 0L;
        for (g_108.f0 = 0; (g_108.f0 == 6); g_108.f0 = safe_add_func_int16_t_s_s(g_108.f0, 1))
        { 
            int16_t l_144 = (-7L);
            int32_t l_148[4];
            struct S0 l_159[2] = {{0x515A1FB0L},{0x515A1FB0L}};
            int i;
            for (i = 0; i < 4; i++)
                l_148[i] = 0xBB3F607BL;
            for (g_99 = (-21); (g_99 == 5); g_99 = safe_add_func_int64_t_s_s(g_99, 4))
            { 
                g_145 = (safe_unary_minus_func_uint8_t_u(((l_130[3] ^= ((safe_mod_func_uint32_t_u_u(l_139, (g_81[3] ^ (g_15 = ((((-9L) >= ((safe_mod_func_uint64_t_u_u(((((((g_108.f0 <= p_3) <= (-1L)) , (-6L)) | 0x5DL) > l_139) ^ p_7), p_3)) & p_3)) != p_5.f0) != (-1L)))))) | l_139)) , l_144)));
                return p_7;
            }
            ++l_156;
            g_160 = l_159[0];
        }
        for (l_146 = (-15); (l_146 >= (-3)); l_146 = safe_add_func_int64_t_s_s(l_146, 1))
        { 
            uint8_t l_164 = 0x4BL;
            --l_164;
        }
    }
    else
    { 
        uint16_t l_167 = 0x8907L;
        for (g_100 = 0; (g_100 <= 3); g_100 += 1)
        { 
            int i;
            if (g_23[g_100])
                break;
            g_151[0][0] |= (l_167 = 1L);
            p_7 = (g_23[g_100] || ((g_151[0][0] | (((safe_mod_func_uint32_t_u_u((safe_sub_func_int64_t_s_s(p_6, ((18446744073709551613UL || 0x246D126375140D49LL) | p_4))), 1L)) , g_23[g_100]) , p_6)) >= l_167));
            for (l_131 = 0; (l_131 <= 0); l_131 += 1)
            { 
                int i, j;
                g_151[l_131][l_131] = 1L;
                if (p_6)
                    break;
            }
        }
        for (g_104 = (-29); (g_104 == 47); ++g_104)
        { 
            int16_t l_174[2][4] = {{0x37D7L,0x37D7L,0x37D7L,0x37D7L},{0x37D7L,0x37D7L,0x37D7L,0x37D7L}};
            uint32_t l_175 = 0x8D04C5E4L;
            int i, j;
            ++l_175;
            if (g_147)
                break;
            if (g_151[0][0])
            { 
                struct S0 l_178[4] = {{4294967286UL},{4294967286UL},{4294967286UL},{4294967286UL}};
                int i;
                if (g_160.f0)
                    break;
                l_178[1] = p_5;
                l_130[3] = ((((~((g_18 ^= 1L) , (safe_div_func_int32_t_s_s(0x22102788L, 1L)))) == (g_101 | 8UL)) | 4294967287UL) >= 0xB2L);
            }
            else
            { 
                l_130[3] = l_175;
            }
        }
        l_182 = g_108;
    }
    return p_6;
}



static int64_t  func_8(int32_t  p_9, uint8_t  p_10, union U1  p_11, const int32_t  p_12, struct S0  p_13)
{ 
    int32_t l_42[5];
    uint64_t l_43 = 0xDF66798564DBB9A2LL;
    int32_t l_46 = 1L;
    int32_t l_49 = 2L;
    int32_t l_50[1];
    int32_t l_51[5][4] = {{(-10L),0xECC425F8L,(-9L),(-9L)},{(-1L),(-1L),(-10L),(-9L)},{0x7FA52E96L,0xECC425F8L,0x7FA52E96L,(-10L)},{0x7FA52E96L,(-10L),(-10L),0x7FA52E96L},{(-10L),0x7FA52E96L,0xECC425F8L,0x7FA52E96L}};
    uint16_t l_82 = 0UL;
    int i, j;
    for (i = 0; i < 5; i++)
        l_42[i] = 8L;
    for (i = 0; i < 1; i++)
        l_50[i] = 5L;
    l_46 = (func_30((l_43 = (safe_add_func_int16_t_s_s(((((safe_mul_func_int16_t_s_s(((safe_add_func_uint16_t_u_u(p_13.f0, (((p_13.f0 | ((safe_sub_func_uint64_t_u_u(((((0xEF13550E352601C8LL == (safe_sub_func_uint32_t_u_u((0x020FL && 0L), 0x39150040L))) > g_18) && 6L) || p_9), 0x54AB10079D62BFEELL)) != 0x4B1C2FBFL)) , g_15) < l_42[3]))) > p_9), p_12)) , 0x17L) >= l_42[3]) , p_10), l_42[1])))) | l_42[0]);
    l_51[4][0] &= (safe_div_func_uint16_t_u_u(((p_13.f0 != g_28.f0) == ((l_46 &= g_18) , ((((((l_49 | l_50[0]) == l_42[3]) > l_43) || g_18) | p_11.f0) != l_49))), l_49));
    if ((safe_div_func_int16_t_s_s(0x9B5FL, (safe_lshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((safe_sub_func_int32_t_s_s((safe_mul_func_int8_t_s_s(l_50[0], 0xF3L)), (safe_mod_func_int64_t_s_s((g_64 = g_23[3]), 0x8C97D735F31A33FFLL)))), 10)), g_23[1])))))
    { 
        uint32_t l_71 = 0x086565EAL;
        int32_t l_83[4][5][5] = {{{0L,0L,(-1L),(-1L),0L},{0x24E311B8L,(-1L),0x24E311B8L,(-1L),0x24E311B8L},{0L,(-1L),(-1L),0L,0L},{(-1L),(-1L),(-1L),(-1L),(-1L)},{0L,0L,(-1L),(-1L),0L}},{{0x24E311B8L,(-1L),0x24E311B8L,(-1L),0x24E311B8L},{0L,(-1L),(-1L),0L,0L},{(-1L),(-1L),(-1L),(-1L),(-1L)},{0L,0L,(-1L),(-1L),0L},{0x24E311B8L,(-1L),0x24E311B8L,(-1L),0x24E311B8L}},{{0L,(-1L),(-1L),0L,0L},{(-1L),(-1L),(-1L),(-1L),(-1L)},{0L,0L,(-1L),(-1L),0L},{0x24E311B8L,(-1L),0x24E311B8L,(-1L),0x24E311B8L},{0L,(-1L),(-1L),0L,0L}},{{(-1L),(-1L),(-1L),(-1L),(-1L)},{0L,0L,(-1L),(-1L),0L},{0x24E311B8L,(-1L),0x24E311B8L,(-1L),0x24E311B8L},{0L,(-1L),(-1L),0L,0L},{(-1L),(-1L),(-1L),(-1L),(-1L)}}};
        int i, j, k;
        for (l_46 = 0; (l_46 == (-7)); l_46--)
        { 
            return p_10;
        }
        if ((safe_rshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s((0x780CL != ((l_71 = 65535UL) , (((safe_add_func_int16_t_s_s(((1L | (!(g_81[3] = (((safe_div_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u(l_71, l_49)) ^ l_43), l_71)) , 6UL) == l_71)))) > l_82), g_22)) ^ 0x02B8L) != l_71))), l_83[2][3][3])), 14)))
        { 
            uint32_t l_92 = 0UL;
            p_9 = (safe_mod_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((((safe_lshift_func_int8_t_s_s(p_12, ((p_11.f0 > (g_28 , (safe_add_func_int32_t_s_s((g_15 = 0xE342BA51L), l_71)))) || l_92))) <= 9UL) < p_13.f0), p_13.f0)), g_22));
        }
        else
        { 
            int32_t l_102 = 0xF6B01AB1L;
            int32_t l_103[4];
            int i;
            for (i = 0; i < 4; i++)
                l_103[i] = 6L;
            l_83[2][3][3] = (p_9 ^= ((safe_add_func_uint32_t_u_u((p_12 , ((safe_add_func_uint32_t_u_u(((safe_sub_func_int8_t_s_s((g_22 &= 0x3AL), 1UL)) <= ((l_46 = (((65535UL ^ l_83[2][3][3]) >= p_12) > g_28.f0)) == 0x93D4L)), p_11.f0)) | l_82)), l_83[2][4][1])) & p_13.f0));
            --g_104;
        }
    }
    else
    { 
        uint64_t l_107 = 18446744073709551607UL;
        l_107 = g_18;
    }
    return l_43;
}



static uint64_t  func_30(int8_t  p_31)
{ 
    uint32_t l_44 = 18446744073709551615UL;
    int32_t l_45 = 4L;
    l_45 = l_44;
    return l_45;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_22, "g_22", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_23[i], "g_23[i]", print_hash_value);

    }
    transparent_crc(g_28.f0, "g_28.f0", print_hash_value);
    transparent_crc(g_64, "g_64", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_81[i], "g_81[i]", print_hash_value);

    }
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_108.f0, "g_108.f0", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_147, "g_147", print_hash_value);
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_151[i][j], "g_151[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_160.f0, "g_160.f0", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
