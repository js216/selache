// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_8bd21574.c --- cctest case csmith_8bd21574 (csmith seed 2345801076)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x489a0c49 */
/* @exp_ticks 0x1972 */
/* @sim_err 3918 */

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

// Options:   -s 2345801076 -o /tmp/csmith_gen_cpctkk1h/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
   uint32_t  f1;
   uint32_t  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int64_t  f0;
};
#pragma pack(pop)

union U2 {
   int8_t  f0;
};


static int64_t g_4 = (-1L);
static struct S1 g_5 = {0xFBF2121F90EF307DLL};
static struct S0 g_22[3] = {{-3L,0xD7494DFDL,0x9643747CL},{-3L,0xD7494DFDL,0x9643747CL},{-3L,0xD7494DFDL,0x9643747CL}};
static uint64_t g_42 = 0UL;
static int8_t g_58 = 0x77L;
static int16_t g_61 = 0xA8DCL;
static int32_t g_74 = 1L;
static uint32_t g_130 = 18446744073709551614UL;
static int16_t g_145 = 1L;
static uint8_t g_146 = 0xE9L;
static int16_t g_185[4][5][5] = {{{(-8L),(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L),(-8L)}},{{(-8L),(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L),(-8L)}},{{(-8L),(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L),(-8L)}},{{(-8L),(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L),(-8L)},{(-8L),(-8L),(-8L),(-8L),(-8L)}}};



static const int64_t  func_1(void);
static struct S0  func_2(int64_t  p_3);
static const int16_t  func_6(uint32_t  p_7, uint64_t  p_8, uint8_t  p_9);
static int16_t  func_12(uint8_t  p_13, int8_t  p_14, union U2  p_15, struct S0  p_16);




static const int64_t  func_1(void)
{ 
    int64_t l_163 = 0x2B8A50C05B529F70LL;
    int32_t l_172[4];
    uint32_t l_186 = 0xEA83D7FCL;
    int i;
    for (i = 0; i < 4; i++)
        l_172[i] = (-8L);
    g_22[2] = func_2(g_4);
    for (g_145 = (-3); (g_145 != 1); g_145 = safe_add_func_uint16_t_u_u(g_145, 2))
    { 
        uint32_t l_162 = 0xA897AE04L;
        for (g_61 = 2; (g_61 >= 0); g_61 -= 1)
        { 
            const int64_t l_151 = (-1L);
            l_163 = (l_151 && ((safe_div_func_uint64_t_u_u((safe_add_func_uint32_t_u_u((safe_sub_func_int32_t_s_s(((l_151 < ((safe_add_func_uint64_t_u_u(((safe_sub_func_uint16_t_u_u(l_151, ((g_145 | l_151) <= 0L))) <= g_5.f0), g_61)) <= g_42)) >= l_151), l_162)), l_151)), g_74)) & g_58));
            g_185[3][2][1] |= (~((+(safe_sub_func_int16_t_s_s(((safe_sub_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u((l_172[1] &= g_145), 4)), l_163)) > (g_74 ^= (((l_151 | (safe_sub_func_uint16_t_u_u((((+(safe_add_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s((safe_unary_minus_func_uint16_t_u((safe_lshift_func_int8_t_s_u((safe_add_func_int32_t_s_s(l_151, g_22[2].f0)), 2)))), 6)), 0xF937L))) & l_163) > g_130), l_151))) == g_22[2].f0) , g_22[2].f1))), l_163))) > g_130));
            if (g_145)
                continue;
        }
    }
    l_186++;
    return l_172[1];
}



static struct S0  func_2(int64_t  p_3)
{ 
    uint32_t l_19[1][3][3];
    int32_t l_20 = (-1L);
    union U2 l_21 = {0x2DL};
    int32_t l_113 = 0x67FC1DF0L;
    struct S0 l_128[1][3][4] = {{{{0x05F7L,1UL,4294967295UL},{0x05F7L,1UL,4294967295UL},{0L,4294967288UL,4294967295UL},{0x05F7L,1UL,4294967295UL}},{{0x05F7L,1UL,4294967295UL},{-1L,0xFBB67B20L,0x51B912C0L},{-1L,0xFBB67B20L,0x51B912C0L},{0x05F7L,1UL,4294967295UL}},{{-1L,0xFBB67B20L,0x51B912C0L},{0x05F7L,1UL,4294967295UL},{-1L,0xFBB67B20L,0x51B912C0L},{-1L,0xFBB67B20L,0x51B912C0L}}}};
    int32_t l_142 = 0xB2678477L;
    int32_t l_143 = (-5L);
    int32_t l_144[3][3][1];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
                l_19[i][j][k] = 8UL;
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
                l_144[i][j][k] = 0L;
        }
    }
    if ((l_113 ^= (g_5 , (((func_6((((((((0L | (((safe_mul_func_int16_t_s_s(func_12(((((safe_mod_func_uint8_t_u_u(g_5.f0, (((p_3 , l_19[0][1][2]) ^ 4294967295UL) , p_3))) , 0x91C8L) != l_19[0][1][2]) == l_20), l_20, l_21, g_22[2]), g_5.f0)) >= p_3) | g_22[2].f0)) | g_22[2].f1) ^ l_20) == (-1L)) > g_5.f0) || 0xCAB39150040B319BLL) <= 65532UL), p_3, p_3) <= g_22[2].f2) && 0x91B5L) > g_61))))
    { 
        uint64_t l_114 = 0x8ECEC35015C65D34LL;
        int32_t l_125[5] = {0x4A35B986L,0x4A35B986L,0x4A35B986L,0x4A35B986L,0x4A35B986L};
        struct S0 l_127[4][1] = {{{0x13B0L,0xBCBAD6A7L,0x728D9C3DL}},{{1L,0x9567760CL,0x1652FD55L}},{{0x13B0L,0xBCBAD6A7L,0x728D9C3DL}},{{1L,0x9567760CL,0x1652FD55L}}};
        int i, j;
        g_74 ^= l_114;
        for (g_58 = 15; (g_58 != (-30)); g_58 = safe_sub_func_uint64_t_u_u(g_58, 3))
        { 
            uint16_t l_119 = 65529UL;
            if (((safe_sub_func_int64_t_s_s(l_119, ((!(safe_mul_func_uint8_t_u_u(255UL, (l_113 = (p_3 ^ (safe_add_func_int32_t_s_s((0xC10FL == g_74), g_74))))))) == g_4))) ^ p_3))
            { 
                l_125[0] = g_22[2].f2;
            }
            else
            { 
                int64_t l_126 = 0x85CE8A8DCBE86AE0LL;
                l_126 = (-1L);
                return l_127[0][0];
            }
        }
        return l_128[0][0][1];
    }
    else
    { 
        uint32_t l_139[4][1][1];
        int i, j, k;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_139[i][j][k] = 0x4E6100BBL;
            }
        }
        for (g_74 = 0; (g_74 >= 0); g_74 -= 1)
        { 
            struct S1 l_129 = {0x3493370524A1A4E4LL};
            struct S0 l_141[5] = {{-10L,0UL,4294967294UL},{-10L,0UL,4294967294UL},{-10L,0UL,4294967294UL},{-10L,0UL,4294967294UL},{-10L,0UL,4294967294UL}};
            int i;
            for (g_58 = 0; (g_58 >= 0); g_58 -= 1)
            { 
                l_129 = l_129;
                g_130 = 0xFEC2A52DL;
                if (g_42)
                    continue;
            }
            for (l_129.f0 = 0; (l_129.f0 <= 0); l_129.f0 += 1)
            { 
                int64_t l_140 = 0L;
                l_140 = ((g_58 >= ((((g_58 > l_129.f0) && (safe_add_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u(((safe_rshift_func_int8_t_s_u((safe_div_func_int64_t_s_s((l_139[2][0][0] , g_22[2].f2), g_22[2].f2)), l_129.f0)) || g_74), g_4)), l_128[0][0][1].f2))) || g_22[2].f0) <= g_42)) > 0x8F47D9D0DECC6E98LL);
                g_22[2] = l_141[0];
            }
        }
    }
    --g_146;
    return l_128[0][0][0];
}



static const int16_t  func_6(uint32_t  p_7, uint64_t  p_8, uint8_t  p_9)
{ 
    uint32_t l_23[5][1][5] = {{{0x91F32AFCL,0x91F32AFCL,0xB4B1C2FBL,4294967295UL,0xB4B1C2FBL}},{{4294967292UL,4294967292UL,0x06A9BEBBL,0xBF68D270L,0x06A9BEBBL}},{{0x91F32AFCL,0x91F32AFCL,0xB4B1C2FBL,4294967295UL,0xB4B1C2FBL}},{{4294967292UL,4294967292UL,0x06A9BEBBL,0xBF68D270L,0x06A9BEBBL}},{{0x91F32AFCL,0x91F32AFCL,0xB4B1C2FBL,4294967295UL,0xB4B1C2FBL}}};
    int16_t l_28 = 0x4C01L;
    int32_t l_34 = 0xF8E10B09L;
    int32_t l_41 = 0L;
    int32_t l_57 = 0x001377BCL;
    struct S1 l_75 = {0L};
    const int32_t l_90[2] = {2L,2L};
    int64_t l_110 = 0x51B8D994F87C28FDLL;
    const uint32_t l_111 = 0x5F7132E5L;
    uint8_t l_112 = 0x5FL;
    int i, j, k;
lbl_82:
    l_23[2][0][0] = p_8;
    if (((safe_mul_func_uint8_t_u_u(l_23[2][0][0], (((l_23[3][0][3] & ((safe_sub_func_uint64_t_u_u(((l_28 , (safe_lshift_func_int16_t_s_s((g_22[2].f0 = 0L), p_9))) , p_8), 0x6D77974D37718CE6LL)) , l_23[0][0][0])) || p_7) == 0x76FEF6F1AC28C4F4LL))) || 1L))
    { 
        int32_t l_33[2][1][4] = {{{0x6CBABA27L,0xA52E963EL,0x6CBABA27L,0x6CBABA27L}},{{0xA52E963EL,0xA52E963EL,0xB91BF520L,0xA52E963EL}}};
        struct S1 l_45 = {-1L};
        int32_t l_70 = 0x5162C4F7L;
        int64_t l_79 = 9L;
        int i, j, k;
        g_42 = ((l_41 = (((safe_rshift_func_int16_t_s_u((((l_34 = l_33[1][0][2]) | 0xB9CC5119B5F814D1LL) & 9UL), 15)) , (safe_mod_func_int64_t_s_s(((safe_mul_func_int8_t_s_s(((safe_div_func_int8_t_s_s(((0xF9L >= g_22[2].f0) == l_33[1][0][2]), 253UL)) & (-8L)), 0x82L)) | g_5.f0), 0xCB4F50F898D4ED1ELL))) ^ 0x17L)) , g_5.f0);
        if ((safe_lshift_func_uint8_t_u_s((l_45 , (safe_sub_func_uint32_t_u_u(((safe_mod_func_int8_t_s_s((g_58 |= (l_57 = ((safe_mul_func_int8_t_s_s((((((+((safe_lshift_func_uint8_t_u_s((g_22[2].f1 <= (safe_div_func_uint16_t_u_u((((l_33[1][0][2] || 3UL) ^ 0xE241L) > g_22[2].f2), l_23[2][0][0]))), g_5.f0)) ^ g_22[2].f1)) , p_9) <= l_33[0][0][3]) <= g_42) ^ 0x8CC2A30E0CE775B4LL), 1L)) <= g_4))), g_22[2].f0)) != g_22[2].f1), p_8))), p_9)))
        { 
            int16_t l_62 = 9L;
            int32_t l_71 = 0xDCAF09E5L;
            l_41 = 0L;
            if (p_9)
                goto lbl_76;
            for (l_34 = 0; (l_34 == (-9)); --l_34)
            { 
                l_62 = (0xDFD6319DC0990E41LL && g_61);
                if (p_7)
                    break;
            }
            g_74 &= ((p_7 > ((safe_lshift_func_int16_t_s_s(((g_5.f0 < (((((safe_rshift_func_uint16_t_u_u((~0x84L), (safe_div_func_uint32_t_u_u((g_22[2].f1--), ((l_23[2][0][4] , 0x5970L) && l_33[1][0][2]))))) , p_7) > p_8) | p_8) <= p_9)) >= l_71), g_42)) > l_41)) || l_33[1][0][2]);
        }
        else
        { 
lbl_76:
            g_5 = l_75;
            l_34 = (safe_sub_func_int8_t_s_s((l_41 = (g_58 || p_7)), (0xA1361802L >= (++g_22[2].f1))));
        }
    }
    else
    { 
        if (p_7)
            goto lbl_82;
        for (l_41 = (-22); (l_41 <= (-18)); ++l_41)
        { 
            g_74 = p_7;
            return g_74;
        }
    }
    g_74 = (safe_sub_func_uint32_t_u_u((safe_mod_func_uint64_t_u_u(((~(l_90[0] , g_42)) > (safe_rshift_func_int16_t_s_s((((safe_rshift_func_uint16_t_u_u(((~(((((~(safe_div_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u((((safe_lshift_func_uint8_t_u_s((safe_unary_minus_func_int32_t_s((safe_add_func_uint32_t_u_u((safe_lshift_func_int8_t_s_u((g_22[2].f1 < (safe_sub_func_int8_t_s_s(p_9, l_23[4][0][2]))), p_8)), l_57)))), p_8)) < g_61) == l_28), l_110)), 0x4D78B1D69833782ELL))) || 247UL) <= l_111) <= p_9) , l_28)) || l_112), 1)) != 0xC9B672C646EC4B94LL) >= 0UL), 10))), 0xE5D8015DFAB55DA1LL)), 0x2F6D6459L));
    return g_74;
}



static int16_t  func_12(uint8_t  p_13, int8_t  p_14, union U2  p_15, struct S0  p_16)
{ 
    return p_16.f1;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5.f0, "g_5.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_22[i].f0, "g_22[i].f0", print_hash_value);
        transparent_crc(g_22[i].f1, "g_22[i].f1", print_hash_value);
        transparent_crc(g_22[i].f2, "g_22[i].f2", print_hash_value);

    }
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_146, "g_146", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_185[i][j][k], "g_185[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
