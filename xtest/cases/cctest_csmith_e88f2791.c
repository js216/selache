// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e88f2791.c --- cctest case csmith_e88f2791 (csmith seed 3901695889)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4f22c73a */
/* @exp_ticks 0xc52 */
/* @sim_err 10.01 */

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

// Options:   -s 3901695889 -o /tmp/csmith_gen_sc6yv_ir/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   uint64_t  f1;
   const int32_t  f2;
   const uint32_t  f3;
};
#pragma pack(pop)

union U1 {
   uint64_t  f0;
   const int64_t  f1;
};

union U2 {
   uint32_t  f0;
   uint64_t  f1;
};

union U3 {
   const int8_t  f0;
   uint8_t  f1;
};

union U4 {
   uint64_t  f0;
   uint32_t  f1;
   struct S0  f2;
   int32_t  f3;
};


static int32_t g_2 = 0x576C3A0BL;
static int32_t g_5 = 0x5AAD8530L;
static int32_t g_8 = (-1L);
static union U2 g_36[5][5][1] = {{{{4294967288UL}},{{0x9A46BB21L}},{{4294967295UL}},{{4294967295UL}},{{9UL}}},{{{4294967294UL}},{{9UL}},{{4294967295UL}},{{4294967295UL}},{{0x9A46BB21L}}},{{{4294967288UL}},{{4294967288UL}},{{0x9A46BB21L}},{{4294967295UL}},{{4294967295UL}}},{{{9UL}},{{4294967294UL}},{{9UL}},{{4294967295UL}},{{4294967295UL}}},{{{0x9A46BB21L}},{{4294967288UL}},{{4294967288UL}},{{0x9A46BB21L}},{{4294967295UL}}}};
static union U4 g_56 = {0xA312446B8CC39B98LL};
static union U3 g_104 = {0x84L};
static uint32_t g_105 = 18446744073709551606UL;
static int32_t g_152[1] = {0xA75A9E6DL};
static int64_t g_177 = 1L;
static int32_t g_204 = 0x357381F4L;
static uint32_t g_210 = 0UL;
static union U1 g_221 = {4UL};



static uint64_t  func_1(void);
static union U4  func_28(uint8_t  p_29, uint64_t  p_30, union U2  p_31);
static union U2  func_43(uint16_t  p_44);
static int32_t  func_59(uint8_t  p_60, int32_t  p_61);




static uint64_t  func_1(void)
{ 
    uint8_t l_21[5] = {0x19L,0x19L,0x19L,0x19L,0x19L};
    int32_t l_25 = 0x886A6C65L;
    const int32_t l_26 = (-5L);
    int32_t l_27 = (-1L);
    struct S0 l_32 = {0xB7215766L,0x0B25631CD1AC8C6DLL,1L,4294967295UL};
    uint32_t l_58 = 0xABE926F5L;
    union U2 l_76 = {0UL};
    int32_t l_186 = 1L;
    int8_t l_208 = 1L;
    int i;
    for (g_2 = 16; (g_2 > 8); g_2 = safe_sub_func_int64_t_s_s(g_2, 9))
    { 
        uint32_t l_11 = 0UL;
        uint16_t l_24 = 65532UL;
        for (g_5 = (-4); (g_5 >= 3); ++g_5)
        { 
            for (g_8 = 0; (g_8 < (-13)); g_8 = safe_sub_func_int32_t_s_s(g_8, 2))
            { 
                l_11 ^= g_8;
            }
        }
        for (l_11 = (-12); (l_11 == 7); ++l_11)
        { 
            int32_t l_20 = (-2L);
            int32_t l_57 = 0L;
            int8_t l_74 = 1L;
            l_27 = (safe_mul_func_int8_t_s_s((l_25 = ((safe_div_func_int16_t_s_s(((safe_mod_func_int8_t_s_s((g_2 != (0L ^ l_11)), (l_21[4]++))) && (g_5 > l_24)), 8L)) > g_8)), l_26));
            for (l_20 = 0; (l_20 <= 4); l_20 += 1)
            { 
                union U1 l_62 = {18446744073709551614UL};
                int32_t l_75 = (-8L);
                int i;
            }
        }
        if (l_24)
            break;
    }
    for (g_104.f1 = 0; (g_104.f1 > 10); g_104.f1++)
    { 
        uint32_t l_180 = 0x4386DA90L;
        union U3 l_184 = {1L};
        int32_t l_185 = 0x1FE0044EL;
        int32_t l_187 = 0x25565FB1L;
        l_180 = g_152[0];
        if ((g_56.f1 > (((((safe_rshift_func_uint16_t_u_s((4L || ((((~g_177) && (l_184 , g_5)) , l_21[2]) , 65530UL)), l_184.f1)) >= 0x29304CBFL) || l_32.f0) | l_180) || 0x67D1L)))
        { 
            uint16_t l_188 = 0x500BL;
            l_188++;
            g_8 = (+(safe_lshift_func_int16_t_s_s(g_56.f3, 5)));
            g_5 &= ((safe_rshift_func_uint16_t_u_s(((safe_rshift_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((g_204 = (safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(0x6894L, l_188)), ((g_56.f0 , ((0x48B7478A259DFFE3LL > l_27) ^ l_184.f1)) < l_32.f3)))), 0L)) | g_36[4][3][0].f0), 10)) & l_188), 14)) & g_2);
        }
        else
        { 
            int16_t l_205 = 0xA59AL;
            int32_t l_209 = 1L;
            if (g_104.f1)
                break;
            if (l_205)
                continue;
            l_27 = (safe_mod_func_int8_t_s_s((g_210 &= (l_209 = l_208)), l_180));
        }
    }
    l_27 = ((safe_mul_func_uint64_t_u_u(((safe_rshift_func_int16_t_s_s((~(((g_56.f1 & ((safe_mod_func_int32_t_s_s((~((safe_rshift_func_uint8_t_u_u((g_221 , ((safe_div_func_uint64_t_u_u((g_56.f0 & (safe_mod_func_uint16_t_u_u(g_8, g_221.f0))), l_208)) <= 255UL)), 0)) || g_152[0])), 0xBDB0722BL)) < 0x686F9EF0L)) <= l_32.f3) , l_21[4])), 12)) > 0xC19EB95EL), 0L)) < l_32.f3);
    return g_177;
}



static union U4  func_28(uint8_t  p_29, uint64_t  p_30, union U2  p_31)
{ 
    int32_t l_51 = 0xCDCEC458L;
    int32_t l_53 = 0xF3A8A1D5L;
    for (p_29 = 0; (p_29 != 60); p_29 = safe_add_func_uint32_t_u_u(p_29, 3))
    { 
        uint8_t l_55 = 1UL;
        for (g_8 = (-16); (g_8 == (-6)); ++g_8)
        { 
            uint32_t l_52 = 18446744073709551608UL;
            g_5 = (safe_lshift_func_int16_t_s_s(0x3F04L, 2));
            g_5 &= ((g_8 && ((func_43((l_53 &= (safe_mul_func_int16_t_s_s((safe_sub_func_int32_t_s_s(0L, (l_52 = (safe_div_func_int16_t_s_s(l_51, p_30))))), 0xD7AEL)))) , l_52) == 0xD8EDCE5FL)) < p_31.f0);
        }
        l_55 = g_36[4][3][0].f0;
    }
    return g_56;
}



static union U2  func_43(uint16_t  p_44)
{ 
    union U2 l_54 = {4294967295UL};
    return l_54;
}



static int32_t  func_59(uint8_t  p_60, int32_t  p_61)
{ 
    int64_t l_98 = 0x2C3574787CBDB463LL;
    const int32_t l_101[1][1] = {{0x8EBBB00CL}};
    int32_t l_103[2][2] = {{(-8L),(-8L)},{(-8L),(-8L)}};
    union U4 l_153[2][3][4] = {{{{0x068E203B90B52BF7LL},{3UL},{0x068E203B90B52BF7LL},{18446744073709551615UL}},{{18446744073709551615UL},{0x5F1C8C37E72653B0LL},{18446744073709551615UL},{18446744073709551615UL}},{{3UL},{3UL},{3UL},{18446744073709551615UL}}},{{{18446744073709551615UL},{0x068E203B90B52BF7LL},{3UL},{0x068E203B90B52BF7LL}},{{18446744073709551607UL},{0x5F1C8C37E72653B0LL},{0x9B809ED89A75344ALL},{3UL}},{{0x068E203B90B52BF7LL},{0x5F1C8C37E72653B0LL},{0x5F1C8C37E72653B0LL},{0x068E203B90B52BF7LL}}}};
    int i, j, k;
    for (g_56.f1 = 0; (g_56.f1 <= 0); g_56.f1 += 1)
    { 
        uint8_t l_77 = 0UL;
        int16_t l_87 = (-1L);
        union U2 l_89 = {0xA1FCAC0DL};
        int32_t l_102 = (-1L);
        int32_t l_120 = (-1L);
        int32_t l_157 = 0xF34DD4F9L;
        int32_t l_159[1];
        union U3 l_171 = {0x1AL};
        int i;
        for (i = 0; i < 1; i++)
            l_159[i] = (-1L);
        for (p_60 = 0; (p_60 <= 0); p_60 += 1)
        { 
            return p_60;
        }
        l_77 = p_61;
        if (p_61)
        { 
            uint64_t l_86 = 18446744073709551612UL;
            int32_t l_99 = 0x4BB8C655L;
            int32_t l_100 = 7L;
            for (p_60 = 0; (p_60 <= 0); p_60 += 1)
            { 
                int64_t l_78 = 0L;
                int16_t l_85 = (-1L);
                g_5 = (l_78 | (g_56.f3 | (p_61 || (safe_mul_func_uint16_t_u_u(((l_86 = (safe_mul_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(l_85, g_36[4][3][0].f0)), (-1L)))) == g_36[4][3][0].f0), l_87)))));
                l_103[0][0] = (+(((l_89 , (((l_102 = (safe_lshift_func_uint8_t_u_s(((safe_add_func_uint32_t_u_u(p_61, ((((safe_lshift_func_int16_t_s_s(((safe_div_func_uint16_t_u_u(65533UL, ((l_100 = (((l_99 = (l_98 = (g_36[4][3][0].f1 = (l_86 == l_89.f0)))) != g_56.f3) < g_5)) , l_78))) >= 9L), l_101[0][0])) | g_56.f3) >= l_78) < p_60))) > g_56.f1), p_61))) , g_36[4][3][0].f0) == 0xAAL)) == g_5) , g_2));
                g_8 = (g_104 , ((((func_43((((((g_56.f3 == (((l_103[0][0] |= g_105) & (safe_div_func_uint64_t_u_u(g_36[4][3][0].f0, g_8))) || l_103[0][0])) && (-3L)) || p_61) & g_56.f1) & p_61)) , 18446744073709551612UL) && g_2) , l_100) || p_60));
            }
            if (((safe_mul_func_int8_t_s_s(p_61, p_61)) <= (((((((safe_mod_func_uint8_t_u_u(((((safe_rshift_func_uint16_t_u_s(((safe_rshift_func_uint16_t_u_u(((0x7201A7A6L > (l_103[0][1] &= (safe_rshift_func_int8_t_s_u((safe_add_func_uint8_t_u_u((((g_2 & l_86) ^ l_99) || (-1L)), l_100)), 7)))) , 65535UL), p_61)) , l_101[0][0]), 5)) < p_61) && (-7L)) >= l_89.f0), p_60)) < p_60) ^ (-2L)) && l_99) > l_120) , p_61) >= p_60)))
            { 
                return l_120;
            }
            else
            { 
                return p_60;
            }
        }
        else
        { 
            uint64_t l_121 = 18446744073709551613UL;
            int32_t l_125 = 0L;
            int32_t l_126 = 0xD308AEA6L;
            uint32_t l_128 = 4294967286UL;
            for (l_102 = 0; l_102 < 2; l_102 += 1)
            {
                for (g_8 = 0; g_8 < 2; g_8 += 1)
                {
                    l_103[l_102][g_8] = 0xCB904F0DL;
                }
            }
            l_103[0][0] &= (g_36[4][3][0].f0 & ((l_121++) >= g_5));
            if (l_121)
            { 
                int64_t l_124 = 1L;
                int32_t l_127 = 0x9EA3BD3CL;
                int32_t l_144[3][4][3] = {{{1L,0xCE5AB66AL,(-1L)},{0xA3C8486EL,0x1353FB5FL,0xA3C8486EL},{1L,(-3L),0xCAFE66B6L},{0xA3C8486EL,0xD3AA6B80L,(-1L)}},{{1L,(-1L),1L},{0xA3C8486EL,0x0D8D5C70L,1L},{1L,0xCE5AB66AL,(-1L)},{0xA3C8486EL,0x1353FB5FL,0xA3C8486EL}},{{1L,(-3L),0xCAFE66B6L},{0xA3C8486EL,0xD3AA6B80L,(-1L)},{1L,(-1L),1L},{0xA3C8486EL,0x0D8D5C70L,1L}}};
                int i, j, k;
                ++l_128;
                if (l_126)
                    break;
                l_144[0][0][0] = (safe_lshift_func_uint16_t_u_u(g_2, (((safe_unary_minus_func_uint64_t_u(0UL)) >= (safe_add_func_int64_t_s_s(((l_127 &= (safe_rshift_func_int16_t_s_u((safe_mod_func_uint32_t_u_u((((l_121 != (safe_lshift_func_int8_t_s_u(0L, 2))) >= l_125) && g_8), 0x00A24D0AL)), l_101[0][0]))) != p_60), l_87))) && p_60)));
            }
            else
            { 
                g_5 &= g_104.f0;
                g_8 = ((p_60 | 0x8347L) >= g_36[4][3][0].f0);
                g_8 ^= (g_5 &= (!((safe_mul_func_uint8_t_u_u(p_61, g_104.f0)) < (-4L))));
            }
        }
        for (g_105 = 0; (g_105 <= 0); g_105 += 1)
        { 
            int8_t l_154 = (-6L);
            int32_t l_155 = (-5L);
            int32_t l_156 = 0x0C57D8A7L;
            int32_t l_158 = 0x6206665CL;
            uint64_t l_174 = 18446744073709551615UL;
            if (((safe_rshift_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s((g_152[0] &= (g_36[4][3][0].f0 ^ 6UL)), (l_153[1][2][2] , g_56.f3))) && 0xDF1B6C9F75E263B0LL), l_154)) & 1L))
            { 
                uint16_t l_160 = 0x0398L;
                l_160--;
            }
            else
            { 
                int64_t l_172 = 0xA5F8AAA1069F5C42LL;
                l_157 = ((safe_sub_func_int8_t_s_s(p_60, (((((~(((safe_div_func_int16_t_s_s(0xEC98L, 65535UL)) & (!(l_171 , 2UL))) != l_172)) >= l_103[1][1]) <= 0x61L) ^ p_60) & g_152[0]))) < 0x39L);
            }
            for (l_156 = 0; (l_156 >= 0); l_156 -= 1)
            { 
                int8_t l_173 = 0x81L;
                --l_174;
                l_158 = l_171.f0;
            }
        }
    }
    return l_98;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_36[i][j][k].f0, "g_36[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_56.f0, "g_56.f0", print_hash_value);
    transparent_crc(g_56.f1, "g_56.f1", print_hash_value);
    transparent_crc(g_56.f3, "g_56.f3", print_hash_value);
    transparent_crc(g_104.f0, "g_104.f0", print_hash_value);
    transparent_crc(g_104.f1, "g_104.f1", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_152[i], "g_152[i]", print_hash_value);

    }
    transparent_crc(g_177, "g_177", print_hash_value);
    transparent_crc(g_204, "g_204", print_hash_value);
    transparent_crc(g_210, "g_210", print_hash_value);
    transparent_crc(g_221.f0, "g_221.f0", print_hash_value);
    transparent_crc(g_221.f1, "g_221.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
