// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_66d97be1.c --- cctest case csmith_66d97be1 (csmith seed 1725529057)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x18b7cbc3 */
/* @exp_ticks 0x319e */
/* @sim_err 6686 */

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

// Options:   -s 1725529057 -o /tmp/csmith_gen_2vvh63hj/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   int32_t  f1;
};
#pragma pack(pop)

struct S1 {
   const int64_t  f0;
   uint32_t  f1;
   int32_t  f2;
   const int16_t  f3;
   uint64_t  f4;
};

struct S2 {
   int8_t  f0;
   int32_t  f1;
   int32_t  f2;
   uint16_t  f3;
   const uint16_t  f4;
   int32_t  f5;
};

#pragma pack(push)
#pragma pack(1)
struct S3 {
   int32_t  f0;
   uint32_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S4 {
   int32_t  f0;
   struct S2  f1;
   uint64_t  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S5 {
   struct S2  f0;
};
#pragma pack(pop)

union U7 {
   int8_t  f0;
   const struct S3  f1;
   uint64_t  f2;
};


static uint32_t g_30 = 0UL;
static int8_t g_31 = 0xF0L;
static int32_t g_32 = 0x4F12CE33L;
static int32_t g_65 = 6L;
static struct S3 g_79 = {0L,0UL};
static struct S4 g_83 = {0xB11E678BL,{0x0BL,0L,0x71F4E5A6L,1UL,0xDF71L,0xE35B4FB6L},0x7DDF4F03A57AA260LL};
static const union U7 g_115 = {1L};
static uint16_t g_126 = 1UL;
static uint16_t g_146 = 0x12ACL;



static int32_t  func_1(void);
static int16_t  func_6(uint16_t  p_7, const union U7  p_8, union U7  p_9, uint64_t  p_10);
static struct S0  func_11(struct S2  p_12, int16_t  p_13, struct S5  p_14);
static int8_t  func_18(int8_t  p_19, uint32_t  p_20, int32_t  p_21);




static int32_t  func_1(void)
{ 
    struct S2 l_15[5] = {{4L,4L,0x1BB000E2L,65528UL,6UL,-1L},{4L,4L,0x1BB000E2L,65528UL,6UL,-1L},{4L,4L,0x1BB000E2L,65528UL,6UL,-1L},{4L,4L,0x1BB000E2L,65528UL,6UL,-1L},{4L,4L,0x1BB000E2L,65528UL,6UL,-1L}};
    struct S5 l_112[5][1] = {{{{0x58L,-1L,0x140D6580L,0xA083L,7UL,0x01E9BB60L}}},{{{0x58L,-1L,0x140D6580L,0xA083L,7UL,0x01E9BB60L}}},{{{0x58L,-1L,0x140D6580L,0xA083L,7UL,0x01E9BB60L}}},{{{0x58L,-1L,0x140D6580L,0xA083L,7UL,0x01E9BB60L}}},{{{0x58L,-1L,0x140D6580L,0xA083L,7UL,0x01E9BB60L}}}};
    int i, j;
    if ((safe_add_func_int8_t_s_s((l_15[0].f1 = (safe_mod_func_uint32_t_u_u((func_6((l_112[2][0].f0.f1 = (func_11(l_15[0], ((safe_rshift_func_int8_t_s_u(func_18((g_32 = (safe_rshift_func_int8_t_s_u(((((l_15[2] , ((l_15[0] , (safe_rshift_func_uint8_t_u_s((safe_lshift_func_uint8_t_u_s(((g_31 = (safe_mod_func_int32_t_s_s(g_30, g_30))) < l_15[0].f3), 2)), 0))) && 0x0BL)) != 6UL) && g_30) & g_30), 3))), g_30, g_30), 6)) , 0xC794L), l_112[2][0]) , 3UL)), g_115, g_115, g_83.f1.f3) != l_112[2][0].f0.f2), 4294967295UL))), g_126)))
    { 
        const uint32_t l_138 = 4294967287UL;
        int32_t l_139 = 0x79A3CF2EL;
        g_65 = ((safe_sub_func_int32_t_s_s((((l_139 |= ((safe_add_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_s((~(safe_mod_func_uint32_t_u_u((safe_add_func_int16_t_s_s(((4L < g_83.f2) ^ l_138), g_79.f0)), 6UL))), 7)) | g_83.f1.f3), l_112[2][0].f0.f0)) & 0xC2L)) , g_31) , g_83.f1.f5), g_83.f0)) != g_83.f1.f3);
    }
    else
    { 
        uint16_t l_142 = 0UL;
        int32_t l_145 = 0x67CB0E52L;
        int64_t l_154 = 0x308F853C8310D4CFLL;
        int32_t l_189 = 0x98DD83BDL;
        for (g_65 = 0; (g_65 < 29); g_65 = safe_add_func_int32_t_s_s(g_65, 6))
        { 
            uint16_t l_168 = 0x8839L;
            if (((g_32 &= g_83.f1.f3) <= l_142))
            { 
                return g_83.f1.f4;
            }
            else
            { 
                int16_t l_153 = 0xE0F2L;
                l_154 ^= ((safe_mod_func_uint8_t_u_u((l_145 , (g_146 = g_83.f1.f1)), 0x69L)) < ((safe_mul_func_int16_t_s_s((safe_mod_func_int8_t_s_s((safe_div_func_uint64_t_u_u(l_153, g_83.f2)), 0xC7L)), g_83.f1.f4)) | l_153));
                l_15[0].f1 &= (~(((safe_div_func_int8_t_s_s((safe_add_func_uint32_t_u_u((safe_div_func_int32_t_s_s(1L, (safe_lshift_func_int8_t_s_u((g_83.f1 , ((safe_add_func_uint64_t_u_u((g_83.f2 = g_31), (safe_mul_func_int16_t_s_s(l_154, l_168)))) != l_168)), 0)))), 0x5BF3DC2DL)), g_83.f1.f4)) < g_115.f0) >= l_153));
                l_189 = (safe_rshift_func_int8_t_s_s((((safe_add_func_int16_t_s_s((safe_lshift_func_int8_t_s_s(g_79.f0, 1)), (((((safe_rshift_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s(((safe_lshift_func_int16_t_s_u(((safe_sub_func_int8_t_s_s(g_79.f0, (safe_mul_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(l_15[0].f5, (safe_rshift_func_uint8_t_u_s((g_79 , l_168), 3)))), l_168)))) < 0xA9L), 3)) > l_112[2][0].f0.f0), 4)), g_83.f1.f3)) ^ 0x34L) & 0xC7L) < l_168) < g_83.f1.f0))) == (-2L)) < l_153), l_168));
            }
        }
    }
    return l_15[0].f2;
}



static int16_t  func_6(uint16_t  p_7, const union U7  p_8, union U7  p_9, uint64_t  p_10)
{ 
    struct S2 l_118 = {0xD2L,0x6E5E9EF7L,0xD212FF81L,0x6313L,65535UL,0x08165012L};
    uint16_t l_124[4] = {65533UL,65533UL,65533UL,65533UL};
    int32_t l_125 = 0xBC55C716L;
    int i;
    l_125 |= (safe_mul_func_uint8_t_u_u((g_79.f0 != (((((l_118 , (safe_rshift_func_int8_t_s_s(0xE0L, (~(((safe_rshift_func_int16_t_s_u(0x8157L, l_118.f1)) || l_124[2]) != g_83.f1.f4))))) != g_83.f2) <= l_124[2]) ^ l_118.f0) | 0x50L)), g_83.f1.f4));
    return g_83.f0;
}



static struct S0  func_11(struct S2  p_12, int16_t  p_13, struct S5  p_14)
{ 
    struct S3 l_113 = {0L,0xB0BCF91AL};
    struct S0 l_114 = {-4L,0L};
    l_113 = l_113;
    return l_114;
}



static int8_t  func_18(int8_t  p_19, uint32_t  p_20, int32_t  p_21)
{ 
    int64_t l_39 = 0x055A5481F04FECCDLL;
    int32_t l_49 = 0L;
    const struct S4 l_53[2][3] = {{{-4L,{0xAEL,0xD5126306L,0x3EEFD7F9L,0x64A4L,0x4477L,0x717F6C07L},0x406462EF7C93E255LL},{-4L,{0xAEL,0xD5126306L,0x3EEFD7F9L,0x64A4L,0x4477L,0x717F6C07L},0x406462EF7C93E255LL},{-4L,{0xAEL,0xD5126306L,0x3EEFD7F9L,0x64A4L,0x4477L,0x717F6C07L},0x406462EF7C93E255LL}},{{-1L,{2L,0L,1L,0x18A3L,0x12ECL,0x887D1731L},0xF56C0C90B22F2EE3LL},{-1L,{2L,0L,1L,0x18A3L,0x12ECL,0x887D1731L},0xF56C0C90B22F2EE3LL},{-1L,{2L,0L,1L,0x18A3L,0x12ECL,0x887D1731L},0xF56C0C90B22F2EE3LL}}};
    int32_t l_62[1][5][1] = {{{0xB0EA5CD8L},{9L},{0xB0EA5CD8L},{9L},{0xB0EA5CD8L}}};
    int32_t l_76[4];
    int32_t l_102[3][2][5];
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_76[i] = (-1L);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
                l_102[i][j][k] = 0x2B01ECF6L;
        }
    }
    for (g_30 = (-15); (g_30 <= 7); g_30 = safe_add_func_int16_t_s_s(g_30, 7))
    { 
        for (p_20 = (-19); (p_20 != 44); p_20 = safe_add_func_int16_t_s_s(p_20, 9))
        { 
            int8_t l_38 = (-1L);
            l_39 = ((+l_38) ^ 0x191B86007675E6D9LL);
        }
        for (g_31 = 0; (g_31 > (-7)); g_31 = safe_sub_func_uint16_t_u_u(g_31, 7))
        { 
            return p_19;
        }
    }
    for (g_30 = 23; (g_30 < 53); g_30 = safe_add_func_int16_t_s_s(g_30, 3))
    { 
        uint64_t l_46 = 5UL;
        int32_t l_63 = (-2L);
        int16_t l_64 = (-1L);
        int32_t l_66 = (-2L);
        uint16_t l_67 = 1UL;
        l_49 = (l_46 <= ((safe_lshift_func_uint8_t_u_s(((p_20 & p_20) < ((g_32 = (-5L)) != 8UL)), 1)) >= g_30));
        l_67 |= (l_49 &= (~(l_66 = ((safe_add_func_int64_t_s_s(g_30, (((l_53[1][2] , ((((safe_rshift_func_uint8_t_u_s((g_65 = (((l_63 = ((((safe_sub_func_uint16_t_u_u(p_21, ((safe_lshift_func_int16_t_s_s((safe_mod_func_int64_t_s_s(l_39, l_46)), g_32)) == p_21))) , l_62[0][2][0]) >= p_20) != 0UL)) == l_64) > 0x3529AC93L)), 3)) > g_31) <= 0xBCF7A535ACB962FALL) >= 1UL)) , l_63) ^ p_20))) || 0x3E53C5305585C014LL))));
        if (l_53[1][2].f1.f2)
            continue;
    }
    for (l_39 = (-18); (l_39 < 25); l_39 = safe_add_func_int32_t_s_s(l_39, 7))
    { 
        struct S1 l_73 = {0x5AB2A6A61002F449LL,18446744073709551614UL,0L,0L,18446744073709551612UL};
        uint32_t l_80 = 1UL;
        int32_t l_105 = 0xBAA0A5B8L;
        int64_t l_108 = (-1L);
        int32_t l_109 = 0xEC08A347L;
        g_65 = (l_49 &= (l_62[0][3][0] = (safe_div_func_int8_t_s_s(((safe_unary_minus_func_uint16_t_u((((g_65 , l_73) , g_30) , (safe_add_func_uint16_t_u_u(l_73.f2, p_19))))) < g_30), l_76[0]))));
        if ((0L && (safe_mul_func_int16_t_s_s(((g_30 == (7UL < ((l_73.f0 > l_76[1]) <= l_53[1][2].f2))) && l_73.f3), 1UL))))
        { 
            if ((p_19 <= p_20))
            { 
                g_65 = l_53[1][2].f1.f0;
            }
            else
            { 
                if (p_19)
                    break;
                g_79 = g_79;
            }
            g_65 ^= (l_80 != ((safe_div_func_uint32_t_u_u((g_83 , (0x84L | g_83.f2)), (-2L))) == 0x1D61L));
        }
        else
        { 
            int16_t l_103[3][4][4] = {{{7L,0x9B24L,0x9B24L,7L},{7L,0x7D21L,(-1L),0xFF7CL},{0L,7L,2L,(-2L)},{0x271FL,(-1L),0x271FL,(-2L)}},{{2L,7L,0L,0xFF7CL},{(-1L),7L,0x9B24L,0x9B24L},{(-2L),(-2L),0x9B24L,0x7D21L},{0x271FL,2L,(-1L),7L}},{{(-1L),(-1L),0x7D21L,(-1L)},{0x7D21L,(-1L),(-1L),7L},{(-1L),2L,0x271FL,0x7D21L},{0x9B24L,(-2L),(-2L),0x9B24L}}};
            uint16_t l_104[2];
            int32_t l_111 = 0x54240B61L;
            int i, j, k;
            for (i = 0; i < 2; i++)
                l_104[i] = 0xAEB2L;
            for (g_31 = 0; (g_31 < 28); ++g_31)
            { 
                uint32_t l_106 = 0x162B35B4L;
                int32_t l_107 = 0xAA3B8C42L;
                int64_t l_110 = (-1L);
                l_110 = (((l_109 ^= (((safe_add_func_int8_t_s_s(((l_107 = (safe_sub_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((0x3079L | (safe_mod_func_int32_t_s_s((0x86C0845370BFA85FLL > ((l_106 = (safe_sub_func_int32_t_s_s((safe_add_func_int8_t_s_s((-1L), (safe_rshift_func_int8_t_s_s((l_104[1] = (l_103[2][3][0] = (l_102[0][0][0] = (safe_sub_func_uint32_t_u_u((g_79.f1 = (g_83 , 3UL)), p_19))))), l_105)))), 0UL))) >= l_107)), g_83.f1.f4))), l_62[0][1][0])), 0x11L))) && g_65), l_39)) == 0xC860L) || l_108)) ^ l_73.f3) == g_32);
                l_111 |= g_79.f1;
            }
        }
    }
    return p_19;
}





int test_main(void)
{
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_32, "g_32", print_hash_value);
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_79.f0, "g_79.f0", print_hash_value);
    transparent_crc(g_79.f1, "g_79.f1", print_hash_value);
    transparent_crc(g_83.f0, "g_83.f0", print_hash_value);
    transparent_crc(g_83.f1.f0, "g_83.f1.f0", print_hash_value);
    transparent_crc(g_83.f1.f1, "g_83.f1.f1", print_hash_value);
    transparent_crc(g_83.f1.f2, "g_83.f1.f2", print_hash_value);
    transparent_crc(g_83.f1.f3, "g_83.f1.f3", print_hash_value);
    transparent_crc(g_83.f1.f4, "g_83.f1.f4", print_hash_value);
    transparent_crc(g_83.f1.f5, "g_83.f1.f5", print_hash_value);
    transparent_crc(g_83.f2, "g_83.f2", print_hash_value);
    transparent_crc(g_115.f0, "g_115.f0", print_hash_value);
    transparent_crc(g_126, "g_126", print_hash_value);
    transparent_crc(g_146, "g_146", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
