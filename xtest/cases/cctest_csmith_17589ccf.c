// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_17589ccf.c --- cctest case csmith_17589ccf (csmith seed 391683279)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5f8e8f02 */
/* @exp_ticks 0x24fe */
/* @sim_err 2.19 */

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

// Options:   -s 391683279 -o /tmp/csmith_gen_i59_iu9k/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
   uint32_t  f1;
   int8_t  f2;
};
#pragma pack(pop)

struct S1 {
   struct S0  f0;
   uint32_t  f1;
   uint16_t  f2;
   int32_t  f3;
   int8_t  f4;
   int64_t  f5;
};

union U2 {
   const uint8_t  f0;
   const int8_t  f1;
};


static int32_t g_22 = 7L;
static uint16_t g_42[4] = {0x805EL,0x805EL,0x805EL,0x805EL};
static int16_t g_58[5][3][5] = {{{8L,8L,0x096AL,0x66B0L,0x67B2L},{0L,2L,(-1L),0x22F2L,0xB70CL},{8L,0x4AADL,0L,0x66B0L,0L}},{{2L,2L,0x8900L,6L,0xB70CL},{0x4AADL,8L,0L,0L,0x67B2L},{2L,0L,(-1L),6L,(-1L)}},{{8L,8L,0x096AL,0x66B0L,0x67B2L},{0L,2L,(-1L),0x22F2L,0xB70CL},{8L,0x4AADL,0x8704L,0x6127L,0x8704L}},{{(-1L),(-1L),(-2L),(-1L),0x04C9L},{0x096AL,0L,0x8704L,0xCFD7L,0L},{(-1L),0x8900L,0L,(-1L),0L}},{{0L,0L,0x8CA7L,0x6127L,0L},{0x8900L,(-1L),0L,4L,0x04C9L},{0L,0x096AL,0x8704L,0x6127L,0x8704L}}};
static struct S0 g_59 = {0x7BL,0x80AAC82CL,0xB3L};
static int32_t g_69 = 5L;
static uint8_t g_70 = 0x56L;
static union U2 g_87[3][2] = {{{0x2FL},{0x2FL}},{{0x2FL},{0x2FL}},{{0x2FL},{0x2FL}}};
static int32_t g_90 = 0x4A264326L;
static uint32_t g_100[3] = {0x03AD1870L,0x03AD1870L,0x03AD1870L};
static uint32_t g_107 = 0xC15363C4L;
static int32_t g_136 = 6L;
static int16_t g_138[1][5] = {{0xB152L,0xB152L,0xB152L,0xB152L,0xB152L}};
static uint32_t g_140 = 18446744073709551613UL;
static uint64_t g_144 = 0UL;
static int32_t g_147 = (-4L);
static int64_t g_166 = 0L;
static int32_t g_167 = (-1L);
static uint16_t g_168 = 0x25E2L;
static struct S1 g_210 = {{0x8EL,0xC3BCD21EL,0x8BL},18446744073709551611UL,0x0039L,0L,0xAFL,0x2A1691F10E8D7477LL};



static struct S1  func_1(void);
static int32_t  func_2(uint64_t  p_3, struct S0  p_4, int64_t  p_5, uint64_t  p_6);
static int64_t  func_27(int32_t  p_28, union U2  p_29);
static int32_t  func_30(union U2  p_31, uint32_t  p_32);




static struct S1  func_1(void)
{ 
    uint64_t l_7 = 0xCC4247706695998ALL;
    int32_t l_8 = 0xD670012AL;
    struct S0 l_9 = {0x4FL,0x68A9017CL,-1L};
    g_167 = func_2((l_8 = l_7), l_9, l_9.f1, (safe_lshift_func_uint16_t_u_s((safe_mod_func_uint64_t_u_u(((~((safe_mul_func_uint16_t_u_u((safe_div_func_uint32_t_u_u((safe_rshift_func_int16_t_s_s(((((safe_unary_minus_func_uint8_t_u(g_22)) != g_22) <= 0xEB2D3650L) <= g_22), 4)), l_9.f0)), 0xD54EL)) , 0x8B474307L)) != g_22), 0xDD9AE65C3421AD7BLL)), 9)));
    return g_210;
}



static int32_t  func_2(uint64_t  p_3, struct S0  p_4, int64_t  p_5, uint64_t  p_6)
{ 
    union U2 l_33 = {0x3BL};
    int32_t l_104 = (-7L);
    int32_t l_131 = 0x155EFB0FL;
    int32_t l_132 = (-10L);
    int32_t l_133[4];
    uint64_t l_209 = 3UL;
    int i;
    for (i = 0; i < 4; i++)
        l_133[i] = 0xAFB2D28EL;
    if (((safe_lshift_func_uint8_t_u_s(p_4.f1, ((safe_mod_func_int64_t_s_s(func_27((((func_30(l_33, ((((safe_sub_func_int16_t_s_s((safe_mod_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(l_33.f1, (g_42[2] = ((-1L) >= p_3)))), 10)), p_5)), 0xE868L)) & 0x133D4965DA1F7977LL) , l_33.f0) != 5L)) < l_33.f1) , 65535UL) == l_33.f1), g_87[0][1]), l_33.f1)) == 0x35F7L))) , l_33.f1))
    { 
        int16_t l_106 = 0xB879L;
        int8_t l_119[2][1][1];
        union U2 l_120 = {0UL};
        int32_t l_137 = (-5L);
        uint8_t l_148 = 1UL;
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 1; k++)
                    l_119[i][j][k] = 0xA5L;
            }
        }
        g_107 = (g_69 < (1UL != ((safe_div_func_int16_t_s_s(l_104, (+(g_58[1][2][4] = ((l_106 || 0x013A5848L) || 0x732C9520L))))) ^ g_42[3])));
        if (((safe_rshift_func_int8_t_s_s((((safe_unary_minus_func_uint16_t_u((!p_4.f2))) ^ (((safe_rshift_func_uint16_t_u_u((0xBA79B219L && (1L <= p_6)), l_106)) , p_4.f2) , l_106)) >= l_106), 3)) || (-1L)))
        { 
            uint32_t l_125[2];
            int32_t l_134 = 0x20C9ACA7L;
            int32_t l_135 = 5L;
            int i;
            for (i = 0; i < 2; i++)
                l_125[i] = 0xE483898EL;
            for (g_90 = 3; (g_90 <= 10); g_90 = safe_add_func_int8_t_s_s(g_90, 5))
            { 
                p_4 = p_4;
            }
            if ((((!(safe_div_func_uint32_t_u_u(0x53D154C3L, l_119[1][0][0]))) < l_119[1][0][0]) > ((l_120 , g_90) == p_4.f2)))
            { 
                uint16_t l_130 = 65535UL;
                int32_t l_139[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_139[i] = (-3L);
                l_131 ^= ((g_107++) ^ (safe_sub_func_uint16_t_u_u(((l_125[1] , 9UL) & (g_59 , ((g_58[1][0][4] |= (((safe_lshift_func_int8_t_s_s(((safe_div_func_int32_t_s_s(p_6, 8UL)) , l_130), g_87[0][1].f0)) , 0xFFL) == l_130)) , l_104))), 2L)));
                ++g_140;
            }
            else
            { 
                int16_t l_143[3][4][1];
                int i, j, k;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 4; j++)
                    {
                        for (k = 0; k < 1; k++)
                            l_143[i][j][k] = 6L;
                    }
                }
                ++g_144;
                --l_148;
                l_133[2] |= (g_136 = g_42[2]);
            }
            for (g_22 = 0; (g_22 <= 3); g_22 += 1)
            { 
                int i;
                l_133[g_22] = l_133[g_22];
                l_133[g_22] = (((safe_lshift_func_int8_t_s_u((safe_add_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u((-1L), 6)), ((((safe_rshift_func_uint8_t_u_s((0x1BC699B59D0B9B82LL != ((~((((((0x66EBC83D4632091CLL && ((safe_div_func_uint16_t_u_u(((l_135 = ((safe_add_func_int16_t_s_s(((safe_div_func_uint32_t_u_u((l_133[g_22] , p_4.f1), 0x81418936L)) & 0x8DL), 0x10EBL)) > 4294967294UL)) > g_22), 65535UL)) && 1UL)) | l_133[g_22]) , p_5) || p_4.f1) <= 0x24414FC2A325B7F8LL) != l_134)) , l_133[2])), g_144)) || g_59.f1) > l_133[0]) != p_4.f1))), g_147)) || (-8L)) != p_4.f1);
                --g_168;
            }
        }
        else
        { 
            int32_t l_177 = 0xCA6D5996L;
            for (g_59.f0 = 0; (g_59.f0 <= 3); g_59.f0 += 1)
            { 
                uint32_t l_176 = 0x83F6A3D2L;
                int i;
                l_133[g_59.f0] &= (safe_sub_func_int16_t_s_s((l_132 ^= ((~((safe_rshift_func_int16_t_s_s(((l_176 , ((0x3B7AL & (l_177 &= (0x0EDF9C83L < p_4.f2))) & 0L)) >= l_119[1][0][0]), 9)) >= l_176)) ^ 65533UL)), 0x0EE8L));
                if (l_106)
                    break;
            }
        }
    }
    else
    { 
        uint32_t l_206 = 4294967295UL;
        struct S1 l_207 = {{255UL,0xD35209E3L,0L},18446744073709551609UL,0x398DL,0x314F84DEL,0x0DL,0x9383596EE1699ECELL};
        for (g_144 = 0; (g_144 >= 29); g_144 = safe_add_func_uint64_t_u_u(g_144, 9))
        { 
            int64_t l_208 = 0x293DCF5DE5156066LL;
            for (g_59.f2 = 2; (g_59.f2 >= 0); g_59.f2 -= 1)
            { 
                int32_t l_184 = 0x00515F60L;
                int i;
                l_184 = (safe_add_func_int64_t_s_s((((safe_rshift_func_uint8_t_u_u((g_42[(g_59.f2 + 1)] != g_42[(g_59.f2 + 1)]), 4)) < p_5) == 65535UL), p_4.f1));
                l_132 |= (safe_rshift_func_int8_t_s_u(((~g_87[0][1].f0) < (p_4.f1 & 0xD94E9917L)), (((safe_div_func_uint16_t_u_u((((((g_59.f0--) == (safe_sub_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((p_4.f0 = (((safe_add_func_int32_t_s_s((251UL > p_4.f1), 0xDE767DA5L)) && p_4.f2) , l_184)), p_6)), g_58[2][0][3]))) != g_100[1]) ^ g_59.f2) && g_87[0][1].f1), p_6)) , l_133[1]) | g_42[0])));
            }
            l_209 ^= (0x49A5D95BL > ((((((safe_sub_func_uint32_t_u_u(((safe_add_func_int32_t_s_s((l_208 = (safe_mul_func_int16_t_s_s((l_206 = (safe_mod_func_uint32_t_u_u(l_133[2], g_87[0][1].f1))), (l_207 , 5UL)))), 4294967290UL)) ^ p_4.f2), l_33.f0)) > 0x8FL) | p_4.f1) & p_3) ^ 0x058BL) , g_140));
        }
        return p_4.f1;
    }
    l_133[1] &= 0xB3CD100AL;
    return p_3;
}



static int64_t  func_27(int32_t  p_28, union U2  p_29)
{ 
    uint8_t l_98 = 0xD7L;
    int32_t l_99[4][5][2] = {{{0x79380A50L,6L},{0xD252A4F9L,0xA7163A7FL},{0xD252A4F9L,6L},{0x79380A50L,6L},{0xD252A4F9L,0xA7163A7FL}},{{0xD252A4F9L,6L},{0x79380A50L,6L},{0xD252A4F9L,0xA7163A7FL},{0xD252A4F9L,6L},{0x79380A50L,6L}},{{0xD252A4F9L,0xA7163A7FL},{0xD252A4F9L,6L},{0x79380A50L,6L},{0xD252A4F9L,0xA7163A7FL},{0xD252A4F9L,6L}},{{0x79380A50L,6L},{0xD252A4F9L,0xA7163A7FL},{0xD252A4F9L,6L},{0x79380A50L,6L},{0xD252A4F9L,0xA7163A7FL}}};
    struct S0 l_101 = {0x30L,0x9319573BL,7L};
    int i, j, k;
    g_100[1] ^= ((safe_sub_func_uint8_t_u_u((((~0x08L) != (((((((g_59 , (l_99[3][2][0] &= ((((((((safe_rshift_func_int16_t_s_s((l_98 & ((l_98 <= 0x53EA2BDD4A0C5CC1LL) == 0xD1A69E28L)), 7)) && l_98) && p_29.f1) , p_28) || l_98) == 0x099C3224L) || 1UL) , l_98))) , g_87[0][1].f0) != 18446744073709551615UL) >= g_87[0][1].f1) & 0x85L) || l_98) | 0UL)) > (-1L)), 0x09L)) & 0x03213856L);
    l_101 = g_59;
    return g_70;
}



static int32_t  func_30(union U2  p_31, uint32_t  p_32)
{ 
    uint8_t l_55 = 5UL;
    uint8_t l_56 = 246UL;
    struct S0 l_60 = {1UL,4294967287UL,-4L};
    union U2 l_66 = {5UL};
    int32_t l_76 = 0xB06ECFB4L;
    int32_t l_92 = 0x3246B6D1L;
    for (p_32 = 27; (p_32 > 3); p_32--)
    { 
        struct S0 l_47 = {255UL,9UL,0xBCL};
        int32_t l_57 = 0x66EAA9BEL;
        for (g_22 = 3; (g_22 >= 0); g_22 -= 1)
        { 
            int i;
            g_58[1][2][4] ^= ((safe_rshift_func_uint8_t_u_u(g_42[g_22], 3)) < ((((l_47 , (l_57 = ((safe_add_func_int8_t_s_s((safe_add_func_int32_t_s_s(((safe_rshift_func_int8_t_s_u(((((!(((0x889E59FAL ^ 1UL) >= g_42[2]) & 0x077424270207789BLL)) | p_31.f1) , (-6L)) || p_32), 6)) != l_55), l_47.f0)), g_42[2])) & l_56))) && 0xD2985DA4L) , l_47.f1) , 0x8620L));
        }
        l_60 = g_59;
    }
    if ((safe_rshift_func_int8_t_s_u(((safe_unary_minus_func_int32_t_s(g_59.f0)) != p_32), (safe_div_func_uint16_t_u_u((l_66 , (safe_sub_func_uint64_t_u_u(l_60.f0, 0x52AB26C3A74F5703LL))), l_55)))))
    { 
        g_70--;
    }
    else
    { 
        uint64_t l_75 = 0x554F437236CF92ACLL;
        if ((((safe_add_func_uint64_t_u_u(l_66.f0, (0xFEC4F7CDB24405C6LL < ((l_76 = l_75) != p_31.f1)))) | 0UL) < p_31.f1))
        { 
            return g_59.f0;
        }
        else
        { 
            int16_t l_91 = 0x7B4CL;
            l_92 = (safe_mul_func_int8_t_s_s((safe_mod_func_uint16_t_u_u((((safe_mul_func_int16_t_s_s((g_59.f1 & ((++g_42[2]) && (((safe_rshift_func_uint16_t_u_u(((g_87[0][1] , ((0L | (l_91 = (safe_mod_func_int64_t_s_s((g_90 = (0x5E5E7DF30550D74ALL < 0xE340D7ECFC28C89DLL)), p_31.f0)))) & (-1L))) ^ g_59.f2), 9)) || 0xE5CD9F560E83E0D6LL) , l_55))), g_87[0][1].f1)) , p_31.f0) && 0xF563EDD1L), p_32)), g_58[2][0][3]));
            return p_32;
        }
    }
    return l_66.f1;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_22, "g_22", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_42[i], "g_42[i]", print_hash_value);

    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_58[i][j][k], "g_58[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_59.f0, "g_59.f0", print_hash_value);
    transparent_crc(g_59.f1, "g_59.f1", print_hash_value);
    transparent_crc(g_59.f2, "g_59.f2", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_87[i][j].f0, "g_87[i][j].f0", print_hash_value);
            transparent_crc(g_87[i][j].f1, "g_87[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_90, "g_90", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_100[i], "g_100[i]", print_hash_value);

    }
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_138[i][j], "g_138[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_144, "g_144", print_hash_value);
    transparent_crc(g_147, "g_147", print_hash_value);
    transparent_crc(g_166, "g_166", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_168, "g_168", print_hash_value);
    transparent_crc(g_210.f0.f0, "g_210.f0.f0", print_hash_value);
    transparent_crc(g_210.f0.f1, "g_210.f0.f1", print_hash_value);
    transparent_crc(g_210.f0.f2, "g_210.f0.f2", print_hash_value);
    transparent_crc(g_210.f1, "g_210.f1", print_hash_value);
    transparent_crc(g_210.f2, "g_210.f2", print_hash_value);
    transparent_crc(g_210.f3, "g_210.f3", print_hash_value);
    transparent_crc(g_210.f4, "g_210.f4", print_hash_value);
    transparent_crc(g_210.f5, "g_210.f5", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
