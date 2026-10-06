// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_fec3efa0.c --- cctest case csmith_fec3efa0 (csmith seed 4274253728)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfaa9c38b */
/* @exp_ticks 0x1151 */
/* @sim_err 8.88 */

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

// Options:   -s 4274253728 -o /tmp/csmith_gen_llrc96f4/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   int16_t  f1;
   const uint32_t  f2;
};

struct S1 {
   uint64_t  f0;
   uint8_t  f1;
   const uint64_t  f2;
   uint8_t  f3;
   int16_t  f4;
};

struct S2 {
   int64_t  f0;
   int32_t  f1;
   struct S0  f2;
};

union U3 {
   int32_t  f0;
   uint64_t  f1;
   int64_t  f2;
};

union U4 {
   int32_t  f0;
   int8_t  f1;
   int16_t  f2;
};

union U5 {
   int64_t  f0;
   uint32_t  f1;
   int16_t  f2;
};

union U6 {
   const int32_t  f0;
};


static int64_t g_5 = (-1L);
static struct S2 g_10[2] = {{0x383C67EE39F3FAA3LL,1L,{0x6085E071L,-5L,18446744073709551613UL}},{0x383C67EE39F3FAA3LL,1L,{0x6085E071L,-5L,18446744073709551613UL}}};
static uint16_t g_30[1][2] = {{1UL,1UL}};
static union U5 g_48 = {0xD942A26B13122E3BLL};
static int16_t g_61[5] = {0x7686L,0x7686L,0x7686L,0x7686L,0x7686L};
static union U6 g_97[4][2][1] = {{{{0L}},{{0L}}},{{{0L}},{{0L}}},{{{0L}},{{0L}}},{{{0L}},{{0L}}}};
static union U4 g_99 = {0x65FAFB16L};
static int32_t g_135 = 0xB7419DF0L;
static int16_t g_137[2][3] = {{0L,0L,0L},{3L,3L,3L}};
static union U3 g_209[5] = {{1L},{1L},{1L},{1L},{1L}};
static int16_t g_215 = 0x5D1EL;
static int16_t g_216[4] = {0xA848L,0xA848L,0xA848L,0xA848L};
static int64_t g_263 = 0x29318B52019D5596LL;
static int64_t g_276 = 0xCBE0442374C872E6LL;
static int32_t g_305 = (-3L);
static int8_t g_306 = 0xFBL;
static int16_t g_307 = 0x2FDEL;
static uint64_t g_308[1] = {18446744073709551607UL};
static int64_t g_315[1] = {0L};
static int32_t g_316 = 2L;
static uint8_t g_317[3][4] = {{0x01L,0x01L,1UL,255UL},{0UL,0x09L,0UL,1UL},{0UL,1UL,1UL,0UL}};
static uint16_t g_340 = 0x0779L;
static int8_t g_373 = 0x43L;
static uint32_t g_395 = 0UL;
static int64_t g_398[4] = {0x0FEE4B1F4020B15DLL,0x0FEE4B1F4020B15DLL,0x0FEE4B1F4020B15DLL,0x0FEE4B1F4020B15DLL};
static uint32_t g_399[3] = {1UL,1UL,1UL};



static const uint32_t  func_1(void);
static int32_t  func_2(uint32_t  p_3, union U6  p_4);
static union U6  func_6(struct S2  p_7, uint16_t  p_8, int32_t  p_9);
static uint16_t  func_11(uint64_t  p_12, union U3  p_13, uint32_t  p_14, int32_t  p_15);




static const uint32_t  func_1(void)
{ 
    const uint8_t l_347 = 251UL;
    int32_t l_348[1][4];
    uint32_t l_349[2][1];
    int32_t l_361[4][3][3];
    int8_t l_392 = (-7L);
    struct S2 l_404[3][3][3] = {{{{0x453E78FA6BBBD3E5LL,0xAA21F6F4L,{9UL,0x5CAAL,0x8A99B2E1L}},{0x7FBF128C111F8ADELL,1L,{0xA9AF4973L,0xB201L,0xBEFE16E3L}},{0x7FBF128C111F8ADELL,1L,{0xA9AF4973L,0xB201L,0xBEFE16E3L}}},{{0x1350084BEE1A4851LL,1L,{0xCD351BAFL,0xA80BL,0UL}},{0x7FBF128C111F8ADELL,1L,{0xA9AF4973L,0xB201L,0xBEFE16E3L}},{-8L,0xDED22530L,{0x2FDED5E2L,1L,0xA233A8C0L}}},{{-8L,6L,{0xBA00EA8EL,0xB1D9L,0x2A01E9A5L}},{0x7FBF128C111F8ADELL,1L,{0xA9AF4973L,0xB201L,0xBEFE16E3L}},{0x3C419842934253ABLL,0x09C7C716L,{0x9D72B7DBL,0L,0x597CA0ADL}}}},{{{0x453E78FA6BBBD3E5LL,0xAA21F6F4L,{9UL,0x5CAAL,0x8A99B2E1L}},{0x7FBF128C111F8ADELL,1L,{0xA9AF4973L,0xB201L,0xBEFE16E3L}},{0x7FBF128C111F8ADELL,1L,{0xA9AF4973L,0xB201L,0xBEFE16E3L}}},{{0x1350084BEE1A4851LL,1L,{0xCD351BAFL,0xA80BL,0UL}},{0x7FBF128C111F8ADELL,1L,{0xA9AF4973L,0xB201L,0xBEFE16E3L}},{-8L,0xDED22530L,{0x2FDED5E2L,1L,0xA233A8C0L}}},{{-8L,6L,{0xBA00EA8EL,0xB1D9L,0x2A01E9A5L}},{0x7FBF128C111F8ADELL,1L,{0xA9AF4973L,0xB201L,0xBEFE16E3L}},{0x3C419842934253ABLL,0x09C7C716L,{0x9D72B7DBL,0L,0x597CA0ADL}}}},{{{0x453E78FA6BBBD3E5LL,0xAA21F6F4L,{9UL,0x5CAAL,0x8A99B2E1L}},{0x7FBF128C111F8ADELL,1L,{0xA9AF4973L,0xB201L,0xBEFE16E3L}},{0x7FBF128C111F8ADELL,1L,{0xA9AF4973L,0xB201L,0xBEFE16E3L}}},{{0x1350084BEE1A4851LL,1L,{0xCD351BAFL,0xA80BL,0UL}},{0x7FBF128C111F8ADELL,1L,{0xA9AF4973L,0xB201L,0xBEFE16E3L}},{-8L,0xDED22530L,{0x2FDED5E2L,1L,0xA233A8C0L}}},{{-8L,6L,{0xBA00EA8EL,0xB1D9L,0x2A01E9A5L}},{0x7FBF128C111F8ADELL,1L,{0xA9AF4973L,0xB201L,0xBEFE16E3L}},{0x3C419842934253ABLL,0x09C7C716L,{0x9D72B7DBL,0L,0x597CA0ADL}}}}};
    uint8_t l_405[5][1];
    uint16_t l_456 = 3UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_348[i][j] = 0xB01F7732L;
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_349[i][j] = 0x7E516BBAL;
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 3; k++)
                l_361[i][j][k] = 0xF0F1C35CL;
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_405[i][j] = 0x0FL;
    }
    if (func_2(g_5, func_6(g_10[0], g_10[0].f2.f0, g_5)))
    { 
        return l_347;
    }
    else
    { 
        int8_t l_354 = 6L;
        int16_t l_355 = (-1L);
        int32_t l_360 = 0x61EB7D6FL;
        int32_t l_362 = (-1L);
        struct S1 l_363 = {0x50F9E10025E17D8ALL,1UL,18446744073709551615UL,0x39L,0x2DA1L};
        int16_t l_372 = (-1L);
        l_349[1][0]++;
        l_362 &= (safe_add_func_int32_t_s_s((l_361[1][2][2] ^= ((l_354 >= ((l_355 ^= l_354) & ((0xC8285390L | (l_348[0][3] ^= (safe_add_func_int16_t_s_s((((l_360 = (safe_mul_func_int8_t_s_s(0x26L, (-6L)))) < g_10[0].f2.f1) , g_137[0][2]), g_10[0].f2.f0)))) != 0xF2F3D993L))) ^ l_354)), l_354));
        if ((((l_362 = (l_363 , (safe_sub_func_uint8_t_u_u(((l_347 <= ((l_361[1][2][2] &= (((safe_add_func_uint8_t_u_u((((l_348[0][3] = ((safe_rshift_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(g_10[0].f2.f0, ((g_373 &= l_372) ^ 0x991E248CL))), g_340)) < g_97[2][0][0].f0)) , g_209[0]) , g_316), g_215)) != g_315[0]) <= l_363.f3)) , (-5L))) || g_305), g_61[2])))) > g_308[0]) || g_10[0].f2.f0))
        { 
            for (g_306 = 20; (g_306 > 25); g_306 = safe_add_func_int64_t_s_s(g_306, 9))
            { 
                return g_48.f2;
            }
            for (l_354 = (-23); (l_354 >= 7); ++l_354)
            { 
                uint16_t l_378[3][1];
                int32_t l_384[5][2][1] = {{{0L},{(-6L)}},{{0L},{(-6L)}},{{0L},{(-6L)}},{{0L},{(-6L)}},{{0L},{(-6L)}}};
                int i, j, k;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_378[i][j] = 0x4ED6L;
                }
                l_378[2][0] = 0xBDACEEFDL;
                g_10[0].f1 = (g_305 = ((safe_rshift_func_uint8_t_u_s((!g_99.f2), 5)) || ((l_355 , g_30[0][1]) ^ (safe_sub_func_uint32_t_u_u((g_10[0].f2.f0++), (g_10[0].f2.f1 >= 0xC4L))))));
            }
        }
        else
        { 
            int32_t l_388[3];
            int32_t l_393[3];
            int i;
            for (i = 0; i < 3; i++)
                l_388[i] = 9L;
            for (i = 0; i < 3; i++)
                l_393[i] = 0xFCBD4199L;
            if ((g_307 < (0x7D3DL >= l_360)))
            { 
                g_209[1].f0 = (+g_340);
            }
            else
            { 
                uint8_t l_389[4] = {0x10L,0x10L,0x10L,0x10L};
                int32_t l_394[2][4][5] = {{{0x37AE78DEL,0x37AE78DEL,0x92F00DD5L,0x37AE78DEL,0x37AE78DEL},{0L,(-7L),0L,0L,(-7L)},{0x37AE78DEL,(-2L),(-2L),0x37AE78DEL,(-2L)},{(-7L),(-7L),(-1L),(-7L),(-7L)}},{{(-2L),0x37AE78DEL,(-2L),(-2L),0x37AE78DEL},{(-7L),0L,0L,(-7L),0L},{0x37AE78DEL,0x37AE78DEL,0x92F00DD5L,0x37AE78DEL,0x37AE78DEL},{0L,(-7L),0L,0L,(-7L)}}};
                int i, j, k;
                l_389[1]--;
                l_392 = (g_135 = g_10[0].f0);
                --g_395;
            }
            l_348[0][3] = 1L;
        }
    }
    ++g_399[2];
    if (((safe_add_func_int32_t_s_s((((l_404[0][0][2] , g_209[1]) , l_405[3][0]) || l_405[3][0]), l_404[0][0][2].f1)) == g_5))
    { 
        union U3 l_420 = {0L};
        int32_t l_425 = 0xE3B21749L;
        uint8_t l_426 = 247UL;
        uint32_t l_435 = 0xD68A0E27L;
        g_135 |= ((safe_mul_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((safe_add_func_uint8_t_u_u(g_30[0][1], ((((safe_add_func_int64_t_s_s((((safe_add_func_int64_t_s_s((g_48.f0 &= (g_315[0] ^ (l_425 = (((safe_sub_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u(((l_420 , (safe_mod_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s((((g_10[0].f0 >= 0x6EL) > 0xD2869FD2L) >= l_420.f0), g_398[1])), 0xEA5FL))) , 0x7EBCL), l_404[0][0][2].f0)), 65535UL)) | (-1L)) & 1L)))), l_361[1][2][2])) >= g_317[1][0]) ^ g_373), l_426)) != g_373) || l_405[1][0]) > g_373))) >= (-1L)), l_426)), g_10[0].f0)) , g_398[3]);
        l_425 ^= ((0xC8913531L >= (((safe_add_func_int64_t_s_s((safe_mul_func_uint8_t_u_u((g_317[0][3] |= (g_307 < (safe_rshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s((0L == g_399[2]), g_99.f1)), l_435)))), l_404[0][0][2].f0)), g_308[0])) < 1UL) > g_99.f0)) | g_137[1][2]);
        g_316 = (g_10[0].f1 = (safe_add_func_int64_t_s_s((safe_rshift_func_uint8_t_u_u(g_216[3], 5)), ((l_426 && (l_349[1][0] || (safe_mod_func_uint64_t_u_u(g_395, g_373)))) > g_398[3]))));
    }
    else
    { 
        uint32_t l_442 = 0x67B2373DL;
        int32_t l_445 = 0L;
        struct S2 l_455 = {-1L,1L,{0xBEE13FE9L,-1L,0x8D0A345AL}};
        int32_t l_457[4];
        int i;
        for (i = 0; i < 4; i++)
            l_457[i] = 0xA6D61B4EL;
        l_445 &= (g_209[1].f0 |= (0xF8L < (((l_442 | ((safe_rshift_func_int8_t_s_s(l_348[0][0], ((((g_10[0].f2 , g_99.f2) < 0xA76D4F9E9E73530DLL) < 3UL) , g_305))) > 3L)) >= g_10[0].f1) ^ 4L)));
        l_457[2] = (l_455.f1 = (((safe_mod_func_int16_t_s_s(g_30[0][1], (l_445 |= (safe_mul_func_uint8_t_u_u((safe_add_func_int32_t_s_s(((~(g_99 , l_442)) >= (((l_455 , g_399[0]) && g_30[0][1]) ^ g_10[0].f0)), g_10[0].f2.f0)), g_276))))) | 0L) ^ l_456));
    }
    return l_405[2][0];
}



static int32_t  func_2(uint32_t  p_3, union U6  p_4)
{ 
    uint32_t l_275 = 0x5B81C32DL;
    union U3 l_285[4][2] = {{{-10L},{-10L}},{{-10L},{-10L}},{{-10L},{-10L}},{{-10L},{-10L}}};
    uint16_t l_287 = 0xE97EL;
    int32_t l_303 = 5L;
    int32_t l_304 = 0x8072CEC6L;
    int i, j;
    if (g_30[0][1])
    { 
        uint16_t l_249 = 0x7DF4L;
        --l_249;
    }
    else
    { 
        uint8_t l_260[1];
        int32_t l_270 = 0x5CFCB859L;
        struct S1 l_297 = {0UL,0x60L,0xE1AB3E25826BE533LL,253UL,1L};
        uint32_t l_299 = 18446744073709551611UL;
        int32_t l_301 = 0L;
        int32_t l_302 = (-6L);
        int32_t l_312 = 0L;
        int i;
        for (i = 0; i < 1; i++)
            l_260[i] = 0xDEL;
        if ((((safe_sub_func_uint8_t_u_u((((safe_mod_func_int32_t_s_s((((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u((g_263 = (--l_260[0])), ((safe_div_func_uint8_t_u_u(((safe_mod_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u(0xC6L, 1L)), l_270)) , (l_275 = (safe_rshift_func_uint8_t_u_s((safe_div_func_int16_t_s_s(p_4.f0, g_30[0][1])), 0)))), l_270)) <= 0x13280503L))), p_4.f0)) < l_270) == 0x7FE2L), g_48.f0)) && l_260[0]) ^ g_137[0][2]), g_276)) , l_270) , l_275))
        { 
            union U3 l_286 = {0xCA6638CAL};
            int32_t l_298 = 0x324DFF55L;
            int32_t l_313 = 0x4AD2E39DL;
            if (((((((safe_lshift_func_int16_t_s_s(((g_10[0].f0 <= (safe_add_func_uint32_t_u_u(l_275, (safe_add_func_int64_t_s_s((((safe_div_func_int8_t_s_s((((l_285[2][1] , l_286) , g_30[0][1]) , 6L), l_287)) && l_286.f0) < g_216[1]), 0xEF04CFCC2DBC3284LL))))) && 0xD27CL), 1)) <= p_4.f0) == 0UL) , 0xBDB629B3L) , g_276) > p_4.f0))
            { 
                int32_t l_295 = (-5L);
                int32_t l_296 = 0xA912AE39L;
                int32_t l_300[3][4];
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 4; j++)
                        l_300[i][j] = 0x702A8841L;
                }
                l_270 &= (l_300[1][1] = ((((((safe_mod_func_int32_t_s_s(((safe_unary_minus_func_int16_t_s((safe_lshift_func_int16_t_s_u(p_4.f0, g_10[0].f2.f0)))) < ((((((((safe_lshift_func_int8_t_s_u((l_298 = (((((((g_48.f0 = (l_286.f0 &= (l_296 = l_295))) > (((p_3 , l_297) , p_3) != g_30[0][1])) ^ g_99.f2) , p_3) && 0x637FL) > 6UL) < p_3)), 2)) || l_296) < p_3) <= 0x11L) < g_10[0].f2.f0) != l_275) <= 0L) && 0L)), l_299)) , 0x60A7L) < l_275) ^ g_215) == l_295) | p_3));
                g_308[0]++;
            }
            else
            { 
                int32_t l_311 = 0x6518F146L;
                int32_t l_314[4][1][4] = {{{0xD7926888L,0xD7926888L,(-3L),0L}},{{0L,0x7871D96FL,(-3L),0x7871D96FL}},{{0xD7926888L,0x5F622DDEL,(-7L),(-3L)}},{{0x7871D96FL,0x5F622DDEL,0x5F622DDEL,0x7871D96FL}}};
                int i, j, k;
                --g_317[2][1];
            }
        }
        else
        { 
            uint32_t l_334 = 4294967295UL;
            uint64_t l_339 = 0UL;
            g_305 = (+l_297.f3);
            g_135 = g_61[2];
            for (l_303 = (-24); (l_303 > 14); l_303 = safe_add_func_int32_t_s_s(l_303, 1))
            { 
                uint32_t l_341 = 4294967295UL;
                g_135 = (safe_rshift_func_uint8_t_u_s((((!0x5FAA0FE71AB90A9BLL) | (((g_10[0].f2.f0 = (safe_div_func_uint16_t_u_u(((((safe_rshift_func_int8_t_s_u(0x97L, 0)) && ((safe_lshift_func_uint16_t_u_s((safe_add_func_int64_t_s_s((g_5 = (l_334 , (safe_rshift_func_uint8_t_u_s((safe_div_func_int64_t_s_s(l_275, 0x614BA5551732A5C8LL)), l_339)))), 0xE293BD1F3727B0FELL)), p_3)) || g_48.f1)) == g_306) , l_275), g_340))) > l_341) >= p_4.f0)) && p_3), 3));
                l_302 = (p_3 >= (!(0xF2C9B0C5A6CC17CFLL <= ((p_3 < 0x4BL) == g_5))));
            }
        }
    }
    return g_99.f1;
}



static union U6  func_6(struct S2  p_7, uint16_t  p_8, int32_t  p_9)
{ 
    union U6 l_18 = {-1L};
    union U3 l_20 = {0x37F4A1D2L};
    int32_t l_212[1];
    uint64_t l_236 = 0x10F041E959A60E03LL;
    int i;
    for (i = 0; i < 1; i++)
        l_212[i] = 0x1639E250L;
    if ((0x4CFFL & func_11((safe_div_func_int64_t_s_s((p_9 >= (l_18 , ((+6L) >= g_10[0].f2.f1))), l_18.f0)), l_20, p_9, p_7.f2.f1)))
    { 
lbl_190:
        g_135 = ((safe_div_func_uint16_t_u_u((0x1CB3E24EADEB179ALL > g_135), (((g_99.f1 > (0x50C1L <= g_10[0].f2.f1)) < g_30[0][1]) && g_10[0].f2.f1))) < 0x4BL);
    }
    else
    { 
        uint32_t l_199[1];
        int32_t l_204[5];
        int i;
        for (i = 0; i < 1; i++)
            l_199[i] = 0x3608D486L;
        for (i = 0; i < 5; i++)
            l_204[i] = 0x13FAE4BFL;
        if (p_9)
            goto lbl_190;
        for (p_7.f2.f0 = 0; (p_7.f2.f0 != 0); p_7.f2.f0 = safe_add_func_int16_t_s_s(p_7.f2.f0, 7))
        { 
            int32_t l_205 = (-1L);
            uint32_t l_206 = 0xC97AD978L;
            int32_t l_214 = 4L;
            struct S1 l_234 = {0x7219EB458D056594LL,246UL,2UL,0xB4L,0x8E88L};
            if (((safe_div_func_int64_t_s_s((((safe_mul_func_int8_t_s_s(((((((safe_add_func_int16_t_s_s((((l_199[0] = p_9) | (safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u(l_18.f0, (g_99.f1 > l_20.f0))), (-3L)))) ^ 0x621B4F9AL), l_204[1])) | l_205) ^ g_10[0].f2.f2) > l_206) || g_99.f2) <= p_8), g_99.f1)) | (-1L)) != g_99.f1), p_7.f2.f1)) <= g_135))
            { 
                int64_t l_210 = (-1L);
                int32_t l_211 = 6L;
                int32_t l_213 = (-9L);
                uint32_t l_217 = 0x989BE62DL;
                g_10[0].f1 = (((l_205 = ((safe_sub_func_int64_t_s_s(((0x881EA7A1799D2B88LL != (p_8 >= ((g_209[1] , l_210) && p_7.f1))) <= g_30[0][0]), p_7.f2.f2)) || 1UL)) != g_137[0][2]) < g_99.f1);
                l_217--;
                if (p_7.f1)
                    break;
            }
            else
            { 
                return g_97[2][0][0];
            }
            for (p_7.f0 = 29; (p_7.f0 > 0); p_7.f0--)
            { 
                uint16_t l_224 = 1UL;
                int32_t l_235 = (-6L);
                p_9 = ((l_204[4] ^= 0x5D245C51L) != (safe_div_func_uint8_t_u_u((++l_224), (safe_unary_minus_func_int32_t_s((l_212[0] = (g_10[0].f2 , (safe_div_func_uint32_t_u_u(((((((safe_rshift_func_int8_t_s_u(((safe_sub_func_int32_t_s_s((g_61[3] || (l_235 = (l_234 , p_8))), g_99.f0)) < p_7.f0), 2)) & 0xFBF69327C09D1445LL) == g_97[2][0][0].f0) , p_7.f2.f1) != 0x5FL) > g_30[0][1]), 0x463E53FBL)))))))));
                l_204[2] |= g_61[2];
            }
            g_10[0].f1 = l_236;
        }
    }
    p_9 = (((g_99.f0 = 0L) , ((0x4B4DL > ((safe_sub_func_int32_t_s_s((((l_212[0] = ((g_30[0][0] && ((l_212[0] || 0x0CL) >= 65529UL)) >= 0x05F90CA24133E7D4LL)) < p_8) && 0L), 0x3933B6CDL)) != g_10[0].f1)) >= g_137[0][2])) || 0xB6L);
    for (l_20.f0 = 0; (l_20.f0 > (-8)); l_20.f0--)
    { 
        int32_t l_247 = 0L;
        uint32_t l_248 = 4294967289UL;
        if (l_236)
            break;
        g_209[1].f0 = (((g_10[0].f1 ^= (safe_div_func_uint32_t_u_u((((1UL || (p_7.f1 && (safe_add_func_int32_t_s_s(((safe_lshift_func_uint8_t_u_s((g_10[0].f2.f0 | l_247), g_99.f1)) | g_10[0].f2.f0), 1L)))) , l_236) ^ 0xCAL), l_248))) <= g_137[0][2]) >= g_5);
    }
    return l_18;
}



static uint16_t  func_11(uint64_t  p_12, union U3  p_13, uint32_t  p_14, int32_t  p_15)
{ 
    int32_t l_23 = (-5L);
    struct S2 l_26 = {0x65FBC01D4C3F121FLL,7L,{0x515ED761L,0x7FF5L,2UL}};
    union U5 l_67 = {0x63A29C5D079270D6LL};
    union U4 l_72 = {3L};
    return l_26.f1;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_10[i].f0, "g_10[i].f0", print_hash_value);
        transparent_crc(g_10[i].f1, "g_10[i].f1", print_hash_value);
        transparent_crc(g_10[i].f2.f0, "g_10[i].f2.f0", print_hash_value);
        transparent_crc(g_10[i].f2.f1, "g_10[i].f2.f1", print_hash_value);
        transparent_crc(g_10[i].f2.f2, "g_10[i].f2.f2", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_30[i][j], "g_30[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_48.f0, "g_48.f0", print_hash_value);
    transparent_crc(g_48.f1, "g_48.f1", print_hash_value);
    transparent_crc(g_48.f2, "g_48.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_61[i], "g_61[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_97[i][j][k].f0, "g_97[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_99.f0, "g_99.f0", print_hash_value);
    transparent_crc(g_99.f1, "g_99.f1", print_hash_value);
    transparent_crc(g_99.f2, "g_99.f2", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_137[i][j], "g_137[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_209[i].f0, "g_209[i].f0", print_hash_value);

    }
    transparent_crc(g_215, "g_215", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_216[i], "g_216[i]", print_hash_value);

    }
    transparent_crc(g_263, "g_263", print_hash_value);
    transparent_crc(g_276, "g_276", print_hash_value);
    transparent_crc(g_305, "g_305", print_hash_value);
    transparent_crc(g_306, "g_306", print_hash_value);
    transparent_crc(g_307, "g_307", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_308[i], "g_308[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_315[i], "g_315[i]", print_hash_value);

    }
    transparent_crc(g_316, "g_316", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_317[i][j], "g_317[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_340, "g_340", print_hash_value);
    transparent_crc(g_373, "g_373", print_hash_value);
    transparent_crc(g_395, "g_395", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_398[i], "g_398[i]", print_hash_value);

    }
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_399[i], "g_399[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
