// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_e0677ddf.c --- cctest case csmith_e0677ddf (csmith seed 3764878815)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd04d03d0 */
/* @exp_ticks 0xad5 */
/* @sim_err 10.65 */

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

// Options:   -s 3764878815 -o /tmp/csmith_gen__b_ljqz7/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
};
#pragma pack(pop)

struct S2 {
   int16_t  f0;
   int64_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S3 {
   int64_t  f0;
   uint32_t  f1;
   uint32_t  f2;
   uint32_t  f3;
   struct S2  f4;
   struct S2  f5;
};
#pragma pack(pop)

struct S1 {
   int64_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S4 {
   struct S1  f0;
   uint64_t  f1;
   uint64_t  f2;
   uint32_t  f3;
   struct S2  f4;
};
#pragma pack(pop)

union U5 {
   uint64_t  f0;
   uint8_t  f1;
   int64_t  f2;
};


static int32_t g_3 = 1L;
static int32_t g_4 = 0L;
static union U5 g_10 = {0UL};
static int32_t g_14 = 1L;
static uint32_t g_41 = 4294967290UL;
static uint8_t g_42 = 0x5AL;
static uint16_t g_43[4] = {0UL,0UL,0UL,0UL};
static int32_t g_51 = 0xD6201886L;
static int64_t g_58 = 0L;
static uint8_t g_61 = 0x84L;
static struct S0 g_66 = {0L};
static int8_t g_77 = 0x2AL;
static uint16_t g_78 = 65535UL;
static uint8_t g_90 = 250UL;
static int64_t g_111 = 0x9458B2590F8A910FLL;
static struct S4 g_163 = {{-3L},1UL,18446744073709551608UL,4294967295UL,{9L,0x1F95ED27A39A48B5LL}};
static int8_t g_164 = 1L;
static uint8_t g_223 = 1UL;



static struct S4  func_1(void);
static int16_t  func_7(union U5  p_8, struct S3  p_9);
static struct S3  func_11(int16_t  p_12, struct S0  p_13);
static int32_t  func_27(uint32_t  p_28);




static struct S4  func_1(void)
{ 
    uint32_t l_2[1][1][4];
    int32_t l_15[5] = {(-5L),(-5L),(-5L),(-5L),(-5L)};
    struct S0 l_121 = {0xBEB4L};
    struct S4 l_196 = {{-7L},1UL,18446744073709551607UL,0UL,{0x5C12L,0x51D326F63949581FLL}};
    int32_t l_220 = 0xDE8BCC89L;
    uint8_t l_227 = 4UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 4; k++)
                l_2[i][j][k] = 0x1D11023DL;
        }
    }
    for (g_3 = 0; (g_3 >= 0); g_3 -= 1)
    { 
        struct S0 l_16 = {2L};
        union U5 l_120 = {0x6115CB1E5577DD43LL};
        struct S2 l_144 = {0L,0xC7636400593628CFLL};
        int32_t l_161 = 0x73F7EE63L;
        int32_t l_162 = 0L;
        uint32_t l_165 = 1UL;
        if (l_2[0][0][0])
            break;
        if (l_2[0][0][0])
        { 
            int32_t l_110 = 1L;
            if (g_3)
                break;
            for (g_4 = 0; (g_4 <= 0); g_4 += 1)
            { 
                int32_t l_109 = (-1L);
                l_109 |= (safe_mod_func_int16_t_s_s(func_7(g_10, func_11((l_15[1] = (g_14 = 0xD49AL)), l_16)), g_10.f0));
                if (l_110)
                    break;
                l_110 = 0xD533FF6DL;
            }
        }
        else
        { 
            uint64_t l_112 = 0xB8F1B91DFB358544LL;
            struct S2 l_119 = {0x33D0L,0xA11419659B86C8B6LL};
            for (g_66.f0 = 0; (g_66.f0 <= 0); g_66.f0 += 1)
            { 
                g_51 = l_15[0];
            }
            for (g_10.f0 = 0; (g_10.f0 <= 0); g_10.f0 += 1)
            { 
                l_112--;
                g_4 = (func_11(((g_14 = ((safe_sub_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u((((func_11(g_4, g_66) , (l_119 , g_111)) , l_120) , g_111), l_15[1])), 1L)) || g_78)) , 0L), l_121) , l_15[1]);
            }
            g_51 ^= g_61;
        }
        for (g_10.f0 = 0; (g_10.f0 <= 0); g_10.f0 += 1)
        { 
            int8_t l_136 = (-8L);
            int32_t l_137 = 0xE75F18E8L;
            int32_t l_138[2];
            int32_t l_139 = 0x47C8C7C7L;
            int i;
            for (i = 0; i < 2; i++)
                l_138[i] = 1L;
            l_139 = (((l_138[0] = (0L >= (safe_lshift_func_uint16_t_u_s((l_15[0] = (safe_mul_func_uint8_t_u_u(((((safe_rshift_func_uint16_t_u_u((safe_lshift_func_int8_t_s_u(1L, 6)), (0x7989D15EL | ((((safe_add_func_uint8_t_u_u((((safe_lshift_func_int16_t_s_s((l_136 = g_10.f1), 15)) >= g_4) ^ 0UL), l_137)) <= 4L) < 0x035BBA98850522FELL) >= l_137)))) && 5UL) != 18446744073709551615UL) ^ g_78), 1UL))), 6)))) <= l_137) == g_10.f0);
            if ((safe_div_func_uint16_t_u_u(((safe_add_func_uint8_t_u_u(((l_144 , (((safe_sub_func_int32_t_s_s(0xF8E30321L, ((((-4L) || (safe_rshift_func_int8_t_s_u(((((0x9EL >= 8UL) & l_138[0]) > l_136) == 18446744073709551615UL), g_61))) > l_121.f0) > g_43[3]))) & l_139) && l_136)) <= g_78), 0L)) != 3L), g_14)))
            { 
                int16_t l_149[1][3];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_149[i][j] = 0L;
                }
                l_149[0][0] = (g_14 , l_144.f0);
                if (l_138[1])
                    break;
                if (l_121.f0)
                    continue;
            }
            else
            { 
                l_162 |= (safe_div_func_uint32_t_u_u((l_161 |= (g_41 = (l_15[4] == (safe_sub_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u((g_66.f0 >= 0xA6FF3324L), (safe_add_func_uint32_t_u_u(((!(safe_mod_func_int64_t_s_s(0x084A157F97FFC2CBLL, 0x6E304FEC5635C934LL))) == g_43[1]), g_43[0])))) > 0x8BL), g_77))))), l_138[0]));
                return g_163;
            }
            for (l_144.f0 = 0; (l_144.f0 <= 0); l_144.f0 += 1)
            { 
                int i, j, k;
                ++l_165;
                g_66 = g_66;
                l_15[1] = l_2[g_3][g_10.f0][g_10.f0];
            }
        }
        for (g_77 = 0; (g_77 >= 0); g_77 -= 1)
        { 
            const int16_t l_172[3] = {0xBABBL,0xBABBL,0xBABBL};
            int i;
            if ((((l_15[3] = ((safe_add_func_uint32_t_u_u(4294967287UL, (safe_mod_func_uint64_t_u_u(l_172[1], 0xA45A36F1CD0BF8E1LL)))) || 0x63840517D7D4C0EALL)) >= 0x2FL) || 0x5CL))
            { 
                uint64_t l_173[2];
                struct S0 l_174 = {0xC0E9L};
                int i;
                for (i = 0; i < 2; i++)
                    l_173[i] = 0x1AEDEECD969F2998LL;
                g_4 &= l_173[0];
                g_66 = l_174;
            }
            else
            { 
                l_161 = ((safe_add_func_int32_t_s_s((g_4 = ((safe_sub_func_uint64_t_u_u((g_58 & g_163.f1), (g_90 , g_90))) != g_42)), l_15[1])) != (-1L));
            }
            l_15[4] &= (g_3 >= (safe_sub_func_uint16_t_u_u(3UL, g_58)));
            for (g_163.f4.f0 = 0; (g_163.f4.f0 >= 0); g_163.f4.f0 -= 1)
            { 
                uint32_t l_185 = 0xDFBF4EFDL;
                g_51 = ((safe_add_func_int64_t_s_s((safe_mod_func_int16_t_s_s(((l_172[1] & (((g_10.f0 , ((l_185 >= (safe_div_func_uint32_t_u_u(((safe_sub_func_uint32_t_u_u((((safe_lshift_func_int16_t_s_s((safe_mod_func_uint16_t_u_u((g_43[2] = (safe_rshift_func_uint16_t_u_u(((l_172[1] >= 0L) || 4294967294UL), l_121.f0))), l_2[0][0][1])), l_185)) < 0xE4F92291466F7738LL) || l_185), g_66.f0)) >= g_3), 0xE158439FL))) <= 0UL)) , 0x3DAEL) > l_121.f0)) >= l_172[1]), g_10.f0)), g_10.f0)) >= g_78);
                return l_196;
            }
        }
    }
    for (g_77 = 0; (g_77 >= 0); g_77 -= 1)
    { 
        struct S4 l_212 = {{0x3AFABA540634B345LL},0x96303E95288B184ELL,1UL,0xA29E1979L,{0x605FL,-7L}};
        int8_t l_214 = (-1L);
        int32_t l_222[2][3] = {{0xC9BFAB43L,0xC9BFAB43L,0xC9BFAB43L},{9L,9L,9L}};
        int i, j;
        if ((safe_lshift_func_uint8_t_u_s((((safe_mul_func_uint16_t_u_u(((safe_div_func_int8_t_s_s((safe_div_func_int64_t_s_s(l_15[(g_77 + 2)], 0x3CFF6BEFEFA7DB85LL)), (g_164 = l_15[(g_77 + 2)]))) == (65535UL && l_15[(g_77 + 2)])), g_10.f2)) != 9UL) >= (-1L)), 1)))
        { 
            uint8_t l_205 = 0UL;
            int32_t l_208[5][1] = {{0x5CB46C47L},{0xBCA8E44EL},{0x5CB46C47L},{0xBCA8E44EL},{0x5CB46C47L}};
            int i, j;
            for (g_164 = 0; (g_164 <= 0); g_164 += 1)
            { 
                return g_163;
            }
            if (((l_15[(g_77 + 2)] = (l_205++)) & l_208[0][0]))
            { 
                uint32_t l_209 = 0xFC30313BL;
                --l_209;
                return l_212;
            }
            else
            { 
                return g_163;
            }
        }
        else
        { 
            int16_t l_213[1];
            int32_t l_215 = (-1L);
            int32_t l_216 = 0xF87C3527L;
            int32_t l_217 = (-1L);
            int32_t l_218 = 0x8D6969EBL;
            int32_t l_219[5][1] = {{0L},{0x5E37A984L},{0L},{0x5E37A984L},{0L}};
            int64_t l_221 = 0L;
            int i, j;
            for (i = 0; i < 1; i++)
                l_213[i] = 1L;
            for (g_163.f3 = 0; (g_163.f3 <= 0); g_163.f3 += 1)
            { 
                if (l_213[0])
                    break;
                l_15[4] = l_214;
            }
            --g_223;
        }
        if (l_212.f4.f0)
            continue;
        for (g_58 = 0; (g_58 <= 0); g_58 += 1)
        { 
            struct S0 l_226 = {0x15B5L};
            g_66 = l_226;
            l_227 = l_226.f0;
            for (g_14 = 0; (g_14 >= 0); g_14 -= 1)
            { 
                int32_t l_232 = 0xDA42983AL;
                int i, j, k;
                l_232 ^= ((l_2[g_58][g_77][(g_77 + 1)] > (g_10 , (safe_rshift_func_uint8_t_u_u(((l_2[g_58][g_14][(g_77 + 1)] >= (safe_add_func_int32_t_s_s(l_226.f0, 0xC31644C7L))) || l_226.f0), l_212.f2)))) & 0x8F71L);
            }
        }
    }
    g_163.f4 = ((g_43[1] , ((safe_sub_func_int16_t_s_s((safe_mul_func_int16_t_s_s((safe_sub_func_int16_t_s_s(7L, l_15[3])), (safe_mul_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u((safe_div_func_int64_t_s_s(g_4, 0x349F4D8658CB6D31LL)), l_15[1])), g_43[1])))), g_223)) == l_196.f4.f1)) , l_196.f4);
    return l_196;
}



static int16_t  func_7(union U5  p_8, struct S3  p_9)
{ 
    uint64_t l_106 = 6UL;
    g_51 = (safe_sub_func_int32_t_s_s(((0xACL <= ((g_90++) && g_14)) , ((p_9.f3 >= 18446744073709551608UL) && g_43[1])), 1UL));
    ++l_106;
    return g_4;
}



static struct S3  func_11(int16_t  p_12, struct S0  p_13)
{ 
    uint32_t l_81 = 4294967290UL;
    int32_t l_86[5][5][1] = {{{(-9L)},{7L},{0xF3C4E318L},{7L},{(-9L)}},{{0xF3C4E318L},{0L},{0L},{0xF3C4E318L},{(-9L)}},{{7L},{0xF3C4E318L},{7L},{(-9L)},{0xF3C4E318L}},{{0L},{0L},{0xF3C4E318L},{0xF3C4E318L},{1L}},{{(-1L)},{1L},{0xF3C4E318L},{(-1L)},{0x21E46D45L}}};
    struct S3 l_101 = {-3L,0x3F171379L,0UL,0UL,{0x0535L,3L},{-9L,1L}};
    int i, j, k;
    for (p_13.f0 = (-19); (p_13.f0 != (-3)); p_13.f0 = safe_add_func_int8_t_s_s(p_13.f0, 8))
    { 
        int64_t l_31 = (-1L);
        int32_t l_32 = 0xA5CF69BAL;
        int32_t l_85[3][4][2] = {{{1L,0xF896C2AEL},{0x6EAA6BC8L,0xF896C2AEL},{1L,0x6EAA6BC8L},{(-9L),(-9L)}},{{(-9L),0x6EAA6BC8L},{1L,0xF896C2AEL},{0x6EAA6BC8L,0xF896C2AEL},{1L,0x6EAA6BC8L}},{{(-9L),(-9L)},{(-9L),0x6EAA6BC8L},{1L,0xF896C2AEL},{0x6EAA6BC8L,0xF896C2AEL}}};
        int i, j, k;
        g_51 = (safe_lshift_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_s((((safe_add_func_uint64_t_u_u((func_27((((safe_sub_func_int32_t_s_s(g_14, l_31)) ^ (l_32 = 65526UL)) ^ (l_31 , p_13.f0))) == g_77), p_13.f0)) , 65535UL) , p_12), 2)) , 1UL), g_51)), g_4));
        l_81++;
        for (g_66.f0 = 0; (g_66.f0 <= 3); g_66.f0 += 1)
        { 
            int16_t l_84 = 0x8EBFL;
            int32_t l_87 = (-1L);
            int32_t l_88 = 0x70596CDBL;
            int32_t l_89 = 1L;
            g_90--;
        }
    }
    g_51 |= (safe_div_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u(p_12, (((safe_mul_func_uint8_t_u_u(((p_13.f0 != (safe_div_func_int8_t_s_s(p_13.f0, 246UL))) <= 0x756FC104L), p_13.f0)) ^ g_90) || g_90))), g_58));
    return l_101;
}



static int32_t  func_27(uint32_t  p_28)
{ 
    struct S3 l_33 = {3L,1UL,18446744073709551615UL,0x227FD5D1L,{0xFC43L,0xF874340CABDBFAD2LL},{1L,0L}};
    int32_t l_44 = 0x7EF3AE86L;
    int32_t l_49 = 0x7558CD18L;
    int32_t l_50 = 1L;
    int32_t l_52 = 1L;
    int32_t l_53 = 1L;
    int32_t l_54 = (-1L);
    int32_t l_55 = 0x6F360822L;
    int32_t l_56 = (-1L);
    int32_t l_57 = 0L;
    int32_t l_59 = 0x3A8461A3L;
    int32_t l_60[5] = {0L,0L,0L,0L,0L};
    int i;
    l_44 = (l_33 , ((g_43[1] &= ((g_42 |= ((~(l_33.f1 >= (safe_lshift_func_int16_t_s_u((safe_mul_func_int8_t_s_s((g_41 = (safe_sub_func_int8_t_s_s(l_33.f5.f1, (0xE524L <= g_3)))), 0L)), l_33.f1)))) ^ p_28)) & 0UL)) , p_28));
    if ((((safe_mul_func_uint16_t_u_u(((0x4C81E2E8C41CEE38LL < g_42) >= (safe_rshift_func_uint8_t_u_s((g_61++), 1))), (((g_51 > p_28) == (-9L)) >= g_42))) == g_43[0]) ^ 1L))
    { 
        for (l_33.f2 = 0; (l_33.f2 > 16); l_33.f2++)
        { 
            g_66 = g_66;
        }
        return p_28;
    }
    else
    { 
        for (l_33.f5.f1 = 10; (l_33.f5.f1 >= (-28)); l_33.f5.f1 = safe_sub_func_uint16_t_u_u(l_33.f5.f1, 9))
        { 
            l_57 &= (l_33.f4 , (safe_rshift_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_u(((l_33 , g_10.f1) == (safe_sub_func_int64_t_s_s((safe_rshift_func_uint8_t_u_u(g_14, g_3)), 0x522E61FFE8B44A65LL))), p_28)) < g_58), 12)));
        }
    }
    g_78--;
    return g_10.f0;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_10.f0, "g_10.f0", print_hash_value);
    transparent_crc(g_10.f1, "g_10.f1", print_hash_value);
    transparent_crc(g_10.f2, "g_10.f2", print_hash_value);
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_43[i], "g_43[i]", print_hash_value);

    }
    transparent_crc(g_51, "g_51", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_66.f0, "g_66.f0", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_111, "g_111", print_hash_value);
    transparent_crc(g_163.f0.f0, "g_163.f0.f0", print_hash_value);
    transparent_crc(g_163.f1, "g_163.f1", print_hash_value);
    transparent_crc(g_163.f2, "g_163.f2", print_hash_value);
    transparent_crc(g_163.f3, "g_163.f3", print_hash_value);
    transparent_crc(g_163.f4.f0, "g_163.f4.f0", print_hash_value);
    transparent_crc(g_163.f4.f1, "g_163.f4.f1", print_hash_value);
    transparent_crc(g_164, "g_164", print_hash_value);
    transparent_crc(g_223, "g_223", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
