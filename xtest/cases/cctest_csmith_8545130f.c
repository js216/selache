// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_8545130f.c --- cctest case csmith_8545130f (csmith seed 2235896591)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2bbab043 */
/* @exp_ticks 0x1782 */
/* @sim_err 7.62 */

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

// Options:   -s 2235896591 -o /tmp/csmith_gen_ss9b724m/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
};
#pragma pack(pop)

union U1 {
   uint32_t  f0;
   uint64_t  f1;
   uint16_t  f2;
   int8_t  f3;
};

union U2 {
   uint16_t  f0;
   int8_t  f1;
};


static uint8_t g_11 = 0x25L;
static int16_t g_12[4][1] = {{0x6F37L},{0x6F37L},{0x6F37L},{0x6F37L}};
static struct S0 g_31 = {0x8B474307L};
static int32_t g_49 = (-1L);
static uint64_t g_62[3][4][3] = {{{9UL,9UL,1UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551609UL},{9UL,9UL,1UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551609UL}},{{9UL,9UL,1UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551609UL},{9UL,9UL,1UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551609UL}},{{9UL,9UL,1UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551609UL},{9UL,9UL,1UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551609UL}}};
static uint16_t g_75 = 9UL;
static union U1 g_90 = {0x1EB82DDCL};
static int64_t g_227[4] = {0L,0L,0L,0L};
static int32_t g_231 = 0L;
static uint32_t g_233[3][2] = {{4294967295UL,4294967295UL},{4294967295UL,4294967295UL},{4294967295UL,4294967295UL}};
static struct S0 g_246 = {0xA3034206L};
static int64_t g_276 = 0xB4EE31348666C923LL;
static int64_t g_277 = 0L;
static int64_t g_278 = 2L;
static int8_t g_298 = 0L;
static uint64_t g_299[5][4][3] = {{{0xC48D36CFC32C8251LL,0x7101A3327E28ABA9LL,0x3C5B25C9D2C595F6LL},{0UL,0x7101A3327E28ABA9LL,0x7101A3327E28ABA9LL},{0xD8175E35A37F9577LL,0x7101A3327E28ABA9LL,0x3DF58AA48E1810BCLL},{0xC48D36CFC32C8251LL,0x7101A3327E28ABA9LL,0x3C5B25C9D2C595F6LL}},{{0UL,0x7101A3327E28ABA9LL,0x7101A3327E28ABA9LL},{0xD8175E35A37F9577LL,0x7101A3327E28ABA9LL,0x3DF58AA48E1810BCLL},{0xC48D36CFC32C8251LL,0x7101A3327E28ABA9LL,0x3C5B25C9D2C595F6LL},{0UL,0x7101A3327E28ABA9LL,0x7101A3327E28ABA9LL}},{{0xD8175E35A37F9577LL,0x7101A3327E28ABA9LL,0x3DF58AA48E1810BCLL},{0xC48D36CFC32C8251LL,0x7101A3327E28ABA9LL,0x3C5B25C9D2C595F6LL},{0UL,0x7101A3327E28ABA9LL,0x7101A3327E28ABA9LL},{0xD8175E35A37F9577LL,0x7101A3327E28ABA9LL,0x3DF58AA48E1810BCLL}},{{0xC48D36CFC32C8251LL,0x7101A3327E28ABA9LL,0x3C5B25C9D2C595F6LL},{0UL,0x7101A3327E28ABA9LL,0x7101A3327E28ABA9LL},{0xD8175E35A37F9577LL,0x7101A3327E28ABA9LL,0x3DF58AA48E1810BCLL},{0xC48D36CFC32C8251LL,0x7101A3327E28ABA9LL,0x3C5B25C9D2C595F6LL}},{{0UL,0x7101A3327E28ABA9LL,0x7101A3327E28ABA9LL},{0xD8175E35A37F9577LL,0x7101A3327E28ABA9LL,0x3DF58AA48E1810BCLL},{0xC48D36CFC32C8251LL,0x7101A3327E28ABA9LL,0x3C5B25C9D2C595F6LL},{0UL,0x7101A3327E28ABA9LL,0x7101A3327E28ABA9LL}}};
static union U2 g_300 = {0x5C63L};
static int8_t g_323 = 0x03L;
static int16_t g_324[4] = {0x1BA1L,0x1BA1L,0x1BA1L,0x1BA1L};
static uint64_t g_325 = 18446744073709551610UL;
static uint32_t g_328[2][2][1] = {{{4294967293UL},{4294967293UL}},{{4294967293UL},{4294967293UL}}};



static union U2  func_1(void);
static int32_t  func_7(uint8_t  p_8, const int16_t  p_9, int16_t  p_10);
static int8_t  func_19(uint32_t  p_20, uint8_t  p_21, union U1  p_22, union U1  p_23);
static int64_t  func_28(int16_t  p_29);




static union U2  func_1(void)
{ 
    uint8_t l_13 = 255UL;
    const int32_t l_17 = 0L;
    uint16_t l_310 = 0xD8E1L;
    uint64_t l_315 = 0x2565208B0812D9A4LL;
    int32_t l_319 = 0x30FD1E8FL;
    int32_t l_320 = 0xEDA3D84FL;
    int32_t l_321[1];
    int32_t l_322 = 0xBE54F471L;
    int i;
    for (i = 0; i < 1; i++)
        l_321[i] = 0x1E38ED12L;
    if ((!(g_299[4][0][2] &= (((g_298 &= (safe_mul_func_int16_t_s_s((((safe_div_func_int32_t_s_s(func_7((((l_13 = (g_12[2][0] = g_11)) , (g_12[2][0] , (safe_div_func_uint16_t_u_u((+l_13), 65530UL)))) || g_12[2][0]), l_17, g_11), (-3L))) && g_12[1][0]) , g_227[1]), 1UL))) & g_227[2]) < (-9L)))))
    { 
        return g_300;
    }
    else
    { 
        int32_t l_301 = 0x92695958L;
lbl_318:
        l_301 = ((g_276 | g_12[2][0]) , l_17);
        g_31.f0 &= g_227[2];
        for (g_300.f0 = (-4); (g_300.f0 == 60); g_300.f0++)
        { 
            union U2 l_307 = {0x7419L};
            g_49 &= g_276;
            if ((safe_sub_func_int16_t_s_s(((~(l_307 , g_75)) , l_307.f1), ((g_12[3][0] = (l_307.f0 ^ g_298)) || 0xE3F9L))))
            { 
                int64_t l_313 = (-1L);
                int32_t l_314[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_314[i] = (-3L);
                l_314[0] = ((g_90 , (safe_rshift_func_uint8_t_u_u((0x71L ^ ((g_231 = l_310) || (l_313 = (safe_div_func_int32_t_s_s((g_231 = l_17), 0xE0FEB044L))))), 7))) | g_277);
                ++l_315;
            }
            else
            { 
                if (g_90.f3)
                    goto lbl_318;
            }
        }
    }
    g_325++;
    --g_328[1][0][0];
    return g_300;
}



static int32_t  func_7(uint8_t  p_8, const int16_t  p_9, int16_t  p_10)
{ 
    int16_t l_18[1][5][1] = {{{0x49A2L},{(-1L)},{0x49A2L},{(-1L)},{0x49A2L}}};
    union U1 l_32 = {0x3421AD7BL};
    uint8_t l_33 = 255UL;
    uint32_t l_128 = 0x77E5FFF9L;
    int32_t l_158 = 0x66642384L;
    uint32_t l_180 = 0xC8D9E6B8L;
    struct S0 l_218 = {0x5EEBD796L};
    uint32_t l_242[3];
    int32_t l_293 = 0x9D70C356L;
    int32_t l_294 = (-2L);
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_242[i] = 0x263D4097L;
    if (l_18[0][2][0])
    { 
        union U1 l_34 = {18446744073709551610UL};
        int32_t l_125 = (-1L);
        struct S0 l_157 = {0L};
        uint16_t l_177 = 0x4EB4L;
        int8_t l_199 = 2L;
        int32_t l_228 = 0x7DA599C3L;
        int64_t l_229 = 8L;
        if ((((func_19((l_33 |= (safe_mul_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(8L, func_28(p_8))), (l_32 , 0x896EL)))), g_12[2][0], l_34, l_32) , 0xA8EEL) , g_62[2][2][0]) & 18446744073709551615UL))
        { 
            int32_t l_129 = 0x97E4B885L;
            struct S0 l_143[1][3][3] = {{{{0x435F7338L},{0x435F7338L},{0x435F7338L}},{{0x435F7338L},{0x435F7338L},{0x435F7338L}},{{0x435F7338L},{0x435F7338L},{0x435F7338L}}}};
            int i, j, k;
            if ((safe_mod_func_uint32_t_u_u(p_8, 7UL)))
            { 
                l_129 ^= (((l_125 & (p_9 || (g_31.f0 == g_75))) && p_8) < l_128);
            }
            else
            { 
                int32_t l_148 = 0x1A8ADBC8L;
lbl_149:
                g_31.f0 ^= ((safe_lshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_s(l_32.f2, (((safe_add_func_uint64_t_u_u((safe_add_func_uint32_t_u_u(((safe_add_func_uint32_t_u_u((((safe_mul_func_int16_t_s_s(((~(l_143[0][0][0] , (safe_mul_func_int16_t_s_s((safe_sub_func_int64_t_s_s(((p_8 && 0xE403L) | 1UL), 0x0BD5792D6E4BE99DLL)), g_90.f2)))) || p_9), p_10)) >= (-3L)) || l_148), p_8)) ^ 0xF7L), 4294967295UL)), p_10)) >= p_9) || l_143[0][0][0].f0))), 6)) ^ 255UL);
                l_143[0][0][0].f0 = ((g_90.f0 = g_75) , g_62[1][1][1]);
                if (l_32.f2)
                    goto lbl_149;
            }
            if (l_33)
            { 
                struct S0 l_156[5] = {{0x077858FBL},{0x077858FBL},{0x077858FBL},{0x077858FBL},{0x077858FBL}};
                int i;
                l_157 = ((!((!((safe_lshift_func_uint8_t_u_u((((safe_sub_func_uint8_t_u_u(g_11, ((g_90.f2 = (g_31 , ((g_12[2][0] = (l_34.f2 | p_10)) < p_9))) , l_32.f0))) <= 0UL) > p_10), l_32.f2)) & 0x3321L)) < 0xD8DAA76CL)) , l_156[2]);
            }
            else
            { 
                uint8_t l_176 = 0UL;
                l_158 |= (g_90.f3 < 1L);
                l_158 = (((safe_add_func_uint64_t_u_u((0x04750EE913E1DE84LL || ((safe_lshift_func_uint8_t_u_u((((safe_rshift_func_int8_t_s_s(((((~((safe_div_func_uint8_t_u_u(((safe_div_func_int32_t_s_s((g_11 != 7L), ((safe_div_func_uint64_t_u_u((safe_sub_func_int64_t_s_s((((safe_rshift_func_int8_t_s_u(g_49, 5)) < p_9) | l_32.f0), g_62[1][1][1])), p_10)) ^ l_128))) >= 0L), l_176)) >= g_12[2][0])) != 0xE3D3D57EL) == l_34.f0) , 0L), 0)) != l_176) == l_33), 3)) <= 65533UL)), p_10)) >= p_8) && l_177);
                g_49 |= (safe_div_func_int64_t_s_s(l_180, p_10));
            }
        }
        else
        { 
            uint32_t l_194 = 7UL;
            l_158 = (((safe_sub_func_int16_t_s_s((g_62[2][2][0] || (safe_mul_func_uint8_t_u_u((++p_8), (g_90.f0 & (safe_mul_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u((+(l_34.f3 > (safe_lshift_func_uint16_t_u_s((p_9 , 0x8830L), p_10)))), g_12[3][0])) || g_12[1][0]), p_10)))))), 0x88D6L)) > l_194) | p_9);
            if (g_11)
                goto lbl_200;
lbl_200:
            g_49 = ((safe_lshift_func_int8_t_s_u(l_125, (safe_sub_func_int64_t_s_s((g_90.f2 | l_199), g_11)))) > g_90.f0);
            l_218 = (((safe_lshift_func_int8_t_s_u((g_90.f3 = (p_9 == ((safe_mul_func_uint8_t_u_u((l_194 , ((safe_div_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s((safe_div_func_int32_t_s_s((safe_rshift_func_int8_t_s_s(1L, 7)), ((((safe_div_func_int64_t_s_s((safe_sub_func_uint16_t_u_u(((safe_unary_minus_func_int8_t_s(((l_194 , (-7L)) || p_8))) && 0x4F3CL), p_10)), p_8)) == 0xD2L) >= l_194) || p_9))), g_11)), l_32.f2)) && g_11)), g_90.f2)) & (-4L)))), l_34.f0)) ^ 1UL) , l_218);
        }
        for (g_11 = 0; (g_11 <= 0); g_11 += 1)
        { 
            int64_t l_230 = 0xED2E4DB81D234652LL;
            struct S0 l_236 = {-2L};
            for (l_33 = 0; (l_33 <= 0); l_33 += 1)
            { 
                g_49 = (g_49 ^ (l_128 , 0L));
                l_228 ^= ((safe_rshift_func_int16_t_s_u((0x37L | (((safe_mul_func_int8_t_s_s((((safe_sub_func_int8_t_s_s((((l_157.f0 = (-3L)) || (g_90.f3 = (0L | p_9))) , l_34.f3), p_9)) && 0xBD27AD0C03D5BD35LL) != g_227[2]), p_8)) || p_10) == l_34.f0)), 5)) , 0L);
            }
            if (l_229)
                continue;
            for (l_128 = 0; (l_128 <= 0); l_128 += 1)
            { 
                int8_t l_232 = 0xCBL;
                ++g_233[2][0];
                l_236 = l_157;
            }
            for (p_8 = 0; (p_8 <= 0); p_8 += 1)
            { 
                union U2 l_237 = {0x6E40L};
                l_236.f0 = ((l_237 , ((g_62[2][2][0]++) > (((l_125 | (((safe_mod_func_int16_t_s_s((p_8 , (((l_242[2] && 4UL) > p_9) & p_10)), 0x3807L)) > g_227[3]) && 0x3DL)) ^ (-5L)) ^ p_9))) & l_237.f0);
            }
        }
    }
    else
    { 
        struct S0 l_245 = {-1L};
        uint16_t l_247 = 0xB9B3L;
        uint32_t l_274 = 1UL;
        int32_t l_288 = 0xBFB598AFL;
        uint32_t l_290 = 0xAEF32B24L;
        for (g_31.f0 = (-12); (g_31.f0 == 14); g_31.f0++)
        { 
            g_246 = l_245;
        }
        if (((l_247 = 0L) ^ 0x100AB29EL))
        { 
            return p_9;
        }
        else
        { 
            uint32_t l_254 = 0xFB2BC63CL;
            int32_t l_259 = 0xEEE53F05L;
            struct S0 l_261 = {6L};
            const int16_t l_275[4] = {2L,2L,2L,2L};
            uint8_t l_295 = 255UL;
            int i;
            if (((safe_div_func_uint64_t_u_u((safe_lshift_func_int8_t_s_s((safe_sub_func_int8_t_s_s(((p_8 || (l_254 = g_90.f3)) & ((((safe_lshift_func_int16_t_s_s((safe_add_func_int8_t_s_s(l_242[1], l_128)), 4)) | p_9) | 0xF17AL) && g_233[2][0])), l_259)), 2)), l_242[2])) , 0L))
            { 
                uint32_t l_260 = 6UL;
                return l_260;
            }
            else
            { 
                l_261 = l_218;
                g_231 = ((safe_lshift_func_int8_t_s_u(g_11, ((safe_mul_func_uint16_t_u_u((l_245.f0 = (((g_31.f0 <= (safe_lshift_func_int8_t_s_u(((g_277 = (g_276 = (g_90.f3 = (safe_lshift_func_int16_t_s_u((safe_mod_func_uint8_t_u_u(((safe_sub_func_uint16_t_u_u((p_10 == 0x0964L), p_10)) < 0x3705BE9AF0AF18DELL), l_274)), l_275[2]))))) <= g_278), g_227[2]))) < g_62[2][2][0]) == g_233[2][0])), g_227[3])) > l_275[2]))) || g_277);
            }
            for (l_32.f1 = 0; (l_32.f1 > 34); l_32.f1++)
            { 
                uint8_t l_281 = 252UL;
                g_31.f0 = 0xECC4F20DL;
                g_49 = g_278;
                l_281 = (0L >= 8UL);
            }
            if ((((safe_lshift_func_int16_t_s_s((l_245.f0 ^= g_31.f0), p_9)) >= (((l_288 = ((g_233[0][1] <= (safe_add_func_int16_t_s_s(((safe_add_func_uint8_t_u_u(p_9, g_62[2][2][0])) == p_10), l_247))) && g_231)) == g_90.f3) <= 1L)) || 0x08DAL))
            { 
                return p_10;
            }
            else
            { 
                uint32_t l_289 = 4294967286UL;
                l_289 = p_8;
                l_290++;
                l_295--;
            }
        }
    }
    return l_18[0][2][0];
}



static int8_t  func_19(uint32_t  p_20, uint8_t  p_21, union U1  p_22, union U1  p_23)
{ 
    uint32_t l_35[1][1];
    int32_t l_61 = 0x1AC573C0L;
    int32_t l_68 = 0xC8D67996L;
    int32_t l_72 = 0L;
    int32_t l_74 = 1L;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_35[i][j] = 4294967295UL;
    }
    ++l_35[0][0];
    for (p_23.f2 = (-25); (p_23.f2 > 56); p_23.f2++)
    { 
        uint32_t l_44 = 0UL;
        const int32_t l_65 = 0x24270207L;
        for (p_22.f0 = (-25); (p_22.f0 <= 38); ++p_22.f0)
        { 
            const uint8_t l_53 = 0xE1L;
            g_49 = (g_31.f0 = (safe_add_func_int16_t_s_s((g_11 <= (l_44 , (((safe_add_func_int64_t_s_s(p_20, (safe_mod_func_uint16_t_u_u((g_12[2][0] , 6UL), 65532UL)))) && (-1L)) > 0L))), 0L)));
            g_31.f0 = ((safe_sub_func_uint32_t_u_u(((((safe_unary_minus_func_uint8_t_u(l_53)) && p_22.f2) == (safe_lshift_func_int16_t_s_s(((safe_unary_minus_func_int8_t_s((p_22.f2 || (l_61 = (((++g_11) <= ((++g_62[2][2][0]) && (p_23.f2 | p_23.f3))) >= g_49))))) != l_44), 11))) > p_20), p_20)) <= l_65);
        }
    }
    for (p_23.f2 = 0; (p_23.f2 == 6); ++p_23.f2)
    { 
        int32_t l_69 = 3L;
        int32_t l_70 = 6L;
        int32_t l_71 = 0x61E80F96L;
        int32_t l_73 = 0x85DA4005L;
        struct S0 l_78 = {0xCA73003FL};
        union U1 l_88 = {0x74307F07L};
        --g_75;
        l_73 |= 6L;
        if (p_22.f2)
        { 
            g_31 = l_78;
        }
        else
        { 
            int32_t l_85 = 0x334FE9DEL;
            union U2 l_89[2][4] = {{{65535UL},{0xBB9FL},{65535UL},{0xBB9FL}},{{65535UL},{0xBB9FL},{65535UL},{0xBB9FL}}};
            int32_t l_104[2][5][3] = {{{4L,4L,1L},{0L,0xCD9F560EL,0xCD9F560EL},{1L,0x8EF6BE7AL,0x90ED9ABDL},{0L,0L,0L},{4L,1L,0x90ED9ABDL}},{{7L,7L,0xCD9F560EL},{(-4L),1L,1L},{0xCD9F560EL,0L,0xD67C4097L},{(-4L),0x8EF6BE7AL,(-4L)},{7L,0xCD9F560EL,0xD67C4097L}}};
            struct S0 l_105 = {2L};
            int i, j, k;
            if ((safe_mod_func_int32_t_s_s((safe_div_func_uint8_t_u_u((0x68704422F2FDD045LL >= ((((0xFDL != (((safe_add_func_uint32_t_u_u(l_85, (safe_add_func_uint16_t_u_u(((p_22.f2 && p_23.f3) != 0x6C839C72L), p_23.f2)))) ^ l_73) <= p_23.f2)) & g_12[2][0]) > 1L) <= (-3L))), 0x36L)), p_21)))
            { 
                uint32_t l_101 = 1UL;
                l_72 = (((l_101 = ((((((l_88 , l_89[0][0]) , (g_90 , ((g_12[3][0] |= (safe_sub_func_uint64_t_u_u(((safe_rshift_func_uint8_t_u_s((safe_sub_func_uint16_t_u_u(((((safe_rshift_func_int8_t_s_s((safe_add_func_uint16_t_u_u(((g_11 , p_23.f2) > 0x0A27EA10L), l_89[0][0].f1)), l_89[0][0].f0)) >= p_23.f2) <= 8UL) < l_88.f3), 0xB56AL)), 6)) || g_62[2][2][0]), g_90.f2))) != p_22.f2))) , p_22.f3) && 1UL) ^ p_23.f3) , (-1L))) > 0x56063715E5E7DF30LL) || 0x0D74AE622E340D7ELL);
                l_104[0][1][2] ^= (safe_add_func_int8_t_s_s(0x64L, 0UL));
                g_31 = l_105;
            }
            else
            { 
                uint32_t l_122 = 0xAA3328DBL;
                g_49 = ((!0x037E6EF1F7F3414CLL) && (((!(g_62[2][2][0] || (safe_mod_func_uint32_t_u_u(((safe_rshift_func_int16_t_s_u((l_74 = (safe_rshift_func_uint8_t_u_s((l_104[0][1][2] |= (safe_lshift_func_int8_t_s_u((l_105.f0 = (safe_mod_func_uint16_t_u_u((safe_div_func_uint64_t_u_u((g_12[2][0] <= (l_122 |= (safe_div_func_int8_t_s_s(l_73, g_75)))), g_12[1][0])), l_61))), p_22.f3))), g_11))), l_73)) | g_90.f2), 3UL)))) < l_71) , p_22.f3));
            }
        }
    }
    return g_12[0][0];
}



static int64_t  func_28(int16_t  p_29)
{ 
    struct S0 l_30[4][2] = {{{0x01465EE6L},{0L}},{{0x01465EE6L},{0L}},{{0x01465EE6L},{0L}},{{0x01465EE6L},{0L}}};
    int i, j;
    g_31 = l_30[1][1];
    return p_29;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_11, "g_11", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_12[i][j], "g_12[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_31.f0, "g_31.f0", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_62[i][j][k], "g_62[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_90.f3, "g_90.f3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_227[i], "g_227[i]", print_hash_value);

    }
    transparent_crc(g_231, "g_231", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_233[i][j], "g_233[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_246.f0, "g_246.f0", print_hash_value);
    transparent_crc(g_276, "g_276", print_hash_value);
    transparent_crc(g_277, "g_277", print_hash_value);
    transparent_crc(g_278, "g_278", print_hash_value);
    transparent_crc(g_298, "g_298", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_299[i][j][k], "g_299[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_300.f0, "g_300.f0", print_hash_value);
    transparent_crc(g_300.f1, "g_300.f1", print_hash_value);
    transparent_crc(g_323, "g_323", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_324[i], "g_324[i]", print_hash_value);

    }
    transparent_crc(g_325, "g_325", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_328[i][j][k], "g_328[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
