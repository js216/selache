// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e927fb32.c --- cctest case csmith_e927fb32 (csmith seed 3911711538)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xdce117e9 */
/* @exp_ticks 0xfdb */
/* @sim_err 4.75 */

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

// Options:   -s 3911711538 -o /tmp/csmith_gen_nkur0ne1/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint32_t  f0;
   int8_t  f1;
   uint8_t  f2;
   int8_t  f3;
};
#pragma pack(pop)

union U1 {
   struct S0  f0;
   int64_t  f1;
   struct S0  f2;
};

union U2 {
   uint32_t  f0;
   int32_t  f1;
};


static int8_t g_19 = 1L;
static struct S0 g_20 = {18446744073709551610UL,0x0FL,0UL,0xC5L};
static int32_t g_24 = 0xE2B79DC8L;
static int16_t g_43[1] = {0x4846L};
static uint32_t g_55 = 4294967295UL;
static uint32_t g_67 = 0x1B0F05BAL;
static int16_t g_68 = 0x67BEL;
static int64_t g_80[5] = {4L,4L,4L,4L,4L};
static uint16_t g_84 = 1UL;
static uint64_t g_119 = 0UL;
static union U2 g_123 = {1UL};
static struct S0 g_124 = {0xEFFBF5E0L,0xC0L,252UL,0L};
static int32_t g_151 = 0xE613B00EL;
static int32_t g_183 = 0L;
static int16_t g_184 = (-6L);
static uint32_t g_185[1] = {0x15659CF5L};
static const int8_t g_205 = 0L;
static union U1 g_221 = {{0x0A8A3908L,0xB1L,0x39L,-1L}};
static uint64_t g_241 = 0x90D36859830C1190LL;
static int32_t g_242 = (-1L);



static uint32_t  func_1(void);
static uint64_t  func_2(int8_t  p_3);
static int16_t  func_6(uint32_t  p_7, struct S0  p_8, union U2  p_9, uint64_t  p_10);
static union U2  func_11(uint64_t  p_12, struct S0  p_13);




static uint32_t  func_1(void)
{ 
    int32_t l_16 = 0x4F88039DL;
    union U2 l_125[2] = {{0xB57A5127L},{0xB57A5127L}};
    int i;
    l_125[0].f1 = (g_242 |= ((g_241 &= func_2((safe_mul_func_int16_t_s_s(func_6((((func_11((safe_lshift_func_uint16_t_u_u((0x35L >= ((l_16 & (l_16 , (safe_mul_func_uint16_t_u_u(g_19, l_16)))) >= g_19)), 10)), g_20) , g_123) , g_20.f3) , g_20.f1), g_124, l_125[0], g_123.f1), 4UL)))) , l_125[0].f0));
    g_123.f1 = (251UL & ((safe_div_func_uint32_t_u_u((g_80[2] ^ 0x619C65A0L), 1UL)) <= l_16));
    return g_124.f3;
}



static uint64_t  func_2(int8_t  p_3)
{ 
    uint16_t l_159 = 0x572EL;
    int32_t l_164[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
    uint16_t l_174 = 1UL;
    int32_t l_194 = 0L;
    int16_t l_240 = (-6L);
    int i;
lbl_175:
    for (g_151 = 0; (g_151 >= (-24)); g_151 = safe_sub_func_int16_t_s_s(g_151, 1))
    { 
        int32_t l_160 = 0L;
        uint32_t l_161[1][1][5];
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 5; k++)
                    l_161[i][j][k] = 0x1B7E967EL;
            }
        }
        g_123.f1 = l_159;
        l_160 = 2L;
        l_161[0][0][0]--;
    }
    l_164[1] = (g_151 > (g_55--));
    if ((!(safe_mod_func_uint32_t_u_u((((((g_20.f2 > l_164[0]) , ((safe_sub_func_uint32_t_u_u(p_3, ((safe_lshift_func_uint8_t_u_u(((l_164[0] , l_164[0]) == l_174), g_80[2])) && 4294967295UL))) ^ l_164[0])) ^ 1UL) || g_20.f0) <= 0x9ED61E28L), p_3))))
    { 
        if (g_20.f2)
            goto lbl_175;
    }
    else
    { 
        int16_t l_195 = 0x59C1L;
        int32_t l_196 = 0x73B1A022L;
        int32_t l_207 = 0xA80779CCL;
        for (g_151 = (-13); (g_151 > (-27)); g_151--)
        { 
            uint64_t l_179 = 0UL;
            int32_t l_182[3][1];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_182[i][j] = 7L;
            }
            for (g_124.f3 = 0; (g_124.f3 <= 0); g_124.f3 += 1)
            { 
                int32_t l_178 = 0x9DDE6059L;
                int i;
                l_179++;
                if (g_43[g_124.f3])
                    continue;
                ++g_185[0];
            }
        }
        if ((g_183 = (g_123.f1 = (g_151 = p_3))))
        { 
            g_183 = (p_3 || ((safe_sub_func_int32_t_s_s((g_151 = (((g_20.f2 <= (safe_add_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s(p_3, 5)), (g_185[0] != 1L)))) & 18446744073709551615UL) < 251UL)), p_3)) <= p_3));
        }
        else
        { 
            return p_3;
        }
        if (((((((l_196 = ((((0xBAC05BC8A6248362LL & 1UL) == (g_80[2] && (g_80[2] &= ((g_123.f0 = (((g_151 | l_194) || l_195) <= g_123.f0)) && l_195)))) , 0x1EA8A685L) , p_3)) != 0x7943L) > l_164[2]) || l_195) || g_67) <= p_3))
        { 
            int32_t l_197[1][4][5] = {{{(-2L),0x68449CD7L,0x68449CD7L,(-2L),0xA7402C09L},{(-2L),(-4L),(-6L),(-6L),(-4L)},{0xA7402C09L,0x68449CD7L,(-6L),1L,1L},{0x68449CD7L,0xA7402C09L,0x68449CD7L,(-6L),1L}}};
            int i, j, k;
            return l_197[0][3][1];
        }
        else
        { 
            uint16_t l_200 = 0UL;
            int32_t l_206[5] = {1L,1L,1L,1L,1L};
            int8_t l_238 = 0x17L;
            int32_t l_239 = (-1L);
            int i;
            l_207 &= ((((l_206[1] |= (safe_mul_func_int8_t_s_s(0x01L, (((((((g_80[3] >= l_200) || (safe_div_func_int64_t_s_s((((safe_add_func_int8_t_s_s(((0UL | 65535UL) >= g_124.f2), l_196)) < p_3) && l_200), l_196))) == g_205) == l_200) || 65529UL) > l_200) != l_164[0])))) == p_3) , g_123.f1) && 5L);
            for (l_200 = 0; (l_200 != 20); l_200 = safe_add_func_uint16_t_u_u(l_200, 5))
            { 
                uint16_t l_218 = 0xE418L;
                l_196 = p_3;
                l_196 &= ((g_184 = (safe_mod_func_int64_t_s_s((safe_rshift_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u((l_218 || ((safe_div_func_int64_t_s_s(0L, (g_221 , (safe_mod_func_int16_t_s_s(((l_239 = ((safe_rshift_func_int16_t_s_s((((safe_add_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_s((safe_rshift_func_int16_t_s_s(((((l_164[0] = (safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u(g_205, g_221.f0.f2)), p_3))) < p_3) != l_200) ^ 0x0EADL), g_119)), 15)) && 0UL), 0L)) >= l_238) , (-1L)), 2)) > g_123.f1)) > p_3), l_159))))) && l_174)), 0x3848L)), 3)) | 4294967291UL), l_206[1])), (-8L)))) || p_3);
                if (l_240)
                    break;
            }
            g_123.f1 |= (g_24 < l_206[1]);
        }
    }
    return l_194;
}



static int16_t  func_6(uint32_t  p_7, struct S0  p_8, union U2  p_9, uint64_t  p_10)
{ 
    int64_t l_136 = 0xB1DFB687184D5588LL;
    int32_t l_137 = 0x44EAF9A5L;
    int32_t l_144 = (-1L);
    uint64_t l_149 = 1UL;
    int8_t l_150 = 8L;
    int32_t l_152 = 0xF86215D6L;
    int32_t l_153 = 0x2BCE0AEDL;
    uint16_t l_154 = 0x3113L;
    l_137 = ((-1L) != (((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u(0xF9L, (((safe_div_func_int64_t_s_s((safe_add_func_int64_t_s_s(0x6D738FFA6F56A42CLL, (l_136 == 0xF550CB7CL))), l_137)) <= 0xF4C6C2C3L) , p_8.f3))), p_9.f0)), l_137)) <= p_10) && g_20.f3));
    l_150 = (safe_div_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_u(((((((safe_lshift_func_uint16_t_u_s((g_84 = (((((l_144 |= g_68) , (9L < ((safe_mul_func_int8_t_s_s(p_8.f0, ((((g_123.f1 = (l_137 ^= ((safe_mul_func_int16_t_s_s(((l_144 < g_20.f0) && p_9.f1), p_9.f0)) , p_10))) && g_67) == l_144) < l_144))) > g_55))) <= l_136) , p_9) , l_149)), l_149)) == 1L) && 65534UL) <= g_20.f2) ^ g_20.f3) ^ p_9.f1), l_149)), l_136));
    l_154--;
    return g_124.f1;
}



static union U2  func_11(uint64_t  p_12, struct S0  p_13)
{ 
    struct S0 l_42 = {18446744073709551615UL,0L,250UL,5L};
    int32_t l_44[1];
    uint32_t l_92 = 0x962F93B9L;
    const union U1 l_94 = {{0x62F179D1L,0L,8UL,0x4EL}};
    int32_t l_116[3][5] = {{1L,1L,1L,1L,1L},{0x845225C7L,0x845225C7L,0x845225C7L,0x845225C7L,0x845225C7L},{1L,1L,1L,1L,1L}};
    int16_t l_118 = (-2L);
    union U2 l_122[1] = {{0x333429DDL}};
    int i, j;
    for (i = 0; i < 1; i++)
        l_44[i] = 1L;
    for (g_20.f1 = 0; (g_20.f1 == (-7)); g_20.f1--)
    { 
        int16_t l_23 = 1L;
        int32_t l_25[3];
        uint16_t l_79 = 0x75E0L;
        int i;
        for (i = 0; i < 3; i++)
            l_25[i] = 0xD1D2A6F9L;
        l_23 = g_20.f2;
        l_25[2] |= (g_24 = 0L);
        for (g_24 = 0; (g_24 > 16); g_24 = safe_add_func_uint8_t_u_u(g_24, 3))
        { 
            int32_t l_83 = 1L;
            if ((l_44[0] = (safe_mod_func_uint32_t_u_u((((safe_sub_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(((l_25[2] = (-10L)) <= ((g_43[0] &= (g_20.f1 > ((safe_mod_func_int8_t_s_s(g_20.f2, (safe_lshift_func_int8_t_s_u((safe_add_func_int8_t_s_s((safe_mul_func_uint16_t_u_u(((l_42 , (-7L)) && 0xDA25L), g_19)), 251UL)), 6)))) == p_13.f2))) < 0xD58E56A9L)), 13)), l_23)) , g_20.f2) == p_13.f3), 0xCC702B5BL))))
            { 
                int32_t l_64 = 0x13BCE866L;
                l_25[2] = (((255UL != (((safe_sub_func_int16_t_s_s(g_43[0], (safe_mul_func_int16_t_s_s((safe_mod_func_int8_t_s_s((g_20.f0 > (safe_div_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s(0xC6L, p_12)) < g_20.f3), g_24))), 253UL)), 0x525AL)))) & g_20.f0) ^ p_13.f0)) >= g_43[0]) > p_12);
                g_67 = ((++g_55) , ((((safe_unary_minus_func_uint16_t_u((safe_mul_func_uint16_t_u_u((((((0x4BL < (+(1L >= (l_44[0] |= (((safe_lshift_func_int16_t_s_s((((((l_64 ^= p_13.f0) || (safe_mul_func_int16_t_s_s(((((p_13.f1 | l_64) <= g_43[0]) || g_20.f2) != 0x7D8654EFD0E68AC3LL), 9L))) < g_20.f1) , 0x53869515L) >= l_23), 6)) && g_43[0]) , g_19))))) <= 0UL) > g_20.f1) >= p_13.f1) <= g_20.f2), g_20.f1)))) > (-3L)) | g_20.f0) && 1UL));
                g_68 = l_25[0];
            }
            else
            { 
                uint32_t l_69 = 1UL;
                l_69 = g_20.f0;
                g_80[2] ^= (8L < (!((safe_lshift_func_int8_t_s_s((safe_add_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_div_func_int8_t_s_s((-1L), (l_79 = g_68))), (p_13.f3 = p_12))), p_13.f1)), g_20.f2)) , p_13.f0)));
            }
            for (p_13.f1 = 24; (p_13.f1 != 4); --p_13.f1)
            { 
                if (l_83)
                    break;
            }
            for (l_23 = 2; (l_23 >= 0); l_23 -= 1)
            { 
                --g_84;
            }
        }
    }
    if (((safe_div_func_int16_t_s_s((+4294967295UL), (safe_add_func_uint8_t_u_u((l_92 & ((((~(l_94 , ((safe_div_func_int32_t_s_s(0x040CCA84L, 0xD406D4EBL)) || g_20.f3))) && 8L) || 0UL) == 0x839EF24CL)), 0xCCL)))) || 0xEA944068L))
    { 
        uint16_t l_105 = 0UL;
        uint32_t l_106 = 18446744073709551608UL;
        int32_t l_107 = 0xAF2E2092L;
        l_44[0] = ((safe_mul_func_int8_t_s_s((safe_mod_func_int16_t_s_s((p_13.f0 , (l_105 = (safe_div_func_uint8_t_u_u(((safe_add_func_uint8_t_u_u(((p_13.f0 <= p_13.f1) , (p_12 != 0UL)), g_20.f3)) != 0x3265E09581AD2EC9LL), 0x74L)))), g_68)), p_13.f0)) && l_106);
        l_107 = (l_44[0] |= 7L);
        for (g_20.f3 = 0; (g_20.f3 > 14); ++g_20.f3)
        { 
            uint32_t l_115 = 0x83F02998L;
            if (g_43[0])
                break;
            l_116[2][1] &= (safe_div_func_int64_t_s_s(((safe_mul_func_int64_t_s_s((safe_unary_minus_func_int32_t_s(g_24)), (g_80[3] < (l_44[0] > ((l_115 = 65535UL) == p_13.f2))))) | 9UL), l_105));
            l_44[0] &= (~0x95F895E3L);
        }
    }
    else
    { 
        --g_119;
    }
    return l_122[0];
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_20.f0, "g_20.f0", print_hash_value);
    transparent_crc(g_20.f1, "g_20.f1", print_hash_value);
    transparent_crc(g_20.f2, "g_20.f2", print_hash_value);
    transparent_crc(g_20.f3, "g_20.f3", print_hash_value);
    transparent_crc(g_24, "g_24", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_43[i], "g_43[i]", print_hash_value);

    }
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_67, "g_67", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_80[i], "g_80[i]", print_hash_value);

    }
    transparent_crc(g_84, "g_84", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_123.f0, "g_123.f0", print_hash_value);
    transparent_crc(g_123.f1, "g_123.f1", print_hash_value);
    transparent_crc(g_124.f0, "g_124.f0", print_hash_value);
    transparent_crc(g_124.f1, "g_124.f1", print_hash_value);
    transparent_crc(g_124.f2, "g_124.f2", print_hash_value);
    transparent_crc(g_124.f3, "g_124.f3", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_183, "g_183", print_hash_value);
    transparent_crc(g_184, "g_184", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_185[i], "g_185[i]", print_hash_value);

    }
    transparent_crc(g_205, "g_205", print_hash_value);
    transparent_crc(g_221.f0.f0, "g_221.f0.f0", print_hash_value);
    transparent_crc(g_221.f0.f1, "g_221.f0.f1", print_hash_value);
    transparent_crc(g_221.f0.f2, "g_221.f0.f2", print_hash_value);
    transparent_crc(g_221.f0.f3, "g_221.f0.f3", print_hash_value);
    transparent_crc(g_221.f2.f0, "g_221.f2.f0", print_hash_value);
    transparent_crc(g_221.f2.f1, "g_221.f2.f1", print_hash_value);
    transparent_crc(g_221.f2.f2, "g_221.f2.f2", print_hash_value);
    transparent_crc(g_221.f2.f3, "g_221.f2.f3", print_hash_value);
    transparent_crc(g_241, "g_241", print_hash_value);
    transparent_crc(g_242, "g_242", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
