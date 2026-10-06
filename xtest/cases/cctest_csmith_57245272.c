// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_57245272.c --- cctest case csmith_57245272 (csmith seed 1461998194)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x54974a37 */
/* @exp_ticks 0xf77 */
/* @sim_err 8.95 */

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

// Options:   -s 1461998194 -o /tmp/csmith_gen_7mbbdv37/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int8_t  f0;
   uint8_t  f1;
   int64_t  f2;
   const int8_t  f3;
   uint32_t  f4;
   const int64_t  f5;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint64_t  f0;
   uint16_t  f1;
   int16_t  f2;
   int8_t  f3;
   uint8_t  f4;
};
#pragma pack(pop)

union U2 {
   uint32_t  f0;
   struct S1  f1;
};

union U3 {
   int64_t  f0;
   uint64_t  f1;
   uint32_t  f2;
};


static int64_t g_6 = (-7L);
static uint8_t g_14 = 2UL;
static int32_t g_21 = (-1L);
static uint16_t g_28[2][1][3] = {{{0x7928L,0x7928L,0x7928L}},{{65530UL,65530UL,65530UL}}};
static union U3 g_49 = {0L};
static uint8_t g_59 = 0x96L;
static union U2 g_77[2][2][4] = {{{{0xA83E1A65L},{0xA83E1A65L},{0xA83E1A65L},{0xA83E1A65L}},{{0xA83E1A65L},{0xA83E1A65L},{0xA83E1A65L},{0xA83E1A65L}}},{{{0xA83E1A65L},{0xA83E1A65L},{0xA83E1A65L},{0xA83E1A65L}},{{0xA83E1A65L},{0xA83E1A65L},{0xA83E1A65L},{0xA83E1A65L}}}};
static int64_t g_93 = 0x28538E7D4845EB5FLL;
static uint32_t g_107[5][2] = {{0x6B992664L,0x6B992664L},{0x6B992664L,0x6B992664L},{0x6B992664L,0x6B992664L},{0x6B992664L,0x6B992664L},{0x6B992664L,0x6B992664L}};
static int16_t g_108 = (-10L);
static int64_t g_130 = (-1L);
static int32_t g_144 = 0x5022BCE0L;
static int64_t g_183 = 0x8E093FE373EA2327LL;
static struct S1 g_187 = {0xBA9F1CB05E35C8C6LL,1UL,0x46ADL,0xB2L,3UL};
static uint32_t g_222 = 8UL;
static struct S0 g_276 = {0x84L,1UL,0x9992F746F07427AALL,0xBFL,0UL,1L};
static uint16_t g_281 = 0xD7ACL;
static uint16_t g_288 = 0xDA98L;
static uint32_t g_308 = 0x37839183L;
static int32_t g_325 = 2L;



static uint16_t  func_1(void);
static union U2  func_2(uint8_t  p_3, union U2  p_4, const int32_t  p_5);
static uint8_t  func_38(uint16_t  p_39, uint8_t  p_40);
static uint8_t  func_43(int16_t  p_44, union U3  p_45, int32_t  p_46, int32_t  p_47, int8_t  p_48);




static uint16_t  func_1(void)
{ 
    union U2 l_7[4][3] = {{{0x0E704F3DL},{0x0E704F3DL},{0x0E704F3DL}},{{0x6F084217L},{0UL},{0x6F084217L}},{{0x0E704F3DL},{0x0E704F3DL},{0x0E704F3DL}},{{0x6F084217L},{0UL},{0x6F084217L}}};
    int32_t l_22 = 0L;
    int32_t l_31 = 0x5752783DL;
    int32_t l_307 = 0x05BCD613L;
    uint32_t l_309 = 0xDECE071EL;
    uint8_t l_319 = 5UL;
    uint32_t l_322[2];
    int64_t l_343 = 0xEF28FBD838E30AD3LL;
    int64_t l_355[3][1][2] = {{{7L,7L}},{{7L,7L}},{{7L,7L}}};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_322[i] = 4294967295UL;
    l_31 |= (func_2(g_6, l_7[0][2], (((safe_div_func_uint8_t_u_u((safe_unary_minus_func_uint16_t_u((l_22 = (safe_lshift_func_int16_t_s_s(((((+(g_14 ^= 1UL)) < (g_21 = (safe_add_func_int16_t_s_s((((safe_rshift_func_int8_t_s_u((((safe_mod_func_int64_t_s_s((g_6 > l_7[0][2].f0), l_7[0][2].f0)) == l_7[0][2].f0) , (-1L)), 5)) & 65535UL) < g_6), g_6)))) ^ g_6) != 1UL), 6))))), l_7[0][2].f0)) , g_14) <= l_7[0][2].f0)) , (-1L));
    if (g_28[1][0][1])
    { 
        int8_t l_287 = 6L;
        int32_t l_317 = (-1L);
        for (l_22 = 17; (l_22 >= 13); --l_22)
        { 
            int64_t l_272 = 0x57DAADAC5A14F6FALL;
            int32_t l_318 = 0x101E7BACL;
            uint16_t l_323 = 0x45C2L;
            int32_t l_324[2][5] = {{0x3942DFEFL,0x3942DFEFL,0x3942DFEFL,0x3942DFEFL,0x3942DFEFL},{1L,(-1L),1L,(-1L),1L}};
            int32_t l_344[5] = {0L,0L,0L,0L,0L};
            int i, j;
            if ((l_31 , ((7L != (((0x846E1D67L & (safe_rshift_func_int16_t_s_u(0xAD8BL, 7))) , l_31) < 0UL)) <= 3L)))
            { 
                l_287 = ((safe_mod_func_uint8_t_u_u(func_38(((safe_mul_func_uint16_t_u_u((g_6 == (func_43(g_28[0][0][0], g_49, (((-5L) <= l_22) , 0x4926A672L), g_49.f0, l_7[0][2].f0) || l_272)), g_130)) , l_272), g_183), l_7[0][2].f0)) >= g_183);
                l_31 = l_272;
                if (g_222)
                    break;
            }
            else
            { 
                g_288++;
            }
            if ((((g_187.f4 | ((safe_add_func_int64_t_s_s((((safe_mul_func_uint16_t_u_u((safe_mod_func_int8_t_s_s(g_276.f2, (safe_add_func_int64_t_s_s(0x9F0176F25A83FB6ALL, ((safe_sub_func_int32_t_s_s((g_308 |= (g_21 = (safe_sub_func_uint32_t_u_u((safe_add_func_int8_t_s_s((safe_div_func_int16_t_s_s((((g_28[0][0][0] = 0xC868L) ^ g_276.f0) ^ l_307), (-1L))), g_108)), 2L)))), 5L)) < g_49.f2))))), (-8L))) , 0xE8L) ^ g_281), 8UL)) != l_309)) == l_287) < l_287))
            { 
                int32_t l_316[2][3][1];
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 3; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_316[i][j][k] = 7L;
                    }
                }
                g_21 |= (safe_mul_func_uint16_t_u_u(l_272, ((safe_rshift_func_uint16_t_u_u((g_276 , (g_28[1][0][2] = (((l_287 , (+(l_323 |= ((!(l_319++)) != (g_107[0][1] = ((l_322[0] ^= l_272) ^ 255UL)))))) != g_49.f2) >= l_317))), l_307)) | l_272)));
                if (l_319)
                    break;
            }
            else
            { 
                uint32_t l_326[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_326[i] = 4294967295UL;
                l_326[1]++;
                l_344[1] ^= (safe_sub_func_int32_t_s_s((safe_div_func_uint16_t_u_u((g_276.f2 != 0x1BFF6495L), (~(safe_lshift_func_int16_t_s_s((g_276 , (safe_add_func_uint32_t_u_u(((safe_add_func_int16_t_s_s(((!((safe_div_func_uint32_t_u_u(0x34ABE8EAL, g_183)) >= l_324[1][0])) ^ l_343), g_49.f1)) >= g_276.f0), g_222))), g_187.f3))))), l_326[1]));
            }
        }
        g_21 = 0x58D22E01L;
    }
    else
    { 
        uint16_t l_345 = 7UL;
        l_345 = 0xA0EF96F8L;
        for (g_49.f0 = 0; (g_49.f0 <= (-29)); g_49.f0 = safe_sub_func_int16_t_s_s(g_49.f0, 8))
        { 
            uint64_t l_348 = 0x014FFD6B91F25ED7LL;
            for (l_307 = 1; (l_307 >= 0); l_307 -= 1)
            { 
                int i;
                return l_322[l_307];
            }
            if (l_348)
                continue;
            if (g_14)
                continue;
        }
    }
    g_325 = ((-1L) > (safe_add_func_uint32_t_u_u((safe_mul_func_uint8_t_u_u(0x31L, (safe_rshift_func_uint16_t_u_u(l_355[0][0][1], (safe_mod_func_uint64_t_u_u(((0xF2272EF4E354F5FDLL <= l_322[0]) | g_28[0][0][0]), 0x9ACDC3D9E7DE085DLL)))))), l_355[0][0][1])));
    return g_276.f0;
}



static union U2  func_2(uint8_t  p_3, union U2  p_4, const int32_t  p_5)
{ 
    uint8_t l_23 = 0x72L;
    int32_t l_26 = 0xE784B52DL;
    int32_t l_27 = 0x47073E70L;
    l_23 &= (p_3 ^ 0x13BCF59FL);
    for (p_4.f1.f3 = 0; (p_4.f1.f3 != (-8)); --p_4.f1.f3)
    { 
        g_21 |= g_6;
    }
    g_28[0][0][0]++;
    return p_4;
}



static uint8_t  func_38(uint16_t  p_39, uint8_t  p_40)
{ 
    struct S1 l_273 = {0x94E5E5AFB853ABCDLL,0x1B4FL,1L,0xE8L,8UL};
    int32_t l_277 = (-8L);
    int8_t l_278 = 0xB6L;
    l_273 = l_273;
    g_281 ^= (safe_mod_func_uint16_t_u_u(l_273.f4, (g_276 , (p_39++))));
    g_21 = (p_40 ^ ((safe_div_func_int16_t_s_s((((0xAA4E5B741154D9B2LL < ((safe_unary_minus_func_uint32_t_u(((l_273.f3 , (safe_mul_func_uint8_t_u_u(((g_276.f4 <= l_273.f3) || 18446744073709551615UL), 0x9CL))) > g_108))) ^ g_187.f3)) <= g_187.f3) < g_49.f1), g_59)) & p_39));
    return l_277;
}



static uint8_t  func_43(int16_t  p_44, union U3  p_45, int32_t  p_46, int32_t  p_47, int8_t  p_48)
{ 
    struct S1 l_52 = {18446744073709551615UL,0x6C98L,3L,1L,3UL};
    int32_t l_65 = (-6L);
    int16_t l_128[1];
    int32_t l_132[1];
    uint64_t l_143 = 0x6322BA3B5982017ELL;
    union U2 l_192 = {18446744073709551608UL};
    int8_t l_237 = 0x5CL;
    int i;
    for (i = 0; i < 1; i++)
        l_128[i] = (-6L);
    for (i = 0; i < 1; i++)
        l_132[i] = 1L;
    if ((safe_rshift_func_int16_t_s_u(g_49.f0, 11)))
    { 
        struct S1 l_53 = {0x86E89BE308DDD7ADLL,0UL,0x6545L,0x45L,1UL};
        int32_t l_83 = 0x6403F479L;
lbl_102:
        l_53 = l_52;
        for (l_53.f1 = 0; (l_53.f1 < 37); ++l_53.f1)
        { 
            int32_t l_64 = (-8L);
            int32_t l_66 = (-1L);
            int32_t l_78 = 0xB4A01C31L;
            g_21 = (18446744073709551612UL || ((l_65 = (l_64 = ((safe_mul_func_uint8_t_u_u((((((!(g_59++)) > (safe_lshift_func_uint8_t_u_s((0xCBL || ((g_49.f0 && (l_53.f4 != g_49.f0)) || l_52.f3)), l_52.f1))) >= l_53.f2) <= p_45.f2) > 8UL), 0x69L)) >= l_52.f1))) | l_66));
            if ((p_46 |= ((safe_sub_func_uint8_t_u_u((safe_add_func_int32_t_s_s(((l_52 , ((safe_sub_func_int32_t_s_s(g_59, (((l_78 |= (((+(~g_28[0][0][2])) || (((safe_div_func_uint16_t_u_u(((func_2(((l_64 == 0x80BBC097L) == l_66), g_77[1][1][3], g_28[0][0][0]) , 0L) >= 0x7706L), l_52.f3)) , l_53.f2) & 0L)) != 1UL)) >= 0x403636CD8D4AE9C2LL) == 0xF1BCD962F93B9B47LL))) < 0xD26586BC1AF31AB9LL)) | 0xF54D63FF5A50E62FLL), g_59)), 6UL)) <= g_49.f1)))
            { 
                int64_t l_90 = 0xDF186BE7BEB33E2DLL;
                l_83 = (safe_mul_func_uint8_t_u_u(l_52.f3, ((0UL ^ 0xCE3A63A677434CA8LL) ^ ((safe_mul_func_uint16_t_u_u(0UL, g_49.f1)) ^ g_21))));
                l_90 = (safe_lshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((safe_add_func_int8_t_s_s(1L, (1UL < (p_45.f0 , ((g_21 & 0x9764F7977D3265E0LL) <= 0x81L))))), 1L)), 7));
                p_47 ^= (safe_rshift_func_uint8_t_u_u(0xECL, 1));
            }
            else
            { 
                p_47 = l_66;
                g_93 = (g_21 = l_78);
            }
            for (l_53.f3 = 0; (l_53.f3 >= 18); l_53.f3++)
            { 
                int8_t l_101 = 0x4AL;
                l_65 = ((safe_mod_func_int8_t_s_s((((safe_add_func_uint32_t_u_u(((g_14 = ((p_45 , g_49.f1) < ((!l_101) && (-1L)))) & l_101), l_53.f4)) || g_49.f1) != 65535UL), l_101)) | l_53.f3);
                if (g_21)
                    break;
                if (p_45.f1)
                    goto lbl_102;
            }
        }
        for (l_53.f2 = 0; (l_53.f2 < 11); l_53.f2 = safe_add_func_uint32_t_u_u(l_53.f2, 9))
        { 
            p_46 = (p_45.f0 && g_28[0][0][0]);
        }
    }
    else
    { 
        for (g_21 = 0; (g_21 <= 0); g_21 += 1)
        { 
            uint64_t l_111 = 0x2CAA49FFA34A9EDBLL;
            int32_t l_129 = (-4L);
            int32_t l_131 = 4L;
            uint16_t l_133 = 0x8247L;
            for (p_45.f1 = 0; (p_45.f1 <= 0); p_45.f1 += 1)
            { 
                if (p_45.f0)
                    break;
            }
            for (p_45.f2 = 0; (p_45.f2 <= 1); p_45.f2 += 1)
            { 
                if (p_46)
                    break;
                p_46 ^= (0L < l_52.f3);
            }
            if ((safe_rshift_func_uint8_t_u_s(l_52.f1, p_46)))
            { 
                int16_t l_127 = 0x0389L;
                g_108 = (p_46 &= g_107[3][0]);
                l_128[0] = ((safe_lshift_func_int16_t_s_s((l_111 | (safe_lshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((0xA8L > (safe_add_func_int32_t_s_s(0xA50DF4C6L, (((safe_rshift_func_int8_t_s_s((p_48 &= ((safe_mod_func_int64_t_s_s((!(safe_div_func_int32_t_s_s((l_127 < 0UL), g_49.f0))), g_28[0][0][0])) >= g_93)), p_45.f2)) != 0xAEL) | l_127)))), 6)), p_45.f2)), g_14))), p_47)) , p_46);
                l_133--;
            }
            else
            { 
                l_129 = (((((safe_unary_minus_func_uint64_t_u(18446744073709551614UL)) != p_44) >= 65529UL) , (++g_107[3][0])) >= ((((p_48 = (safe_mod_func_int32_t_s_s((safe_sub_func_uint8_t_u_u(l_129, 0x56L)), p_45.f2))) , (-10L)) <= l_133) ^ l_143));
            }
            for (g_49.f1 = 0; (g_49.f1 <= 0); g_49.f1 += 1)
            { 
                g_144 &= g_130;
            }
        }
        return g_49.f1;
    }
    if (((+(!(safe_rshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_u((safe_lshift_func_int16_t_s_s(0L, 10)), g_130)), p_45.f2)))) != (safe_mod_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((((safe_lshift_func_int16_t_s_u((((safe_lshift_func_int8_t_s_u(l_65, l_52.f2)) && g_14) , 0x82D3L), 13)) & 0x0AL) , 0x6955C0660AE4559ELL), l_128[0])), l_128[0]))))
    { 
        uint64_t l_163 = 0x8C9F0A9E87E310A6LL;
        union U2 l_180 = {0x99610AA6L};
        int32_t l_186 = 0x4EC0DFECL;
        const struct S1 l_214[5][3] = {{{0xEC2AD83BFFE39278LL,65530UL,4L,0L,0x6CL},{18446744073709551606UL,4UL,4L,0xCAL,1UL},{18446744073709551606UL,4UL,4L,0xCAL,1UL}},{{0xEC2AD83BFFE39278LL,65530UL,4L,0L,0x6CL},{18446744073709551606UL,4UL,4L,0xCAL,1UL},{18446744073709551606UL,4UL,4L,0xCAL,1UL}},{{0xEC2AD83BFFE39278LL,65530UL,4L,0L,0x6CL},{18446744073709551606UL,4UL,4L,0xCAL,1UL},{18446744073709551606UL,4UL,4L,0xCAL,1UL}},{{0xEC2AD83BFFE39278LL,65530UL,4L,0L,0x6CL},{18446744073709551606UL,4UL,4L,0xCAL,1UL},{18446744073709551606UL,4UL,4L,0xCAL,1UL}},{{0xEC2AD83BFFE39278LL,65530UL,4L,0L,0x6CL},{18446744073709551606UL,4UL,4L,0xCAL,1UL},{18446744073709551606UL,4UL,4L,0xCAL,1UL}}};
        int i, j;
        for (p_47 = (-12); (p_47 > 0); p_47++)
        { 
            union U2 l_181[4] = {{1UL},{1UL},{1UL},{1UL}};
            int32_t l_182 = (-4L);
            int i;
            p_46 = l_163;
            for (p_45.f0 = (-28); (p_45.f0 < (-8)); p_45.f0 = safe_add_func_uint16_t_u_u(p_45.f0, 9))
            { 
                uint32_t l_184 = 0x2D1B5B47L;
                int32_t l_185 = 0x27A06FA7L;
                l_186 = (safe_mod_func_int16_t_s_s((((safe_unary_minus_func_uint32_t_u((safe_rshift_func_int16_t_s_u((safe_rshift_func_uint8_t_u_s((safe_sub_func_uint16_t_u_u((((g_107[3][0] &= ((((safe_add_func_int32_t_s_s(p_44, (+(l_185 &= ((((((func_2(p_45.f2, (l_181[3] = (l_180 = func_2((((safe_div_func_uint32_t_u_u((g_21 < 4294967295UL), 0xCB87100DL)) & 0x46915659CF5E37DBLL) && g_28[0][0][0]), g_77[1][0][1], p_45.f1))), l_163) , p_47) == 0UL) && 0UL) < l_182) , g_183) == l_184))))) , l_182) , l_185) && l_180.f0)) >= p_45.f1) , 0xF083L), p_45.f1)), l_128[0])), p_44)))) <= 65535UL) ^ l_163), 65535UL));
                g_187 = g_187;
                l_180.f1 = g_187;
            }
        }
        p_46 = 5L;
        for (l_65 = 24; (l_65 >= 2); l_65 = safe_sub_func_int64_t_s_s(l_65, 9))
        { 
            int8_t l_213 = 7L;
            int8_t l_221[3][5] = {{8L,0x38L,8L,8L,0x38L},{0x6EL,0x9DL,0x9DL,0x6EL,0x9DL},{0x38L,0x38L,0xC9L,0x38L,0x38L}};
            int i, j;
            if ((((((safe_lshift_func_uint8_t_u_s((l_192 , (+(l_180.f0 <= (safe_mod_func_uint64_t_u_u((safe_add_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u(((safe_div_func_uint64_t_u_u(((safe_mod_func_uint8_t_u_u(((safe_add_func_uint16_t_u_u(((0xC2L != (p_48 = ((safe_sub_func_uint8_t_u_u((safe_add_func_uint64_t_u_u((safe_rshift_func_uint8_t_u_s(((!((0x09CCL >= 0L) ^ 255UL)) , 0x99L), g_49.f2)), p_45.f0)), l_186)) | g_187.f1))) != l_52.f1), 0x1776L)) & 0x3A1DB9036F656CE4LL), p_44)) | l_180.f0), 7UL)) && 0xD7L), g_107[3][1])), l_213)), 0x7C0C016474E8889ELL))))), g_14)) | g_14) && 0L) | 4294967295UL) <= p_45.f2))
            { 
                g_187 = l_214[2][2];
            }
            else
            { 
                l_52 = g_187;
                g_21 = ((((((safe_mul_func_int8_t_s_s(g_49.f0, ((safe_lshift_func_int8_t_s_u(((safe_mul_func_uint16_t_u_u(65535UL, (l_213 && 0UL))) >= p_45.f1), p_44)) == 0xAE6FL))) != l_221[1][0]) > p_46) != l_221[1][0]) && g_187.f0) , g_187.f1);
            }
            g_222--;
            for (l_52.f3 = 0; (l_52.f3 <= 0); l_52.f3 += 1)
            { 
                uint16_t l_238 = 0xBCF5L;
                int i, j;
                l_132[l_52.f3] = (safe_sub_func_int32_t_s_s((safe_add_func_int8_t_s_s(g_107[(l_52.f3 + 2)][(l_52.f3 + 1)], (l_128[l_52.f3] > (safe_mul_func_int16_t_s_s((((1UL ^ ((l_237 = (safe_lshift_func_int16_t_s_s((((safe_mod_func_int64_t_s_s((((safe_mul_func_int16_t_s_s((((g_77[1][0][0] , 0x5E15L) > 0xDA5EL) ^ l_128[l_52.f3]), l_128[l_52.f3])) > g_49.f0) != g_28[0][0][0]), 18446744073709551612UL)) , l_180.f0) | g_93), g_21))) && l_128[l_52.f3])) <= g_187.f1) && l_238), p_47))))), p_45.f0));
                l_192.f1 = l_52;
                l_132[l_52.f3] = ((safe_add_func_int32_t_s_s((((safe_rshift_func_uint8_t_u_s((l_214[2][2].f2 | (((((safe_lshift_func_uint16_t_u_s(0x855EL, (safe_div_func_uint64_t_u_u(((8UL ^ ((g_93 | l_132[0]) <= p_48)) <= 6L), g_144)))) & 0x3A9DL) && 0xDEF9FA0A2640D8B7LL) , p_47) & 65535UL)), l_213)) != p_45.f0) , p_45.f0), l_214[2][2].f2)) ^ 0x76L);
            }
        }
    }
    else
    { 
        int16_t l_269[5][2][5] = {{{1L,0xC60CL,2L,2L,0xC60CL},{7L,0xC60CL,(-9L),0xDD5AL,(-1L)}},{{0x05FCL,0xD50FL,(-1L),(-1L),1L},{0L,(-1L),0x05FCL,0x5CDFL,0x0B09L}},{{0x05FCL,0x65AAL,9L,1L,(-9L)},{7L,(-1L),(-1L),7L,(-9L)}},{{1L,9L,0x65AAL,0x05FCL,0x0B09L},{0x5CDFL,0x05FCL,(-1L),0L,1L}},{{(-1L),(-1L),0xD50FL,0x05FCL,(-1L)},{0xDD5AL,(-9L),0xC60CL,7L,0xC60CL}}};
        uint16_t l_270 = 0x7AF2L;
        int i, j, k;
        for (l_237 = 22; (l_237 != 16); l_237 = safe_sub_func_int8_t_s_s(l_237, 1))
        { 
            int32_t l_271 = 0L;
            g_21 = ((safe_div_func_int16_t_s_s((p_47 || (safe_mod_func_uint8_t_u_u((safe_add_func_int16_t_s_s((((p_45.f2 , (safe_mod_func_int32_t_s_s((p_47 = 0xF5FBB262L), ((g_77[1][1][3].f1.f0 = ((safe_mod_func_uint32_t_u_u((l_270 = (((safe_add_func_int32_t_s_s((safe_rshift_func_uint8_t_u_s((((safe_div_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_u((safe_div_func_uint32_t_u_u(l_269[2][0][0], 4294967288UL)), 6)), p_45.f1)) > p_45.f0) | 0x6FAE3A32L), 2)), (-2L))) != l_269[2][0][3]) , 1UL)), 0xA9747AEAL)) > g_222)) | l_271)))) != g_14) | 9UL), g_21)), g_107[3][0]))), g_108)) && 0x6981C5EE8D9F7237LL);
            return g_187.f4;
        }
    }
    return p_47;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_28[i][j][k], "g_28[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_49.f0, "g_49.f0", print_hash_value);
    transparent_crc(g_49.f1, "g_49.f1", print_hash_value);
    transparent_crc(g_49.f2, "g_49.f2", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_77[i][j][k].f0, "g_77[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_93, "g_93", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_107[i][j], "g_107[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    transparent_crc(g_183, "g_183", print_hash_value);
    transparent_crc(g_187.f0, "g_187.f0", print_hash_value);
    transparent_crc(g_187.f1, "g_187.f1", print_hash_value);
    transparent_crc(g_187.f2, "g_187.f2", print_hash_value);
    transparent_crc(g_187.f3, "g_187.f3", print_hash_value);
    transparent_crc(g_187.f4, "g_187.f4", print_hash_value);
    transparent_crc(g_222, "g_222", print_hash_value);
    transparent_crc(g_276.f0, "g_276.f0", print_hash_value);
    transparent_crc(g_276.f1, "g_276.f1", print_hash_value);
    transparent_crc(g_276.f2, "g_276.f2", print_hash_value);
    transparent_crc(g_276.f3, "g_276.f3", print_hash_value);
    transparent_crc(g_276.f4, "g_276.f4", print_hash_value);
    transparent_crc(g_276.f5, "g_276.f5", print_hash_value);
    transparent_crc(g_281, "g_281", print_hash_value);
    transparent_crc(g_288, "g_288", print_hash_value);
    transparent_crc(g_308, "g_308", print_hash_value);
    transparent_crc(g_325, "g_325", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
