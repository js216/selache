// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_efc6ee1a.c --- cctest case csmith_efc6ee1a (csmith seed 4022791706)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8cf53ad5 */
/* @exp_ticks 0x1811 */
/* @sim_err 3740 */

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

// Options:   -s 4022791706 -o /tmp/csmith_gen_9i49t3ku/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   uint16_t  f1;
   uint16_t  f2;
   int32_t  f3;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int16_t  f0;
   struct S0  f1;
   const int16_t  f2;
};
#pragma pack(pop)

struct S2 {
   struct S0  f0;
   struct S1  f1;
   const int32_t  f2;
};

struct S3 {
   uint16_t  f0;
};

union U4 {
   int64_t  f0;
   uint32_t  f1;
   const int32_t  f2;
   const int8_t  f3;
};


static uint32_t g_2 = 4294967295UL;
static int32_t g_6 = 0x79B69B2EL;
static int8_t g_12 = 3L;
static int64_t g_14 = 0x5290CE96F8F9ED02LL;
static struct S2 g_34 = {{9L,65529UL,0xE0C2L,-1L},{0L,{0xE45A9172L,0x2E8BL,65535UL,-1L},0x411EL},0x9D0863E8L};
static struct S3 g_39 = {65535UL};
static uint16_t g_46 = 65532UL;
static uint32_t g_54[2][4] = {{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551615UL}};
static struct S0 g_101 = {1L,65531UL,65535UL,0xA02C35B4L};
static uint32_t g_139 = 0xD383E866L;
static uint32_t g_163 = 2UL;
static uint8_t g_164[4][3] = {{0xD7L,0xD7L,0xD7L},{255UL,255UL,255UL},{0xD7L,0xD7L,0xD7L},{255UL,255UL,255UL}};
static int16_t g_165 = 1L;
static uint64_t g_190[1] = {0x9A028DDFECA67439LL};
static uint16_t g_199[3] = {0x2CAEL,0x2CAEL,0x2CAEL};
static uint32_t g_201[1] = {0xFDF7665EL};
static int8_t g_205 = 0xCBL;
static int32_t g_206 = (-9L);
static uint16_t g_207 = 0xE3D2L;
static uint32_t g_221[4][2][1] = {{{0x6AB91267L},{0x6AB91267L}},{{4294967295UL},{0x6AB91267L}},{{0x6AB91267L},{4294967295UL}},{{0x6AB91267L},{0x6AB91267L}}};



static uint32_t  func_1(void);
static uint8_t  func_20(int32_t  p_21);
static int8_t  func_25(struct S3  p_26);
static struct S3  func_27(int32_t  p_28, uint32_t  p_29, int16_t  p_30, struct S0  p_31, const int16_t  p_32);




static uint32_t  func_1(void)
{ 
    uint16_t l_7 = 0xAFD0L;
    int32_t l_82 = 1L;
    int32_t l_93 = 0x74F58841L;
    int32_t l_185 = (-7L);
    int32_t l_186[4][1][2] = {{{0L,0L}},{{0L,0L}},{{0L,0L}},{{0L,0L}}};
    int32_t l_189 = (-8L);
    int i, j, k;
lbl_104:
    if (g_2)
    { 
        uint8_t l_15 = 7UL;
        int32_t l_70 = 0x981A7339L;
        for (g_2 = 23; (g_2 < 7); g_2 = safe_sub_func_int8_t_s_s(g_2, 2))
        { 
            int64_t l_5[1][5][3] = {{{0x9A5A40F2FDAD5A51LL,(-1L),0x4C865B49D585ED06LL},{0x9A5A40F2FDAD5A51LL,0x9A5A40F2FDAD5A51LL,0xABBF9ACF2579253ALL},{0x4C865B49D585ED06LL,0xABBF9ACF2579253ALL,0xABBF9ACF2579253ALL},{0xABBF9ACF2579253ALL,0x9A5A40F2FDAD5A51LL,8L},{0x4C865B49D585ED06LL,0x9A5A40F2FDAD5A51LL,0x4C865B49D585ED06LL}}};
            int32_t l_8 = 0x2065C829L;
            int32_t l_13 = (-2L);
            int i, j, k;
            for (g_6 = 0; (g_6 <= 0); g_6 += 1)
            { 
                l_8 = l_7;
            }
            for (l_7 = (-29); (l_7 <= 33); l_7++)
            { 
                int64_t l_11 = (-1L);
                ++l_15;
                g_34.f1.f1.f0 = (safe_lshift_func_uint8_t_u_s(func_20(g_6), (g_34.f1.f2 & (safe_sub_func_uint64_t_u_u(((((safe_lshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(0x9FL, g_34.f1.f1.f0)), (-7L))), 2)) >= g_34.f2) | l_15) <= 1UL), l_11)))));
            }
            return g_2;
        }
        g_34.f1.f1.f0 |= (l_70 = (g_34.f0.f0 = ((g_34.f2 < (((g_39.f0 > (((g_12 < ((safe_sub_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_s((!(((l_7 || 0x40L) , 7UL) == 0x10L)), 10)) & g_34.f1.f2), 1L)) > l_15)) != g_6) < 0L)) ^ g_34.f1.f1.f1) != g_46)) == 0xFDF8BF216A9CAF05LL)));
    }
    else
    { 
        return g_34.f1.f1.f1;
    }
    for (l_7 = 19; (l_7 != 10); l_7--)
    { 
        int64_t l_81 = (-1L);
        int32_t l_86 = (-1L);
        struct S3 l_99[4] = {{65528UL},{65528UL},{65528UL},{65528UL}};
        struct S0 l_100 = {0L,3UL,0x3CD9L,0x7889C386L};
        union U4 l_127 = {-2L};
        uint64_t l_135[5];
        int i;
        for (i = 0; i < 5; i++)
            l_135[i] = 0xCCF7814A766FE7F9LL;
        for (g_34.f1.f1.f0 = 0; (g_34.f1.f1.f0 <= 4); ++g_34.f1.f1.f0)
        { 
            int32_t l_83 = 0xF8C8F4DBL;
            g_34.f0.f0 = (4L & (safe_sub_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((g_34.f0.f1 <= (safe_lshift_func_int8_t_s_u((((l_82 = (l_81 & (((l_81 && l_7) == 0x7AL) < 0L))) < g_39.f0) , 8L), 0))), l_83)), 0x3BDBL)));
            g_6 = (g_34.f1 , (g_34.f1.f1.f2 , (safe_add_func_uint64_t_u_u((l_86 = l_83), (g_34.f1.f1.f2 == l_7)))));
        }
        if (l_81)
        { 
            uint32_t l_98 = 0UL;
            l_99[3] = ((safe_rshift_func_int16_t_s_u((safe_add_func_uint8_t_u_u(0xD5L, (g_46 , ((safe_lshift_func_int8_t_s_u(l_82, 0)) < ((g_2--) >= (safe_mul_func_uint8_t_u_u((g_34.f1 , l_7), l_98))))))), l_7)) , g_39);
            g_6 = (g_34.f1.f1.f0 != (((g_101 = (g_34.f0 = l_100)) , ((safe_div_func_uint16_t_u_u(0xE848L, 9L)) , 1L)) ^ l_93));
            if (g_34.f1.f1.f2)
                continue;
        }
        else
        { 
            int32_t l_108 = 0xAA84C6C1L;
            int8_t l_138 = 2L;
            if (g_34.f1.f1.f3)
            { 
                uint32_t l_128[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_128[i] = 9UL;
                if (l_7)
                    goto lbl_104;
                if (l_93)
                    continue;
                l_100.f0 = (((+((safe_mul_func_int8_t_s_s(l_108, (l_82 & (safe_rshift_func_int16_t_s_u((safe_mod_func_int64_t_s_s((safe_div_func_int16_t_s_s(((((safe_add_func_int64_t_s_s((((l_86 = (safe_mod_func_int8_t_s_s(((safe_div_func_uint64_t_u_u((safe_mod_func_uint32_t_u_u((((safe_sub_func_int8_t_s_s((((((l_93 = (safe_rshift_func_int16_t_s_u(3L, 4))) && (l_127 , (-6L))) & l_128[1]) || l_99[3].f0) , g_34.f2), g_46)) != 1L) , l_100.f3), g_34.f1.f0)), l_128[1])) ^ l_128[0]), g_12))) <= 5L) , l_7), l_108)) <= g_6) & g_2) , l_108), l_128[4])), 0xD78DB7E046D47928LL)), g_34.f1.f2))))) , l_108)) == g_101.f2) != l_128[1]);
            }
            else
            { 
                if (g_6)
                    break;
                l_86 ^= (safe_rshift_func_int8_t_s_s(g_101.f3, 2));
            }
            g_101.f0 ^= (((safe_mul_func_uint8_t_u_u(g_34.f1.f1.f3, l_108)) || ((l_86 = (((g_34.f1.f1.f0 = (g_6 = (safe_sub_func_uint64_t_u_u((l_135[4] & (safe_mod_func_uint32_t_u_u((g_34 , 0x4424053BL), l_138))), l_7)))) || 0xC4D6AA85L) != (-1L))) >= l_82)) ^ l_81);
            g_139++;
        }
        return g_6;
    }
    if ((3UL | ((safe_div_func_int64_t_s_s((g_14 = g_6), (safe_mod_func_int16_t_s_s(g_54[0][2], 0xE289L)))) , l_93)))
    { 
        int32_t l_150 = 8L;
        int32_t l_166 = 0x76D6E16AL;
        struct S3 l_178 = {0xEAC9L};
        l_166 = ((safe_lshift_func_uint8_t_u_s((safe_add_func_uint8_t_u_u(l_150, (((safe_div_func_uint64_t_u_u((g_165 = (safe_div_func_uint8_t_u_u((((safe_rshift_func_uint8_t_u_s(((g_164[0][2] |= (g_163 = (g_34.f1.f0 = ((safe_rshift_func_uint8_t_u_u(0x86L, 6)) <= (g_34.f1.f1.f3 == (safe_lshift_func_int8_t_s_u((((g_2++) >= (g_34.f1.f2 != 0xDB1A9972B2CC4BC1LL)) <= 0x5103C868L), 1))))))) == 0x6F6DL), 5)) < l_93) & g_14), g_12))), g_101.f2)) ^ 0xD039L) || 7L))), 4)) || l_150);
        for (g_34.f0.f1 = 0; (g_34.f0.f1 < 6); g_34.f0.f1++)
        { 
            uint32_t l_169 = 4294967295UL;
            int64_t l_170 = 3L;
            struct S3 l_176 = {0x18A5L};
            struct S3 l_177[5] = {{0UL},{0UL},{0UL},{0UL},{0UL}};
            const int32_t l_183[1] = {(-9L)};
            int i;
            l_170 |= (l_166 = ((l_169 >= 6UL) ^ (((((4L <= (g_34.f1.f0 |= (g_34.f1.f1.f2 > 0x7F3D2019615F9F8BLL))) , 0x6BE4A3EBL) < l_150) , l_82) ^ 0x41CDL)));
            for (g_101.f1 = 0; (g_101.f1 <= 1); g_101.f1 += 1)
            { 
                int32_t l_175 = 0x2AFED350L;
                int i, j;
                l_175 = (~(((g_12 = (g_54[g_101.f1][(g_101.f1 + 2)] , (-3L))) , g_54[g_101.f1][(g_101.f1 + 2)]) < (~(l_82 = (safe_add_func_int16_t_s_s(0x8204L, g_34.f1.f0))))));
                if (l_7)
                    continue;
                l_177[0] = (l_176 = g_39);
            }
            g_34.f0.f0 |= (l_178 , (((((g_164[3][0] &= (safe_sub_func_int32_t_s_s(((safe_add_func_int32_t_s_s((l_82 |= l_176.f0), ((g_34.f0.f2 >= g_163) > 0x1BL))) == g_2), g_34.f0.f3))) > l_183[0]) != g_12) , l_150) > l_93));
        }
    }
    else
    { 
        int16_t l_184 = 0xCC6DL;
        int8_t l_187 = 0L;
        int32_t l_188[4] = {1L,1L,1L,1L};
        int32_t l_195 = 0L;
        uint64_t l_196[5] = {0xDBF6C956EA2FDC87LL,0xDBF6C956EA2FDC87LL,0xDBF6C956EA2FDC87LL,0xDBF6C956EA2FDC87LL,0xDBF6C956EA2FDC87LL};
        int i;
        --g_190[0];
        for (g_101.f0 = 0; (g_101.f0 >= 0); g_101.f0 -= 1)
        { 
            int32_t l_204 = 0x507D8C89L;
            int i;
            if ((safe_rshift_func_int8_t_s_u(((-10L) <= (l_82 = g_190[g_101.f0])), (g_199[1] = (g_164[0][2] = (l_196[2]--))))))
            { 
                return g_190[g_101.f0];
            }
            else
            { 
                int32_t l_200[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_200[i] = 6L;
                g_201[0]--;
            }
            ++g_207;
            l_82 |= (safe_mul_func_uint8_t_u_u((((safe_mod_func_uint16_t_u_u(1UL, (safe_rshift_func_uint8_t_u_u((g_34.f1.f1.f1 , l_204), (g_34.f1 , l_204))))) || 0xFD321574C0D45AA9LL) > g_34.f0.f1), g_201[0]));
            for (g_39.f0 = 0; (g_39.f0 <= 2); g_39.f0 += 1)
            { 
                int i, j;
                g_6 ^= (((g_34 , ((g_164[g_39.f0][(g_101.f0 + 1)] <= 0x35B5DD2DD86D5CC3LL) ^ ((!((safe_add_func_int8_t_s_s((safe_add_func_uint8_t_u_u((g_221[1][0][0] = 255UL), g_34.f1.f1.f1)), 0UL)) | 0x7A049A3FL)) > g_34.f1.f1.f2))) ^ g_34.f1.f2) || 0xD4L);
                return l_93;
            }
        }
        for (l_185 = 0; (l_185 == 20); l_185 = safe_add_func_uint16_t_u_u(l_185, 3))
        { 
            for (l_189 = 0; (l_189 < 7); l_189 = safe_add_func_int8_t_s_s(l_189, 5))
            { 
                int64_t l_226 = (-1L);
                if (l_226)
                    break;
                g_101.f0 |= (g_201[0] <= (g_34 , ((safe_add_func_uint8_t_u_u(255UL, g_34.f0.f2)) == 0L)));
            }
            if (g_34.f1.f1.f2)
                break;
            if (l_186[1][0][0])
                break;
        }
    }
    return g_6;
}



static uint8_t  func_20(int32_t  p_21)
{ 
    struct S3 l_22[1] = {{0x3DE8L}};
    int32_t l_33[1][4][3] = {{{0x538770CEL,0L,1L},{0x538770CEL,0x538770CEL,0L},{2L,0L,0L},{0L,0xBE99B96BL,1L}}};
    struct S3 l_43 = {65528UL};
    int i, j, k;
    for (g_14 = 0; (g_14 >= 0); g_14 -= 1)
    { 
        int64_t l_37 = (-10L);
        struct S0 l_38 = {0x4A52D86AL,5UL,0xA264L,1L};
        int32_t l_44[4] = {(-1L),(-1L),(-1L),(-1L)};
        int i;
        if (p_21)
            break;
        g_6 = g_14;
        if ((safe_div_func_int8_t_s_s(func_25(func_27(l_33[0][3][0], ((g_34 , g_34.f1.f1) , (safe_add_func_uint16_t_u_u(0x3A1BL, l_37))), g_34.f1.f1.f0, l_38, l_38.f2)), l_38.f1)))
        { 
            int32_t l_45 = 0L;
            int i;
            l_43 = (l_22[g_14] = l_22[g_14]);
            g_46--;
        }
        else
        { 
            int8_t l_49 = (-1L);
            int32_t l_50 = 0L;
            int32_t l_51 = 0x7CF8314CL;
            for (g_34.f0.f0 = 0; (g_34.f0.f0 <= 0); g_34.f0.f0 += 1)
            { 
                int8_t l_52[4][1];
                int32_t l_53 = 2L;
                int i, j;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_52[i][j] = 0x82L;
                }
                ++g_54[1][1];
            }
            return l_50;
        }
    }
    return g_6;
}



static int8_t  func_25(struct S3  p_26)
{ 
    int32_t l_40[2][1][5] = {{{(-1L),(-1L),(-1L),(-1L),(-1L)}},{{0L,0x9FD40FD7L,0L,0x9FD40FD7L,0L}}};
    int32_t l_41 = 0xC5446ED9L;
    uint16_t l_42 = 0xF274L;
    int i, j, k;
    for (p_26.f0 = 0; p_26.f0 < 2; p_26.f0 += 1)
    {
        for (g_34.f1.f1.f1 = 0; g_34.f1.f1.f1 < 1; g_34.f1.f1.f1 += 1)
        {
            for (g_6 = 0; g_6 < 5; g_6 += 1)
            {
                l_40[p_26.f0][g_34.f1.f1.f1][g_6] = 1L;
            }
        }
    }
    l_41 &= g_6;
    g_6 = l_42;
    return g_34.f1.f2;
}



static struct S3  func_27(int32_t  p_28, uint32_t  p_29, int16_t  p_30, struct S0  p_31, const int16_t  p_32)
{ 
    return g_39;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_12, "g_12", print_hash_value);
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_34.f0.f0, "g_34.f0.f0", print_hash_value);
    transparent_crc(g_34.f0.f1, "g_34.f0.f1", print_hash_value);
    transparent_crc(g_34.f0.f2, "g_34.f0.f2", print_hash_value);
    transparent_crc(g_34.f0.f3, "g_34.f0.f3", print_hash_value);
    transparent_crc(g_34.f1.f0, "g_34.f1.f0", print_hash_value);
    transparent_crc(g_34.f1.f1.f0, "g_34.f1.f1.f0", print_hash_value);
    transparent_crc(g_34.f1.f1.f1, "g_34.f1.f1.f1", print_hash_value);
    transparent_crc(g_34.f1.f1.f2, "g_34.f1.f1.f2", print_hash_value);
    transparent_crc(g_34.f1.f1.f3, "g_34.f1.f1.f3", print_hash_value);
    transparent_crc(g_34.f1.f2, "g_34.f1.f2", print_hash_value);
    transparent_crc(g_34.f2, "g_34.f2", print_hash_value);
    transparent_crc(g_39.f0, "g_39.f0", print_hash_value);
    transparent_crc(g_46, "g_46", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_54[i][j], "g_54[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_101.f0, "g_101.f0", print_hash_value);
    transparent_crc(g_101.f1, "g_101.f1", print_hash_value);
    transparent_crc(g_101.f2, "g_101.f2", print_hash_value);
    transparent_crc(g_101.f3, "g_101.f3", print_hash_value);
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_164[i][j], "g_164[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_165, "g_165", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_190[i], "g_190[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_199[i], "g_199[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_201[i], "g_201[i]", print_hash_value);

    }
    transparent_crc(g_205, "g_205", print_hash_value);
    transparent_crc(g_206, "g_206", print_hash_value);
    transparent_crc(g_207, "g_207", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_221[i][j][k], "g_221[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
