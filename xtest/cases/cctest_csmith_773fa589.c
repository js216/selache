// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_773fa589.c --- cctest case csmith_773fa589 (csmith seed 2000659849)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1994b197 */
/* @exp_ticks 0xfdf */
/* @sim_err 4.26 */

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

// Options:   -s 2000659849 -o /tmp/csmith_gen_7zo06n7n/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile uint32_t  f0;
   const uint16_t  f1;
   uint8_t  f2;
   int32_t  f3;
   int16_t  f4;
   volatile int16_t  f5;
};
#pragma pack(pop)

union U1 {
   struct S0  f0;
   uint64_t  f1;
   volatile int8_t  f2;
};


static volatile int32_t g_2[1][4][3] = {{{0xC7A00F47L,(-9L),0xC7A00F47L},{1L,1L,1L},{0xC7A00F47L,(-9L),0xC7A00F47L},{1L,1L,1L}}};
static int32_t g_3 = 0xA0D72276L;
static const uint8_t g_21 = 0x62L;
static int8_t g_22 = 0x21L;
static uint64_t g_23 = 0x261718BC698DC509LL;
static uint16_t g_55[4] = {65530UL,65530UL,65530UL,65530UL};
static int32_t g_62[1] = {0L};
static volatile union U1 g_89 = {{0x151854E4L,0x196CL,251UL,1L,0L,0x07CCL}};
static int8_t g_90[2][1] = {{(-1L)},{(-1L)}};
static uint8_t g_108 = 0xF0L;
static int64_t g_136 = 0x875DDBE6D32158A7LL;
static volatile union U1 g_139 = {{4294967295UL,65535UL,0xB4L,1L,0x1366L,0x8E8CL}};
static uint8_t g_148 = 1UL;
static uint16_t g_180 = 65535UL;
static int32_t g_192 = (-10L);
static int8_t g_203 = 0x71L;
static uint32_t g_291[1] = {4294967295UL};
static uint32_t g_292 = 0xDADCA18AL;
static int8_t g_303[5] = {0x6EL,0x6EL,0x6EL,0x6EL,0x6EL};
static volatile union U1 g_357 = {{0x3F1821ACL,0xAE3CL,248UL,0xB8C46581L,0x0332L,-3L}};
static uint16_t g_436 = 0x54CFL;



static uint32_t  func_1(void);
static uint32_t  func_26(int64_t  p_27, int8_t  p_28, const uint32_t  p_29);
static int32_t  func_35(int32_t  p_36, int64_t  p_37);
static uint16_t  func_40(uint64_t  p_41, const uint16_t  p_42);




static uint32_t  func_1(void)
{ 
    const int64_t l_18[2] = {0x7D393E75CB5542AFLL,0x7D393E75CB5542AFLL};
    int32_t l_32 = 0xF7673ED1L;
    int32_t l_362 = (-1L);
    int8_t l_363[5][4][2] = {{{0L,0x58L},{0L,1L},{0L,0x58L},{0L,2L}},{{(-8L),2L},{0L,0x58L},{0L,1L},{0L,0x58L}},{{0L,2L},{(-8L),1L},{0x1EL,0xBFL},{(-8L),0x58L}},{{(-8L),0xBFL},{0x1EL,1L},{0L,1L},{0x1EL,0xBFL}},{{(-8L),0x58L},{(-8L),0xBFL},{0x1EL,1L},{0L,1L}}};
    int32_t l_365 = 0x83916848L;
    const int64_t l_380 = (-1L);
    int32_t l_386 = 0xEAA1C201L;
    int32_t l_387 = 0xB3D8430CL;
    int32_t l_388 = 0xADA6B60CL;
    int32_t l_389[5][4][2] = {{{0x582A4788L,0x582A4788L},{0x582A4788L,0x582A4788L},{0x582A4788L,0x582A4788L},{0x582A4788L,0x582A4788L}},{{0x582A4788L,0x582A4788L},{0x582A4788L,0x582A4788L},{0x582A4788L,0x582A4788L},{0x582A4788L,0x582A4788L}},{{0x582A4788L,0x582A4788L},{0x582A4788L,0x582A4788L},{0x582A4788L,0x582A4788L},{0x582A4788L,0x582A4788L}},{{0x582A4788L,0x582A4788L},{0x582A4788L,0x582A4788L},{0x582A4788L,0x582A4788L},{0x582A4788L,0x582A4788L}},{{0x582A4788L,0x582A4788L},{0x582A4788L,0x582A4788L},{0x582A4788L,0x582A4788L},{0x582A4788L,0x582A4788L}}};
    int i, j, k;
    for (g_3 = 0; (g_3 != 6); g_3++)
    { 
        int8_t l_344 = (-1L);
        int32_t l_364[2];
        int64_t l_370 = 0xA15AD26CA15E3593LL;
        int i;
        for (i = 0; i < 2; i++)
            l_364[i] = (-1L);
        g_2[0][3][1] = (safe_lshift_func_uint16_t_u_u(((g_23 = (safe_unary_minus_func_uint64_t_u((g_22 |= (safe_mul_func_uint8_t_u_u((safe_unary_minus_func_uint16_t_u(((safe_add_func_uint16_t_u_u((safe_mod_func_uint32_t_u_u(g_2[0][2][2], (safe_sub_func_int64_t_s_s(l_18[1], (0xCEL > (((safe_mul_func_int8_t_s_s(((g_21 >= (-5L)) & g_3), g_21)) < 0x229AL) || 0x44426282L)))))), 0UL)) > l_18[1]))), g_3)))))) , l_18[1]), g_3));
        if ((safe_add_func_int64_t_s_s((func_26(l_18[1], (safe_lshift_func_int8_t_s_s((l_32 ^= g_3), 2)), g_23) && g_3), l_344)))
        { 
            uint64_t l_345 = 0UL;
            int32_t l_354 = 2L;
            ++l_345;
            if ((safe_div_func_uint64_t_u_u((safe_sub_func_int64_t_s_s(((l_354 = (safe_lshift_func_uint16_t_u_u(2UL, 9))) , ((safe_add_func_int16_t_s_s(l_345, (g_357 , ((safe_lshift_func_int8_t_s_u(0xBFL, g_89.f0.f4)) , g_203)))) != (-7L))), 1L)), (-1L))))
            { 
                uint64_t l_366 = 0x9DC2FB92B786163ALL;
                if (l_344)
                    break;
                l_354 = ((safe_lshift_func_uint8_t_u_u((g_108 &= 3UL), 3)) != (4UL <= l_345));
                l_366--;
            }
            else
            { 
                int32_t l_369[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_369[i] = 0x3E40C708L;
                return l_369[1];
            }
        }
        else
        { 
            uint64_t l_373 = 18446744073709551611UL;
            for (g_180 = 0; (g_180 <= 0); g_180 += 1)
            { 
                uint8_t l_381 = 1UL;
                l_370 = 1L;
                g_62[0] = (safe_add_func_uint64_t_u_u((l_373 > g_139.f2), (safe_div_func_int64_t_s_s(((((((((safe_add_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(g_148, l_18[1])), l_380)) > g_62[0]) , l_381) == g_90[1][0]) >= g_21) | l_363[2][1][0]) , g_22) , l_362), l_373))));
            }
        }
        g_2[0][3][2] |= l_344;
    }
    if ((g_2[0][2][2] , (l_365 , (safe_mod_func_int64_t_s_s(0x6DB36570C3F18F34LL, ((((l_32 = (g_139.f0.f3 && l_380)) | l_18[1]) != g_55[2]) , 0x7A387CF6A49EEC11LL))))))
    { 
        int16_t l_384 = 0xAE2CL;
        int32_t l_385[5][4];
        int8_t l_390 = (-5L);
        uint16_t l_391 = 0x0B6DL;
        int i, j;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 4; j++)
                l_385[i][j] = (-1L);
        }
        l_391++;
    }
    else
    { 
        uint32_t l_394 = 0UL;
        int32_t l_417 = 0L;
        int32_t l_441 = (-8L);
        l_394 = g_62[0];
        for (g_3 = 0; (g_3 >= 0); g_3 -= 1)
        { 
            uint32_t l_396 = 1UL;
            int64_t l_437[4][2] = {{0x153BCF031B403E69LL,1L},{0x153BCF031B403E69LL,0x153BCF031B403E69LL},{1L,0x153BCF031B403E69LL},{0x153BCF031B403E69LL,1L}};
            int i, j;
            for (g_292 = 0; (g_292 <= 0); g_292 += 1)
            { 
                int16_t l_395 = 5L;
                int32_t l_403 = 0x0A92F456L;
                --l_396;
                l_403 = (g_139.f0.f5 <= ((1L < g_23) & (g_108 ^= ((safe_mul_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u(g_90[1][0], l_396)), g_21)) && 1L))));
            }
            for (l_386 = 0; (l_386 <= 0); l_386 += 1)
            { 
                int8_t l_414 = 1L;
                l_417 |= ((((safe_rshift_func_uint16_t_u_s((0x9782L | l_396), 15)) && (safe_add_func_int64_t_s_s((safe_mod_func_int64_t_s_s((safe_div_func_int8_t_s_s(l_414, (safe_rshift_func_int8_t_s_s(g_139.f2, 2)))), g_108)), 0x89938A15CA595E60LL))) || 0UL) < g_21);
                g_2[0][1][0] = (safe_sub_func_uint64_t_u_u(((((((safe_add_func_int8_t_s_s((safe_sub_func_int16_t_s_s(((g_436 = (safe_lshift_func_uint16_t_u_s((safe_mod_func_uint32_t_u_u((safe_add_func_uint16_t_u_u(g_357.f0.f2, (safe_sub_func_uint64_t_u_u((g_23++), (((g_203 , (safe_rshift_func_int8_t_s_s((((g_3 != l_389[3][0][1]) | (-1L)) , l_363[0][1][1]), g_22))) > g_292) && g_90[1][0]))))), g_62[0])), 6))) , g_357.f0.f5), l_394)), g_291[0])) || l_388) < l_437[3][1]) && 1L) < g_55[0]) < (-3L)), l_396));
            }
        }
        l_441 &= ((g_108 & (safe_mod_func_uint8_t_u_u(g_139.f1, (l_380 | (g_23 = ((+g_21) , g_62[0])))))) <= l_417);
    }
    return l_363[0][0][1];
}



static uint32_t  func_26(int64_t  p_27, int8_t  p_28, const uint32_t  p_29)
{ 
    uint32_t l_43 = 0xEF5B5069L;
    int32_t l_332 = (-8L);
    uint32_t l_343 = 0x56C0C754L;
    l_332 = (safe_mod_func_int32_t_s_s(func_35((6L == ((((4294967286UL & (g_23 , (safe_rshift_func_uint16_t_u_s(func_40(l_43, p_27), 8)))) == 0UL) >= p_29) , p_29)), p_29), p_28));
    l_332 ^= g_148;
    l_332 = (safe_add_func_uint8_t_u_u(((((safe_sub_func_uint16_t_u_u(((((safe_lshift_func_uint8_t_u_u((l_43 | ((((65535UL ^ (((safe_add_func_int64_t_s_s((g_136 = 0x8B14A20627324F62LL), ((safe_rshift_func_int16_t_s_u((g_139 , 0x9EE4L), 6)) && p_29))) , 0xB05F36B1L) || g_62[0])) == p_29) , 251UL) || l_43)), p_29)) ^ g_3) && l_332) > g_90[0][0]), l_343)) || l_332) >= l_43) && p_29), p_28));
    return p_27;
}



static int32_t  func_35(int32_t  p_36, int64_t  p_37)
{ 
    int8_t l_204 = 0xA1L;
    uint32_t l_207 = 0xB61937B2L;
    int32_t l_251[5];
    int64_t l_327 = 0xF3683C729BAADCFELL;
    int32_t l_328 = 0x6156B3B7L;
    uint32_t l_329[2];
    int i;
    for (i = 0; i < 5; i++)
        l_251[i] = 0x482B2E1FL;
    for (i = 0; i < 2; i++)
        l_329[i] = 0UL;
    if ((l_204 <= (l_207 &= ((g_136 = (p_37 |= 0x79045E980918A885LL)) , (safe_div_func_uint8_t_u_u(((p_36 != 0x920E4475L) == l_204), 0xCDL))))))
    { 
        int32_t l_208[5][1][4] = {{{1L,0xDF08DB16L,1L,0xDF08DB16L}},{{1L,0xDF08DB16L,1L,0xDF08DB16L}},{{1L,0xDF08DB16L,1L,0xDF08DB16L}},{{1L,0xDF08DB16L,1L,0xDF08DB16L}},{{1L,0xDF08DB16L,1L,0xDF08DB16L}}};
        int32_t l_236 = 0x9037B7EFL;
        int i, j, k;
lbl_258:
        if (((l_208[3][0][1] = g_3) >= (((safe_add_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u(((safe_mod_func_int32_t_s_s(((!(safe_lshift_func_uint16_t_u_u(0x4CFDL, 2))) > (safe_sub_func_uint32_t_u_u((((p_36 , (safe_add_func_int16_t_s_s((safe_div_func_int64_t_s_s(((safe_lshift_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u((safe_mod_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_mod_func_int16_t_s_s(7L, p_36)), g_2[0][1][1])), p_36)), g_203)), 5)), l_207)) != l_204), p_37)), l_236))) == 0x33CD1C29661A5A5CLL) | g_192), l_204))), l_207)) == l_204), 0xCA8FFA4A0F4C23C4LL)), g_55[1])) || p_37) != p_36)))
        { 
            return g_89.f0.f2;
        }
        else
        { 
            int32_t l_242 = (-4L);
            for (g_148 = 0; (g_148 >= 52); ++g_148)
            { 
                l_242 = (g_89.f0.f2 && ((-8L) || (((safe_lshift_func_int16_t_s_u(0x1E30L, 6)) & (safe_unary_minus_func_uint64_t_u((((p_36 ^ 0xB1EFL) != l_208[3][0][1]) , p_37)))) != (-7L))));
                if (g_89.f0.f3)
                    break;
            }
            g_2[0][2][2] = (safe_rshift_func_uint8_t_u_u(((safe_sub_func_int32_t_s_s((safe_mod_func_int64_t_s_s((safe_sub_func_int16_t_s_s((l_251[2] = l_208[3][0][1]), (0x9EE68FA1L > (safe_add_func_uint64_t_u_u((safe_mod_func_int64_t_s_s(g_139.f2, 0x2D41E9DDE0F109C7LL)), 0L))))), g_55[2])), g_90[1][0])) | l_236), 7));
            l_251[3] ^= ((((2L || l_236) <= ((g_89.f1 < g_148) , p_37)) != l_236) && p_37);
        }
        for (g_136 = 0; (g_136 <= 0); g_136 += 1)
        { 
            int i;
            if (g_62[g_136])
                break;
            if (((g_148 = (((safe_lshift_func_int16_t_s_s((0UL > (g_55[(g_136 + 3)] != g_62[g_136])), 6)) > l_236) >= p_36)) != l_207))
            { 
                return p_36;
            }
            else
            { 
                if (l_236)
                    goto lbl_258;
                if (p_36)
                    continue;
            }
        }
    }
    else
    { 
        int64_t l_269[2][5];
        int32_t l_295 = 1L;
        uint8_t l_309 = 7UL;
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 5; j++)
                l_269[i][j] = 0x5AFDC7F051BE4F24LL;
        }
        for (g_180 = 0; (g_180 <= 0); g_180 += 1)
        { 
            int16_t l_268[1][1];
            uint8_t l_287[2];
            uint16_t l_304[2][3];
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                    l_268[i][j] = 0x5459L;
            }
            for (i = 0; i < 2; i++)
                l_287[i] = 0x8FL;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 3; j++)
                    l_304[i][j] = 0x718FL;
            }
            if ((safe_mod_func_int64_t_s_s((safe_mul_func_uint8_t_u_u(((safe_add_func_uint32_t_u_u((((((safe_sub_func_uint64_t_u_u((((g_89.f0.f0 != (((0xC094BD4EL && ((+p_37) , ((p_37 , l_268[0][0]) <= 0x2DFBL))) >= p_36) | l_268[0][0])) < l_251[2]) ^ (-1L)), p_37)) != l_207) , l_268[0][0]) == 7UL) , p_37), l_268[0][0])) || l_269[1][1]), l_204)), 0xBA553A1973102DFBLL)))
            { 
                int i;
                l_251[g_180] = l_269[1][1];
            }
            else
            { 
                int64_t l_281 = 1L;
                int32_t l_282 = 0L;
                if (g_23)
                    break;
                l_282 ^= (((l_251[2] &= (safe_sub_func_uint8_t_u_u((g_148 &= (g_108 = ((safe_add_func_int16_t_s_s((((p_37 ^ ((safe_mod_func_int16_t_s_s(0xAC23L, (g_55[2] = (1L && (safe_mod_func_uint16_t_u_u((~2UL), p_37)))))) > l_269[1][1])) != l_207) || p_37), 0x7577L)) , l_281))), g_136))) == g_89.f0.f2) < p_36);
                g_2[0][2][2] = (l_269[1][1] <= p_36);
            }
            g_2[0][2][2] = ((safe_div_func_uint64_t_u_u(((safe_sub_func_uint16_t_u_u(((g_139.f0.f0 ^ l_268[0][0]) > (0x95325233L ^ 0x64B8550AL)), g_23)) ^ l_268[0][0]), l_287[0])) <= g_62[0]);
            g_2[0][2][2] = (l_295 |= (safe_mul_func_uint8_t_u_u(((!((g_292 = (g_291[0] &= 0x2E96L)) | (safe_div_func_int16_t_s_s(g_136, (((g_22 | (0x19F2878EL | g_90[0][0])) | p_36) , p_36))))) == g_89.f0.f4), p_37)));
            for (g_23 = 0; (g_23 <= 0); g_23 += 1)
            { 
                g_2[0][3][1] = ((((((g_292 = (g_62[0] > (g_303[0] = ((+(safe_mul_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(g_89.f0.f4, 0xE2L)), (safe_rshift_func_uint8_t_u_s(0xBAL, 2))))) , 1UL)))) && l_304[0][1]) ^ p_37) != p_36) , p_36) <= 0UL);
            }
        }
        l_309 = (((safe_sub_func_int16_t_s_s(0x4366L, (p_37 ^ ((-1L) || (((safe_add_func_uint32_t_u_u(g_180, l_207)) > p_37) & p_37))))) <= p_36) | g_89.f0.f4);
        for (l_204 = 0; (l_204 >= (-23)); l_204 = safe_sub_func_int64_t_s_s(l_204, 7))
        { 
            return g_89.f0.f3;
        }
    }
    if ((safe_lshift_func_uint16_t_u_s(p_37, 8)))
    { 
        uint16_t l_324 = 9UL;
        int8_t l_325 = 1L;
        l_325 = ((safe_mod_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_s(p_37, 11)) <= (safe_add_func_uint8_t_u_u(((18446744073709551612UL && (((-1L) && ((safe_lshift_func_int8_t_s_u((p_36 != l_251[0]), 4)) | 0x31BFA4B6L)) != p_36)) < l_324), (-1L)))), p_37)) < (-8L));
        if (g_3)
            goto lbl_326;
        return p_36;
    }
    else
    { 
lbl_326:
        g_2[0][3][2] = p_37;
        l_329[0]--;
    }
    return p_37;
}



static uint16_t  func_40(uint64_t  p_41, const uint16_t  p_42)
{ 
    int32_t l_48 = 0x1AF53C8CL;
    int32_t l_94 = 9L;
    int32_t l_101 = 0xC366FF5FL;
    int32_t l_102 = 0xCCF3742CL;
    int32_t l_103 = 0xD29CCA17L;
    int32_t l_105[1][4][4] = {{{0xEB153474L,0L,0xEB153474L,0L},{0xEB153474L,0L,0xEB153474L,0L},{0xEB153474L,0L,0xEB153474L,0L},{0xEB153474L,0L,0xEB153474L,0L}}};
    int32_t l_137 = 0xA3E21F7CL;
    int32_t l_161[1][4][4] = {{{8L,8L,(-1L),8L},{8L,0x24362DD0L,0x24362DD0L,8L},{0x24362DD0L,8L,0x24362DD0L,0x24362DD0L},{8L,8L,(-1L),8L}}};
    int i, j, k;
    if ((g_55[1] = (g_2[0][2][2] != (safe_mod_func_int32_t_s_s((safe_sub_func_int8_t_s_s(1L, ((l_48 , (l_48 = (((safe_mod_func_uint16_t_u_u(((safe_sub_func_uint64_t_u_u((g_23--), (g_21 >= (-6L)))) < l_48), g_22)) , l_48) , 3UL))) == (-5L)))), g_21)))))
    { 
        int32_t l_56 = (-7L);
        return l_56;
    }
    else
    { 
        int32_t l_63 = 1L;
        int32_t l_69 = 0x0AD5834DL;
        uint64_t l_92 = 9UL;
        int32_t l_97[3][2][2] = {{{0x81337FB3L,0x81337FB3L},{0x81337FB3L,0x81337FB3L}},{{0x81337FB3L,0x81337FB3L},{0x81337FB3L,0x81337FB3L}},{{0x81337FB3L,0x81337FB3L},{0x81337FB3L,0x81337FB3L}}};
        int64_t l_107 = 0xCB379706C822056FLL;
        int i, j, k;
        g_62[0] |= (!(safe_rshift_func_uint8_t_u_s((safe_mod_func_uint32_t_u_u(l_48, (g_2[0][0][1] , p_42))), 6)));
        if ((l_63 ^ (safe_unary_minus_func_uint8_t_u((l_69 = (safe_lshift_func_int8_t_s_s((safe_lshift_func_int16_t_s_u(0x98A1L, g_62[0])), 2)))))))
        { 
            int16_t l_91 = (-10L);
            int32_t l_95 = (-7L);
            int32_t l_98 = 0x5446388DL;
            int32_t l_99 = 0L;
            int32_t l_100 = (-1L);
            int32_t l_106[2];
            int i;
            for (i = 0; i < 2; i++)
                l_106[i] = 0x76F079C5L;
            if (p_41)
            { 
                int32_t l_70 = 0xF575434BL;
                int32_t l_93[4] = {(-2L),(-2L),(-2L),(-2L)};
                int i;
                l_70 = p_41;
                l_94 |= (((l_93[1] = (safe_mul_func_int16_t_s_s((safe_add_func_uint32_t_u_u((((safe_sub_func_uint64_t_u_u((safe_mul_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u((safe_add_func_uint8_t_u_u((safe_div_func_uint64_t_u_u(((((safe_div_func_int16_t_s_s((g_90[1][0] = ((l_69 == (l_70 <= (g_89 , 0x5B75D39A040D4F66LL))) , 0x7FA2L)), 65535UL)) <= p_42) || p_41) >= 7L), p_42)), p_41)), l_48)) && l_91) & l_92), g_62[0])), l_48)) <= 0x90L) || g_89.f0.f5), g_23)), 0x3E76L))) && p_42) == 0x58B99485C884E0B5LL);
            }
            else
            { 
                int32_t l_96[3][5][4] = {{{(-1L),3L,0x721796DEL,0x721796DEL},{(-1L),(-1L),0x0A8980DFL,1L},{(-8L),0x721796DEL,(-1L),0x317453A3L},{3L,0xE2A3F7B2L,1L,(-1L)},{(-8L),0xE2A3F7B2L,(-8L),0x317453A3L}},{{0xE2A3F7B2L,0x721796DEL,0x8D9B3EEAL,1L},{1L,(-1L),3L,0x721796DEL},{0x97499C90L,3L,3L,0x97499C90L},{1L,0x317453A3L,0x8D9B3EEAL,(-8L)},{0xE2A3F7B2L,0x005BF03BL,(-8L),0x0A8980DFL}},{{(-8L),0x0A8980DFL,1L,0x0A8980DFL},{3L,0x005BF03BL,(-1L),(-8L)},{(-8L),0x317453A3L,0x0A8980DFL,0x97499C90L},{(-1L),3L,3L,3L},{0x0A8980DFL,0x0A8980DFL,0xE2A3F7B2L,0x317453A3L}}};
                int16_t l_104 = 7L;
                int i, j, k;
                l_95 = g_22;
                ++g_108;
            }
        }
        else
        { 
            int16_t l_111[1][2][2];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_111[i][j][k] = 0x9067L;
                }
            }
            l_69 = (l_111[0][1][1] |= g_90[1][0]);
        }
        for (l_48 = 21; (l_48 != (-10)); --l_48)
        { 
            uint16_t l_125 = 0xEC99L;
            int64_t l_126 = 0x937101990186BA22LL;
            int32_t l_135 = 0x41003797L;
            int32_t l_138 = 2L;
            if (((l_102 = ((g_22 = ((((((((safe_mod_func_int32_t_s_s((((((~(++g_108)) && (((l_48 == p_42) == l_97[1][1][0]) | (g_23 ^= (safe_lshift_func_uint8_t_u_u((g_108++), (safe_rshift_func_uint8_t_u_u(0xBDL, 0))))))) == p_42) <= 4294967287UL) , l_125), p_41)) && g_55[1]) || g_23) || g_89.f0.f1) || 0x8CC6E09C6F5E5841LL) , 0xC4L) || p_41) <= g_90[1][0])) >= g_62[0])) < 0x7BL))
            { 
                l_126 = g_62[0];
                g_62[0] = (safe_div_func_uint64_t_u_u(0UL, (((safe_mod_func_uint8_t_u_u((l_138 ^= ((safe_mod_func_int64_t_s_s((((l_69 <= ((safe_div_func_int8_t_s_s((((p_42 != (g_136 = ((l_135 = (((0xE8AAE058L > g_2[0][2][2]) < 0x7ABFL) || 0UL)) != p_42))) != 0x563165A2L) > 4UL), 0x59L)) < p_42)) , g_90[1][0]) || p_42), g_90[1][0])) , l_137)), p_42)) < 0x55L) & 0x925C9C59L)));
            }
            else
            { 
                l_138 = 0x2F7C884FL;
                g_62[0] = (g_139 , (((((g_89.f0.f0 , 0x2EC22218209F72DDLL) == (safe_add_func_uint64_t_u_u((safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_s((((((+(((g_148 = (((!g_55[3]) == 18446744073709551611UL) || (-1L))) , l_105[0][1][3]) == p_41)) >= g_21) < 0x66DC25B180E96879LL) >= 0xEDBDE703L) >= p_42), 10)), p_42)), p_42))) , p_42) >= 1UL) >= g_62[0]));
                if (g_22)
                    continue;
            }
            l_135 = p_42;
        }
    }
    for (g_108 = 0; (g_108 >= 49); g_108++)
    { 
        uint64_t l_168[3];
        int32_t l_169 = (-1L);
        int i;
        for (i = 0; i < 3; i++)
            l_168[i] = 18446744073709551614UL;
        g_2[0][2][2] = (safe_div_func_uint16_t_u_u((0x5CL < (safe_lshift_func_int16_t_s_u((safe_mod_func_int32_t_s_s((l_103 = (safe_rshift_func_uint16_t_u_u((l_102 = l_102), ((l_103 != (safe_sub_func_int64_t_s_s(((p_41 && l_161[0][1][0]) && l_94), 0x24A5CBDD7E790059LL))) != l_161[0][1][0])))), 4294967294UL)), g_23))), g_89.f0.f5));
        if (((p_42 < (safe_sub_func_int32_t_s_s((-3L), ((safe_rshift_func_uint8_t_u_u(0x7CL, ((safe_mul_func_int8_t_s_s((l_168[0] = ((g_89.f1 && 0x7D868F3AL) | 0x7106151272D65887LL)), (-8L))) <= g_55[1]))) , p_41)))) == l_169))
        { 
            uint64_t l_186 = 1UL;
            int16_t l_187 = (-1L);
            l_48 = p_41;
            for (g_136 = 0; (g_136 != 18); ++g_136)
            { 
                int32_t l_188 = 0L;
                l_188 = ((((safe_rshift_func_int8_t_s_s((((safe_rshift_func_uint8_t_u_s((((safe_mod_func_int8_t_s_s((safe_sub_func_int64_t_s_s((g_180 = 0xE258E6F13F4DB05CLL), (((p_42 < (safe_div_func_uint16_t_u_u(65526UL, (safe_unary_minus_func_int8_t_s((safe_mul_func_int8_t_s_s((((l_169 |= (l_186 != 0x9940DB3F8E770A44LL)) || l_137) , l_187), 5UL))))))) , g_139.f0.f4) , l_188))), 0xACL)) , g_55[1]) , g_62[0]), l_188)) ^ 0x6FDADEB2L) != p_41), 6)) && 0x868103C05A9798A6LL) | l_186) > 247UL);
                if (l_161[0][1][0])
                    continue;
                g_192 = (safe_mod_func_uint32_t_u_u((l_169 | l_169), (+((p_41 <= 0x5AL) | g_139.f0.f0))));
            }
        }
        else
        { 
            uint64_t l_195 = 18446744073709551615UL;
            l_195 &= (g_139.f0 , ((safe_mod_func_uint64_t_u_u(0x32EF97D826FC9A26LL, g_90[1][0])) , (g_89.f0.f4 < g_136)));
        }
    }
    for (g_23 = 0; (g_23 <= 0); g_23 += 1)
    { 
        uint8_t l_196 = 0UL;
        for (g_192 = 0; (g_192 <= 0); g_192 += 1)
        { 
            int64_t l_199 = 0xC9C0DAB6F8107E6FLL;
            for (l_103 = 0; (l_103 <= 0); l_103 += 1)
            { 
                int i, j, k;
                l_196--;
                if (g_62[l_103])
                    break;
            }
            g_2[0][0][2] = 0x1C1F1543L;
            for (g_148 = 0; (g_148 <= 0); g_148 += 1)
            { 
                int i, j, k;
                g_2[g_192][g_148][g_148] |= g_62[g_23];
                l_199 = (g_62[g_23] = 0x5B8BEFA4L);
                g_203 = ((g_89.f0.f2 ^ (safe_div_func_uint8_t_u_u(((((((!p_41) && g_21) < 1UL) | g_90[1][0]) >= 8L) <= g_62[0]), p_41))) ^ 0xF3L);
            }
        }
    }
    return g_139.f0.f4;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_2[i][j][k], "g_2[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_22, "g_22", print_hash_value);
    transparent_crc(g_23, "g_23", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_55[i], "g_55[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_62[i], "g_62[i]", print_hash_value);

    }
    transparent_crc(g_89.f0.f0, "g_89.f0.f0", print_hash_value);
    transparent_crc(g_89.f0.f1, "g_89.f0.f1", print_hash_value);
    transparent_crc(g_89.f0.f2, "g_89.f0.f2", print_hash_value);
    transparent_crc(g_89.f0.f3, "g_89.f0.f3", print_hash_value);
    transparent_crc(g_89.f0.f4, "g_89.f0.f4", print_hash_value);
    transparent_crc(g_89.f0.f5, "g_89.f0.f5", print_hash_value);
    transparent_crc(g_89.f1, "g_89.f1", print_hash_value);
    transparent_crc(g_89.f2, "g_89.f2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_90[i][j], "g_90[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    transparent_crc(g_139.f0.f0, "g_139.f0.f0", print_hash_value);
    transparent_crc(g_139.f0.f1, "g_139.f0.f1", print_hash_value);
    transparent_crc(g_139.f0.f2, "g_139.f0.f2", print_hash_value);
    transparent_crc(g_139.f0.f3, "g_139.f0.f3", print_hash_value);
    transparent_crc(g_139.f0.f4, "g_139.f0.f4", print_hash_value);
    transparent_crc(g_139.f0.f5, "g_139.f0.f5", print_hash_value);
    transparent_crc(g_139.f1, "g_139.f1", print_hash_value);
    transparent_crc(g_139.f2, "g_139.f2", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    transparent_crc(g_180, "g_180", print_hash_value);
    transparent_crc(g_192, "g_192", print_hash_value);
    transparent_crc(g_203, "g_203", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_291[i], "g_291[i]", print_hash_value);

    }
    transparent_crc(g_292, "g_292", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_303[i], "g_303[i]", print_hash_value);

    }
    transparent_crc(g_357.f0.f0, "g_357.f0.f0", print_hash_value);
    transparent_crc(g_357.f0.f1, "g_357.f0.f1", print_hash_value);
    transparent_crc(g_357.f0.f2, "g_357.f0.f2", print_hash_value);
    transparent_crc(g_357.f0.f3, "g_357.f0.f3", print_hash_value);
    transparent_crc(g_357.f0.f4, "g_357.f0.f4", print_hash_value);
    transparent_crc(g_357.f0.f5, "g_357.f0.f5", print_hash_value);
    transparent_crc(g_357.f1, "g_357.f1", print_hash_value);
    transparent_crc(g_357.f2, "g_357.f2", print_hash_value);
    transparent_crc(g_436, "g_436", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
