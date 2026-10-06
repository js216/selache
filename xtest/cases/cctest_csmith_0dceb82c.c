// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_0dceb82c.c --- cctest case csmith_0dceb82c (csmith seed 231651372)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xcbd7a15f */
/* @exp_ticks 0xd2d */
/* @sim_err 10.00 */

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

// Options:   -s 231651372 -o /tmp/csmith_gen_0pj0j0ct/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint16_t  f0;
};
#pragma pack(pop)

union U1 {
   int32_t  f0;
};

union U2 {
   uint16_t  f0;
};


static int32_t g_2 = 0x1F94964AL;
static int32_t g_5 = 0x04822B16L;
static int32_t g_23[2][1][5] = {{{(-10L),1L,(-9L),(-9L),1L}},{{(-10L),1L,(-9L),(-9L),1L}}};
static int32_t g_24 = 0xC2F5A260L;
static int32_t g_45[4][1] = {{0x2F33BC6CL},{0x2F33BC6CL},{0x2F33BC6CL},{0x2F33BC6CL}};
static int64_t g_47 = 0xA0585C2C102D1F73LL;
static union U2 g_48 = {0x2B29L};
static uint32_t g_62 = 7UL;
static uint32_t g_77 = 4294967295UL;
static uint32_t g_99 = 0UL;
static const union U1 g_120 = {0xDB14249AL};
static int32_t g_146 = 0x9F82EC59L;
static int32_t g_186 = 0L;
static uint16_t g_194 = 0x917AL;
static int32_t g_196[5][4] = {{0xEF624C37L,0xEF624C37L,0xEF624C37L,0xEF624C37L},{0xEF624C37L,0xEF624C37L,0xEF624C37L,0xEF624C37L},{0xEF624C37L,0xEF624C37L,0xEF624C37L,0xEF624C37L},{0xEF624C37L,0xEF624C37L,0xEF624C37L,0xEF624C37L},{0xEF624C37L,0xEF624C37L,0xEF624C37L,0xEF624C37L}};
static uint16_t g_255 = 65535UL;
static int8_t g_317 = 0x3DL;



static uint32_t  func_1(void);
static uint16_t  func_15(const uint8_t  p_16);
static int32_t  func_25(union U2  p_26, uint16_t  p_27, const struct S0  p_28, int16_t  p_29, int32_t  p_30);
static int16_t  func_35(uint8_t  p_36, int32_t  p_37, int32_t  p_38);




static uint32_t  func_1(void)
{ 
    uint8_t l_11 = 0xB0L;
    union U2 l_240 = {0xAA76L};
    int8_t l_241 = 2L;
    int32_t l_244 = 1L;
    int16_t l_245 = 0xF47BL;
    uint32_t l_251[2];
    int64_t l_289 = 1L;
    int32_t l_294 = (-3L);
    int32_t l_295[4][3][4] = {{{(-5L),(-5L),0xF6A1A75BL,0L},{0L,0xB2D08710L,3L,0x9576B83EL},{3L,0x9576B83EL,(-1L),3L}},{{(-1L),3L,0x6022EB11L,3L},{3L,0xCCF7767CL,9L,0xB2D08710L},{0xF6A1A75BL,(-1L),(-8L),9L}},{{0x091D02A6L,(-2L),0L,3L},{0x091D02A6L,(-8L),(-8L),0x091D02A6L},{0xF6A1A75BL,3L,9L,(-8L)}},{{3L,(-2L),0x6022EB11L,0xB2D08710L},{(-1L),0xF6A1A75BL,(-8L),0xB2D08710L},{0x19AC70E9L,(-2L),0x19AC70E9L,(-8L)}}};
    int32_t l_297[3][2][2];
    uint32_t l_323[5][5][5] = {{{4294967291UL,0UL,4294967295UL,4294967295UL,4294967286UL},{4294967295UL,0x71A2D92CL,1UL,4294967287UL,0x8D20E8FBL},{1UL,4294967295UL,0x4E34E2CBL,4294967291UL,0x54811601L},{0x8D20E8FBL,0x461C5FAEL,0x71A2D92CL,0UL,0x087CFA90L},{4294967295UL,0xA5246AA7L,0x087CFA90L,0xB1732CC2L,0x62E1F7FCL}},{{5UL,0x0326E57CL,4294967291UL,0xCCFDFDA9L,4294967291UL},{5UL,0x4BBA67F9L,0x95540A51L,4294967295UL,4294967291UL},{4294967295UL,0xCFC9B87DL,4294967287UL,0xF09FE071L,4294967287UL},{0x8D20E8FBL,0x8D20E8FBL,0x8FD81521L,0x087CFA90L,0xCEDEFB31L},{1UL,4294967295UL,1UL,0x8FD81521L,1UL}},{{4294967295UL,4294967295UL,0x4BBA67F9L,0x62E1F7FCL,0xCFC9B87DL},{4294967291UL,4294967295UL,4294967295UL,0x461C5FAEL,4294967295UL},{0xCCFDFDA9L,0x8D20E8FBL,0x461C5FAEL,0x71A2D92CL,0UL},{0x54811601L,0xCFC9B87DL,5UL,0x95540A51L,0xFA0411A2L},{0x72A85B3EL,0x4BBA67F9L,0x5E92AE67L,1UL,0x4E34E2CBL}},{{0x1B7C7B12L,0x0326E57CL,0x5E92AE67L,4294967295UL,0xCCFDFDA9L},{0x1AFCBC47L,0xA5246AA7L,5UL,0x1B7C7B12L,0xA2C0140FL},{0xA5246AA7L,0x461C5FAEL,0x461C5FAEL,0xA5246AA7L,1UL},{4294967295UL,4294967295UL,4294967295UL,1UL,5UL},{4294967291UL,0x71A2D92CL,0x4BBA67F9L,0UL,0xF09FE071L}},{{0xCEDEFB31L,0UL,1UL,1UL,4294967287UL},{4294967286UL,4294967287UL,0x8FD81521L,0xA5246AA7L,0x95540A51L},{0xF09FE071L,4294967286UL,4294967287UL,0x1B7C7B12L,4294967295UL},{0xB1732CC2L,4294967291UL,0x95540A51L,4294967295UL,0x43580E5CL},{0x4E34E2CBL,4294967295UL,4294967291UL,1UL,0x43580E5CL}}};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_251[i] = 0UL;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
                l_297[i][j][k] = 1L;
        }
    }
    for (g_2 = 0; (g_2 == 29); g_2++)
    { 
        uint32_t l_10 = 0x4AD37400L;
        for (g_5 = 0; (g_5 > (-10)); g_5 = safe_sub_func_uint8_t_u_u(g_5, 4))
        { 
            uint64_t l_21 = 0x3D3B0CF5AA05D762LL;
            if (((safe_sub_func_int64_t_s_s(g_5, g_5)) || (l_10 ^= 1L)))
            { 
                l_11++;
                if (g_2)
                    continue;
            }
            else
            { 
                uint8_t l_14[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_14[i] = 0x29L;
                l_14[0] = (l_10 | g_2);
                g_45[0][0] = (((g_5 ^ func_15(((safe_sub_func_int32_t_s_s(g_5, l_10)) , (safe_lshift_func_uint16_t_u_s((l_10 , 0x3718L), l_21))))) || l_11) , 1L);
                if (g_62)
                    continue;
            }
            g_23[1][0][2] = ((l_241 = (safe_mod_func_int8_t_s_s(((g_48 = l_240) , l_21), 255UL))) ^ (safe_rshift_func_uint16_t_u_s((0x0C2B2746C75788D5LL <= l_10), g_2)));
        }
        g_45[2][0] = (((g_194 <= (((((l_244 = (g_62 = g_24)) <= ((0x61824737F3D353F1LL & 0UL) & g_186)) , l_10) , l_244) < l_245)) & g_194) , g_146);
        if (g_120.f0)
            goto lbl_246;
    }
lbl_246:
    l_244 = g_5;
    for (g_186 = 0; (g_186 <= 3); g_186 += 1)
    { 
        int64_t l_252 = 0xA808484B6C8C4D48LL;
        int32_t l_254 = (-1L);
        int16_t l_296 = 0xAA3EL;
        int32_t l_299 = (-7L);
        int32_t l_304 = 0xA71FD06FL;
        int32_t l_305 = 2L;
        uint64_t l_307[2];
        uint8_t l_328 = 3UL;
        int i;
        for (i = 0; i < 2; i++)
            l_307[i] = 0x56006E27D55617BBLL;
        g_45[0][0] = (9UL <= (g_48.f0 = (safe_add_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u(l_251[0], g_23[1][0][1])) > ((l_244 = (l_252 >= g_45[3][0])) < g_24)), 0x55L))));
        if ((~l_240.f0))
        { 
            uint16_t l_258 = 65531UL;
            for (g_62 = 0; (g_62 <= 3); g_62 += 1)
            { 
                --g_255;
            }
            for (l_254 = 0; (l_254 <= 3); l_254 += 1)
            { 
                int i, j;
                return g_196[(g_186 + 1)][g_186];
            }
            for (g_24 = 3; (g_24 >= 0); g_24 -= 1)
            { 
                l_258++;
            }
        }
        else
        { 
            uint16_t l_261 = 0xF46BL;
            uint16_t l_282[3];
            int32_t l_291 = 0xAABCAB29L;
            int32_t l_293 = 0x52471F1DL;
            int32_t l_300 = 0x99C83E0CL;
            int32_t l_301 = 0x207C1DD5L;
            int32_t l_302 = 0xF4418AE1L;
            int32_t l_303 = 1L;
            int32_t l_306 = (-1L);
            int i;
            for (i = 0; i < 3; i++)
                l_282[i] = 0UL;
            if (l_261)
            { 
                return l_254;
            }
            else
            { 
                uint64_t l_268 = 0x32C47CAE2238FF03LL;
                union U2 l_281 = {0x7628L};
                int32_t l_290 = 1L;
                g_5 = (g_45[0][0] = ((safe_lshift_func_uint8_t_u_u(g_2, 1)) & (safe_div_func_int32_t_s_s((((g_47 ^= l_252) & (safe_div_func_uint32_t_u_u(((g_24 < 1L) == l_268), 0x3B4BD51CL))) == l_252), l_254))));
                g_45[0][0] = (255UL ^ ((safe_mod_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_s((safe_div_func_int32_t_s_s((g_24 = (g_23[1][0][2] = ((safe_mul_func_int8_t_s_s((g_5 | (safe_lshift_func_int16_t_s_u(l_244, 0))), (safe_sub_func_int64_t_s_s(((l_240 = l_281) , (-1L)), 0x90EEBE92DA7043D3LL)))) ^ l_241))), g_48.f0)), 3)) ^ g_99), l_282[2])) | g_196[0][0]));
                g_146 = ((safe_unary_minus_func_int32_t_s((g_23[1][0][2] = (((+(safe_lshift_func_int16_t_s_s(4L, (safe_add_func_int32_t_s_s(((l_289 = l_282[2]) <= l_281.f0), ((-1L) | l_290)))))) , g_23[1][0][1]) && 0xBCL)))) ^ 0x8DE44F44L);
            }
            for (g_99 = 0; (g_99 <= 0); g_99 += 1)
            { 
                int32_t l_292 = 0xAC4D622DL;
                int32_t l_298[3][2];
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_298[i][j] = (-1L);
                }
                l_307[0]++;
                g_24 = g_196[(g_186 + 1)][(g_99 + 1)];
            }
            g_23[1][0][2] ^= (~((l_295[3][2][0] ^= ((safe_add_func_int16_t_s_s(((((((safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u(g_186, 4)), ((((l_305 & ((g_317 = g_5) <= (l_303 = (((((~(safe_add_func_int16_t_s_s((((safe_rshift_func_int8_t_s_s(g_196[0][0], 3)) & l_245) != 0xEC63CFDD35DFBDC0LL), g_2))) , l_245) != g_62) == l_296) || l_254)))) >= 4L) > g_186) >= g_196[4][2]))) ^ l_282[2]) & l_323[0][0][2]) >= g_255) && 18446744073709551615UL) | l_302), l_304)) , g_146)) , l_306));
        }
        for (g_99 = 0; (g_99 <= 3); g_99 += 1)
        { 
            int32_t l_324[2][2] = {{0L,0L},{0L,0L}};
            int32_t l_326 = 0x51E7DD59L;
            int i, j;
            for (l_254 = 3; (l_254 >= 0); l_254 -= 1)
            { 
                int16_t l_325 = 0L;
                int32_t l_327 = 0x18A1D33FL;
                --l_328;
                if (l_296)
                    goto lbl_246;
            }
            return g_196[g_99][g_186];
        }
    }
    return l_251[0];
}



static uint16_t  func_15(const uint8_t  p_16)
{ 
    uint16_t l_22[2][3] = {{0xD967L,0xD967L,65535UL},{0xD967L,0xD967L,65535UL}};
    int32_t l_80 = 0L;
    int32_t l_81 = 0xD7856BCCL;
    int32_t l_82 = (-1L);
    int32_t l_83 = 0x1BF70E0EL;
    int32_t l_84 = 0x7FA172C1L;
    uint8_t l_85 = 253UL;
    struct S0 l_106[2] = {{0UL},{0UL}};
    uint16_t l_121 = 1UL;
    uint32_t l_126 = 0x39D249FFL;
    uint16_t l_159 = 0xCCA3L;
    int32_t l_202[1];
    int8_t l_203 = 0x1EL;
    union U1 l_214 = {-3L};
    uint32_t l_235 = 0UL;
    int i, j;
    for (i = 0; i < 1; i++)
        l_202[i] = 0x706CFD44L;
    for (g_23[1][0][2] = 1; (g_23[1][0][2] >= 0); g_23[1][0][2] -= 1)
    { 
        const struct S0 l_49 = {6UL};
        for (g_24 = 1; (g_24 >= 0); g_24 -= 1)
        { 
            int i, j;
            if (l_22[g_23[1][0][2]][(g_24 + 1)])
                break;
        }
        if (g_5)
            break;
        for (g_24 = 1; (g_24 >= 0); g_24 -= 1)
        { 
            uint32_t l_78 = 18446744073709551615UL;
            if (func_25(((g_47 = ((safe_add_func_int16_t_s_s(0x1058L, (safe_rshift_func_uint16_t_u_s(0xAF1EL, 12)))) | func_35(p_16, (g_5 < p_16), p_16))) , g_48), g_5, l_49, l_49.f0, l_22[0][0]))
            { 
                int8_t l_76[3][1];
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_76[i][j] = 0L;
                }
                l_78 ^= (((safe_mul_func_uint8_t_u_u((safe_sub_func_uint32_t_u_u(0xFA8BF40FL, 0UL)), (safe_rshift_func_int8_t_s_s((l_76[1][0] && ((g_77 ^= 249UL) & l_49.f0)), 7)))) >= 0xD4L) && g_23[1][0][2]);
            }
            else
            { 
                uint16_t l_79 = 0x6DE1L;
                l_79 = l_49.f0;
                if (l_49.f0)
                    continue;
            }
        }
        for (g_47 = 0; (g_47 <= 1); g_47 += 1)
        { 
            if (l_49.f0)
                break;
        }
    }
    l_85--;
    if ((safe_lshift_func_uint16_t_u_u((l_84 = 0x25DFL), 15)))
    { 
        uint64_t l_92 = 0x9D87571715C7436FLL;
        int32_t l_140 = (-1L);
        uint32_t l_145 = 18446744073709551614UL;
        int32_t l_157[2];
        int i;
        for (i = 0; i < 2; i++)
            l_157[i] = 0L;
        for (l_82 = 0; (l_82 != 21); l_82 = safe_add_func_uint16_t_u_u(l_82, 3))
        { 
            for (g_48.f0 = 0; (g_48.f0 <= 1); g_48.f0 += 1)
            { 
                int i, j;
                l_84 = l_22[g_48.f0][(g_48.f0 + 1)];
                l_81 = g_62;
                ++l_92;
            }
        }
        if ((safe_mul_func_uint16_t_u_u(65535UL, (((safe_add_func_uint8_t_u_u(((g_99 = g_23[0][0][4]) == 7L), (safe_add_func_uint32_t_u_u(((safe_mul_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u(((l_106[0] , p_16) | 9UL), 6)), 65535UL)) ^ 0x70L), l_92)))) , g_45[0][0]) ^ g_23[1][0][2]))))
        { 
            uint16_t l_113 = 6UL;
            if ((safe_div_func_int32_t_s_s((((((safe_div_func_uint32_t_u_u((safe_div_func_int32_t_s_s(l_113, ((((l_81 |= (g_48.f0 = (((safe_rshift_func_int16_t_s_s((l_92 | ((safe_lshift_func_int8_t_s_s(((l_82 = (((safe_mod_func_uint16_t_u_u((g_120 , 1UL), p_16)) & g_45[1][0]) <= l_113)) ^ g_23[1][0][2]), p_16)) , g_45[3][0])), l_113)) <= (-3L)) ^ 0xA87E6343A15A7CFDLL))) > 0xD749L) & 65530UL) & 0xE4B99A09347D9254LL))), g_45[0][0])) , l_84) | p_16) , l_83) | l_113), l_121)))
            { 
                uint8_t l_125 = 0x54L;
                l_82 = (((~((-2L) == ((g_62 > ((safe_sub_func_uint32_t_u_u((p_16 , g_62), g_23[1][0][2])) < 0x9201L)) != (-1L)))) & l_125) <= l_126);
            }
            else
            { 
                g_24 = (safe_unary_minus_func_int8_t_s(9L));
            }
        }
        else
        { 
            int32_t l_138 = 0xEB367289L;
            int32_t l_139[4] = {0xB91146B1L,0xB91146B1L,0xB91146B1L,0xB91146B1L};
            int i;
            g_23[1][0][2] = (g_24 = ((safe_mod_func_int32_t_s_s((l_139[2] = ((safe_lshift_func_int8_t_s_s((((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(g_77, (l_138 = (safe_add_func_uint16_t_u_u(p_16, (l_80 = ((0xC0CEL && l_81) > 0xBE412C475536986BLL))))))), (-1L))) & g_2) < 0xAC6D51E7L), g_23[1][0][2])) && g_5)), l_106[0].f0)) >= l_84));
            l_140 |= 0x64000681L;
        }
        g_24 = (((l_81 = g_24) , 0L) | (safe_mul_func_int8_t_s_s((safe_mul_func_int16_t_s_s((l_140 = (g_146 &= l_145)), (safe_mul_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((safe_div_func_uint64_t_u_u((((l_157[0] &= (l_83 = (safe_sub_func_int8_t_s_s(0xF3L, p_16)))) && p_16) <= 255UL), p_16)), p_16)), 4)), 0x72L)))), g_23[1][0][2])));
    }
    else
    { 
        uint32_t l_158[2][3] = {{8UL,8UL,0x7A2EF536L},{8UL,8UL,0x7A2EF536L}};
        int32_t l_185 = (-9L);
        uint16_t l_195 = 1UL;
        int32_t l_199 = 0x3C0A783FL;
        int32_t l_200 = 0x2935077AL;
        int32_t l_201[2];
        int8_t l_205 = 0x52L;
        uint8_t l_207 = 0x6AL;
        int i, j;
        for (i = 0; i < 2; i++)
            l_201[i] = 0xFCFD5121L;
        if (l_158[1][2])
        { 
            int16_t l_174 = 0xBD4CL;
            int32_t l_179 = 0x4784E495L;
            int32_t l_187 = 0x62B2D3F7L;
            if (l_159)
            { 
                int8_t l_173[5][2] = {{0x30L,0x30L},{0xD5L,0x30L},{0x30L,0xD5L},{0x30L,0x30L},{0x3FL,0xD5L}};
                int32_t l_188 = 0x33A2A3A7L;
                uint64_t l_189 = 0xCAF5ADCE77D40400LL;
                int32_t l_197 = 0xE64536ACL;
                int32_t l_198 = 0x66317852L;
                int32_t l_204 = (-9L);
                int32_t l_206 = 1L;
                int i, j;
                l_174 = (safe_mul_func_int8_t_s_s((safe_rshift_func_int16_t_s_s((+g_24), ((safe_mul_func_uint8_t_u_u(l_81, 0xBEL)) == (safe_div_func_uint32_t_u_u((safe_mod_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_u(g_120.f0, 3)), l_173[4][0])), g_47))))), p_16));
                l_188 &= (safe_lshift_func_int16_t_s_u(0xBAC3L, ((g_196[0][0] = (((safe_mul_func_int16_t_s_s(((l_179 = g_146) && ((!(safe_add_func_int64_t_s_s((safe_lshift_func_int8_t_s_s(l_174, ((((l_189--) ^ ((((((g_194 = (((safe_add_func_uint32_t_u_u(((p_16 && 255UL) != g_23[0][0][2]), l_185)) < l_173[4][0]) == p_16)) == g_186) != g_186) <= l_174) > g_5) > 0x9883L)) && (-1L)) != 0xF9920B58L))), g_24))) >= 2L)), l_195)) ^ 0x5E489776L) || 0xE1L)) <= l_187)));
                l_207--;
            }
            else
            { 
                uint16_t l_215 = 0xBA6CL;
                g_45[0][0] = (safe_mul_func_uint8_t_u_u((p_16 >= 0L), ((((safe_add_func_uint32_t_u_u((g_77 = g_2), (l_214 , g_24))) , g_23[1][0][2]) > l_215) != l_85)));
            }
        }
        else
        { 
            int16_t l_218 = 0x8DBCL;
            if ((safe_rshift_func_uint8_t_u_u((l_81 &= ((g_48.f0 = 0x54D3L) ^ l_202[0])), ((0x77158421D5CA3CFALL > 18446744073709551615UL) || g_23[1][0][0]))))
            { 
                uint16_t l_219 = 0xE6B1L;
                --l_219;
            }
            else
            { 
                uint32_t l_224 = 4294967289UL;
                int32_t l_225 = 0L;
                l_201[0] = 0L;
                l_225 = (safe_mul_func_uint16_t_u_u((p_16 | (g_186 || (l_224 <= ((p_16 < l_224) || g_196[0][1])))), g_23[1][0][2]));
            }
        }
        for (l_195 = 15; (l_195 >= 46); l_195++)
        { 
            uint64_t l_228 = 0x827AFF6EFAB75667LL;
            int32_t l_236[1];
            int32_t l_237[3][5][4] = {{{0x039EE50CL,(-9L),0x073866EEL,0x039EE50CL},{0L,0x6AD940D4L,0L,0x073866EEL},{0xFF88FC33L,0x6AD940D4L,1L,0x039EE50CL},{0x6AD940D4L,(-9L),(-9L),0x6AD940D4L},{0L,0x039EE50CL,(-9L),0x073866EEL}},{{0x6AD940D4L,0xFF88FC33L,1L,0xFF88FC33L},{0xFF88FC33L,(-9L),0L,0xFF88FC33L},{0L,0xFF88FC33L,0x073866EEL,0x073866EEL},{0x039EE50CL,0x039EE50CL,1L,0x6AD940D4L},{0x039EE50CL,(-9L),0x073866EEL,0x039EE50CL}},{{0L,0x6AD940D4L,0L,0x073866EEL},{0xFF88FC33L,0x6AD940D4L,1L,0x039EE50CL},{0x6AD940D4L,(-9L),(-9L),0x6AD940D4L},{0L,0x039EE50CL,(-9L),0x073866EEL},{0x6AD940D4L,0xFF88FC33L,1L,0xFF88FC33L}}};
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_236[i] = 0x79C38A45L;
            g_45[3][0] = p_16;
            ++l_228;
            l_237[1][2][0] = (safe_div_func_uint32_t_u_u(1UL, ((((l_236[0] ^= (safe_add_func_int16_t_s_s(((l_106[0].f0 >= (l_235 == p_16)) == l_203), p_16))) < l_201[0]) > g_99) && g_146)));
        }
    }
    return g_146;
}



static int32_t  func_25(union U2  p_26, uint16_t  p_27, const struct S0  p_28, int16_t  p_29, int32_t  p_30)
{ 
    int32_t l_56 = 0x1EA52FA5L;
    int32_t l_57 = (-9L);
    l_57 |= ((((safe_div_func_int32_t_s_s(((((safe_add_func_int16_t_s_s(p_29, 0L)) != (0xF90942075D7B1ECBLL | (safe_add_func_int8_t_s_s(l_56, g_23[0][0][2])))) == g_5) ^ 6L), 0x2FFABE4BL)) < g_45[1][0]) && g_2) == 0x2CA01DC0BF288841LL);
    for (p_30 = 21; (p_30 != (-9)); p_30 = safe_sub_func_uint16_t_u_u(p_30, 3))
    { 
        int32_t l_69[2];
        int i;
        for (i = 0; i < 2; i++)
            l_69[i] = 0x2F19166CL;
        l_57 = ((g_24 | (0x3DEF573153ED870BLL <= ((g_5 , p_27) , p_27))) | 4UL);
        if (l_56)
            break;
        l_56 = (safe_add_func_uint64_t_u_u(p_27, (0x659E808EL != (((((--g_62) , (l_57 = ((g_45[0][0] , (safe_mod_func_uint32_t_u_u((((safe_rshift_func_int16_t_s_s(9L, g_23[1][0][2])) && g_48.f0) && p_29), l_69[0]))) , g_24))) ^ g_5) != 2UL) == p_26.f0))));
    }
    return p_26.f0;
}



static int16_t  func_35(uint8_t  p_36, int32_t  p_37, int32_t  p_38)
{ 
    int64_t l_46 = (-1L);
    if ((safe_lshift_func_int8_t_s_s(g_23[1][0][2], 5)))
    { 
        union U1 l_43[3][5][3] = {{{{0x5CF455DBL},{0x5CF455DBL},{1L}},{{0x87C2657AL},{1L},{1L}},{{1L},{1L},{0x72BE76DCL}},{{0x87C2657AL},{1L},{0x87C2657AL}},{{0x5CF455DBL},{1L},{0x72BE76DCL}}},{{{0x5CF455DBL},{0x5CF455DBL},{1L}},{{0x87C2657AL},{1L},{1L}},{{1L},{1L},{0x72BE76DCL}},{{0x87C2657AL},{1L},{0x87C2657AL}},{{0x5CF455DBL},{1L},{0x72BE76DCL}}},{{{0x5CF455DBL},{0x5CF455DBL},{1L}},{{0x87C2657AL},{1L},{1L}},{{1L},{1L},{0x72BE76DCL}},{{0x87C2657AL},{1L},{0x87C2657AL}},{{0x5CF455DBL},{1L},{0x72BE76DCL}}}};
        int i, j, k;
        p_37 |= (safe_add_func_uint64_t_u_u((((p_36 == p_36) | (l_43[1][3][1] , 0x249E3C8D3FD90538LL)) , 0xEA626AECE01153AALL), (-5L)));
    }
    else
    { 
        uint64_t l_44[3];
        int i;
        for (i = 0; i < 3; i++)
            l_44[i] = 18446744073709551609UL;
        g_45[0][0] = l_44[1];
    }
    return l_46;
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
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_23[i][j][k], "g_23[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_24, "g_24", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_45[i][j], "g_45[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_48.f0, "g_48.f0", print_hash_value);
    transparent_crc(g_62, "g_62", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_120.f0, "g_120.f0", print_hash_value);
    transparent_crc(g_146, "g_146", print_hash_value);
    transparent_crc(g_186, "g_186", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_196[i][j], "g_196[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_255, "g_255", print_hash_value);
    transparent_crc(g_317, "g_317", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
