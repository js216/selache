// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_b3dbb6ee.c --- cctest case csmith_b3dbb6ee (csmith seed 3017520878)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xdecc77dd */
/* @exp_ticks 0x10de */
/* @sim_err 8.60 */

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

// Options:   -s 3017520878 -o /tmp/csmith_gen_80p3r69g/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint64_t  f0;
   int32_t  f1;
   const uint32_t  f2;
   int32_t  f3;
};
#pragma pack(pop)

union U1 {
   int16_t  f0;
   uint64_t  f1;
   uint32_t  f2;
   uint32_t  f3;
};


static int32_t g_4 = (-7L);
static uint16_t g_5 = 65526UL;
static uint16_t g_41 = 0x05DEL;
static int16_t g_43 = 0x0C63L;
static int8_t g_44 = (-8L);
static int8_t g_45[2][5][5] = {{{0x8BL,0x17L,0x6BL,(-1L),(-1L)},{(-1L),0xBDL,(-1L),0xC0L,(-1L)},{0x8BL,(-1L),0x17L,0x17L,(-1L)},{0x91L,0xC0L,5L,0xC0L,0x91L},{(-1L),0x17L,0x17L,(-1L),0x8BL}},{{(-1L),0xC0L,(-1L),0xBDL,(-1L)},{(-1L),(-1L),0x6BL,0x17L,0x8BL},{0x91L,0xBDL,5L,0xBDL,0x91L},{0x8BL,0x17L,0x6BL,(-1L),(-1L)},{(-1L),0xBDL,(-1L),0xC0L,(-1L)}}};
static int32_t g_65 = (-5L);
static union U1 g_72 = {0x45D8L};
static uint32_t g_97 = 18446744073709551615UL;
static uint32_t g_101 = 0UL;
static int16_t g_125[2] = {1L,1L};
static uint8_t g_156 = 0x1AL;
static int16_t g_178[3] = {(-1L),(-1L),(-1L)};
static int64_t g_199[5] = {1L,1L,1L,1L,1L};
static int8_t g_200 = (-1L);
static uint32_t g_201 = 0xD5B360F5L;
static uint64_t g_217 = 0x74B80A73095CEBA1LL;
static uint32_t g_221 = 0UL;
static struct S0 g_233[1] = {{0x34DBD4EC956AC2A1LL,0x4F9DCC43L,0xE3176584L,-1L}};



static int16_t  func_1(void);
static struct S0  func_6(uint32_t  p_7);
static uint32_t  func_8(uint32_t  p_9, struct S0  p_10);
static int8_t  func_13(uint16_t  p_14, int32_t  p_15, int8_t  p_16, int32_t  p_17);




static int16_t  func_1(void)
{ 
    struct S0 l_11 = {0xFCF33F23E93D0B54LL,0x6B6FEB9EL,0xD60A2215L,-1L};
    g_233[0].f1 = (l_11.f1 = ((safe_mod_func_uint16_t_u_u((((g_5 = g_4) , ((func_6(func_8(g_4, l_11)) , l_11.f3) <= l_11.f3)) || 0x894AC38EL), 0xD198L)) <= 0x9994L));
    l_11.f3 ^= l_11.f1;
    return g_43;
}



static struct S0  func_6(uint32_t  p_7)
{ 
    uint32_t l_230[3];
    int32_t l_235[3];
    uint8_t l_248[5][3] = {{0x59L,0x6AL,0x59L},{1UL,1UL,1UL},{0x59L,0x6AL,0x59L},{1UL,1UL,1UL},{0x59L,0x6AL,0x59L}};
    struct S0 l_249 = {0UL,1L,0xB60E2ED7L,0xCDFA98FEL};
    int i, j;
    for (i = 0; i < 3; i++)
        l_230[i] = 0x455C9E55L;
    for (i = 0; i < 3; i++)
        l_235[i] = 0x5B6D4EF5L;
    if (p_7)
    { 
        uint8_t l_231 = 0x19L;
        int32_t l_232 = 0x76B94E3FL;
        l_232 = (((((p_7 ^ ((safe_rshift_func_int16_t_s_u(g_45[1][1][1], (g_41 |= p_7))) && ((((safe_mod_func_int64_t_s_s((safe_div_func_uint16_t_u_u(g_72.f0, l_230[1])), g_4)) & l_230[1]) || l_231) | 0x4CL))) == 0xCDL) >= p_7) || l_231) > p_7);
        for (l_231 = 0; (l_231 <= 1); l_231 += 1)
        { 
            int i;
            if (g_125[l_231])
                break;
            return g_233[0];
        }
        g_65 = 0xD1929A79L;
    }
    else
    { 
        uint32_t l_234 = 0xCC006860L;
        l_235[1] |= (l_234 = l_230[1]);
    }
    g_233[0].f3 = (safe_sub_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(((g_201 = (((safe_rshift_func_int16_t_s_s((0x8267L < (l_230[2] >= p_7)), 5)) ^ ((((safe_sub_func_int8_t_s_s(l_235[1], g_233[0].f1)) == 0L) & l_230[0]) & 4294967295UL)) >= 0xE4L)) > 4UL), 0)), p_7)), l_248[0][1]));
    return l_249;
}



static uint32_t  func_8(uint32_t  p_9, struct S0  p_10)
{ 
    uint8_t l_29 = 0x82L;
    int32_t l_34 = 0x03B5B0D6L;
    int32_t l_39 = (-1L);
    uint64_t l_40 = 0x9BB643C8F438361CLL;
    uint32_t l_42 = 0x1EAA473EL;
    int8_t l_46 = 0x6CL;
    uint32_t l_170 = 0xCCEB7EDCL;
    union U1 l_198 = {1L};
    int32_t l_214 = 0x6FAEEADDL;
    int32_t l_215 = 0x9D6D4906L;
    int32_t l_216 = 0x9C682F6DL;
    if (((!(func_13(((safe_mul_func_uint8_t_u_u(p_10.f3, (g_45[1][1][1] |= ((((((g_44 = (safe_rshift_func_int8_t_s_s((safe_unary_minus_func_uint8_t_u((((0xE291920BL & (((safe_mod_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u((g_43 = ((l_29--) <= ((l_42 = ((p_9 = ((l_39 = ((safe_div_func_int32_t_s_s((p_10.f1 = (l_34 || (safe_sub_func_int32_t_s_s((((safe_mul_func_uint16_t_u_u((l_34 = p_10.f0), g_4)) | l_39) || p_9), 0x44C9CADCL)))), l_40)) ^ g_41)) && g_5)) ^ l_40)) != p_10.f0))), g_41)), p_10.f3)) , (-1L)) && p_9)) <= p_10.f2) , l_39))), 3))) < g_5) , 0UL) , 9L) > l_40) <= 0x7647CF2842C5ACC8LL)))) >= g_41), g_5, p_10.f3, l_46) || 1L)) ^ p_10.f0))
    { 
        int32_t l_157 = 0x4B7B0D79L;
        struct S0 l_173 = {1UL,0x7010F87BL,4294967294UL,0L};
        if ((g_45[1][1][1] && ((l_157 , (safe_rshift_func_uint16_t_u_u(g_65, g_45[0][0][0]))) ^ 0x4AL)))
        { 
            struct S0 l_181 = {18446744073709551615UL,0xC0090DE9L,0x574A338BL,1L};
            for (g_156 = 0; (g_156 <= 1); g_156 += 1)
            { 
                l_173.f3 = (((safe_rshift_func_uint8_t_u_u(p_9, p_10.f3)) == ((((safe_mod_func_int16_t_s_s((safe_add_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u((l_170++), (l_173 , (g_178[2] |= (safe_lshift_func_int16_t_s_u((safe_sub_func_int32_t_s_s((-9L), l_173.f3)), 0)))))), g_43)), p_10.f0)) || g_156) || 0UL) || 0x70539346L)) || 0x40L);
                if (g_5)
                    break;
            }
            if ((((safe_lshift_func_uint16_t_u_s((l_181 , ((p_10.f0 & ((safe_rshift_func_uint8_t_u_u((((g_178[2] ^ (l_173.f1 = ((safe_div_func_int64_t_s_s(g_101, p_10.f2)) < (-1L)))) & p_10.f2) < g_43), 2)) >= g_125[0])) > p_9)), l_157)) < l_173.f2) && l_173.f1))
            { 
                uint16_t l_196 = 0xB9F7L;
                int32_t l_197 = 0x4A0073B9L;
                p_10.f3 = ((((g_72 , ((l_198 = (((safe_mul_func_int8_t_s_s(((l_197 = (((safe_mod_func_int64_t_s_s((1UL >= (safe_add_func_int64_t_s_s((((safe_mod_func_uint16_t_u_u((p_10.f0 | (((safe_add_func_uint32_t_u_u((l_173.f1 = (g_178[2] && p_10.f3)), l_181.f0)) & 0x92L) , 0UL)), 0x690FL)) | g_45[0][2][1]) , p_10.f3), 4L))), l_181.f2)) ^ l_196) > 0x2EFA27BBL)) | l_181.f3), p_10.f3)) == 0xACE0L) , g_72)) , 3UL)) > p_10.f3) | p_10.f0) <= p_10.f1);
            }
            else
            { 
                --g_201;
                p_10.f3 |= (p_10.f1 != l_157);
            }
        }
        else
        { 
            for (g_72.f3 = (-16); (g_72.f3 == 48); g_72.f3 = safe_add_func_int8_t_s_s(g_72.f3, 1))
            { 
                int32_t l_210 = 0x863D54A8L;
                p_10.f1 = (((safe_div_func_uint32_t_u_u(l_34, (8L ^ (0xB038L < (--g_5))))) & ((l_210 <= (-3L)) | 0L)) > 0x9E1711807826B081LL);
                if (l_157)
                    break;
                return p_10.f0;
            }
        }
    }
    else
    { 
        int32_t l_213 = 1L;
        int32_t l_220 = 9L;
        g_217++;
        g_221++;
    }
    for (p_10.f1 = 0; (p_10.f1 <= 4); p_10.f1 += 1)
    { 
        int i;
        return g_199[p_10.f1];
    }
    return p_10.f0;
}



static int8_t  func_13(uint16_t  p_14, int32_t  p_15, int8_t  p_16, int32_t  p_17)
{ 
    uint8_t l_66 = 0xD6L;
    int32_t l_83 = 0xD73FCFB2L;
    uint16_t l_142 = 0xCA9BL;
    for (g_41 = 0; (g_41 <= 1); g_41 += 1)
    { 
        const int64_t l_47 = 0L;
        struct S0 l_58 = {0x992CE4CA00AF4084LL,0x7CB2C1D3L,1UL,0x4A7464C6L};
        const int32_t l_59 = 3L;
        int32_t l_60 = 0xA37A5474L;
        int64_t l_64[2][5][3] = {{{0L,0x9C2C51C80F86AEFBLL,5L},{(-1L),(-1L),5L},{0x9C2C51C80F86AEFBLL,0L,0xCBFC796D6318E2BBLL},{0L,(-1L),0L},{0L,0x9C2C51C80F86AEFBLL,(-1L)}},{{0x9C2C51C80F86AEFBLL,0L,0L},{(-1L),0L,0xCBFC796D6318E2BBLL},{0L,0x9C2C51C80F86AEFBLL,5L},{(-1L),(-1L),5L},{0x9C2C51C80F86AEFBLL,0L,0xCBFC796D6318E2BBLL}}};
        int i, j, k;
        if (((l_47 , (safe_rshift_func_uint8_t_u_u(g_45[1][1][1], (safe_rshift_func_uint16_t_u_s((!(l_60 &= ((safe_rshift_func_int16_t_s_u((((safe_add_func_int16_t_s_s(g_41, ((safe_unary_minus_func_uint32_t_u(((l_58 , l_59) || g_45[1][1][1]))) == p_17))) > g_45[1][3][3]) , 0x821FL), p_17)) ^ g_44))), 14))))) ^ (-7L)))
        { 
            uint32_t l_61 = 2UL;
            ++l_61;
            for (l_58.f0 = 0; (l_58.f0 <= 1); l_58.f0 += 1)
            { 
                uint8_t l_69 = 0xAEL;
                ++l_66;
                if (l_66)
                    continue;
                return l_69;
            }
            g_65 = ((safe_lshift_func_uint8_t_u_u(0x34L, 2)) > (g_72 , ((safe_lshift_func_uint8_t_u_s((safe_sub_func_uint8_t_u_u((((safe_sub_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u((l_58.f1 = ((p_16 <= 0UL) != g_5)), g_65)), 0x120E7A9F478261C1LL)) != p_17) == 6UL), 255UL)), g_44)) | 0x792BF48DL)));
        }
        else
        { 
            uint8_t l_90 = 252UL;
            uint16_t l_93 = 0x50F4L;
            if ((safe_lshift_func_int8_t_s_u(g_4, l_66)))
            { 
                const uint16_t l_94[2] = {0xE287L,0xE287L};
                int i;
                l_83 ^= ((g_5 = g_5) > g_65);
                l_83 |= ((safe_mul_func_uint8_t_u_u(((safe_mul_func_int8_t_s_s((safe_div_func_int64_t_s_s(0xCBAC114349BA4104LL, g_45[1][0][4])), l_90)) , ((safe_add_func_int16_t_s_s((((0xC44AE9DA5FDE22B7LL <= l_60) == 0xAA494CAAL) | l_93), g_45[1][1][1])) , l_94[1])), l_47)) & 0xC255F5DB90C34EF3LL);
            }
            else
            { 
                int32_t l_100[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_100[i] = 0x97785040L;
                g_65 = (p_17 != (safe_add_func_int16_t_s_s(g_97, (safe_div_func_int32_t_s_s((g_44 > (8L & l_100[0])), 4294967295UL)))));
                --g_101;
                g_65 = ((l_83 = (((safe_mul_func_int8_t_s_s((((l_93 , ((!(g_72.f3 = (p_17 | ((safe_add_func_int64_t_s_s((g_101 < ((((safe_sub_func_int64_t_s_s((safe_unary_minus_func_uint32_t_u(0x5289450AL)), 0xFC5DF5A5DA86A191LL)) > l_100[0]) <= l_66) != 0x563FL)), 0x673F556C05CDAFBELL)) || l_59)))) < 0xD59534E3A6584858LL)) > g_44) && p_16), g_97)) , l_83) != p_16)) < 0xEF0A2812A6D49457LL);
            }
            p_15 = (safe_unary_minus_func_uint32_t_u(((g_125[1] = (246UL != (((safe_div_func_int8_t_s_s(((safe_mod_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s(0x028AL, ((safe_rshift_func_int16_t_s_s((safe_lshift_func_int16_t_s_u(p_16, (safe_mod_func_uint16_t_u_u(4UL, 5L)))), g_65)) >= g_44))), 0x6B52L)) >= g_44), p_16)) ^ g_4) | g_44))) && p_15)));
        }
        l_83 |= ((((safe_lshift_func_uint16_t_u_u((((g_44 , p_15) ^ (safe_div_func_int32_t_s_s((g_65 = ((safe_rshift_func_int16_t_s_s((((safe_rshift_func_uint16_t_u_u((g_5 = g_72.f0), 5)) || (safe_sub_func_int32_t_s_s((((safe_mul_func_uint16_t_u_u((safe_div_func_int32_t_s_s((safe_lshift_func_int8_t_s_u(p_15, 7)), l_142)), g_44)) & (-7L)) || p_17), 0xFD28FE82L))) >= 0xB561CB1BBB9F26E7LL), 14)) <= g_4)), l_58.f3))) | g_45[0][0][3]), 7)) != l_58.f0) && g_125[1]) <= 1L);
        for (g_72.f1 = 0; (g_72.f1 <= 1); g_72.f1 += 1)
        { 
            for (g_97 = 0; (g_97 <= 1); g_97 += 1)
            { 
                int i, j, k;
                return g_45[g_97][g_97][(g_97 + 1)];
            }
            for (l_58.f1 = 0; (l_58.f1 <= 1); l_58.f1 += 1)
            { 
                int i, j, k;
                p_15 = (p_17 <= (safe_div_func_uint8_t_u_u(1UL, (g_45[g_41][g_41][(g_72.f1 + 2)] |= g_101))));
            }
        }
    }
    g_65 = ((safe_mul_func_uint8_t_u_u(((((safe_mod_func_uint32_t_u_u((safe_add_func_uint16_t_u_u(((safe_sub_func_int64_t_s_s(l_66, (((0xA05EL <= (safe_unary_minus_func_uint32_t_u((0x136BL & (safe_lshift_func_uint8_t_u_u(g_101, g_44)))))) > 0xDCF833B27F04C0B5LL) <= p_17))) ^ l_83), l_83)), 0x4F3BA64CL)) > 0L) > 0x0FL) , l_66), l_142)) ^ l_142);
    return g_156;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_45[i][j][k], "g_45[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_72.f0, "g_72.f0", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_125[i], "g_125[i]", print_hash_value);

    }
    transparent_crc(g_156, "g_156", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_178[i], "g_178[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_199[i], "g_199[i]", print_hash_value);

    }
    transparent_crc(g_200, "g_200", print_hash_value);
    transparent_crc(g_201, "g_201", print_hash_value);
    transparent_crc(g_217, "g_217", print_hash_value);
    transparent_crc(g_221, "g_221", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_233[i].f0, "g_233[i].f0", print_hash_value);
        transparent_crc(g_233[i].f1, "g_233[i].f1", print_hash_value);
        transparent_crc(g_233[i].f2, "g_233[i].f2", print_hash_value);
        transparent_crc(g_233[i].f3, "g_233[i].f3", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
