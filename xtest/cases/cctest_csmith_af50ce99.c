// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_af50ce99.c --- cctest case csmith_af50ce99 (csmith seed 2941308569)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xbc1bfa32 */
/* @exp_ticks 0x2073 */
/* @sim_err 1.67 */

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

// Options:   -s 2941308569 -o /tmp/csmith_gen_n5huh_ol/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   const int8_t  f1;
   int64_t  f2;
   uint64_t  f3;
   uint8_t  f4;
   int32_t  f5;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   const uint8_t  f0;
};
#pragma pack(pop)

struct S2 {
   uint8_t  f0;
   uint32_t  f1;
   const uint32_t  f2;
   int64_t  f3;
   struct S1  f4;
};

union U3 {
   struct S2  f0;
};


static int32_t g_2 = 1L;
static struct S0 g_18[2][5] = {{{1L,0xF4L,0x9A023703ACB6D64BLL,0xA99DA972737AE9F9LL,2UL,-10L},{0x659BAAA4L,-1L,-1L,7UL,1UL,0xA1033631L},{-1L,-4L,0x95E04A276AC116E0LL,9UL,0xE4L,0x20077FEFL},{-1L,-4L,0x95E04A276AC116E0LL,9UL,0xE4L,0x20077FEFL},{0x659BAAA4L,-1L,-1L,7UL,1UL,0xA1033631L}},{{1L,0xF4L,0x9A023703ACB6D64BLL,0xA99DA972737AE9F9LL,2UL,-10L},{0x659BAAA4L,-1L,-1L,7UL,1UL,0xA1033631L},{-1L,-4L,0x95E04A276AC116E0LL,9UL,0xE4L,0x20077FEFL},{-1L,-4L,0x95E04A276AC116E0LL,9UL,0xE4L,0x20077FEFL},{0x659BAAA4L,-1L,-1L,7UL,1UL,0xA1033631L}}};
static const union U3 g_31[5] = {{{0xEBL,3UL,0x916FF7DDL,-9L,{1UL}}},{{0xEBL,3UL,0x916FF7DDL,-9L,{1UL}}},{{0xEBL,3UL,0x916FF7DDL,-9L,{1UL}}},{{0xEBL,3UL,0x916FF7DDL,-9L,{1UL}}},{{0xEBL,3UL,0x916FF7DDL,-9L,{1UL}}}};
static int32_t g_75[2][1] = {{0x7D142722L},{0x7D142722L}};
static int8_t g_76 = 0L;
static uint16_t g_78 = 1UL;
static int64_t g_114 = 0xE0C72D929A3F8350LL;
static uint64_t g_120[3] = {0x019E490029EFAAE2LL,0x019E490029EFAAE2LL,0x019E490029EFAAE2LL};
static int32_t g_128 = 0xF6FDFC4DL;
static int32_t g_129[5] = {0x369350C0L,0x369350C0L,0x369350C0L,0x369350C0L,0x369350C0L};
static uint32_t g_132 = 9UL;
static int32_t g_152 = (-1L);



static uint64_t  func_1(void);
static int16_t  func_7(uint16_t  p_8, uint16_t  p_9, int8_t  p_10);
static int32_t  func_16(struct S0  p_17);
static struct S0  func_21(int32_t  p_22, struct S2  p_23, const int32_t  p_24);




static uint64_t  func_1(void)
{ 
    int32_t l_11 = (-1L);
    uint16_t l_157 = 0UL;
    int32_t l_162[3];
    uint64_t l_180 = 0x18E3F2653F484CDFLL;
    int i;
    for (i = 0; i < 3; i++)
        l_162[i] = (-1L);
    for (g_2 = 7; (g_2 > (-8)); --g_2)
    { 
        const int32_t l_151 = 0x0C7F5238L;
        g_152 &= (safe_rshift_func_int8_t_s_u(((g_129[4] = (func_7(((l_11 != 0xB8E9L) != ((safe_div_func_int8_t_s_s(((safe_div_func_int64_t_s_s((-2L), (0xFFF12F3CL || g_2))) >= l_11), g_2)) != (-7L))), l_11, l_11) | l_151)) != l_11), l_151));
        for (g_114 = 13; (g_114 == 25); g_114 = safe_add_func_int64_t_s_s(g_114, 9))
        { 
            g_152 = (safe_rshift_func_uint8_t_u_u((g_18[0][4].f4 = g_120[1]), 5));
            l_157--;
            return g_31[0].f0.f4.f0;
        }
    }
    g_128 = ((g_78 ^ (safe_lshift_func_int8_t_s_u((l_162[1] = l_11), 1))) < (safe_add_func_uint64_t_u_u((safe_sub_func_int16_t_s_s(((((g_18[0][4].f0 = ((l_11 && g_128) >= l_11)) || g_18[0][4].f4) > 0x50E07B2AL) <= l_157), 0xFA5EL)), g_76)));
    for (l_157 = 18; (l_157 <= 37); l_157 = safe_add_func_int8_t_s_s(l_157, 2))
    { 
        uint16_t l_177 = 0xBCE6L;
        int32_t l_181 = (-5L);
        int64_t l_183 = (-1L);
        if ((((safe_mul_func_int16_t_s_s((safe_div_func_int8_t_s_s((safe_lshift_func_int8_t_s_s(0xD3L, 2)), (((l_162[0] |= (safe_mod_func_int8_t_s_s((8L > l_177), (safe_sub_func_int64_t_s_s(((g_31[0].f0.f4.f0 , 2UL) != l_11), l_177))))) > (-1L)) , g_78))), l_180)) ^ l_180) <= g_31[0].f0.f4.f0))
        { 
            int16_t l_182 = 0xF82CL;
            int32_t l_184 = 0x2C106F47L;
            l_181 |= g_18[0][4].f4;
            l_184 = (((l_182 == (g_18[0][4].f2 | (l_162[0] = 0x7FE7L))) != ((((l_181 = l_177) > 1UL) != l_183) <= (-1L))) > l_182);
            for (l_184 = 0; (l_184 != (-14)); l_184 = safe_sub_func_uint16_t_u_u(l_184, 7))
            { 
                g_129[2] = (safe_rshift_func_int8_t_s_u(g_18[0][4].f2, 7));
                l_162[1] |= (-1L);
            }
        }
        else
        { 
            uint32_t l_189[5][3][5] = {{{1UL,18446744073709551612UL,0UL,18446744073709551612UL,1UL},{0xDCE2F2AAL,18446744073709551611UL,0xB0985F9BL,18446744073709551614UL,18446744073709551611UL},{1UL,2UL,0xB7CBDB25L,0x9F5654A6L,7UL}},{{18446744073709551613UL,18446744073709551615UL,1UL,18446744073709551611UL,18446744073709551611UL},{0x25D2CA80L,2UL,2UL,18446744073709551615UL,0xB7CBDB25L},{0xDCE2F2AAL,1UL,1UL,0xDCE2F2AAL,1UL}},{{0x25D2CA80L,2UL,0x1F50AE74L,2UL,7UL},{18446744073709551613UL,18446744073709551614UL,1UL,1UL,18446744073709551614UL},{7UL,8UL,2UL,3UL,5UL}},{{0xB0985F9BL,18446744073709551614UL,18446744073709551611UL,18446744073709551614UL,0xB0985F9BL},{2UL,2UL,0UL,18446744073709551615UL,0x25D2CA80L},{0xB0985F9BL,1UL,1UL,0xB0985F9BL,1UL}},{{7UL,2UL,0x1F50AE74L,2UL,0x25D2CA80L},{18446744073709551613UL,0xB0985F9BL,18446744073709551613UL,1UL,0xB0985F9BL},{0x25D2CA80L,8UL,5UL,2UL,5UL}}};
            int i, j, k;
            g_2 = (0x01A1L && l_181);
            for (g_128 = 0; (g_128 <= 0); g_128 += 1)
            { 
                int i;
                --l_189[2][0][0];
            }
            if (g_75[0][0])
                break;
        }
    }
    return l_157;
}



static int16_t  func_7(uint16_t  p_8, uint16_t  p_9, int8_t  p_10)
{ 
    struct S0 l_20 = {0xE8AFF65CL,0x17L,0x927DB40437E10320LL,0xA2C160EC253D5AB8LL,0x3EL,0L};
    int32_t l_130 = 0x434AC264L;
    int32_t l_131 = 0x96F3BD68L;
    union U3 l_148[3] = {{{252UL,0x2808CFBFL,0x5D4ADB4FL,0L,{0xD7L}}},{{252UL,0x2808CFBFL,0x5D4ADB4FL,0L,{0xD7L}}},{{252UL,0x2808CFBFL,0x5D4ADB4FL,0L,{0xD7L}}}};
    int i;
    if (func_16(g_18[0][4]))
    { 
        struct S2 l_29 = {0xC3L,4294967289UL,0x39D8E7DFL,0xF73ECB6AEF2D6A39LL,{8UL}};
        if ((func_16(l_20) || (func_16(func_21((safe_rshift_func_int16_t_s_u((safe_rshift_func_uint16_t_u_u(1UL, ((1UL == (-1L)) || 0xBE75688AL))), g_18[0][4].f5)), l_29, g_18[0][4].f5)) >= p_10)))
        { 
            return g_31[0].f0.f3;
        }
        else
        { 
            return p_9;
        }
    }
    else
    { 
        int32_t l_105 = (-1L);
        int32_t l_107 = 0x6174CE2EL;
        int8_t l_125 = 0x55L;
        for (l_20.f3 = 0; (l_20.f3 > 39); l_20.f3++)
        { 
            if (p_10)
                break;
        }
        for (l_20.f2 = (-1); (l_20.f2 == (-12)); l_20.f2--)
        { 
            int8_t l_106 = 0xB1L;
            int32_t l_115 = (-10L);
            g_18[0][4].f5 ^= ((safe_sub_func_int32_t_s_s(((((safe_add_func_uint64_t_u_u((0x48L != (l_107 = (((safe_add_func_int32_t_s_s(p_8, (l_105 , l_106))) < p_8) , 0UL))), 1UL)) && 65530UL) && g_18[0][4].f2) == g_31[0].f0.f3), l_20.f5)) & (-3L));
            l_115 |= (safe_mod_func_int16_t_s_s((safe_mul_func_int16_t_s_s(l_106, (safe_mod_func_uint16_t_u_u(65534UL, l_20.f1)))), (((g_114 |= (g_31[0].f0.f0 | p_9)) & g_78) | p_8)));
        }
        l_20.f0 |= (g_18[0][4].f5 = (safe_mod_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((((((((g_120[1] < (((safe_div_func_int16_t_s_s((safe_div_func_uint32_t_u_u((65535UL & (((g_76 &= l_105) & (g_31[0] , p_9)) , l_20.f5)), g_120[1])), (-6L))) > 0L) > g_78)) || (-4L)) | p_8) <= g_18[0][4].f3) | p_10) , g_18[0][4].f2) , g_31[0].f0.f2), l_125)), 7L)));
    }
    g_18[0][4].f0 = (-1L);
    l_130 = (safe_div_func_uint32_t_u_u((--g_132), (safe_div_func_uint16_t_u_u((((safe_div_func_int32_t_s_s(((safe_mul_func_uint16_t_u_u(((((((safe_add_func_uint32_t_u_u(((safe_rshift_func_uint8_t_u_u((l_131 = (((((l_20.f5 |= (~((safe_mod_func_int8_t_s_s((l_148[1] , (((g_31[0].f0.f3 != g_18[0][4].f5) == (safe_add_func_uint16_t_u_u(p_10, 0xC820L))) & l_20.f4)), 0x34L)) & l_131))) != g_120[2]) == l_148[1].f0.f3) == p_10) > p_10)), l_130)) && p_9), 7L)) , p_8) , g_2) | 4UL) < 0xBAC4L) ^ l_148[1].f0.f3), p_8)) || l_130), g_128)) , (-1L)) , g_129[2]), p_10))));
    return l_20.f4;
}



static int32_t  func_16(struct S0  p_17)
{ 
    uint8_t l_19 = 0xE7L;
    l_19 &= p_17.f2;
    return p_17.f2;
}



static struct S0  func_21(int32_t  p_22, struct S2  p_23, const int32_t  p_24)
{ 
    uint64_t l_30 = 8UL;
    uint64_t l_44 = 5UL;
    int32_t l_45 = 0L;
    int32_t l_64 = 0x4429F1C2L;
    struct S0 l_94[5][1][2] = {{{{0xE6FF6BB9L,-10L,0x401F3C7B641BAC1FLL,0x6505D7E5B14AB0DCLL,0UL,1L},{0xE6FF6BB9L,-10L,0x401F3C7B641BAC1FLL,0x6505D7E5B14AB0DCLL,0UL,1L}}},{{{0xE6FF6BB9L,-10L,0x401F3C7B641BAC1FLL,0x6505D7E5B14AB0DCLL,0UL,1L},{0xE6FF6BB9L,-10L,0x401F3C7B641BAC1FLL,0x6505D7E5B14AB0DCLL,0UL,1L}}},{{{0xE6FF6BB9L,-10L,0x401F3C7B641BAC1FLL,0x6505D7E5B14AB0DCLL,0UL,1L},{0xE6FF6BB9L,-10L,0x401F3C7B641BAC1FLL,0x6505D7E5B14AB0DCLL,0UL,1L}}},{{{0xE6FF6BB9L,-10L,0x401F3C7B641BAC1FLL,0x6505D7E5B14AB0DCLL,0UL,1L},{0xE6FF6BB9L,-10L,0x401F3C7B641BAC1FLL,0x6505D7E5B14AB0DCLL,0UL,1L}}},{{{0xE6FF6BB9L,-10L,0x401F3C7B641BAC1FLL,0x6505D7E5B14AB0DCLL,0UL,1L},{0xE6FF6BB9L,-10L,0x401F3C7B641BAC1FLL,0x6505D7E5B14AB0DCLL,0UL,1L}}}};
    int i, j, k;
    l_30 = g_2;
    if ((g_31[0] , p_23.f4.f0))
    { 
        int16_t l_34[4] = {0x51BBL,0x51BBL,0x51BBL,0x51BBL};
        int32_t l_43[4][2][5] = {{{0x1EB7CCD0L,0x7EBEE99BL,0x1EB7CCD0L,1L,0x1EB7CCD0L},{0x11C0D400L,1L,0L,0L,1L}},{{0x19AD364BL,1L,0xB40BBFB6L,1L,0x19AD364BL},{1L,0L,0L,1L,0x11C0D400L}},{{0x1EB7CCD0L,1L,0x1EB7CCD0L,0x7EBEE99BL,0x1EB7CCD0L},{1L,1L,(-1L),0L,0x11C0D400L}},{{0x19AD364BL,0x7EBEE99BL,0xB40BBFB6L,0x7EBEE99BL,0x19AD364BL},{0x11C0D400L,0L,(-1L),1L,1L}}};
        int i, j, k;
        l_45 = (safe_sub_func_int16_t_s_s(p_23.f4.f0, (((l_34[3] = p_24) , (safe_mod_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_u((((safe_lshift_func_uint16_t_u_u((0xBEAAF72A6DD75471LL < (safe_sub_func_int16_t_s_s(((l_43[3][0][2] = (((p_23.f2 & l_34[0]) && g_18[0][4].f1) | g_31[0].f0.f3)) != g_31[0].f0.f0), p_23.f3))), g_31[0].f0.f1)) >= p_23.f4.f0) & l_44), 12)), p_24))) || g_31[0].f0.f3)));
        for (p_23.f0 = 12; (p_23.f0 < 58); ++p_23.f0)
        { 
            if (g_31[0].f0.f0)
                break;
        }
        g_18[0][4].f0 = ((safe_add_func_uint32_t_u_u((safe_add_func_int16_t_s_s((p_23.f0 , (l_45 = (((safe_mul_func_int8_t_s_s((((+(((p_23.f0 && (safe_mul_func_int8_t_s_s(p_23.f3, (safe_add_func_int64_t_s_s(g_18[0][4].f3, g_2))))) < p_23.f2) & g_31[0].f0.f4.f0)) <= g_18[0][4].f3) || p_23.f3), (-4L))) == p_23.f0) <= g_31[0].f0.f2))), p_23.f0)), l_34[0])) == g_18[0][4].f1);
    }
    else
    { 
        int64_t l_91 = 0xE47B4319BF676F39LL;
        int32_t l_93 = 0xAC9C96BAL;
        for (l_45 = 8; (l_45 == 5); l_45 = safe_sub_func_uint32_t_u_u(l_45, 5))
        { 
            uint16_t l_61[2][3][1];
            int32_t l_77 = 1L;
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 3; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_61[i][j][k] = 0xA998L;
                }
            }
            l_64 = ((0xB0L > (l_61[1][1][0] & (safe_mod_func_int32_t_s_s(0xD733C455L, p_24)))) && l_61[1][1][0]);
            l_64 |= ((safe_rshift_func_uint16_t_u_s(g_18[0][4].f4, 11)) <= (safe_mod_func_int32_t_s_s(((safe_lshift_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((((safe_div_func_uint16_t_u_u((g_78--), (l_77 = (safe_add_func_uint32_t_u_u(((g_18[0][4].f2 = (-6L)) && g_18[0][4].f0), ((((safe_div_func_int16_t_s_s((safe_sub_func_uint8_t_u_u((safe_add_func_int32_t_s_s((safe_div_func_uint16_t_u_u(p_24, 0x347DL)), p_23.f4.f0)), 249UL)), 0x3D0AL)) >= 1UL) & g_31[0].f0.f0) != p_23.f2)))))) || p_23.f3) | g_31[0].f0.f1), g_2)), l_30)) , g_18[0][4].f0), l_91)));
            for (l_91 = 0; (l_91 >= 0); l_91 -= 1)
            { 
                int64_t l_92 = 0x4D92DB271CF4EE93LL;
                l_93 = l_92;
            }
        }
    }
    return l_94[2][0][0];
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_18[i][j].f0, "g_18[i][j].f0", print_hash_value);
            transparent_crc(g_18[i][j].f1, "g_18[i][j].f1", print_hash_value);
            transparent_crc(g_18[i][j].f2, "g_18[i][j].f2", print_hash_value);
            transparent_crc(g_18[i][j].f3, "g_18[i][j].f3", print_hash_value);
            transparent_crc(g_18[i][j].f4, "g_18[i][j].f4", print_hash_value);
            transparent_crc(g_18[i][j].f5, "g_18[i][j].f5", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_31[i].f0.f0, "g_31[i].f0.f0", print_hash_value);
        transparent_crc(g_31[i].f0.f1, "g_31[i].f0.f1", print_hash_value);
        transparent_crc(g_31[i].f0.f2, "g_31[i].f0.f2", print_hash_value);
        transparent_crc(g_31[i].f0.f3, "g_31[i].f0.f3", print_hash_value);
        transparent_crc(g_31[i].f0.f4.f0, "g_31[i].f0.f4.f0", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_75[i][j], "g_75[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_114, "g_114", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_120[i], "g_120[i]", print_hash_value);

    }
    transparent_crc(g_128, "g_128", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_129[i], "g_129[i]", print_hash_value);

    }
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_152, "g_152", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
