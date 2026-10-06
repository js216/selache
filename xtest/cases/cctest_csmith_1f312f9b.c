// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_1f312f9b.c --- cctest case csmith_1f312f9b (csmith seed 523317147)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9d959f77 */
/* @exp_ticks 0xf50 */
/* @sim_err 9.02 */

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

// Options:   -s 523317147 -o /tmp/csmith_gen_pl5sn_mt/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
};
#pragma pack(pop)

struct S1 {
   uint8_t  f0;
   const struct S0  f1;
   struct S0  f2;
};

union U2 {
   uint8_t  f0;
   uint32_t  f1;
   int8_t  f2;
   int16_t  f3;
};


static const uint8_t g_7 = 0UL;
static uint64_t g_16 = 6UL;
static int32_t g_19[2][5] = {{0x62E65251L,5L,0x825062D7L,0x825062D7L,5L},{0x62E65251L,5L,0x825062D7L,0x825062D7L,5L}};
static int32_t g_50 = 0xE281B1D0L;
static int16_t g_52[3][5] = {{(-2L),5L,1L,1L,5L},{(-2L),5L,1L,1L,5L},{(-2L),5L,1L,1L,5L}};
static uint16_t g_56 = 0xD05CL;
static uint16_t g_65[1] = {0UL};
static uint16_t g_81 = 0xB009L;
static uint64_t g_116 = 0xE2D3E462BFC98A5CLL;
static uint8_t g_117 = 0xF3L;
static struct S0 g_126[1][4][1] = {{{{0L}},{{0L}},{{0L}},{{0L}}}};
static int32_t g_129[2] = {0xE1BB5F03L,0xE1BB5F03L};
static int16_t g_130 = 0L;
static int8_t g_133[2] = {0xF6L,0xF6L};
static int64_t g_138 = (-10L);
static uint16_t g_139 = 0x4F6FL;
static int64_t g_152 = (-4L);
static uint8_t g_155[1][5][2] = {{{0x73L,0x73L},{0x73L,0x73L},{0x73L,0x73L},{0x73L,0x73L},{0x73L,0x73L}}};
static int32_t g_208 = (-1L);
static union U2 g_234 = {0x81L};
static uint64_t g_259 = 18446744073709551611UL;



static union U2  func_1(void);
static int32_t  func_2(const int32_t  p_3, uint64_t  p_4, uint32_t  p_5, uint8_t  p_6);
static uint8_t  func_24(uint8_t  p_25, int16_t  p_26);
static int8_t  func_33(union U2  p_34, int64_t  p_35, const uint32_t  p_36, const int64_t  p_37, int32_t  p_38);




static union U2  func_1(void)
{ 
    const uint32_t l_20 = 1UL;
    int32_t l_21 = 0xB57A67D9L;
    uint32_t l_341 = 1UL;
    union U2 l_342[5][1] = {{{0xD6L}},{{0xD8L}},{{0xD6L}},{{0xD8L}},{{0xD6L}}};
    int i, j;
    l_341 &= func_2(g_7, ((safe_add_func_uint64_t_u_u((g_7 < ((safe_mod_func_int8_t_s_s(2L, (l_21 ^= (safe_mul_func_int16_t_s_s((g_19[0][3] = ((safe_mul_func_uint16_t_u_u((g_16--), g_7)) ^ g_7)), l_20))))) && l_20)), l_20)) != g_7), g_7, g_7);
    return l_342[3][0];
}



static int32_t  func_2(const int32_t  p_3, uint64_t  p_4, uint32_t  p_5, uint8_t  p_6)
{ 
    uint16_t l_27[3][1][3] = {{{1UL,0xC36BL,1UL}},{{0x2F1FL,0x2F1FL,0x2F1FL}},{{1UL,0xC36BL,1UL}}};
    union U2 l_39 = {0x1CL};
    int32_t l_63 = 0L;
    int32_t l_64 = 0x08F94BBBL;
    int64_t l_175 = 1L;
    int8_t l_257 = 0xBFL;
    struct S1 l_331 = {9UL,{0L},{0xE572L}};
    int i, j, k;
    if ((safe_mod_func_int32_t_s_s(((func_24((p_6 , (++l_27[0][0][2])), ((safe_mul_func_uint16_t_u_u(((~((l_63 = func_33(l_39, (0x557BC775L > l_39.f2), p_4, l_39.f2, p_3)) <= l_64)) <= g_52[0][0]), g_65[0])) & l_39.f0)) == 0xA6L) == 0L), l_175)))
    { 
        int32_t l_178[1][1][5];
        int32_t l_182[2][5] = {{7L,(-8L),7L,1L,1L},{7L,(-8L),7L,1L,1L}};
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 1; j++)
            {
                for (k = 0; k < 5; k++)
                    l_178[i][j][k] = 0xE132C18EL;
            }
        }
        for (g_152 = 16; (g_152 >= 23); ++g_152)
        { 
            struct S0 l_183 = {-10L};
            l_178[0][0][1] &= 0L;
            l_183 = ((l_182[0][4] &= (safe_mul_func_uint8_t_u_u(g_126[0][2][0].f0, (~l_39.f0)))) , g_126[0][2][0]);
        }
        for (l_39.f1 = 0; (l_39.f1 != 45); l_39.f1 = safe_add_func_uint32_t_u_u(l_39.f1, 5))
        { 
            g_50 = l_39.f0;
        }
    }
    else
    { 
        int16_t l_194 = 0x0395L;
        int32_t l_200[4][1];
        uint16_t l_229 = 6UL;
        int32_t l_282 = 1L;
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 1; j++)
                l_200[i][j] = 0x844B48DEL;
        }
        for (g_81 = 0; (g_81 > 24); g_81 = safe_add_func_int64_t_s_s(g_81, 8))
        { 
            for (g_138 = 0; (g_138 < 18); g_138++)
            { 
                union U2 l_199 = {0UL};
                int32_t l_201 = 0L;
                g_50 = (safe_div_func_int16_t_s_s(p_3, l_27[0][0][2]));
                l_63 &= ((safe_sub_func_uint8_t_u_u(((l_194 = (-8L)) & ((g_19[1][2] > 255UL) || ((l_201 = (safe_mul_func_uint8_t_u_u((((((((safe_lshift_func_uint16_t_u_u((l_199 , g_65[0]), 14)) && 0L) < 0L) == g_129[1]) & g_138) || 0xCC59C1A4L) , l_200[0][0]), 0x15L))) != p_6))), g_56)) == 0x96F3L);
            }
            l_200[0][0] |= ((((safe_div_func_int16_t_s_s((p_5 ^ (0x5F16L | ((safe_rshift_func_int16_t_s_u((safe_mod_func_uint8_t_u_u((l_63 = (p_6 = 0xFDL)), (((g_208 , g_155[0][0][1]) != (-1L)) & 0x900E08CEL))), 10)) & g_152))), p_4)) , p_5) , g_7) <= 0x96D19C86EBFBDCEBLL);
        }
        if (((((1UL ^ (((l_200[0][0] = (safe_div_func_uint16_t_u_u((--g_56), ((g_81 ^= (p_6 && g_65[0])) && (safe_sub_func_uint16_t_u_u(((safe_mod_func_uint32_t_u_u((safe_sub_func_int32_t_s_s((l_200[0][0] == g_133[1]), 0xA71C73E2L)), g_139)) ^ p_4), 0xB7FAL)))))) | p_5) < p_3)) & g_19[0][3]) | p_3) , g_7))
        { 
            int32_t l_227[5] = {1L,1L,1L,1L,1L};
            int32_t l_228 = 0L;
            int i;
            l_229 = (safe_mul_func_uint8_t_u_u((safe_mod_func_int8_t_s_s(((((l_227[2] = (l_200[2][0] && (((((safe_lshift_func_int16_t_s_s((safe_mod_func_int8_t_s_s(0x1EL, p_3)), 4)) == (g_56 > g_65[0])) > g_65[0]) != (-1L)) | (-9L)))) == l_200[0][0]) ^ 3L) > l_228), 9L)), 0L));
        }
        else
        { 
            uint32_t l_231[3][1][5] = {{{8UL,8UL,0x71AFD067L,8UL,8UL}},{{0x4FED77CBL,0x6032AD67L,0x4FED77CBL,0x4FED77CBL,0x6032AD67L}},{{8UL,0x270E04CDL,0x270E04CDL,8UL,0x270E04CDL}}};
            int32_t l_235 = 0x38DED41DL;
            int32_t l_258 = 0xAF958129L;
            int32_t l_279 = 0xA2B9BF12L;
            int32_t l_283 = 0xF743DB38L;
            int i, j, k;
            if ((((((((+((l_231[1][0][2] & 0x289E928ECA2463E9LL) <= (safe_add_func_uint8_t_u_u(p_3, (((g_234 , 1UL) , p_4) <= p_5))))) , 0x85L) & 0x24L) , l_229) == 18446744073709551610UL) & p_4) & 0UL))
            { 
                uint32_t l_236 = 0xCB6478E9L;
                --l_236;
                g_50 |= (+255UL);
                g_50 ^= (safe_div_func_int64_t_s_s((((safe_mod_func_uint16_t_u_u((safe_sub_func_int16_t_s_s((~g_133[1]), (((g_152 = 0x521B0D62F120E793LL) || (l_258 = ((safe_sub_func_int8_t_s_s((safe_mul_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s(l_236, (safe_mod_func_uint32_t_u_u(0xE31B9532L, 0xB0FB461AL)))), l_235)), 0x98L)) > l_257))) | 0x470D685FL))), g_81)) ^ p_6) , g_234.f0), l_63));
            }
            else
            { 
                uint16_t l_280 = 1UL;
                int32_t l_281[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_281[i] = (-1L);
                g_259--;
                l_283 = (safe_mod_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u((l_282 |= ((safe_mul_func_int8_t_s_s((safe_div_func_int8_t_s_s(((l_281[1] = ((safe_div_func_uint64_t_u_u(((safe_mul_func_uint16_t_u_u((l_258 = 6UL), (!(g_139 = ((-1L) < ((l_279 = (safe_lshift_func_uint16_t_u_s((3UL & ((safe_div_func_int16_t_s_s((g_65[0] | 0xFC61L), g_138)) > l_200[0][0])), p_4))) <= 4294967295UL)))))) || l_280), l_235)) == l_231[2][0][1])) < 0xAB57959BL), 247UL)), p_5)) , 0xD6L)), 2)), 0x6BA7CE9A38E781DFLL));
            }
            g_208 ^= ((safe_lshift_func_uint8_t_u_u(((((0xCFBDE21BL & g_152) , (safe_sub_func_uint32_t_u_u((safe_mod_func_int64_t_s_s(l_27[0][0][0], (l_200[0][0] , l_64))), p_5))) & l_229) < 0xB117CF76L), 1)) , l_175);
        }
    }
    for (g_234.f2 = (-7); (g_234.f2 >= 5); g_234.f2++)
    { 
        uint16_t l_292 = 65535UL;
        int32_t l_306[4][2];
        int32_t l_307 = 1L;
        int32_t l_308 = 7L;
        int16_t l_309 = 0xDF8CL;
        const struct S0 l_330 = {1L};
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
                l_306[i][j] = (-1L);
        }
        l_309 = ((l_63 = ((g_16 &= ((l_292 && (g_56 , (l_308 ^= (((l_307 = (p_6 , (safe_rshift_func_uint16_t_u_u((safe_add_func_int64_t_s_s((((safe_rshift_func_uint16_t_u_s((safe_sub_func_uint32_t_u_u((p_5 = ((safe_add_func_uint8_t_u_u(((l_306[1][1] = (safe_unary_minus_func_int64_t_s((safe_rshift_func_uint16_t_u_u(((0L == g_126[0][2][0].f0) < l_292), l_64))))) >= l_292), g_50)) <= 0xBBF0BD6D02A7A2EFLL)), 0x9F2B396CL)), 15)) <= p_3) == 7UL), p_4)), l_292)))) , g_19[0][3]) , l_306[1][1])))) <= g_152)) <= 0x2ABBEC724389C0F3LL)) != 18446744073709551611UL);
        for (p_4 = (-29); (p_4 == 23); p_4 = safe_add_func_int32_t_s_s(p_4, 1))
        { 
            uint64_t l_327 = 18446744073709551613UL;
            if ((safe_mod_func_int32_t_s_s(((9UL && (p_4 <= (safe_mod_func_int32_t_s_s((((p_6 & (safe_rshift_func_int16_t_s_u(((((safe_div_func_uint16_t_u_u(((safe_div_func_uint32_t_u_u((~(safe_sub_func_int32_t_s_s((safe_rshift_func_uint16_t_u_s((g_81 , g_133[1]), l_308)), 0x8C9A2879L))), p_4)) || l_327), p_4)) == p_3) && p_3) <= g_155[0][3][0]), 9))) > l_306[0][1]) ^ p_5), l_307)))) >= 0L), l_27[2][0][0])))
            { 
                uint32_t l_332[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_332[i] = 18446744073709551615UL;
                g_50 = (1UL ^ ((safe_lshift_func_int16_t_s_s(((((l_330 , (l_331 , (((p_3 >= l_332[0]) | g_52[1][1]) <= l_330.f0))) < l_307) != 0xC8BD9805L) ^ 0UL), 4)) <= 0x23B8671DFE0E36B6LL));
            }
            else
            { 
                uint16_t l_333 = 0x581AL;
                l_308 = (-10L);
                l_333++;
                g_126[0][2][0] = g_126[0][2][0];
            }
            g_208 = (safe_lshift_func_int16_t_s_u((l_307 ^ (((+(-2L)) <= l_327) == 0x58BAL)), 5));
        }
    }
    return g_65[0];
}



static uint8_t  func_24(uint8_t  p_25, int16_t  p_26)
{ 
    int32_t l_66 = 0x28D16E9DL;
    int32_t l_73[3];
    int8_t l_157 = (-4L);
    int32_t l_158[2][3];
    int i, j;
    for (i = 0; i < 3; i++)
        l_73[i] = 0x7E12F400L;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            l_158[i][j] = 0x896CD410L;
    }
    if ((l_66 > ((p_26 = (safe_add_func_int8_t_s_s((safe_mod_func_int32_t_s_s((((safe_mod_func_int32_t_s_s((l_73[0] = 0x05B3EA3FL), l_66)) < (safe_add_func_int32_t_s_s((safe_unary_minus_func_uint16_t_u(((((safe_mod_func_uint8_t_u_u((g_81 = (((((((safe_div_func_uint8_t_u_u(g_65[0], 3L)) && g_65[0]) , 0x49L) < p_25) > 0x5DC571EBL) != 0L) == p_26)), p_25)) , 18446744073709551614UL) <= l_66) == l_66))), 1UL))) < g_19[0][3]), g_50)), p_26))) , p_26)))
    { 
        uint64_t l_93 = 0xAC7944C95D4E0960LL;
        int32_t l_118 = 8L;
        int32_t l_132 = 0xA621C590L;
        int32_t l_134 = (-1L);
        int32_t l_136 = 0x2AD619F2L;
        int32_t l_137 = 1L;
        if ((p_25 & ((safe_add_func_uint64_t_u_u(((safe_mod_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u((safe_unary_minus_func_uint8_t_u((safe_mul_func_uint16_t_u_u(((+((((0x0D171E9D644770C5LL || ((l_93 = (~p_26)) == g_65[0])) == l_73[1]) != 0xF313C854BE8D2C56LL) , 0x3609L)) == p_25), 4L)))), 1UL)), g_16)) ^ g_81), p_26)) && l_93)))
        { 
            int16_t l_115[5];
            int i;
            for (i = 0; i < 5; i++)
                l_115[i] = 0x78B1L;
            for (p_25 = 0; (p_25 <= 2); p_25 += 1)
            { 
                int32_t l_104 = 1L;
                int i;
                l_66 = ((-1L) < ((l_73[p_25] = l_73[p_25]) & ((((g_52[0][1] || (safe_div_func_int8_t_s_s((((safe_div_func_int8_t_s_s((safe_div_func_int8_t_s_s((safe_lshift_func_int16_t_s_u((safe_rshift_func_int8_t_s_s(g_50, 2)), g_7)), 0x9DL)), p_26)) ^ g_16) != g_56), l_66))) , l_93) || 0L) || l_104)));
            }
            for (p_25 = 0; (p_25 <= 49); p_25 = safe_add_func_int8_t_s_s(p_25, 9))
            { 
                g_50 = (((g_16 = (safe_rshift_func_int8_t_s_s(((1L & (g_116 = (safe_rshift_func_int16_t_s_s((p_26 == ((safe_sub_func_int8_t_s_s((((safe_sub_func_int64_t_s_s(g_16, l_115[2])) & l_66) == g_56), g_65[0])) || p_26)), 7)))) >= g_65[0]), g_65[0]))) < l_73[2]) <= g_56);
                g_117 ^= (g_50 &= g_65[0]);
                if (p_25)
                    break;
            }
            return p_26;
        }
        else
        { 
            uint32_t l_119 = 4294967295UL;
            --l_119;
        }
        if (((0L >= ((0x904CL && (safe_mul_func_uint8_t_u_u(g_116, (safe_sub_func_int8_t_s_s((((l_118 && l_93) && l_73[0]) , p_26), l_73[0]))))) && (-6L))) >= g_16))
        { 
            struct S0 l_127 = {-1L};
            for (g_81 = 0; (g_81 <= 2); g_81 += 1)
            { 
                g_50 = (p_26 || p_26);
                l_127 = g_126[0][2][0];
            }
        }
        else
        { 
            int64_t l_128 = 3L;
            int32_t l_131 = 0xA19E5FB7L;
            int32_t l_135 = 0x3926ECFDL;
            --g_139;
        }
    }
    else
    { 
        const uint64_t l_146[4] = {0x49EDB2DAA5A9D40ALL,0x49EDB2DAA5A9D40ALL,0x49EDB2DAA5A9D40ALL,0x49EDB2DAA5A9D40ALL};
        int16_t l_156 = (-1L);
        int i;
        l_158[0][0] = (0xF8L | (l_66 = ((~((((((safe_mul_func_int8_t_s_s((safe_unary_minus_func_uint64_t_u(l_146[2])), ((((safe_div_func_int64_t_s_s((safe_mod_func_int16_t_s_s(((((((g_152 |= (l_73[0] = (!g_133[1]))) < (safe_mod_func_uint8_t_u_u((g_129[1] , 0xD2L), p_25))) ^ 0x65D6B6598BD18442LL) || l_66) && l_66) ^ l_66), g_155[0][3][0])), l_156)) == l_157) && 1L) , l_157))) | l_157) >= 0x6DL) == p_25) & p_25) ^ p_25)) <= g_65[0])));
        g_50 = (((p_26 > l_73[2]) & (((-7L) > 7L) >= (-5L))) != g_152);
    }
    for (g_50 = 0; (g_50 < 15); g_50 = safe_add_func_uint8_t_u_u(g_50, 4))
    { 
        uint64_t l_166 = 18446744073709551607UL;
        for (g_16 = (-3); (g_16 == 43); g_16 = safe_add_func_uint32_t_u_u(g_16, 1))
        { 
            l_166 |= ((255UL < (0xEFL > (safe_sub_func_uint8_t_u_u((0UL >= (+(g_116 = 0x89413133DC0AD4A3LL))), p_26)))) & 0x66L);
        }
        l_73[0] = ((safe_sub_func_uint16_t_u_u(l_166, (((safe_sub_func_int32_t_s_s(p_26, ((safe_rshift_func_int8_t_s_u(l_166, 7)) >= (safe_mul_func_int16_t_s_s(g_155[0][3][0], g_56))))) , 0x1625C23CL) > p_25))) > g_116);
    }
    return p_26;
}



static int8_t  func_33(union U2  p_34, int64_t  p_35, const uint32_t  p_36, const int64_t  p_37, int32_t  p_38)
{ 
    uint16_t l_44 = 6UL;
    int16_t l_49[3];
    int32_t l_51 = 6L;
    int32_t l_53 = 7L;
    int32_t l_54 = 0x86F4C35CL;
    int32_t l_55[2];
    int i;
    for (i = 0; i < 3; i++)
        l_49[i] = 0x132CL;
    for (i = 0; i < 2; i++)
        l_55[i] = (-5L);
    g_50 = (safe_lshift_func_uint8_t_u_u((safe_add_func_int16_t_s_s(((p_36 , p_36) >= (l_44 || (((((safe_sub_func_uint8_t_u_u((l_49[0] |= ((((safe_mod_func_int32_t_s_s((((p_35 != g_19[1][1]) , g_16) , 7L), l_44)) & 0x245E3460L) < 1UL) || g_7)), p_34.f2)) < g_19[0][1]) ^ l_44) , g_19[0][3]) & g_19[0][3]))), g_19[0][3])), g_16));
    g_56++;
    l_54 = (safe_mul_func_int8_t_s_s((safe_add_func_int32_t_s_s(p_34.f0, (((0x2185L & l_53) || 0x7CL) | 65535UL))), p_34.f2));
    return g_7;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_19[i][j], "g_19[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_50, "g_50", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_52[i][j], "g_52[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_56, "g_56", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_65[i], "g_65[i]", print_hash_value);

    }
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_126[i][j][k].f0, "g_126[i][j][k].f0", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_129[i], "g_129[i]", print_hash_value);

    }
    transparent_crc(g_130, "g_130", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_133[i], "g_133[i]", print_hash_value);

    }
    transparent_crc(g_138, "g_138", print_hash_value);
    transparent_crc(g_139, "g_139", print_hash_value);
    transparent_crc(g_152, "g_152", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_155[i][j][k], "g_155[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_208, "g_208", print_hash_value);
    transparent_crc(g_234.f0, "g_234.f0", print_hash_value);
    transparent_crc(g_234.f2, "g_234.f2", print_hash_value);
    transparent_crc(g_259, "g_259", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
