// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_bdff2931.c --- cctest case csmith_bdff2931 (csmith seed 3187616049)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x618ff0a6 */
/* @exp_ticks 0x10a4 */
/* @sim_err 4.31 */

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

// Options:   -s 3187616049 -o /tmp/csmith_gen_hlydmw74/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   uint32_t  f1;
};
#pragma pack(pop)

struct S1 {
   int8_t  f0;
   int8_t  f1;
   struct S0  f2;
   uint32_t  f3;
   const int32_t  f4;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   uint32_t  f0;
   int64_t  f1;
   struct S1  f2;
};
#pragma pack(pop)

union U3 {
   struct S1  f0;
};

union U4 {
   const struct S0  f0;
   uint32_t  f1;
};


static struct S1 g_5 = {0x41L,0x66L,{0xAFCB143EL,0UL},1UL,0x30DE9BF9L};
static int16_t g_31[3][5][2] = {{{(-1L),0xA3FAL},{0x2983L,0x2983L},{0xA3FAL,(-1L)},{(-1L),(-1L)},{0xA3FAL,0x2983L}},{{0x2983L,0xA3FAL},{(-1L),(-1L)},{(-1L),0xA3FAL},{0x2983L,0x2983L},{0xA3FAL,(-1L)}},{{(-1L),(-1L)},{0xA3FAL,0x2983L},{0x2983L,0xA3FAL},{(-1L),(-1L)},{(-1L),0xA3FAL}}};
static uint64_t g_32 = 1UL;
static int8_t g_33[1] = {0x53L};
static int32_t g_39 = 0x26ABE926L;
static struct S2 g_46 = {0x733A7AA5L,0L,{0x4DL,0x41L,{0x1EDA7388L,1UL},0xD8C90CC8L,0x4F9D4896L}};
static union U3 g_47 = {{0x12L,9L,{4294967288UL,4294967286UL},9UL,0L}};
static union U4 g_48 = {{0x49F347F2L,0UL}};
static uint64_t g_58 = 1UL;
static uint64_t g_63 = 18446744073709551615UL;
static int8_t g_140 = (-1L);
static uint32_t g_211 = 4294967295UL;
static uint64_t g_219[3][5] = {{1UL,1UL,0x79F738797E1D4163LL,1UL,1UL},{1UL,1UL,1UL,1UL,1UL},{1UL,1UL,1UL,1UL,1UL}};
static uint16_t g_220[2] = {0x1B57L,0x1B57L};
static int32_t g_221[5] = {0x0522D9FCL,0x0522D9FCL,0x0522D9FCL,0x0522D9FCL,0x0522D9FCL};



static int8_t  func_1(void);
static uint64_t  func_6(int16_t  p_7, uint16_t  p_8, int16_t  p_9, int64_t  p_10, union U4  p_11);
static int8_t  func_14(struct S0  p_15, struct S2  p_16, uint32_t  p_17, int16_t  p_18, uint32_t  p_19);
static struct S0  func_40(struct S1  p_41, struct S2  p_42, union U3  p_43, struct S0  p_44);




static int8_t  func_1(void)
{ 
    struct S2 l_20 = {0x5B5CF0ADL,0x1094D0E834AB462ALL,{0x7BL,0x9CL,{8UL,1UL},4UL,1L}};
    union U4 l_23[1] = {{{1UL,0xDAB0B826L}}};
    struct S1 l_45[3] = {{-8L,0xB3L,{8UL,9UL},0x03D53AF4L,0x502D4801L},{-8L,0xB3L,{8UL,9UL},0x03D53AF4L,0x502D4801L},{-8L,0xB3L,{8UL,9UL},0x03D53AF4L,0x502D4801L}};
    const uint64_t l_148 = 1UL;
    int32_t l_150 = 0x7299F8D7L;
    int64_t l_218 = 0x3B8E4AF28E98AEBELL;
    union U3 l_230 = {{0x63L,0xE8L,{0UL,0x0242437FL},0xEDF6B542L,-3L}};
    int i;
lbl_224:
    if (((safe_mul_func_uint16_t_u_u((safe_unary_minus_func_uint64_t_u((g_5 , func_6((g_5.f4 != ((safe_div_func_uint64_t_u_u((func_14(g_5.f2, l_20, g_5.f3, g_5.f2.f1, g_5.f4) ^ l_20.f2.f1), 0x9978317D239F94ADLL)) , g_5.f2.f1)), g_5.f2.f1, l_20.f2.f0, g_5.f0, l_23[0])))), g_5.f1)) , 0xFA755584L))
    { 
        uint32_t l_30[2][1];
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_30[i][j] = 0xDC0978C7L;
        }
        for (l_20.f2.f0 = 0; (l_20.f2.f0 == (-4)); l_20.f2.f0--)
        { 
            int8_t l_29[2][4] = {{1L,1L,1L,1L},{1L,1L,0L,1L}};
            int i, j;
            g_32 = (g_31[0][2][1] |= (l_30[1][0] = l_29[1][2]));
        }
        g_33[0] &= g_31[0][2][1];
    }
    else
    { 
        g_5.f2 = g_5.f2;
        for (g_5.f2.f1 = 0; (g_5.f2.f1 < 15); ++g_5.f2.f1)
        { 
            for (l_20.f2.f3 = (-24); (l_20.f2.f3 == 20); ++l_20.f2.f3)
            { 
                int32_t l_38 = 0x94A39B7BL;
                g_39 &= (l_38 = g_31[0][2][1]);
            }
        }
        l_20.f2.f2 = func_40(l_45[1], g_46, g_47, (g_48 , g_47.f0.f2));
    }
    if (((safe_div_func_int8_t_s_s((5L == g_48.f1), l_20.f2.f1)) > (safe_mul_func_int8_t_s_s((!g_5.f0), l_148))))
    { 
        const int16_t l_149 = 0x91ACL;
        int32_t l_158 = 3L;
        int32_t l_159 = (-5L);
        g_39 = ((((l_149 < (--g_63)) ^ (+((g_48.f1 = ((safe_lshift_func_uint8_t_u_u((l_159 = (l_158 ^= ((g_47.f0.f3 <= (safe_mul_func_int16_t_s_s((0UL || (g_48.f1 , g_46.f2.f1)), g_31[1][0][0]))) < 0xAE4C48B7L))), g_5.f1)) || l_149)) ^ l_23[0].f1))) ^ g_47.f0.f2.f0) | 6UL);
        l_45[1].f2 = l_23[0].f0;
        for (g_58 = 16; (g_58 >= 17); g_58 = safe_add_func_int16_t_s_s(g_58, 9))
        { 
            uint32_t l_162 = 4294967288UL;
            int32_t l_171[2][4];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 4; j++)
                    l_171[i][j] = 0x8137C768L;
            }
            g_39 &= l_162;
            g_39 |= ((safe_rshift_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((((safe_mul_func_int16_t_s_s(((safe_rshift_func_int16_t_s_u((l_171[1][2] |= 0L), (g_5.f2.f0 ^ 0x5078L))) > (((l_150 &= (~(safe_rshift_func_int16_t_s_u((g_47.f0.f3 , g_5.f2.f1), l_158)))) == g_47.f0.f1) | l_45[1].f4)), g_47.f0.f0)) < l_159) >= 0x7620F8F3L), g_32)) < l_162), g_31[0][2][1])) <= l_45[1].f2.f0);
        }
    }
    else
    { 
        uint32_t l_177 = 0xB985C477L;
        int32_t l_201 = 1L;
        int16_t l_203[2][3] = {{0xD8ACL,0L,0L},{0xD8ACL,0L,0L}};
        int i, j;
        for (l_20.f2.f1 = 0; (l_20.f2.f1 >= (-13)); --l_20.f2.f1)
        { 
            for (l_20.f2.f2.f0 = 0; (l_20.f2.f2.f0 <= 1); l_20.f2.f2.f0 += 1)
            { 
                return l_177;
            }
            for (g_5.f3 = 0; (g_5.f3 >= 24); g_5.f3 = safe_add_func_int64_t_s_s(g_5.f3, 7))
            { 
                uint16_t l_180 = 9UL;
                return l_180;
            }
        }
lbl_225:
        if (l_177)
        { 
            uint32_t l_202 = 1UL;
lbl_204:
            g_39 ^= (((safe_lshift_func_int16_t_s_s(l_177, ((safe_add_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u((((safe_mod_func_uint64_t_u_u(((g_47.f0.f1 == (safe_rshift_func_int16_t_s_u((safe_sub_func_uint32_t_u_u(((safe_mod_func_int16_t_s_s((safe_mul_func_int16_t_s_s(((g_46.f2.f1 || (safe_lshift_func_uint16_t_u_s(((safe_mod_func_uint16_t_u_u((l_201 |= ((g_46.f1 & g_63) | 1UL)), 0x7478L)) >= g_5.f0), 6))) < g_140), l_202)), 5UL)) != l_45[1].f1), 0xF490EF0FL)), 13))) ^ g_47.f0.f2.f0), 18446744073709551615UL)) & g_47.f0.f2.f0) != g_48.f0.f1), l_203[1][1])), l_203[1][2])) & 0xFEDD841F73C2BB4ELL))) >= g_47.f0.f4) || 1UL);
            for (g_58 = 0; (g_58 <= 1); g_58 += 1)
            { 
                int32_t l_214 = (-9L);
                int32_t l_217 = 0x0702C5E9L;
                if (l_202)
                    break;
                if (l_150)
                    goto lbl_204;
                l_150 = ((g_221[4] = ((((g_47.f0.f3 <= (g_220[1] = (0x049EL < (safe_mul_func_uint16_t_u_u((safe_add_func_int32_t_s_s((g_219[2][1] = (l_203[1][1] | ((((l_214 = (++g_211)) ^ (safe_add_func_uint16_t_u_u(((((g_39 = (l_201 = (g_48.f0.f1 || l_202))) > l_217) >= g_32) != g_47.f0.f0), l_217))) <= g_48.f1) != l_218))), g_32)), 0L))))) != g_46.f2.f2.f0) || 1UL) && l_23[0].f1)) <= l_217);
            }
            if (g_46.f2.f1)
                goto lbl_225;
        }
        else
        { 
            for (g_5.f2.f1 = 0; (g_5.f2.f1 != 43); g_5.f2.f1 = safe_add_func_int64_t_s_s(g_5.f2.f1, 1))
            { 
                g_39 = (-4L);
                if (g_48.f1)
                    goto lbl_224;
            }
        }
        g_39 = (safe_div_func_uint32_t_u_u((l_218 , (((safe_add_func_int32_t_s_s((-5L), (l_230 , (((g_140 = (safe_sub_func_uint8_t_u_u(1UL, g_221[3]))) & 0xD3L) && 0x9C672CBDL)))) | g_219[0][1]) && l_20.f2.f2.f1)), g_58));
    }
    l_150 = (0xECCD6428L & l_20.f2.f0);
    return l_20.f2.f3;
}



static uint64_t  func_6(int16_t  p_7, uint16_t  p_8, int16_t  p_9, int64_t  p_10, union U4  p_11)
{ 
    uint64_t l_24[5][4] = {{0UL,0x970C0F3ADCFEC76ELL,0x970C0F3ADCFEC76ELL,0UL},{0x970C0F3ADCFEC76ELL,0UL,0x970C0F3ADCFEC76ELL,0x970C0F3ADCFEC76ELL},{0UL,0UL,0UL,0UL},{0UL,0x970C0F3ADCFEC76ELL,0x970C0F3ADCFEC76ELL,0UL},{0x970C0F3ADCFEC76ELL,0UL,0x970C0F3ADCFEC76ELL,0x970C0F3ADCFEC76ELL}};
    int i, j;
    l_24[3][2]++;
    return p_11.f0.f0;
}



static int8_t  func_14(struct S0  p_15, struct S2  p_16, uint32_t  p_17, int16_t  p_18, uint32_t  p_19)
{ 
    uint32_t l_22 = 0x1F356D9DL;
    l_22 = ((g_5.f2.f0 < g_5.f2.f0) & (+p_16.f2.f2.f0));
    return g_5.f2.f1;
}



static struct S0  func_40(struct S1  p_41, struct S2  p_42, union U3  p_43, struct S0  p_44)
{ 
    struct S0 l_51 = {0xDB4DB8DDL,0xD489CA1FL};
    int32_t l_64 = 0xFF801100L;
    uint32_t l_67 = 4294967295UL;
    for (p_42.f2.f3 = 0; (p_42.f2.f3 <= 14); ++p_42.f2.f3)
    { 
        l_51 = p_42.f2.f2;
    }
lbl_81:
    for (g_46.f2.f2.f0 = 7; (g_46.f2.f2.f0 < 48); ++g_46.f2.f2.f0)
    { 
        struct S0 l_66 = {3UL,0xF082F4DEL};
        for (p_43.f0.f3 = 0; (p_43.f0.f3 != 43); p_43.f0.f3++)
        { 
            struct S0 l_65 = {0xB00C1120L,0x8ECBDE39L};
            g_47.f0.f2 = ((safe_sub_func_int64_t_s_s(((((g_58 = 0x1C1E79BFL) , ((safe_rshift_func_int8_t_s_u(1L, 6)) != (safe_rshift_func_uint16_t_u_s((g_63 = 65535UL), 3)))) || ((0x87CBDB463C3EAA4BLL & g_5.f2.f1) , l_64)) , p_43.f0.f0), 0L)) , l_65);
            if (g_5.f2.f1)
                break;
        }
        g_47.f0.f2 = (l_66 = l_66);
        l_67++;
    }
    if (g_5.f0)
    { 
lbl_97:
        g_39 = p_41.f4;
        g_5.f2 = p_42.f2.f2;
    }
    else
    { 
        int16_t l_75 = (-10L);
        int32_t l_76 = 0xF22AE80FL;
        uint64_t l_87 = 0xC9850C21D3621AE7LL;
        int32_t l_141 = 0xB7803ABDL;
        int32_t l_142[2];
        int i;
        for (i = 0; i < 2; i++)
            l_142[i] = 1L;
        l_64 = (g_39 = (safe_rshift_func_int16_t_s_u((((0xF19E1DE5L >= ((0xA939L || (!(((safe_add_func_uint16_t_u_u(((l_76 = l_75) <= ((((0xF4F29679L <= 0x015B29D1L) <= p_44.f1) , g_46.f0) <= g_5.f2.f1)), 1L)) | l_75) >= l_64))) < g_46.f2.f2.f0)) != l_64) || l_76), g_46.f2.f0)));
        for (p_43.f0.f1 = 0; (p_43.f0.f1 <= (-13)); p_43.f0.f1 = safe_sub_func_uint32_t_u_u(p_43.f0.f1, 3))
        { 
            uint32_t l_86 = 1UL;
            for (g_47.f0.f3 = 20; (g_47.f0.f3 != 14); g_47.f0.f3 = safe_sub_func_int16_t_s_s(g_47.f0.f3, 2))
            { 
                uint32_t l_96 = 0x77F40A76L;
                if (p_42.f2.f3)
                    goto lbl_81;
                g_39 = ((safe_rshift_func_int16_t_s_u(p_42.f1, 15)) && (((safe_mul_func_uint16_t_u_u(((((((0x20L >= l_86) ^ l_87) < p_43.f0.f1) || 252UL) , g_46.f2.f1) , g_47.f0.f0), g_47.f0.f4)) & p_42.f0) >= 0xAAL));
                l_96 = (safe_lshift_func_int8_t_s_u(((safe_rshift_func_int16_t_s_u((safe_rshift_func_int8_t_s_u(8L, (safe_lshift_func_int16_t_s_s(0x0D51L, 10)))), l_64)) >= (p_43.f0.f0 , 0xB9F5A9ACL)), 3));
            }
            if (p_43.f0.f1)
                goto lbl_97;
        }
        l_142[0] ^= (safe_div_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s((+(safe_lshift_func_int16_t_s_s((safe_sub_func_int8_t_s_s((0x6F312D9EL || (safe_lshift_func_uint8_t_u_u((safe_sub_func_int64_t_s_s(((!l_51.f0) | 0xD0L), (safe_sub_func_uint16_t_u_u((safe_div_func_uint64_t_u_u(((safe_mod_func_int64_t_s_s((safe_mod_func_uint16_t_u_u((safe_add_func_int32_t_s_s((safe_div_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u(((safe_rshift_func_int16_t_s_s((l_141 = (l_76 = (safe_mul_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u(((((safe_add_func_uint16_t_u_u((g_140 = ((g_46.f2.f3 = (((safe_add_func_int16_t_s_s((safe_div_func_uint32_t_u_u(0xA3C8486EL, p_42.f2.f3)), l_76)) ^ 0xFB5FCD5A05CCE5ABLL) < (-2L))) || l_87)), g_46.f2.f2.f0)) | g_46.f2.f4) | l_51.f1) < 3L), 0xB801CBC8L)), 5L)))), g_33[0])) ^ 0x47L), 0x0E6FC0668297EED7LL)), l_67)), l_51.f1)), g_31[2][1][1])), l_64)), l_51.f0)) && l_75), g_39)), p_44.f1)))), g_46.f2.f1))), l_75)), g_5.f0))), 1)), 251UL));
    }
    return l_51;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_5.f0, "g_5.f0", print_hash_value);
    transparent_crc(g_5.f1, "g_5.f1", print_hash_value);
    transparent_crc(g_5.f2.f0, "g_5.f2.f0", print_hash_value);
    transparent_crc(g_5.f2.f1, "g_5.f2.f1", print_hash_value);
    transparent_crc(g_5.f3, "g_5.f3", print_hash_value);
    transparent_crc(g_5.f4, "g_5.f4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_31[i][j][k], "g_31[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_32, "g_32", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_33[i], "g_33[i]", print_hash_value);

    }
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_46.f0, "g_46.f0", print_hash_value);
    transparent_crc(g_46.f1, "g_46.f1", print_hash_value);
    transparent_crc(g_46.f2.f0, "g_46.f2.f0", print_hash_value);
    transparent_crc(g_46.f2.f1, "g_46.f2.f1", print_hash_value);
    transparent_crc(g_46.f2.f2.f0, "g_46.f2.f2.f0", print_hash_value);
    transparent_crc(g_46.f2.f2.f1, "g_46.f2.f2.f1", print_hash_value);
    transparent_crc(g_46.f2.f3, "g_46.f2.f3", print_hash_value);
    transparent_crc(g_46.f2.f4, "g_46.f2.f4", print_hash_value);
    transparent_crc(g_47.f0.f0, "g_47.f0.f0", print_hash_value);
    transparent_crc(g_47.f0.f1, "g_47.f0.f1", print_hash_value);
    transparent_crc(g_47.f0.f2.f0, "g_47.f0.f2.f0", print_hash_value);
    transparent_crc(g_47.f0.f2.f1, "g_47.f0.f2.f1", print_hash_value);
    transparent_crc(g_47.f0.f3, "g_47.f0.f3", print_hash_value);
    transparent_crc(g_47.f0.f4, "g_47.f0.f4", print_hash_value);
    transparent_crc(g_48.f1, "g_48.f1", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_211, "g_211", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_219[i][j], "g_219[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_220[i], "g_220[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_221[i], "g_221[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
