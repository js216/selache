// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_3434b062.c --- cctest case csmith_3434b062 (csmith seed 875868258)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8baff2c0 */
/* @exp_ticks 0x321c0 */
/* @sim_err 120521 */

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

// Options:   -s 875868258 -o /tmp/csmith_gen_cnhnpzgr/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
   const int32_t  f1;
   uint16_t  f2;
   int8_t  f3;
};

union U1 {
   uint64_t  f0;
   int32_t  f1;
};


static int8_t g_2[3] = {0x15L,0x15L,0x15L};
static int32_t g_3 = 0xC3AD3B31L;
static int32_t g_4[3][2][5] = {{{9L,8L,9L,0xD058A835L,0xD058A835L},{(-7L),0x8C7B5C6EL,(-7L),(-10L),(-10L)}},{{9L,8L,9L,0xD058A835L,0xD058A835L},{(-7L),0x8C7B5C6EL,(-7L),(-10L),(-10L)}},{{9L,8L,9L,0xD058A835L,0xD058A835L},{(-7L),0x8C7B5C6EL,(-7L),(-10L),(-10L)}}};
static int32_t g_5 = 0x8D19C921L;
static uint8_t g_14 = 0x4AL;
static int32_t g_16 = 0x8787D636L;
static uint32_t g_41 = 4UL;
static int32_t g_42 = 0x695EF2B5L;
static int32_t g_48 = (-9L);
static uint8_t g_72 = 255UL;
static uint32_t g_103 = 0x1927A6A8L;
static int16_t g_132 = 7L;
static uint32_t g_156 = 0x5518D9D7L;
static uint32_t g_157 = 0xDFA604D7L;
static uint16_t g_181[1] = {0UL};
static int64_t g_208[3][1][1] = {{{0L}},{{0L}},{{0L}}};
static int32_t g_232[2][1] = {{1L},{1L}};
static int64_t g_327 = 0xBF0B190B9EC8A6BBLL;
static uint64_t g_328 = 18446744073709551615UL;
static union U1 g_352 = {0xF78C9523C5797225LL};



static uint8_t  func_1(void);
static union U1  func_6(uint8_t  p_7);
static uint8_t  func_8(const int16_t  p_9, const int32_t  p_10, const int32_t  p_11, uint32_t  p_12);
static struct S0  func_43(int8_t  p_44, uint16_t  p_45);




static uint8_t  func_1(void)
{ 
    uint8_t l_15 = 0x79L;
    for (g_3 = 0; (g_3 <= 2); g_3 += 1)
    { 
        int64_t l_13 = (-10L);
        int32_t l_22 = 0x1D4595A2L;
        for (g_4[0][0][4] = 0; (g_4[0][0][4] <= 2); g_4[0][0][4] += 1)
        { 
            int64_t l_21 = 0x03B15A8DF0442E11LL;
            for (g_5 = 2; (g_5 >= 0); g_5 -= 1)
            { 
                int32_t l_368 = 0x99A5114CL;
                int i;
                l_368 ^= (func_6(func_8((g_14 = (l_13 = g_2[g_3])), (((g_16 = (0x40L != l_15)) , (safe_rshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u((((l_21 & l_22) >= l_22) > g_4[0][0][0]), g_4[0][0][4])), 4))) , g_4[0][0][4]), g_2[2], l_15)) , 0xC328541EL);
            }
            for (g_328 = 0; (g_328 <= 2); g_328 += 1)
            { 
                int32_t l_386 = 7L;
                int16_t l_387 = 0x047BL;
                int i;
                g_232[1][0] = ((g_2[g_3] = (~(safe_sub_func_int8_t_s_s(g_2[g_4[0][0][4]], ((safe_add_func_int64_t_s_s((l_15 < (((((safe_mod_func_int64_t_s_s((safe_div_func_uint8_t_u_u(((g_232[1][0] & (((safe_rshift_func_uint16_t_u_u((safe_div_func_uint32_t_u_u((safe_mul_func_int8_t_s_s((safe_mul_func_int8_t_s_s(g_132, l_21)), l_386)), l_21)), 10)) != l_386) ^ g_208[1][0][0])) , 4UL), g_2[g_4[0][0][4]])), l_22)) > g_41) <= l_387) ^ 0x84FCL) > g_16)), g_208[1][0][0])) > 1L))))) > 0x18L);
                l_22 = ((g_157 >= l_13) && g_72);
            }
        }
    }
    for (g_352.f1 = 26; (g_352.f1 > (-23)); g_352.f1 = safe_sub_func_int16_t_s_s(g_352.f1, 2))
    { 
        return g_48;
    }
    return g_157;
}



static union U1  func_6(uint8_t  p_7)
{ 
    uint32_t l_283 = 0UL;
    union U1 l_284[5][5][4] = {{{{1UL},{0x93B319A55D285D87LL},{0x2DA2A86C6973A35DLL},{0x93B319A55D285D87LL}},{{1UL},{0x8402E813D55CEC35LL},{0x2DA2A86C6973A35DLL},{0x8402E813D55CEC35LL}},{{1UL},{0x93B319A55D285D87LL},{0x2DA2A86C6973A35DLL},{0x93B319A55D285D87LL}},{{1UL},{0x8402E813D55CEC35LL},{0x2DA2A86C6973A35DLL},{0x8402E813D55CEC35LL}},{{1UL},{0x93B319A55D285D87LL},{0x2DA2A86C6973A35DLL},{0x93B319A55D285D87LL}}},{{{1UL},{0x8402E813D55CEC35LL},{0x2DA2A86C6973A35DLL},{0x8402E813D55CEC35LL}},{{1UL},{0x93B319A55D285D87LL},{0x2DA2A86C6973A35DLL},{0x93B319A55D285D87LL}},{{1UL},{0x8402E813D55CEC35LL},{0x2DA2A86C6973A35DLL},{0x8402E813D55CEC35LL}},{{1UL},{0x93B319A55D285D87LL},{0x2DA2A86C6973A35DLL},{0x93B319A55D285D87LL}},{{1UL},{0x8402E813D55CEC35LL},{0x2DA2A86C6973A35DLL},{0x8402E813D55CEC35LL}}},{{{1UL},{0x93B319A55D285D87LL},{0x2DA2A86C6973A35DLL},{0x93B319A55D285D87LL}},{{1UL},{0x8402E813D55CEC35LL},{0x2DA2A86C6973A35DLL},{0x8402E813D55CEC35LL}},{{1UL},{0x93B319A55D285D87LL},{0x2DA2A86C6973A35DLL},{0x93B319A55D285D87LL}},{{1UL},{0x8402E813D55CEC35LL},{0x2DA2A86C6973A35DLL},{0x8402E813D55CEC35LL}},{{1UL},{0x93B319A55D285D87LL},{0x2DA2A86C6973A35DLL},{0x93B319A55D285D87LL}}},{{{1UL},{0x8402E813D55CEC35LL},{0x2DA2A86C6973A35DLL},{0x8402E813D55CEC35LL}},{{1UL},{0x93B319A55D285D87LL},{0x2DA2A86C6973A35DLL},{0x93B319A55D285D87LL}},{{1UL},{0x8402E813D55CEC35LL},{0x2DA2A86C6973A35DLL},{0x8402E813D55CEC35LL}},{{1UL},{0x93B319A55D285D87LL},{0x2DA2A86C6973A35DLL},{0x93B319A55D285D87LL}},{{1UL},{0x8402E813D55CEC35LL},{0x2DA2A86C6973A35DLL},{0x8402E813D55CEC35LL}}},{{{1UL},{0x93B319A55D285D87LL},{0x2DA2A86C6973A35DLL},{0x93B319A55D285D87LL}},{{1UL},{0x8402E813D55CEC35LL},{0x2DA2A86C6973A35DLL},{0x8402E813D55CEC35LL}},{{1UL},{0x93B319A55D285D87LL},{0x2DA2A86C6973A35DLL},{0x93B319A55D285D87LL}},{{1UL},{0x8402E813D55CEC35LL},{0x2DA2A86C6973A35DLL},{0x8402E813D55CEC35LL}},{{1UL},{0x93B319A55D285D87LL},{0x2DA2A86C6973A35DLL},{0x93B319A55D285D87LL}}}};
    int16_t l_285[4][3][5] = {{{0L,0L,0L,0L,0L},{0x1168L,0x1168L,0x1168L,0x1168L,0x1168L},{0L,0L,0L,0L,0L}},{{0x1168L,0x1168L,0x1168L,0x1168L,0x1168L},{0L,0L,0L,0L,0L},{0x1168L,0x1168L,0x1168L,0x1168L,0x1168L}},{{0L,0L,0L,0L,0L},{0x1168L,0x1168L,0x1168L,0x1168L,0x1168L},{0L,0L,0L,0L,0L}},{{0x1168L,0x1168L,0x1168L,0x1168L,0x1168L},{0L,0L,0L,0L,0L},{0x1168L,0x1168L,0x1168L,0x1168L,0x1168L}}};
    int32_t l_294 = (-3L);
    int32_t l_329 = (-5L);
    int i, j, k;
    if ((safe_mul_func_int8_t_s_s((((safe_lshift_func_int16_t_s_u(((safe_add_func_int64_t_s_s((p_7 != l_283), ((l_284[3][4][2] , (g_181[0] = 0xACADL)) ^ 65535UL))) , l_285[2][1][4]), l_283)) < g_72) && g_156), p_7)))
    { 
        int16_t l_304 = 0L;
        int32_t l_349 = (-1L);
        for (g_72 = 0; g_72 < 1; g_72 += 1)
        {
            g_181[g_72] = 1UL;
        }
        for (g_103 = 9; (g_103 > 19); g_103 = safe_add_func_uint32_t_u_u(g_103, 3))
        { 
            uint32_t l_301 = 18446744073709551613UL;
            int32_t l_305 = (-1L);
            for (g_132 = 0; (g_132 < (-4)); g_132 = safe_sub_func_uint32_t_u_u(g_132, 1))
            { 
                g_48 ^= (safe_rshift_func_int8_t_s_u(p_7, 3));
            }
            if (((-2L) < (0x15D8F7BE22745AFFLL > ((l_294 = g_232[1][0]) != (safe_rshift_func_int8_t_s_s((1L & p_7), 7))))))
            { 
                uint16_t l_302 = 65533UL;
                l_294 = (safe_sub_func_uint8_t_u_u(((safe_rshift_func_int16_t_s_u(g_132, 11)) || p_7), (l_302 = l_301)));
            }
            else
            { 
                int64_t l_303 = 0xD5ED8C95F244529BLL;
                l_305 = (l_304 = l_303);
                l_305 = (((0xBEC0B0B6E22C6D3FLL || ((safe_sub_func_uint16_t_u_u(0x4357L, (0L > (g_14 = ((safe_lshift_func_uint8_t_u_s((l_303 , 0x04L), 2)) , g_3))))) >= g_72)) >= l_294) , l_304);
            }
        }
        if ((l_304 != 0x5276L))
        { 
            union U1 l_310[5] = {{0x98F2DC3F20322CA6LL},{0x98F2DC3F20322CA6LL},{0x98F2DC3F20322CA6LL},{0x98F2DC3F20322CA6LL},{0x98F2DC3F20322CA6LL}};
            int i;
            return l_310[4];
        }
        else
        { 
            int16_t l_315 = 0L;
            int32_t l_330 = (-1L);
            uint64_t l_347 = 0xF6D6110CAE837760LL;
            union U1 l_351 = {9UL};
lbl_354:
            l_315 = (safe_rshift_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u(((0x0DL & ((l_304 == g_181[0]) , ((l_284[0][4][2] = (g_41 , l_284[3][4][2])) , 0x26L))) != 0xAE8CL), g_181[0])), l_304));
lbl_355:
            for (l_294 = 0; (l_294 <= 2); l_294 += 1)
            { 
                int i;
                l_330 = (safe_sub_func_uint8_t_u_u(((safe_div_func_uint64_t_u_u(g_2[l_294], (((~(l_329 = (safe_div_func_uint64_t_u_u((((safe_add_func_int8_t_s_s(g_156, g_2[0])) && (g_328 = ((safe_lshift_func_uint16_t_u_u(((g_327 = 1UL) , p_7), p_7)) ^ 0UL))) & 0x126BL), g_232[1][0])))) >= g_14) , g_181[0]))) < g_232[1][0]), l_315));
            }
            for (g_327 = 3; (g_327 >= 11); ++g_327)
            { 
                uint64_t l_348[4][5][4] = {{{1UL,0xE7D111132A12DA6DLL,0x1D2B577D9377EC1DLL,0xE7D111132A12DA6DLL},{18446744073709551612UL,0x3ABC236062C3B10FLL,0UL,0xA2B01615A0E331D9LL},{0UL,0xA49ADE88CFFDCCC4LL,1UL,0x350B06B825B64AA4LL},{0xA60AADBF9C21C5B7LL,18446744073709551607UL,0x350B06B825B64AA4LL,0UL},{0xA60AADBF9C21C5B7LL,0x116205D5419DCD39LL,1UL,1UL}},{{0UL,0UL,0UL,1UL},{18446744073709551612UL,0UL,0x1D2B577D9377EC1DLL,0x3ABC236062C3B10FLL},{1UL,0UL,0xDFC2EF96565B5AFALL,0x1D2B577D9377EC1DLL},{0x1D2B577D9377EC1DLL,18446744073709551615UL,0x1D2B577D9377EC1DLL,0xA2B01615A0E331D9LL},{18446744073709551615UL,18446744073709551607UL,18446744073709551615UL,0x116205D5419DCD39LL}},{{0xA49ADE88CFFDCCC4LL,0x1D2B577D9377EC1DLL,0xDFC2EF96565B5AFALL,0UL},{18446744073709551612UL,0xA49ADE88CFFDCCC4LL,0x116205D5419DCD39LL,0x1D2B577D9377EC1DLL},{0xA2B01615A0E331D9LL,0xA60AADBF9C21C5B7LL,0x116205D5419DCD39LL,1UL},{18446744073709551612UL,0xDFC2EF96565B5AFALL,0xDFC2EF96565B5AFALL,18446744073709551612UL},{0xA49ADE88CFFDCCC4LL,0xA2B01615A0E331D9LL,18446744073709551615UL,0UL}},{{18446744073709551615UL,0UL,0x1D2B577D9377EC1DLL,0xA60AADBF9C21C5B7LL},{0x3ABC236062C3B10FLL,0xE7D111132A12DA6DLL,0x350B06B825B64AA4LL,0xA60AADBF9C21C5B7LL},{0UL,0UL,0x3ABC236062C3B10FLL,0UL},{1UL,0xA2B01615A0E331D9LL,18446744073709551607UL,18446744073709551612UL},{0x1D2B577D9377EC1DLL,0xDFC2EF96565B5AFALL,0UL,1UL}}};
                int32_t l_350[5][4] = {{0x8245736FL,0x8245736FL,0x583A62ACL,0xD51C2BFEL},{(-1L),7L,(-1L),0x583A62ACL},{(-1L),0x583A62ACL,0x583A62ACL,(-1L)},{0x8245736FL,0x583A62ACL,0xD51C2BFEL,0x583A62ACL},{0x583A62ACL,7L,0xD51C2BFEL,0xD51C2BFEL}};
                int32_t l_353 = (-2L);
                int i, j, k;
                l_353 = ((g_352 = ((l_350[2][0] = (g_2[1] = ((safe_add_func_uint64_t_u_u(g_208[1][0][0], g_132)) && (safe_mod_func_uint8_t_u_u(((((l_284[3][4][2].f0 , (l_349 = ((((safe_mod_func_int64_t_s_s((safe_add_func_int64_t_s_s(((((g_232[1][0] = (((safe_rshift_func_int8_t_s_u((safe_add_func_int32_t_s_s((safe_rshift_func_int16_t_s_u(p_7, l_329)), l_347)), 5)) & l_304) <= 0xDFL)) , g_328) & p_7) , (-7L)), l_348[2][2][0])), l_330)) != 0L) && l_285[1][0][0]) || g_181[0]))) != 2L) > l_329) , 0UL), 0xD8L))))) , l_351)) , g_181[0]);
                if (g_156)
                    goto lbl_354;
                if (g_156)
                    goto lbl_355;
            }
        }
    }
    else
    { 
        int64_t l_356 = 3L;
        int32_t l_367 = 8L;
        l_329 ^= (p_7 >= (6L != (((p_7 != ((l_294 || 0x0D0380F5L) <= g_156)) & l_356) | g_103)));
        g_232[1][0] = (-4L);
        l_294 = (safe_rshift_func_int16_t_s_u((l_367 = ((l_329 |= g_328) || (g_14 &= (safe_div_func_int32_t_s_s(((safe_add_func_int8_t_s_s(0x50L, p_7)) == ((g_2[1] = (safe_sub_func_int64_t_s_s((safe_sub_func_int8_t_s_s(((-5L) <= g_3), p_7)), g_72))) , 0x3DL)), 0x4FE820B8L))))), g_328));
    }
    return l_284[3][4][2];
}



static uint8_t  func_8(const int16_t  p_9, const int32_t  p_10, const int32_t  p_11, uint32_t  p_12)
{ 
    uint64_t l_40 = 0UL;
    uint8_t l_213 = 0xA4L;
    uint32_t l_214 = 18446744073709551615UL;
    int32_t l_240 = 0L;
    int32_t l_242 = 0xE2716545L;
    int32_t l_243 = 0xA861831CL;
    int32_t l_245 = (-8L);
    int32_t l_247[3];
    int i;
    for (i = 0; i < 3; i++)
        l_247[i] = 0xEA2EE600L;
    for (p_12 = 0; (p_12 != 39); p_12 = safe_add_func_uint32_t_u_u(p_12, 3))
    { 
        uint16_t l_35 = 1UL;
        int32_t l_36[1][3];
        int32_t l_215 = 0x9ECF18C1L;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_36[i][j] = (-5L);
        }
        for (g_14 = 0; (g_14 <= 31); ++g_14)
        { 
            int32_t l_39 = 0x52AD14CAL;
            l_215 |= (safe_mod_func_uint64_t_u_u(((((safe_mul_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((safe_add_func_uint8_t_u_u((l_36[0][1] = l_35), ((((safe_mod_func_uint8_t_u_u(0xA7L, (((g_42 &= (g_41 ^= (l_40 = l_39))) > (func_43((~0x55D5DF5B04CE9D06LL), p_11) , l_213)) , g_157))) & g_5) , 0xB9F763CE0EB5F683LL) , g_42))), g_208[1][0][0])), g_5)) != 0x83291253L) , l_40) || p_10), l_214));
        }
        if (((l_36[0][1] = g_181[0]) , (((safe_add_func_uint8_t_u_u(((safe_sub_func_int16_t_s_s(0x01D5L, (safe_mul_func_int8_t_s_s((safe_lshift_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(65530UL, l_214)), g_41)), (-10L))))) | g_48), p_10)) < (-1L)) >= 249UL)))
        { 
            for (l_214 = (-25); (l_214 <= 60); ++l_214)
            { 
                uint64_t l_228 = 0xA1F48489ECFC6000LL;
                l_228++;
            }
        }
        else
        { 
            uint8_t l_231 = 0x8EL;
            int32_t l_233 = 1L;
            int32_t l_234 = 0xCBDEBE93L;
            int32_t l_235 = 0L;
            int32_t l_237 = 0x28DFF64AL;
            int32_t l_239 = 0x9E46C906L;
            int32_t l_244 = (-1L);
            int32_t l_246 = 0x7A26E714L;
            int32_t l_248 = 4L;
            int32_t l_249 = 0x1FA072B1L;
            int32_t l_250 = (-4L);
            int32_t l_251 = 0x077AE964L;
            int32_t l_254 = 0xB87F12E3L;
            int32_t l_255 = 0xD1569758L;
            int32_t l_256 = 0xD768E370L;
            int32_t l_257 = 0xE66DB85BL;
            uint32_t l_258 = 0xD28DC9B1L;
            if ((l_231 = p_12))
            { 
                int32_t l_236[1][3];
                int32_t l_238 = 1L;
                int32_t l_241[1][2];
                int16_t l_252 = 0x7DC0L;
                int32_t l_253 = 0xFD56AB96L;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_236[i][j] = 0L;
                }
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_241[i][j] = 0L;
                }
                ++l_258;
                return g_41;
            }
            else
            { 
                uint8_t l_267[2][4][3] = {{{0xF2L,0xF2L,0xF2L},{1UL,1UL,1UL},{0xF2L,0xF2L,0xF2L},{1UL,1UL,1UL}},{{0xF2L,0xF2L,0xF2L},{1UL,1UL,1UL},{0xF2L,0xF2L,0xF2L},{1UL,1UL,1UL}}};
                int32_t l_268 = 7L;
                int i, j, k;
                l_268 = (safe_div_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((p_12 , ((safe_add_func_uint32_t_u_u(p_9, g_72)) != l_36[0][0])) < l_249), p_9)), l_267[1][0][2]));
            }
            g_232[0][0] = l_35;
        }
    }
    l_240 = (((((((((g_48 == (safe_lshift_func_uint16_t_u_s(((safe_sub_func_int64_t_s_s((l_247[2] = p_11), ((safe_mod_func_int8_t_s_s((1L != (l_243 = ((safe_mod_func_int64_t_s_s((1L == l_243), g_208[1][0][0])) & 0xBB3FC7F9L))), p_11)) >= l_214))) | g_41), 6))) > 0x67L) <= g_41) < l_213) == g_41) | (-1L)) > (-1L)) < 0xD733L) < g_208[1][0][0]);
    return p_12;
}



static struct S0  func_43(int8_t  p_44, uint16_t  p_45)
{ 
    uint32_t l_47[3];
    int32_t l_49 = 0xAE4674E6L;
    struct S0 l_92[5] = {{0x420CL,0L,65535UL,-1L},{0x420CL,0L,65535UL,-1L},{0x420CL,0L,65535UL,-1L},{0x420CL,0L,65535UL,-1L},{0x420CL,0L,65535UL,-1L}};
    int32_t l_109 = 0x17CC220CL;
    int32_t l_110[2][4][5] = {{{0x0CBBBBCAL,0x816771FCL,0x0CBBBBCAL,0x0CBBBBCAL,0x816771FCL},{(-1L),0x07CA36F2L,0x07CA36F2L,(-1L),0x07CA36F2L},{0x816771FCL,0x816771FCL,0x7CE46079L,0x816771FCL,0x816771FCL},{0x07CA36F2L,(-1L),0x07CA36F2L,0x07CA36F2L,(-1L)}},{{0x816771FCL,0x0CBBBBCAL,0x0CBBBBCAL,0x816771FCL,0x0CBBBBCAL},{(-1L),(-1L),2L,(-1L),(-1L)},{0x0CBBBBCAL,0x816771FCL,0x0CBBBBCAL,0x0CBBBBCAL,0x816771FCL},{(-1L),0x07CA36F2L,0x07CA36F2L,(-1L),0x07CA36F2L}}};
    uint8_t l_113 = 0UL;
    uint32_t l_154 = 1UL;
    uint32_t l_176 = 0UL;
    uint32_t l_209 = 9UL;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_47[i] = 4294967293UL;
lbl_145:
    for (g_16 = 2; (g_16 >= 0); g_16 -= 1)
    { 
        uint32_t l_71 = 18446744073709551615UL;
        int32_t l_91 = 0x13ED7628L;
        int i;
        l_49 = ((g_48 |= (0x1A73B020L ^ (l_47[2] = (-4L)))) | 0xB818L);
        if ((((safe_mod_func_uint32_t_u_u((safe_add_func_uint32_t_u_u((safe_mul_func_int16_t_s_s(0xBA34L, (safe_sub_func_int16_t_s_s((g_2[g_16] ^ ((7UL < ((((((safe_mul_func_uint16_t_u_u(p_45, g_3)) || p_44) | p_45) , g_3) || 0L) != 0xF30040642FC30845LL)) || g_48)), g_2[g_16])))), p_45)), g_14)) != g_14) == p_45))
        { 
            if ((g_48 = (-1L)))
            { 
                l_49 = (safe_mod_func_uint32_t_u_u(((g_5 | ((safe_mod_func_int32_t_s_s((safe_mul_func_int8_t_s_s(g_2[2], ((!(safe_sub_func_uint16_t_u_u((((safe_sub_func_uint8_t_u_u((p_44 < (l_71 == 1UL)), 1L)) >= g_16) && (-2L)), g_4[2][1][2]))) <= g_2[2]))), g_16)) ^ 4294967295UL)) != 0x87L), 5UL));
                if (g_4[0][0][4])
                    break;
                g_72++;
            }
            else
            { 
                g_48 &= (-6L);
            }
        }
        else
        { 
            uint8_t l_90 = 0x05L;
            l_91 = (safe_div_func_uint64_t_u_u(((safe_lshift_func_uint8_t_u_s((g_2[0] || ((((0x9594L == (((safe_sub_func_int64_t_s_s((~(((safe_mod_func_uint32_t_u_u((safe_div_func_uint16_t_u_u(((safe_lshift_func_int16_t_s_u(l_49, 15)) && ((g_4[1][0][3] <= 0x796224A103C2894BLL) != g_14)), l_90)), l_90)) && 0x9AC8L) ^ g_2[g_16])), 1UL)) & g_72) >= 0x7BL)) == l_71) , p_45) , p_45)), 5)) && p_44), p_45));
            return l_92[2];
        }
        if (((safe_rshift_func_uint8_t_u_s((p_45 <= l_91), (safe_div_func_int8_t_s_s((safe_mul_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((0x08L && (g_2[g_16] = ((g_48 = (0x1D09L > 65532UL)) != 3UL))), l_47[2])) != g_72), (-5L))), 250UL)))) == g_16))
        { 
            for (l_49 = 0; (l_49 > (-16)); l_49 = safe_sub_func_int8_t_s_s(l_49, 3))
            { 
                uint32_t l_108 = 0x3C6C282EL;
                ++g_103;
                if (g_103)
                    break;
                l_110[1][0][3] ^= (0xD7C5L & (((((g_2[1] = (l_109 = ((4L > (safe_mul_func_uint8_t_u_u(g_5, (0L == (-3L))))) , l_108))) ^ p_45) | l_108) <= 5L) >= g_5));
            }
            if (p_45)
                continue;
            for (l_109 = 27; (l_109 != 17); l_109--)
            { 
                --l_113;
            }
        }
        else
        { 
            for (g_48 = 0; (g_48 > 12); g_48 = safe_add_func_uint32_t_u_u(g_48, 5))
            { 
                if (g_14)
                    break;
                if (g_4[2][1][0])
                    break;
            }
        }
    }
    for (g_16 = 0; (g_16 < 1); g_16 = safe_add_func_uint32_t_u_u(g_16, 4))
    { 
        for (g_48 = 0; (g_48 == 0); ++g_48)
        { 
            uint32_t l_153[3];
            int32_t l_155 = 0xA743E715L;
            int i;
            for (i = 0; i < 3; i++)
                l_153[i] = 0x6327CABEL;
            for (g_103 = (-8); (g_103 > 9); ++g_103)
            { 
                int8_t l_131 = 0xD0L;
                g_132 &= ((+(safe_mod_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s((g_2[0] = (g_48 || 0UL)), g_48)) , (safe_div_func_int64_t_s_s((0x1772BC21L & l_131), g_5))), g_3))) > g_72);
                if (p_44)
                    continue;
                l_110[0][3][1] = (safe_rshift_func_int16_t_s_u(l_131, ((safe_mod_func_int8_t_s_s((-1L), (safe_add_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s(0x29L, 2)), g_103)), 4UL)))) ^ g_4[0][0][4])));
            }
            for (p_44 = 0; (p_44 == (-4)); p_44--)
            { 
                if (g_3)
                    goto lbl_145;
                g_156 ^= (l_155 = (safe_lshift_func_int16_t_s_s((((safe_add_func_uint8_t_u_u((((((safe_sub_func_uint64_t_u_u(((g_72 = ((((!1L) <= (-3L)) | (0x5B94001E8EA3F6BELL > (g_14 == l_153[0]))) < (-1L))) <= l_153[0]), 0x7FA6F0C6F3577BF9LL)) != l_154) , p_44) >= l_153[0]) ^ p_45), (-10L))) , p_44) <= p_44), l_153[1])));
            }
            g_157 |= 4L;
        }
    }
    for (g_16 = 0; (g_16 != 12); g_16++)
    { 
        struct S0 l_166 = {0xF0A5L,1L,0x8982L,1L};
        int32_t l_175 = (-10L);
        uint32_t l_186[5];
        int32_t l_207 = 0x161173E6L;
        int i;
        for (i = 0; i < 5; i++)
            l_186[i] = 0x2378E477L;
        if (((safe_lshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((g_132 != (safe_div_func_int16_t_s_s(((l_166 , (safe_add_func_int16_t_s_s(p_44, (((safe_lshift_func_uint8_t_u_u((((l_175 ^= (safe_div_func_uint16_t_u_u(((safe_lshift_func_uint16_t_u_u(p_44, 13)) < g_132), p_44))) < g_14) <= 0xDCF3L), p_45)) != 4294967292UL) ^ l_166.f0)))) & l_92[2].f0), (-6L)))), 13)), l_176)) , p_45))
        { 
            uint32_t l_187 = 0x2246E6AAL;
            int32_t l_188 = (-3L);
            int32_t l_204 = 4L;
            for (p_44 = 0; (p_44 <= (-20)); p_44 = safe_sub_func_int8_t_s_s(p_44, 8))
            { 
                int32_t l_203[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_203[i] = 9L;
                l_188 &= (safe_div_func_uint16_t_u_u((g_181[0]++), ((safe_lshift_func_uint16_t_u_s(g_48, 13)) & (l_187 = l_186[2]))));
                l_175 = (((((~0x1A25AED9L) < ((safe_mod_func_int32_t_s_s(((safe_add_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u(((safe_rshift_func_int8_t_s_u((safe_div_func_int32_t_s_s((((((!g_181[0]) , ((safe_lshift_func_int8_t_s_u(((g_132 = ((g_157 , g_132) > g_48)) | g_4[1][1][3]), 5)) || p_44)) , p_45) < p_45) != p_44), (-6L))), l_49)) , l_188), l_176)), 65534UL)) == p_44), g_157)) , p_45)) > g_16) && l_203[0]) , l_204);
            }
            for (g_72 = 0; (g_72 < 32); g_72 = safe_add_func_int8_t_s_s(g_72, 1))
            { 
                if (g_14)
                    break;
                ++l_209;
                if (g_4[0][0][4])
                    break;
            }
        }
        else
        { 
            g_48 = (!(0L == l_154));
        }
    }
    return l_92[2];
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
        transparent_crc(g_2[i], "g_2[i]", print_hash_value);

    }
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_4[i][j][k], "g_4[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_72, "g_72", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_156, "g_156", print_hash_value);
    transparent_crc(g_157, "g_157", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_181[i], "g_181[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_208[i][j][k], "g_208[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_232[i][j], "g_232[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_327, "g_327", print_hash_value);
    transparent_crc(g_328, "g_328", print_hash_value);
    transparent_crc(g_352.f1, "g_352.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
