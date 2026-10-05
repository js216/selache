// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f2f5ded0.c --- cctest case csmith_f2f5ded0 (csmith seed 4076199632)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x76de5168 */
/* @exp_ticks 0x1ffb */
/* @sim_err 1.99 */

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

// Options:   -s 4076199632 -o /tmp/csmith_gen_caf8quvu/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   uint32_t  f1;
   const uint32_t  f2;
};
#pragma pack(pop)

struct S1 {
   int32_t  f0;
};

union U2 {
   uint32_t  f0;
   int32_t  f1;
};


static uint16_t g_6 = 65535UL;
static struct S0 g_13 = {1L,2UL,18446744073709551613UL};
static int32_t g_59[5][3][4] = {{{0xB0536403L,0x251CA2AEL,0xB0536403L,0xED357DCCL},{0x77135672L,0x251CA2AEL,0x406CCCE4L,5L},{0x251CA2AEL,0xD48947DEL,0xD48947DEL,0x251CA2AEL}},{{0xB0536403L,5L,0xD48947DEL,0xED357DCCL},{0x251CA2AEL,0x77135672L,0x406CCCE4L,0x77135672L},{0x77135672L,0xD48947DEL,0xB0536403L,0x77135672L}},{{0xB0536403L,0x77135672L,0xED357DCCL,0xED357DCCL},{5L,5L,0x406CCCE4L,0x251CA2AEL},{5L,0xD48947DEL,0xED357DCCL,5L}},{{0xB0536403L,0x251CA2AEL,0xB0536403L,0xED357DCCL},{0x77135672L,0x251CA2AEL,0x406CCCE4L,5L},{0x251CA2AEL,0xD48947DEL,0x406CCCE4L,0xD48947DEL}},{{0xF08EAF53L,0xB0536403L,0x406CCCE4L,0x715B7D07L},{0xD48947DEL,0xED357DCCL,5L,0xED357DCCL},{0xED357DCCL,0x406CCCE4L,0xF08EAF53L,0xED357DCCL}}};
static union U2 g_61 = {0UL};
static int64_t g_68 = (-1L);
static struct S1 g_95 = {0xA910B13AL};
static int8_t g_100 = 0x40L;
static int8_t g_114 = 0x53L;
static uint32_t g_148 = 0xD7C08194L;
static uint32_t g_256 = 0x9CEF6D55L;
static int64_t g_257 = 0x03DA8915DD1E5A38LL;



static int32_t  func_1(void);
static uint32_t  func_2(int32_t  p_3, uint16_t  p_4, int16_t  p_5);
static int16_t  func_7(struct S0  p_8, struct S1  p_9, union U2  p_10, int64_t  p_11, uint16_t  p_12);
static struct S1  func_21(uint16_t  p_22, uint32_t  p_23);




static int32_t  func_1(void)
{ 
    struct S1 l_14 = {1L};
    union U2 l_15 = {8UL};
    g_257 &= (0xB618L && (g_256 ^= (func_2(g_6, g_6, func_7(g_13, l_14, l_15, l_15.f0, l_15.f1)) < l_14.f0)));
    return g_114;
}



static uint32_t  func_2(int32_t  p_3, uint16_t  p_4, int16_t  p_5)
{ 
    struct S0 l_20 = {1L,0x55261FC4L,18446744073709551613UL};
    int32_t l_28 = 0xF9534236L;
    int32_t l_30 = 0xEAF6082FL;
    union U2 l_127 = {0UL};
    struct S1 l_128[5] = {{0x2F3C5D46L},{0x2F3C5D46L},{0x2F3C5D46L},{0x2F3C5D46L},{0x2F3C5D46L}};
    int32_t l_233 = 1L;
    int32_t l_234 = 6L;
    int32_t l_235 = 0x81BE9AE6L;
    int32_t l_244 = (-8L);
    int32_t l_249 = 0x9AF9C288L;
    int32_t l_250[2];
    int i;
    for (i = 0; i < 2; i++)
        l_250[i] = (-2L);
    for (p_4 = 0; (p_4 >= 45); p_4++)
    { 
        uint32_t l_29 = 1UL;
        struct S1 l_129 = {0xABA65527L};
        int32_t l_134 = (-1L);
        if ((((!func_7(l_20, func_21((((safe_lshift_func_uint8_t_u_u((l_30 &= ((safe_div_func_uint8_t_u_u((l_28 &= g_13.f0), 0xB3L)) <= l_29)), g_13.f1)) | p_5) & l_29), l_29), l_127, g_13.f2, l_20.f2)) > 247UL) , g_13.f0))
        { 
            g_95 = (l_129 = l_128[1]);
        }
        else
        { 
            l_134 = (g_61.f1 < ((g_13 , ((safe_lshift_func_int8_t_s_s(g_61.f0, 0)) && (safe_div_func_uint8_t_u_u(0UL, 0x02L)))) > 4294967291UL));
            if (p_3)
                break;
        }
        g_61.f1 &= ((safe_unary_minus_func_int8_t_s(((l_127 = l_127) , (((((!(l_20.f0 == (safe_mul_func_int16_t_s_s((safe_div_func_uint64_t_u_u(((safe_unary_minus_func_uint8_t_u((l_30 = (l_127.f1 &= (safe_mod_func_uint8_t_u_u((safe_add_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s(l_134, (g_148 = g_95.f0))), 7L)), 0x9EL)))))) == 0L), g_68)), p_5)))) < l_29) && p_5) | g_95.f0) | g_59[1][2][2])))) | l_128[1].f0);
        p_3 = (((l_128[2] , p_5) & ((safe_add_func_uint64_t_u_u(g_95.f0, p_5)) || p_4)) || g_100);
    }
    for (l_30 = (-24); (l_30 <= 0); ++l_30)
    { 
        uint8_t l_155 = 0xE9L;
        uint16_t l_164 = 0x7AFBL;
        int8_t l_186[3];
        int32_t l_228 = 7L;
        int32_t l_230 = 0x7D1BF06AL;
        int32_t l_232 = 1L;
        int32_t l_236 = (-10L);
        int64_t l_237[3][4] = {{1L,0xBC3C5A20AEDE11C7LL,0xBC3C5A20AEDE11C7LL,1L},{0xBC3C5A20AEDE11C7LL,1L,0xBC3C5A20AEDE11C7LL,0xBC3C5A20AEDE11C7LL},{1L,1L,0xD7519BBCB22D9957LL,1L}};
        int32_t l_241 = 1L;
        int32_t l_242 = 1L;
        int32_t l_245 = (-7L);
        int32_t l_246 = 4L;
        int32_t l_247 = 0L;
        int64_t l_251[4];
        uint64_t l_252 = 0xCFF9A101D9BD75CELL;
        struct S1 l_255[3] = {{-9L},{-9L},{-9L}};
        int i, j;
        for (i = 0; i < 3; i++)
            l_186[i] = (-8L);
        for (i = 0; i < 4; i++)
            l_251[i] = 0xB977AC5F61C7C29BLL;
        p_3 = 2L;
        if (((safe_lshift_func_int8_t_s_u((p_4 != ((l_127.f1 = (((l_155 ^ ((g_59[1][2][2] >= (safe_lshift_func_uint16_t_u_s(1UL, p_3))) != g_95.f0)) || g_100) <= g_95.f0)) , 6L)), 5)) || g_68))
        { 
            uint16_t l_176 = 1UL;
            uint8_t l_196[5] = {0x39L,0x39L,0x39L,0x39L,0x39L};
            int i;
            l_127.f1 = (safe_div_func_uint16_t_u_u((((safe_sub_func_uint32_t_u_u(((l_20 , l_155) || 65535UL), (g_59[1][2][2] = (((safe_div_func_int32_t_s_s((((((p_3 > 0xF1602343L) <= 0UL) , g_148) <= l_164) | g_68), g_100)) <= 65535UL) > p_3)))) , g_61.f1) , 0xA113L), g_61.f0));
            for (p_3 = 0; (p_3 <= 2); p_3 += 1)
            { 
                const uint32_t l_178 = 0xE9FE6B08L;
                l_127.f1 = (safe_lshift_func_uint16_t_u_u((((safe_add_func_int64_t_s_s(0x862B190C61538398LL, (0x51L < l_128[1].f0))) , (safe_div_func_int32_t_s_s((safe_add_func_uint32_t_u_u((!(((safe_mul_func_int8_t_s_s(l_176, g_148)) ^ p_3) >= g_13.f1)), p_5)), g_68))) & 18446744073709551607UL), p_3));
                l_28 = ((safe_unary_minus_func_uint64_t_u(((l_178 || (safe_div_func_uint64_t_u_u((safe_add_func_int64_t_s_s((!0x4FL), (l_155 , ((safe_mod_func_int16_t_s_s(l_186[1], g_59[1][2][2])) != 6L)))), g_61.f1))) || g_6))) && 1UL);
            }
            for (l_155 = (-2); (l_155 <= 40); l_155 = safe_add_func_int8_t_s_s(l_155, 5))
            { 
                int64_t l_195 = 1L;
                g_61.f1 |= ((safe_rshift_func_uint8_t_u_s(((g_59[1][0][1] & p_3) <= ((safe_div_func_int32_t_s_s((safe_mod_func_uint8_t_u_u((l_195 ^ (p_3 ^ p_3)), 1UL)), p_5)) & l_196[0])), 7)) < l_30);
            }
        }
        else
        { 
            uint32_t l_203 = 0UL;
            int32_t l_206[2];
            int i;
            for (i = 0; i < 2; i++)
                l_206[i] = 0x8B0227ADL;
            if (((safe_div_func_int64_t_s_s((safe_div_func_int16_t_s_s(p_4, (safe_sub_func_uint8_t_u_u((l_128[3] , 251UL), (((((((g_100 = ((((((l_203--) ^ 0xEFL) >= l_20.f0) | p_4) && (-10L)) ^ g_95.f0)) == g_13.f1) , 0UL) == g_13.f0) , 0x29F1L) || l_203) && p_4))))), g_68)) != l_206[1]))
            { 
                struct S1 l_207 = {-6L};
                g_95 = l_207;
                g_59[1][0][2] = (g_61.f1 = (safe_mul_func_uint16_t_u_u(((((l_206[1] = ((safe_rshift_func_int8_t_s_s(0xFBL, ((l_28 &= (safe_sub_func_int16_t_s_s(((0xD88BL && l_128[1].f0) | (safe_mod_func_int32_t_s_s((0x6FE8L == 65528UL), p_3))), l_20.f2))) >= 0xEAL))) & g_13.f2)) , g_61.f1) == p_5) , g_95.f0), g_13.f1)));
            }
            else
            { 
                int8_t l_226[1];
                int32_t l_227 = 0xE930141AL;
                int32_t l_229 = 0xE2737E1BL;
                int32_t l_231 = (-1L);
                int32_t l_238 = 3L;
                int32_t l_239 = 0xC2226265L;
                int32_t l_240 = 1L;
                int32_t l_243 = (-1L);
                int32_t l_248[4] = {0x3D6F2558L,0x3D6F2558L,0x3D6F2558L,0x3D6F2558L};
                int i;
                for (i = 0; i < 1; i++)
                    l_226[i] = 9L;
                p_3 = (safe_div_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(0L, (l_203 & ((g_13.f1 = (safe_rshift_func_uint8_t_u_s((safe_mod_func_int64_t_s_s(((0L >= (p_3 > p_4)) <= p_3), g_59[1][2][2])), g_13.f2))) != 0UL)))), 0x59L)), g_59[1][2][2]));
                if (l_206[0])
                    break;
                l_252++;
            }
        }
        g_95 = l_255[2];
    }
    return g_148;
}



static int16_t  func_7(struct S0  p_8, struct S1  p_9, union U2  p_10, int64_t  p_11, uint16_t  p_12)
{ 
    int32_t l_16 = 0x8F985589L;
    p_10.f1 ^= l_16;
    return l_16;
}



static struct S1  func_21(uint16_t  p_22, uint32_t  p_23)
{ 
    uint32_t l_48 = 0x0DE2FD17L;
    int32_t l_49 = (-6L);
    struct S1 l_60 = {6L};
    const int32_t l_125 = (-6L);
    int32_t l_126 = 0L;
    if ((safe_div_func_int32_t_s_s((((safe_mod_func_int16_t_s_s(((safe_sub_func_int16_t_s_s((((safe_mod_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s(g_6, 14)), ((l_49 = (((safe_mod_func_int64_t_s_s(((((safe_unary_minus_func_uint32_t_u((safe_div_func_int16_t_s_s(g_6, (((safe_div_func_uint64_t_u_u(g_13.f0, (p_23 || g_6))) > l_48) || 0L))))) && (-1L)) | l_48) && g_13.f2), 0x54C3DC4D7E3C2391LL)) > g_13.f1) < p_23)) || g_6))) ^ g_13.f0) > l_48), l_48)) , (-1L)), g_13.f0)) >= g_6) ^ l_48), 0xDCBD5F5AL)))
    { 
        int32_t l_58 = 0x51449BABL;
        int64_t l_67 = 0xBB80EAEAAC79E06DLL;
        union U2 l_94 = {0UL};
        int32_t l_105 = 0x438EE533L;
        int32_t l_107 = 0xEBF7ADE5L;
        int8_t l_109 = 0x41L;
        uint32_t l_111 = 4UL;
        struct S1 l_116 = {-1L};
        g_59[1][2][2] = (safe_add_func_int8_t_s_s((safe_div_func_uint8_t_u_u((l_49 , (safe_mod_func_uint8_t_u_u((l_48 <= ((safe_mod_func_int32_t_s_s(((p_23 && (g_13.f1 <= l_58)) & l_58), 0x0900DD03L)) ^ 2UL)), l_58))), l_48)), 255UL));
        l_49 = (l_60 , (g_61 , (+((255UL != g_6) | g_13.f2))));
        if ((((safe_div_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((g_68 &= ((((((g_6 = g_13.f1) , 9L) >= g_59[1][2][2]) || 4294967295UL) != 0xF543L) != l_67)), 0L)) > p_23), l_58)) >= g_13.f1) , 0x4CC4390AL))
        { 
            uint8_t l_82 = 0x0FL;
            int32_t l_83 = 1L;
            int32_t l_108 = 0x4235E97BL;
            int32_t l_110 = 0L;
lbl_84:
            for (l_67 = 0; (l_67 == (-9)); l_67--)
            { 
                uint32_t l_77[5][5][2] = {{{0xCDDECA68L,0xB2A14D58L},{0xA67FE427L,8UL},{8UL,0x9A0A0809L},{0xFE0EC928L,0xA67FE427L},{0x85E685ACL,0x85BB29A1L}},{{0xB2A14D58L,0x85BB29A1L},{0x85E685ACL,0xA67FE427L},{0xFE0EC928L,0x9A0A0809L},{8UL,8UL},{0xA67FE427L,0xB2A14D58L}},{{0xCDDECA68L,4294967295UL},{0xB8566A4DL,0x63D7CB68L},{0x3D54B5BCL,0xB8566A4DL},{0x6CDD171CL,0x85E685ACL},{0x6CDD171CL,0xB8566A4DL}},{{0x3D54B5BCL,0x63D7CB68L},{0xB8566A4DL,4294967295UL},{0xCDDECA68L,0xB2A14D58L},{0xA67FE427L,8UL},{8UL,0x9A0A0809L}},{{0xFE0EC928L,0xA67FE427L},{0x85E685ACL,0x85BB29A1L},{0xB2A14D58L,0x85BB29A1L},{0x85E685ACL,0xA67FE427L},{0xFE0EC928L,0x9A0A0809L}}};
                uint32_t l_78 = 1UL;
                int32_t l_81 = 0x173F2037L;
                int i, j, k;
                g_61.f1 = (((((l_82 = (safe_mul_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((l_77[3][0][1] ^= l_67), ((l_78 = g_13.f0) <= (safe_sub_func_uint8_t_u_u(p_22, g_13.f2))))), g_6)), l_81))) < l_83) , 9L) < 1L) < l_60.f0);
                if (l_81)
                    goto lbl_84;
            }
            l_49 |= ((safe_lshift_func_int16_t_s_u((((safe_div_func_int64_t_s_s((+((safe_mod_func_int32_t_s_s((safe_add_func_int32_t_s_s(p_23, ((((l_94 , (g_95 , (g_100 = ((((safe_sub_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(g_68, 65529UL)), 0x2C7FF4120E74272ALL)) && l_94.f0) >= g_6) ^ g_61.f0)))) | p_23) && 1L) == p_23))), g_13.f0)) , p_23)), 0xFEE3948B2FD71B99LL)) && 2UL) > p_23), 9)) & 0x015C768A6AAB061DLL);
            for (l_94.f1 = 0; (l_94.f1 >= (-24)); l_94.f1 = safe_sub_func_uint64_t_u_u(l_94.f1, 4))
            { 
                int64_t l_103 = 0xE26BD8041E7D7DB6LL;
                int32_t l_104 = 0x9AA74C46L;
                int32_t l_106[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_106[i] = 0xED55ED51L;
                if (p_23)
                    break;
                l_58 = g_100;
                --l_111;
            }
        }
        else
        { 
            struct S1 l_115[5][1] = {{{0xA8330C07L}},{{0xDAF9C58AL}},{{0xA8330C07L}},{{0xDAF9C58AL}},{{0xA8330C07L}}};
            struct S1 l_117 = {0L};
            int i, j;
            l_117 = (l_115[3][0] = (l_116 = ((g_114 = l_67) , l_115[4][0])));
            return g_95;
        }
    }
    else
    { 
        g_95 = g_95;
    }
    l_126 = (((((safe_div_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((((l_49 = (65535UL != (safe_sub_func_uint32_t_u_u((1UL != 0x6AL), ((+0xD60BA8BAL) & 0x63EEL))))) < p_22) > 0x6260L), p_22)), l_48)) == p_22) , g_59[0][1][0]) <= l_48) | l_125);
    return g_95;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_13.f0, "g_13.f0", print_hash_value);
    transparent_crc(g_13.f1, "g_13.f1", print_hash_value);
    transparent_crc(g_13.f2, "g_13.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_59[i][j][k], "g_59[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_61.f0, "g_61.f0", print_hash_value);
    transparent_crc(g_61.f1, "g_61.f1", print_hash_value);
    transparent_crc(g_68, "g_68", print_hash_value);
    transparent_crc(g_95.f0, "g_95.f0", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_114, "g_114", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    transparent_crc(g_256, "g_256", print_hash_value);
    transparent_crc(g_257, "g_257", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
