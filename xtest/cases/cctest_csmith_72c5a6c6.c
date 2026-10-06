// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_72c5a6c6.c --- cctest case csmith_72c5a6c6 (csmith seed 1925555910)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x664f3793 */
/* @exp_ticks 0x27d6 */
/* @sim_err 6.64 */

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

// Options:   -s 1925555910 -o /tmp/csmith_gen_b14z9zfn/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   const uint32_t  f1;
   const uint32_t  f2;
   uint32_t  f3;
};
#pragma pack(pop)

union U1 {
   int32_t  f0;
   struct S0  f1;
   uint16_t  f2;
   int8_t  f3;
   uint64_t  f4;
};

union U2 {
   uint8_t  f0;
   int8_t  f1;
   uint8_t  f2;
};

union U3 {
   int8_t  f0;
   uint16_t  f1;
   uint32_t  f2;
   uint32_t  f3;
   uint32_t  f4;
};


static uint16_t g_18 = 3UL;
static int16_t g_30 = 0L;
static struct S0 g_36 = {1L,18446744073709551615UL,0x758A8CE9L,0x8A514227L};
static const union U2 g_42 = {1UL};
static uint8_t g_47 = 1UL;
static union U1 g_74 = {0xF37692AFL};
static int32_t g_81 = 0xA00A4EDBL;
static int32_t *g_80[1] = {&g_81};
static union U3 g_110 = {-1L};
static uint32_t g_129 = 0xC69F0B4AL;
static int32_t g_132 = 0xDE09DF94L;
static uint16_t g_142 = 0x6C06L;
static uint64_t g_159 = 0UL;
static int32_t g_163 = 0xCDBDE630L;
static int16_t g_170 = 0x8E66L;
static int16_t g_177 = 0xBD77L;
static int16_t *g_231 = &g_177;
static int16_t **g_230 = &g_231;
static union U2 **g_242 = (void*)0;
static uint8_t *g_264 = (void*)0;
static uint8_t **g_263 = &g_264;
static uint16_t **g_296 = (void*)0;
static const uint16_t g_308[2][6][4] = {{{0x44E8L,0x69C6L,0x6402L,0x7404L},{65528UL,0xF1F1L,0x11BBL,0x92B9L},{1UL,0x44E8L,0x44E8L,1UL},{0x92B9L,0x11BBL,0xF1F1L,65528UL},{0x7404L,0x6402L,0x69C6L,0x44E8L},{0xF1F1L,0xE94AL,0x8495L,0x44E8L}},{{3UL,0x6402L,0x1C74L,65528UL},{0xC8F7L,0x11BBL,65526UL,1UL},{0xD4F3L,0x44E8L,0xD4F3L,0x92B9L},{0x6202L,0xF1F1L,3UL,0x7404L},{0x11BBL,0x69C6L,0x7404L,0xF1F1L},{0x1C74L,65526UL,65528UL,0x9E56L}}};
static uint64_t g_359[4][7][4] = {{{0xE0D7E1F17AFA5229LL,1UL,1UL,0x3E28ED99B6EB53D8LL},{1UL,18446744073709551610UL,0x7A2408B198C8AB42LL,1UL},{18446744073709551610UL,1UL,0x7A2408B198C8AB42LL,0x043DCC804D94C7B3LL},{1UL,0x2E42C9FB66791327LL,1UL,0xE0D7E1F17AFA5229LL},{0xE0D7E1F17AFA5229LL,0x7A2408B198C8AB42LL,0xFF364518C668514ELL,0x368572F0D83DF38DLL},{0xFF364518C668514ELL,0x368572F0D83DF38DLL,0x043DCC804D94C7B3LL,0x043DCC804D94C7B3LL},{0x3E28ED99B6EB53D8LL,0x3E28ED99B6EB53D8LL,18446744073709551612UL,0x3460BA665CAF6B08LL}},{{1UL,18446744073709551610UL,18446744073709551615UL,0x5BE0A6FDCA66A500LL},{0xFF364518C668514ELL,0x3460BA665CAF6B08LL,18446744073709551615UL,18446744073709551615UL},{0x368572F0D83DF38DLL,0x3460BA665CAF6B08LL,1UL,0x5BE0A6FDCA66A500LL},{0x3460BA665CAF6B08LL,18446744073709551610UL,0x2C96B1DF589D1E22LL,0x3460BA665CAF6B08LL},{18446744073709551610UL,0x3E28ED99B6EB53D8LL,18446744073709551610UL,0x043DCC804D94C7B3LL},{0x301F82277D3F2BB9LL,0x368572F0D83DF38DLL,1UL,0x368572F0D83DF38DLL},{0x2E42C9FB66791327LL,0x7A2408B198C8AB42LL,18446744073709551610UL,0xE0D7E1F17AFA5229LL}},{{0xFF364518C668514ELL,0x2E42C9FB66791327LL,0x4C737DDA91CA6C46LL,0x043DCC804D94C7B3LL},{0x5BE0A6FDCA66A500LL,1UL,18446744073709551612UL,1UL},{0x5BE0A6FDCA66A500LL,18446744073709551610UL,0x4C737DDA91CA6C46LL,0x3E28ED99B6EB53D8LL},{0xFF364518C668514ELL,1UL,18446744073709551610UL,18446744073709551615UL},{0x2E42C9FB66791327LL,0x301F82277D3F2BB9LL,1UL,1UL},{0x301F82277D3F2BB9LL,18446744073709551610UL,18446744073709551610UL,0x301F82277D3F2BB9LL},{18446744073709551610UL,0x5BE0A6FDCA66A500LL,0x2C96B1DF589D1E22LL,0x043DCC804D94C7B3LL}},{{0x3460BA665CAF6B08LL,0xE0D7E1F17AFA5229LL,1UL,0x2E42C9FB66791327LL},{0x368572F0D83DF38DLL,0x7A2408B198C8AB42LL,18446744073709551615UL,0x2E42C9FB66791327LL},{0xFF364518C668514ELL,0xE0D7E1F17AFA5229LL,18446744073709551615UL,0x043DCC804D94C7B3LL},{1UL,0x5BE0A6FDCA66A500LL,18446744073709551612UL,0x301F82277D3F2BB9LL},{0x3E28ED99B6EB53D8LL,18446744073709551610UL,0x043DCC804D94C7B3LL,1UL},{0xFF364518C668514ELL,0x301F82277D3F2BB9LL,0xFF364518C668514ELL,18446744073709551615UL},{0xE0D7E1F17AFA5229LL,1UL,1UL,0x3E28ED99B6EB53D8LL}}};
static union U3 *g_384[5] = {&g_110,&g_110,&g_110,&g_110,&g_110};
static int64_t g_505[2][6][1] = {{{0x1C1A807DC718E61ELL},{0x5AEC8170436DFBE6LL},{0x1C1A807DC718E61ELL},{0x5AEC8170436DFBE6LL},{0x1C1A807DC718E61ELL},{0x5AEC8170436DFBE6LL}},{{0x1C1A807DC718E61ELL},{0x5AEC8170436DFBE6LL},{0x1C1A807DC718E61ELL},{0x5AEC8170436DFBE6LL},{0x1C1A807DC718E61ELL},{0x5AEC8170436DFBE6LL}}};
static int64_t *g_504 = &g_505[1][0][0];
static int32_t ** const **g_524 = (void*)0;
static int32_t ** const ***g_523 = &g_524;
static uint32_t *g_552 = &g_129;
static struct S0 g_567[7][2] = {{{0xCB4212E7L,18446744073709551615UL,0xA84F4DD2L,4294967292UL},{0xCB4212E7L,18446744073709551615UL,0xA84F4DD2L,4294967292UL}},{{0x7B713EA9L,0xC5F43BBEL,0xD0C1335BL,0UL},{0xCB4212E7L,18446744073709551615UL,0xA84F4DD2L,4294967292UL}},{{0xCB4212E7L,18446744073709551615UL,0xA84F4DD2L,4294967292UL},{0x7B713EA9L,0xC5F43BBEL,0xD0C1335BL,0UL}},{{0xCB4212E7L,18446744073709551615UL,0xA84F4DD2L,4294967292UL},{0xCB4212E7L,18446744073709551615UL,0xA84F4DD2L,4294967292UL}},{{0x7B713EA9L,0xC5F43BBEL,0xD0C1335BL,0UL},{0xCB4212E7L,18446744073709551615UL,0xA84F4DD2L,4294967292UL}},{{0xCB4212E7L,18446744073709551615UL,0xA84F4DD2L,4294967292UL},{0x7B713EA9L,0xC5F43BBEL,0xD0C1335BL,0UL}},{{0xCB4212E7L,18446744073709551615UL,0xA84F4DD2L,4294967292UL},{0xCB4212E7L,18446744073709551615UL,0xA84F4DD2L,4294967292UL}}};
static int32_t g_587 = 0xEE4B886AL;
static int64_t g_710 = 0x74F90CC803C4F042LL;
static uint8_t g_722 = 0x1CL;
static const int64_t **g_793 = (void*)0;
static const uint32_t **g_868 = (void*)0;
static uint32_t g_871 = 0xDA56AE3FL;
static union U1 g_941[1][1] = {{{0x78FDE29BL}}};
static struct S0 g_951 = {0x5A8C22D5L,0x5E8495E4L,0xCC029208L,0x0A3054A7L};
static struct S0 *g_950 = &g_951;
static uint16_t ***g_957 = &g_296;
static int64_t **g_958 = &g_504;
static union U2 g_982 = {247UL};
static struct S0 g_1026 = {6L,0x78B88C42L,0x96484DBBL,4294967288UL};
static struct S0 g_1028 = {2L,0x3A55030BL,0xDE416959L,0xDC7681AAL};
static struct S0 *g_1027 = &g_1028;
static const union U1 g_1107 = {0x83EFBD7BL};
static int64_t ***g_1123[2] = {&g_958,&g_958};
static union U2 ** const *g_1223 = (void*)0;
static union U2 ** const **g_1222 = &g_1223;
static struct S0 g_1233 = {0xB7ACB110L,1UL,4294967289UL,1UL};
static int8_t g_1261 = 0x50L;
static int64_t g_1278 = (-1L);
static int32_t **g_1370 = (void*)0;
static int32_t ***g_1369 = &g_1370;
static int32_t ****g_1368 = &g_1369;
static int32_t *****g_1367 = &g_1368;
static uint16_t g_1446 = 1UL;
static int32_t g_1496 = 0x4CBA8F59L;
static int32_t g_1586[1] = {0x383FF49CL};
static union U1 *g_1707 = (void*)0;
static union U1 **g_1706 = &g_1707;
static uint16_t g_1831 = 0xFDFAL;
static uint64_t g_1836 = 0x3A18A2E0682FAD49LL;
static uint8_t g_1840 = 0x9AL;
static uint8_t g_1888 = 0xE3L;
static int32_t g_1931 = 1L;
static const union U3 g_1942 = {0xDBL};
static const union U3 *g_1941 = &g_1942;



static union U2  func_1(void);
static int64_t  func_2(union U1  p_3, union U1  p_4, uint32_t  p_5, uint32_t  p_6);
static union U1  func_7(uint64_t  p_8, union U1  p_9, uint32_t  p_10, int32_t  p_11);
static union U1  func_13(const uint32_t  p_14, int8_t  p_15);
static int8_t  func_21(uint32_t  p_22, uint32_t  p_23, uint32_t  p_24, int32_t  p_25, struct S0  p_26);
static int32_t  func_37(int16_t * p_38, uint8_t  p_39, const union U2  p_40, int16_t * p_41);
static uint8_t  func_72(const int64_t  p_73);
static uint32_t  func_96(int32_t ** p_97, uint64_t  p_98, union U1  p_99, int16_t * p_100, struct S0  p_101);




static union U2  func_1(void)
{ 
    int32_t l_12[7][5] = {{0L,0L,1L,1L,0L},{0L,(-4L),0L,0xBFFBEFA5L,0L},{0L,(-4L),0xBFFBEFA5L,0L,0xE505B0BBL},{0xA53F0D3EL,0L,0L,0xA53F0D3EL,0L},{0L,1L,0L,0xB064BAE0L,0L},{0L,0L,0xE505B0BBL,0L,0xE505B0BBL},{0L,0L,0L,0xB064BAE0L,0L}};
    int16_t *l_29[6][3] = {{&g_30,&g_30,&g_30},{&g_30,&g_30,&g_30},{&g_30,&g_30,&g_30},{&g_30,&g_30,&g_30},{&g_30,&g_30,&g_30},{&g_30,&g_30,&g_30}};
    int64_t l_31 = 0x9A9D0127420EA1BCLL;
    const int64_t l_35 = 2L;
    uint64_t *l_881 = (void*)0;
    uint64_t *l_882 = &g_159;
    int16_t l_1557 = 0L;
    union U1 l_1839 = {0x82DD70D6L};
    int32_t *l_1877 = &g_74.f0;
    int32_t l_1883 = 0xBBAB87F9L;
    int32_t l_1885[6];
    int32_t ***l_1889 = &g_1370;
    int32_t l_1890 = 4L;
    uint64_t l_1951 = 0x50C5CBB3737F200BLL;
    uint64_t l_1964 = 0xD5CECE050B4A5728LL;
    uint8_t l_1986[7] = {1UL,0xD5L,1UL,1UL,0xD5L,1UL,1UL};
    int16_t l_1989 = (-9L);
    union U1 **l_1995 = &g_1707;
    int32_t *l_2010 = &g_1931;
    uint8_t **l_2015 = &g_264;
    union U2 l_2016 = {0x2AL};
    int i, j;
    for (i = 0; i < 6; i++)
        l_1885[i] = 1L;
    if ((func_2(func_7(l_12[2][2], func_13((g_18 || (((*l_882) = (safe_mod_func_uint16_t_u_u((func_21(l_12[5][0], (safe_add_func_uint32_t_u_u((l_12[2][2] > ((l_31 = 0L) || 0L)), (safe_add_func_uint32_t_u_u((+((l_35 && l_12[2][2]) , g_18)), l_12[2][2])))), g_18, l_12[2][2], g_36) , l_35), l_12[2][2]))) > l_12[2][2])), g_18), l_35, l_1557), l_1839, g_1028.f3, g_1840) <= l_1839.f3))
    { 
        int64_t l_1867 = 1L;
        int16_t l_1872 = 0xF945L;
        int8_t l_1874 = 1L;
        int32_t *l_1875[4];
        int16_t **l_1882 = &g_231;
        union U2 *l_1887[2];
        uint8_t l_1897 = 1UL;
        const int64_t ***l_1924[1];
        int32_t l_1936 = 0xBA1F316FL;
        const union U3 *l_1939 = &g_110;
        int i;
        for (i = 0; i < 4; i++)
            l_1875[i] = &l_1839.f0;
        for (i = 0; i < 2; i++)
            l_1887[i] = &g_982;
        for (i = 0; i < 1; i++)
            l_1924[i] = (void*)0;
        if ((((((safe_lshift_func_uint8_t_u_s(l_1867, 2)) && (l_35 != ((safe_unary_minus_func_uint16_t_u((l_1867 , ((!(safe_add_func_uint64_t_u_u(g_42.f0, ((l_1839.f2 && g_42.f2) < (l_1867 >= l_12[5][2]))))) | l_1872)))) < g_132))) , l_12[0][3]) != g_308[1][2][2]) != l_1867))
        { 
            struct S0 **l_1873 = &g_950;
            int32_t **l_1876[1][5] = {{&g_80[0],&g_80[0],&g_80[0],&g_80[0],&g_80[0]}};
            int64_t *l_1884[6];
            union U2 *l_1886 = &g_982;
            uint8_t l_1891 = 0xA3L;
            const uint32_t *l_1914 = &g_1233.f2;
            int i, j;
            for (i = 0; i < 6; i++)
                l_1884[i] = &g_710;
            (*l_1873) = &g_1026;
            g_80[0] = (l_1877 = (l_1874 , l_1875[1]));
            l_1891 |= ((*l_1877) = (l_1890 ^= (safe_rshift_func_int16_t_s_s(((*g_231) = (*l_1877)), ((((((((l_1885[4] = ((*g_504) = (safe_sub_func_int32_t_s_s((l_1883 |= (((void*)0 != l_1882) || (*l_1877))), 1UL)))) , l_1886) != l_1887[1]) , g_1888) , (*l_1877)) , &l_1876[0][3]) == l_1889) || g_1026.f2)))));
            for (g_1261 = 1; (g_1261 <= 5); g_1261 += 1)
            { 
                uint32_t l_1892 = 0x00A22CE5L;
                int32_t l_1896 = 2L;
                int8_t l_1907[5] = {0x91L,0x91L,0x91L,0x91L,0x91L};
                const struct S0 l_1910 = {0x38FB267BL,0x8E3A82E9L,7UL,0x4C614A5CL};
                uint8_t l_1916[7] = {0xE6L,0xE6L,0xE6L,0xE6L,0xE6L,0xE6L,0xE6L};
                union U2 l_1919 = {6UL};
                int i;
                --l_1892;
                for (g_871 = 0; (g_871 <= 5); g_871 += 1)
                { 
                    uint32_t l_1895 = 9UL;
                    (*l_1877) = l_1895;
                    --l_1897;
                }
                if (((safe_sub_func_int64_t_s_s((((*l_1877) = (safe_unary_minus_func_uint32_t_u(((((*l_1877) != (g_982 , (safe_lshift_func_int16_t_s_u(0x6D05L, 15)))) == (*l_1877)) < ((l_1839 , ((*g_264) = (*g_264))) < (((safe_add_func_uint64_t_u_u(0xCCB752EA44921A59LL, 18446744073709551615UL)) ^ (**g_230)) & g_1446)))))) , (-2L)), l_1907[4])) ^ 0xB4L))
                { 
                    uint32_t *l_1913 = &g_1026.f3;
                    (*l_1877) = ((safe_lshift_func_uint8_t_u_s(1UL, (((l_1892 || (l_1910 , l_1910.f0)) != (safe_rshift_func_uint8_t_u_s(0x83L, 3))) ^ (l_1913 != l_1914)))) , l_1910.f2);
                    if (l_1910.f3)
                        continue;
                }
                else
                { 
                    int32_t l_1915 = (-3L);
                    --l_1916[0];
                    return l_1919;
                }
                for (g_1496 = 0; (g_1496 <= 5); g_1496 += 1)
                { 
                    int64_t **l_1926 = &l_1884[g_1261];
                    int8_t *l_1929[4][4][4] = {{{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}}};
                    int32_t l_1930 = 0L;
                    int i, j, k;
                    g_1931 = (safe_div_func_uint32_t_u_u(((((*g_264) = ((((safe_rshift_func_int16_t_s_s((&g_793 == l_1924[0]), ((~(l_1926 != l_1926)) & (l_1896 = ((*l_1877) &= 0x32DC0660L))))) ^ ((safe_lshift_func_int8_t_s_s((l_1930 = (l_1885[g_1261] > l_1919.f2)), l_1885[g_1261])) != 18446744073709551610UL)) , l_1930) == 0x75035624DDF9BAF5LL)) == g_1028.f3) | 0x1635L), l_1919.f1));
                }
            }
        }
        else
        { 
            uint16_t l_1943 = 65527UL;
            int32_t l_1950 = 0x8B450B71L;
            for (g_710 = (-20); (g_710 < (-23)); --g_710)
            { 
                const union U3 **l_1940 = (void*)0;
                int32_t l_1944 = 0xC3FA0C2EL;
                int32_t l_1947 = (-4L);
                union U2 l_1949 = {2UL};
                uint32_t l_1954 = 4294967295UL;
                (*l_1877) = (l_1944 &= (safe_sub_func_int8_t_s_s((-6L), (l_1936 , (safe_mod_func_int8_t_s_s(((g_1941 = l_1939) != (void*)0), ((*g_264) = l_1943)))))));
                for (g_1026.f0 = 0; g_1026.f0 < 5; g_1026.f0 += 1)
                {
                    g_384[g_1026.f0] = &g_110;
                }
                l_1950 ^= (((((safe_lshift_func_uint8_t_u_s((0xB9EFDE6FL | l_1947), 3)) ^ (-4L)) , l_1943) != ((!((*l_1877) = l_1943)) && (-1L))) ^ (((l_1949 , l_1949.f2) , (*g_264)) , l_1949.f2));
                l_1951--;
                l_1954--;
            }
            if (g_42.f2)
                goto lbl_1988;
        }
        g_1123[0] = (void*)0;
lbl_1988:
        for (g_1888 = 0; (g_1888 > 43); ++g_1888)
        { 
            int8_t l_1961[6] = {(-1L),(-1L),3L,(-1L),(-1L),3L};
            int32_t l_1963 = (-1L);
            uint32_t *l_1980 = &g_567[6][1].f3;
            union U3 l_1985 = {0xA8L};
            uint16_t *l_1987 = &g_1446;
            int i;
            for (g_710 = 0; (g_710 == 15); g_710 = safe_add_func_uint64_t_u_u(g_710, 6))
            { 
                int16_t l_1962[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_1962[i] = 1L;
                l_1964++;
                for (l_1839.f4 = 0; (l_1839.f4 <= 2); l_1839.f4 += 1)
                { 
                    union U2 l_1967 = {0x84L};
                    return l_1967;
                }
            }
            l_1963 = (((*l_1987) = (((((1UL & l_1961[0]) , ((safe_mul_func_uint16_t_u_u(g_505[1][0][0], ((**g_230) &= 0x143BL))) ^ (safe_rshift_func_int16_t_s_s((safe_add_func_int8_t_s_s(((safe_mod_func_int16_t_s_s(((safe_mul_func_int8_t_s_s((g_110.f0 = ((((*l_1980)--) && l_1963) , g_722)), (safe_lshift_func_int16_t_s_u((l_1985 , l_1963), 2)))) == g_1831), (-6L))) >= l_1986[4]), 0x6FL)), g_36.f0)))) > 0L) > g_308[1][4][2]) == l_1985.f0)) == g_1026.f2);
        }
        g_80[0] = &l_1936;
        (*l_1877) = l_1989;
    }
    else
    { 
        int16_t l_1992 = (-7L);
        union U1 **l_1993 = &g_1707;
        union U1 ***l_1994[5][1][2] = {{{&l_1993,&l_1993}},{{(void*)0,&l_1993}},{{&l_1993,(void*)0}},{{&l_1993,&l_1993}},{{(void*)0,&l_1993}}};
        int8_t *l_1996 = &g_74.f3;
        int64_t l_2007[3];
        int32_t *l_2008[2];
        int32_t **l_2009 = &g_80[0];
        uint8_t ***l_2014[5] = {&g_263,&g_263,&g_263,&g_263,&g_263};
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_2007[i] = (-9L);
        for (i = 0; i < 2; i++)
            l_2008[i] = &g_132;
        l_2007[0] &= ((((safe_div_func_uint32_t_u_u((l_1992 >= ((*l_1996) = (((g_1706 = l_1993) == (l_1995 = &g_1707)) < ((void*)0 == &l_1993)))), (safe_mul_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s(((safe_rshift_func_uint16_t_u_u((safe_div_func_uint64_t_u_u((safe_div_func_uint64_t_u_u(g_1107.f2, 4L)), 18446744073709551609UL)), l_12[4][4])) != 0L), 1)), 1L)))) , (void*)0) == l_1877) , 0x3917A677L);
        (*l_2009) = (l_1877 = l_2008[1]);
        (*l_2009) = l_2010;
        (*l_2010) = ((*l_1877) = (safe_lshift_func_int16_t_s_s((~(0UL == (*l_2010))), 4)));
        l_2015 = (void*)0;
    }
    l_1877 = &l_1890;
    (*l_2010) = ((g_1888 > (*l_1877)) | 18446744073709551615UL);
    return l_2016;
}



static int64_t  func_2(union U1  p_3, union U1  p_4, uint32_t  p_5, uint32_t  p_6)
{ 
    uint8_t *l_1853 = &g_47;
    const int32_t l_1854 = 0x826FE683L;
    int32_t l_1859 = 1L;
    uint32_t *l_1860 = &g_1026.f3;
    int32_t l_1861 = (-1L);
    int32_t *l_1862 = &g_74.f0;
    int32_t l_1863[5][7][5] = {{{(-1L),(-1L),0xE1714C9AL,(-1L),(-1L)},{5L,(-1L),5L,5L,(-1L)},{(-1L),5L,5L,(-1L),5L},{(-1L),(-1L),0xE1714C9AL,(-1L),(-1L)},{5L,(-1L),5L,5L,(-1L)},{(-1L),5L,5L,(-1L),5L},{(-1L),(-1L),0xE1714C9AL,(-1L),(-1L)}},{{5L,(-1L),5L,5L,(-1L)},{(-1L),5L,5L,(-1L),5L},{(-1L),(-1L),0xE1714C9AL,(-1L),(-1L)},{5L,(-1L),5L,5L,(-1L)},{(-1L),5L,5L,(-1L),5L},{(-1L),(-1L),0xE1714C9AL,(-1L),(-1L)},{5L,(-1L),5L,5L,5L}},{{5L,0xE1714C9AL,0xE1714C9AL,5L,0xE1714C9AL},{5L,5L,(-1L),5L,5L},{0xE1714C9AL,5L,0xE1714C9AL,0xE1714C9AL,5L},{5L,0xE1714C9AL,0xE1714C9AL,5L,0xE1714C9AL},{5L,5L,(-1L),5L,5L},{0xE1714C9AL,5L,0xE1714C9AL,0xE1714C9AL,5L},{5L,0xE1714C9AL,0xE1714C9AL,5L,0xE1714C9AL}},{{5L,5L,(-1L),5L,5L},{0xE1714C9AL,5L,0xE1714C9AL,0xE1714C9AL,5L},{5L,0xE1714C9AL,0xE1714C9AL,5L,0xE1714C9AL},{5L,5L,(-1L),5L,5L},{0xE1714C9AL,5L,0xE1714C9AL,0xE1714C9AL,5L},{5L,0xE1714C9AL,0xE1714C9AL,5L,0xE1714C9AL},{5L,5L,(-1L),5L,5L}},{{0xE1714C9AL,5L,0xE1714C9AL,0xE1714C9AL,5L},{5L,0xE1714C9AL,0xE1714C9AL,5L,0xE1714C9AL},{5L,5L,(-1L),5L,5L},{0xE1714C9AL,5L,0xE1714C9AL,0xE1714C9AL,5L},{5L,0xE1714C9AL,0xE1714C9AL,5L,0xE1714C9AL},{5L,5L,(-1L),5L,5L},{0xE1714C9AL,5L,0xE1714C9AL,0xE1714C9AL,5L}}};
    int32_t *l_1864[1][1][6];
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 6; k++)
                l_1864[i][j][k] = &g_941[0][0].f0;
        }
    }
    l_1863[4][1][1] ^= (safe_rshift_func_uint8_t_u_s((l_1861 = (safe_mod_func_int8_t_s_s((safe_add_func_uint32_t_u_u(((*l_1860) |= (safe_mul_func_uint16_t_u_u(((((p_4.f2 = (safe_sub_func_uint32_t_u_u((safe_add_func_int64_t_s_s(((**g_958) = (((*g_263) = l_1853) != l_1853)), l_1854)), 0x5934D5C3L))) & (l_1859 |= ((*g_231) = (l_1854 , (p_5 | (safe_mod_func_uint64_t_u_u((safe_sub_func_int32_t_s_s((4UL <= l_1854), 0xBFC1865BL)), l_1854))))))) ^ p_3.f2) == l_1854), 1UL))), g_36.f2)), 0x1EL))), l_1854));
    p_3.f0 ^= l_1863[4][1][1];
    return p_3.f2;
}



static union U1  func_7(uint64_t  p_8, union U1  p_9, uint32_t  p_10, int32_t  p_11)
{ 
    uint8_t l_1560 = 255UL;
    int32_t l_1585[6] = {5L,0xD5BCB44CL,0xD5BCB44CL,5L,0xD5BCB44CL,0xD5BCB44CL};
    int32_t l_1614 = 2L;
    union U2 l_1634 = {0xAEL};
    uint16_t l_1635 = 65526UL;
    int64_t l_1649 = 6L;
    int64_t *l_1656 = &g_505[1][0][0];
    int32_t *l_1659[2];
    union U1 l_1660[1][1][3] = {{{{0xF7EE8897L},{0xF7EE8897L},{0xF7EE8897L}}}};
    int8_t l_1695 = 0xD2L;
    uint16_t l_1716 = 0x11BEL;
    uint64_t l_1717[7] = {0x7A4EE9580B7A69C7LL,0UL,0UL,0x7A4EE9580B7A69C7LL,0UL,0UL,0x7A4EE9580B7A69C7LL};
    struct S0 l_1781[2] = {{8L,0x2CDC90D4L,1UL,0x4ECDED76L},{8L,0x2CDC90D4L,1UL,0x4ECDED76L}};
    union U2 *l_1821[3][5] = {{&l_1634,&g_982,&g_982,&l_1634,&g_982},{&l_1634,&l_1634,&l_1634,&l_1634,&l_1634},{&g_982,&l_1634,&g_982,&g_982,&l_1634}};
    const int32_t *l_1834 = &g_74.f0;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1659[i] = &l_1585[4];
    for (p_11 = (-5); (p_11 != 29); ++p_11)
    { 
        uint16_t l_1568 = 0x8105L;
        int8_t l_1571[5];
        int32_t l_1587 = 1L;
        int32_t l_1589[3][6] = {{0xD34ACAB9L,0xD34ACAB9L,0xD34ACAB9L,0xD34ACAB9L,0xD34ACAB9L,0xD34ACAB9L},{0xD34ACAB9L,0xD34ACAB9L,0xD34ACAB9L,0xD34ACAB9L,0xD34ACAB9L,0xD34ACAB9L},{0xD34ACAB9L,0xD34ACAB9L,0xD34ACAB9L,0xD34ACAB9L,0xD34ACAB9L,0xD34ACAB9L}};
        int32_t *l_1600 = (void*)0;
        uint16_t *l_1605 = (void*)0;
        uint16_t * const *l_1604 = &l_1605;
        uint16_t * const **l_1603[6] = {&l_1604,&l_1604,&l_1604,&l_1604,&l_1604,&l_1604};
        uint16_t * const ***l_1602 = &l_1603[2];
        union U1 *l_1611 = &g_74;
        union U1 **l_1610 = &l_1611;
        union U3 l_1632 = {8L};
        struct S0 l_1655 = {0L,0xDE6E43C2L,4294967287UL,4294967293UL};
        int8_t l_1699[7];
        int16_t **l_1746 = (void*)0;
        union U2 l_1747 = {0x9BL};
        const int64_t l_1752 = 0x627FA69ED5FA372FLL;
        union U3 l_1777 = {1L};
        int16_t l_1825 = 0x3FFBL;
        const int32_t *l_1832 = &l_1660[0][0][2].f0;
        const int32_t **l_1833 = &l_1832;
        int8_t l_1835 = 0x24L;
        int i, j;
        for (i = 0; i < 5; i++)
            l_1571[i] = 3L;
        for (i = 0; i < 7; i++)
            l_1699[i] = 0L;
        if (p_11)
            break;
        if (p_9.f3)
            break;
        if (l_1560)
        { 
            uint32_t l_1564 = 0x5EC1B9E3L;
            int32_t l_1588 = 8L;
            int32_t l_1590 = 0x868E763DL;
            int32_t l_1591 = 6L;
            int32_t l_1592 = (-1L);
            int32_t l_1593[3];
            union U3 **l_1601 = (void*)0;
            uint8_t l_1646 = 0xC9L;
            int32_t l_1694 = (-5L);
            union U1 l_1741[1] = {{0x1D75C7DAL}};
            const int16_t * const l_1744 = &g_177;
            struct S0 * const *l_1784 = &g_1027;
            int i;
            for (i = 0; i < 3; i++)
                l_1593[i] = 1L;
            for (g_587 = 0; (g_587 <= 4); g_587 += 1)
            { 
                int32_t *l_1561 = &g_74.f0;
                int32_t *l_1562 = &g_941[0][0].f0;
                int32_t *l_1563 = &g_132;
                int32_t l_1594 = 0x9E4C8E33L;
                uint32_t l_1595[5] = {0xF930D827L,0xF930D827L,0xF930D827L,0xF930D827L,0xF930D827L};
                int32_t *l_1598[4][6][4] = {{{&l_1587,&l_1590,&l_1589[2][5],&l_1590},{&l_1589[2][5],&l_1590,&l_1587,(void*)0},{&l_1590,&l_1589[2][0],&g_163,&l_1589[2][5]},{&l_1585[1],&l_1592,&l_1592,&l_1585[1]},{&l_1585[1],(void*)0,&g_163,&l_1593[2]},{&l_1590,&l_1585[1],&g_163,&l_1590}},{{(void*)0,&l_1593[2],(void*)0,&l_1590},{&g_163,&l_1592,&l_1585[3],&l_1589[2][0]},{&l_1589[2][5],&l_1585[1],&l_1592,&l_1592},{&l_1585[1],&l_1585[1],&l_1592,(void*)0},{&l_1589[2][5],&l_1587,&l_1585[3],&l_1585[1]},{&g_163,&l_1585[3],(void*)0,&l_1585[3]}},{{(void*)0,&l_1585[3],&g_163,&l_1585[1]},{&l_1585[3],&l_1587,&l_1589[2][5],(void*)0},{&l_1592,&l_1585[1],&l_1585[1],&l_1592},{&l_1592,&l_1585[1],&l_1589[2][5],&l_1589[2][0]},{&l_1585[3],&l_1592,&g_163,&l_1590},{(void*)0,&l_1593[2],(void*)0,&l_1590}},{{&g_163,&l_1592,&l_1585[3],&l_1589[2][0]},{&l_1589[2][5],&l_1585[1],&l_1592,&l_1592},{&l_1585[1],&l_1585[1],&l_1592,(void*)0},{&l_1589[2][5],&l_1587,&l_1585[3],&l_1585[1]},{&g_163,&l_1585[3],(void*)0,&l_1585[3]},{(void*)0,&l_1585[3],&g_163,&l_1585[1]}}};
                int32_t **l_1599[4][5][1] = {{{&l_1598[2][1][3]},{&l_1598[3][0][3]},{&l_1598[2][1][3]},{&l_1598[2][2][1]},{&l_1598[3][0][3]}},{{&l_1598[2][2][1]},{&l_1598[2][1][3]},{&l_1598[3][0][3]},{&l_1598[2][1][3]},{&l_1598[2][1][3]}},{{&l_1598[3][0][3]},{&l_1598[2][1][3]},{&l_1598[2][2][1]},{&l_1598[3][0][3]},{&l_1598[2][2][1]}},{{&l_1598[2][1][3]},{&l_1598[3][0][3]},{&l_1598[2][1][3]},{&l_1598[2][1][3]},{&l_1598[3][0][3]}}};
                uint16_t ****l_1606 = &g_957;
                int i, j, k;
                --l_1564;
                for (g_74.f1.f0 = 0; (g_74.f1.f0 >= 0); g_74.f1.f0 -= 1)
                { 
                    (*l_1563) = (0UL || p_8);
                }
                for (g_1026.f0 = 0; (g_1026.f0 <= 4); g_1026.f0 += 1)
                { 
                    int32_t *l_1567[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1567[i] = &g_132;
                    ++l_1568;
                    (*l_1563) ^= (((1UL | (p_8 == (**g_958))) && l_1571[2]) <= (safe_mod_func_int8_t_s_s((safe_mul_func_int16_t_s_s((**g_230), ((safe_mod_func_uint64_t_u_u((l_1560 & (((((safe_mul_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s(((safe_lshift_func_int8_t_s_u((+(((l_1585[1] = g_1107.f3) && 9L) == 4294967292UL)), 4)) && l_1564), 12)), g_1586[0])) ^ (-5L)) && g_982.f2) <= p_11) && p_10)), g_1028.f2)) == l_1560))), l_1571[2])));
                    l_1587 &= l_1564;
                    l_1595[3]--;
                    if (l_1568)
                        break;
                }
                l_1600 = l_1598[2][1][3];
                for (g_74.f3 = 2; (g_74.f3 >= 0); g_74.f3 -= 1)
                { 
                    int8_t *l_1607 = &g_110.f0;
                    union U3 *l_1615 = &g_110;
                    int i;
                    if (l_1593[g_74.f3])
                        break;
                    l_1593[g_74.f3] = (((l_1601 == (void*)0) | ((*l_1607) = (l_1571[g_587] = (l_1602 != l_1606)))) & ((((safe_lshift_func_uint16_t_u_s((((l_1610 == (void*)0) == ((((safe_sub_func_uint8_t_u_u(p_11, l_1593[g_74.f3])) != (**g_230)) || l_1593[g_74.f3]) == p_10)) && l_1614), p_11)) | 0UL) || 0L) > 0L));
                    if (p_8)
                        break;
                    g_384[g_587] = l_1615;
                }
            }
            for (p_9.f0 = 0; (p_9.f0 <= 0); p_9.f0 += 1)
            { 
                uint32_t l_1624 = 4294967294UL;
                int32_t l_1629[2][5] = {{6L,6L,0x54B04C5BL,6L,6L},{1L,6L,1L,1L,6L}};
                union U3 *l_1633 = &l_1632;
                int32_t ***l_1657[2][2][7] = {{{&g_1370,&g_1370,&g_1370,&g_1370,&g_1370,&g_1370,&g_1370},{&g_1370,&g_1370,&g_1370,&g_1370,&g_1370,&g_1370,&g_1370}},{{&g_1370,&g_1370,(void*)0,&g_1370,&g_1370,(void*)0,&g_1370},{&g_1370,&g_1370,&g_1370,&g_1370,&g_1370,&g_1370,&g_1370}}};
                int i, j, k;
                if ((safe_add_func_uint16_t_u_u(1UL, ((safe_sub_func_uint16_t_u_u(p_8, ((safe_rshift_func_int16_t_s_u(((safe_lshift_func_uint16_t_u_s((l_1624++), (((safe_mul_func_uint8_t_u_u(l_1629[1][2], (safe_mul_func_uint8_t_u_u(((l_1632 , l_1633) != (void*)0), (l_1634 , 0x58L))))) ^ g_1233.f2) >= 0UL))) <= l_1635), 2)) ^ g_951.f0))) <= p_10))))
                { 
                    int32_t *l_1636 = &l_1592;
                    int32_t *l_1637 = &l_1585[1];
                    int32_t *l_1638 = (void*)0;
                    int32_t *l_1639 = &l_1593[0];
                    int32_t *l_1640 = &l_1588;
                    int32_t *l_1641 = &g_74.f0;
                    int32_t *l_1642 = &g_132;
                    int32_t l_1643 = 0L;
                    int32_t *l_1644 = &l_1588;
                    int32_t *l_1645[6] = {&l_1588,&l_1588,&l_1588,&l_1588,&l_1588,&l_1588};
                    int i;
                    l_1646++;
                    (*l_1642) = (l_1649 > (safe_rshift_func_int16_t_s_u(((+(safe_mod_func_int32_t_s_s((((((l_1655 , p_9.f0) != g_177) || (&l_1649 == (l_1656 = &l_1649))) , (*g_1368)) != l_1657[0][0][3]), p_8))) > (-5L)), p_8)));
                }
                else
                { 
                    int32_t *l_1658[5][7] = {{&l_1587,&l_1585[0],&l_1587,&l_1587,&l_1585[0],&l_1587,&l_1587},{&l_1585[0],&l_1585[0],(void*)0,&l_1585[0],&l_1585[0],(void*)0,&l_1585[0]},{&l_1585[0],&l_1587,&l_1587,&l_1585[0],&l_1587,&l_1587,&l_1585[0]},{&l_1587,&l_1585[0],&l_1587,&l_1587,&l_1585[0],&l_1587,&l_1587},{&l_1585[0],&l_1585[0],(void*)0,&l_1585[0],&l_1585[0],(void*)0,&l_1585[0]}};
                    int i, j;
                    l_1659[0] = l_1658[3][1];
                }
                for (g_110.f3 = 0; (g_110.f3 <= 0); g_110.f3 += 1)
                { 
                    int i;
                    g_80[p_9.f0] = &p_11;
                    return l_1660[0][0][2];
                }
                for (g_1026.f0 = 0; (g_1026.f0 <= 0); g_1026.f0 += 1)
                { 
                    union U2 *l_1690[6] = {&g_982,&g_982,&g_982,&g_982,&g_982,&g_982};
                    int32_t l_1691[5] = {0x74E1E4F7L,0x74E1E4F7L,0x74E1E4F7L,0x74E1E4F7L,0x74E1E4F7L};
                    int i;
                    l_1587 |= (safe_div_func_uint16_t_u_u((safe_unary_minus_func_uint64_t_u(((**g_230) > (safe_lshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u(65533UL, 9)), ((safe_add_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s((((safe_lshift_func_uint8_t_u_u(0xB6L, p_9.f0)) >= ((((p_9.f3 | ((safe_lshift_func_int8_t_s_u(((safe_lshift_func_int8_t_s_u((safe_add_func_uint8_t_u_u((safe_add_func_int32_t_s_s((((((safe_mod_func_int16_t_s_s(((safe_sub_func_uint64_t_u_u(((((((((-1L) && (l_1690[4] != (void*)0)) | l_1590) && (*g_504)) & 4UL) , l_1691[0]) & (**g_958)) > p_10), p_9.f0)) , p_8), (**g_230))) , p_9) , 0x4BF6F8829B76F72ELL) , (void*)0) != &g_230), 0x25EC6CACL)), l_1588)), p_8)) , p_9.f3), 3)) <= p_9.f2)) > 0x787C225557965D52LL) && p_11) && l_1593[0])) ^ l_1593[0]), 0)), 5)) > g_359[2][6][3]), p_9.f2)) < (-1L))))))), 65533UL));
                    (*l_1610) = &p_9;
                }
                for (g_74.f4 = 0; (g_74.f4 <= 5); g_74.f4 += 1)
                { 
                    int32_t l_1692 = (-1L);
                    int32_t l_1693[6];
                    uint64_t l_1696[7] = {1UL,1UL,1UL,1UL,1UL,1UL,1UL};
                    int i;
                    for (i = 0; i < 6; i++)
                        l_1693[i] = 7L;
                    --l_1696[3];
                }
            }
            if ((l_1589[1][0] ^= l_1699[4]))
            { 
                int8_t *l_1712[5];
                uint64_t *l_1715 = &g_941[0][0].f4;
                int32_t l_1718 = 0L;
                uint32_t **l_1724 = (void*)0;
                uint32_t *l_1726 = &g_951.f3;
                uint32_t **l_1725 = &l_1726;
                int32_t l_1742 = (-1L);
                union U3 ***l_1743 = &l_1601;
                int i;
                for (i = 0; i < 5; i++)
                    l_1712[i] = &g_1261;
                l_1718 = (safe_div_func_uint16_t_u_u(((safe_add_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(((void*)0 != g_1706), 0)), (safe_add_func_int32_t_s_s(((safe_rshift_func_int16_t_s_s(l_1592, ((l_1593[0] |= p_9.f3) != p_8))) , (l_1717[1] = (safe_sub_func_uint16_t_u_u((((l_1593[1] ^= g_982.f1) , l_1716) , p_11), 3UL)))), p_11)))) , 0UL), p_9.f3));
                for (p_9.f3 = 0; (p_9.f3 >= 0); p_9.f3 -= 1)
                { 
                    int32_t **l_1719 = &l_1659[0];
                    (*l_1719) = &l_1585[5];
                }
                if (((((p_10 , (((l_1632 , p_11) >= (-5L)) && (0x0B7CL < ((((((safe_add_func_uint8_t_u_u(((((*l_1725) = ((((safe_mul_func_uint16_t_u_u(((18446744073709551615UL & (p_8 > p_10)) != l_1593[0]), (-6L))) | 0x796B85BFL) , 0xD9L) , (void*)0)) == g_552) != 0L), (-10L))) < p_11) , p_10) , p_9.f3) == p_8) , p_11)))) || p_10) != 1UL) < g_951.f2))
                { 
                    union U3 ***l_1728 = &l_1601;
                    int32_t l_1740[3][4][3] = {{{3L,3L,1L},{5L,1L,1L},{1L,0x37DFD729L,0xE6EEA457L},{5L,0x37DFD729L,5L}},{{3L,1L,0xE6EEA457L},{3L,3L,1L},{5L,1L,1L},{1L,0x37DFD729L,0xE6EEA457L}},{{5L,0x37DFD729L,5L},{3L,1L,0xE6EEA457L},{3L,3L,1L},{5L,1L,1L}}};
                    int i, j, k;
                    l_1718 &= (!((l_1728 == ((((safe_rshift_func_int8_t_s_u((((((+(safe_lshift_func_int16_t_s_u((((l_1634 , ((*l_1656) |= ((l_1741[0] , g_587) <= g_1028.f0))) && g_951.f1) == l_1740[1][2][0]), 12))) != 0x9352EAE358376BF0LL) <= l_1742) || l_1740[1][3][2]) != l_1740[1][2][0]), 3)) || p_11) || p_8) , l_1743)) < p_11));
                    if (l_1740[1][0][0])
                        break;
                    p_9.f0 = ((*g_230) == l_1744);
                }
                else
                { 
                    int16_t ***l_1745[6][6][4] = {{{&g_230,&g_230,&g_230,&g_230},{&g_230,&g_230,(void*)0,&g_230},{(void*)0,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230}},{{&g_230,&g_230,&g_230,&g_230},{&g_230,(void*)0,&g_230,(void*)0},{&g_230,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230}},{{(void*)0,&g_230,(void*)0,&g_230},{&g_230,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,(void*)0}},{{&g_230,(void*)0,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230}},{{&g_230,&g_230,(void*)0,&g_230},{(void*)0,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230}},{{&g_230,(void*)0,&g_230,(void*)0},{&g_230,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230},{&g_230,&g_230,&g_230,&g_230},{(void*)0,&g_230,(void*)0,&g_230}}};
                    int i, j, k;
                    l_1746 = &g_231;
                }
            }
            else
            { 
                int64_t l_1753[3];
                union U2 **l_1778[4];
                int i;
                for (i = 0; i < 3; i++)
                    l_1753[i] = 1L;
                for (i = 0; i < 4; i++)
                    l_1778[i] = (void*)0;
                l_1659[0] = &l_1589[2][0];
                if (l_1588)
                    continue;
                if ((l_1753[1] = (l_1747 , ((((safe_sub_func_int64_t_s_s((0x596699B0210A9F57LL < ((*g_504) = ((**g_230) , (safe_div_func_uint32_t_u_u(((l_1752 != (g_941[0][0].f3 , p_10)) != (**g_230)), p_8))))), p_8)) == 1L) == p_9.f2) < p_8))))
                { 
                    union U2 *l_1780 = &l_1634;
                    union U2 ** const l_1779[2][1][3] = {{{&l_1780,&l_1780,&l_1780}},{{&l_1780,&l_1780,&l_1780}}};
                    int i, j, k;
                    l_1589[0][0] = (safe_div_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(p_9.f0, ((safe_rshift_func_uint16_t_u_s(((safe_mul_func_int16_t_s_s(p_8, (safe_mod_func_int64_t_s_s(1L, ((safe_mod_func_uint64_t_u_u(g_951.f0, (safe_add_func_uint64_t_u_u(g_1446, ((~(safe_add_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s(((safe_mod_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_s((l_1777 , (l_1778[2] == l_1779[1][0][0])), 1)) | l_1753[2]), l_1753[1])) != 0x00850145L), g_42.f1)), l_1593[0]))) | 1UL))))) , 18446744073709551615UL))))) || 65535UL), 7)) || p_9.f0))), 0xC78AL));
                    if (l_1593[0])
                        break;
                    p_9.f0 = ((l_1781[1] , (l_1592 = p_9.f3)) > (safe_sub_func_uint64_t_u_u(18446744073709551606UL, 0UL)));
                }
                else
                { 
                    uint32_t *l_1785 = &l_1741[0].f1.f3;
                    int32_t l_1795 = 0xABD98124L;
                    p_9.f0 = (6L || (p_8 , ((*l_1785) = (((void*)0 != l_1784) && 4294967289UL))));
                    l_1795 = (safe_unary_minus_func_int32_t_s((0x02ED24B3L != ((l_1753[1] >= ((((-1L) == ((((**g_958) = ((1L & (g_982.f2 = 0xBBL)) > (safe_sub_func_int16_t_s_s((p_9.f0 && ((safe_rshift_func_int8_t_s_s((safe_sub_func_int16_t_s_s((p_8 <= p_9.f2), p_9.f0)), p_10)) ^ 0x704C1233L)), p_11)))) >= p_8) || p_10)) > (**g_230)) > l_1795)) > 0x5CL))));
                }
                for (g_177 = 0; (g_177 != 2); g_177 = safe_add_func_int8_t_s_s(g_177, 2))
                { 
                    int32_t l_1798 = 0x43141C0CL;
                    if (l_1798)
                        break;
                    return p_9;
                }
                l_1593[1] &= (p_9.f0 = (safe_rshift_func_uint8_t_u_s(p_8, 4)));
            }
            for (l_1777.f1 = 10; (l_1777.f1 > 2); l_1777.f1--)
            { 
                uint64_t l_1803[7][4] = {{0x9E4F2F86A44D0514LL,0x23460DFBDC4A731BLL,1UL,1UL},{0xDA5B408B3ED3F2BCLL,0x9E4F2F86A44D0514LL,18446744073709551615UL,0x23460DFBDC4A731BLL},{1UL,0xDA5B408B3ED3F2BCLL,1UL,18446744073709551615UL},{1UL,18446744073709551615UL,18446744073709551615UL,1UL},{0x9E4F2F86A44D0514LL,18446744073709551615UL,0x23460DFBDC4A731BLL,18446744073709551615UL},{18446744073709551615UL,0xDA5B408B3ED3F2BCLL,0x23460DFBDC4A731BLL,0x23460DFBDC4A731BLL},{0x9E4F2F86A44D0514LL,0x9E4F2F86A44D0514LL,18446744073709551615UL,0x23460DFBDC4A731BLL}};
                int i, j;
                ++l_1803[5][3];
            }
        }
        else
        { 
            int64_t l_1812 = 0xA3D92E43E5711279LL;
            int8_t *l_1822 = &l_1634.f1;
            union U2 ***l_1824 = &g_242;
            union U2 ****l_1823 = &l_1824;
            int32_t l_1826 = 0L;
            l_1826 = (p_8 | (((**g_958) = (safe_add_func_uint64_t_u_u((safe_sub_func_int16_t_s_s((safe_mul_func_int8_t_s_s(l_1812, ((safe_sub_func_uint32_t_u_u((l_1747 , (safe_lshift_func_uint16_t_u_u(((((*g_231) = (((safe_add_func_uint16_t_u_u((((*l_1822) = (((safe_div_func_uint16_t_u_u(p_9.f3, l_1812)) | ((l_1821[2][0] = &l_1634) == (void*)0)) , 0L)) <= 6UL), (*g_231))) , l_1823) == (void*)0)) & p_9.f3) > g_159), l_1812))), l_1812)) < 0x0DL))), p_10)), l_1825))) != g_142));
            if (p_11)
                break;
            for (g_951.f0 = 15; (g_951.f0 != (-12)); g_951.f0 = safe_sub_func_uint32_t_u_u(g_951.f0, 1))
            { 
                p_9.f0 = (safe_div_func_uint8_t_u_u(p_9.f3, g_1831));
                return p_9;
            }
        }
        l_1834 = ((*l_1833) = l_1832);
        g_1836--;
    }
    return l_1660[0][0][0];
}



static union U1  func_13(const uint32_t  p_14, int8_t  p_15)
{ 
    int16_t *** const l_888 = &g_230;
    struct S0 l_891[2][5][1] = {{{{0x9D1B0283L,0x2E869603L,0x2B8C656AL,0UL}},{{8L,2UL,0x336E0919L,0UL}},{{0x9D1B0283L,0x2E869603L,0x2B8C656AL,0UL}},{{8L,2UL,0x336E0919L,0UL}},{{0x9D1B0283L,0x2E869603L,0x2B8C656AL,0UL}}},{{{8L,2UL,0x336E0919L,0UL}},{{0x9D1B0283L,0x2E869603L,0x2B8C656AL,0UL}},{{8L,2UL,0x336E0919L,0UL}},{{0x9D1B0283L,0x2E869603L,0x2B8C656AL,0UL}},{{8L,2UL,0x336E0919L,0UL}}}};
    const union U1 l_896 = {0xF5BED487L};
    union U2 ** const *l_912 = &g_242;
    union U2 ***l_913[2];
    union U1 *l_938 = &g_74;
    int32_t l_956 = 0x4F6B52DEL;
    union U3 *l_965 = &g_110;
    int32_t l_992 = 0x36D5E9BEL;
    union U3 **l_994 = &g_384[0];
    union U3 ***l_993[6] = {&l_994,&l_994,&l_994,&l_994,&l_994,&l_994};
    uint32_t *l_1005 = &g_871;
    uint64_t l_1007[1];
    struct S0 *l_1025 = &g_1026;
    int32_t *l_1030 = &g_132;
    int32_t l_1131 = 1L;
    int64_t l_1150 = 0x139FEDC9C2D2DEDBLL;
    int32_t l_1157 = (-1L);
    int64_t l_1159 = 0x8651D8759E522084LL;
    uint16_t l_1172 = 65532UL;
    int32_t l_1276 = 0L;
    uint32_t l_1283[7][4][2] = {{{1UL,0xA2D2E681L},{0xB57FE27FL,0x927A7826L},{0x927A7826L,18446744073709551614UL},{18446744073709551615UL,18446744073709551606UL}},{{0xB2786540L,1UL},{0xF2C3D2C3L,0xE8D9DF6EL},{0xC42B40ABL,0xE8D9DF6EL},{0xF2C3D2C3L,1UL}},{{0xB2786540L,18446744073709551606UL},{18446744073709551615UL,18446744073709551614UL},{0x927A7826L,0x927A7826L},{0xB57FE27FL,0xA2D2E681L}},{{1UL,0xC42B40ABL},{0UL,0xA6BE4E51L},{0xA2D2E681L,0UL},{0UL,6UL}},{{0UL,0UL},{0xA2D2E681L,0xA6BE4E51L},{0UL,0xC42B40ABL},{1UL,0xA2D2E681L}},{{0xB57FE27FL,0x927A7826L},{0x927A7826L,18446744073709551614UL},{18446744073709551615UL,18446744073709551606UL},{0xB2786540L,1UL}},{{0xF2C3D2C3L,0xE8D9DF6EL},{0xC42B40ABL,0xE8D9DF6EL},{0xF2C3D2C3L,1UL},{0xB2786540L,18446744073709551606UL}}};
    uint8_t l_1327[2];
    int32_t l_1330 = 4L;
    int32_t l_1333 = (-1L);
    const uint8_t *l_1350 = (void*)0;
    int32_t l_1391 = 1L;
    int32_t l_1392[4][5][1] = {{{0L},{0x0CF735E7L},{0x0CF735E7L},{0L},{0x4CA13081L}},{{1L},{0L},{1L},{0x4CA13081L},{0L}},{{0x0CF735E7L},{0x0CF735E7L},{0L},{0x4CA13081L},{1L}},{{0L},{1L},{0x4CA13081L},{0L},{0x0CF735E7L}}};
    uint32_t **l_1542[6][4][6] = {{{&g_552,&l_1005,&g_552,&l_1005,&g_552,&g_552},{&l_1005,&g_552,&g_552,&l_1005,&g_552,&g_552},{&g_552,&l_1005,(void*)0,&g_552,&g_552,&g_552},{&g_552,&g_552,&g_552,&l_1005,&l_1005,&g_552}},{{&g_552,&g_552,&g_552,&g_552,&g_552,&l_1005},{&l_1005,&l_1005,&g_552,&g_552,&g_552,&l_1005},{&g_552,&g_552,(void*)0,&l_1005,&g_552,&l_1005},{&g_552,&l_1005,&g_552,&g_552,&l_1005,&l_1005}},{{&g_552,&l_1005,&g_552,&l_1005,&g_552,&g_552},{&l_1005,&g_552,&g_552,&l_1005,&g_552,&g_552},{&g_552,&l_1005,(void*)0,&g_552,&g_552,&g_552},{&g_552,&g_552,&g_552,&l_1005,&l_1005,&g_552}},{{&g_552,&g_552,&g_552,&g_552,&g_552,&l_1005},{&l_1005,&l_1005,&g_552,&g_552,&g_552,&l_1005},{&g_552,&g_552,(void*)0,&l_1005,&g_552,&l_1005},{&g_552,&l_1005,&g_552,&g_552,&l_1005,&l_1005}},{{&g_552,&l_1005,&g_552,&l_1005,&g_552,&g_552},{&l_1005,&g_552,&g_552,&l_1005,&g_552,&g_552},{&g_552,&l_1005,(void*)0,&g_552,&g_552,&g_552},{&g_552,&g_552,&g_552,&l_1005,&l_1005,&g_552}},{{&g_552,&g_552,&g_552,&g_552,&g_552,&l_1005},{&l_1005,&l_1005,&g_552,&g_552,&g_552,&l_1005},{&g_552,&g_552,(void*)0,&l_1005,&g_552,&l_1005},{&g_552,&l_1005,&g_552,&g_552,&l_1005,&l_1005}}};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_913[i] = (void*)0;
    for (i = 0; i < 1; i++)
        l_1007[i] = 0xBDFD4FA79BD39B5BLL;
    for (i = 0; i < 2; i++)
        l_1327[i] = 0UL;
    if (((safe_div_func_int8_t_s_s(((*g_504) > ((safe_rshift_func_uint16_t_u_u(p_15, ((safe_unary_minus_func_uint8_t_u(((-6L) & (l_888 != ((((safe_add_func_uint8_t_u_u((l_891[0][0][0] , (safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((l_896 , 246UL), l_896.f3)), g_74.f2))), l_891[0][0][0].f3)) & (-5L)) ^ l_896.f2) , &g_230))))) < g_42.f1))) , 1L)), 255UL)) != l_896.f3))
    { 
        union U3 l_919 = {1L};
        union U1 l_954 = {0x915D55CEL};
        int32_t l_955 = 0x540A4498L;
        union U2 *l_981 = &g_982;
        uint64_t l_987 = 0xD9BDC78E34A865B4LL;
        int64_t l_989 = 0xFE90093818739C4ELL;
        int32_t *l_1001[6][2] = {{&l_955,&l_955},{&l_955,(void*)0},{&l_956,&l_955},{(void*)0,&l_955},{&l_956,(void*)0},{&l_955,&l_955}};
        int64_t l_1047 = 0x8D1C8B2F3B05571ELL;
        uint32_t l_1096 = 5UL;
        uint32_t **l_1100 = &g_552;
        union U3 l_1127 = {0x97L};
        int16_t ***l_1141 = &g_230;
        int16_t l_1156 = 0x4BA5L;
        int8_t l_1161 = 1L;
        union U1 * const *l_1181[2];
        struct S0 *l_1232[5];
        uint8_t l_1235 = 0xEEL;
        uint64_t *l_1260[2][7][2];
        uint32_t *l_1277 = &g_951.f3;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1181[i] = (void*)0;
        for (i = 0; i < 5; i++)
            l_1232[i] = &g_1233;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 7; j++)
            {
                for (k = 0; k < 2; k++)
                    l_1260[i][j][k] = &g_359[1][1][2];
            }
        }
        for (g_159 = 0; (g_159 >= 28); g_159 = safe_add_func_uint32_t_u_u(g_159, 8))
        { 
            uint16_t *l_903 = &g_110.f1;
            union U2 ****l_914 = &l_913[0];
            int32_t l_920 = (-1L);
            union U1 *l_940[6][7][3] = {{{&g_941[0][0],&g_941[0][0],&g_941[0][0]},{&g_941[0][0],&g_941[0][0],&g_941[0][0]},{&g_941[0][0],&g_74,&g_941[0][0]},{&g_74,&g_74,&g_941[0][0]},{&g_941[0][0],&g_74,&g_941[0][0]},{&g_74,&g_74,&g_74},{&g_74,&g_74,&g_74}},{{(void*)0,(void*)0,&g_941[0][0]},{(void*)0,&g_941[0][0],(void*)0},{&g_941[0][0],&g_941[0][0],&g_941[0][0]},{&g_941[0][0],(void*)0,&g_941[0][0]},{&g_941[0][0],&g_74,(void*)0},{&g_941[0][0],&g_74,&g_941[0][0]},{&g_941[0][0],&g_74,(void*)0}},{{(void*)0,&g_74,(void*)0},{&g_941[0][0],&g_74,&g_74},{&g_74,&g_941[0][0],&g_941[0][0]},{&g_941[0][0],&g_941[0][0],&g_74},{(void*)0,&g_74,(void*)0},{&g_941[0][0],&g_941[0][0],&g_941[0][0]},{&g_74,&g_941[0][0],&g_941[0][0]}},{{&g_941[0][0],(void*)0,(void*)0},{(void*)0,&g_941[0][0],(void*)0},{&g_941[0][0],&g_941[0][0],(void*)0},{&g_941[0][0],&g_74,&g_941[0][0]},{&g_941[0][0],(void*)0,&g_941[0][0]},{&g_941[0][0],&g_941[0][0],&g_941[0][0]},{&g_941[0][0],&g_74,&g_941[0][0]}},{{(void*)0,&g_941[0][0],&g_941[0][0]},{(void*)0,&g_74,&g_941[0][0]},{&g_74,&g_941[0][0],(void*)0},{&g_74,&g_941[0][0],(void*)0},{&g_941[0][0],(void*)0,(void*)0},{&g_74,&g_941[0][0],&g_941[0][0]},{&g_941[0][0],&g_941[0][0],&g_941[0][0]}},{{&g_941[0][0],&g_74,(void*)0},{&g_941[0][0],&g_941[0][0],(void*)0},{&g_941[0][0],&g_941[0][0],(void*)0},{&g_941[0][0],&g_74,&g_941[0][0]},{&g_74,&g_941[0][0],&g_941[0][0]},{&g_941[0][0],&g_941[0][0],&g_74},{&g_941[0][0],(void*)0,&g_941[0][0]}}};
            union U3 *l_968[2][5] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_110,&g_110,&g_110,&g_110,&g_110}};
            int8_t *l_988 = &g_74.f3;
            int32_t *l_990 = (void*)0;
            int32_t *l_991[7] = {&l_954.f0,&l_954.f0,&l_954.f0,&l_954.f0,&l_954.f0,&l_954.f0,&l_954.f0};
            int i, j, k;
            if ((safe_sub_func_uint64_t_u_u((((safe_mod_func_uint16_t_u_u(((*l_903) = 0x53D0L), (safe_add_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_s(0x40A8L, 15)) < (safe_div_func_int16_t_s_s(((**g_230) = ((0x25L <= 0xD3L) | ((*g_504) |= (safe_mul_func_int8_t_s_s((l_912 != ((*l_914) = l_913[0])), (((safe_add_func_int8_t_s_s((safe_add_func_int8_t_s_s((l_919 , g_871), 0L)), l_920)) && p_14) > p_15)))))), p_14))), p_15)))) || 0x33E024DA48272DCFLL) || p_14), g_74.f3)))
            { 
                union U1 **l_939 = &l_938;
                const int32_t l_944 = 0L;
                int32_t l_945 = (-1L);
                int32_t l_946 = (-1L);
                l_946 &= ((0x1AL == (l_945 = ((p_14 && (safe_add_func_int64_t_s_s((safe_lshift_func_uint16_t_u_s(((safe_sub_func_uint32_t_u_u((safe_mod_func_int32_t_s_s((safe_div_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s((g_132 || ((((safe_add_func_uint16_t_u_u(((l_920 >= ((~(safe_rshift_func_int16_t_s_s((((*l_939) = l_938) != (l_940[4][1][0] = &g_74)), 14))) && ((safe_sub_func_uint64_t_u_u(0x9294E8CCF401C63CLL, l_920)) && 0x6806L))) < l_944), 0xD48FL)) >= 0L) <= p_15) > p_14)), 0)), p_14)), l_944)), 0x5FCB7947L)) && p_15), 10)), 0x70171A3C36A143EALL))) , p_14))) < 0x4A5BL);
                if (p_14)
                    continue;
            }
            else
            { 
                int32_t *l_947[6];
                struct S0 *l_949 = &g_36;
                struct S0 **l_948[2][7] = {{&l_949,&l_949,&l_949,&l_949,&l_949,&l_949,&l_949},{(void*)0,&l_949,(void*)0,&l_949,(void*)0,&l_949,(void*)0}};
                uint32_t l_962 = 0xD39AB24DL;
                int i, j;
                for (i = 0; i < 6; i++)
                    l_947[i] = &g_163;
                l_920 &= (0x05A72A9AL >= p_15);
                if (l_896.f2)
                    continue;
                g_950 = &g_567[6][0];
                if (p_14)
                { 
                    uint32_t *l_952 = &g_110.f3;
                    int32_t **l_953[2];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_953[i] = &g_80[0];
                    l_920 = (p_15 >= ((*l_952) = (0xD3448145L || g_159)));
                    g_80[0] = (void*)0;
                    l_956 = (l_955 ^= (l_954 , ((*g_504) < g_36.f0)));
                    g_957 = (void*)0;
                }
                else
                { 
                    int64_t **l_960 = (void*)0;
                    int32_t *l_961 = &g_163;
                    union U3 **l_966 = &g_384[0];
                    union U3 **l_967 = (void*)0;
                    l_961 = ((g_941[0][0].f2 >= ((g_958 = &g_504) != ((+g_567[6][1].f3) , l_960))) , l_961);
                    --l_962;
                    l_968[0][4] = ((*l_966) = l_965);
                }
            }
            l_992 &= (((l_989 = (((((safe_lshift_func_int16_t_s_s(((***l_888) = (*g_231)), 13)) , (safe_sub_func_int8_t_s_s(((*l_988) = (safe_mod_func_int32_t_s_s((l_956 = (safe_mod_func_uint32_t_u_u((((void*)0 != &g_567[2][0]) > l_954.f2), (safe_sub_func_int32_t_s_s((l_955 = ((((safe_mod_func_int64_t_s_s(((**g_958) = (((void*)0 != l_981) > (safe_add_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s(((8UL || l_920) < l_987), 0x9AL)) | p_14), 0L)))), l_920)) != p_15) >= l_920) || (-1L))), 2UL))))), p_14))), l_891[0][0][0].f1))) > p_14) ^ l_987) | p_14)) & l_954.f3) >= 9UL);
            l_991[6] = &l_956;
            l_956 ^= p_14;
        }
        if (((l_989 != l_955) & ((void*)0 != l_993[3])))
        { 
            uint32_t *l_997 = (void*)0;
            uint32_t *l_998 = &g_567[6][1].f3;
            uint64_t l_1004 = 5UL;
            int32_t l_1032[2];
            union U2 l_1058 = {0x86L};
            uint32_t **l_1099 = &g_552;
            const union U1 *l_1106 = &g_1107;
            int16_t *** const l_1146[2][1][4] = {{{&g_230,&g_230,&g_230,&g_230}},{{&g_230,&g_230,&g_230,&g_230}}};
            int32_t *l_1149 = (void*)0;
            int32_t **l_1188 = &g_80[0];
            int32_t *** const l_1187 = &l_1188;
            int32_t *** const *l_1186 = &l_1187;
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_1032[i] = 0xB4D14AAEL;
            if ((safe_sub_func_uint32_t_u_u(p_15, ((*l_998)++))))
            { 
                int32_t l_1006 = (-1L);
                int64_t *l_1023[2];
                struct S0 **l_1024[3];
                const union U2 l_1029[1] = {{0x9EL}};
                uint32_t l_1033 = 0x7B50C198L;
                const int64_t l_1063 = 0x074058127F0DB715LL;
                union U1 l_1080 = {1L};
                uint8_t *l_1091 = &g_47;
                union U2 **l_1101 = &l_981;
                uint16_t *l_1102 = (void*)0;
                uint16_t *l_1103[4][6][1] = {{{&g_941[0][0].f2},{&g_941[0][0].f2},{(void*)0},{&g_941[0][0].f2},{(void*)0},{&g_941[0][0].f2}},{{&g_941[0][0].f2},{(void*)0},{&g_941[0][0].f2},{(void*)0},{&g_941[0][0].f2},{&g_941[0][0].f2}},{{(void*)0},{&g_941[0][0].f2},{(void*)0},{&g_941[0][0].f2},{&g_941[0][0].f2},{(void*)0}},{{&g_941[0][0].f2},{(void*)0},{&g_941[0][0].f2},{&g_941[0][0].f2},{(void*)0},{&g_941[0][0].f2}}};
                uint32_t l_1104 = 0xFD5CDD52L;
                union U3 l_1105[6][2] = {{{0x11L},{0x11L}},{{0x11L},{0x11L}},{{0x11L},{0x11L}},{{0x11L},{0x11L}},{{0x11L},{0x11L}},{{0x11L},{0x11L}}};
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_1023[i] = &g_505[1][0][0];
                for (i = 0; i < 3; i++)
                    l_1024[i] = &g_950;
                l_1001[2][1] = &l_956;
                for (g_132 = 0; (g_132 < (-5)); g_132 = safe_sub_func_int16_t_s_s(g_132, 9))
                { 
                    int64_t l_1014 = 6L;
                    l_1007[0] = (l_1006 |= (l_1001[2][1] == (l_1004 , l_1005)));
                    if (l_989)
                        goto lbl_1031;
                    l_992 = (safe_mod_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(l_891[0][0][0].f3, 0)), (0xD451L || ((safe_mod_func_uint32_t_u_u(((l_1014 , (safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint16_t_u_u(((void*)0 == &p_15), 9)), 6))) , (((4294967295UL | (((*g_504) = ((((safe_sub_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s(8UL, 2)), l_1004)) , g_982.f0) , l_1023[1]) == &l_1014)) , p_15)) & l_1006) | p_14)), p_15)) > g_982.f0))));
                }
                if (((g_1027 = (g_950 = (l_1025 = (void*)0))) != ((l_1029[0] , g_1028) , &l_891[0][0][0])))
                { 
lbl_1031:
                    l_1030 = &l_955;
                    l_1033--;
                    (*l_1030) = l_1029[0].f2;
                    (*l_1030) = ((*g_231) <= l_1029[0].f2);
                }
                else
                { 
                    uint64_t *l_1044 = &l_954.f4;
                    uint64_t *l_1045 = (void*)0;
                    uint64_t *l_1046[4][5] = {{&l_1007[0],&l_1004,&l_1007[0],&l_1007[0],&l_1004},{(void*)0,&g_941[0][0].f4,&g_941[0][0].f4,(void*)0,&g_941[0][0].f4},{&l_1004,&l_1004,&g_359[3][0][3],&l_1004,&l_1004},{&g_941[0][0].f4,(void*)0,&g_941[0][0].f4,&g_941[0][0].f4,(void*)0}};
                    uint64_t **l_1061 = &l_1046[0][0];
                    int32_t l_1062[7];
                    uint16_t *l_1079 = &g_18;
                    uint16_t **l_1078 = &l_1079;
                    int i, j;
                    for (i = 0; i < 7; i++)
                        l_1062[i] = 0xC10AF88CL;
lbl_1064:
                    (*l_1030) = ((p_15 > (p_15 >= (~(((*l_1030) <= (+(safe_div_func_uint32_t_u_u((safe_sub_func_int32_t_s_s(5L, (65535UL >= ((l_1032[0] &= ((void*)0 != &g_231)) > (**g_958))))), p_15)))) < 6L)))) || l_1047);
                    (*l_1030) = (g_36.f3 , (safe_mul_func_uint8_t_u_u(((safe_add_func_uint32_t_u_u(((safe_mul_func_int16_t_s_s((safe_sub_func_int16_t_s_s((((safe_add_func_int64_t_s_s((l_1058 , (((-4L) != p_14) | (((*l_998) = (l_1033 < (((*g_552) , (((((*l_1061) = (void*)0) != &g_159) & 0L) , p_15)) > g_951.f2))) >= p_15))), g_505[1][0][0])) , l_1062[4]) , 0xA180L), p_14)), p_15)) & 0x587CL), 0x3468E951L)) != p_15), l_1063)));
                    if (g_42.f1)
                        goto lbl_1064;
                    (*l_1030) = (((safe_rshift_func_int16_t_s_s(((**g_230) = (safe_div_func_int32_t_s_s((((*g_230) == (void*)0) ^ (((safe_lshift_func_uint8_t_u_u(((safe_add_func_uint32_t_u_u((safe_sub_func_int16_t_s_s((((safe_mul_func_uint16_t_u_u((safe_unary_minus_func_uint32_t_u(p_15)), (*g_231))) <= ((((1UL != (((*l_981) = l_1029[0]) , ((**g_958) = (p_14 , l_1029[0].f1)))) & p_14) , g_296) != l_1078)) | (*g_231)), (*l_1030))), l_1032[0])) ^ p_14), 7)) , (-1L)) , 255UL)), 0x3ABACA55L))), 14)) | (*l_1030)) & p_14);
                    return l_1080;
                }
                l_1080.f0 &= ((0x3277376AL | 0UL) ^ (((safe_mul_func_int16_t_s_s((safe_mod_func_uint32_t_u_u((safe_mod_func_int16_t_s_s(((safe_rshift_func_int16_t_s_s(((**g_230) = 0x9A55L), ((g_18 &= ((((*l_938) , (safe_sub_func_int16_t_s_s(((++(*l_1091)) ^ (safe_mul_func_uint16_t_u_u(p_15, l_1096))), (safe_rshift_func_uint16_t_u_u((((((((l_1099 == l_1100) , (void*)0) != l_1101) , (*l_1030)) , g_242) == &l_981) & (*l_1030)), p_14))))) ^ 0xDB91D6FEL) < (*g_504))) != 1UL))) > p_15), (*l_1030))), 4294967295UL)), p_14)) | 0x6497L) && l_1104));
                if (p_15)
                { 
                    const uint16_t l_1113[2] = {0x06E3L,0x06E3L};
                    const int32_t *l_1115 = &g_1107.f0;
                    const int32_t **l_1114 = &l_1115;
                    const int32_t *l_1117 = (void*)0;
                    const int32_t **l_1116 = &l_1117;
                    int i;
                    l_1106 = (l_1105[5][1] , &l_896);
                    (*l_1116) = ((*l_1114) = ((((safe_unary_minus_func_int32_t_s(((((*l_965) = (*l_965)) , (p_15 | 0x90L)) < (0x837EL >= 0x9556L)))) != (safe_mod_func_uint8_t_u_u((safe_sub_func_int8_t_s_s(((l_1113[1] , ((p_14 , (*l_1030)) , (*l_1030))) >= p_15), g_982.f2)), l_1080.f3))) < g_42.f2) , &l_1006));
                }
                else
                { 
                    int8_t l_1118[1][5][3] = {{{0x1EL,0L,0x1EL},{(-5L),(-5L),(-5L)},{0x1EL,0L,0x1EL},{(-5L),(-5L),(-5L)},{0x1EL,0L,0x1EL}}};
                    int32_t l_1119[2];
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_1119[i] = 0L;
                    l_1119[1] = l_1118[0][0][0];
                }
            }
            else
            { 
                int32_t *l_1120[5];
                union U1 l_1121 = {0xE0766AA1L};
                int i;
                for (i = 0; i < 5; i++)
                    l_1120[i] = &g_74.f0;
                l_1120[2] = &l_955;
                return l_1121;
            }
            if (l_1058.f2)
            { 
                int64_t ***l_1122 = &g_958;
                int32_t l_1128 = (-1L);
                int32_t l_1158 = 0xCBCD3069L;
                uint32_t l_1162 = 0x81367FF0L;
                union U1 **l_1180[6];
                int i;
                for (i = 0; i < 6; i++)
                    l_1180[i] = &l_938;
                if (((p_15 && (((l_1122 != (g_1123[1] = (void*)0)) & ((safe_unary_minus_func_uint8_t_u(p_15)) ^ (safe_mul_func_uint16_t_u_u(((((((((**g_230) && (((((l_1127 , l_1128) , l_1128) | 65535UL) & p_14) & (*l_1030))) != g_567[6][1].f2) | g_36.f2) ^ (*l_1030)) | l_1058.f0) || (**g_958)) >= l_1128), l_1058.f2)))) == (*l_1030))) ^ l_1004))
                { 
                    int8_t l_1140 = (-10L);
                    uint32_t **l_1142 = &l_998;
                    int32_t *l_1143 = (void*)0;
                    int32_t *l_1144 = &g_941[0][0].f1.f0;
                    int32_t *l_1145 = &g_1026.f0;
                    int32_t l_1147[3][7][7] = {{{0x9917CE38L,0L,0xC2A5058CL,0x8F1D739DL,0x8F1D739DL,0xC2A5058CL,0L},{2L,0L,1L,0L,(-9L),0xB0441DE6L,0x865502CDL},{(-7L),0x3EA0833CL,0x6BBF8578L,0x4243F46AL,8L,0x8F1D739DL,8L},{0x6A23BDC9L,0x006804A2L,1L,0L,0L,2L,(-1L)},{0xC24FA39FL,8L,(-7L),0x8F1D739DL,0x178D730BL,(-2L),0x23D4F796L},{(-1L),0x4D1DF941L,0x865502CDL,0L,0x865502CDL,0x4D1DF941L,(-1L)},{0xDEB1A961L,0x9917CE38L,0x3EA0833CL,0x23D4F796L,0xC24FA39FL,0L,8L}},{{0x2798A559L,0x3F4F6F90L,(-5L),2L,2L,(-9L),0x865502CDL},{0x3EA0833CL,0x0A302004L,0x3EA0833CL,0xC2A5058CL,(-2L),0xE5E410BFL,0xE5E410BFL},{0L,2L,(-1L),(-10L),0xE7F523FFL,0x3F4F6F90L,0xCADC0BEAL},{0x23D4F796L,8L,0x3EA0833CL,0x3EA0833CL,8L,0x23D4F796L,0x178D730BL},{1L,0x971A5CD9L,0xE7F523FFL,0x4D1DF941L,9L,0xB0441DE6L,1L},{0x9917CE38L,0x23D4F796L,0x8F1D739DL,0xE5E410BFL,0xC24FA39FL,0xE5E410BFL,0x8F1D739DL},{(-1L),0x971A5CD9L,0x875A2C66L,1L,2L,0xE59B3F6AL,(-5L)}},{{0x178D730BL,8L,0xDEB1A961L,0x4243F46AL,0x8F1D739DL,0x0A302004L,0x0A302004L},{2L,2L,7L,2L,2L,0x971A5CD9L,2L},{0xC2A5058CL,0L,0x9917CE38L,1L,0xC24FA39FL,(-7L),0x23D4F796L},{0x6A23BDC9L,(-10L),(-9L),0xB923ACD3L,9L,1L,0x2798A559L},{0xC2A5058CL,1L,0L,0x178D730BL,8L,0xDEB1A961L,0x4243F46AL},{2L,0xE59B3F6AL,(-5L),0L,0xE7F523FFL,0xB923ACD3L,0xE7F523FFL},{0x178D730BL,0x6BBF8578L,0x6BBF8578L,0x178D730BL,0x0A302004L,0x4243F46AL,0x9917CE38L}}};
                    int32_t **l_1148 = &l_1001[4][0];
                    int i, j, k;
                    l_1147[2][5][1] = (safe_rshift_func_int16_t_s_s(((l_1131 > (safe_lshift_func_int16_t_s_s((safe_add_func_uint64_t_u_u((g_36 , (safe_rshift_func_uint16_t_u_u((safe_div_func_uint8_t_u_u(8UL, (((l_1140 , l_1141) == (((*l_1145) &= ((void*)0 == l_1142)) , l_1146[0][0][1])) && p_14))), p_14))), l_1058.f1)), l_1058.f0))) , p_15), 12));
                    (*l_1148) = &l_1147[2][5][1];
                }
                else
                { 
                    (*l_1030) ^= l_1128;
                    l_1149 = &l_1128;
                    return (*l_938);
                }
                for (g_951.f0 = 4; (g_951.f0 >= 0); g_951.f0 -= 1)
                { 
                    return (*l_938);
                }
                if ((*l_1030))
                { 
                    uint32_t l_1151 = 18446744073709551606UL;
                    ++l_1151;
                }
                else
                { 
                    int32_t l_1154 = 0xF08836CAL;
                    int32_t l_1155[7][4][7] = {{{0xE7153D70L,0x85EBD685L,0xE57FA8BBL,0x401A3729L,0x6518E41DL,3L,1L},{0L,1L,(-3L),1L,(-3L),1L,0L},{(-8L),(-1L),0x160EF068L,1L,0xE7153D70L,0xFA43D041L,0x85EBD685L},{(-7L),(-1L),(-4L),(-3L),1L,1L,(-3L)}},{{0x160EF068L,1L,0x160EF068L,1L,3L,0L,0xFA43D041L},{1L,0L,(-3L),(-1L),1L,7L,(-7L)},{0L,(-8L),0xE57FA8BBL,0xE57FA8BBL,(-8L),0L,0x3BDED71DL},{9L,(-3L),1L,0x6649D4C6L,(-4L),1L,0L}},{{0x8EE4247DL,0L,0xE2D2D00AL,0xFA43D041L,1L,0xFA43D041L,0xE2D2D00AL},{(-3L),(-3L),7L,1L,0x6649D4C6L,1L,1L},{0x3BDED71DL,(-8L),1L,0xE7153D70L,0xE2D2D00AL,3L,3L},{0x6649D4C6L,0L,0L,0L,0x6649D4C6L,(-3L),0L}},{{0x6518E41DL,1L,0x8EE4247DL,(-1L),1L,0x401A3729L,0L},{1L,(-1L),1L,(-4L),(-4L),1L,(-1L)},{0x6518E41DL,(-1L),1L,0x3BDED71DL,(-8L),1L,0xE7153D70L},{1L,0L,(-4L),1L,1L,0x6649D4C6L,1L}},{{0x6518E41DL,0xE2D2D00AL,0xE2D2D00AL,0x6518E41DL,1L,0x8EE4247DL,(-1L)},{0L,1L,1L,0x6649D4C6L,1L,7L,(-3L)},{(-1L),3L,0x8EE4247DL,0x3BDED71DL,0x8EE4247DL,3L,(-1L)},{1L,0L,0L,(-3L),0L,(-7L),1L}},{{1L,0L,0xE57FA8BBL,0x8EE4247DL,1L,1L,0x8EE4247DL},{0L,(-1L),0L,9L,7L,0L,(-7L)},{3L,0xE7153D70L,0x8EE4247DL,0L,0xE2D2D00AL,0xFA43D041L,1L},{0L,1L,1L,1L,1L,0L,1L}},{{0x85EBD685L,0x8EE4247DL,0xE2D2D00AL,0x160EF068L,0xE57FA8BBL,1L,1L},{1L,0L,(-4L),(-7L),(-3L),(-7L),(-4L)},{0x8EE4247DL,0x8EE4247DL,0xFA43D041L,(-8L),0x160EF068L,3L,0x401A3729L},{1L,1L,9L,0L,(-4L),7L,7L}}};
                    int16_t l_1160 = 0L;
                    uint32_t l_1165 = 0x35A13768L;
                    int i, j, k;
                    --l_1162;
                    l_1157 ^= ((((l_1165 , (safe_mod_func_int32_t_s_s((0x4D54077D52AF865ELL <= (safe_sub_func_uint8_t_u_u((safe_sub_func_int32_t_s_s(((p_14 == l_1172) , ((safe_sub_func_uint32_t_u_u(((g_359[2][6][3] < ((**g_230) = (~(l_1154 | ((4294967295UL < (-5L)) <= (*l_1030)))))) , g_163), (*l_1030))) != 0x71C8CBC3BC7AACEBLL)), 0xBDF30C02L)), 0x96L))), 0xC8D2D1D8L))) ^ l_1128) == (*l_1030)) <= p_15);
                }
                for (l_919.f3 = (-24); (l_919.f3 == 5); l_919.f3++)
                { 
                    int32_t ***l_1190 = &l_1188;
                    int32_t ****l_1189 = &l_1190;
                    (*l_1030) = (safe_lshift_func_int8_t_s_u(((g_722 != (g_951.f2 , ((l_1158 , l_1180[1]) != l_1181[1]))) & ((p_15 , (safe_sub_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_u(((((((l_1186 != l_1189) == 0x36AB0B1E74EED82FLL) | p_15) & 0x60BF5A691E8D090ELL) & 0x47B1L) , p_14), p_14)), (*l_1030)))) > l_1128)), p_15));
                }
            }
            else
            { 
                uint64_t l_1207 = 0UL;
                int32_t l_1208[7][5][1] = {{{0x4FDC6E0AL},{(-1L)},{8L},{(-1L)},{0x4FDC6E0AL}},{{(-1L)},{0xFC5E28C6L},{0x07978E36L},{0xFC5E28C6L},{(-1L)}},{{0x4FDC6E0AL},{(-1L)},{8L},{(-1L)},{0x4FDC6E0AL}},{{(-1L)},{0xFC5E28C6L},{0x07978E36L},{0xFC5E28C6L},{(-1L)}},{{0x4FDC6E0AL},{(-1L)},{8L},{(-1L)},{0x4FDC6E0AL}},{{(-1L)},{0xFC5E28C6L},{0x07978E36L},{0xFC5E28C6L},{(-1L)}},{{0x4FDC6E0AL},{(-1L)},{8L},{(-1L)},{0x4FDC6E0AL}}};
                int32_t l_1224 = 1L;
                union U2 *** const *l_1229[3][7][2] = {{{&l_913[0],&l_913[0]},{&l_913[0],&l_913[0]},{&l_913[0],&l_913[0]},{&l_913[0],&l_913[0]},{&l_913[0],&l_913[0]},{&l_913[0],&l_913[0]},{&l_913[0],&l_913[0]}},{{&l_913[0],&l_913[0]},{&l_913[0],&l_913[0]},{&l_913[0],&l_913[0]},{&l_913[0],&l_913[0]},{&l_913[0],&l_913[0]},{&l_913[0],&l_913[0]},{&l_913[0],&l_913[0]}},{{&l_913[0],&l_913[0]},{&l_913[0],&l_913[0]},{&l_913[0],&l_913[0]},{&l_913[0],&l_913[0]},{&l_913[0],&l_913[0]},{&l_913[0],&l_913[0]},{&l_913[0],&l_913[0]}}};
                union U2 *** const **l_1228[4][6][3] = {{{&l_1229[1][2][0],&l_1229[1][1][1],(void*)0},{&l_1229[0][3][0],&l_1229[0][3][0],&l_1229[1][1][1]},{&l_1229[0][3][0],&l_1229[2][0][0],(void*)0},{&l_1229[1][2][0],&l_1229[1][1][1],&l_1229[1][1][1]},{(void*)0,(void*)0,&l_1229[1][2][0]},{&l_1229[1][1][1],&l_1229[1][2][0],&l_1229[1][1][1]}},{{&l_1229[1][1][1],&l_1229[1][1][1],(void*)0},{&l_1229[1][1][1],&l_1229[1][1][1],&l_1229[0][3][1]},{&l_1229[1][1][1],(void*)0,&l_1229[1][1][1]},{&l_1229[1][1][1],&l_1229[1][6][0],&l_1229[1][1][1]},{(void*)0,&l_1229[1][1][1],&l_1229[1][1][1]},{&l_1229[2][0][0],&l_1229[1][1][1],(void*)0}},{{(void*)0,&l_1229[1][1][1],&l_1229[1][2][0]},{&l_1229[1][1][1],&l_1229[0][3][0],&l_1229[0][3][0]},{&l_1229[1][1][1],&l_1229[1][1][1],&l_1229[0][3][0]},{&l_1229[0][3][1],&l_1229[2][0][0],&l_1229[1][2][0]},{&l_1229[1][1][1],&l_1229[0][3][1],(void*)0},{&l_1229[1][4][1],&l_1229[1][1][1],&l_1229[1][1][1]}},{{(void*)0,&l_1229[0][3][1],&l_1229[1][1][1]},{&l_1229[1][1][1],&l_1229[2][0][0],&l_1229[1][1][1]},{&l_1229[1][1][1],&l_1229[1][1][1],&l_1229[0][3][1]},{&l_1229[1][1][1],&l_1229[0][3][0],(void*)0},{&l_1229[1][1][1],&l_1229[1][1][1],&l_1229[1][1][1]},{(void*)0,&l_1229[1][1][1],&l_1229[1][1][1]}}};
                int i, j, k;
                for (l_1150 = 0; (l_1150 <= 4); l_1150 += 1)
                { 
                    union U2 * const *l_1194 = &l_981;
                    union U2 * const **l_1193 = &l_1194;
                    int8_t *l_1205 = &l_954.f3;
                    int32_t l_1206 = (-1L);
                    l_1208[1][4][0] |= (safe_mul_func_uint8_t_u_u((((void*)0 == l_1193) >= ((safe_lshift_func_uint8_t_u_u((p_15 ^ (4294967295UL > (safe_add_func_int16_t_s_s(p_14, (safe_sub_func_uint16_t_u_u(0xD6F0L, (((((*l_1205) = (safe_div_func_uint16_t_u_u((p_15 , 65535UL), p_14))) > l_1206) , l_1207) && 0L))))))), 7)) | p_15)), g_36.f2));
                    l_1224 |= (safe_mul_func_int8_t_s_s(((safe_sub_func_int16_t_s_s(0L, (safe_mul_func_uint16_t_u_u((((*l_1030) = (((g_941[0][0].f0 | (g_81 , p_14)) < (l_1206 = (safe_add_func_int16_t_s_s(0L, 4L)))) & ((**g_958) = (+(safe_add_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(((g_1222 != &l_1193) == (*g_231)), l_1208[1][4][0])), (*g_231))))))) < 4294967288UL), g_1028.f3)))) < (-8L)), l_1208[1][4][0]));
                }
                for (g_1028.f0 = 29; (g_1028.f0 < (-23)); g_1028.f0 = safe_sub_func_int64_t_s_s(g_1028.f0, 1))
                { 
                    int32_t *l_1227 = (void*)0;
                    (*l_1188) = l_1227;
                    l_1228[3][2][2] = (void*)0;
                    (*l_1030) = l_1224;
                    return g_941[0][0];
                }
                for (l_1157 = 0; (l_1157 <= 0); l_1157 += 1)
                { 
                    struct S0 *l_1230 = &l_891[0][0][0];
                    struct S0 **l_1231[3];
                    int32_t l_1234 = 0xADFF752CL;
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1231[i] = &g_950;
                    l_1232[4] = l_1230;
                    l_1235--;
                    (***l_1186) = &l_1234;
                    (*l_1030) = ((g_941[0][0].f2 |= 1UL) , ((0x2473D6BCL ^ (safe_lshift_func_uint16_t_u_s((*l_1030), 15))) , 0x5D6F262BL));
                    if (p_14)
                        break;
                }
            }
        }
        else
        { 
            l_1001[3][0] = &l_955;
        }
        l_956 ^= (safe_add_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u((-9L), (p_15 , (safe_mod_func_uint64_t_u_u((((safe_mul_func_int8_t_s_s((safe_lshift_func_uint8_t_u_u(g_941[0][0].f3, 4)), g_42.f1)) >= (+(((safe_add_func_int64_t_s_s((((*l_1030) = p_14) & (safe_mul_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u((safe_unary_minus_func_uint64_t_u((safe_lshift_func_uint8_t_u_s(((g_1261 = p_15) & (((*l_1277) = (safe_div_func_int8_t_s_s(((safe_add_func_int32_t_s_s((((safe_sub_func_int16_t_s_s((safe_add_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((((safe_add_func_int64_t_s_s((((*g_504) = (((((0x3E84F0AFE2DC6871LL | 0xBBF52B849CFE4074LL) & (*g_504)) , 0x7A559F9AF08A1A40LL) , &l_1030) == &l_1001[2][1])) || p_15), p_15)) ^ (**g_230)) , 0xC8L), 0)), (*g_231))) & 1L), p_15)), 0xA7D7L)) != g_1026.f0) == l_1276), p_14)) ^ p_15), p_14))) ^ 7UL)), g_1233.f3)))), p_14)), 3UL))), 0UL)) | g_1028.f2) , g_1026.f3))) , 0x28C22A0FE8040779LL), p_14))))), 0L));
        (*l_1030) = (g_1278 |= (p_15 | (*l_1030)));
    }
    else
    { 
        int8_t l_1290 = 0xD3L;
        int8_t l_1304[2][7] = {{0x2AL,0x2AL,1L,0x2AL,0x2AL,1L,0x2AL},{9L,(-1L),(-1L),9L,(-1L),(-1L),9L}};
        int32_t l_1308 = 0x0F706484L;
        int32_t l_1334 = 3L;
        int32_t l_1335 = 0xF3C7C4D6L;
        int32_t l_1336 = 0x9D71B054L;
        const uint8_t *l_1347 = &g_42.f2;
        union U2 ***l_1351 = &g_242;
        int32_t ***l_1364 = (void*)0;
        int32_t ****l_1363 = &l_1364;
        int32_t *****l_1362 = &l_1363;
        int32_t *l_1388 = &g_81;
        int32_t *l_1389 = &l_992;
        int32_t *l_1390[3][6][6] = {{{&l_956,&g_163,&g_74.f0,&g_163,&l_956,&l_956},{&g_163,&g_163,&g_163,&g_163,&l_1157,&g_163},{&g_163,&l_1157,&g_163,&g_163,&g_163,&g_163},{&l_956,&l_956,&g_163,&g_74.f0,&g_163,&l_956},{&g_163,&l_1157,&g_74.f0,&g_74.f0,&l_1157,&g_163},{&l_956,&g_163,&g_74.f0,&g_163,&l_956,&l_956}},{{&g_163,&g_163,&g_163,&g_163,&l_1157,&g_163},{&g_163,&l_1157,&g_163,&g_163,&g_163,&g_163},{&l_956,&l_956,&g_163,&g_74.f0,&g_163,&l_956},{&g_163,&l_1157,&g_74.f0,&g_74.f0,&l_1157,&g_163},{&l_956,&g_163,&g_74.f0,&g_163,&l_956,&l_956},{&g_163,&g_163,&g_163,&g_163,&l_1157,&g_163}},{{&g_163,&l_1157,&g_163,&g_163,&g_163,&g_163},{&l_956,&l_956,&g_163,&g_74.f0,&g_163,&l_956},{&g_163,&l_1157,&g_74.f0,&g_74.f0,&l_1157,&g_163},{&l_956,&g_163,&g_74.f0,&g_163,&l_956,&l_956},{&g_163,&g_163,&g_163,&g_163,&l_1157,&g_163},{&g_163,&l_1157,&g_163,&g_163,&g_163,&g_163}}};
        uint32_t l_1393[4] = {18446744073709551606UL,18446744073709551606UL,18446744073709551606UL,18446744073709551606UL};
        uint32_t l_1407 = 0UL;
        uint32_t l_1467[6][5][5] = {{{6UL,18446744073709551612UL,0x6625F761L,0xFA514F3AL,0x0022CDE9L},{0x4AF490D7L,5UL,18446744073709551608UL,0x8C2FC763L,0x18643260L},{0xB785200FL,0xC90A7519L,0x4AF490D7L,0xA446EA81L,0x6210CA30L},{1UL,0xC90A7519L,0x4F833E50L,18446744073709551609UL,0x8C2FC763L},{0x1CDEC6A2L,18446744073709551608UL,0UL,0x1CDEC6A2L,0x8C2FC763L}},{{18446744073709551609UL,0xABBFDCF7L,18446744073709551615UL,18446744073709551606UL,0xE2E594AAL},{0x6210CA30L,18446744073709551606UL,18446744073709551612UL,18446744073709551614UL,0x957E8428L},{0UL,0xF3B3C027L,0x1F63D60EL,0UL,0x1E3476D5L},{0xB0167341L,18446744073709551612UL,1UL,0xCE3BB511L,1UL},{0UL,0UL,0UL,18446744073709551609UL,0xF3B3C027L}},{{18446744073709551613UL,18446744073709551614UL,0x1F63D60EL,0x192A860BL,0xCE3BB511L},{0x69E0967EL,0x379A742FL,18446744073709551615UL,18446744073709551608UL,18446744073709551613UL},{0x8C2FC763L,18446744073709551614UL,0UL,0xB0167341L,0x8ED3BFD7L},{0x7AE9D251L,0UL,0UL,18446744073709551609UL,0x271BB483L},{0x271BB483L,18446744073709551612UL,0xABBFDCF7L,18446744073709551613UL,18446744073709551609UL}},{{0x8C2FC763L,0xF3B3C027L,1UL,0x69E0967EL,18446744073709551608UL},{0xABBFDCF7L,18446744073709551606UL,0xC70C7EA5L,18446744073709551612UL,0UL},{18446744073709551613UL,0xABBFDCF7L,18446744073709551612UL,0x271BB483L,0x7AE9D251L},{0UL,18446744073709551608UL,0x0022CDE9L,0x271BB483L,0x8ED3BFD7L},{6UL,0xC90A7519L,18446744073709551615UL,18446744073709551612UL,18446744073709551613UL}},{{18446744073709551608UL,18446744073709551615UL,0x379A742FL,0x69E0967EL,0x1CDEC6A2L},{0x6210CA30L,0x4AF490D7L,0x80A304DEL,18446744073709551613UL,0xF3B3C027L},{0x3278459DL,0xC365DC6EL,18446744073709551609UL,18446744073709551609UL,0xC365DC6EL},{0xCE3BB511L,1UL,18446744073709551612UL,0xB0167341L,18446744073709551606UL},{18446744073709551606UL,0x4AF490D7L,18446744073709551615UL,18446744073709551608UL,0x957E8428L}},{{18446744073709551615UL,0x8ED3BFD7L,0UL,0x192A860BL,0xEC793E42L},{18446744073709551606UL,18446744073709551615UL,0xABBFDCF7L,18446744073709551609UL,18446744073709551612UL},{0xCE3BB511L,18446744073709551608UL,0x34C56577L,0xCE3BB511L,0x8C2FC763L},{0x3278459DL,0x69E0967EL,18446744073709551615UL,0UL,0xEC793E42L},{0x6210CA30L,0UL,18446744073709551615UL,18446744073709551614UL,0x6625F761L}}};
        int32_t *l_1521 = &l_891[0][0][0].f0;
        uint8_t l_1523 = 0UL;
        int i, j, k;
        for (g_36.f0 = 5; (g_36.f0 < 7); g_36.f0++)
        { 
            int8_t l_1284 = 0x1CL;
            int32_t l_1288 = 0xD63F0E6AL;
            int32_t l_1289 = 0x5E25D5FFL;
            uint64_t l_1291 = 0x34D4CDF9CC810D8FLL;
            union U2 *l_1303 = &g_982;
            int32_t l_1305 = 0x039827C3L;
            int32_t l_1306 = 0x89B97B50L;
            int32_t l_1307[4] = {9L,9L,9L,9L};
            uint32_t l_1309 = 4294967286UL;
            uint16_t *l_1346 = &l_1172;
            const uint8_t **l_1348 = (void*)0;
            const uint8_t **l_1349[7];
            union U2 ****l_1352 = &l_913[0];
            union U1 l_1387 = {0x13BBCD09L};
            int i;
            for (i = 0; i < 7; i++)
                l_1349[i] = &l_1347;
        }
        l_1393[3]--;
        (*l_1389) = 0L;
        for (g_142 = (-10); (g_142 > 45); ++g_142)
        { 
            int16_t l_1398 = 1L;
            int64_t *l_1405 = &g_505[0][4][0];
            union U1 l_1410 = {0x0B26354CL};
            uint32_t **l_1462[5][2];
            union U2 ****l_1472[3][7] = {{&l_913[0],&l_913[0],&l_913[0],&l_913[0],&l_913[0],&l_913[0],&l_913[0]},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_913[0],&l_913[0],&l_913[0],&l_913[0],&l_913[0],&l_913[0],&l_913[0]}};
            int16_t **l_1493 = &g_231;
            int32_t l_1497 = 0x0018E01CL;
            int32_t l_1498 = 0x4E0911D7L;
            int32_t l_1499 = 0x57A336C7L;
            int32_t l_1501[2][1];
            uint8_t l_1502 = 0xDCL;
            union U3 *l_1520 = (void*)0;
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 2; j++)
                    l_1462[i][j] = (void*)0;
            }
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1501[i][j] = (-1L);
            }
            if (l_1398)
                break;
        }
    }
    l_1030 = &l_1392[1][4][0];
    return (*l_938);
}



static int8_t  func_21(uint32_t  p_22, uint32_t  p_23, uint32_t  p_24, int32_t  p_25, struct S0  p_26)
{ 
    const int16_t *l_45[1][4][3];
    uint8_t *l_46[4][3][2] = {{{&g_47,&g_47},{&g_47,&g_47},{&g_47,&g_47}},{{&g_47,&g_47},{&g_47,&g_47},{&g_47,&g_47}},{{&g_47,&g_47},{&g_47,&g_47},{&g_47,&g_47}},{{&g_47,&g_47},{&g_47,&g_47},{&g_47,&g_47}}};
    int32_t l_48 = 0x0E9879A9L;
    int32_t *l_809[3];
    uint32_t l_810 = 0xEEECA028L;
    union U2 *** const l_813 = &g_242;
    int8_t *l_820 = &g_74.f3;
    int8_t *l_821 = &g_74.f3;
    int8_t *l_822 = &g_74.f3;
    int8_t *l_823 = &g_74.f3;
    int8_t *l_824 = (void*)0;
    int8_t *l_825 = &g_74.f3;
    int8_t *l_826 = &g_74.f3;
    int8_t *l_827[5];
    uint16_t l_828 = 0x8D8AL;
    int16_t l_829 = 0x9073L;
    uint16_t *l_840 = &g_142;
    struct S0 *l_879 = &g_36;
    struct S0 **l_880 = &l_879;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 3; k++)
                l_45[i][j][k] = &g_30;
        }
    }
    for (i = 0; i < 3; i++)
        l_809[i] = &g_81;
    for (i = 0; i < 5; i++)
        l_827[i] = (void*)0;
    l_810 = func_37(&g_30, g_36.f2, g_42, ((((safe_rshift_func_uint8_t_u_s((g_47 = ((void*)0 != l_45[0][1][2])), l_48)) , (l_45[0][1][2] == (void*)0)) , p_26.f1) , &g_30));
    l_829 = (((safe_lshift_func_int16_t_s_s((((l_813 == l_813) <= p_23) && (*g_504)), 15)) && p_24) || (safe_div_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u(((((l_828 &= (safe_mod_func_int32_t_s_s((p_22 , (-1L)), 4294967295UL))) ^ 0x44L) == 1L) || 0x87037F8441F0EE5CLL), 12)), 1UL)));
    for (g_74.f0 = 0; (g_74.f0 <= 3); g_74.f0 += 1)
    { 
        int32_t *l_830 = &g_163;
        int32_t **l_831 = &g_80[0];
        uint16_t *l_838 = &g_18;
        union U3 **l_845[5] = {&g_384[0],&g_384[0],&g_384[0],&g_384[0],&g_384[0]};
        uint16_t l_874[6][4] = {{0x4DF2L,0x4DF2L,0x4DF2L,0x4DF2L},{0x4DF2L,0x4DF2L,0x4DF2L,0x4DF2L},{0x4DF2L,0x4DF2L,0x4DF2L,0x4DF2L},{0x4DF2L,0x4DF2L,0x4DF2L,0x4DF2L},{0x4DF2L,0x4DF2L,0x4DF2L,0x4DF2L},{0x4DF2L,0x4DF2L,0x4DF2L,0x4DF2L}};
        int i, j;
        (*l_831) = l_830;
        (*l_830) &= p_26.f1;
        for (p_24 = 0; (p_24 <= 3); p_24 += 1)
        { 
            uint16_t *l_839 = (void*)0;
            int32_t l_847[7];
            int64_t **l_860 = &g_504;
            int i;
            for (i = 0; i < 7; i++)
                l_847[i] = 1L;
            if ((safe_lshift_func_uint16_t_u_s((safe_add_func_uint16_t_u_u(((*l_813) != (void*)0), (safe_mul_func_uint8_t_u_u((p_25 & (((*l_830) , l_838) == (l_840 = l_839))), ((0x39L & 249UL) & p_23))))), p_25)))
            { 
                uint64_t l_846 = 18446744073709551612UL;
                int64_t **l_859 = &g_504;
                uint32_t *l_870 = &l_810;
                uint32_t **l_869 = &l_870;
                for (g_710 = 0; (g_710 >= 0); g_710 -= 1)
                { 
                    union U3 **l_844 = &g_384[0];
                    union U3 ***l_843[6][1][1] = {{{&l_844}},{{&l_844}},{{&l_844}},{{&l_844}},{{&l_844}},{{&l_844}}};
                    int32_t l_848 = 0xE36D3BA8L;
                    int i, j, k;
                    l_846 = (safe_mod_func_uint32_t_u_u(((l_845[2] = &g_384[0]) != &g_384[3]), g_359[(g_710 + 2)][g_710][p_24]));
                    if (l_847[5])
                        continue;
                    l_848 = ((*l_830) = ((void*)0 != &l_847[4]));
                    (*l_830) = p_24;
                }
                for (g_110.f4 = 0; (g_110.f4 <= 3); g_110.f4 += 1)
                { 
                    uint32_t *l_863 = &g_567[6][1].f3;
                    const uint32_t *l_867 = &g_36.f2;
                    const uint32_t **l_866 = &l_867;
                    int i, j, k;
                    g_384[0] = &g_110;
                    (*l_830) ^= (7L && (safe_sub_func_int16_t_s_s((((g_871 ^= (safe_sub_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_u(((((safe_lshift_func_uint16_t_u_s(g_359[g_110.f4][(g_110.f4 + 1)][g_110.f4], (*g_231))) , l_859) != (l_860 = l_860)) != (safe_mul_func_int8_t_s_s(((--(*l_863)) == ((g_868 = l_866) != l_869)), p_26.f2))), 3)) && g_359[g_110.f4][(g_110.f4 + 1)][g_110.f4]), l_847[5])), p_26.f1))) ^ p_22) || g_36.f0), 0xDCE0L)));
                    return p_22;
                }
                for (g_110.f3 = 3; (g_110.f3 == 22); g_110.f3++)
                { 
                    return l_846;
                }
            }
            else
            { 
                const int64_t ***l_877[6][2] = {{&g_793,&g_793},{&g_793,&g_793},{&g_793,&g_793},{&g_793,&g_793},{&g_793,&g_793},{&g_793,&g_793}};
                int32_t l_878 = (-7L);
                int i, j;
                (*l_831) = &l_48;
                if (l_847[0])
                    continue;
                for (g_170 = 0; (g_170 <= 0); g_170 += 1)
                { 
                    ++l_874[4][1];
                    l_877[1][0] = &g_793;
                    (*l_830) |= p_26.f0;
                    (*l_830) = 0x0C7F3DF1L;
                    if (l_878)
                        continue;
                }
            }
        }
    }
    (*l_880) = l_879;
    return g_587;
}



static int32_t  func_37(int16_t * p_38, uint8_t  p_39, const union U2  p_40, int16_t * p_41)
{ 
    uint64_t l_65 = 1UL;
    int32_t l_664 = 0x9BB94EF9L;
    int32_t ***l_680 = (void*)0;
    uint8_t l_702 = 1UL;
    int32_t l_716[1];
    const int64_t **l_732[1];
    uint32_t *l_750 = (void*)0;
    uint32_t **l_749 = &l_750;
    int32_t *l_753 = (void*)0;
    union U3 l_764 = {5L};
    int8_t l_784 = 0xD1L;
    int64_t *l_799[6];
    int8_t l_800 = 0x96L;
    int64_t l_801 = 0x535A75CAEFBD8399LL;
    int32_t *l_802 = &g_163;
    int32_t *l_803 = (void*)0;
    int32_t *l_804 = &g_74.f0;
    int32_t *l_805[6] = {&g_132,&g_132,&g_132,&g_132,&g_132,&g_132};
    uint32_t l_806[4][6] = {{0x81EC3339L,1UL,1UL,0x81EC3339L,0x81EC3339L,1UL},{0x81EC3339L,0x81EC3339L,1UL,1UL,0x81EC3339L,0x81EC3339L},{0x81EC3339L,1UL,1UL,0x81EC3339L,0x81EC3339L,1UL},{0x81EC3339L,0x81EC3339L,1UL,1UL,0x81EC3339L,0x81EC3339L}};
    int i, j;
    for (i = 0; i < 1; i++)
        l_716[i] = 0x2A590A0FL;
    for (i = 0; i < 1; i++)
        l_732[i] = (void*)0;
    for (i = 0; i < 6; i++)
        l_799[i] = &g_710;
    if (((safe_lshift_func_uint16_t_u_s(g_30, 1)) != ((((((*p_38) == (safe_rshift_func_int16_t_s_s((safe_sub_func_uint64_t_u_u((safe_sub_func_int64_t_s_s((safe_mul_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s((safe_rshift_func_uint8_t_u_u(((((safe_sub_func_uint8_t_u_u(l_65, (safe_rshift_func_int16_t_s_s(((safe_div_func_uint32_t_u_u(((g_42.f0 < l_65) & (l_664 = (safe_mod_func_int64_t_s_s((-3L), ((func_72(((g_74 , p_40.f0) , 0x86CC6B0C40B387E8LL)) != (-4L)) ^ 18446744073709551615UL))))), g_36.f2)) & 7L), g_42.f1)))) & 0x33L) , 0xAF855B378FD25B76LL) | p_40.f1), 1)), (*p_41))), (*p_38))), l_65)), l_65)), 7))) || l_65) , p_40.f1) && 0x7D7C7C139B30BE09LL) , 253UL)))
    { 
        union U1 l_665[2][7][7] = {{{{0x6E7A03A2L},{-1L},{0xC6FDCC95L},{0xAA65A787L},{0xC4AA4B26L},{0L},{1L}},{{8L},{-6L},{-6L},{0xAA65A787L},{2L},{0xC6FDCC95L},{2L}},{{-1L},{-2L},{0L},{0xAA65A787L},{-1L},{0x2C62BDCFL},{-6L}},{{0x5F21AB42L},{1L},{-1L},{0xAA65A787L},{0xAA65A787L},{-1L},{1L}},{{0x8F2E947BL},{1L},{0x6B9AF378L},{0xAA65A787L},{0x03351643L},{-6L},{4L}},{{0L},{4L},{0x2C62BDCFL},{0xAA65A787L},{1L},{0x9F61C864L},{-1L}},{{1L},{2L},{0x9F61C864L},{0xAA65A787L},{0x287E6B98L},{0x6B9AF378L},{-2L}}},{{{0x6E7A03A2L},{-1L},{0xC6FDCC95L},{0xAA65A787L},{0xC4AA4B26L},{0L},{1L}},{{8L},{-6L},{-6L},{0xAA65A787L},{2L},{0xC6FDCC95L},{2L}},{{-1L},{-2L},{0L},{0xAA65A787L},{-1L},{0x2C62BDCFL},{-6L}},{{0x5F21AB42L},{1L},{-1L},{0xAA65A787L},{0xAA65A787L},{-1L},{1L}},{{0x8F2E947BL},{1L},{0x6B9AF378L},{0xAA65A787L},{0x03351643L},{-6L},{4L}},{{0L},{4L},{0x2C62BDCFL},{0xAA65A787L},{1L},{0x9F61C864L},{-1L}},{{1L},{2L},{0x9F61C864L},{0xAA65A787L},{0x287E6B98L},{0x6B9AF378L},{-2L}}}};
        const int32_t **l_666 = (void*)0;
        int32_t **l_667 = &g_80[0];
        int16_t **l_668[6][7][3] = {{{(void*)0,&g_231,&g_231},{&g_231,&g_231,&g_231},{&g_231,&g_231,&g_231},{&g_231,&g_231,&g_231},{&g_231,&g_231,&g_231},{&g_231,&g_231,&g_231},{&g_231,&g_231,&g_231}},{{&g_231,&g_231,&g_231},{&g_231,&g_231,&g_231},{&g_231,&g_231,&g_231},{(void*)0,&g_231,&g_231},{&g_231,&g_231,&g_231},{&g_231,&g_231,&g_231},{&g_231,&g_231,&g_231}},{{&g_231,&g_231,&g_231},{&g_231,(void*)0,&g_231},{&g_231,(void*)0,&g_231},{&g_231,&g_231,&g_231},{(void*)0,&g_231,&g_231},{&g_231,&g_231,(void*)0},{&g_231,&g_231,&g_231}},{{&g_231,&g_231,(void*)0},{&g_231,&g_231,(void*)0},{&g_231,(void*)0,&g_231},{&g_231,(void*)0,&g_231},{&g_231,&g_231,&g_231},{&g_231,&g_231,&g_231},{&g_231,&g_231,&g_231}},{{&g_231,&g_231,&g_231},{&g_231,&g_231,&g_231},{&g_231,&g_231,&g_231},{&g_231,&g_231,&g_231},{&g_231,(void*)0,&g_231},{&g_231,&g_231,&g_231},{&g_231,&g_231,&g_231}},{{&g_231,&g_231,&g_231},{(void*)0,&g_231,&g_231},{&g_231,&g_231,&g_231},{&g_231,&g_231,&g_231},{&g_231,&g_231,&g_231},{&g_231,&g_231,&g_231},{&g_231,(void*)0,&g_231}}};
        const int32_t *l_678 = (void*)0;
        const int32_t * const *l_677[7] = {(void*)0,&l_678,(void*)0,(void*)0,&l_678,(void*)0,(void*)0};
        const int32_t * const **l_676 = &l_677[4];
        union U3 l_683 = {0xEFL};
        int32_t *****l_692 = (void*)0;
        int32_t l_715 = 0x7D1E0CE1L;
        int8_t l_717[5][1] = {{5L},{1L},{5L},{1L},{5L}};
        int32_t l_719 = 0x66CF80DFL;
        int32_t l_720 = 0xCE260CABL;
        int32_t l_721[4];
        const int64_t **l_731 = (void*)0;
        uint32_t l_745 = 18446744073709551609UL;
        int32_t l_763 = 0x8B513F6CL;
        uint8_t l_777[3][3] = {{0xC6L,0xC6L,0xC6L},{249UL,255UL,249UL},{0xC6L,0xC6L,0xC6L}};
        int32_t l_782 = (-4L);
        uint64_t l_785[3];
        int i, j, k;
        for (i = 0; i < 4; i++)
            l_721[i] = (-9L);
        for (i = 0; i < 3; i++)
            l_785[i] = 0UL;
        (*l_667) = (l_665[1][6][5] , (void*)0);
        if (g_47)
            goto lbl_687;
        l_668[5][2][1] = (void*)0;
        for (l_65 = 0; (l_65 == 44); l_65++)
        { 
            union U3 l_673 = {-10L};
            const int32_t * const ***l_679 = &l_676;
            int32_t l_681 = 0x02948699L;
            int32_t *l_682 = &l_664;
            (*l_682) &= (safe_add_func_int16_t_s_s((l_673 , ((safe_div_func_uint16_t_u_u(((((*l_679) = l_676) == l_680) <= ((l_681 = p_40.f0) <= p_40.f1)), g_110.f2)) & 0x04L)), (*g_231)));
        }
lbl_687:
        l_664 |= (l_683 , (safe_add_func_int8_t_s_s(p_39, (1UL && (safe_unary_minus_func_int32_t_s((l_665[1][6][5].f0 &= p_39)))))));
        if (((safe_div_func_uint8_t_u_u((safe_mod_func_int32_t_s_s((((p_40 , l_692) == (void*)0) != (safe_lshift_func_int16_t_s_u(((*p_41) = (*p_41)), (safe_add_func_int32_t_s_s(p_40.f2, (g_36.f3 , (safe_div_func_uint32_t_u_u(0x8D3DD3F0L, 0x49E7B559L)))))))), g_42.f1)), g_170)) ^ g_36.f2))
        { 
            int32_t *l_699 = &g_81;
            int32_t *l_700 = &g_74.f0;
            int32_t *l_701[2];
            int i;
            for (i = 0; i < 2; i++)
                l_701[i] = &g_163;
            ++l_702;
        }
        else
        { 
            uint32_t l_707 = 1UL;
            int64_t *l_708 = (void*)0;
            int64_t *l_709 = &g_710;
            int32_t l_711[6][5] = {{0x37CAC3ECL,1L,0x37CAC3ECL,0xE50863AAL,0x9782B2C9L},{0L,0x634B7682L,0x634B7682L,0L,0x634B7682L},{0x9782B2C9L,1L,4L,1L,0x9782B2C9L},{0x634B7682L,0L,0x634B7682L,0x634B7682L,0L},{0x9782B2C9L,0xE50863AAL,0x37CAC3ECL,1L,0x37CAC3ECL},{0L,0L,0xCE854B5CL,0L,0L}};
            int64_t l_718 = (-7L);
            int32_t ***l_725 = &l_667;
            struct S0 l_738 = {0x410C83A0L,9UL,4294967295UL,0x19A18F6CL};
            uint32_t ** const l_751 = &l_750;
            int64_t l_780[7];
            int32_t *l_788[1];
            uint32_t l_789 = 0x989B7019L;
            int i, j;
            for (i = 0; i < 7; i++)
                l_780[i] = 0x2154D8CE0AF58C89LL;
            for (i = 0; i < 1; i++)
                l_788[i] = &l_763;
            if ((safe_add_func_int16_t_s_s((l_707 && l_707), (((*g_504) = ((*l_709) |= (((((l_680 != (((*g_504) , 18446744073709551608UL) , (l_665[1][6][5] , (void*)0))) , (void*)0) != g_242) < g_177) < g_359[0][4][3]))) , p_40.f2))))
            { 
                int32_t *l_712 = &g_132;
                int32_t *l_713 = &l_711[2][2];
                int32_t *l_714[2][3] = {{&l_665[1][6][5].f0,&l_665[1][6][5].f0,&l_665[1][6][5].f0},{&g_74.f0,&g_74.f0,&g_74.f0}};
                int i, j;
                g_722++;
            }
            else
            { 
                uint32_t *l_728[7][1] = {{&g_110.f3},{(void*)0},{(void*)0},{&g_110.f3},{(void*)0},{(void*)0},{&g_110.f3}};
                int64_t l_733 = 0x2814EB4A14D5F68DLL;
                uint8_t *l_746 = (void*)0;
                uint8_t *l_747 = (void*)0;
                int8_t *l_748 = &l_717[2][0];
                int32_t *l_754[4][7] = {{&l_719,&g_81,&g_81,(void*)0,&g_81,&g_81,&l_719},{&l_719,&g_81,&g_81,(void*)0,&g_81,&g_81,&l_719},{&l_719,&g_81,&g_81,(void*)0,&g_81,&g_81,&l_719},{&l_719,&g_81,&g_81,&g_163,&l_664,&l_719,(void*)0}};
                const int16_t *l_761[2];
                const int16_t **l_760 = &l_761[0];
                const int16_t ***l_759 = &l_760;
                int64_t l_781 = (-1L);
                int i, j;
                for (i = 0; i < 2; i++)
                    l_761[i] = &g_177;
                l_680 = l_725;
                if ((((*l_748) &= (safe_div_func_uint32_t_u_u(((((g_110.f3--) && (((l_732[0] = l_731) != &g_504) > l_733)) & (((safe_div_func_uint64_t_u_u(0x2CC41B0D7F3BEFC5LL, (l_738 , ((safe_div_func_uint8_t_u_u(((p_39 = ((safe_lshift_func_uint8_t_u_s(((l_745 |= ((safe_div_func_uint8_t_u_u(p_39, (((void*)0 != (*l_676)) && 0x415DL))) || 0x3D962A9EL)) > g_567[6][1].f3), g_36.f3)) , 0x5DL)) , p_40.f1), p_40.f1)) | 0x46L)))) | 0UL) < g_36.f2)) | p_40.f1), l_733))) == p_40.f1))
                { 
                    int32_t *l_752 = &l_665[1][6][5].f0;
                    int16_t ***l_762 = (void*)0;
                    uint8_t *l_765 = &g_47;
                    int32_t l_766[4] = {0x56C6E81CL,0x56C6E81CL,0x56C6E81CL,0x56C6E81CL};
                    int i;
                    (*l_752) = (((l_749 == l_751) , (*p_38)) , (-6L));
                    l_754[0][1] = ((**l_680) = (g_42 , l_753));
                    (*l_667) = (**l_725);
                    l_766[2] &= (safe_rshift_func_int16_t_s_s(((**g_230) = (((((l_759 == l_762) , l_763) < (g_308[1][1][1] || 255UL)) > ((l_764 , (((((*l_765) = p_40.f2) , 18446744073709551610UL) == 0x1A178BDCE455B5D4LL) == (*g_231))) > g_567[6][1].f3)) | p_40.f0)), (*l_752)));
                }
                else
                { 
                    int32_t l_767 = 0L;
                    int32_t l_768 = (-7L);
                    int32_t l_769 = 0x637DC8D9L;
                    int32_t l_770 = (-1L);
                    int32_t l_771 = 0L;
                    int32_t l_772 = 0x42050070L;
                    int32_t l_773 = 1L;
                    int32_t l_774 = 8L;
                    int32_t l_775 = 1L;
                    int32_t l_776[5][7][2] = {{{(-5L),0x704C9CFBL},{0x704C9CFBL,(-5L)},{0x704C9CFBL,0x704C9CFBL},{(-5L),0x704C9CFBL},{0x704C9CFBL,(-5L)},{0x704C9CFBL,0x704C9CFBL},{(-5L),0x704C9CFBL}},{{0x704C9CFBL,(-5L)},{0x704C9CFBL,0x704C9CFBL},{(-5L),0x704C9CFBL},{0x704C9CFBL,(-5L)},{0x704C9CFBL,0x704C9CFBL},{(-5L),0x704C9CFBL},{0x704C9CFBL,(-5L)}},{{0x704C9CFBL,0x704C9CFBL},{(-5L),0x704C9CFBL},{0x704C9CFBL,(-5L)},{0x704C9CFBL,0x704C9CFBL},{(-5L),0x704C9CFBL},{0x704C9CFBL,(-5L)},{0x704C9CFBL,0x704C9CFBL}},{{(-5L),0x704C9CFBL},{0x704C9CFBL,(-5L)},{0x704C9CFBL,0x704C9CFBL},{(-5L),0x704C9CFBL},{0x704C9CFBL,(-5L)},{0x704C9CFBL,0x704C9CFBL},{(-5L),0x704C9CFBL}},{{0x704C9CFBL,(-5L)},{0x704C9CFBL,0x704C9CFBL},{(-5L),0x704C9CFBL},{0x704C9CFBL,(-5L)},{0x704C9CFBL,0x704C9CFBL},{(-5L),0x704C9CFBL},{0x704C9CFBL,(-5L)}}};
                    int8_t l_783[5] = {0xC5L,0xC5L,0xC5L,0xC5L,0xC5L};
                    int i, j, k;
                    --l_777[0][1];
                    ++l_785[2];
                    l_711[0][1] &= p_39;
                    l_771 = 0x8743E642L;
                }
                (**l_680) = (**l_725);
                l_665[1][6][5].f0 = (-1L);
                return p_40.f1;
            }
            --l_789;
        }
    }
    else
    { 
        const int64_t ***l_792[3];
        int i;
        for (i = 0; i < 3; i++)
            l_792[i] = &l_732[0];
        g_793 = l_732[0];
    }
    (*l_802) = (safe_mod_func_int32_t_s_s((!(safe_lshift_func_int8_t_s_u(((l_800 &= (*g_504)) >= g_308[1][4][2]), 3))), (l_801 , 0x006D92F4L)));
    (*l_802) = (*l_802);
    ++l_806[3][0];
    return p_40.f2;
}



static uint8_t  func_72(const int64_t  p_73)
{ 
    int32_t *l_77 = &g_74.f0;
    int32_t l_84 = 0x30FACFA7L;
    int32_t l_475 = (-1L);
    int32_t l_476 = 6L;
    int32_t l_481 = 2L;
    int32_t l_482[2][7][4];
    int8_t l_485 = (-3L);
    uint32_t *l_492 = &g_36.f3;
    uint64_t l_502 = 18446744073709551610UL;
    int64_t *l_509 = &g_505[1][0][0];
    union U3 l_516 = {0xA9L};
    int32_t ** const l_519[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    int32_t ** const *l_518 = &l_519[0];
    int32_t ** const **l_517 = &l_518;
    int8_t l_521[1];
    union U2 ***l_662[4];
    uint16_t l_663[1][7] = {{8UL,8UL,8UL,8UL,8UL,8UL,8UL}};
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 4; k++)
                l_482[i][j][k] = 0x98D7DE84L;
        }
    }
    for (i = 0; i < 1; i++)
        l_521[i] = 0xDBL;
    for (i = 0; i < 4; i++)
        l_662[i] = &g_242;
    for (g_74.f0 = 0; (g_74.f0 > (-6)); g_74.f0 = safe_sub_func_uint32_t_u_u(g_74.f0, 8))
    { 
        int32_t **l_78 = (void*)0;
        int32_t **l_79[7][7] = {{&l_77,&l_77,&l_77,&l_77,&l_77,&l_77,&l_77},{&l_77,&l_77,&l_77,&l_77,&l_77,&l_77,&l_77},{&l_77,&l_77,&l_77,&l_77,&l_77,&l_77,&l_77},{&l_77,&l_77,&l_77,&l_77,&l_77,&l_77,&l_77},{&l_77,&l_77,&l_77,&l_77,&l_77,&l_77,&l_77},{&l_77,&l_77,&l_77,&l_77,&l_77,&l_77,&l_77},{&l_77,&l_77,&l_77,&l_77,&l_77,&l_77,&l_77}};
        uint32_t l_85 = 0x5BA09F94L;
        int16_t *l_112[5] = {&g_30,&g_30,&g_30,&g_30,&g_30};
        int i, j;
        g_80[0] = l_77;
        for (g_36.f3 = 0; (g_36.f3 >= 20); g_36.f3 = safe_add_func_int8_t_s_s(g_36.f3, 8))
        { 
            int32_t l_88 = 0x949225D6L;
            int32_t *l_91 = &g_81;
            struct S0 l_113 = {-4L,1UL,4294967295UL,0xB01B0954L};
            int32_t l_473 = (-1L);
            int32_t l_474 = 0x1CFF33B2L;
            int32_t l_479 = 1L;
            int32_t l_483 = 9L;
            int32_t l_484 = 0x5AAC8FB9L;
            int32_t l_486 = (-1L);
            uint8_t l_487 = 0x64L;
            l_85--;
            l_88 = (*l_77);
            for (l_85 = 27; (l_85 <= 58); ++l_85)
            { 
                int32_t **l_102 = &l_77;
                int32_t l_477 = 0L;
                int32_t l_478[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_478[i] = 0x13061C28L;
                l_91 = &g_81;
                for (l_84 = 0; (l_84 >= 24); l_84 = safe_add_func_uint64_t_u_u(l_84, 4))
                { 
                    int32_t l_111 = 1L;
                    int32_t l_480[6] = {6L,6L,6L,6L,6L,6L};
                    int i;
                    l_473 ^= ((*l_91) = (safe_mul_func_uint8_t_u_u(((func_96(l_102, ((safe_rshift_func_uint16_t_u_u(((!(safe_div_func_int32_t_s_s((-1L), (safe_div_func_int64_t_s_s((((*l_91) , g_30) & ((((*l_102) = &g_81) == (g_110 , l_91)) == l_111)), 0x20A5F0D2369E1CF7LL))))) >= p_73), 14)) , 18446744073709551613UL), g_74, l_112[3], l_113) , 0xEFL) || 0xE2L), p_73)));
                    ++l_487;
                }
                if ((*l_77))
                    break;
            }
        }
    }
    for (g_110.f0 = 0; (g_110.f0 <= 4); g_110.f0 += 1)
    { 
        uint32_t *l_490[3];
        uint32_t **l_491[5] = {&l_490[2],&l_490[2],&l_490[2],&l_490[2],&l_490[2]};
        int32_t l_495 = 0xB9AC4265L;
        union U1 l_496 = {0xAAC68E78L};
        struct S0 l_499 = {0x5E4A9D8BL,18446744073709551615UL,1UL,0xB64A0E18L};
        union U3 l_503 = {1L};
        int64_t **l_506 = &g_504;
        int64_t *l_507 = (void*)0;
        int64_t **l_508 = &l_507;
        union U2 l_510 = {0x21L};
        uint32_t *l_511 = &g_129;
        int32_t ** const **l_520 = &l_518;
        uint16_t l_522 = 6UL;
        uint16_t l_556 = 0x350BL;
        uint32_t l_561 = 4294967290UL;
        int32_t *l_562 = &l_482[0][2][0];
        int8_t l_573 = (-4L);
        uint8_t *l_581 = &l_510.f2;
        int32_t l_625 = 0xC021798CL;
        int32_t l_626 = 0xF00DA12DL;
        int32_t l_628 = 1L;
        int32_t l_629[6][1] = {{1L},{0L},{1L},{0L},{1L},{0L}};
        uint32_t l_648 = 2UL;
        int i, j;
        for (i = 0; i < 3; i++)
            l_490[i] = &g_36.f3;
    }
    for (g_110.f3 = (-14); (g_110.f3 > 54); g_110.f3 = safe_add_func_uint8_t_u_u(g_110.f3, 2))
    { 
        uint64_t l_657 = 0xAD4E5D1936D15089LL;
        l_657 ^= p_73;
    }
    l_663[0][1] |= ((*l_77) = (safe_mul_func_int16_t_s_s((((safe_lshift_func_uint16_t_u_s(((2L < 0xB44DD56711498A4ALL) || ((l_662[1] != l_662[1]) && p_73)), 6)) , (((g_242 = g_242) == (void*)0) || 0xC8EDL)) , 0xD76DL), p_73)));
    return p_73;
}



static uint32_t  func_96(int32_t ** p_97, uint64_t  p_98, union U1  p_99, int16_t * p_100, struct S0  p_101)
{ 
    uint32_t l_128 = 0x9E710002L;
    const union U2 l_139 = {0x72L};
    int32_t l_143 = 0x9148970CL;
    union U3 l_150 = {0xD6L};
    uint32_t l_187 = 0x85B248B1L;
    int32_t l_236 = 0x4EB29F0FL;
    int64_t l_253 = 1L;
    int16_t l_254 = 1L;
    uint16_t *l_295 = &l_150.f1;
    uint16_t **l_294 = &l_295;
    uint32_t l_337 = 1UL;
    union U3 *l_387 = &l_150;
    int32_t *l_398 = &l_236;
    union U2 **l_416 = (void*)0;
    int32_t l_434 = 0xBA2750B7L;
    int32_t l_435 = 0x3A9A1112L;
    int32_t l_440[5] = {0x00ED8D9AL,0x00ED8D9AL,0x00ED8D9AL,0x00ED8D9AL,0x00ED8D9AL};
    uint32_t *l_465[7] = {&l_187,&l_187,&g_36.f3,&l_187,&l_187,&g_36.f3,&l_187};
    int64_t l_466 = 0xA64446AC5616C992LL;
    int64_t *l_467[3];
    uint16_t l_468 = 0UL;
    int32_t l_469 = (-9L);
    int32_t *l_470 = (void*)0;
    int32_t *l_471 = &l_440[0];
    int32_t *l_472 = &g_163;
    int i;
    for (i = 0; i < 3; i++)
        l_467[i] = &l_253;
    for (g_47 = 0; (g_47 <= 0); g_47 += 1)
    { 
        int64_t l_130 = 0xD5D5E43F78960E8ALL;
        int32_t l_156[2];
        union U2 l_171 = {0x8FL};
        int32_t l_186 = 0x0BEB2AB5L;
        int16_t * const l_194 = &g_30;
        int16_t **l_195 = (void*)0;
        int16_t *l_197 = &g_177;
        int16_t **l_196 = &l_197;
        uint64_t *l_199[5][7][4] = {{{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159}},{{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159}},{{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159}},{{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159}},{{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159,&g_159}}};
        uint32_t l_200 = 4294967291UL;
        int64_t l_201[3];
        union U2 *l_213 = (void*)0;
        union U2 **l_212 = &l_213;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_156[i] = (-1L);
        for (i = 0; i < 3; i++)
            l_201[i] = 0x38B4BADC3C1F5F02LL;
        (**p_97) = (**p_97);
        for (g_110.f0 = 0; (g_110.f0 >= 0); g_110.f0 -= 1)
        { 
            uint32_t l_127[5];
            int32_t *l_131 = &g_132;
            uint64_t *l_178 = &g_159;
            int i;
            for (i = 0; i < 5; i++)
                l_127[i] = 4294967295UL;
            for (p_99.f1.f0 = 0; p_99.f1.f0 < 1; p_99.f1.f0 += 1)
            {
                g_80[p_99.f1.f0] = (void*)0;
            }
            if (((*l_131) = (((safe_mul_func_uint8_t_u_u((((**p_97) = 0x87E15334L) | (((-1L) >= g_74.f3) , p_99.f2)), ((safe_lshift_func_uint8_t_u_u(((safe_sub_func_int64_t_s_s((+((g_129 = (safe_sub_func_int8_t_s_s(((safe_mod_func_int32_t_s_s((((safe_sub_func_int16_t_s_s(0xB3A5L, 0x6424L)) <= l_127[3]) <= l_128), p_98)) , 1L), g_42.f1))) || l_130)), 0xBD8D123FB1128C18LL)) < p_101.f2), 6)) , 0x51L))) <= p_99.f2) <= p_101.f0)))
            { 
                uint32_t l_155 = 0UL;
                int16_t *l_169 = &g_170;
                int64_t *l_172 = (void*)0;
                int64_t *l_173 = &l_130;
                uint16_t *l_174 = &g_142;
                for (p_99.f1.f3 = 0; (p_99.f1.f3 <= 0); p_99.f1.f3 += 1)
                { 
                    uint16_t *l_140 = (void*)0;
                    uint16_t *l_141[4][3] = {{&g_142,&g_142,&g_74.f2},{&g_18,&g_74.f2,&g_74.f2},{&g_74.f2,&g_18,&g_18},{&g_18,&g_18,&g_18}};
                    uint32_t *l_154[1][1][6] = {{{(void*)0,(void*)0,&l_127[3],(void*)0,(void*)0,&l_127[3]}}};
                    int32_t l_157 = 0L;
                    uint64_t *l_158[2][6][3] = {{{&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159}},{{&g_159,(void*)0,&g_159},{&g_159,&g_159,&g_159},{&g_159,(void*)0,&g_159},{&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159},{&g_159,&g_159,&g_159}}};
                    int8_t *l_162[2][3][1] = {{{&l_150.f0},{&l_150.f0},{&l_150.f0}},{{&l_150.f0},{&l_150.f0},{&l_150.f0}}};
                    int i, j, k;
                    l_157 |= (safe_rshift_func_int16_t_s_u((((safe_mul_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(g_42.f0, (l_139 , (g_142--)))), (safe_div_func_int16_t_s_s((safe_sub_func_int8_t_s_s(0xBAL, ((g_74.f0 && ((l_150 , ((l_155 = (!((safe_mul_func_int8_t_s_s(g_81, p_101.f0)) && p_99.f2))) != l_156[1])) == g_36.f0)) && 4294967292UL))), g_132)))) , 1L) && 0x1FL), 1));
                    if ((**p_97))
                        continue;
                    (*l_131) = (((g_159--) > l_155) < ((g_163 = g_74.f0) && (safe_unary_minus_func_uint8_t_u(g_74.f3))));
                }
                (*l_131) |= (((-1L) == ((safe_add_func_uint16_t_u_u((safe_mul_func_int64_t_s_s(((*l_173) = ((((*l_169) = g_42.f1) , l_171) , p_101.f2)), 0L)), (g_177 |= ((*l_174)--)))) ^ (&p_98 != l_178))) <= l_143);
            }
            else
            { 
                int32_t *l_179 = &l_143;
                int32_t *l_180 = &l_143;
                int32_t *l_181 = &g_132;
                int32_t l_182 = 0L;
                int32_t *l_183 = (void*)0;
                int32_t *l_184 = &g_81;
                int32_t *l_185[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_185[i] = &l_143;
                (*l_131) |= 1L;
                l_187--;
            }
        }
        (**p_97) = ((safe_sub_func_int32_t_s_s((g_110.f0 | (((safe_rshift_func_uint8_t_u_u((l_194 != ((*l_196) = &g_177)), 0)) & ((0x12115AF14B1F07F5LL < ((l_150 , (p_98 |= (!(((*p_97) != (void*)0) < 0x4D92L)))) , l_200)) , p_99.f3)) >= g_163)), l_201[2])) == p_99.f2);
        (*l_212) = (((((safe_lshift_func_int8_t_s_u(l_128, 5)) || (safe_rshift_func_uint8_t_u_s((((-1L) && (((safe_lshift_func_int8_t_s_u(((((safe_div_func_uint64_t_u_u(0xD94EE24373CAA1AALL, (safe_mod_func_uint32_t_u_u(1UL, l_139.f2)))) , g_74.f3) , (&g_159 != (void*)0)) < g_36.f2), g_42.f2)) , l_150.f0) && 0xF5E4C99DL)) == p_98), g_47))) == 0x11E84FFDC46FE8B5LL) == p_101.f2) , (void*)0);
        for (p_101.f0 = 2; (p_101.f0 >= 0); p_101.f0 -= 1)
        { 
            uint8_t l_223 = 4UL;
            union U3 l_233 = {0x6CL};
            int32_t l_237 = (-4L);
            uint64_t l_239 = 1UL;
            for (l_128 = 0; (l_128 <= 2); l_128 += 1)
            { 
                int32_t l_232 = 9L;
                union U3 *l_234[1][6] = {{(void*)0,(void*)0,&l_233,&l_150,&l_150,(void*)0}};
                int i, j;
                l_232 |= ((safe_mod_func_int64_t_s_s((+(safe_mul_func_uint16_t_u_u(l_201[g_47], (safe_mul_func_int16_t_s_s((((safe_rshift_func_uint8_t_u_s((l_201[p_101.f0] != l_223), 3)) || (safe_add_func_uint32_t_u_u((safe_div_func_int16_t_s_s((g_74.f3 & ((safe_rshift_func_uint16_t_u_s(g_110.f0, 2)) >= (((void*)0 == g_230) && l_223))), p_101.f1)), l_187))) , (**g_230)), l_201[g_47]))))), l_143)) ^ p_101.f2);
                g_80[0] = ((g_110 = l_233) , (void*)0);
                for (g_81 = 2; (g_81 >= 0); g_81 -= 1)
                { 
                    int32_t *l_235[3][3] = {{&g_163,&g_163,&g_163},{&g_163,&l_232,&g_163},{&g_163,&g_163,&g_163}};
                    int32_t l_238 = 0x81CC889BL;
                    int i, j;
                    l_239++;
                    l_143 |= (**p_97);
                }
                if ((**p_97))
                    continue;
            }
            (**p_97) &= ((void*)0 == g_242);
        }
    }
    for (p_101.f0 = 0; (p_101.f0 == 23); p_101.f0 = safe_add_func_uint32_t_u_u(p_101.f0, 1))
    { 
        (**p_97) &= l_150.f0;
        return l_236;
    }
    for (p_99.f2 = 0; (p_99.f2 <= 0); p_99.f2 += 1)
    { 
        int16_t **l_246 = &g_231;
        int32_t * const l_258 = (void*)0;
        uint16_t *l_268[5][1][2];
        union U3 l_278[7][5][2] = {{{{0xCFL},{0x3DL}},{{0x77L},{0xCFL}},{{0x3DL},{0xAEL}},{{1L},{1L}},{{0x77L},{1L}}},{{{1L},{0xAEL}},{{0x3DL},{0xCFL}},{{0x77L},{0x3DL}},{{0xCFL},{0xAEL}},{{0xCFL},{0x3DL}}},{{{0x77L},{0xCFL}},{{0x3DL},{0xAEL}},{{1L},{1L}},{{0x77L},{1L}},{{1L},{0xAEL}}},{{{0x3DL},{0xCFL}},{{0x77L},{0x3DL}},{{0xCFL},{0xAEL}},{{0xCFL},{0x3DL}},{{0x77L},{0xCFL}}},{{{0x3DL},{0xAEL}},{{1L},{1L}},{{0x77L},{1L}},{{1L},{0xAEL}},{{0x3DL},{0xCFL}}},{{{0x77L},{0x3DL}},{{0xCFL},{0xAEL}},{{0xCFL},{0x3DL}},{{0x77L},{0xCFL}},{{0x3DL},{0xAEL}}},{{{1L},{1L}},{{0x77L},{1L}},{{1L},{0xAEL}},{{0x3DL},{0xCFL}},{{0x77L},{0x3DL}}}};
        uint8_t **l_298 = &g_264;
        int32_t l_330 = 7L;
        uint16_t *l_348 = &g_74.f2;
        int8_t *l_360[4][5] = {{(void*)0,&g_110.f0,&g_110.f0,(void*)0,&g_110.f0},{&g_74.f3,&g_74.f3,&l_150.f0,&g_74.f3,&g_74.f3},{&g_110.f0,(void*)0,&g_110.f0,&g_110.f0,(void*)0},{&g_74.f3,&l_150.f0,&l_150.f0,&g_74.f3,&l_150.f0}};
        int32_t *l_361 = (void*)0;
        int32_t *l_362 = &g_163;
        int16_t **l_399 = (void*)0;
        int32_t l_436 = (-1L);
        int32_t l_441 = 0x75026D48L;
        int i, j, k;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 2; k++)
                    l_268[i][j][k] = &g_110.f1;
            }
        }
        (**p_97) &= (g_36 , (0x84D3L >= ((safe_unary_minus_func_uint64_t_u((l_246 != ((p_100 != (void*)0) , &p_100)))) <= p_101.f1)));
        for (l_150.f1 = 0; (l_150.f1 <= 0); l_150.f1 += 1)
        { 
            int32_t l_255 = 0xAF917290L;
            union U2 l_297 = {0xF3L};
            int i;
        }
        (**p_97) = (**p_97);
        (*l_362) |= (safe_add_func_int16_t_s_s(((safe_div_func_int8_t_s_s(p_99.f3, ((safe_lshift_func_int8_t_s_s((safe_add_func_int8_t_s_s((p_99 , (l_348 != ((p_101.f1 >= (safe_sub_func_int64_t_s_s((((safe_lshift_func_int8_t_s_u((g_110.f0 = (((safe_rshift_func_int16_t_s_s((**g_230), 14)) >= (safe_mod_func_uint32_t_u_u((((safe_add_func_uint32_t_u_u((p_97 == &g_80[0]), (**p_97))) < g_359[2][6][3]) & p_101.f1), 0x3482309AL))) == l_139.f0)), 7)) || l_187) != 0x0A06C9DDL), g_74.f0))) , p_100))), 0xC6L)), 1)) | 5L))) >= 5L), 8L));
        for (g_132 = 0; (g_132 >= (-16)); --g_132)
        { 
            uint16_t l_365 = 0xBC29L;
            uint64_t *l_380[6];
            int32_t *l_397 = &g_81;
            int32_t l_418 = 0xED4EA07CL;
            int32_t l_429[6][2];
            int i, j;
            for (i = 0; i < 6; i++)
                l_380[i] = (void*)0;
            for (i = 0; i < 6; i++)
            {
                for (j = 0; j < 2; j++)
                    l_429[i][j] = 0L;
            }
            if (((((g_159 > (**p_97)) != ((((l_187 > l_365) || (l_139.f2 >= g_74.f3)) , &l_294) != (void*)0)) >= p_101.f1) == (*g_231)))
            { 
                const int32_t l_373 = 1L;
                int32_t l_381 = 0x03B1655BL;
                const int16_t *l_390 = (void*)0;
                int16_t ***l_400 = &l_246;
                int32_t l_423 = 1L;
                uint32_t l_425 = 0xBAF27F1AL;
                for (g_177 = 22; (g_177 != 28); ++g_177)
                { 
                    int32_t **l_370 = (void*)0;
                    int32_t ***l_369 = &l_370;
                    int32_t ****l_368 = &l_369;
                    (*l_368) = &p_97;
                    return g_74.f0;
                }
                (*l_362) = ((g_74 , (safe_sub_func_uint64_t_u_u(0xA27FE94AFA8B02A4LL, l_236))) , (l_373 , ((l_381 = ((((*l_295) = (((p_99.f2 < ((safe_add_func_int16_t_s_s(((safe_rshift_func_uint16_t_u_s(p_101.f3, ((safe_add_func_uint32_t_u_u(0xA5BE0EE3L, g_129)) <= l_365))) , l_373), p_99.f3)) <= (**g_230))) & 0x1F77DC29D404AAF1LL) == (**p_97))) , l_380[0]) == &p_98)) , 0x5999D3E9L)));
                l_381 |= (**p_97);
                for (g_142 = 24; (g_142 <= 12); g_142--)
                { 
                    union U3 *l_386 = (void*)0;
                    union U3 **l_385[3][1];
                    int i, j;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_385[i][j] = &l_386;
                    }
                    l_387 = (g_384[0] = &l_278[2][0][1]);
                    g_80[0] = ((*p_97) = &g_81);
                }
                if ((safe_mod_func_uint32_t_u_u((l_390 == ((**p_97) , l_390)), (safe_mul_func_int32_t_s_s((-4L), (((*l_400) = ((safe_sub_func_int8_t_s_s(((l_365 , (++g_159)) & ((((p_99.f2 , (l_398 = l_397)) == &g_81) < p_101.f0) & g_142)), p_99.f2)) , l_399)) != (void*)0))))))
                { 
                    uint32_t *l_411[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
                    int64_t *l_412 = &l_253;
                    int32_t l_413 = 0x0C4B63F0L;
                    int i;
                    (**p_97) = (safe_div_func_uint16_t_u_u(((((*l_397) && (((((*l_412) ^= ((safe_rshift_func_uint16_t_u_u((((**p_97) | ((*l_362) = 6L)) || (safe_sub_func_int8_t_s_s(((((safe_lshift_func_uint16_t_u_u(((safe_div_func_uint32_t_u_u(4294967295UL, (p_101.f3 = l_381))) | l_373), 13)) && 18446744073709551610UL) , (*l_398)) , 0xE2L), p_98))), 4)) ^ p_101.f2)) <= 0xE990CB8604469D86LL) != l_413) | 6L)) == 0x96L) <= p_98), (*g_231)));
                    if ((**p_97))
                        break;
                    if ((**p_97))
                        continue;
                }
                else
                { 
                    union U2 ***l_417[4][4] = {{&l_416,&l_416,&g_242,&l_416},{&l_416,&l_416,&l_416,&l_416},{&l_416,&l_416,&l_416,&l_416},{&l_416,&l_416,&g_242,&l_416}};
                    uint32_t *l_424 = &l_187;
                    int i, j;
                    (*l_398) = ((safe_lshift_func_uint16_t_u_s((((*l_362) && (((((*g_231) |= (((*l_424) = (((((l_416 = l_416) == (void*)0) == ((g_359[0][0][3] = 0xBB311BB9CFE58925LL) > l_418)) , 0x9408L) != (safe_mod_func_uint8_t_u_u(((safe_mod_func_uint8_t_u_u(l_423, (*l_362))) & p_99.f2), (-4L))))) || 0UL)) < 0xC8FEL) && 0xDCL) > l_425)) != (*l_398)), g_132)) > g_142);
                }
            }
            else
            { 
                int16_t l_433 = 0xFF40L;
                int32_t l_437 = (-8L);
                int32_t l_438 = 0x817E3DA0L;
                int32_t l_439 = (-6L);
                int32_t l_442[5];
                uint32_t l_443 = 0xF2094E8BL;
                struct S0 *l_451[2];
                int i;
                for (i = 0; i < 5; i++)
                    l_442[i] = 0x9F6CD55BL;
                for (i = 0; i < 2; i++)
                    l_451[i] = &g_36;
                (*p_97) = (*p_97);
                for (g_142 = 0; (g_142 != 33); ++g_142)
                { 
                    int32_t *l_428 = (void*)0;
                    int32_t *l_430 = &l_143;
                    int32_t *l_431[7] = {&g_74.f0,(void*)0,(void*)0,&g_74.f0,(void*)0,(void*)0,&g_74.f0};
                    int64_t l_432 = 0x3B934A44ECC76CC3LL;
                    struct S0 **l_452 = &l_451[1];
                    int i;
                    --l_443;
                    (*l_430) = (0x68A3FCDEL ^ (safe_mul_func_uint8_t_u_u(p_101.f2, (safe_mul_func_int8_t_s_s(((((*l_397) = 0x7EB58A76623546DALL) , (safe_unary_minus_func_int8_t_s(0x52L))) >= (-5L)), l_443)))));
                    (*l_452) = l_451[0];
                }
            }
            if ((**p_97))
                break;
            (*p_97) = (*p_97);
        }
    }
    (*l_472) = ((*l_471) = ((0xFF7BL >= ((safe_mod_func_int16_t_s_s(1L, (p_98 ^ ((l_468 = (((safe_mul_func_uint16_t_u_u((((*g_231) = (safe_mod_func_int32_t_s_s(((safe_add_func_uint32_t_u_u(((*l_398) = ((safe_rshift_func_uint8_t_u_s((*l_398), 6)) < 0L)), (0x8320A03BL > (p_99.f0 = (((**g_230) > 0x7D94L) | p_101.f0))))) ^ 0L), l_139.f0))) || (-1L)), l_337)) >= l_466) <= p_101.f3)) <= l_469)))) & p_101.f2)) < 0x4F1E7513L));
    return g_129;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_18, "g_18", print_hash_value);
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_36.f0, "g_36.f0", print_hash_value);
    transparent_crc(g_36.f1, "g_36.f1", print_hash_value);
    transparent_crc(g_36.f2, "g_36.f2", print_hash_value);
    transparent_crc(g_36.f3, "g_36.f3", print_hash_value);
    transparent_crc(g_42.f0, "g_42.f0", print_hash_value);
    transparent_crc(g_42.f1, "g_42.f1", print_hash_value);
    transparent_crc(g_42.f2, "g_42.f2", print_hash_value);
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_110.f0, "g_110.f0", print_hash_value);
    transparent_crc(g_129, "g_129", print_hash_value);
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_142, "g_142", print_hash_value);
    transparent_crc(g_159, "g_159", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    transparent_crc(g_170, "g_170", print_hash_value);
    transparent_crc(g_177, "g_177", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_308[i][j][k], "g_308[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_359[i][j][k], "g_359[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_505[i][j][k], "g_505[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_567[i][j].f0, "g_567[i][j].f0", print_hash_value);
            transparent_crc(g_567[i][j].f1, "g_567[i][j].f1", print_hash_value);
            transparent_crc(g_567[i][j].f2, "g_567[i][j].f2", print_hash_value);
            transparent_crc(g_567[i][j].f3, "g_567[i][j].f3", print_hash_value);

        }
    }
    transparent_crc(g_587, "g_587", print_hash_value);
    transparent_crc(g_710, "g_710", print_hash_value);
    transparent_crc(g_722, "g_722", print_hash_value);
    transparent_crc(g_871, "g_871", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_941[i][j].f2, "g_941[i][j].f2", print_hash_value);
            transparent_crc(g_941[i][j].f3, "g_941[i][j].f3", print_hash_value);

        }
    }
    transparent_crc(g_951.f0, "g_951.f0", print_hash_value);
    transparent_crc(g_951.f1, "g_951.f1", print_hash_value);
    transparent_crc(g_951.f2, "g_951.f2", print_hash_value);
    transparent_crc(g_951.f3, "g_951.f3", print_hash_value);
    transparent_crc(g_982.f0, "g_982.f0", print_hash_value);
    transparent_crc(g_982.f1, "g_982.f1", print_hash_value);
    transparent_crc(g_982.f2, "g_982.f2", print_hash_value);
    transparent_crc(g_1026.f0, "g_1026.f0", print_hash_value);
    transparent_crc(g_1026.f1, "g_1026.f1", print_hash_value);
    transparent_crc(g_1026.f2, "g_1026.f2", print_hash_value);
    transparent_crc(g_1026.f3, "g_1026.f3", print_hash_value);
    transparent_crc(g_1028.f0, "g_1028.f0", print_hash_value);
    transparent_crc(g_1028.f1, "g_1028.f1", print_hash_value);
    transparent_crc(g_1028.f2, "g_1028.f2", print_hash_value);
    transparent_crc(g_1028.f3, "g_1028.f3", print_hash_value);
    transparent_crc(g_1107.f0, "g_1107.f0", print_hash_value);
    transparent_crc(g_1107.f2, "g_1107.f2", print_hash_value);
    transparent_crc(g_1107.f3, "g_1107.f3", print_hash_value);
    transparent_crc(g_1233.f0, "g_1233.f0", print_hash_value);
    transparent_crc(g_1233.f1, "g_1233.f1", print_hash_value);
    transparent_crc(g_1233.f2, "g_1233.f2", print_hash_value);
    transparent_crc(g_1233.f3, "g_1233.f3", print_hash_value);
    transparent_crc(g_1261, "g_1261", print_hash_value);
    transparent_crc(g_1278, "g_1278", print_hash_value);
    transparent_crc(g_1446, "g_1446", print_hash_value);
    transparent_crc(g_1496, "g_1496", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1586[i], "g_1586[i]", print_hash_value);

    }
    transparent_crc(g_1831, "g_1831", print_hash_value);
    transparent_crc(g_1836, "g_1836", print_hash_value);
    transparent_crc(g_1840, "g_1840", print_hash_value);
    transparent_crc(g_1888, "g_1888", print_hash_value);
    transparent_crc(g_1931, "g_1931", print_hash_value);
    transparent_crc(g_1942.f0, "g_1942.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
