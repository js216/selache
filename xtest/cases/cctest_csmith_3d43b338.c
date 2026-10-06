// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3d43b338.c --- cctest case csmith_3d43b338 (csmith seed 1027846968)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb32c1869 */
/* @exp_ticks 0x99a */
/* @sim_err 11.36 */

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

// Options:   -s 1027846968 -o /tmp/csmith_gen_f7nom0c3/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int8_t  f0;
};
#pragma pack(pop)

union U1 {
   const int8_t  f0;
   int8_t  f1;
   struct S0  f2;
};


static int16_t g_2[1] = {1L};
static uint8_t g_5 = 1UL;
static struct S0 g_30 = {0x55L};
static struct S0 g_38 = {-1L};
static int8_t g_47 = 9L;
static uint32_t g_48 = 0xCD908FBDL;
static uint8_t g_73 = 0x04L;
static int32_t g_77 = 7L;
static uint32_t g_80 = 5UL;
static int32_t g_83 = 0x2EE0BD24L;
static int16_t g_84 = 0x6A45L;
static uint64_t g_88 = 0UL;
static uint32_t g_96 = 0xAF746A6EL;
static int8_t g_163 = (-1L);
static const uint16_t g_164 = 0xE502L;
static int32_t g_173 = 0x1FDE04ABL;
static int8_t g_174 = (-1L);



static uint64_t  func_1(void);
static struct S0  func_15(uint16_t  p_16, int16_t  p_17);
static int16_t  func_23(union U1  p_24, uint32_t  p_25, int16_t  p_26, struct S0  p_27);
static union U1  func_28(struct S0  p_29);




static uint64_t  func_1(void)
{ 
    int32_t l_3 = 0L;
    int32_t l_4[4][1] = {{1L},{(-8L)},{1L},{(-8L)}};
    union U1 l_166 = {1L};
    int8_t l_167 = 0x96L;
    uint8_t l_172 = 255UL;
    int i, j;
    ++g_5;
    for (l_3 = 15; (l_3 == (-16)); l_3 = safe_sub_func_int16_t_s_s(l_3, 6))
    { 
        const uint8_t l_12 = 255UL;
        struct S0 l_155 = {0x6BL};
        l_4[2][0] = (safe_rshift_func_int16_t_s_u(l_12, 4));
        for (g_5 = 0; (g_5 <= 21); g_5 = safe_add_func_uint8_t_u_u(g_5, 2))
        { 
            return g_5;
        }
        l_155 = func_15(g_2[0], (((safe_lshift_func_int16_t_s_u((safe_mul_func_uint8_t_u_u(((l_12 || (g_163 ^= (g_2[0] , (safe_unary_minus_func_int16_t_s(func_23(func_28(((((g_5 > 1L) < l_12) == l_4[2][0]) , g_30)), l_12, g_2[0], l_155)))))) , 0x3BL), l_155.f0)), 4)) == g_2[0]) > l_4[2][0]));
    }
    g_174 &= (l_166 , (g_77 = (l_167 > (g_173 &= (safe_mul_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u(((l_172 == ((g_77 <= 0xAD1E1EA8031382D9LL) & g_73)) | g_96), 18446744073709551615UL)), l_4[1][0]))))));
    return g_173;
}



static struct S0  func_15(uint16_t  p_16, int16_t  p_17)
{ 
    int32_t l_165 = 9L;
    l_165 = g_164;
    return g_38;
}



static int16_t  func_23(union U1  p_24, uint32_t  p_25, int16_t  p_26, struct S0  p_27)
{ 
    int8_t l_158 = 0x7EL;
    int32_t l_159 = 0x10D2121AL;
    int32_t l_162 = 7L;
    l_162 = (safe_mul_func_uint16_t_u_u(((l_159 = (g_73 = (l_158 , l_158))) == p_25), (safe_sub_func_uint32_t_u_u(0x2EB29FA7L, g_77))));
    return p_26;
}



static union U1  func_28(struct S0  p_29)
{ 
    uint32_t l_41 = 18446744073709551615UL;
    int32_t l_78 = 2L;
    int32_t l_79 = 0x70ADFF40L;
    int32_t l_152 = 0xD0335754L;
    uint8_t l_153 = 0UL;
    union U1 l_154 = {0x42L};
lbl_51:
    for (p_29.f0 = 0; (p_29.f0 >= (-7)); p_29.f0 = safe_sub_func_int16_t_s_s(p_29.f0, 4))
    { 
        int64_t l_33 = 4L;
        l_33 = 0x5205300CL;
    }
    for (g_5 = 21; (g_5 == 25); ++g_5)
    { 
        int32_t l_60 = 0xACA8B146L;
        int32_t l_72 = 0xEFCF3958L;
        int32_t l_85 = 9L;
        int32_t l_86 = (-5L);
        int32_t l_87 = 0L;
        const uint16_t l_109 = 6UL;
        for (g_30.f0 = 0; (g_30.f0 < (-24)); g_30.f0 = safe_sub_func_uint16_t_u_u(g_30.f0, 4))
        { 
            int16_t l_44[2][4][1] = {{{2L},{0x5FF7L},{2L},{0x5FF7L}},{{2L},{0x5FF7L},{2L},{0x5FF7L}}};
            int32_t l_71[3][3][1];
            int32_t l_76 = 0x146F1888L;
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 3; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_71[i][j][k] = (-3L);
                }
            }
            g_38 = g_30;
            if ((safe_sub_func_uint32_t_u_u((l_41 &= 0x06D9E96BL), ((safe_sub_func_uint64_t_u_u((l_44[0][0][0] <= (p_29 , (+(safe_unary_minus_func_int64_t_s((g_38.f0 , 1L)))))), (-1L))) && g_2[0]))))
            { 
                g_48++;
                if (g_30.f0)
                    goto lbl_51;
                if (g_48)
                    break;
            }
            else
            { 
                uint32_t l_74[2][5][5] = {{{1UL,18446744073709551608UL,0x5BCD5918L,0x47E08A84L,0x47E08A84L},{0UL,0xF3A6950EL,0UL,1UL,0xF3A6950EL},{0x47E08A84L,18446744073709551614UL,1UL,0x47E08A84L,1UL},{0x2E3979D7L,0x2E3979D7L,18446744073709551606UL,0xF3A6950EL,0x338D581CL},{18446744073709551606UL,1UL,1UL,1UL,1UL}},{{0x338D581CL,0xD8B12ACFL,0UL,0x338D581CL,1UL},{18446744073709551608UL,1UL,0x5BCD5918L,1UL,18446744073709551614UL},{0x9B1000BAL,0UL,18446744073709551606UL,0xB4DB59FBL,0UL},{18446744073709551614UL,0x5BCD5918L,0x5BCD5918L,18446744073709551614UL,0xE27DFDEEL},{1UL,0xD8B12ACFL,0x2E3979D7L,0UL,0UL}}};
                int32_t l_75 = 0x34CEB039L;
                int i, j, k;
                g_77 = ((((p_29.f0 == (safe_sub_func_uint8_t_u_u(((((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((safe_div_func_int32_t_s_s((l_60 | (safe_rshift_func_int16_t_s_s((safe_mod_func_uint32_t_u_u(((((safe_div_func_uint16_t_u_u(((l_75 = (g_47 = (((safe_rshift_func_uint16_t_u_s(((((g_73 = (((safe_div_func_uint8_t_u_u(0xFFL, ((l_72 |= (l_71[2][2][0] = 18446744073709551609UL)) , l_71[2][2][0]))) , 1UL) , 18446744073709551614UL)) >= 0x147C038D03D8E66CLL) && p_29.f0) != l_60), p_29.f0)) , l_74[0][3][3]) | 0xA12B2FE0L))) , l_60), 0x17D3L)) <= l_44[0][3][0]) & l_76) > p_29.f0), l_41)), 6))), l_41)), 1)), 0xBAL)) > 251UL) != 0L) , p_29.f0), g_2[0]))) <= p_29.f0) & g_38.f0) == p_29.f0);
            }
            ++g_80;
        }
        g_88++;
        for (l_86 = 8; (l_86 < (-19)); --l_86)
        { 
            int32_t l_113 = 1L;
            union U1 l_118 = {-4L};
            int32_t l_135 = 0xAAB37417L;
            uint32_t l_136[3];
            int i;
            for (i = 0; i < 3; i++)
                l_136[i] = 0x64217F86L;
            if (((+(g_96++)) && (((((safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((l_72 = (0L && (((safe_lshift_func_uint8_t_u_u((0xDC9FF6DE5F43C719LL >= (safe_sub_func_uint64_t_u_u(((~(0x6EL != (((l_79 != 0UL) >= p_29.f0) && p_29.f0))) || 0x47558758L), p_29.f0))), g_5)) > p_29.f0) < g_47))), l_85)), p_29.f0)) <= p_29.f0) , l_85) || g_83) < 0xEF27L)))
            { 
                int32_t l_108 = 7L;
                int32_t l_112 = 1L;
                l_85 = (l_87 = ((((g_5 <= g_83) , 0x7676L) , (l_78 |= (g_84 ^= (p_29.f0 != l_79)))) , l_108));
                l_113 = ((g_84 < l_108) < (((l_109 <= (l_112 = ((safe_mod_func_int64_t_s_s(l_108, 0xE4F1A1E6DEAED54FLL)) ^ 1UL))) || p_29.f0) , g_5));
            }
            else
            { 
                uint8_t l_125[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_125[i] = 0x2BL;
                l_85 ^= ((safe_rshift_func_uint16_t_u_s(((safe_add_func_int64_t_s_s((l_118 , (safe_mul_func_uint16_t_u_u((g_48 && (safe_rshift_func_int16_t_s_s(0x0B8FL, 9))), ((safe_lshift_func_int16_t_s_s(l_41, 8)) & l_113)))), g_47)) || 0L), p_29.f0)) <= l_125[1]);
                g_77 = (safe_lshift_func_uint16_t_u_u(g_38.f0, ((safe_add_func_int64_t_s_s(((safe_lshift_func_uint16_t_u_s(p_29.f0, 5)) , (p_29.f0 , ((l_125[1] >= 4294967295UL) <= g_48))), g_77)) <= p_29.f0)));
                l_72 ^= (+0x2977FD266E85BCF7LL);
            }
            g_38 = p_29;
            l_136[0] = (safe_mod_func_uint8_t_u_u((l_135 = l_60), g_83));
        }
    }
    l_152 = ((safe_lshift_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((!g_2[0]), (l_153 = (((safe_sub_func_int16_t_s_s((l_78 = (safe_add_func_int32_t_s_s(p_29.f0, ((l_79 ^= (safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_s(l_41, 4)), 4))) >= (((safe_lshift_func_uint8_t_u_s(g_96, g_2[0])) , g_96) && l_152))))), p_29.f0)) ^ g_84) , 4294967295UL)))), 6)) & g_2[0]);
    return l_154;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_30.f0, "g_30.f0", print_hash_value);
    transparent_crc(g_38.f0, "g_38.f0", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_83, "g_83", print_hash_value);
    transparent_crc(g_84, "g_84", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    transparent_crc(g_164, "g_164", print_hash_value);
    transparent_crc(g_173, "g_173", print_hash_value);
    transparent_crc(g_174, "g_174", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
