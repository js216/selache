// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_9227f353.c --- cctest case csmith_9227f353 (csmith seed 2452091731)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xebe6c03b */
/* @exp_ticks 0xbc1 */
/* @sim_err 10.24 */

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

// Options:   -s 2452091731 -o /tmp/csmith_gen_zs5y2ji1/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint32_t  f0;
};
#pragma pack(pop)

union U1 {
   const struct S0  f0;
   int64_t  f1;
   uint8_t  f2;
};

union U2 {
   int16_t  f0;
   int64_t  f1;
   int8_t  f2;
};

union U3 {
   uint64_t  f0;
   struct S0  f1;
   int64_t  f2;
   uint64_t  f3;
};


static int32_t g_3 = 5L;
static uint8_t g_6 = 0x61L;
static struct S0 g_25 = {0x215A6091L};
static uint32_t g_43 = 0x75DD3610L;
static union U1 g_68 = {{18446744073709551608UL}};
static union U3 g_77 = {0UL};
static uint8_t g_80 = 0x03L;
static const union U2 g_94 = {0xF2DBL};
static int16_t g_101 = (-1L);
static uint16_t g_135 = 0xA27EL;
static uint16_t g_142[3] = {0UL,0UL,0UL};
static uint32_t g_167 = 0x2F6EF7C0L;
static uint32_t g_178 = 0x988608D2L;
static int32_t g_194[4][4][1] = {{{(-9L)},{0x462DF2ADL},{0x9629171AL},{1L}},{{0x9629171AL},{0x462DF2ADL},{(-9L)},{(-9L)}},{{0x462DF2ADL},{0x9629171AL},{1L},{0x9629171AL}},{{0x462DF2ADL},{(-9L)},{(-9L)},{0x462DF2ADL}}};



static struct S0  func_1(void);
static int16_t  func_12(uint8_t  p_13, uint32_t  p_14, uint8_t  p_15);
static int8_t  func_22(struct S0  p_23, uint32_t  p_24);
static uint16_t  func_56(uint16_t  p_57, union U1  p_58, uint8_t  p_59, int8_t  p_60, union U1  p_61);




static struct S0  func_1(void)
{ 
    uint16_t l_2[1];
    int32_t l_9 = 0L;
    struct S0 l_258 = {0UL};
    int i;
    for (i = 0; i < 1; i++)
        l_2[i] = 0xF181L;
    for (g_3 = 0; (g_3 <= 0); g_3 += 1)
    { 
        int32_t l_4 = 0x15AA9614L;
        int8_t l_5 = 1L;
        int i;
        l_4 = (l_2[g_3] || l_2[g_3]);
        g_6++;
        l_9 = 1L;
    }
    for (g_6 = (-4); (g_6 == 15); ++g_6)
    { 
        int16_t l_42 = 0L;
        l_9 = (func_12(((safe_div_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((safe_mul_func_int8_t_s_s(func_22(g_25, (((g_43 = ((safe_sub_func_uint8_t_u_u((g_6 && g_25.f0), (safe_div_func_int8_t_s_s(((safe_div_func_uint32_t_u_u((safe_lshift_func_int16_t_s_s((safe_rshift_func_int16_t_s_u((safe_div_func_uint8_t_u_u((safe_lshift_func_int8_t_s_s((1UL & 4294967292UL), 7)), g_6)), g_25.f0)), g_25.f0)), l_42)) < 7UL), 0xC3L)))) > 4294967295UL)) == 0UL) & l_9)), l_42)), l_9)), g_25.f0)) , 255UL), l_42, l_2[0]) | g_77.f2);
    }
    return l_258;
}



static int16_t  func_12(uint8_t  p_13, uint32_t  p_14, uint8_t  p_15)
{ 
    uint64_t l_232 = 0x1E59718C347C6FEBLL;
    int32_t l_233 = 0xD4010536L;
    int32_t l_257 = (-10L);
    if ((safe_lshift_func_int8_t_s_u(((safe_rshift_func_uint8_t_u_u(((+(safe_div_func_int64_t_s_s((0L < (l_233 = l_232)), 0x239A57CDCCD75A54LL))) ^ 249UL), p_15)) != 0xF5L), p_14)))
    { 
        uint32_t l_245 = 18446744073709551608UL;
        l_233 = ((((safe_div_func_uint8_t_u_u(0x9CL, (safe_lshift_func_uint16_t_u_u((safe_div_func_int16_t_s_s((((((safe_add_func_int64_t_s_s((!(g_94.f0 < 0x19850909C1F5AF66LL)), ((safe_sub_func_int64_t_s_s(((p_13 > 252UL) & 4294967291UL), l_233)) <= 0x020862D8L))) ^ g_3) && l_232) <= p_15) ^ p_14), g_77.f2)), 3)))) > g_68.f0.f0) <= l_245) == g_101);
    }
    else
    { 
        struct S0 l_254 = {0x8A79E915L};
        l_257 &= (safe_add_func_int16_t_s_s((safe_lshift_func_int8_t_s_s((safe_mod_func_uint8_t_u_u(((safe_div_func_uint64_t_u_u(g_178, (l_233 = g_167))) != ((l_254 , (safe_add_func_int64_t_s_s(0x4213AC7055960C23LL, 0x797FBBEEC29EF49ALL))) & g_94.f0)), l_232)), p_15)), 0x4A5FL));
    }
    return l_232;
}



static int8_t  func_22(struct S0  p_23, uint32_t  p_24)
{ 
    union U1 l_67 = {{0x72A30FB9L}};
    int64_t l_201 = 0x9A14F8910C71A7AFLL;
    int32_t l_203 = 0xE19B3A5BL;
    int64_t l_207 = 0x40526A7B97976628LL;
    int32_t l_222 = (-2L);
    int32_t l_223 = 0x2332137CL;
    int32_t l_224 = 0xD7C9B70EL;
    for (p_24 = 22; (p_24 < 18); p_24--)
    { 
        uint64_t l_46 = 0UL;
        uint32_t l_202 = 0xC698B38BL;
        l_46--;
        l_203 ^= (safe_add_func_uint16_t_u_u((g_142[0] ^= (+(((((safe_div_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u(func_56((((safe_add_func_int16_t_s_s(g_3, (((((~0xD5BB0C7FL) , (0UL & (((safe_sub_func_uint64_t_u_u(g_25.f0, g_25.f0)) > 0xF9DEAB2DL) != l_46))) & 0xE474C77A5C6A8B5FLL) & (-1L)) <= p_24))) ^ 0x8F18L) | p_23.f0), l_67, g_25.f0, p_23.f0, g_68), 7)), p_23.f0)) > l_46) < p_24) | l_201) <= 4294967291UL))), l_202));
    }
    g_3 = (safe_add_func_int16_t_s_s((l_203 = ((+l_207) , 0x84C7L)), ((((safe_sub_func_int64_t_s_s(((safe_lshift_func_int16_t_s_s((g_101 = (-3L)), (p_24 == g_25.f0))) <= l_67.f2), p_23.f0)) , l_67) , 1L) | g_178)));
    g_194[0][3][0] = (((~((safe_rshift_func_int8_t_s_u((l_224 = (safe_div_func_uint8_t_u_u(((((g_94 , (l_223 = ((g_94.f0 , ((((safe_rshift_func_uint8_t_u_s((l_222 = ((safe_div_func_int32_t_s_s((l_67.f0.f0 > (~(l_203 = (0UL <= 0xEFL)))), 0x29D5842AL)) > 0x45DD4C41L)), l_201)) == g_80) < p_24) >= p_23.f0)) <= 0xFD19F04FL))) > g_6) || g_94.f2) , p_24), 255UL))), 3)) || p_23.f0)) >= p_23.f0) >= 0xD04F73DFL);
    return p_24;
}



static uint16_t  func_56(uint16_t  p_57, union U1  p_58, uint8_t  p_59, int8_t  p_60, union U1  p_61)
{ 
    union U2 l_75 = {0x5146L};
    union U2 l_76 = {0x028BL};
    int32_t l_79 = 8L;
    uint8_t l_96 = 1UL;
    uint64_t l_116 = 5UL;
    int64_t l_166 = 1L;
    int16_t l_176[2];
    int32_t l_193 = 3L;
    int32_t l_195 = 0x23E32BD8L;
    int32_t l_196 = (-4L);
    int32_t l_197[2][3][1] = {{{0xCE15F6FDL},{5L},{0xCE15F6FDL}},{{5L},{0xCE15F6FDL},{5L}}};
    uint32_t l_198 = 0x8AAFF4E9L;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_176[i] = 0x9874L;
    if ((safe_mul_func_int16_t_s_s((safe_sub_func_int64_t_s_s(0x676DFA536CA9A47FLL, (p_58.f1 = ((safe_mod_func_int64_t_s_s((((l_76 = l_75) , g_77) , (l_76.f2 == p_61.f0.f0)), g_25.f0)) <= 0UL)))), 0x68CFL)))
    { 
        int16_t l_78 = 2L;
        g_80--;
    }
    else
    { 
        union U2 l_83[4][1][5] = {{{{0L},{0L},{0L},{0L},{0L}}},{{{0L},{0L},{0L},{0L},{0L}}},{{{0L},{0L},{0L},{0L},{0L}}},{{{0L},{0L},{0L},{0L},{0L}}}};
        const int64_t l_95 = 0xA773CE507631C048LL;
        int32_t l_100[2][3][1] = {{{3L},{3L},{3L}},{{0L},{3L},{3L}}};
        int i, j, k;
        for (g_3 = 0; (g_3 >= 0); g_3 -= 1)
        { 
            const int8_t l_98 = 0L;
            int64_t l_113[5][4] = {{0x8A686747B33B2D97LL,0L,0x8A686747B33B2D97LL,0L},{0x8A686747B33B2D97LL,0L,0x8A686747B33B2D97LL,0L},{0x8A686747B33B2D97LL,0L,0x8A686747B33B2D97LL,0L},{0x8A686747B33B2D97LL,0L,0x8A686747B33B2D97LL,0L},{0x8A686747B33B2D97LL,0L,0x8A686747B33B2D97LL,0L}};
            int32_t l_119[4] = {0x111D6B66L,0x111D6B66L,0x111D6B66L,0x111D6B66L};
            int i, j;
            for (g_80 = 0; (g_80 <= 0); g_80 += 1)
            { 
                int32_t l_97[2];
                int32_t l_99 = (-2L);
                int32_t l_129 = 1L;
                int i;
                for (i = 0; i < 2; i++)
                    l_97[i] = (-1L);
                g_101 = (l_100[0][1][0] = (l_99 = ((l_97[0] = (g_77.f1.f0 < (((safe_div_func_int32_t_s_s((safe_rshift_func_int16_t_s_u((((safe_mul_func_uint16_t_u_u(((safe_rshift_func_uint16_t_u_s((p_57 >= p_60), (safe_div_func_int32_t_s_s((g_94 , l_95), l_79)))) , g_94.f0), 0x3239L)) >= 0x008F4F80CF873A64LL) ^ l_96), p_59)), 6L)) && 1L) == 1L))) || l_98)));
                l_100[0][1][0] ^= ((l_97[1] &= (safe_rshift_func_uint8_t_u_u(g_77.f1.f0, 0))) == (g_101 = (safe_mul_func_uint8_t_u_u(0x1CL, (p_61.f2 |= (safe_add_func_uint8_t_u_u((safe_unary_minus_func_int16_t_s((safe_sub_func_uint64_t_u_u((safe_rshift_func_int8_t_s_s(l_98, 3)), (((--p_57) > (l_116 || 0xADL)) < l_113[4][3]))))), l_75.f0)))))));
                l_79 = (l_129 ^= (safe_lshift_func_uint16_t_u_u(((l_119[3] = l_97[0]) | ((safe_mod_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u(((((((0x6AL ^ (l_100[0][1][0] = (safe_sub_func_uint32_t_u_u(((safe_add_func_int8_t_s_s(((!(l_99 &= 0L)) | 0xE4FB5D94L), p_58.f1)) , g_94.f2), l_95)))) || 0x2EL) < g_77.f1.f0) , g_80) < g_77.f2) & 1UL), p_60)), p_60)) | g_68.f0.f0)), l_97[0])));
            }
            for (p_60 = 0; (p_60 <= 0); p_60 += 1)
            { 
                const int16_t l_134 = (-10L);
                if (p_61.f2)
                    break;
                g_135 = (((g_77.f1 , ((safe_sub_func_uint64_t_u_u(g_68.f2, ((((((safe_sub_func_int32_t_s_s(l_134, (-4L))) , l_119[3]) <= g_6) == 0x93C5L) > 0L) , p_58.f1))) != 0x69BDEC6600421FF5LL)) != p_61.f2) || 8UL);
            }
        }
    }
    for (g_43 = 0; (g_43 >= 27); g_43 = safe_add_func_uint32_t_u_u(g_43, 1))
    { 
        uint32_t l_139 = 4294967288UL;
        int32_t l_140 = 0x9A4BB29DL;
        int32_t l_177 = 5L;
    }
    l_198--;
    return l_75.f0;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_25.f0, "g_25.f0", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_68.f0.f0, "g_68.f0.f0", print_hash_value);
    transparent_crc(g_68.f2, "g_68.f2", print_hash_value);
    transparent_crc(g_77.f0, "g_77.f0", print_hash_value);
    transparent_crc(g_77.f1.f0, "g_77.f1.f0", print_hash_value);
    transparent_crc(g_77.f2, "g_77.f2", print_hash_value);
    transparent_crc(g_77.f3, "g_77.f3", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    transparent_crc(g_94.f0, "g_94.f0", print_hash_value);
    transparent_crc(g_94.f2, "g_94.f2", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_142[i], "g_142[i]", print_hash_value);

    }
    transparent_crc(g_167, "g_167", print_hash_value);
    transparent_crc(g_178, "g_178", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_194[i][j][k], "g_194[i][j][k]", print_hash_value);

            }
        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
