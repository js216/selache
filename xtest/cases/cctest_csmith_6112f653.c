// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6112f653.c --- cctest case csmith_6112f653 (csmith seed 1628632659)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x80655a36 */
/* @exp_ticks 0xef0 */
/* @sim_err 2802 */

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

// Options:   -s 1628632659 -o /tmp/csmith_gen_l3r10039/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint16_t  f0;
   int8_t  f1;
   const uint64_t  f2;
};
#pragma pack(pop)

union U2 {
   const int64_t  f0;
   const uint16_t  f1;
   uint8_t  f2;
   uint32_t  f3;
};


static struct S0 g_3 = {1UL,0x06L,0x87E08A11015AA961LL};
static uint64_t g_23 = 0xF7B400765E4BC795LL;
static int32_t g_24 = 6L;
static uint32_t g_46 = 0xCDE474C7L;
static uint16_t g_53 = 0xA827L;
static uint8_t g_54[5][2] = {{0xC8L,0UL},{0UL,0xC8L},{0UL,0UL},{0xC8L,0UL},{0UL,0xC8L}};
static int32_t g_57 = (-1L);
static volatile uint16_t g_58[1][5] = {{0UL,0UL,0UL,0UL,0UL}};
static int32_t g_65 = 0x348F3BEAL;
static int32_t g_88 = 0x46F8AA41L;
static volatile int64_t g_89[1][1] = {{0xE4F414216A80D170LL}};
static volatile int32_t g_90 = 0x8C0B7B9EL;
static uint64_t g_91 = 0x111D03F4AE4FB5D9LL;
static volatile uint32_t g_95 = 1UL;
static int8_t g_98 = 1L;
static uint32_t g_100 = 0x5461874AL;
static int8_t g_101 = 5L;
static uint32_t g_117[1][3] = {{0x231492E8L,0x231492E8L,0x231492E8L}};
static uint64_t g_145[4][5] = {{5UL,5UL,0xBB9A9CB853F4F879LL,5UL,5UL},{1UL,5UL,1UL,1UL,5UL},{5UL,1UL,1UL,5UL,1UL},{5UL,5UL,0x55DEF731F71B9F5DLL,5UL,5UL}};
static uint16_t g_170[1] = {0x7F47L};
static int32_t g_171[2] = {0xF4E996E1L,0xF4E996E1L};
static int32_t g_173 = 0x0E19B3A5L;
static int8_t g_174 = 0x90L;
static int64_t g_175[5][1] = {{(-6L)},{(-6L)},{(-6L)},{(-6L)},{(-6L)}};



static uint8_t  func_1(void);
static int32_t  func_6(union U2  p_7, uint32_t  p_8, int16_t  p_9, struct S0  p_10, uint16_t  p_11);
static union U2  func_12(uint8_t  p_13, const int32_t  p_14, uint64_t  p_15, uint16_t  p_16, int64_t  p_17);
static uint8_t  func_18(struct S0  p_19, int64_t  p_20);




static uint8_t  func_1(void)
{ 
    uint32_t l_2[2][5][1];
    struct S0 l_21 = {0xE401L,0x93L,0xBD3E018EBDB88DCFLL};
    uint64_t l_22 = 0x8E10D32DE9E5A939LL;
    const uint32_t l_118[4][5] = {{0xD52CC188L,0xD52CC188L,0xD52CC188L,0xD52CC188L,0xD52CC188L},{0xD52CC188L,0xD52CC188L,0xD52CC188L,0xD52CC188L,0xD52CC188L},{0xD52CC188L,0xD52CC188L,0xD52CC188L,0xD52CC188L,0xD52CC188L},{0xD52CC188L,0xD52CC188L,0xD52CC188L,0xD52CC188L,0xD52CC188L}};
    int32_t l_141 = 0L;
    int32_t l_144 = 0x0DC26B4EL;
    union U2 l_164 = {0x68F2E056CAAECB71LL};
    int32_t l_167 = 0xAC583338L;
    int8_t l_176[3];
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
                l_2[i][j][k] = 0x9CF1813FL;
        }
    }
    for (i = 0; i < 3; i++)
        l_176[i] = (-8L);
    if ((l_2[0][3][0] >= ((g_3 , (g_3.f1 != g_3.f1)) < l_2[0][3][0])))
    { 
        const int16_t l_99 = 0x0CAEL;
        int32_t l_102 = (-8L);
        int32_t l_103 = (-6L);
        for (g_3.f1 = 6; (g_3.f1 == 20); ++g_3.f1)
        { 
            struct S0 l_68 = {0UL,0x05L,0xFB09233419813DA7LL};
            g_90 = (g_98 ^= func_6(func_12(func_18(l_21, (g_24 ^= (g_23 = l_22))), g_3.f2, g_3.f0, g_3.f2, g_3.f2), g_3.f0, g_3.f1, l_68, l_21.f1));
            l_103 &= (l_102 = (g_101 = (g_100 &= (l_99 != l_68.f2))));
        }
        g_90 = ((l_102 , (((safe_div_func_int64_t_s_s((safe_mul_func_int8_t_s_s(g_89[0][0], (safe_sub_func_int32_t_s_s(((safe_lshift_func_uint8_t_u_s((!(l_103 = (((0UL | (safe_lshift_func_int8_t_s_s(((safe_sub_func_int64_t_s_s((g_117[0][1] |= (g_54[0][0] | (-10L))), l_99)) > g_3.f0), 2))) != l_21.f1) != l_102))), 7)) != l_22), l_102)))), l_102)) || g_88) == l_118[3][3])) & 8UL);
        return l_102;
    }
    else
    { 
        int16_t l_130 = 0x932EL;
        if (g_3.f0)
        { 
            uint8_t l_119[4][5][5] = {{{4UL,0x48L,255UL,0xBCL,1UL},{0UL,0x48L,255UL,1UL,4UL},{0xBCL,2UL,0x81L,0xBCL,0x92L},{0xBCL,1UL,255UL,3UL,253UL},{0UL,0x69L,0x81L,1UL,253UL}},{{4UL,2UL,255UL,4UL,0x92L},{3UL,0x69L,255UL,4UL,4UL},{0UL,1UL,2UL,1UL,1UL},{3UL,2UL,2UL,3UL,0x92L},{4UL,0x48L,255UL,0xBCL,1UL}},{{0UL,0x48L,255UL,1UL,4UL},{0xBCL,2UL,0x81L,0xBCL,0x92L},{0xBCL,1UL,255UL,3UL,253UL},{0UL,0x69L,0x81L,1UL,253UL},{4UL,2UL,255UL,4UL,0x92L}},{{3UL,0x69L,255UL,4UL,4UL},{0UL,1UL,2UL,1UL,1UL},{3UL,2UL,2UL,3UL,0x92L},{4UL,0x48L,255UL,0xBCL,1UL},{0UL,0x48L,255UL,1UL,4UL}}};
            int i, j, k;
            if ((l_119[3][1][2] >= ((safe_lshift_func_int8_t_s_s((!(g_58[0][2] <= (safe_div_func_int64_t_s_s(g_24, l_21.f2)))), l_119[3][1][2])) != 0L)))
            { 
                g_90 |= (safe_sub_func_uint64_t_u_u((g_24 , (safe_unary_minus_func_int32_t_s((((safe_add_func_int8_t_s_s(g_65, ((l_119[3][1][2] > g_100) | g_54[0][1]))) | l_130) && 0xE89F1BA8L)))), 0x13CC13D62D75D4B2LL));
            }
            else
            { 
                return g_91;
            }
            g_90 = (l_130 >= g_100);
        }
        else
        { 
            g_90 = ((safe_div_func_uint32_t_u_u(l_118[3][3], (safe_mod_func_int16_t_s_s((safe_div_func_int32_t_s_s((4L < g_54[0][1]), (safe_sub_func_uint32_t_u_u((l_130 || (-10L)), g_89[0][0])))), g_101)))) != 5UL);
            for (l_21.f1 = 0; (l_21.f1 != 3); ++l_21.f1)
            { 
                l_141 = g_98;
            }
        }
        for (g_65 = 0; (g_65 < (-21)); g_65--)
        { 
            g_90 &= (l_144 | g_53);
        }
        --g_145[1][1];
    }
    l_141 = g_98;
    for (g_3.f0 = 0; (g_3.f0 <= 3); g_3.f0 += 1)
    { 
        int16_t l_162 = 0L;
        uint64_t l_165 = 0x3D248F621FC311CELL;
        int32_t l_166 = (-9L);
        const int32_t l_172 = 0xC2E585F6L;
        g_90 = (safe_rshift_func_int8_t_s_u((safe_sub_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(g_46, (safe_mul_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((l_141 &= (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(l_162, ((((l_166 = ((g_95 , (((+(l_164 , g_65)) == l_2[0][3][0]) < l_162)) < l_165)) | l_167) && g_65) | l_165))), g_53))), g_46)), 0x9039L)))), g_88)), 4));
        for (l_165 = 0; (l_165 <= 3); l_165 += 1)
        { 
            int32_t l_168 = 9L;
            int i, j;
            l_176[2] = (g_175[3][0] = ((g_174 = (((l_168 &= g_145[g_3.f0][(g_3.f0 + 1)]) ^ 0x9BACL) ^ ((g_171[1] |= (g_170[0] = (~18446744073709551614UL))) | ((g_173 = (((g_117[0][0] = 4294967295UL) ^ l_172) , g_89[0][0])) == l_165)))) == l_172));
            if (g_65)
                continue;
            if (g_173)
                break;
            for (g_53 = 0; (g_53 <= 0); g_53 += 1)
            { 
                int i, j, k;
                return l_2[g_53][(g_53 + 2)][g_53];
            }
        }
        for (g_174 = 0; (g_174 <= 3); g_174 += 1)
        { 
            uint16_t l_177 = 0x3869L;
            int i, j;
            --l_177;
            if (g_145[g_174][(g_3.f0 + 1)])
                break;
            for (g_65 = 0; (g_65 <= 0); g_65 += 1)
            { 
                int16_t l_185 = (-1L);
                int i, j, k;
                g_171[1] = (!((((l_141 = ((0x2BFD3022L ^ ((safe_div_func_int64_t_s_s(0x1D3A89534532C375LL, (safe_div_func_int64_t_s_s(l_2[g_65][(g_65 + 3)][g_65], 0xA08AF08D7938C6D9LL)))) || g_145[0][4])) == g_174)) , l_185) , l_165) & g_175[0][0]));
            }
        }
    }
    return g_145[0][1];
}



static int32_t  func_6(union U2  p_7, uint32_t  p_8, int16_t  p_9, struct S0  p_10, uint16_t  p_11)
{ 
    int16_t l_78 = 0L;
    int32_t l_80 = 0x04C0D6AFL;
    int32_t l_94[5] = {0L,0L,0L,0L,0L};
    int i;
    for (g_53 = 0; (g_53 <= 0); g_53 += 1)
    { 
        uint32_t l_75 = 0UL;
        int32_t l_79 = 0xF2C5FDD6L;
        l_79 ^= (((safe_div_func_int32_t_s_s(((((safe_sub_func_int64_t_s_s((l_78 &= (safe_mul_func_int16_t_s_s(l_75, (g_57 ^ (((p_10 , ((safe_rshift_func_int16_t_s_s((1L && p_11), p_8)) < g_57)) < g_3.f2) < g_54[0][0]))))), 0x1043A4231C6F7076LL)) > g_54[3][1]) & 0x52CFL) != 0x471EL), g_3.f2)) & 1L) <= g_3.f2);
        if (p_10.f2)
            break;
        for (p_9 = 0; (p_9 >= 0); p_9 -= 1)
        { 
            int i, j;
            if (g_58[p_9][g_53])
                break;
        }
        for (l_75 = 0; (l_75 <= 0); l_75 += 1)
        { 
            l_80 |= p_7.f3;
            g_88 ^= ((safe_div_func_int8_t_s_s((p_10.f1 |= (((g_54[1][0] ^ (safe_rshift_func_uint8_t_u_s(0xBCL, 0))) || (((!(safe_lshift_func_uint16_t_u_u(65531UL, 5))) | ((l_79 = (((g_3.f1 < l_75) & p_7.f2) == (-9L))) < p_7.f0)) , 0x67A95F2429B40CD9LL)) || g_54[0][0])), p_11)) & g_46);
        }
    }
    g_91--;
    g_95--;
    return g_54[0][1];
}



static union U2  func_12(uint8_t  p_13, const int32_t  p_14, uint64_t  p_15, uint16_t  p_16, int64_t  p_17)
{ 
    int64_t l_33 = 0xB8914BE495EE35D5LL;
    int32_t l_34 = 6L;
    uint8_t l_44 = 249UL;
    union U2 l_67 = {-1L};
    l_34 = l_33;
    if (g_3.f0)
    { 
        int32_t l_45[5] = {0xD6AE4D7DL,0xD6AE4D7DL,0xD6AE4D7DL,0xD6AE4D7DL,0xD6AE4D7DL};
        int i;
        g_46 &= (l_45[1] = (~(safe_add_func_int16_t_s_s(((g_3.f0 == (p_15 = ((p_17 > (safe_mod_func_int16_t_s_s((safe_div_func_int16_t_s_s(((safe_add_func_int32_t_s_s(((l_34 = p_14) & g_3.f2), 4294967295UL)) , (-1L)), l_44)), 65533UL))) > (-7L)))) < l_45[1]), 0xB2DDL))));
        l_45[0] ^= g_3.f1;
        g_54[0][0] = (g_53 = (g_3.f1 < (((safe_sub_func_uint64_t_u_u(l_34, (-7L))) > (safe_div_func_int8_t_s_s((safe_add_func_int16_t_s_s(l_44, p_15)), l_34))) <= p_16)));
    }
    else
    { 
        int16_t l_66 = 0x86ADL;
        for (g_24 = 0; (g_24 == (-19)); --g_24)
        { 
            for (g_23 = 0; (g_23 <= 1); g_23 += 1)
            { 
                volatile int32_t l_59[1];
                int i, j;
                for (i = 0; i < 1; i++)
                    l_59[i] = 0L;
                g_57 = g_54[(g_23 + 3)][g_23];
                l_34 = (255UL >= (l_44 < 255UL));
                l_59[0] = g_58[0][2];
            }
        }
        for (g_23 = (-8); (g_23 < 55); g_23 = safe_add_func_uint8_t_u_u(g_23, 4))
        { 
            int64_t l_64 = 0xCCF04A32A0C022ADLL;
            g_65 = (p_15 , (((safe_mod_func_int32_t_s_s(l_64, (1L | (g_23 || p_16)))) ^ l_33) < l_64));
        }
        l_66 = 0x8BCD06DBL;
    }
    return l_67;
}



static uint8_t  func_18(struct S0  p_19, int64_t  p_20)
{ 
    uint64_t l_27 = 18446744073709551607UL;
    int32_t l_32 = (-1L);
    l_32 = (safe_rshift_func_uint8_t_u_s(l_27, (((safe_lshift_func_int16_t_s_u((safe_lshift_func_int8_t_s_s(g_3.f0, (0x73F5CFEBL & l_27))), 2)) > 5L) || g_3.f2)));
    return g_23;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3.f0, "g_3.f0", print_hash_value);
    transparent_crc(g_3.f1, "g_3.f1", print_hash_value);
    transparent_crc(g_3.f2, "g_3.f2", print_hash_value);
    transparent_crc(g_23, "g_23", print_hash_value);
    transparent_crc(g_24, "g_24", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_54[i][j], "g_54[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_57, "g_57", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_58[i][j], "g_58[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_89[i][j], "g_89[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_117[i][j], "g_117[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_145[i][j], "g_145[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_170[i], "g_170[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_171[i], "g_171[i]", print_hash_value);

    }
    transparent_crc(g_173, "g_173", print_hash_value);
    transparent_crc(g_174, "g_174", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_175[i][j], "g_175[i][j]", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
