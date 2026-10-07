// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_5a6a26df.c --- cctest case csmith_5a6a26df (csmith seed 1516906207)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd42eba77 */
/* @exp_ticks 0x1682 */
/* @sim_err 3544 */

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

// Options:   -s 1516906207 -o /tmp/csmith_gen_1vxjqvdd/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int32_t  f0;
};
#pragma pack(pop)

struct S1 {
   int64_t  f0;
   uint16_t  f1;
   uint16_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   uint32_t  f0;
   int16_t  f1;
   uint16_t  f2;
};
#pragma pack(pop)

union U3 {
   struct S1  f0;
   int16_t  f1;
};

union U4 {
   struct S2  f0;
   uint64_t  f1;
   uint8_t  f2;
   int16_t  f3;
};


static int32_t g_2 = 0xAD72D767L;
static struct S2 g_15[5][4][1] = {{{{0x6C12A7B0L,0xF595L,65533UL}},{{0UL,0x03CFL,0UL}},{{1UL,1L,5UL}},{{18446744073709551612UL,0xB2FCL,0x57A1L}}},{{{0x96E86FF1L,-1L,65532UL}},{{1UL,0x051AL,0xAE7BL}},{{0x96E86FF1L,-1L,65532UL}},{{18446744073709551612UL,0xB2FCL,0x57A1L}}},{{{1UL,1L,5UL}},{{0UL,0x03CFL,0UL}},{{0x6C12A7B0L,0xF595L,65533UL}},{{0UL,0x03CFL,0UL}}},{{{1UL,1L,5UL}},{{18446744073709551612UL,0xB2FCL,0x57A1L}},{{0x96E86FF1L,-1L,65532UL}},{{1UL,0x051AL,0xAE7BL}}},{{{0x96E86FF1L,-1L,65532UL}},{{18446744073709551612UL,0xB2FCL,0x57A1L}},{{1UL,1L,5UL}},{{0UL,0x03CFL,0UL}}}};
static const struct S0 g_32[4] = {{0xC438F874L},{0xC438F874L},{0xC438F874L},{0xC438F874L}};
static uint64_t g_59 = 0xFAB08463F95669DDLL;
static int32_t g_72[4][3][3] = {{{(-1L),0x74A04015L,0xBAE8C6C5L},{0x6F3C4E31L,0x511998BFL,0xADE8EBF9L},{0xBAE8C6C5L,(-1L),0xBAE8C6C5L}},{{0xA6BC85F6L,0x235921E4L,6L},{0xD6F3B0A6L,0x235921E4L,0xD85FC26EL},{0x511998BFL,(-1L),0xF896C2AEL}},{{0x6D6F57B8L,0x511998BFL,0x511998BFL},{0x511998BFL,6L,0xD85FC26EL},{0xBAE8C6C5L,0x511998BFL,0xD85FC26EL}},{{0x235921E4L,0xD85FC26EL,0x6D6F57B8L},{0xADE8EBF9L,(-1L),0xD6F3B0A6L},{0xD85FC26EL,0xD85FC26EL,(-1L)}}};
static int32_t g_73 = 1L;
static int32_t g_77 = (-1L);
static uint16_t g_78 = 0x596AL;
static int32_t g_109 = 0xF1B91DFBL;
static uint64_t g_110 = 0x281BF5FED851E2D6LL;
static uint16_t g_115[2][1] = {{0UL},{0UL}};
static int64_t g_137 = 0xCEEECAB0C5F837D8LL;
static int32_t g_141 = 1L;
static uint64_t g_142 = 6UL;
static uint16_t g_153 = 0x2541L;
static union U4 g_157 = {{0x157F97FFL,-10L,0x1289L}};
static int64_t g_188[2] = {0x1793055C058660D6LL,0x1793055C058660D6LL};
static uint64_t g_190 = 18446744073709551615UL;
static uint64_t g_205[1] = {2UL};
static uint64_t g_216 = 0xA760E46FA9DA5B25LL;
static struct S1 g_227 = {0x3DD02602C7639DAFLL,6UL,0x13B4L};
static uint32_t g_253 = 4UL;
static uint32_t g_259 = 1UL;
static uint32_t g_264 = 0x0D49603CL;



static int32_t  func_1(void);
static struct S1  func_6(int16_t  p_7, union U4  p_8);
static uint8_t  func_11(struct S2  p_12, int64_t  p_13, uint16_t  p_14);
static const int32_t  func_27(int16_t  p_28, struct S2  p_29, const struct S0  p_30, uint32_t  p_31);




static int32_t  func_1(void)
{ 
    struct S1 l_228 = {-3L,9UL,1UL};
    int32_t l_237 = (-3L);
    int32_t l_238[5];
    int32_t l_239[4] = {0xD6969EBCL,0xD6969EBCL,0xD6969EBCL,0xD6969EBCL};
    int i;
    for (i = 0; i < 5; i++)
        l_238[i] = (-2L);
    for (g_2 = 0; (g_2 >= (-5)); g_2 = safe_sub_func_int32_t_s_s(g_2, 4))
    { 
        const uint16_t l_5 = 0xF023L;
        if (l_5)
            break;
    }
    l_228 = func_6(((safe_mul_func_int8_t_s_s(g_2, ((g_2 < func_11(g_15[3][1][0], g_15[3][1][0].f1, g_15[3][1][0].f2)) < g_32[0].f0))) ^ g_15[3][1][0].f1), g_157);
    if ((l_239[3] = (((l_238[2] = (safe_mod_func_int64_t_s_s(((safe_mul_func_int16_t_s_s(0x28F9L, g_205[0])) && (safe_mod_func_int16_t_s_s(l_228.f0, ((((safe_mod_func_uint32_t_u_u(((((l_237 = l_228.f2) != l_228.f2) >= l_228.f1) ^ l_228.f1), l_228.f0)) & l_228.f2) != g_205[0]) , l_228.f2)))), g_142))) != l_228.f0) < g_157.f0.f0)))
    { 
        uint64_t l_240 = 7UL;
        int32_t l_249 = 9L;
        int16_t l_250 = 0x90BEL;
        int8_t l_251 = 0x09L;
        int32_t l_252[3];
        int i;
        for (i = 0; i < 3; i++)
            l_252[i] = (-8L);
        for (g_227.f2 = 0; g_227.f2 < 2; g_227.f2 += 1)
        {
            for (g_77 = 0; g_77 < 1; g_77 += 1)
            {
                g_115[g_227.f2][g_77] = 0xA984L;
            }
        }
        for (l_228.f1 = 0; (l_228.f1 <= 0); l_228.f1 += 1)
        { 
            int32_t l_257[3][5] = {{0x410983F1L,0x6CCD2445L,0x983A2AA5L,0x6CCD2445L,0x410983F1L},{2L,0x6CCD2445L,0x4899D85CL,0x410983F1L,0x4899D85CL},{0x4899D85CL,0x4899D85CL,0x983A2AA5L,0x410983F1L,0x51B4E175L}};
            int i, j;
            ++l_240;
            if ((safe_lshift_func_int8_t_s_u((g_205[l_228.f1] || (((l_240 , ((safe_add_func_uint32_t_u_u(((g_157.f0.f2 = l_240) | l_239[3]), 4294967288UL)) ^ g_205[0])) > l_240) , 0L)), g_2)))
            { 
                int64_t l_256 = (-10L);
                g_141 = ((safe_div_func_uint32_t_u_u((g_253--), 4294967295UL)) || (g_253 = ((0x2817E8D0L <= (l_256 && (l_257[2][3] = (-3L)))) & g_110)));
            }
            else
            { 
                int64_t l_258 = 1L;
                int32_t l_262 = 0x1027B924L;
                int8_t l_263 = 1L;
                g_259--;
                --g_264;
                if (g_115[1][0])
                    continue;
            }
        }
    }
    else
    { 
        int16_t l_267[3];
        int i;
        for (i = 0; i < 3; i++)
            l_267[i] = 0L;
        return l_267[1];
    }
    return l_239[0];
}



static struct S1  func_6(int16_t  p_7, union U4  p_8)
{ 
    int64_t l_158 = 4L;
    int32_t l_159 = (-5L);
    int32_t l_185 = 1L;
    int32_t l_186[3][2][2] = {{{0xF169F865L,0xF169F865L},{0xF169F865L,0xF169F865L}},{{0xF169F865L,0xF169F865L},{0xF169F865L,0xF169F865L}},{{0xF169F865L,0xF169F865L},{0xF169F865L,0xF169F865L}}};
    uint8_t l_213 = 4UL;
    struct S0 l_222[4][4] = {{{0xFA7DB854L},{0xFA7DB854L},{0xFA7DB854L},{0xFA7DB854L}},{{0xFA7DB854L},{0xFA7DB854L},{0xFA7DB854L},{0xFA7DB854L}},{{0xFA7DB854L},{0xFA7DB854L},{0xFA7DB854L},{0xFA7DB854L}},{{0xFA7DB854L},{0xFA7DB854L},{0xFA7DB854L},{0xFA7DB854L}}};
    int i, j, k;
    l_158 = (-6L);
    l_159 &= 0x1583130AL;
    for (p_8.f1 = 0; (p_8.f1 == 57); p_8.f1 = safe_add_func_uint8_t_u_u(p_8.f1, 7))
    { 
        union U3 l_180 = {{-4L,65530UL,65535UL}};
        int32_t l_187 = 0x392B18A9L;
        int32_t l_189[5][1] = {{0xE879FA2DL},{0x082A203DL},{0xE879FA2DL},{0x082A203DL},{0xE879FA2DL}};
        union U4 l_221 = {{0x1E669E11L,1L,1UL}};
        int i, j;
        l_159 = (safe_lshift_func_int16_t_s_s(((l_159 > (((g_115[0][0] = p_7) || p_8.f1) == p_8.f0.f0)) < g_32[0].f0), 13));
        for (l_158 = 0; (l_158 >= 0); l_158 -= 1)
        { 
            uint32_t l_177 = 0xBCEF1D68L;
            uint64_t l_181 = 0x31FFEBABB07CFFEALL;
            int32_t l_183 = (-6L);
            int32_t l_184[3];
            int i;
            for (i = 0; i < 3; i++)
                l_184[i] = (-6L);
        }
        g_2 = (safe_lshift_func_int16_t_s_u((g_157.f3 ^ (l_221 , ((l_222[2][3] , (((safe_sub_func_int8_t_s_s((safe_mod_func_int8_t_s_s(p_8.f2, g_110)), g_205[0])) , 246UL) ^ 246UL)) || g_153))), 14));
    }
    return g_227;
}



static uint8_t  func_11(struct S2  p_12, int64_t  p_13, uint16_t  p_14)
{ 
    uint32_t l_26 = 1UL;
    int32_t l_136[4] = {0x5188A0E6L,0x5188A0E6L,0x5188A0E6L,0x5188A0E6L};
    uint32_t l_156 = 0xC3250C9FL;
    int i;
    for (p_14 = 0; (p_14 <= 0); p_14 += 1)
    { 
        uint8_t l_16 = 1UL;
        int32_t l_21 = 0x942F34C9L;
        int32_t l_133[1];
        int i;
        for (i = 0; i < 1; i++)
            l_133[i] = 0xD8FF0D07L;
        for (p_12.f0 = 0; (p_12.f0 <= 0); p_12.f0 += 1)
        { 
            uint64_t l_120 = 0xDA8E33F4106BCBB3LL;
            struct S1 l_121 = {0x92E2E775698991D7LL,0xC66FL,0x2F13L};
            if ((0xD49AL || (l_16 >= (safe_mod_func_uint32_t_u_u(((safe_add_func_int8_t_s_s((l_21 = (-1L)), (safe_lshift_func_uint16_t_u_s((safe_rshift_func_int8_t_s_s((g_15[3][1][0].f0 | 2UL), 6)), g_15[3][1][0].f0)))) | g_15[3][1][0].f1), p_12.f2)))))
            { 
                uint32_t l_113 = 0xDF0E1702L;
                l_26 ^= 0x2BAB91EEL;
                l_113 = func_27(p_14, p_12, g_32[0], ((((safe_lshift_func_int8_t_s_s(1L, 2)) | p_14) , 0x06135443C7F34FA6LL) || p_12.f0));
                if (p_14)
                    continue;
            }
            else
            { 
                int64_t l_114 = 0x3433D00A11419659LL;
                ++g_115[1][0];
                g_109 = (((p_12.f1 | p_13) > (safe_sub_func_uint8_t_u_u(l_120, l_21))) ^ l_120);
            }
            for (p_13 = 0; (p_13 >= 0); p_13 -= 1)
            { 
                struct S1 l_122 = {0x23F5DDD1E68DCC55LL,65534UL,0xBF3CL};
                l_122 = l_121;
            }
        }
        if (l_26)
            continue;
        for (l_26 = 0; (l_26 <= 0); l_26 += 1)
        { 
            int16_t l_132 = 1L;
            l_133[0] |= (safe_mod_func_int64_t_s_s((safe_unary_minus_func_int64_t_s(l_21)), (safe_sub_func_uint8_t_u_u((safe_div_func_uint16_t_u_u(9UL, (g_115[0][0] && ((safe_add_func_int64_t_s_s(0x75F18E88F9A2F9BCLL, l_132)) && l_26)))), 0UL))));
            return g_115[1][0];
        }
    }
    for (l_26 = 0; (l_26 >= 57); l_26++)
    { 
        int64_t l_138 = (-1L);
        int32_t l_139[2];
        int8_t l_140 = 1L;
        union U3 l_147[1] = {{{0L,65535UL,3UL}}};
        int i;
        for (i = 0; i < 2; i++)
            l_139[i] = (-6L);
        g_142--;
        if ((g_109 = (safe_sub_func_int16_t_s_s(((l_136[0] = l_136[0]) ^ ((l_147[0] , ((((g_15[3][1][0] , g_32[0].f0) >= g_32[0].f0) | 4294967295UL) > (-1L))) | p_12.f1)), g_110))))
        { 
            uint8_t l_151 = 1UL;
            int32_t l_152 = 2L;
            for (g_142 = 15; (g_142 > 57); g_142++)
            { 
                struct S1 l_150 = {2L,2UL,0xF3DBL};
                l_147[0].f0 = ((l_136[2] || g_72[2][1][0]) , l_150);
                if (l_151)
                    break;
            }
            g_153++;
            if (g_137)
                continue;
        }
        else
        { 
            l_156 = 0xAC919A6FL;
        }
    }
    return p_12.f2;
}



static const int32_t  func_27(int16_t  p_28, struct S2  p_29, const struct S0  p_30, uint32_t  p_31)
{ 
    uint32_t l_43 = 0x11EAE524L;
    const int16_t l_45 = (-8L);
    int32_t l_47 = 0x72677139L;
    struct S2 l_102 = {0xADA2C71BL,0xAC46L,0UL};
    uint32_t l_105[4];
    int i;
    for (i = 0; i < 4; i++)
        l_105[i] = 4294967295UL;
    for (p_31 = 0; (p_31 > 16); p_31++)
    { 
        uint32_t l_44 = 0UL;
        uint32_t l_46 = 0xD52C88D5L;
        int32_t l_108 = 0x59458B25L;
        l_47 = (safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((g_15[3][1][0].f2 & (((safe_div_func_int32_t_s_s((((l_43 = 1UL) , 3UL) || l_44), l_45)) & l_46) || 0x16659E0EA8EDF97ELL)), 3)), (-1L)));
        if ((safe_sub_func_uint16_t_u_u((((g_59 |= ((safe_mul_func_int8_t_s_s((safe_mod_func_int8_t_s_s(((g_32[0].f0 | (18446744073709551610UL <= (safe_mod_func_int8_t_s_s((~(safe_mul_func_uint8_t_u_u((((p_30 , (p_31 < p_28)) != 1L) & g_32[0].f0), g_15[3][1][0].f1))), 8L)))) & p_29.f0), l_45)), p_31)) , 0x3F497EEEL)) <= (-1L)) & p_29.f0), p_29.f0)))
        { 
            int32_t l_60 = 0x49F2EA6DL;
            if (g_32[0].f0)
                break;
            l_60 = (-1L);
        }
        else
        { 
            int64_t l_69 = 0x473CB19522E61FFELL;
            int32_t l_70 = 0x9FDCBA9CL;
            int32_t l_76 = (-6L);
            union U4 l_93 = {{0UL,-2L,0x3162L}};
            if (p_29.f0)
            { 
                uint64_t l_71 = 0x38A52A621C2DF4B1LL;
                g_72[2][1][0] = ((safe_sub_func_uint64_t_u_u(((!g_15[3][1][0].f0) <= (0xCBL ^ ((safe_mul_func_int8_t_s_s((((~(p_30 , ((safe_rshift_func_int16_t_s_u((((l_70 = (l_69 < g_15[3][1][0].f0)) > 0xD8D34273138B78E6LL) >= l_69), g_15[3][1][0].f0)) & 0L))) && l_71) <= 0xE2L), p_28)) != 0x6704L))), p_31)) == 0x8ABDL);
            }
            else
            { 
                int32_t l_74 = (-6L);
                int32_t l_75 = 0x7DEB6559L;
                uint32_t l_98 = 0UL;
                int32_t l_99 = 0x9EB2F720L;
                g_78--;
                l_99 &= ((safe_sub_func_uint32_t_u_u(5UL, ((l_70 |= (l_47 ^= ((safe_rshift_func_uint16_t_u_u((((safe_add_func_uint32_t_u_u((safe_div_func_uint8_t_u_u((safe_rshift_func_int16_t_s_s((safe_add_func_uint8_t_u_u((l_93 , p_30.f0), ((((safe_sub_func_int64_t_s_s((safe_lshift_func_uint16_t_u_u((p_29.f2 &= ((l_75 &= l_45) < l_98)), p_30.f0)), p_31)) && g_15[3][1][0].f1) == g_77) != g_15[3][1][0].f0))), p_30.f0)), 1L)), p_29.f1)) > 18446744073709551610UL) & 4UL), 12)) >= 9L))) >= g_2))) , 0xAF6106D1L);
            }
            g_109 ^= (((safe_lshift_func_int16_t_s_s((l_108 = ((l_46 || (l_102 , (l_105[1] ^= (safe_rshift_func_uint16_t_u_s(0xF6FDL, 0))))) == (safe_mod_func_uint64_t_u_u(p_29.f2, g_72[3][0][0])))), 0)) , (-7L)) | g_72[2][1][0]);
            ++g_110;
        }
    }
    return l_102.f2;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_15[i][j][k].f0, "g_15[i][j][k].f0", print_hash_value);
                transparent_crc(g_15[i][j][k].f1, "g_15[i][j][k].f1", print_hash_value);
                transparent_crc(g_15[i][j][k].f2, "g_15[i][j][k].f2", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_32[i].f0, "g_32[i].f0", print_hash_value);

    }
    transparent_crc(g_59, "g_59", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_72[i][j][k], "g_72[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_73, "g_73", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_109, "g_109", print_hash_value);
    transparent_crc(g_110, "g_110", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_115[i][j], "g_115[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_137, "g_137", print_hash_value);
    transparent_crc(g_141, "g_141", print_hash_value);
    transparent_crc(g_142, "g_142", print_hash_value);
    transparent_crc(g_153, "g_153", print_hash_value);
    transparent_crc(g_157.f0.f0, "g_157.f0.f0", print_hash_value);
    transparent_crc(g_157.f0.f1, "g_157.f0.f1", print_hash_value);
    transparent_crc(g_157.f0.f2, "g_157.f0.f2", print_hash_value);
    transparent_crc(g_157.f1, "g_157.f1", print_hash_value);
    transparent_crc(g_157.f2, "g_157.f2", print_hash_value);
    transparent_crc(g_157.f3, "g_157.f3", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_188[i], "g_188[i]", print_hash_value);

    }
    transparent_crc(g_190, "g_190", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_205[i], "g_205[i]", print_hash_value);

    }
    transparent_crc(g_216, "g_216", print_hash_value);
    transparent_crc(g_227.f0, "g_227.f0", print_hash_value);
    transparent_crc(g_227.f1, "g_227.f1", print_hash_value);
    transparent_crc(g_227.f2, "g_227.f2", print_hash_value);
    transparent_crc(g_253, "g_253", print_hash_value);
    transparent_crc(g_259, "g_259", print_hash_value);
    transparent_crc(g_264, "g_264", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
