// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_0727775f.c --- cctest case csmith_0727775f (csmith seed 120026975)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf498f37 */
/* @exp_ticks 0x24c8 */
/* @sim_err 1.87 */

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

// Options:   -s 120026975 -o /tmp/csmith_gen_1j5owbw6/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint8_t  f0;
   uint32_t  f1;
   int32_t  f2;
};
#pragma pack(pop)

struct S1 {
   struct S0  f0;
   int64_t  f1;
   uint16_t  f2;
   uint8_t  f3;
   int64_t  f4;
   uint8_t  f5;
};

struct S2 {
   int8_t  f0;
   struct S1  f1;
   const int64_t  f2;
};

union U3 {
   int32_t  f0;
   struct S1  f1;
   uint32_t  f2;
};

union U4 {
   const uint64_t  f0;
   uint8_t  f1;
   uint16_t  f2;
   const int8_t  f3;
};

union U5 {
   struct S1  f0;
   int8_t  f1;
};


static int8_t g_2[3][5] = {{0xBEL,0xBEL,0xBEL,0xBEL,0xBEL},{1L,1L,1L,1L,1L},{0xBEL,0xBEL,0xBEL,0xBEL,0xBEL}};
static int32_t g_3 = 4L;
static uint32_t g_4 = 4294967290UL;
static union U4 g_46 = {0UL};
static int32_t g_47[5][1] = {{(-2L)},{(-2L)},{(-2L)},{(-2L)},{(-2L)}};
static int32_t g_48 = 0x716659E0L;
static uint8_t g_49 = 0x26L;
static int8_t g_58 = (-1L);
static const struct S0 g_88[4] = {{250UL,0xFA067E36L,0x28A7DEB6L},{250UL,0xFA067E36L,0x28A7DEB6L},{250UL,0xFA067E36L,0x28A7DEB6L},{250UL,0xFA067E36L,0x28A7DEB6L}};
static uint8_t g_90 = 0x51L;
static int8_t g_95[3] = {0x0AL,0x0AL,0x0AL};
static uint8_t g_96 = 0xB5L;
static uint32_t g_97 = 0x39B249F0L;
static int16_t g_101[3] = {0x2E16L,0x2E16L,0x2E16L};
static uint32_t g_109 = 0xC300DCE9L;
static uint8_t g_119 = 8UL;
static struct S1 g_126[3][5] = {{{{0xDEL,0xAF1C1BF4L,-1L},1L,1UL,249UL,0x33FD128F2DF7396BLL,255UL},{{0UL,0x5F837D81L,0L},0L,0xBBD7L,1UL,0L,0x36L},{{0x33L,0x2C9E81EBL,0L},-2L,0xA0E6L,0x7CL,0xC7C792515ED506CELL,0xECL},{{0x33L,0x2C9E81EBL,0L},-2L,0xA0E6L,0x7CL,0xC7C792515ED506CELL,0xECL},{{0UL,0x5F837D81L,0L},0L,0xBBD7L,1UL,0L,0x36L}},{{{0xDEL,0xAF1C1BF4L,-1L},1L,1UL,249UL,0x33FD128F2DF7396BLL,255UL},{{0UL,0x5F837D81L,0L},0L,0xBBD7L,1UL,0L,0x36L},{{0x33L,0x2C9E81EBL,0L},-2L,0xA0E6L,0x7CL,0xC7C792515ED506CELL,0xECL},{{0x33L,0x2C9E81EBL,0L},-2L,0xA0E6L,0x7CL,0xC7C792515ED506CELL,0xECL},{{0UL,0x5F837D81L,0L},0L,0xBBD7L,1UL,0L,0x36L}},{{{0xDEL,0xAF1C1BF4L,-1L},1L,1UL,249UL,0x33FD128F2DF7396BLL,255UL},{{0UL,0x5F837D81L,0L},0L,0xBBD7L,1UL,0L,0x36L},{{0x33L,0x2C9E81EBL,0L},-2L,0xA0E6L,0x7CL,0xC7C792515ED506CELL,0xECL},{{0x33L,0x2C9E81EBL,0L},-2L,0xA0E6L,0x7CL,0xC7C792515ED506CELL,0xECL},{{0UL,0x5F837D81L,0L},0L,0xBBD7L,1UL,0L,0x36L}}};
static uint8_t g_131 = 0x82L;
static uint8_t g_141[4][4][5] = {{{255UL,0xA4L,1UL,1UL,0xA4L},{0xCEL,251UL,1UL,0x7EL,251UL},{0xCEL,0xA4L,1UL,0x7EL,0xA4L},{0UL,0xA4L,1UL,1UL,0xA4L}},{{0xCEL,251UL,1UL,0x7EL,251UL},{0xCEL,0xA4L,1UL,0x7EL,0xA4L},{0UL,0xA4L,1UL,1UL,0xA4L},{0xCEL,251UL,1UL,0x7EL,251UL}},{{0xCEL,0xA4L,1UL,0x7EL,0xA4L},{0UL,0xA4L,1UL,1UL,0xA4L},{0xCEL,251UL,1UL,0x7EL,251UL},{0xCEL,0xA4L,1UL,0x7EL,0xA4L}},{{0UL,0xA4L,1UL,1UL,0xA4L},{0xCEL,251UL,1UL,0x7EL,251UL},{0xCEL,0xA4L,1UL,0x7EL,0xA4L},{0UL,0xA4L,1UL,1UL,0xA4L}}};
static union U5 g_150 = {{{0x5EL,0x98639D1CL,2L},0x4FBDCD36C6765711LL,65535UL,1UL,-1L,0xE5L}};
static int32_t g_160[4] = {0xA32A0AA6L,0xA32A0AA6L,0xA32A0AA6L,0xA32A0AA6L};
static uint64_t g_281 = 1UL;



static const int64_t  func_1(void);
static uint64_t  func_8(uint32_t  p_9, uint32_t  p_10, int64_t  p_11, int32_t  p_12, int64_t  p_13);
static uint8_t  func_14(int8_t  p_15, uint32_t  p_16, int32_t  p_17, union U5  p_18);
static uint16_t  func_21(struct S2  p_22);




static const int64_t  func_1(void)
{ 
    struct S2 l_23 = {-4L,{{252UL,18446744073709551615UL,-6L},7L,1UL,0x15L,0L,0UL},0x75DFCC9F71D69170LL};
    union U5 l_89 = {{{0xE8L,0UL,1L},-1L,4UL,0xCAL,0xAFA074066B756FC1LL,251UL}};
    uint8_t l_123 = 0x3CL;
    uint8_t l_266 = 0xF2L;
    int32_t l_282 = 0x1375911EL;
    uint8_t l_292 = 0x98L;
    for (g_3 = 2; (g_3 >= 0); g_3 -= 1)
    { 
        struct S1 l_87 = {{249UL,0UL,1L},0xD6F3B0A6BADE8EBFLL,4UL,253UL,-3L,0xDDL};
        uint64_t l_210 = 0xBC80529FFD0D4960LL;
        int64_t l_219 = 7L;
        const int16_t l_220 = 0x5056L;
        uint32_t l_235 = 6UL;
        g_4 &= (g_3 ^ g_3);
    }
    for (g_150.f0.f5 = (-6); (g_150.f0.f5 <= 23); g_150.f0.f5 = safe_add_func_uint64_t_u_u(g_150.f0.f5, 3))
    { 
        int32_t l_265[3][2][5] = {{{(-1L),(-1L),0xBCC026C0L,0L,0xBCC026C0L},{0L,0L,0x576BB6D1L,0x39F2672DL,0x576BB6D1L}},{{(-1L),(-1L),0xBCC026C0L,0L,0xBCC026C0L},{0L,0L,0x576BB6D1L,0x39F2672DL,0x576BB6D1L}},{{(-1L),(-1L),0xBCC026C0L,0L,0xBCC026C0L},{0L,0L,0x576BB6D1L,0x39F2672DL,0x576BB6D1L}}};
        uint64_t l_267 = 0UL;
        int i, j, k;
        l_89.f0.f0.f2 = (safe_mul_func_uint8_t_u_u(((251UL == l_23.f2) < (!(safe_div_func_int16_t_s_s((((((((((((safe_rshift_func_uint16_t_u_u((((((safe_add_func_uint8_t_u_u(0x28L, ((g_58 = ((l_23.f1.f1 , l_89.f0.f3) & l_23.f1.f0.f1)) == l_265[1][1][4]))) <= 0xF066ECFEL) || (-9L)) ^ l_23.f1.f3) ^ g_46.f2), l_23.f1.f0.f1)) , l_266) & 5L) , l_265[2][0][4]) != 1UL) >= 0L) & 0UL) || 0UL) | 7UL) & g_150.f0.f0.f2) != 0xABE45C5BL), l_267)))), 0xDFL));
        for (l_89.f0.f3 = 0; (l_89.f0.f3 == 34); l_89.f0.f3 = safe_add_func_uint64_t_u_u(l_89.f0.f3, 3))
        { 
            uint32_t l_270[3][2][3] = {{{4294967289UL,4294967288UL,2UL},{0UL,0x8C6F8CB6L,0UL}},{{0UL,4294967289UL,0x8C6F8CB6L},{4294967289UL,0UL,0UL}},{{0x8C6F8CB6L,0UL,2UL},{4294967288UL,4294967289UL,4294967286UL}}};
            uint8_t l_273 = 1UL;
            int i, j, k;
            --l_270[2][1][0];
            l_273 = l_267;
        }
        if ((safe_mod_func_uint64_t_u_u(((((4294967295UL && (!((((0x7410667F4F1F760CLL && (g_126[2][1].f2 < ((((safe_add_func_uint64_t_u_u((g_281 = (safe_mod_func_int8_t_s_s((g_95[0] = (6L > l_265[1][1][4])), 0xE7L))), l_23.f1.f0.f0)) <= l_282) < 0x48L) , l_89.f0.f5))) < l_265[1][1][4]) , g_96) & l_23.f1.f0.f0))) >= l_89.f0.f0.f1) && 0xABL) != g_46.f1), 18446744073709551615UL)))
        { 
            if (l_89.f0.f3)
                break;
        }
        else
        { 
            int16_t l_293 = (-1L);
            for (l_267 = 0; (l_267 > 38); l_267 = safe_add_func_int8_t_s_s(l_267, 5))
            { 
                int64_t l_285 = 1L;
                g_3 |= (g_160[2] = ((l_285 , (g_2[0][1] == (g_46.f1 = ((((safe_add_func_uint32_t_u_u((l_23.f1.f3 | ((safe_mod_func_int32_t_s_s(((safe_add_func_int32_t_s_s(l_292, (-1L))) || l_293), l_123)) >= 0L)), l_23.f1.f2)) < g_88[1].f1) ^ g_281) || l_293)))) <= g_95[0]));
            }
            return g_126[2][1].f0.f0;
        }
    }
    return g_126[2][1].f2;
}



static uint64_t  func_8(uint32_t  p_9, uint32_t  p_10, int64_t  p_11, int32_t  p_12, int64_t  p_13)
{ 
    uint32_t l_132 = 0xDE09C51CL;
    int32_t l_146 = (-10L);
    union U3 l_153 = {-6L};
    int32_t l_172[5][4] = {{0x0E047043L,1L,0x0E047043L,1L},{0x0E047043L,1L,0x0E047043L,1L},{0x0E047043L,1L,0x0E047043L,1L},{0x0E047043L,1L,0x0E047043L,1L},{0x0E047043L,1L,0x0E047043L,1L}};
    struct S2 l_197 = {0xC5L,{{0xF8L,5UL,0xCAFADE91L},0xDDA6B179F2A66D06LL,0xA8BDL,1UL,0x19666DB78D82316BLL,1UL},0L};
    int i, j;
    for (p_13 = 0; (p_13 >= (-9)); p_13 = safe_sub_func_uint16_t_u_u(p_13, 2))
    { 
        uint32_t l_133 = 18446744073709551615UL;
        int32_t l_159 = 0x7DD3F765L;
        int32_t l_161 = 1L;
        int32_t l_162 = 0x4EFD3873L;
        int32_t l_165 = 0L;
        int32_t l_166 = 0L;
        int32_t l_168[5];
        int32_t l_173 = (-1L);
        uint64_t l_180 = 0xEFA7DB854CE0AEB5LL;
        int i;
        for (i = 0; i < 5; i++)
            l_168[i] = 0x18F9528EL;
        if (g_101[0])
        { 
            l_133 = (g_126[2][1].f0.f2 = (p_10 && (g_126[2][1] , ((safe_lshift_func_uint16_t_u_u((safe_sub_func_int64_t_s_s((g_131 &= 0xCEEB8BFCC7844936LL), l_132)), 8)) <= p_13))));
            if (g_46.f1)
                break;
            if (g_88[1].f1)
                continue;
        }
        else
        { 
            int64_t l_140 = 6L;
            int32_t l_149 = 1L;
            int32_t l_163 = 0x9D7E8D2BL;
            int32_t l_164[5];
            int16_t l_171 = (-8L);
            int i;
            for (i = 0; i < 5; i++)
                l_164[i] = 0x667E395CL;
            if ((((safe_sub_func_uint32_t_u_u((((g_46.f2 = (p_9 != (((g_88[1] , 0x50L) && (safe_sub_func_uint64_t_u_u((safe_add_func_uint8_t_u_u(g_126[2][1].f4, g_126[2][1].f5)), g_97))) < 0x7F97L))) ^ 0x2894L) >= 0x6E304FECL), 0x5C934E11L)) != g_90) , l_140))
            { 
                uint32_t l_151 = 18446744073709551615UL;
                struct S2 l_154 = {-1L,{{1UL,0UL,0xBF8E1226L},-2L,0x517DL,0xD4L,0L,0xD6L},-1L};
                int32_t l_155[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_155[i] = 6L;
                --g_141[3][1][4];
                l_149 &= (safe_rshift_func_uint16_t_u_s(((l_146 = 1UL) & (safe_lshift_func_int16_t_s_u(g_88[1].f0, 5))), p_12));
                l_155[2] |= ((g_150 , ((((l_151 = p_10) || (+(0x70FAL & (((((l_153 , p_11) > g_126[2][1].f0.f0) , l_154) , p_13) , g_150.f0.f3)))) == 255UL) >= l_154.f1.f2)) == 0xF392B18A95B55B51LL);
            }
            else
            { 
                p_12 = 0xF1EACBFEL;
            }
            for (g_46.f1 = 0; (g_46.f1 >= 19); g_46.f1 = safe_add_func_uint32_t_u_u(g_46.f1, 9))
            { 
                int16_t l_158 = 0x422BL;
                int32_t l_167 = 1L;
                int32_t l_169 = 1L;
                int32_t l_170 = 0xF9B73072L;
                int32_t l_174 = 0L;
                uint8_t l_175 = 0x24L;
                --l_175;
            }
            if ((((l_180 = (l_153.f1.f0.f2 = ((p_13 > (((safe_mul_func_int16_t_s_s((g_101[0] = ((l_162 > p_12) | ((g_150.f0.f1 = l_132) || l_161))), l_133)) && g_126[2][1].f0.f1) >= g_88[1].f0)) > l_149))) && 0xF13FL) == g_47[3][0]))
            { 
                return l_149;
            }
            else
            { 
                g_126[2][1].f0.f2 = ((g_4 ^= (l_149 = 0xB547D56DL)) | (safe_mod_func_uint8_t_u_u(g_141[3][1][4], ((safe_rshift_func_int8_t_s_s(p_13, 1)) & (safe_unary_minus_func_uint64_t_u((0x47L | 1L)))))));
                g_160[1] = ((g_141[0][3][4] >= 0x3B45L) | 1UL);
            }
        }
        return l_165;
    }
    g_150.f0.f0.f2 = (safe_add_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(((+(p_12 = ((safe_mul_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(0x34EB4003759828F9LL, ((safe_mod_func_uint16_t_u_u(p_9, (l_197 , ((g_46.f2 < 0x37L) || g_141[3][0][0])))) != p_11))), p_11)) >= p_10))) == l_197.f1.f4), 1UL)), l_197.f2));
    return g_126[2][1].f3;
}



static uint8_t  func_14(int8_t  p_15, uint32_t  p_16, int32_t  p_17, union U5  p_18)
{ 
    uint16_t l_100 = 0x9488L;
    int32_t l_105 = (-9L);
    ++g_90;
    for (g_90 = 0; (g_90 >= 41); ++g_90)
    { 
        if (g_46.f1)
            break;
        g_96 = ((g_95[0] &= 5L) ^ g_88[1].f2);
        g_97--;
    }
    if (p_18.f0.f0.f0)
    { 
        g_101[0] = l_100;
    }
    else
    { 
        int16_t l_108 = 0xBE0CL;
        int32_t l_116 = 0x0143C861L;
        g_109 = (((safe_unary_minus_func_int16_t_s(((safe_sub_func_uint32_t_u_u((p_18.f0.f2 >= (g_96--)), (((g_47[3][0] && p_18.f0.f0.f1) != (l_108 = ((-6L) <= 1UL))) , l_108))) & g_97))) || 0xD5L) > p_17);
        p_17 = ((((l_105 == (((((safe_rshift_func_uint16_t_u_s((safe_div_func_uint32_t_u_u(((1L == ((safe_div_func_int32_t_s_s(g_88[1].f2, ((g_48 && l_116) | l_105))) > g_58)) | 0x00A1L), g_3)), g_95[0])) < p_16) != g_2[0][4]) > l_108) >= 0x5CB1E557L)) , l_116) | 0x389B2D0C04BEFBA4LL) & 0xB3B49DBEL);
        for (l_100 = 0; (l_100 > 46); l_100 = safe_add_func_int16_t_s_s(l_100, 4))
        { 
            g_119 = (l_116 = (p_17 = g_47[3][0]));
            for (g_58 = 0; (g_58 < (-8)); g_58--)
            { 
                uint64_t l_122 = 0UL;
                p_17 = l_122;
            }
            l_105 |= 0L;
        }
    }
    return p_15;
}



static uint16_t  func_21(struct S2  p_22)
{ 
    int32_t l_28[5];
    int32_t l_37[2][5];
    uint8_t l_67 = 0x67L;
    int32_t l_83 = 0L;
    int32_t l_84 = 5L;
    int i, j;
    for (i = 0; i < 5; i++)
        l_28[i] = 1L;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
            l_37[i][j] = 0x1AFC438FL;
    }
    for (p_22.f1.f3 = (-7); (p_22.f1.f3 != 17); p_22.f1.f3 = safe_add_func_int8_t_s_s(p_22.f1.f3, 4))
    { 
        for (p_22.f1.f2 = 0; (p_22.f1.f2 >= 41); p_22.f1.f2++)
        { 
            return g_4;
        }
        l_28[2] &= 1L;
    }
    if (((safe_mul_func_int8_t_s_s((l_28[1] | (((((l_28[0] == ((safe_add_func_int64_t_s_s(l_28[2], (((safe_sub_func_int8_t_s_s((l_37[0][0] = (p_22.f0 &= g_2[0][3])), g_3)) <= 0xAD241D88L) && g_2[2][3]))) <= l_28[2])) <= p_22.f1.f0.f0) && 0x4A3CA5AAL) && p_22.f1.f3) < (-8L))), 6L)) & 0xA629L))
    { 
        int8_t l_42 = 0L;
        p_22.f1.f0.f2 = (safe_rshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_s(l_42, (~g_3))), ((g_47[3][0] = (safe_mod_func_uint32_t_u_u(((((g_46 , 0x32L) && 8L) != g_46.f1) & g_46.f2), g_46.f1))) != p_22.f1.f0.f2)));
    }
    else
    { 
        ++g_49;
        g_58 = (g_2[2][3] >= (g_3 >= (safe_add_func_uint32_t_u_u(((safe_rshift_func_int8_t_s_u((((safe_div_func_int16_t_s_s(7L, ((4294967292UL == l_37[0][0]) & p_22.f1.f2))) < p_22.f1.f0.f1) >= l_37[0][0]), p_22.f0)) & 0x3BL), 0x76156DD1L))));
    }
    l_84 = (l_83 = ((l_37[0][2] = (safe_rshift_func_int8_t_s_u((safe_mod_func_int64_t_s_s((safe_mod_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(l_67, (safe_mul_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s((l_28[0] , p_22.f1.f1), (((safe_div_func_int64_t_s_s((!(safe_rshift_func_uint16_t_u_u(((safe_mod_func_int64_t_s_s(((safe_rshift_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s((0x7F453ACCL == p_22.f0), l_28[2])), g_46.f3)) != g_46.f0), 2UL)) , 9UL), 12))), p_22.f1.f0.f1)) >= p_22.f1.f2) || l_37[1][2]))) >= 249UL), g_3)))), l_37[0][0])), l_37[0][0])), 5))) < l_28[2]));
    return g_4;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_2[i][j], "g_2[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_46.f1, "g_46.f1", print_hash_value);
    transparent_crc(g_46.f3, "g_46.f3", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_47[i][j], "g_47[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_88[i].f0, "g_88[i].f0", print_hash_value);
        transparent_crc(g_88[i].f1, "g_88[i].f1", print_hash_value);
        transparent_crc(g_88[i].f2, "g_88[i].f2", print_hash_value);

    }
    transparent_crc(g_90, "g_90", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_95[i], "g_95[i]", print_hash_value);

    }
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_97, "g_97", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_101[i], "g_101[i]", print_hash_value);

    }
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_126[i][j].f0.f0, "g_126[i][j].f0.f0", print_hash_value);
            transparent_crc(g_126[i][j].f0.f1, "g_126[i][j].f0.f1", print_hash_value);
            transparent_crc(g_126[i][j].f0.f2, "g_126[i][j].f0.f2", print_hash_value);
            transparent_crc(g_126[i][j].f1, "g_126[i][j].f1", print_hash_value);
            transparent_crc(g_126[i][j].f2, "g_126[i][j].f2", print_hash_value);
            transparent_crc(g_126[i][j].f3, "g_126[i][j].f3", print_hash_value);
            transparent_crc(g_126[i][j].f4, "g_126[i][j].f4", print_hash_value);
            transparent_crc(g_126[i][j].f5, "g_126[i][j].f5", print_hash_value);

        }
    }
    transparent_crc(g_131, "g_131", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_141[i][j][k], "g_141[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_150.f0.f0.f0, "g_150.f0.f0.f0", print_hash_value);
    transparent_crc(g_150.f0.f0.f1, "g_150.f0.f0.f1", print_hash_value);
    transparent_crc(g_150.f0.f0.f2, "g_150.f0.f0.f2", print_hash_value);
    transparent_crc(g_150.f0.f1, "g_150.f0.f1", print_hash_value);
    transparent_crc(g_150.f0.f2, "g_150.f0.f2", print_hash_value);
    transparent_crc(g_150.f0.f3, "g_150.f0.f3", print_hash_value);
    transparent_crc(g_150.f0.f4, "g_150.f0.f4", print_hash_value);
    transparent_crc(g_150.f0.f5, "g_150.f0.f5", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_160[i], "g_160[i]", print_hash_value);

    }
    transparent_crc(g_281, "g_281", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
