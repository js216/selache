// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_c43896b3.c --- cctest case csmith_c43896b3 (csmith seed 3292042931)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6807fae2 */
/* @exp_ticks 0x6076 */
/* @sim_err 11082 */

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

// Options:   -s 3292042931 -o /tmp/csmith_gen_nc328rp3/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
   volatile int32_t  f1;
   uint64_t  f2;
   volatile uint64_t  f3;
   volatile int64_t  f4;
};
#pragma pack(pop)

struct S1 {
   volatile struct S0  f0;
   uint32_t  f1;
   uint32_t  f2;
   const uint64_t  f3;
   uint32_t  f4;
   struct S0  f5;
};

union U2 {
   int32_t  f0;
   int16_t  f1;
};


static volatile int32_t g_3 = 0L;
static int32_t g_4 = 0xA1C33C01L;
static volatile int32_t g_11 = 0x7B400765L;
static int32_t g_12 = (-7L);
static uint16_t g_40[5] = {0xAE4DL,0xAE4DL,0xAE4DL,0xAE4DL,0xAE4DL};
static int64_t g_56 = 0x913DB3B8CD6C332ELL;
static union U2 g_57 = {0xADEB0CCCL};
static struct S0 g_82[5][4][2] = {{{{0xF2L,0x29B40CD9L,0x2EB57571CA78AC09LL,3UL,5L},{1UL,4L,0UL,18446744073709551615UL,6L}},{{0xF2L,0x29B40CD9L,0x2EB57571CA78AC09LL,3UL,5L},{246UL,0xED342490L,0xF88A645C98B20FBFLL,0x5949B8DC114A3218LL,0x3FEF3BFE2B3C890FLL}},{{0xBDL,4L,18446744073709551606UL,0x21FF5D1987919BB5LL,-6L},{246UL,0xED342490L,0xF88A645C98B20FBFLL,0x5949B8DC114A3218LL,0x3FEF3BFE2B3C890FLL}},{{0xF2L,0x29B40CD9L,0x2EB57571CA78AC09LL,3UL,5L},{1UL,4L,0UL,18446744073709551615UL,6L}}},{{{0xF2L,0x29B40CD9L,0x2EB57571CA78AC09LL,3UL,5L},{246UL,0xED342490L,0xF88A645C98B20FBFLL,0x5949B8DC114A3218LL,0x3FEF3BFE2B3C890FLL}},{{0xBDL,4L,18446744073709551606UL,0x21FF5D1987919BB5LL,-6L},{246UL,0xED342490L,0xF88A645C98B20FBFLL,0x5949B8DC114A3218LL,0x3FEF3BFE2B3C890FLL}},{{0xF2L,0x29B40CD9L,0x2EB57571CA78AC09LL,3UL,5L},{1UL,4L,0UL,18446744073709551615UL,6L}},{{0xF2L,0x29B40CD9L,0x2EB57571CA78AC09LL,3UL,5L},{246UL,0xED342490L,0xF88A645C98B20FBFLL,0x5949B8DC114A3218LL,0x3FEF3BFE2B3C890FLL}}},{{{0xBDL,4L,18446744073709551606UL,0x21FF5D1987919BB5LL,-6L},{246UL,0xED342490L,0xF88A645C98B20FBFLL,0x5949B8DC114A3218LL,0x3FEF3BFE2B3C890FLL}},{{0xF2L,0x29B40CD9L,0x2EB57571CA78AC09LL,3UL,5L},{1UL,4L,0UL,18446744073709551615UL,6L}},{{0xF2L,0x29B40CD9L,0x2EB57571CA78AC09LL,3UL,5L},{246UL,0xED342490L,0xF88A645C98B20FBFLL,0x5949B8DC114A3218LL,0x3FEF3BFE2B3C890FLL}},{{0xBDL,4L,18446744073709551606UL,0x21FF5D1987919BB5LL,-6L},{246UL,0xED342490L,0xF88A645C98B20FBFLL,0x5949B8DC114A3218LL,0x3FEF3BFE2B3C890FLL}}},{{{0xF2L,0x29B40CD9L,0x2EB57571CA78AC09LL,3UL,5L},{1UL,4L,0UL,18446744073709551615UL,6L}},{{0xF2L,0x29B40CD9L,0x2EB57571CA78AC09LL,3UL,5L},{246UL,0xED342490L,0xF88A645C98B20FBFLL,0x5949B8DC114A3218LL,0x3FEF3BFE2B3C890FLL}},{{0xBDL,4L,18446744073709551606UL,0x21FF5D1987919BB5LL,-6L},{246UL,0xED342490L,0xF88A645C98B20FBFLL,0x5949B8DC114A3218LL,0x3FEF3BFE2B3C890FLL}},{{0xF2L,0x29B40CD9L,0x2EB57571CA78AC09LL,3UL,5L},{1UL,4L,0UL,18446744073709551615UL,6L}}},{{{0xF2L,0x29B40CD9L,0x2EB57571CA78AC09LL,3UL,5L},{246UL,0xED342490L,0xF88A645C98B20FBFLL,0x5949B8DC114A3218LL,0x3FEF3BFE2B3C890FLL}},{{0xBDL,4L,18446744073709551606UL,0x21FF5D1987919BB5LL,-6L},{246UL,0xED342490L,0xF88A645C98B20FBFLL,0x5949B8DC114A3218LL,0x3FEF3BFE2B3C890FLL}},{{0xF2L,0x29B40CD9L,0x2EB57571CA78AC09LL,3UL,5L},{1UL,4L,0UL,18446744073709551615UL,6L}},{{0xF2L,0x29B40CD9L,0x2EB57571CA78AC09LL,3UL,5L},{246UL,0xED342490L,0xF88A645C98B20FBFLL,0x5949B8DC114A3218LL,0x3FEF3BFE2B3C890FLL}}}};
static volatile struct S0 g_84 = {0x86L,0xD21BD337L,0UL,0xAF6E0732D5814235LL,0xF18F27B0CF0C6D79LL};
static volatile struct S0 g_90[5] = {{0xB2L,1L,0x55563F505669B834LL,0x4F5E2A8B94E1185ELL,0L},{0xB2L,1L,0x55563F505669B834LL,0x4F5E2A8B94E1185ELL,0L},{0xB2L,1L,0x55563F505669B834LL,0x4F5E2A8B94E1185ELL,0L},{0xB2L,1L,0x55563F505669B834LL,0x4F5E2A8B94E1185ELL,0L},{0xB2L,1L,0x55563F505669B834LL,0x4F5E2A8B94E1185ELL,0L}};
static volatile struct S0 g_91 = {0x78L,0x705A97E9L,18446744073709551607UL,0x590C650DF9A620E0LL,-10L};
static int32_t g_122[3][4][2] = {{{0L,0x07D193BCL},{0xFF1A9AC7L,0L},{0xCDB462DFL,0xFF1A9AC7L},{0L,0x07D193BCL}},{{0L,0xFF1A9AC7L},{0xCDB462DFL,0L},{0xFF1A9AC7L,0x07D193BCL},{0L,0L}},{{0xCDB462DFL,0L},{0L,0x07D193BCL},{0xFF1A9AC7L,0L},{0xCDB462DFL,0xFF1A9AC7L}}};
static uint32_t g_123 = 0UL;
static struct S0 g_166 = {0xDEL,0x661CE45AL,0xE4A86E02FA57FA40LL,18446744073709551615UL,-1L};
static volatile struct S1 g_207 = {{4UL,0L,18446744073709551615UL,18446744073709551607UL,0x171FB92C6D3135C6LL},4294967295UL,4294967294UL,0x91727638A56F4A34LL,0UL,{255UL,0xCB30F97FL,18446744073709551614UL,0xD454ED2D85002B82LL,2L}};
static int8_t g_216[4] = {0xD4L,0xD4L,0xD4L,0xD4L};
static int32_t g_221 = 0L;
static volatile struct S0 g_231[2][4][5] = {{{{9UL,0x36A08F9AL,4UL,18446744073709551614UL,1L},{0x01L,0x76CC970EL,18446744073709551615UL,0x00B1E91A13EBE0A8LL,0x230E6226BAD4DA23LL},{9UL,0x36A08F9AL,4UL,18446744073709551614UL,1L},{9UL,0x36A08F9AL,4UL,18446744073709551614UL,1L},{0x01L,0x76CC970EL,18446744073709551615UL,0x00B1E91A13EBE0A8LL,0x230E6226BAD4DA23LL}},{{0x47L,0x54C1D8A3L,18446744073709551615UL,0xC8BD037EF7423D9BLL,4L},{3UL,0xAA9D0DC5L,1UL,3UL,-1L},{3UL,0xAA9D0DC5L,1UL,3UL,-1L},{0x47L,0x54C1D8A3L,18446744073709551615UL,0xC8BD037EF7423D9BLL,4L},{3UL,0xAA9D0DC5L,1UL,3UL,-1L}},{{0x01L,0x76CC970EL,18446744073709551615UL,0x00B1E91A13EBE0A8LL,0x230E6226BAD4DA23LL},{0x01L,0x76CC970EL,18446744073709551615UL,0x00B1E91A13EBE0A8LL,0x230E6226BAD4DA23LL},{1UL,0xCFD321A8L,0xC49828A8D11B0E9BLL,0x2F575D5C810E6917LL,0xDB3C8DCF4325293BLL},{0x01L,0x76CC970EL,18446744073709551615UL,0x00B1E91A13EBE0A8LL,0x230E6226BAD4DA23LL},{0x01L,0x76CC970EL,18446744073709551615UL,0x00B1E91A13EBE0A8LL,0x230E6226BAD4DA23LL}},{{3UL,0xAA9D0DC5L,1UL,3UL,-1L},{0x47L,0x54C1D8A3L,18446744073709551615UL,0xC8BD037EF7423D9BLL,4L},{3UL,0xAA9D0DC5L,1UL,3UL,-1L},{3UL,0xAA9D0DC5L,1UL,3UL,-1L},{0x47L,0x54C1D8A3L,18446744073709551615UL,0xC8BD037EF7423D9BLL,4L}}},{{{0x01L,0x76CC970EL,18446744073709551615UL,0x00B1E91A13EBE0A8LL,0x230E6226BAD4DA23LL},{9UL,0x36A08F9AL,4UL,18446744073709551614UL,1L},{9UL,0x36A08F9AL,4UL,18446744073709551614UL,1L},{0x01L,0x76CC970EL,18446744073709551615UL,0x00B1E91A13EBE0A8LL,0x230E6226BAD4DA23LL},{9UL,0x36A08F9AL,4UL,18446744073709551614UL,1L}},{{0x47L,0x54C1D8A3L,18446744073709551615UL,0xC8BD037EF7423D9BLL,4L},{0x47L,0x54C1D8A3L,18446744073709551615UL,0xC8BD037EF7423D9BLL,4L},{254UL,0x02CDAD2AL,0xCC3B06DBFCAAF9CALL,18446744073709551615UL,-9L},{0x47L,0x54C1D8A3L,18446744073709551615UL,0xC8BD037EF7423D9BLL,4L},{0x47L,0x54C1D8A3L,18446744073709551615UL,0xC8BD037EF7423D9BLL,4L}},{{9UL,0x36A08F9AL,4UL,18446744073709551614UL,1L},{0x01L,0x76CC970EL,18446744073709551615UL,0x00B1E91A13EBE0A8LL,0x230E6226BAD4DA23LL},{9UL,0x36A08F9AL,4UL,18446744073709551614UL,1L},{9UL,0x36A08F9AL,4UL,18446744073709551614UL,1L},{0x01L,0x76CC970EL,18446744073709551615UL,0x00B1E91A13EBE0A8LL,0x230E6226BAD4DA23LL}},{{0x47L,0x54C1D8A3L,18446744073709551615UL,0xC8BD037EF7423D9BLL,4L},{3UL,0xAA9D0DC5L,1UL,3UL,-1L},{3UL,0xAA9D0DC5L,1UL,3UL,-1L},{0x47L,0x54C1D8A3L,18446744073709551615UL,0xC8BD037EF7423D9BLL,4L},{3UL,0xAA9D0DC5L,1UL,3UL,-1L}}}};
static volatile struct S0 g_232[1][5][3] = {{{{0xDBL,0x71026626L,0x6C3E3A944D40ABFDLL,0x63637ED67E46ACBDLL,0x57E93B1DB5850701LL},{0xDBL,0x71026626L,0x6C3E3A944D40ABFDLL,0x63637ED67E46ACBDLL,0x57E93B1DB5850701LL},{255UL,0x2AA1A6C8L,0x5E62C86241C926BBLL,4UL,-5L}},{{247UL,0xCA689A6DL,18446744073709551615UL,2UL,0x490BCBB3BA1B5B85LL},{247UL,0xCA689A6DL,18446744073709551615UL,2UL,0x490BCBB3BA1B5B85LL},{0x14L,0xF8CD8523L,0UL,0xE7675F05275A1432LL,0xD5F9B654D016B272LL}},{{0xDBL,0x71026626L,0x6C3E3A944D40ABFDLL,0x63637ED67E46ACBDLL,0x57E93B1DB5850701LL},{0xDBL,0x71026626L,0x6C3E3A944D40ABFDLL,0x63637ED67E46ACBDLL,0x57E93B1DB5850701LL},{255UL,0x2AA1A6C8L,0x5E62C86241C926BBLL,4UL,-5L}},{{247UL,0xCA689A6DL,18446744073709551615UL,2UL,0x490BCBB3BA1B5B85LL},{247UL,0xCA689A6DL,18446744073709551615UL,2UL,0x490BCBB3BA1B5B85LL},{0x14L,0xF8CD8523L,0UL,0xE7675F05275A1432LL,0xD5F9B654D016B272LL}},{{0xDBL,0x71026626L,0x6C3E3A944D40ABFDLL,0x63637ED67E46ACBDLL,0x57E93B1DB5850701LL},{0xDBL,0x71026626L,0x6C3E3A944D40ABFDLL,0x63637ED67E46ACBDLL,0x57E93B1DB5850701LL},{255UL,0x2AA1A6C8L,0x5E62C86241C926BBLL,4UL,-5L}}}};
static uint64_t g_261 = 0x894F974B269E6272LL;
static uint64_t g_263 = 0x6DEE6B636FBC43B6LL;
static volatile struct S1 g_268 = {{0x7CL,0x804372C9L,18446744073709551615UL,18446744073709551607UL,-1L},4294967295UL,4294967291UL,18446744073709551615UL,0x64315EF9L,{0xA9L,-1L,0x34C75CF7ADF25A9BLL,3UL,0x95C03FA5AF3069D3LL}};
static struct S1 g_294 = {{255UL,0L,1UL,0xF87FC9407241543CLL,0xDC6233CFE3663F99LL},0x79019B99L,0UL,0xFD554F6E8DC8AE23LL,4294967286UL,{9UL,0x622DF80AL,18446744073709551615UL,4UL,5L}};



static const struct S1  func_1(void);
static int32_t  func_13(uint32_t  p_14, uint16_t  p_15, uint32_t  p_16, int32_t  p_17, uint8_t  p_18);
static int8_t  func_25(int16_t  p_26);
static int32_t  func_41(int8_t  p_42, int32_t  p_43, int64_t  p_44, union U2  p_45);




static const struct S1  func_1(void)
{ 
    uint8_t l_2[1][5][3] = {{{247UL,247UL,247UL},{1UL,1UL,1UL},{247UL,247UL,247UL},{1UL,1UL,1UL},{247UL,247UL,247UL}}};
    int16_t l_10 = 0L;
    int32_t l_193[4] = {(-2L),(-2L),(-2L),(-2L)};
    uint32_t l_262 = 0x32DC73FEL;
    int32_t l_299 = 0x91BD40C1L;
    int i, j, k;
    for (g_4 = 0; (g_4 <= 0); g_4 += 1)
    { 
        const int16_t l_5 = (-10L);
        int16_t l_219 = (-1L);
        int32_t l_220 = (-4L);
        int32_t l_233[1];
        uint32_t l_235[1][5];
        int i, j;
        for (i = 0; i < 1; i++)
            l_233[i] = 4L;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 5; j++)
                l_235[i][j] = 8UL;
        }
        l_10 ^= ((l_5 , (safe_div_func_int16_t_s_s((safe_mod_func_uint16_t_u_u(0x8DCFL, g_4)), 65535UL))) == l_2[0][2][1]);
        for (l_10 = 0; (l_10 <= 0); l_10 += 1)
        { 
            uint16_t l_27 = 0xE859L;
            uint64_t l_215 = 18446744073709551615UL;
            uint8_t l_279 = 0UL;
            for (g_12 = 0; (g_12 >= 0); g_12 -= 1)
            { 
                int32_t l_179 = 0x4AAB06B5L;
                int32_t l_182 = (-4L);
                int i, j, k;
                l_182 ^= func_13(((((l_2[g_12][(g_12 + 4)][(l_10 + 2)]--) != l_10) | ((((safe_add_func_int8_t_s_s(func_25(l_27), (!l_179))) < g_166.f0) , 0x0DCDL) >= g_166.f0)) <= l_10), l_5, g_4, l_10, g_166.f0);
                l_193[0] ^= ((safe_div_func_int8_t_s_s(g_166.f3, (safe_unary_minus_func_int64_t_s(((safe_rshift_func_int16_t_s_u((safe_lshift_func_uint8_t_u_s(((+(safe_div_func_uint64_t_u_u(((l_5 >= g_166.f2) < ((0x05L != g_12) != g_166.f0)), 18446744073709551615UL))) == g_82[0][3][1].f0), g_57.f1)), 13)) & (-10L)))))) & 0xB8L);
            }
            if (g_90[1].f1)
            { 
                const uint32_t l_200 = 0x13059B5DL;
                int32_t l_222 = 1L;
                l_222 = ((((safe_lshift_func_int16_t_s_u((safe_add_func_int64_t_s_s((l_193[2] &= (safe_mul_func_uint16_t_u_u(l_200, ((safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u((safe_mod_func_int64_t_s_s((g_207 , (~(g_221 = (safe_sub_func_uint16_t_u_u((((safe_sub_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((g_216[3] = (g_56 = l_215)), ((g_166.f2 = (safe_lshift_func_int16_t_s_s((((((6L < g_207.f0.f2) <= 1UL) , g_91.f0) < g_12) && l_219), g_82[0][3][1].f2))) & l_200))), 0xFD60L)) || 1UL) ^ l_220), 0UL))))), l_215)), l_200)), g_57.f0)) > g_82[0][3][1].f2)))), 18446744073709551611UL)), g_123)) <= l_220) == g_40[4]) < l_5);
                l_222 ^= (g_56 != g_207.f1);
                g_232[0][3][0] = ((((safe_rshift_func_int16_t_s_s((((l_2[0][2][0] >= (safe_mod_func_int8_t_s_s((l_222 = (safe_lshift_func_int8_t_s_s(((safe_add_func_int16_t_s_s(l_200, (l_220 = (l_200 == (g_216[3] > g_90[1].f3))))) <= l_219), 0))), 0x8FL))) | 0xF6782D48L) , (-1L)), g_166.f0)) && g_90[1].f3) , (-8L)) , g_231[1][2][2]);
            }
            else
            { 
                int8_t l_234 = (-2L);
                l_235[0][1]++;
                l_193[0] = (((safe_div_func_int64_t_s_s(((g_12 <= (safe_add_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s((safe_add_func_uint32_t_u_u(4294967289UL, l_10)), ((safe_lshift_func_uint8_t_u_s(((!g_123) >= g_123), g_91.f1)) || l_215))), g_40[2]))) < 0xC52C5CBBL), g_57.f0)) > 0L) != 0xD8679B8138001BA6LL);
                g_263 |= (safe_mul_func_int16_t_s_s(((safe_rshift_func_int8_t_s_s(g_207.f0.f2, g_57.f0)) <= ((((safe_sub_func_int32_t_s_s(((safe_sub_func_int64_t_s_s((-8L), ((g_261 = (safe_mul_func_int8_t_s_s((((g_82[0][3][1].f0 &= (safe_div_func_int32_t_s_s(g_12, 1UL))) >= g_123) >= g_4), g_40[3]))) > l_262))) ^ g_122[2][0][0]), 4294967289UL)) > 4294967291UL) , l_215) < l_215)), g_57.f0));
            }
            for (l_219 = 0; (l_219 <= 0); l_219 += 1)
            { 
                int32_t l_277[3][3][5] = {{{0xA9EB540BL,0xA9EB540BL,0xA9EB540BL,0xA9EB540BL,0xA9EB540BL},{0x904CDDE3L,1L,0x904CDDE3L,1L,0x904CDDE3L},{0xA9EB540BL,0xA9EB540BL,0xA9EB540BL,0xA9EB540BL,0xA9EB540BL}},{{0x904CDDE3L,1L,0x904CDDE3L,1L,0x904CDDE3L},{0xA9EB540BL,0xA9EB540BL,0xA9EB540BL,0xA9EB540BL,0xA9EB540BL},{0x904CDDE3L,1L,0x904CDDE3L,1L,0x904CDDE3L}},{{0xA9EB540BL,0xA9EB540BL,0xA9EB540BL,0xA9EB540BL,0xA9EB540BL},{0x904CDDE3L,1L,0x904CDDE3L,1L,0x904CDDE3L},{0xA9EB540BL,0xA9EB540BL,0xA9EB540BL,0xA9EB540BL,0xA9EB540BL}}};
                int32_t l_278 = 0x90E2D622L;
                int i, j, k;
                l_193[1] = (1L | (safe_mul_func_int8_t_s_s(((((safe_div_func_uint16_t_u_u(((((g_268 , g_57) , (l_278 ^= ((safe_unary_minus_func_uint16_t_u((~(safe_div_func_uint32_t_u_u((safe_div_func_uint8_t_u_u(((((safe_rshift_func_uint16_t_u_u((0x29F0L >= 0xD033L), 9)) != l_277[0][0][2]) , 0xFCL) > g_268.f4), g_216[3])), g_122[0][3][0]))))) <= g_82[0][3][1].f2))) < g_82[0][3][1].f2) >= l_277[0][0][2]), l_279)) > g_123) >= 0x23L) || 0L), 3L)));
                if (g_268.f1)
                    break;
                g_12 ^= (safe_mod_func_int32_t_s_s((g_84.f2 , (safe_add_func_uint8_t_u_u(0xFAL, (safe_rshift_func_int8_t_s_u(((safe_mod_func_uint16_t_u_u(((safe_div_func_uint32_t_u_u((g_123 ^= (safe_lshift_func_int16_t_s_s(((safe_add_func_uint8_t_u_u((g_294 , (safe_lshift_func_uint16_t_u_s((safe_add_func_uint64_t_u_u((g_207 , g_263), g_294.f3)), 11))), 0x39L)) && l_299), 6))), 0xC3329FD5L)) , g_294.f0.f4), 8UL)) < 0L), 5))))), 0x380A2B5EL));
            }
        }
    }
    return g_294;
}



static int32_t  func_13(uint32_t  p_14, uint16_t  p_15, uint32_t  p_16, int32_t  p_17, uint8_t  p_18)
{ 
    uint64_t l_181 = 0UL;
    p_17 ^= (safe_unary_minus_func_uint8_t_u(l_181));
    return l_181;
}



static int8_t  func_25(int16_t  p_26)
{ 
    uint8_t l_34 = 0UL;
    int32_t l_35 = 5L;
    uint16_t l_38 = 0xC3C6L;
    int32_t l_85 = 0x71BCF00EL;
    int32_t l_116[4][4] = {{0x5ED220E4L,(-7L),(-7L),0x5ED220E4L},{0x486B9362L,(-7L),0xD68C6BBBL,(-7L)},{(-7L),(-1L),0xD68C6BBBL,0xD68C6BBBL},{0x486B9362L,0x486B9362L,(-7L),0xD68C6BBBL}};
    int32_t l_120 = 1L;
    uint32_t l_144 = 2UL;
    int64_t l_169[4][5] = {{(-1L),0x80F592F24D30DA1FLL,(-1L),0x80F592F24D30DA1FLL,(-1L)},{0x31CC0872034A5FC1LL,0x31CC0872034A5FC1LL,0x31CC0872034A5FC1LL,0x31CC0872034A5FC1LL,0x31CC0872034A5FC1LL},{(-1L),0x80F592F24D30DA1FLL,(-1L),0x80F592F24D30DA1FLL,(-1L)},{0x31CC0872034A5FC1LL,0x31CC0872034A5FC1LL,0x31CC0872034A5FC1LL,0x31CC0872034A5FC1LL,0x31CC0872034A5FC1LL}};
    int32_t l_176 = 0x9DD2C8B6L;
    int64_t l_177[1][3][5] = {{{0L,0L,0L,0L,0L},{0x1FE19D36E7CB702DLL,0x1FE19D36E7CB702DLL,0x1FE19D36E7CB702DLL,0x1FE19D36E7CB702DLL,0x1FE19D36E7CB702DLL},{0L,0L,0L,0L,0L}}};
    int i, j, k;
lbl_168:
    if ((((l_38 = ((safe_div_func_int8_t_s_s(((safe_add_func_uint64_t_u_u((l_35 &= (safe_rshift_func_uint8_t_u_s((0xF1C18A0A82B5DFEBLL < (l_34 == l_34)), 4))), ((safe_mod_func_uint32_t_u_u(g_4, g_11)) , g_12))) , p_26), 9L)) > p_26)) , l_38) > 0xC7F2BAC4L))
    { 
        uint32_t l_77 = 0UL;
        int32_t l_83 = (-1L);
        int32_t l_98 = 0L;
        int64_t l_107 = 0x91A12690506A2FBDLL;
        int64_t l_117[3][4] = {{7L,0x68F2E056CAAECB71LL,0x68F2E056CAAECB71LL,7L},{0x68F2E056CAAECB71LL,7L,0x68F2E056CAAECB71LL,0x68F2E056CAAECB71LL},{7L,7L,0x18EF8D76BD683B57LL,7L}};
        int32_t l_121 = 0L;
        int i, j;
        if ((~p_26))
        { 
            uint16_t l_80[2][1][5] = {{{0x8A8DL,0x8A8DL,0x8A8DL,0x8A8DL,0x8A8DL}},{{0UL,0UL,0UL,0UL,0UL}}};
            int32_t l_81 = 0L;
            int i, j, k;
            for (l_35 = 0; (l_35 <= 4); l_35 += 1)
            { 
                int i;
                l_77 = func_41((safe_add_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(((((g_56 = (safe_rshift_func_int8_t_s_u((safe_rshift_func_int8_t_s_u((0x3DL && (((safe_lshift_func_int16_t_s_u((0x47FA8275L | ((((((0x02L || g_40[l_35]) , 0x9B02088CL) , 0xAFF4L) < g_3) ^ g_4) ^ p_26)), 1)) > l_34) || l_35)), 6)), 4))) && 0UL) , 0xB0L) < p_26), l_35)), l_34)), g_12, g_40[l_35], g_57);
                if (g_40[l_35])
                    continue;
                l_81 = (l_77 && ((p_26 <= (safe_mul_func_uint16_t_u_u((((g_57.f0 , g_57.f0) <= g_56) ^ l_77), (-6L)))) >= l_80[1][0][1]));
            }
            g_82[0][3][1] = g_82[0][3][1];
            l_83 = 0x5C3DAF87L;
        }
        else
        { 
            int64_t l_86 = (-1L);
            if (p_26)
            { 
                g_84 = g_84;
            }
            else
            { 
                uint8_t l_87[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_87[i] = 0x1BL;
                ++l_87[1];
                g_57.f0 ^= g_11;
            }
            g_91 = g_90[1];
        }
        l_35 &= ((safe_lshift_func_int16_t_s_u((safe_mod_func_int64_t_s_s(0x186D85517B9ED38ALL, (safe_sub_func_uint32_t_u_u(((p_26 >= (--g_82[0][3][1].f0)) , (safe_div_func_uint64_t_u_u((g_82[0][3][1].f2 |= ((safe_rshift_func_uint8_t_u_s((safe_mod_func_uint32_t_u_u(g_90[1].f2, g_82[0][3][1].f0)), 5)) & p_26)), g_12))), l_107)))), 12)) || p_26);
        if (g_90[1].f1)
        { 
            for (l_35 = 0; (l_35 < 24); l_35++)
            { 
                l_98 = ((l_85 ^= 0xC415L) | (((l_83 || (0x46763B1FBB9A9CB8LL > (safe_rshift_func_uint16_t_u_u(0UL, g_90[1].f3)))) != p_26) != g_82[0][3][1].f2));
            }
        }
        else
        { 
            int8_t l_112 = 0x26L;
            int32_t l_114[5] = {0xB405AA70L,0xB405AA70L,0xB405AA70L,0xB405AA70L,0xB405AA70L};
            int i;
            if (l_83)
            { 
                int32_t l_113 = 0x3EF36B23L;
                int32_t l_115 = 0x450DFDFFL;
                int32_t l_118 = (-6L);
                int32_t l_119[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_119[i] = 0x968102DBL;
                l_83 = l_112;
                g_90[1].f1 = p_26;
                g_123++;
            }
            else
            { 
                int8_t l_145 = 0xB9L;
                uint64_t l_150 = 1UL;
                g_11 = (l_114[0] = (safe_lshift_func_int8_t_s_s((safe_div_func_int64_t_s_s((~((l_117[2][1] & 0L) <= (l_121 = (safe_rshift_func_int16_t_s_u(g_56, 12))))), ((p_26 > p_26) | l_112))), g_57.f0)));
                l_145 &= (safe_rshift_func_int16_t_s_s(((safe_sub_func_int8_t_s_s(0xA9L, ((((safe_mul_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(2UL, ((g_122[1][0][0] = (safe_add_func_uint32_t_u_u(((l_107 , (+l_114[0])) , g_122[0][3][0]), 0x2ED4AB7EL))) , (-1L)))), l_98)) <= l_120) ^ g_57.f0) != 0xD4E9259845740070LL))) , p_26), l_144));
                l_114[1] |= (safe_rshift_func_uint16_t_u_u((g_90[1].f4 & (((safe_div_func_uint64_t_u_u(p_26, l_150)) && ((0L || 0xD9L) | p_26)) | 254UL)), p_26));
            }
        }
    }
    else
    { 
        int32_t l_153 = 0xB798A745L;
        int32_t l_156 = (-1L);
        l_156 = (((((safe_sub_func_int32_t_s_s(0x8A367226L, ((((p_26 <= l_153) , (safe_mod_func_int32_t_s_s(l_153, p_26))) , g_90[1].f1) >= 1UL))) > l_120) >= l_153) || l_34) < p_26);
        g_3 = ((safe_div_func_uint64_t_u_u(g_122[0][3][0], (-1L))) & g_84.f1);
        l_156 ^= l_153;
    }
    for (p_26 = 0; (p_26 <= 1); p_26 += 1)
    { 
        uint16_t l_162 = 0x2FC5L;
        g_91.f1 = ((g_84.f2 , (p_26 & (l_116[2][3] = 247UL))) ^ 1UL);
        for (g_56 = 0; (g_56 <= 1); g_56 += 1)
        { 
            uint16_t l_159 = 4UL;
            ++l_159;
            for (g_57.f0 = 1; (g_57.f0 >= 0); g_57.f0 -= 1)
            { 
                int16_t l_165 = 0L;
                int i, j, k;
                g_91.f1 = (l_162 = l_120);
                l_116[2][1] &= ((++g_40[4]) > (l_165 = g_56));
                g_82[(g_57.f0 + 3)][(p_26 + 1)][p_26] = g_82[(g_57.f0 + 3)][(p_26 + 1)][p_26];
            }
        }
        for (l_144 = 0; (l_144 <= 1); l_144 += 1)
        { 
            int8_t l_167 = (-5L);
            g_90[1] = g_166;
            if (l_167)
                break;
            if (g_40[1])
                break;
            for (l_35 = 0; (l_35 <= 1); l_35 += 1)
            { 
                if (l_34)
                    goto lbl_168;
            }
        }
    }
    l_177[0][0][3] |= (((l_116[3][0] && (l_116[2][2] = l_169[2][0])) < (safe_sub_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((safe_mod_func_int16_t_s_s(0x615AL, ((g_91.f3 != l_120) && (-7L)))), 0x96B5F1DC6DA78383LL)), g_166.f0))) ^ l_176);
    return g_166.f2;
}



static int32_t  func_41(int8_t  p_42, int32_t  p_43, int64_t  p_44, union U2  p_45)
{ 
    uint16_t l_58 = 0x24C6L;
    int64_t l_61 = 0x0B7F2DBF905AFB09LL;
    int32_t l_62 = 0xCE507631L;
    int32_t l_76[4] = {(-1L),(-1L),(-1L),(-1L)};
    int i;
    l_62 &= ((p_43 && (g_12 < l_58)) != ((safe_sub_func_uint64_t_u_u(((4294967294UL != 0x6398086AL) < l_58), l_61)) > g_12));
    l_76[1] |= (safe_mul_func_int8_t_s_s(((g_12 == (((safe_add_func_uint64_t_u_u(2UL, (+(safe_sub_func_uint32_t_u_u((safe_div_func_uint32_t_u_u((p_44 == (safe_div_func_int16_t_s_s((l_62 ^= (safe_div_func_int16_t_s_s((g_57.f1 , 0xF696L), l_61))), 0xB520L))), 4294967287UL)), g_12))))) , 1L) | l_61)) <= l_58), l_61));
    return p_43;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_11, "g_11", print_hash_value);
    transparent_crc(g_12, "g_12", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_40[i], "g_40[i]", print_hash_value);

    }
    transparent_crc(g_56, "g_56", print_hash_value);
    transparent_crc(g_57.f0, "g_57.f0", print_hash_value);
    transparent_crc(g_57.f1, "g_57.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_82[i][j][k].f0, "g_82[i][j][k].f0", print_hash_value);
                transparent_crc(g_82[i][j][k].f1, "g_82[i][j][k].f1", print_hash_value);
                transparent_crc(g_82[i][j][k].f2, "g_82[i][j][k].f2", print_hash_value);
                transparent_crc(g_82[i][j][k].f3, "g_82[i][j][k].f3", print_hash_value);
                transparent_crc(g_82[i][j][k].f4, "g_82[i][j][k].f4", print_hash_value);

            }
        }
    }
    transparent_crc(g_84.f0, "g_84.f0", print_hash_value);
    transparent_crc(g_84.f1, "g_84.f1", print_hash_value);
    transparent_crc(g_84.f2, "g_84.f2", print_hash_value);
    transparent_crc(g_84.f3, "g_84.f3", print_hash_value);
    transparent_crc(g_84.f4, "g_84.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_90[i].f0, "g_90[i].f0", print_hash_value);
        transparent_crc(g_90[i].f1, "g_90[i].f1", print_hash_value);
        transparent_crc(g_90[i].f2, "g_90[i].f2", print_hash_value);
        transparent_crc(g_90[i].f3, "g_90[i].f3", print_hash_value);
        transparent_crc(g_90[i].f4, "g_90[i].f4", print_hash_value);

    }
    transparent_crc(g_91.f0, "g_91.f0", print_hash_value);
    transparent_crc(g_91.f1, "g_91.f1", print_hash_value);
    transparent_crc(g_91.f2, "g_91.f2", print_hash_value);
    transparent_crc(g_91.f3, "g_91.f3", print_hash_value);
    transparent_crc(g_91.f4, "g_91.f4", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_122[i][j][k], "g_122[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_166.f0, "g_166.f0", print_hash_value);
    transparent_crc(g_166.f1, "g_166.f1", print_hash_value);
    transparent_crc(g_166.f2, "g_166.f2", print_hash_value);
    transparent_crc(g_166.f3, "g_166.f3", print_hash_value);
    transparent_crc(g_166.f4, "g_166.f4", print_hash_value);
    transparent_crc(g_207.f0.f0, "g_207.f0.f0", print_hash_value);
    transparent_crc(g_207.f0.f1, "g_207.f0.f1", print_hash_value);
    transparent_crc(g_207.f0.f2, "g_207.f0.f2", print_hash_value);
    transparent_crc(g_207.f0.f3, "g_207.f0.f3", print_hash_value);
    transparent_crc(g_207.f0.f4, "g_207.f0.f4", print_hash_value);
    transparent_crc(g_207.f1, "g_207.f1", print_hash_value);
    transparent_crc(g_207.f2, "g_207.f2", print_hash_value);
    transparent_crc(g_207.f3, "g_207.f3", print_hash_value);
    transparent_crc(g_207.f4, "g_207.f4", print_hash_value);
    transparent_crc(g_207.f5.f0, "g_207.f5.f0", print_hash_value);
    transparent_crc(g_207.f5.f1, "g_207.f5.f1", print_hash_value);
    transparent_crc(g_207.f5.f2, "g_207.f5.f2", print_hash_value);
    transparent_crc(g_207.f5.f3, "g_207.f5.f3", print_hash_value);
    transparent_crc(g_207.f5.f4, "g_207.f5.f4", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_216[i], "g_216[i]", print_hash_value);

    }
    transparent_crc(g_221, "g_221", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_231[i][j][k].f0, "g_231[i][j][k].f0", print_hash_value);
                transparent_crc(g_231[i][j][k].f1, "g_231[i][j][k].f1", print_hash_value);
                transparent_crc(g_231[i][j][k].f2, "g_231[i][j][k].f2", print_hash_value);
                transparent_crc(g_231[i][j][k].f3, "g_231[i][j][k].f3", print_hash_value);
                transparent_crc(g_231[i][j][k].f4, "g_231[i][j][k].f4", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_232[i][j][k].f0, "g_232[i][j][k].f0", print_hash_value);
                transparent_crc(g_232[i][j][k].f1, "g_232[i][j][k].f1", print_hash_value);
                transparent_crc(g_232[i][j][k].f2, "g_232[i][j][k].f2", print_hash_value);
                transparent_crc(g_232[i][j][k].f3, "g_232[i][j][k].f3", print_hash_value);
                transparent_crc(g_232[i][j][k].f4, "g_232[i][j][k].f4", print_hash_value);

            }
        }
    }
    transparent_crc(g_261, "g_261", print_hash_value);
    transparent_crc(g_263, "g_263", print_hash_value);
    transparent_crc(g_268.f0.f0, "g_268.f0.f0", print_hash_value);
    transparent_crc(g_268.f0.f1, "g_268.f0.f1", print_hash_value);
    transparent_crc(g_268.f0.f2, "g_268.f0.f2", print_hash_value);
    transparent_crc(g_268.f0.f3, "g_268.f0.f3", print_hash_value);
    transparent_crc(g_268.f0.f4, "g_268.f0.f4", print_hash_value);
    transparent_crc(g_268.f1, "g_268.f1", print_hash_value);
    transparent_crc(g_268.f2, "g_268.f2", print_hash_value);
    transparent_crc(g_268.f3, "g_268.f3", print_hash_value);
    transparent_crc(g_268.f4, "g_268.f4", print_hash_value);
    transparent_crc(g_268.f5.f0, "g_268.f5.f0", print_hash_value);
    transparent_crc(g_268.f5.f1, "g_268.f5.f1", print_hash_value);
    transparent_crc(g_268.f5.f2, "g_268.f5.f2", print_hash_value);
    transparent_crc(g_268.f5.f3, "g_268.f5.f3", print_hash_value);
    transparent_crc(g_268.f5.f4, "g_268.f5.f4", print_hash_value);
    transparent_crc(g_294.f0.f0, "g_294.f0.f0", print_hash_value);
    transparent_crc(g_294.f0.f1, "g_294.f0.f1", print_hash_value);
    transparent_crc(g_294.f0.f2, "g_294.f0.f2", print_hash_value);
    transparent_crc(g_294.f0.f3, "g_294.f0.f3", print_hash_value);
    transparent_crc(g_294.f0.f4, "g_294.f0.f4", print_hash_value);
    transparent_crc(g_294.f1, "g_294.f1", print_hash_value);
    transparent_crc(g_294.f2, "g_294.f2", print_hash_value);
    transparent_crc(g_294.f3, "g_294.f3", print_hash_value);
    transparent_crc(g_294.f4, "g_294.f4", print_hash_value);
    transparent_crc(g_294.f5.f0, "g_294.f5.f0", print_hash_value);
    transparent_crc(g_294.f5.f1, "g_294.f5.f1", print_hash_value);
    transparent_crc(g_294.f5.f2, "g_294.f5.f2", print_hash_value);
    transparent_crc(g_294.f5.f3, "g_294.f5.f3", print_hash_value);
    transparent_crc(g_294.f5.f4, "g_294.f5.f4", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
