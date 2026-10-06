// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ce9f2f12.c --- cctest case csmith_ce9f2f12 (csmith seed 3466538770)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x66a0c818 */
/* @exp_ticks 0x22ea */
/* @sim_err 5.69 */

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

// Options:   -s 3466538770 -o /tmp/csmith_gen_8pz89gsf/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   const int32_t  f0;
   uint64_t  f1;
   const uint16_t  f2;
   uint32_t  f3;
};

union U1 {
   uint64_t  f0;
   int8_t  f1;
   int64_t  f2;
   int16_t  f3;
   const int32_t  f4;
};

union U2 {
   int32_t  f0;
   int64_t  f1;
   uint16_t  f2;
   const int8_t  f3;
};


static int32_t g_2 = (-1L);
static uint8_t g_9 = 0x1FL;
static uint8_t g_15 = 255UL;
static uint32_t g_25 = 0xE85FCB44L;
static int32_t g_41 = 1L;
static uint16_t g_43 = 0x37FFL;
static uint32_t g_80 = 1UL;
static uint8_t **g_83 = (void*)0;
static uint64_t g_90[3] = {0UL,0UL,0UL};
static uint8_t g_128[2] = {0xD6L,0xD6L};
static uint16_t g_149 = 0UL;
static int32_t g_168 = 0x8023CB4EL;
static int16_t g_194 = 0xC16AL;
static int32_t *g_198[5] = {&g_41,&g_41,&g_41,&g_41,&g_41};
static union U2 g_258 = {-8L};
static int64_t g_304 = 0x89D174007D99C1F5LL;
static int32_t g_315 = 0x3BC54423L;
static uint64_t *g_321 = &g_90[1];
static uint64_t **g_320 = &g_321;
static uint64_t ***g_319 = &g_320;
static union U1 g_335 = {0x9BA29A52E5F91605LL};
static const int8_t *g_344 = &g_335.f1;
static int8_t *g_368 = &g_335.f1;
static uint32_t g_399 = 0x9288F0C4L;
static union U2 *g_435 = &g_258;
static union U2 **g_434 = &g_435;
static int8_t g_547 = 0x5DL;
static const uint16_t * const *g_627 = (void*)0;
static union U0 g_644 = {-1L};
static union U0 *g_643 = &g_644;
static uint64_t *g_704 = &g_90[1];
static const uint64_t g_708 = 0x56FB010073ABEA4ELL;
static const uint64_t *g_707[4] = {&g_708,&g_708,&g_708,&g_708};
static int64_t g_874 = 0L;
static uint32_t g_896 = 0UL;
static union U0 g_948 = {0L};
static uint8_t g_1016 = 0UL;
static int8_t ***g_1064 = (void*)0;
static union U0 **g_1139 = &g_643;
static const uint8_t ** const **g_1202 = (void*)0;
static uint64_t g_1237 = 18446744073709551608UL;
static const int8_t g_1242 = (-9L);
static uint8_t g_1276[5][6][4] = {{{0xDFL,0xDFL,0x8DL,0UL},{0x8DL,0UL,1UL,255UL},{255UL,0xF6L,0xDFL,1UL},{0xC2L,0xF6L,0xABL,255UL},{0xF6L,0UL,0xC5L,0UL},{7UL,0xDFL,0x35L,0x3AL}},{{0xC5L,0xCBL,1UL,0x1AL},{0x3AL,1UL,0xF6L,0x35L},{0xC5L,7UL,0x24L,1UL},{0x8DL,0xDFL,0xDFL,0x8DL},{1UL,1UL,0x8DL,0x3AL},{0UL,1UL,255UL,0xFDL}},{{0UL,0xABL,0xC2L,0xFDL},{1UL,1UL,0xF6L,0x3AL},{7UL,1UL,7UL,0x8DL},{0xC2L,0xDFL,0xC5L,1UL},{0xFDL,7UL,0x3AL,0xDFL},{0x35L,0x24L,0x3AL,0xABL}},{{0xFDL,0x1AL,0xC5L,0xC5L},{0xC2L,0xC2L,7UL,0x35L},{7UL,0x35L,0xF6L,1UL},{1UL,0UL,0xC2L,0xF6L},{0UL,0UL,255UL,1UL},{0UL,0x35L,0x8DL,0x35L}},{{1UL,0xC2L,0xDFL,0xC5L},{0x8DL,0x1AL,0x24L,0xABL},{0xC5L,0x24L,0UL,0xDFL},{0xC5L,7UL,0x24L,1UL},{0x8DL,0xDFL,0xDFL,0x8DL},{1UL,1UL,0x8DL,0x3AL}}};
static union U1 g_1348 = {18446744073709551615UL};
static union U1 *g_1347 = &g_1348;
static const uint8_t g_1360 = 255UL;
static const uint8_t g_1362 = 2UL;
static const uint8_t *g_1361[7][5][3] = {{{&g_1362,(void*)0,&g_1360},{&g_1360,&g_1360,&g_1360},{&g_1362,&g_1362,&g_1360},{&g_1360,&g_1362,&g_1360},{&g_1362,&g_1360,&g_1362}},{{&g_1360,(void*)0,&g_1362},{&g_1362,&g_1362,&g_1362},{(void*)0,&g_1360,&g_1360},{&g_1360,&g_1362,&g_1362},{(void*)0,(void*)0,&g_1360}},{{&g_1362,(void*)0,(void*)0},{&g_1360,&g_1360,&g_1360},{&g_1362,&g_1360,&g_1362},{&g_1360,&g_1362,(void*)0},{&g_1362,(void*)0,&g_1362}},{{&g_1360,&g_1362,&g_1360},{&g_1362,&g_1360,&g_1362},{&g_1360,&g_1360,&g_1362},{&g_1362,(void*)0,(void*)0},{&g_1360,(void*)0,&g_1360}},{{(void*)0,&g_1362,&g_1362},{&g_1360,&g_1360,&g_1360},{(void*)0,&g_1362,(void*)0},{&g_1362,(void*)0,&g_1362},{&g_1362,&g_1360,&g_1362}},{{&g_1362,&g_1362,&g_1360},{&g_1360,&g_1362,&g_1362},{(void*)0,&g_1360,(void*)0},{&g_1360,(void*)0,&g_1362},{&g_1362,&g_1360,&g_1360}},{{&g_1362,&g_1362,(void*)0},{&g_1362,(void*)0,&g_1360},{(void*)0,&g_1362,&g_1362},{&g_1360,&g_1362,&g_1360},{(void*)0,&g_1362,(void*)0}}};
static int32_t *g_1364 = &g_2;
static uint8_t ***g_1417 = &g_83;
static int16_t g_1424 = 7L;
static union U2 ***g_1466 = &g_434;
static union U2 ****g_1465[1][1][6] = {{{&g_1466,&g_1466,&g_1466,&g_1466,&g_1466,&g_1466}}};
static union U1 **g_1469[5] = {&g_1347,&g_1347,&g_1347,&g_1347,&g_1347};
static union U1 ***g_1468 = &g_1469[0];
static int64_t g_1587 = 1L;
static int32_t *g_1591 = &g_168;
static int64_t g_1654 = 0x7DEE1DD500B3C87DLL;
static int32_t g_1655 = (-1L);
static int32_t *g_1675 = (void*)0;
static int8_t g_1698 = 0x02L;
static union U2 *****g_1762 = &g_1465[0][0][4];
static int64_t g_1777 = 0x2CC1BEEBEEA1D282LL;
static uint32_t *g_1947 = &g_25;
static int16_t g_1972[4][1] = {{0x9682L},{0x88AEL},{0x9682L},{0x88AEL}};
static int8_t g_1987 = 0x83L;
static int64_t g_2031 = 6L;
static int8_t ****g_2040 = &g_1064;
static int8_t *****g_2039[1][3] = {{&g_2040,&g_2040,&g_2040}};
static int8_t g_2106 = (-1L);
static int16_t g_2235[3][5][2] = {{{0x1D40L,0x1D40L},{0x1D40L,0x1D40L},{0x1D40L,0x1D40L},{0x1D40L,0x1D40L},{0x1D40L,0x1D40L}},{{0x1D40L,0x1D40L},{0x1D40L,0x1D40L},{0x1D40L,0x1D40L},{0x1D40L,0x1D40L},{0x1D40L,0x1D40L}},{{0x1D40L,0x1D40L},{0x1D40L,0x1D40L},{0x1D40L,0x1D40L},{0x1D40L,0x1D40L},{0x1D40L,0x1D40L}}};
static uint16_t *g_2318[1] = {&g_149};
static uint64_t ****g_2323 = &g_319;
static uint16_t g_2352[2] = {0UL,0UL};
static int32_t **g_2376 = &g_1675;
static int32_t ***g_2375 = &g_2376;
static const uint32_t g_2458 = 0x0A06AD67L;
static uint16_t g_2650 = 1UL;
static union U0 g_2666 = {0x5E9A1907L};
static int16_t g_2729 = (-10L);
static int32_t g_2749 = 0xD1366D43L;
static int32_t *g_2923 = &g_315;
static int32_t **g_2922[5][7][2] = {{{(void*)0,&g_2923},{&g_2923,&g_2923},{&g_2923,(void*)0},{&g_2923,(void*)0},{&g_2923,&g_2923},{(void*)0,&g_2923},{&g_2923,(void*)0}},{{&g_2923,(void*)0},{&g_2923,&g_2923},{&g_2923,&g_2923},{(void*)0,&g_2923},{&g_2923,&g_2923},{(void*)0,(void*)0},{&g_2923,&g_2923}},{{&g_2923,&g_2923},{(void*)0,&g_2923},{&g_2923,(void*)0},{&g_2923,(void*)0},{&g_2923,(void*)0},{&g_2923,&g_2923},{(void*)0,&g_2923}},{{&g_2923,&g_2923},{&g_2923,(void*)0},{(void*)0,&g_2923},{&g_2923,&g_2923},{(void*)0,&g_2923},{&g_2923,&g_2923},{&g_2923,(void*)0}},{{&g_2923,(void*)0},{&g_2923,&g_2923},{(void*)0,&g_2923},{&g_2923,(void*)0},{&g_2923,(void*)0},{&g_2923,&g_2923},{&g_2923,&g_2923}}};
static uint16_t g_3051 = 0x0E58L;
static uint32_t g_3112 = 6UL;
static const uint64_t * const * const **g_3182 = (void*)0;
static const uint64_t * const * const ***g_3181 = &g_3182;
static const uint64_t **** const g_3185 = (void*)0;
static const uint64_t **** const *g_3184 = &g_3185;



static uint8_t  func_1(void);
static union U2  func_26(uint8_t  p_27, int32_t * p_28, uint8_t ** p_29);
static int16_t  func_48(uint32_t  p_49, int8_t  p_50, const uint64_t  p_51, uint8_t * p_52, uint16_t * p_53);
static uint16_t  func_66(uint16_t  p_67);
static int32_t  func_98(int32_t  p_99, uint32_t * p_100);
static int32_t  func_101(int16_t  p_102, union U1  p_103);
static int64_t  func_106(union U0  p_107, uint8_t * p_108, uint8_t  p_109, int32_t  p_110);
static union U1  func_111(uint16_t * p_112, uint16_t * const  p_113);




static uint8_t  func_1(void)
{ 
    uint8_t *l_18 = (void*)0;
    int32_t l_19 = 0L;
    uint16_t *l_54[2][1];
    const uint64_t * const * const l_3180 = &g_707[2];
    const uint64_t * const * const *l_3179 = &l_3180;
    const uint64_t * const * const **l_3178 = &l_3179;
    const uint64_t * const * const ***l_3177 = &l_3178;
    int32_t *l_3187[3][6][5] = {{{&g_168,&g_2,&g_41,&g_41,&g_2},{&g_41,&g_168,&g_41,(void*)0,&g_168},{&g_41,&g_2,&g_1655,(void*)0,&g_2},{&g_168,&g_2,&g_41,&g_41,&g_2},{&g_41,&g_168,&g_41,(void*)0,&g_168},{&g_41,&g_2,&g_1655,(void*)0,&g_2}},{{&g_168,&g_2,&g_41,&g_41,&g_2},{&g_41,&g_168,&g_41,(void*)0,&g_168},{&g_41,&g_2,&g_1655,(void*)0,&g_2},{&g_168,&g_2,&g_41,&g_41,&g_2},{&g_41,&g_168,&g_41,(void*)0,&g_168},{&g_41,&g_2,&g_1655,(void*)0,&g_2}},{{&g_168,&g_2,&g_41,&g_41,&g_2},{&g_41,&g_168,&g_41,&g_168,&g_168},{&g_258.f0,&g_1655,&g_2,&g_168,&g_1655},{&g_41,&g_1655,&g_41,&g_41,&g_1655},{&g_258.f0,&g_168,&g_41,&g_168,&g_168},{&g_258.f0,&g_1655,&g_2,&g_168,&g_1655}}};
    uint8_t l_3219 = 248UL;
    int64_t l_3220 = 9L;
    int64_t *l_3221 = &g_304;
    int16_t l_3222 = 0x8854L;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_54[i][j] = &g_43;
    }
    for (g_2 = 0; (g_2 == (-6)); --g_2)
    { 
        int16_t l_7 = 1L;
        uint8_t *l_8 = &g_9;
        uint8_t *l_14[5][7] = {{(void*)0,(void*)0,&g_15,&g_15,(void*)0,(void*)0,&g_15},{&g_15,&g_15,&g_15,&g_15,(void*)0,&g_15,&g_15},{&g_15,&g_15,(void*)0,(void*)0,(void*)0,&g_15,&g_15},{&g_15,&g_15,&g_15,(void*)0,&g_15,&g_15,(void*)0},{&g_15,(void*)0,&g_15,&g_15,&g_15,&g_15,(void*)0}};
        uint8_t *l_17 = &g_15;
        uint8_t **l_16[6][5] = {{&l_14[1][4],&l_14[3][6],&l_14[4][2],&l_14[4][2],&l_14[3][6]},{(void*)0,&l_14[3][0],&l_14[0][0],&l_14[3][6],(void*)0},{&l_14[3][0],&l_14[4][2],&l_14[0][0],&l_14[0][1],&l_14[0][0]},{(void*)0,(void*)0,&l_14[4][2],(void*)0,&l_8},{&l_14[3][0],&l_8,&l_14[1][4],(void*)0,(void*)0},{(void*)0,&l_17,(void*)0,&l_14[0][1],&l_8}};
        int32_t *l_24[7][1];
        uint16_t *l_42 = &g_43;
        int16_t *l_2381 = &g_335.f3;
        const uint64_t **** const *l_3183 = (void*)0;
        int16_t l_3217 = 1L;
        int i, j;
        for (i = 0; i < 7; i++)
        {
            for (j = 0; j < 1; j++)
                l_24[i][j] = &l_19;
        }
        g_25 = ((safe_mul_func_uint8_t_u_u(((*l_8) = (l_7 |= g_2)), (+(safe_unary_minus_func_int16_t_s((safe_mul_func_uint8_t_u_u(((*l_17) = ((l_14[3][6] == (l_18 = &g_15)) & 1UL)), l_19))))))) || (safe_mod_func_int64_t_s_s(0x5A9CEA445A8CCEDBLL, (safe_sub_func_uint16_t_u_u(0x578CL, g_9)))));
        if (l_19)
            break;
    }
    (*g_1591) ^= ((((**g_1139) , l_3219) != ((**l_3178) != ((**g_2323) = (*g_319)))) < ((*l_3221) ^= l_3220));
    return l_3222;
}



static union U2  func_26(uint8_t  p_27, int32_t * p_28, uint8_t ** p_29)
{ 
    union U0 **l_2385 = &g_643;
    int32_t l_2388 = (-5L);
    uint64_t l_2390 = 0UL;
    int8_t *l_2393 = &g_547;
    int32_t l_2394 = 1L;
    uint32_t l_2395 = 0x6A9951B9L;
    uint16_t *l_2396[5] = {&g_149,&g_149,&g_149,&g_149,&g_149};
    int64_t l_2397 = (-1L);
    int32_t l_2423 = 0xFD074F4AL;
    int32_t l_2424 = 5L;
    int32_t l_2425 = (-5L);
    int32_t l_2426[2];
    int16_t l_2427 = 0xE1D3L;
    int64_t l_2428 = 0L;
    uint16_t l_2489 = 65535UL;
    union U2 l_2521 = {0x16F7D935L};
    int8_t **l_2552 = &g_368;
    int8_t ***l_2551 = &l_2552;
    uint32_t l_2566 = 0x8F1CD3EDL;
    union U1 ****l_2610 = &g_1468;
    uint8_t l_2637[3][3];
    uint64_t l_2638 = 18446744073709551609UL;
    uint16_t l_2649 = 0x93D9L;
    const union U1 **l_2685 = (void*)0;
    const union U1 ***l_2684[3];
    int64_t l_2700 = 0xA6F0341D1E7907D4LL;
    int64_t l_2739[2][5][1] = {{{0xA02CF1EEB3013A55LL},{0xA02CF1EEB3013A55LL},{0L},{0xA02CF1EEB3013A55LL},{0xA02CF1EEB3013A55LL}},{{0L},{0xA02CF1EEB3013A55LL},{0xA02CF1EEB3013A55LL},{0L},{0xA02CF1EEB3013A55LL}}};
    uint16_t **l_2759 = (void*)0;
    uint16_t ***l_2758[7][3];
    uint32_t l_2785 = 6UL;
    uint8_t l_2797 = 0xFFL;
    uint64_t l_2807 = 0x9FF8121EAD13969DLL;
    int32_t l_2870 = 0x3016F803L;
    uint16_t *l_2878 = (void*)0;
    uint64_t ****l_2879 = &g_319;
    union U0 *****l_2941 = (void*)0;
    union U2 ***l_3013 = &g_434;
    uint32_t l_3026[4];
    uint16_t l_3035 = 3UL;
    uint32_t l_3064 = 4294967292UL;
    int32_t l_3066 = 0xF6B51216L;
    const uint8_t l_3068[3] = {0x56L,0x56L,0x56L};
    const int32_t *l_3165 = (void*)0;
    const int32_t **l_3164[3];
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_2426[i] = 0xA53F8282L;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            l_2637[i][j] = 0UL;
    }
    for (i = 0; i < 3; i++)
        l_2684[i] = &l_2685;
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 3; j++)
            l_2758[i][j] = &l_2759;
    }
    for (i = 0; i < 4; i++)
        l_3026[i] = 0x7059D2E2L;
    for (i = 0; i < 3; i++)
        l_3164[i] = &l_3165;
    if ((safe_mul_func_uint16_t_u_u((((((+(l_2388 = (l_2395 = (((void*)0 != l_2385) > ((safe_rshift_func_uint8_t_u_u(((l_2388 != (l_2394 = (safe_unary_minus_func_uint8_t_u(((l_2390 >= ((safe_sub_func_int64_t_s_s(((l_2393 == l_2393) >= g_644.f0), g_644.f2)) != 0x6A2AL)) != (-7L)))))) || 1L), 4)) >= 0x5FL))))) <= g_2235[0][3][0]) , 0L) , g_2106) , l_2397), p_27)))
    { 
        uint16_t l_2414[2][2];
        uint8_t *l_2415 = &g_1276[4][4][3];
        uint32_t *l_2416 = &g_80;
        uint8_t l_2417 = 255UL;
        int32_t *l_2418 = &g_258.f0;
        int32_t *l_2419 = &l_2388;
        int32_t *l_2420 = &g_168;
        int32_t *l_2421 = (void*)0;
        int32_t *l_2422[2][6][6] = {{{&g_258.f0,&g_258.f0,&g_168,&g_1655,&g_2,&l_2394},{&g_168,&g_168,&l_2388,&l_2394,&l_2388,&g_168},{&g_1655,&g_168,&l_2388,&g_2,&g_258.f0,&l_2394},{(void*)0,&g_2,&g_168,&g_168,&g_2,(void*)0},{&g_168,&g_2,(void*)0,&l_2388,&g_258.f0,&l_2388},{&l_2388,&g_168,&g_1655,&g_168,&l_2388,&g_2}},{{&l_2388,&g_168,&g_168,&l_2388,&g_2,&g_2},{&g_168,&g_258.f0,&g_258.f0,&g_168,&g_1655,&g_2},{(void*)0,&g_2,&g_168,&g_2,&l_2388,&g_2},{&g_1655,(void*)0,&g_1655,&l_2394,&l_2388,&l_2388},{&g_168,&g_2,(void*)0,&g_1655,&g_1655,(void*)0},{&g_258.f0,&g_258.f0,&g_168,&g_1655,&g_2,&l_2394}}};
        int8_t l_2429[1];
        uint64_t l_2430 = 0UL;
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 2; j++)
                l_2414[i][j] = 0x8E0EL;
        }
        for (i = 0; i < 1; i++)
            l_2429[i] = (-9L);
        l_2394 = (safe_add_func_uint16_t_u_u(((safe_rshift_func_int16_t_s_s((safe_add_func_uint32_t_u_u((((safe_rshift_func_int16_t_s_u(0x6CE7L, p_27)) < ((((*g_1591) |= ((((*****g_1762) , ((((*l_2416) = (safe_sub_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u(((*l_2415) |= (safe_lshift_func_int16_t_s_s((safe_sub_func_uint32_t_u_u(((*g_1947) = l_2414[1][0]), (*g_1364))), ((g_1016 < p_27) & l_2414[1][1])))), l_2395)), p_27))) || p_27) && (*g_1947))) , l_2417) , 0xFD10662CL)) == l_2414[0][1]) & l_2414[1][0])) || l_2414[1][1]), 0x60AD6484L)), p_27)) && 4294967287UL), l_2417));
        --l_2430;
        (**g_2375) = &l_2394;
    }
    else
    { 
        int8_t l_2436[1][3];
        int32_t l_2494 = (-7L);
        int32_t l_2520 = 0x2F2781E0L;
        int32_t l_2523 = 0x2D3FC706L;
        int32_t l_2525 = 1L;
        int32_t l_2526 = 7L;
        int32_t l_2527 = 0xE9E5FAFAL;
        int32_t l_2528[1];
        int16_t l_2580 = (-10L);
        int8_t ****l_2588 = (void*)0;
        union U1 *l_2599 = &g_1348;
        uint16_t l_2626 = 1UL;
        union U1 l_2634 = {0xADD7CB2B4AAE1EB7LL};
        int16_t l_2657[2][7] = {{2L,(-6L),6L,(-7L),(-7L),6L,(-6L)},{2L,(-6L),6L,(-7L),(-7L),6L,0L}};
        union U0 *l_2665 = &g_2666;
        union U2 *l_2689 = &l_2521;
        uint8_t ****l_2707 = &g_1417;
        uint16_t **l_2710 = &g_2318[0];
        int32_t l_2728 = 0xDDACE547L;
        int32_t l_2750[3][4] = {{0x0A4E5768L,(-3L),0x0A4E5768L,(-3L)},{0x0A4E5768L,(-3L),0x0A4E5768L,(-3L)},{0x0A4E5768L,(-3L),0x0A4E5768L,(-3L)}};
        int32_t **l_2815 = &g_1364;
        int32_t l_2853 = 0x52A9C94EL;
        int32_t l_2871 = 0x1FE973EBL;
        union U0 * const *l_2945 = &g_643;
        union U0 * const **l_2944 = &l_2945;
        union U0 * const ***l_2943[6] = {&l_2944,&l_2944,&l_2944,&l_2944,&l_2944,&l_2944};
        union U0 * const ****l_2942[4];
        uint8_t l_2946 = 0x9BL;
        uint16_t l_2959[6] = {65531UL,65531UL,1UL,65531UL,65531UL,1UL};
        int8_t l_2999[4][4][4] = {{{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)}},{{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)}},{{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)}},{{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)}}};
        uint8_t l_3065 = 250UL;
        uint16_t *l_3073 = &g_2650;
        uint16_t l_3115 = 65533UL;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_2436[i][j] = 5L;
        }
        for (i = 0; i < 1; i++)
            l_2528[i] = 0x997D279DL;
        for (i = 0; i < 4; i++)
            l_2942[i] = &l_2943[3];
    }
    l_3164[1] = (void*)0;
    return (***l_3013);
}



static int16_t  func_48(uint32_t  p_49, int8_t  p_50, const uint64_t  p_51, uint8_t * p_52, uint16_t * p_53)
{ 
    uint16_t l_57[4] = {0xE2E3L,0xE2E3L,0xE2E3L,0xE2E3L};
    int32_t l_2198 = 1L;
    int32_t l_2199 = (-1L);
    int32_t l_2200 = 6L;
    int32_t l_2201 = 0xFA177659L;
    int16_t *l_2247[2][1];
    union U1 ***l_2259 = &g_1469[1];
    int8_t * const ****l_2293 = (void*)0;
    int8_t *****l_2307 = &g_2040;
    uint64_t * const *l_2326 = &g_704;
    uint64_t * const **l_2325 = &l_2326;
    uint64_t * const ***l_2324 = &l_2325;
    int32_t l_2362 = 0xCB908F12L;
    int32_t l_2363[5][3] = {{0x1B1B573EL,0x27C05B54L,0xA77FB132L},{0x1B1B573EL,0x1B1B573EL,0x27C05B54L},{0x3FD63609L,0x27C05B54L,0x27C05B54L},{0x27C05B54L,0x41371214L,0xA77FB132L},{0x3FD63609L,0x41371214L,0x3FD63609L}};
    uint8_t l_2365[3];
    int32_t ***l_2377[4];
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_2247[i][j] = &g_194;
    }
    for (i = 0; i < 3; i++)
        l_2365[i] = 0xC7L;
    for (i = 0; i < 4; i++)
        l_2377[i] = &g_2376;
    for (g_43 = 0; (g_43 == 13); ++g_43)
    { 
        uint32_t l_2187 = 0x12503CDEL;
        int32_t *l_2188 = &g_41;
        union U2 *l_2192 = &g_258;
        uint64_t l_2202 = 0x8999CC018C4556BDLL;
        int32_t l_2236 = 0x0F450103L;
        uint32_t l_2237[2];
        const uint8_t l_2250 = 0UL;
        union U2 **l_2251 = &g_435;
        int i;
        for (i = 0; i < 2; i++)
            l_2237[i] = 0x7B19F7F4L;
        for (p_50 = 3; (p_50 >= 0); p_50 -= 1)
        { 
            int64_t l_2175 = 0x1F0ADB63AA83157BLL;
            uint8_t *l_2178 = &g_15;
            uint8_t * const *l_2177[3];
            uint8_t * const **l_2176 = &l_2177[0];
            int i;
            for (i = 0; i < 3; i++)
                l_2177[i] = &l_2178;
            for (g_9 = 0; (g_9 <= 3); g_9 += 1)
            { 
                uint8_t ***l_2179 = &g_83;
                int i;
            }
        }
    }
    for (g_335.f3 = 27; (g_335.f3 < 28); ++g_335.f3)
    { 
        const uint64_t l_2281 = 0x88A4E59466D5665CLL;
        int32_t l_2292 = 0xFA17F011L;
        int8_t *****l_2306[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
        union U2 l_2308 = {1L};
        int32_t *l_2316 = &g_315;
        int32_t **l_2315[6][7][4] = {{{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,(void*)0,&l_2316,&l_2316},{(void*)0,&l_2316,&l_2316,(void*)0},{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,&l_2316}},{{(void*)0,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,(void*)0},{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,(void*)0,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,&l_2316}},{{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,(void*)0},{&l_2316,(void*)0,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,(void*)0}},{{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,(void*)0},{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,(void*)0},{&l_2316,&l_2316,&l_2316,&l_2316}},{{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,(void*)0},{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,(void*)0},{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,&l_2316}},{{&l_2316,&l_2316,(void*)0,(void*)0},{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,(void*)0,&l_2316},{&l_2316,&l_2316,&l_2316,(void*)0},{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,&l_2316},{&l_2316,&l_2316,&l_2316,(void*)0}}};
        union U1 l_2343 = {0x144566BA5330F8EALL};
        int32_t *l_2351 = &l_2198;
        int64_t l_2356 = 0xC1E89176C1B3BA93LL;
        int32_t l_2359 = 1L;
        int32_t l_2360[7][4] = {{1L,1L,0xA7810907L,1L},{1L,0xA93A18CAL,0xA93A18CAL,1L},{0xA93A18CAL,1L,0xA93A18CAL,0xA93A18CAL},{1L,1L,0xA7810907L,1L},{1L,0xA93A18CAL,0xA93A18CAL,1L},{0xA93A18CAL,1L,0xA93A18CAL,0xA93A18CAL},{1L,1L,0xA7810907L,1L}};
        int i, j, k;
        if (((+(((p_50 || (65535UL && (safe_rshift_func_int16_t_s_s((safe_sub_func_int16_t_s_s((safe_rshift_func_int8_t_s_s((-3L), (((safe_add_func_int32_t_s_s(l_2199, ((l_2281 == l_2198) > ((*g_1591) |= ((***l_2259) , (-10L)))))) >= 0xB1F19AA485410A05LL) ^ 0x6CA1EB8CL))), g_149)), 9)))) , l_2199) != l_2281)) <= 0x4167D3C2L))
        { 
            return g_2106;
        }
        else
        { 
            int8_t *l_2294 = &g_547;
            int32_t l_2297 = 1L;
            int32_t *l_2312 = &g_41;
            int32_t *l_2314 = &g_315;
            int32_t **l_2313 = &l_2314;
            union U1 l_2319 = {18446744073709551612UL};
            int32_t l_2357 = 0x8F7910A5L;
            int32_t l_2358[7];
            int32_t l_2361[4][7] = {{0x53B2BFEDL,0x53B2BFEDL,0xC02B2431L,1L,8L,1L,0xC02B2431L},{4L,4L,0x4DB55FF4L,0L,0x19E1A0F7L,0L,0x4DB55FF4L},{0x53B2BFEDL,0x53B2BFEDL,0xC02B2431L,1L,8L,1L,0xC02B2431L},{4L,4L,0x4DB55FF4L,0L,0x19E1A0F7L,0L,0x4DB55FF4L}};
            int32_t l_2364 = 0x73F3A27CL;
            uint8_t l_2378 = 0xAFL;
            int i, j;
            for (i = 0; i < 7; i++)
                l_2358[i] = 1L;
            if (l_2281)
                break;
            if ((safe_sub_func_int32_t_s_s(((safe_rshift_func_int16_t_s_s(((safe_lshift_func_int16_t_s_s(g_9, (((safe_lshift_func_uint8_t_u_s((((safe_sub_func_int32_t_s_s((l_2292 = p_50), (((*l_2294) |= (l_2293 != &g_2040)) ^ (l_2297 > (l_2297 >= (safe_rshift_func_uint8_t_u_s(((*g_2040) != (void*)0), l_2297))))))) >= (*p_52)) <= l_2281), p_51)) , 0x4BL) | (*p_52)))) != p_51), l_2297)) >= 1L), l_2281)))
            { 
                int32_t *l_2300 = (void*)0;
                int32_t **l_2301[2];
                union U1 ****l_2311 = (void*)0;
                uint64_t ****l_2320 = (void*)0;
                uint64_t *****l_2321 = (void*)0;
                uint64_t *****l_2322[5][3];
                uint32_t *l_2340 = &g_80;
                int i, j;
                for (i = 0; i < 2; i++)
                    l_2301[i] = &g_198[1];
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_2322[i][j] = &l_2320;
                }
                g_198[0] = l_2300;
                if ((safe_add_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u((((l_2307 = l_2306[0]) != l_2306[0]) ^ ((g_149 |= (*p_53)) == l_2200)), (l_2308 , (*p_52)))), (g_2235[1][2][1] |= (safe_rshift_func_uint8_t_u_s(((&g_1468 == l_2311) ^ p_50), 5))))))
                { 
                    if ((*g_1591))
                        break;
                }
                else
                { 
                    int32_t *l_2317 = &g_1655;
                    l_2312 = &g_41;
                    l_2315[4][5][0] = l_2313;
                    g_1591 = l_2317;
                    (*l_2317) = 0xBBA91ADDL;
                }
                (*l_2312) = ((g_2323 = (l_2319 , l_2320)) != l_2324);
                if ((((((**g_1139) , (((safe_add_func_uint32_t_u_u(((*l_2340) = ((safe_add_func_int64_t_s_s((safe_mod_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(((p_51 >= l_2199) < p_51), ((safe_rshift_func_uint16_t_u_u(((safe_unary_minus_func_int8_t_s(l_2201)) >= (safe_sub_func_uint16_t_u_u(((***g_319) > (*g_704)), 0x02F0L))), 10)) >= 4294967295UL))), (*p_53))), p_50)) < 0UL)), l_2308.f3)) , 1L) & 0L)) , (void*)0) != l_2312) , p_50))
                { 
                    int64_t l_2349[4] = {0x728686A5CFD4EE81LL,0x728686A5CFD4EE81LL,0x728686A5CFD4EE81LL,0x728686A5CFD4EE81LL};
                    uint32_t *l_2350 = &g_896;
                    int i;
                    l_2308.f0 |= ((((*l_2350) = (safe_mod_func_uint32_t_u_u(((*l_2340) = ((((*g_1947) || p_51) != ((l_2343 , (safe_add_func_uint64_t_u_u((((l_2292 , (l_2343.f3 != (~(safe_mul_func_int8_t_s_s((*g_344), ((*p_52) < (*p_52))))))) , l_2349[0]) || 0L), (-6L)))) > g_258.f3)) & 1UL)), p_49))) , 0xAFB3L) <= p_49);
                    (*l_2312) |= p_51;
                    l_2351 = &g_2;
                }
                else
                { 
                    ++g_2352[1];
                }
                if ((*l_2312))
                    continue;
            }
            else
            { 
                int32_t *l_2355[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_2355[i] = (void*)0;
                (*l_2312) = ((*l_2351) = p_50);
                l_2365[1]--;
                for (l_2308.f0 = 0; (l_2308.f0 >= (-9)); l_2308.f0 = safe_sub_func_uint8_t_u_u(l_2308.f0, 8))
                { 
                    l_2200 |= (safe_add_func_uint64_t_u_u((*g_704), ((safe_sub_func_int8_t_s_s((0x72L & (*p_52)), (0x91L < (g_547 || (+((((l_2377[0] = g_2375) == (void*)0) || 18446744073709551608UL) ^ (*p_52))))))) & l_2378)));
                }
                for (g_644.f1 = 0; (g_644.f1 >= 38); g_644.f1 = safe_add_func_uint8_t_u_u(g_644.f1, 2))
                { 
                    return g_315;
                }
            }
        }
    }
    return g_41;
}



static uint16_t  func_66(uint16_t  p_67)
{ 
    uint32_t *l_78 = (void*)0;
    uint32_t *l_79 = &g_80;
    const uint8_t *l_82 = (void*)0;
    const uint8_t * const *l_81 = &l_82;
    uint16_t *l_84[3][5][2] = {{{&g_43,&g_43},{&g_43,&g_43},{&g_43,&g_43},{&g_43,&g_43},{&g_43,&g_43}},{{&g_43,&g_43},{&g_43,&g_43},{&g_43,(void*)0},{&g_43,&g_43},{&g_43,&g_43}},{{&g_43,&g_43},{&g_43,&g_43},{&g_43,&g_43},{&g_43,&g_43},{&g_43,&g_43}}};
    int32_t l_85[1];
    int32_t l_88 = 0xB4546B77L;
    uint64_t *l_89 = &g_90[0];
    union U1 l_809 = {0xC690407BBB9280A9LL};
    int64_t l_1412 = 0x1C82F092B2A65CDBLL;
    union U2 ****l_1444 = (void*)0;
    union U2 ****l_1445 = (void*)0;
    uint64_t ****l_1453 = &g_319;
    uint16_t l_1632 = 0x6C94L;
    uint8_t * const **l_1650 = (void*)0;
    uint8_t * const ***l_1649 = &l_1650;
    uint32_t l_1830[5];
    union U0 l_1852 = {0x8AFCEABBL};
    int64_t l_1988 = 6L;
    uint32_t l_1989 = 0UL;
    union U2 ***l_2007 = &g_434;
    union U2 ***l_2030 = (void*)0;
    uint8_t l_2037 = 255UL;
    int32_t l_2108 = 1L;
    int32_t l_2109 = (-10L);
    uint16_t l_2169 = 65533UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_85[i] = 1L;
    for (i = 0; i < 5; i++)
        l_1830[i] = 2UL;
    if ((safe_mod_func_uint64_t_u_u(((safe_sub_func_uint64_t_u_u(((*l_89) ^= ((l_88 = (safe_rshift_func_int8_t_s_u(((safe_mod_func_int32_t_s_s((((l_85[0] &= ((p_67 || (-3L)) > (((*l_79) = g_9) <= (l_81 == g_83)))) | 1L) && (safe_mod_func_int32_t_s_s(p_67, l_85[0]))), g_2)) || (-6L)), p_67))) || p_67)), g_9)) && p_67), g_2)))
    { 
        uint32_t l_91 = 0xCF616D0AL;
        int32_t l_93 = 0x0F05BA84L;
        uint8_t ***l_1418[4] = {&g_83,&g_83,&g_83,&g_83};
        int32_t l_1421[4][4][4] = {{{4L,0x5EEC7A4FL,0x70F2288BL,4L},{0x70F2288BL,4L,(-1L),(-1L)},{0x70F2288BL,0x70F2288BL,0x82D0C636L,0x5EEC7A4FL},{0x70F2288BL,0x4032BAC1L,0x913DCE86L,0x70F2288BL}},{{6L,0x5EEC7A4FL,6L,0x913DCE86L},{(-1L),0x5EEC7A4FL,0x82D0C636L,0x70F2288BL},{0x5EEC7A4FL,0x4032BAC1L,0x4032BAC1L,0x5EEC7A4FL},{6L,0x70F2288BL,0x4032BAC1L,0x913DCE86L}},{{0x5EEC7A4FL,(-1L),0x82D0C636L,(-1L)},{(-1L),0x4032BAC1L,6L,(-1L)},{6L,(-1L),0x913DCE86L,0x913DCE86L},{0x70F2288BL,0x70F2288BL,0x82D0C636L,0x5EEC7A4FL}},{{0x70F2288BL,0x4032BAC1L,0x913DCE86L,0x70F2288BL},{6L,0x5EEC7A4FL,6L,0x913DCE86L},{(-1L),0x5EEC7A4FL,0x82D0C636L,0x70F2288BL},{0x5EEC7A4FL,0x4032BAC1L,0x4032BAC1L,0x5EEC7A4FL}}};
        uint64_t ****l_1450 = &g_319;
        union U1 ***l_1471 = &g_1469[3];
        union U2 l_1484 = {0x9BE79DF7L};
        uint64_t *****l_1486 = (void*)0;
        union U0 l_1506 = {0xA25F0A4EL};
        int32_t l_1577[3][2][6] = {{{0xB8FFC803L,0xCF80E88EL,1L,1L,0xE2A74D21L,0xB8FFC803L},{0x38B9BD25L,0xCF80E88EL,1L,0x38B9BD25L,0xE0954E81L,0x38B9BD25L}},{{0x38B9BD25L,0xE0954E81L,0x38B9BD25L,1L,0xCF80E88EL,0x38B9BD25L},{0xB8FFC803L,0xE2A74D21L,1L,1L,0xCF80E88EL,0xB8FFC803L}},{{1L,0xE0954E81L,1L,1L,0xE0954E81L,1L},{0xB8FFC803L,0xCF80E88EL,1L,1L,0xE2A74D21L,0xB8FFC803L}}};
        union U2 * const **l_1609 = (void*)0;
        union U2 * const ***l_1608 = &l_1609;
        union U2 * const ****l_1607 = &l_1608;
        uint32_t l_1624 = 0x698953CBL;
        uint64_t l_1630 = 7UL;
        int8_t **l_1666[1];
        uint8_t *** const *l_1679 = &l_1418[0];
        uint8_t *** const **l_1678 = &l_1679;
        int16_t *l_1699 = &g_194;
        int32_t l_1700 = 1L;
        int64_t l_1703[4][2][3] = {{{0x53467276DB179E41LL,1L,0x53467276DB179E41LL},{9L,4L,9L}},{{0x53467276DB179E41LL,1L,0x53467276DB179E41LL},{9L,4L,9L}},{{0x53467276DB179E41LL,1L,0x53467276DB179E41LL},{9L,4L,9L}},{{0x53467276DB179E41LL,1L,0x53467276DB179E41LL},{9L,4L,9L}}};
        union U2 *l_1708 = &g_258;
        union U0 ***l_1711 = &g_1139;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_1666[i] = &g_368;
        if (l_91)
        { 
            uint16_t l_94 = 0xE229L;
            int32_t l_97 = 0x67BE2D7EL;
            uint16_t * const l_114[4] = {(void*)0,(void*)0,(void*)0,(void*)0};
            uint32_t *l_814 = &l_91;
            int32_t l_1422 = 0xB7170D0AL;
            int32_t l_1423 = (-1L);
            int32_t l_1425 = 0xDDC5BC6CL;
            int32_t l_1426 = (-1L);
            int32_t l_1427 = 0xED6B4C1FL;
            int16_t l_1428 = 0xC9AFL;
            int32_t l_1429 = 0x887993CAL;
            int32_t l_1430 = (-7L);
            int32_t l_1431 = 0x3E44D27FL;
            int32_t l_1432 = 0x4819F217L;
            int32_t l_1433[1];
            union U2 ***l_1442 = &g_434;
            union U2 ****l_1441 = &l_1442;
            uint64_t ****l_1451 = &g_319;
            union U1 ****l_1470[3];
            int i;
            for (i = 0; i < 1; i++)
                l_1433[i] = 1L;
            for (i = 0; i < 3; i++)
                l_1470[i] = &g_1468;
            if (p_67)
            { 
                int32_t *l_92[4];
                int i;
                for (i = 0; i < 4; i++)
                    l_92[i] = &l_88;
                ++l_94;
                l_97 = 0x7FB90EFDL;
                if (func_98(func_101((safe_div_func_int64_t_s_s(g_15, func_106((func_111((((*l_79) = 0x83E1A657L) , &g_43), l_114[1]) , (*g_643)), &g_15, p_67, l_94))), l_809), l_814))
                { 
                    int32_t **l_1401 = &l_92[1];
                    int32_t ***l_1400 = &l_1401;
                    (*l_1400) = &g_198[3];
                    l_97 = (((*g_321) >= (safe_mul_func_int8_t_s_s((safe_mod_func_int32_t_s_s(((((safe_rshift_func_uint8_t_u_u(l_97, p_67)) >= (safe_add_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s(l_1412, 12)), (safe_sub_func_uint32_t_u_u(((((*l_79) = (safe_lshift_func_uint16_t_u_s(p_67, ((g_1417 = &g_83) == l_1418[1])))) , g_1348.f1) <= 0xDA45L), 0xB5607B78L))))) , p_67) <= p_67), g_1242)), l_93))) & 0x2175DDED36FD3C31LL);
                }
                else
                { 
                    return p_67;
                }
            }
            else
            { 
                int32_t *l_1419 = &g_258.f0;
                int32_t *l_1420[7][2][5] = {{{&g_258.f0,(void*)0,&g_168,(void*)0,&g_258.f0},{(void*)0,(void*)0,&l_97,&g_168,&l_93}},{{(void*)0,&l_93,&l_93,&g_41,&g_41},{&g_168,&g_258.f0,&g_168,(void*)0,&l_93}},{{(void*)0,&g_41,&l_93,&l_88,&g_258.f0},{&l_93,&g_41,&g_168,&g_168,&g_41}},{{&l_93,&l_85[0],&l_93,&g_258.f0,&l_85[0]},{&g_258.f0,&g_168,&g_168,&g_41,(void*)0}},{{&g_168,&l_93,&l_93,&g_168,(void*)0},{&g_258.f0,&g_168,&l_97,(void*)0,&g_41}},{{&l_93,&l_85[0],&g_168,&l_93,&g_168},{&l_93,&l_93,&g_41,(void*)0,&l_97}},{{(void*)0,&l_88,(void*)0,&g_168,&l_93},{&g_168,&g_41,(void*)0,&g_41,&g_168}}};
                uint16_t l_1434 = 0x0C05L;
                int i, j, k;
                --l_1434;
                return g_1424;
            }
            for (l_1428 = 0; (l_1428 == (-20)); l_1428 = safe_sub_func_uint8_t_u_u(l_1428, 8))
            { 
                union U0 l_1439 = {0x5FB522E9L};
                union U2 *****l_1443[2][6][7] = {{{&l_1441,(void*)0,(void*)0,&l_1441,(void*)0,(void*)0,&l_1441},{&l_1441,(void*)0,&l_1441,&l_1441,(void*)0,&l_1441,&l_1441},{&l_1441,&l_1441,&l_1441,&l_1441,&l_1441,&l_1441,&l_1441},{(void*)0,&l_1441,&l_1441,(void*)0,&l_1441,&l_1441,(void*)0},{(void*)0,&l_1441,(void*)0,(void*)0,&l_1441,(void*)0,(void*)0},{(void*)0,(void*)0,&l_1441,(void*)0,(void*)0,&l_1441,(void*)0}},{{&l_1441,(void*)0,(void*)0,&l_1441,(void*)0,(void*)0,&l_1441},{&l_1441,(void*)0,&l_1441,&l_1441,(void*)0,&l_1441,&l_1441},{&l_1441,&l_1441,&l_1441,&l_1441,&l_1441,&l_1441,&l_1441},{(void*)0,&l_1441,&l_1441,(void*)0,&l_1441,&l_1441,(void*)0},{(void*)0,&l_1441,(void*)0,(void*)0,&l_1441,(void*)0,(void*)0},{(void*)0,(void*)0,&l_1441,(void*)0,(void*)0,&l_1441,(void*)0}}};
                int32_t *l_1449 = &l_85[0];
                uint64_t *****l_1452[6] = {(void*)0,&l_1451,&l_1451,(void*)0,&l_1451,&l_1451};
                int i, j, k;
                (*l_1449) = (l_1439 , (~(((l_1444 = l_1441) != l_1445) , (((safe_sub_func_uint64_t_u_u(p_67, 18446744073709551607UL)) < g_1016) , (((safe_unary_minus_func_uint32_t_u(1UL)) && 1L) || l_88)))));
                if ((0x04FC31EDL == (l_1450 != (l_1453 = l_1451))))
                { 
                    const union U2 l_1460 = {-1L};
                    int32_t *l_1467 = &l_1431;
                    (*l_1467) ^= (safe_mul_func_int8_t_s_s(1L, (safe_mul_func_int8_t_s_s(2L, ((l_1421[1][1][0] = 2UL) & (safe_mul_func_uint16_t_u_u((l_1460 , (safe_rshift_func_int8_t_s_u((safe_sub_func_int64_t_s_s(l_1460.f0, ((*l_89) = ((g_1465[0][0][4] != (void*)0) <= 2UL)))), (*l_1449)))), l_1425)))))));
                    if (l_809.f1)
                        break;
                }
                else
                { 
                    if (p_67)
                        break;
                }
            }
            l_1471 = g_1468;
        }
        else
        { 
            int32_t l_1482 = (-1L);
            uint64_t *****l_1485 = &l_1450;
            uint32_t l_1487 = 0x41B9F347L;
            int64_t l_1544 = 0xB41C0F6D7B941F76LL;
            int32_t l_1569 = 0x5D2BC0D2L;
            int32_t l_1570 = 0L;
            int32_t l_1573 = (-6L);
            int32_t l_1574 = 8L;
            int32_t l_1575[2];
            uint32_t l_1579 = 18446744073709551608UL;
            uint32_t l_1623 = 0xE2C2DEABL;
            union U2 *** const *l_1629[3][1];
            uint32_t l_1656[3][2] = {{0UL,8UL},{0UL,0UL},{8UL,0UL}};
            uint8_t l_1704 = 0x6FL;
            int i, j;
            for (i = 0; i < 2; i++)
                l_1575[i] = 0x1360E653L;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_1629[i][j] = &g_1466;
            }
        }
        l_1708 = l_1708;
        (*g_1591) |= (safe_rshift_func_uint8_t_u_u((((*l_1711) = &g_643) == &g_643), 7));
    }
    else
    { 
        union U2 **l_1714 = &g_435;
        int32_t l_1726 = 9L;
        int32_t *l_1727 = &l_85[0];
        int32_t l_1771 = 7L;
        int32_t l_1772 = 3L;
        int32_t l_1773 = 1L;
        int32_t l_1774 = (-1L);
        int32_t l_1775 = (-10L);
        int32_t l_1776[1][6][3] = {{{0xDF4821A1L,(-9L),0L},{1L,(-5L),1L},{1L,0xDF4821A1L,(-5L)},{0xDF4821A1L,1L,1L},{(-5L),1L,0L},{(-9L),0xDF4821A1L,0xBB982701L}}};
        union U0 *l_1819 = &g_948;
        uint8_t l_1826 = 250UL;
        int8_t l_1849 = 0x3FL;
        uint16_t *l_1850[7][5];
        int8_t l_1858 = 0x3EL;
        uint32_t l_1859 = 0x62760AD0L;
        int16_t l_1865 = (-10L);
        int16_t l_1866 = (-2L);
        uint64_t l_1980 = 0x2A8D9C09EC38E1BFLL;
        int32_t l_1986 = 0x647DEC89L;
        int16_t *l_1996 = &g_1972[1][0];
        union U2 * const *l_2082[1];
        union U2 * const **l_2081 = &l_2082[0];
        union U2 * const ***l_2080 = &l_2081;
        union U2 * const ****l_2079 = &l_2080;
        int8_t l_2096 = 0x24L;
        int16_t l_2104[6][6] = {{1L,0x78F3L,0x78F3L,1L,0xB3A3L,1L},{4L,0x78F3L,0xB3A3L,4L,0xB3A3L,0x78F3L},{0L,0x78F3L,1L,0L,0xB3A3L,0xB3A3L},{1L,0x78F3L,0x78F3L,1L,0xB3A3L,1L},{4L,0x78F3L,0xB3A3L,4L,0xB3A3L,0x78F3L},{0L,0x78F3L,1L,0L,0xB3A3L,0xB3A3L}};
        int16_t l_2105 = 0x9178L;
        uint8_t l_2111 = 0x71L;
        uint64_t l_2154 = 18446744073709551609UL;
        int i, j, k;
        for (i = 0; i < 7; i++)
        {
            for (j = 0; j < 5; j++)
                l_1850[i][j] = &g_149;
        }
        for (i = 0; i < 1; i++)
            l_2082[i] = &g_435;
    }
    (*g_1591) |= (-6L);
    return p_67;
}



static int32_t  func_98(int32_t  p_99, uint32_t * p_100)
{ 
    union U1 l_823 = {0x4CA55821F81601B1LL};
    union U2 l_845 = {8L};
    int32_t l_873 = 3L;
    const uint64_t **l_883[1];
    uint8_t ** const *l_888 = &g_83;
    int8_t *l_940 = &g_547;
    int8_t *l_941[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
    uint64_t l_1027 = 0x912A0CF0638B68A5LL;
    uint32_t l_1037[6][4] = {{1UL,0xF4AEBAD8L,1UL,0xEF62472BL},{1UL,0x2A2A8E92L,0xEF62472BL,0xEF62472BL},{0xF4AEBAD8L,0xF4AEBAD8L,0x8B28BFCBL,0x2A2A8E92L},{0x2A2A8E92L,1UL,0x8B28BFCBL,1UL},{0xF4AEBAD8L,1UL,0xEF62472BL,0x8B28BFCBL},{1UL,1UL,1UL,1UL}};
    uint16_t ***l_1040 = (void*)0;
    uint32_t l_1044 = 0x65D59874L;
    int32_t l_1053[1];
    uint64_t l_1058[2];
    union U0 l_1096 = {0xF0A1ACFFL};
    uint8_t l_1134 = 0x9DL;
    union U0 **l_1136 = &g_643;
    int32_t l_1170 = (-10L);
    uint8_t l_1183[6][5] = {{0x8CL,0x8CL,0x54L,1UL,1UL},{0xEEL,1UL,0x63L,0x63L,1UL},{1UL,0x67L,0x48L,0x63L,248UL},{0x67L,0x63L,0x8CL,0x63L,0x67L},{0x48L,0xEEL,0x54L,248UL,0xEEL},{0x67L,0x54L,0x54L,0x67L,248UL}};
    uint16_t *l_1204 = &g_43;
    int8_t l_1209 = 0x51L;
    uint64_t l_1241 = 18446744073709551614UL;
    int16_t *l_1268 = &g_194;
    int32_t *l_1328 = &l_1053[0];
    uint16_t l_1373 = 0UL;
    int64_t l_1380 = 0x88CA1B56D155688FLL;
    int64_t l_1397 = 0xFC8121B1D6BD8AE1LL;
    int i, j;
    for (i = 0; i < 1; i++)
        l_883[i] = &g_707[1];
    for (i = 0; i < 1; i++)
        l_1053[i] = 0x4F7253A7L;
    for (i = 0; i < 2; i++)
        l_1058[i] = 18446744073709551612UL;
    for (g_644.f3 = 7; (g_644.f3 != 10); g_644.f3 = safe_add_func_uint8_t_u_u(g_644.f3, 3))
    { 
        int16_t *l_846 = &g_335.f3;
        int16_t *l_847 = (void*)0;
        int16_t *l_848[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        int32_t l_849 = (-3L);
        uint8_t *l_850 = &g_15;
        int32_t l_851 = 1L;
        int8_t *l_852 = &g_547;
        int32_t *l_853 = &g_41;
        uint16_t *l_854[7] = {&l_845.f2,&l_845.f2,&l_845.f2,&l_845.f2,&l_845.f2,&l_845.f2,&l_845.f2};
        uint8_t l_855 = 0x4DL;
        const union U1 l_864[6][4][1] = {{{{0x09FCB1A94E415EA2LL}},{{0xEA160B8E9FAA3FDBLL}},{{0xC9930E8793C55DCALL}},{{18446744073709551607UL}}},{{{0xC9930E8793C55DCALL}},{{0xEA160B8E9FAA3FDBLL}},{{0x09FCB1A94E415EA2LL}},{{0xFEB231DD2B631343LL}}},{{{1UL}},{{0xFEB231DD2B631343LL}},{{0x09FCB1A94E415EA2LL}},{{0xEA160B8E9FAA3FDBLL}}},{{{0xC9930E8793C55DCALL}},{{18446744073709551607UL}},{{0xC9930E8793C55DCALL}},{{0xEA160B8E9FAA3FDBLL}}},{{{0x09FCB1A94E415EA2LL}},{{0xFEB231DD2B631343LL}},{{1UL}},{{0xFEB231DD2B631343LL}}},{{{0x09FCB1A94E415EA2LL}},{{0xEA160B8E9FAA3FDBLL}},{{0xC9930E8793C55DCALL}},{{18446744073709551607UL}}}};
        const uint64_t **l_871 = &g_707[3];
        int32_t l_904 = 0xEDE7AAD5L;
        uint32_t l_956 = 0x4C478189L;
        uint64_t l_1019[5][7] = {{0x601B6F7288C1938CLL,0x4DEEC203A015B4F9LL,0x4DEEC203A015B4F9LL,0x601B6F7288C1938CLL,0x4DEEC203A015B4F9LL,0x4DEEC203A015B4F9LL,0x601B6F7288C1938CLL},{0x9A2807B19C460396LL,0x1DB0513E8E3656A9LL,0x9A2807B19C460396LL,0UL,0x9F070E7902AE5AF3LL,0UL,0x9A2807B19C460396LL},{0x601B6F7288C1938CLL,0x601B6F7288C1938CLL,8UL,0x601B6F7288C1938CLL,0x601B6F7288C1938CLL,8UL,0x601B6F7288C1938CLL},{0x9F070E7902AE5AF3LL,0UL,0x9A2807B19C460396LL,0x1DB0513E8E3656A9LL,0x9A2807B19C460396LL,0UL,0x9F070E7902AE5AF3LL},{0x4DEEC203A015B4F9LL,0x601B6F7288C1938CLL,0x4DEEC203A015B4F9LL,0x4DEEC203A015B4F9LL,0x601B6F7288C1938CLL,0x4DEEC203A015B4F9LL,0x4DEEC203A015B4F9LL}};
        int32_t l_1054 = 0L;
        int32_t l_1056 = (-1L);
        int32_t l_1057[7][1] = {{0x122C5C2AL},{(-5L)},{0x122C5C2AL},{(-5L)},{0x122C5C2AL},{(-5L)},{0x122C5C2AL}};
        union U2 ***l_1149 = &g_434;
        union U2 ****l_1148 = &l_1149;
        uint16_t l_1155 = 65533UL;
        uint8_t l_1180 = 255UL;
        int32_t **l_1205 = &g_198[1];
        int i, j, k;
        if ((((safe_add_func_int16_t_s_s((((safe_mod_func_uint16_t_u_u((safe_mod_func_uint16_t_u_u((g_258.f2 = (((l_823 , (((((*l_853) = (l_823.f1 > ((*l_852) |= (((l_851 = ((safe_lshift_func_int8_t_s_s((safe_add_func_int64_t_s_s(0x4D10EFDD568CE22ELL, g_644.f3)), (safe_add_func_int64_t_s_s((safe_mod_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_u((l_823 , 0x9A94L), ((((!(safe_mod_func_uint8_t_u_u((((*l_850) = (safe_lshift_func_int8_t_s_u((safe_mod_func_uint64_t_u_u((safe_sub_func_int16_t_s_s((l_849 = ((safe_add_func_int16_t_s_s(((*l_846) = (((l_845 , 0xE778D85B1E0490D0LL) | l_823.f4) <= 1L)), p_99)) ^ p_99)), p_99)), g_399)), p_99))) < l_851), l_823.f1))) <= p_99) > l_845.f0) <= l_851))), l_845.f3)), 0x68D43EF09272816ELL)))) , p_99)) != 0x93ADL) > g_315)))) | p_99) < g_128[1]) , 0x5CC1DEAF832C7391LL)) , p_99) > p_99)), l_823.f3)), 0xA408L)) , l_855) < l_823.f0), l_845.f2)) & 8UL) != 0xF1EFE597L))
        { 
            int32_t **l_856 = &l_853;
            union U0 l_859 = {-2L};
            const uint64_t ***l_872 = &l_871;
            int32_t l_895 = (-1L);
            int32_t l_900 = 0x4FE4123FL;
            int32_t l_901 = 0xC17ED4CBL;
            int32_t l_902 = (-1L);
            int32_t l_903[3];
            uint32_t l_905 = 18446744073709551615UL;
            int i;
            for (i = 0; i < 3; i++)
                l_903[i] = 0x3FA49EEBL;
            (*l_856) = &p_99;
            if ((((safe_lshift_func_int16_t_s_s(((l_845.f0 |= (((((*l_856) = (void*)0) == (((((l_859 , ((safe_add_func_uint16_t_u_u(((p_99 >= (((safe_mod_func_int32_t_s_s((l_864[0][0][0] , (safe_rshift_func_uint8_t_u_s(p_99, 3))), (4294967292UL | (((safe_div_func_int32_t_s_s(((safe_mul_func_int16_t_s_s((((*l_872) = l_871) == (*g_319)), l_873)) , (-4L)), p_99)) ^ p_99) & 0x71B97131B4350EDFLL)))) && 65535UL) ^ l_864[0][0][0].f0)) , 1UL), 0x32C2L)) , 0x7EL)) > g_874) >= p_99) < p_99) , (void*)0)) && l_873) | l_864[0][0][0].f0)) > p_99), p_99)) ^ l_864[0][0][0].f3) , (-5L)))
            { 
                int32_t *l_891 = (void*)0;
                int32_t *l_899[1][2];
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_899[i][j] = &l_851;
                }
                if (p_99)
                { 
                    uint64_t l_889 = 0xD3B393EE1E2DD0D3LL;
                    int32_t *l_890 = &l_845.f0;
                    int32_t *l_892 = &g_168;
                    (*l_890) |= (p_99 || (safe_sub_func_int8_t_s_s(((safe_add_func_uint64_t_u_u((safe_rshift_func_int16_t_s_s(((safe_sub_func_int32_t_s_s(p_99, ((void*)0 != l_883[0]))) > ((safe_mod_func_uint8_t_u_u(((*g_643) , (safe_mul_func_int16_t_s_s((p_99 <= (l_888 != (void*)0)), 0L))), p_99)) , p_99)), g_128[1])), l_889)) | l_889), p_99)));
                    (*l_890) = 0x9D90E6F5L;
                    g_198[3] = l_891;
                    (*l_892) = (*l_890);
                    if (p_99)
                        break;
                }
                else
                { 
                    int32_t *l_893 = &l_851;
                    int32_t *l_894[5][2] = {{&g_168,&g_168},{&g_168,&g_168},{&g_168,&g_168},{&g_168,&g_168},{&g_168,&g_168}};
                    int i, j;
                    ++g_896;
                    return l_845.f0;
                }
                l_905++;
            }
            else
            { 
                if (p_99)
                    break;
                for (g_399 = 0; (g_399 <= 3); g_399 += 1)
                { 
                    uint64_t *l_908 = &g_90[2];
                    int32_t *l_909 = (void*)0;
                    int32_t *l_910 = &l_895;
                    if (l_864[0][0][0].f0)
                        break;
                    if (p_99)
                        break;
                    if (p_99)
                        continue;
                    (*l_910) = ((**g_319) != l_908);
                    if (p_99)
                        continue;
                }
            }
        }
        else
        { 
            uint32_t l_917 = 0x947FD472L;
            int8_t **l_922 = &g_368;
            union U0 *l_947 = &g_948;
            int32_t l_984[4][4] = {{0x8BF22EC7L,0x8BF22EC7L,0x8BF22EC7L,0x8BF22EC7L},{0x8BF22EC7L,0x8BF22EC7L,0x8BF22EC7L,0x8BF22EC7L},{0x8BF22EC7L,0x8BF22EC7L,0x8BF22EC7L,0x8BF22EC7L},{0x8BF22EC7L,0x8BF22EC7L,0x8BF22EC7L,0x8BF22EC7L}};
            int32_t l_987 = 0x4C80F48FL;
            int32_t l_988 = (-1L);
            int32_t **l_997 = &l_853;
            int i, j;
            if ((safe_unary_minus_func_uint32_t_u((safe_sub_func_int64_t_s_s((+(safe_rshift_func_uint16_t_u_s((g_258.f2 |= ((&g_319 == (void*)0) | ((*p_100) = l_917))), (safe_add_func_int8_t_s_s((((((l_845.f2 >= p_99) > (safe_div_func_int32_t_s_s(l_917, 4294967295UL))) , &g_344) == l_922) & 0x97ED263EL), (*l_853)))))), 0UL)))))
            { 
                for (g_896 = 0; g_896 < 2; g_896 += 1)
                {
                    g_128[g_896] = 0xFAL;
                }
            }
            else
            { 
                uint32_t l_945 = 0x709E665DL;
                int32_t l_961 = 0L;
                int32_t *l_965 = &l_904;
                union U0 l_968 = {0xE68635F8L};
                int8_t **l_991 = &l_941[3];
                int8_t **l_992[6];
                int i;
                for (i = 0; i < 6; i++)
                    l_992[i] = &l_852;
                for (g_304 = 27; (g_304 >= (-12)); g_304--)
                { 
                    uint32_t *l_925 = &l_917;
                    int8_t **l_938 = (void*)0;
                    int8_t **l_939[3];
                    int32_t l_942 = 0L;
                    union U2 ***l_944 = &g_434;
                    union U2 ****l_943 = &l_944;
                    union U0 **l_946[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_939[i] = (void*)0;
                    for (i = 0; i < 3; i++)
                        l_946[i] = &g_643;
                    (*l_853) &= (((*p_100) &= l_823.f4) >= ((*l_925)++));
                    l_947 = ((0L <= (safe_mod_func_uint32_t_u_u((2L < ((*l_853) = (safe_mod_func_uint64_t_u_u((safe_lshift_func_uint8_t_u_s((((***g_319) = ((safe_add_func_uint64_t_u_u(((safe_mod_func_uint8_t_u_u(0UL, 0x47L)) | (g_335.f1 = ((((*l_943) = ((0x8CC4BA17L == (0L <= (((((((l_940 = &g_547) == l_941[0]) >= (*p_100)) > l_942) && 0x4167A0D6L) <= 0xB8144F809384C06FLL) <= l_823.f3))) , &g_434)) == (void*)0) >= 0x686CL))), (-9L))) , l_917)) <= p_99), l_945)), p_99)))), 4294967295UL))) , &g_644);
                    l_845.f0 |= (l_961 &= (((*l_852) = (((*g_319) == (*g_319)) && 0xCCB66AF7FECC2EAALL)) > (safe_add_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_s(l_945, 4)) <= (((+(safe_sub_func_int32_t_s_s((l_956 != l_945), (safe_mod_func_uint32_t_u_u((safe_div_func_int8_t_s_s(l_942, p_99)), l_917))))) && l_945) , 0UL)), l_823.f3))));
                    (**l_944) = &l_845;
                    (*l_853) = (p_99 = (-5L));
                }
                (*l_853) = (p_99 &= 0xBD7F4A7DL);
                for (g_896 = 0; (g_896 < 12); g_896++)
                { 
                    int32_t **l_964 = &l_853;
                    (*l_964) = &p_99;
                    l_965 = ((*l_964) = &l_851);
                    (*l_965) = ((-1L) != 7UL);
                }
                for (l_823.f0 = 12; (l_823.f0 >= 12); l_823.f0 = safe_add_func_int32_t_s_s(l_823.f0, 1))
                { 
                    int8_t ***l_993[4];
                    int64_t *l_994 = &g_874;
                    int32_t l_995 = 1L;
                    int32_t *l_996 = &l_984[3][2];
                    int i;
                    for (i = 0; i < 4; i++)
                        l_993[i] = (void*)0;
                    l_988 |= (((*p_100) || (l_968 , (safe_lshift_func_uint16_t_u_s((g_258.f2 = p_99), 14)))) & (safe_unary_minus_func_int8_t_s(((*l_940) ^= (+((safe_mul_func_uint8_t_u_u((((safe_mod_func_int32_t_s_s((((safe_add_func_uint16_t_u_u((!(safe_rshift_func_uint16_t_u_s(((*l_965) & (g_149 = (((l_917 & (l_984[3][2] = (*l_965))) ^ (l_987 = (safe_mod_func_uint64_t_u_u(p_99, l_823.f2)))) < 1L))), l_917))), 0x115DL)) & g_80) == 1L), p_99)) <= p_99) & 0xCAL), 0UL)) < 9L))))));
                    (*l_996) = ((((safe_unary_minus_func_int16_t_s(((p_99 = ((*l_853) = (~((*l_994) &= (((l_991 = &g_368) == (l_922 = l_992[4])) , p_99))))) >= (((g_304 || (l_987 > l_917)) >= (-1L)) , g_948.f3)))) ^ l_995) == 2L) && (*l_853));
                }
            }
            (*l_997) = (void*)0;
        }
        for (g_149 = 0; (g_149 <= 3); g_149 += 1)
        { 
            int64_t l_1003 = 0x26FD5B0AB7B57AFCLL;
            uint16_t **l_1006[5][5] = {{&l_854[2],&l_854[2],&l_854[1],&l_854[1],&l_854[1]},{&l_854[2],&l_854[2],(void*)0,(void*)0,(void*)0},{&l_854[2],&l_854[2],&l_854[1],&l_854[1],&l_854[1]},{&l_854[2],&l_854[2],(void*)0,(void*)0,(void*)0},{&l_854[2],&l_854[2],&l_854[1],&l_854[1],&l_854[1]}};
            int32_t l_1014 = 0x78BA3718L;
            int32_t l_1015[3];
            int32_t l_1088[4][3][4] = {{{1L,1L,(-1L),0xB1225374L},{(-1L),0xB1225374L,(-1L),1L},{1L,0xB1225374L,0xD9E602F3L,0xB1225374L}},{{1L,1L,(-1L),0xB1225374L},{(-1L),0xB1225374L,(-1L),1L},{1L,0xB1225374L,0xD9E602F3L,0xB1225374L}},{{1L,1L,(-1L),0xB1225374L},{(-1L),0xB1225374L,(-1L),1L},{1L,0xB1225374L,0xD9E602F3L,0xB1225374L}},{{1L,1L,(-1L),0xB1225374L},{(-1L),0xB1225374L,(-1L),(-1L)},{(-1L),1L,1L,1L}}};
            union U0 **l_1089 = &g_643;
            uint32_t l_1103[7] = {0xF76C878FL,4UL,4UL,0xF76C878FL,4UL,4UL,0xF76C878FL};
            union U2 **l_1119 = &g_435;
            int32_t **l_1189[1];
            uint8_t ***l_1200 = &g_83;
            uint8_t ****l_1199 = &l_1200;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_1015[i] = 0xBB0845E5L;
            for (i = 0; i < 1; i++)
                l_1189[i] = &g_198[4];
            l_845.f0 = (&g_83 == &g_83);
            if ((((*g_344) < 0L) | 0x6156L))
            { 
                int32_t *l_1007 = &l_851;
                int16_t l_1036 = (-2L);
                for (l_904 = 0; (l_904 <= 0); l_904 += 1)
                { 
                    int32_t *l_998 = &l_851;
                    union U0 l_999 = {0xD44A8A48L};
                    int8_t ***l_1008 = (void*)0;
                    int8_t **l_1010 = (void*)0;
                    int8_t ***l_1009 = &l_1010;
                    int i;
                    (*l_998) ^= 0x67C97A3EL;
                    (*l_998) ^= (((l_999 , ((+(safe_div_func_uint32_t_u_u(0xF21D494AL, l_1003))) , (void*)0)) == &g_627) < ((*p_100) = (safe_sub_func_uint32_t_u_u((l_1006[0][1] == (void*)0), l_1003))));
                    l_1007 = (void*)0;
                    (*l_1009) = &g_368;
                }
                for (l_849 = 0; (l_849 <= 3); l_849 += 1)
                { 
                    if (p_99)
                        break;
                    return l_823.f4;
                }
                for (g_315 = 0; (g_315 <= 0); g_315 += 1)
                { 
                    int32_t *l_1011 = &g_168;
                    int32_t *l_1012 = &g_258.f0;
                    int32_t *l_1013[4] = {&l_849,&l_849,&l_849,&l_849};
                    int i;
                    g_1016++;
                    if (l_873)
                        continue;
                    (*l_1011) |= ((l_1019[2][4] ^ ((safe_unary_minus_func_uint32_t_u((--(*p_100)))) == ((safe_lshift_func_uint8_t_u_u(((*l_850) &= (safe_mul_func_int16_t_s_s(l_1027, l_873))), (g_644.f2 < (safe_rshift_func_int16_t_s_s((safe_lshift_func_uint16_t_u_s(g_644.f2, 3)), (safe_mod_func_uint64_t_u_u((safe_div_func_int8_t_s_s((1UL & ((l_1036 <= l_845.f3) , l_1014)), 8UL)), 0x18E8A64CA0A53DBELL))))))) & 0UL))) && (*p_100));
                    return l_1037[5][3];
                }
            }
            else
            { 
                int32_t l_1051[2];
                uint64_t ****l_1116 = &g_319;
                int32_t l_1121 = 0x9737D8B3L;
                union U0 **l_1135 = &g_643;
                const int32_t *l_1176[6] = {&l_1096.f0,&l_1096.f0,&l_1096.f0,&l_1096.f0,&l_1096.f0,&l_1096.f0};
                const int32_t **l_1175 = &l_1176[5];
                const int32_t **l_1177 = (void*)0;
                const int32_t *l_1179[4] = {&l_1121,&l_1121,&l_1121,&l_1121};
                const int32_t **l_1178 = &l_1179[0];
                int i;
                for (i = 0; i < 2; i++)
                    l_1051[i] = 0x3FCB08EEL;
                if ((((((safe_add_func_int32_t_s_s(p_99, ((((l_1014 , l_1040) != &g_627) && (0x0E2E69594ECD6E00LL | (p_99 , (safe_lshift_func_uint8_t_u_s(0x57L, 4))))) , l_823.f3))) | p_99) == (*p_100)) || 0xC2E8L) >= p_99))
                { 
                    int32_t l_1043[4][1][1];
                    int32_t *l_1045 = &g_41;
                    int32_t *l_1046 = &l_845.f0;
                    int32_t *l_1047 = (void*)0;
                    int32_t *l_1048 = (void*)0;
                    int32_t *l_1049 = &l_1015[2];
                    int32_t *l_1050[3];
                    int32_t l_1052 = 0x07B52060L;
                    int32_t l_1055 = 6L;
                    union U0 l_1061 = {0x8203D00FL};
                    int i, j, k;
                    for (i = 0; i < 4; i++)
                    {
                        for (j = 0; j < 1; j++)
                        {
                            for (k = 0; k < 1; k++)
                                l_1043[i][j][k] = 3L;
                        }
                    }
                    for (i = 0; i < 3; i++)
                        l_1050[i] = (void*)0;
                    if (l_1043[2][0][0])
                        break;
                    if (l_1043[0][0][0])
                        break;
                    l_1044 = p_99;
                    ++l_1058[1];
                    (*l_1045) = ((l_1061 , g_627) == &l_854[6]);
                }
                else
                { 
                    return p_99;
                }
                for (l_1056 = 0; (l_1056 >= 0); l_1056 -= 1)
                { 
                    int32_t **l_1065 = &l_853;
                    uint32_t *l_1068 = (void*)0;
                    uint32_t *l_1069 = (void*)0;
                    uint32_t *l_1070[5] = {&g_399,&g_399,&g_399,&g_399,&g_399};
                    int32_t l_1086 = 1L;
                    int32_t *l_1087[7][5] = {{&g_41,(void*)0,(void*)0,&g_41,&l_845.f0},{&g_41,(void*)0,&g_258.f0,&g_258.f0,(void*)0},{&l_845.f0,(void*)0,&g_258.f0,&g_2,&g_2},{(void*)0,&l_845.f0,(void*)0,&g_258.f0,&g_2},{(void*)0,&g_41,&g_2,&g_41,(void*)0},{(void*)0,&g_41,&l_845.f0,(void*)0,&l_845.f0},{&l_845.f0,&l_845.f0,&g_2,(void*)0,(void*)0}};
                    int i, j;
                    (*l_1065) = (((((-4L) && (safe_sub_func_int32_t_s_s(l_1057[(l_1056 + 5)][l_1056], l_1057[(l_1056 + 6)][l_1056]))) >= (((void*)0 == g_1064) >= g_948.f0)) < (p_99 ^ l_1058[1])) , &g_2);
                    l_1088[1][1][0] = ((l_1051[0] = (safe_rshift_func_int16_t_s_s((*l_853), p_99))) , ((((*g_344) & ((((safe_add_func_int16_t_s_s((l_1014 |= (l_1015[2] = ((*p_100) & 4294967295UL))), ((safe_unary_minus_func_uint32_t_u((safe_add_func_uint8_t_u_u(((+(safe_sub_func_uint32_t_u_u((safe_mod_func_uint8_t_u_u((((+(l_1003 && (safe_add_func_uint8_t_u_u(((safe_rshift_func_uint8_t_u_u((0xE7C7C7B75FED00CALL < l_1003), p_99)) ^ g_90[0]), 252UL)))) , p_99) == (-1L)), l_1086)), 0L))) < (-8L)), p_99)))) , l_1003))) == p_99) , (*g_704)) || l_1051[0])) && p_99) , p_99));
                }
                if (((((void*)0 != l_1089) , p_99) ^ (safe_add_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((p_99 | 0x0247602B97DF5742LL), (l_1096 , p_99))), 3)) == 0UL), 9L))))
                { 
                    int32_t *l_1097 = &l_1088[1][1][0];
                    int32_t *l_1098 = &l_1051[0];
                    int32_t *l_1099 = &l_1015[2];
                    int32_t *l_1100 = &l_1014;
                    int32_t *l_1101 = &g_258.f0;
                    int32_t *l_1102[5];
                    union U2 **l_1120 = &g_435;
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1102[i] = &g_41;
                    --l_1103[5];
                    l_1121 &= ((((l_1051[0] > (--(*p_100))) && (safe_div_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u(g_194, 5UL)), (l_1116 == (void*)0))), (safe_rshift_func_uint16_t_u_s(((l_1103[5] <= ((void*)0 == l_1119)) , l_1051[1]), g_41)))), p_99))) , (void*)0) != l_1120);
                    (*l_1098) = (safe_mod_func_int32_t_s_s(((((((safe_div_func_uint32_t_u_u(((safe_div_func_uint8_t_u_u((g_627 == (void*)0), (safe_mul_func_uint8_t_u_u(((g_194 = (g_335.f3 = p_99)) != ((l_1134 = (((((*l_852) = (safe_add_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(p_99, 3)), ((p_99 == ((*l_1099) = (0x6BF0D9E8L || (p_99 , g_43)))) & l_1051[1])))) < p_99) != 18446744073709551608UL) && g_896)) == 0xE3L)), l_1103[0])))) , g_335.f1), p_99)) , 0x4EB21240L) != 0x03DFB465L) || 3UL) && p_99) || (*p_100)), l_1058[1]));
                    (*l_1098) ^= p_99;
                }
                else
                { 
                    union U0 ***l_1137 = (void*)0;
                    union U0 ***l_1138[5];
                    int32_t *l_1140 = &l_1057[5][0];
                    int32_t *l_1141 = &l_1015[2];
                    int i;
                    for (i = 0; i < 5; i++)
                        l_1138[i] = (void*)0;
                    (*l_1141) = ((*l_1140) = (l_1135 != (g_1139 = l_1136)));
                    (*l_1141) &= p_99;
                    (*l_1141) = l_1121;
                    l_1053[0] = l_845.f0;
                }
                for (l_845.f1 = 0; (l_845.f1 >= 0); l_845.f1 -= 1)
                { 
                    int16_t l_1150 = (-8L);
                    int64_t *l_1151 = &g_258.f1;
                    const int8_t l_1152 = (-1L);
                    int32_t *l_1153 = &l_1121;
                    int32_t l_1154 = 5L;
                    uint64_t ***l_1174 = &g_320;
                    l_1154 &= ((*l_1153) = (((*l_1151) = ((!(safe_lshift_func_uint8_t_u_u((!(safe_mod_func_uint16_t_u_u(p_99, l_1015[1]))), (g_399 <= (((l_1148 != &l_1149) | ((**l_1149) != (*g_434))) < l_1150))))) ^ l_1053[0])) || l_1152));
                    if (l_1155)
                        break;
                    (*l_1153) = ((safe_lshift_func_uint16_t_u_u((&g_319 != ((safe_rshift_func_uint16_t_u_u((safe_mod_func_int16_t_s_s((safe_div_func_int8_t_s_s(((*l_940) = ((*g_704) , (safe_div_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u(((l_1170 < ((*l_1153) , (~l_823.f0))) != ((*g_704) == (safe_lshift_func_uint16_t_u_u((l_1174 == (void*)0), 4)))), p_99)), p_99)))), p_99)), 0x028EL)), g_644.f2)) , &g_319)), 10)) <= 3UL);
                }
                (*l_1178) = ((*l_1175) = &g_2);
            }
            if ((((l_1180 || ((((*l_940) = (*g_344)) <= ((((safe_rshift_func_uint8_t_u_u(p_99, ((l_1003 >= l_1183[3][0]) , l_1088[1][1][0]))) & (((safe_add_func_int8_t_s_s(((safe_unary_minus_func_int8_t_s((safe_div_func_uint64_t_u_u(((**g_320) = 0x438D468D9BEF89DBLL), 18446744073709551610UL)))) < l_1014), (-1L))) != l_1096.f0) || 0xF27220C3L)) > 1UL) != p_99)) && 0x553EB72BL)) | l_1003) , p_99))
            { 
                l_1056 ^= ((void*)0 != l_1189[0]);
            }
            else
            { 
                uint8_t l_1196[1];
                uint8_t *****l_1201 = &l_1199;
                const uint8_t ** const ***l_1203 = &g_1202;
                int i;
                for (i = 0; i < 1; i++)
                    l_1196[i] = 255UL;
                p_99 = ((((((*g_321) = (((safe_mul_func_uint8_t_u_u((--(*l_850)), p_99)) ^ ((l_1196[0] ^= (g_194 &= ((safe_lshift_func_int8_t_s_s((g_627 != ((**g_1139) , l_1006[2][4])), 6)) || l_1096.f2))) >= ((safe_add_func_int64_t_s_s((((*l_1201) = l_1199) != ((((*l_1203) = g_1202) != &l_888) , (void*)0)), (*g_321))) < 1UL))) | p_99)) ^ l_1019[2][4]) >= p_99) & 0x8AL) ^ 0x67L);
                return p_99;
            }
            p_99 = (1UL > ((l_864[0][0][0] , ((*p_100) |= (&l_1155 == l_1204))) > 0xC63DE193L));
        }
        (*l_1205) = &p_99;
    }
    if (p_99)
    { 
        int32_t **l_1206 = &g_198[2];
        int32_t *l_1207 = &l_1053[0];
        int32_t *l_1208[1][3];
        uint64_t l_1210 = 0xC47084A48F83EB8ALL;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_1208[i][j] = &l_1053[0];
        }
        (*l_1206) = &g_41;
        l_1210++;
    }
    else
    { 
        uint64_t * const *l_1232 = &g_704;
        uint64_t * const **l_1233 = &l_1232;
        uint64_t * const l_1236 = &g_1237;
        uint64_t * const *l_1235 = &l_1236;
        uint64_t * const **l_1234 = &l_1235;
        const int32_t l_1240 = (-1L);
        int32_t *l_1243 = (void*)0;
        int32_t *l_1244[2][5] = {{&l_845.f0,&g_168,&l_845.f0,&l_845.f0,&l_845.f0},{&l_845.f0,&g_168,&l_845.f0,&l_845.f0,&l_845.f0}};
        int i, j;
        l_845.f0 = (p_99 = (safe_add_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s((+(safe_div_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s((0x23E7L & (l_1037[5][3] , ((safe_lshift_func_uint16_t_u_u(((((safe_rshift_func_uint8_t_u_s((safe_mul_func_uint16_t_u_u((((*g_344) , (((((*l_1234) = ((*l_1233) = l_1232)) == (*g_319)) != (safe_mul_func_int8_t_s_s((4L & p_99), p_99))) != l_1240)) ^ (-1L)), 0xC2A0L)), 6)) ^ p_99) >= 0x3BL) == l_1241), 8)) & 0x0E4FBD5FL))), g_1242)) || 1UL), (*g_344))), g_258.f3)), p_99))), 5)), 0x67L)));
        for (l_823.f2 = 20; (l_823.f2 == (-3)); l_823.f2--)
        { 
            int32_t l_1247 = 2L;
            int32_t l_1248 = (-1L);
            int32_t l_1249[2][2] = {{0x3B680291L,0x3B680291L},{0x3B680291L,0x3B680291L}};
            uint32_t l_1250 = 1UL;
            int i, j;
            --l_1250;
            p_99 = (l_1134 <= (safe_div_func_int32_t_s_s(p_99, (~((safe_mul_func_uint16_t_u_u((p_99 & p_99), p_99)) < (0x27A5670CAC556A87LL < p_99))))));
        }
    }
    if ((safe_lshift_func_uint16_t_u_u(((safe_add_func_uint16_t_u_u(0x4FCEL, ((((safe_div_func_int16_t_s_s(((*l_1268) &= (safe_add_func_uint16_t_u_u(0xB442L, p_99))), l_845.f2)) , (*l_888)) != (void*)0) || 0xC8F97B9577EE2664LL))) >= l_845.f0), l_823.f0)))
    { 
        int32_t *l_1269 = &g_258.f0;
        uint64_t l_1274 = 0UL;
        uint16_t *l_1275 = (void*)0;
        uint16_t *l_1279 = &g_43;
        int64_t l_1326[3][3] = {{(-1L),(-2L),(-2L)},{(-1L),(-2L),(-2L)},{(-1L),(-2L),(-2L)}};
        int32_t l_1329 = (-1L);
        int32_t l_1332 = (-10L);
        union U1 *l_1338 = &g_335;
        int8_t *l_1339 = &l_823.f1;
        union U0 l_1343 = {0x289DAC06L};
        int32_t l_1350 = 0x6205AD49L;
        union U0 *l_1365 = (void*)0;
        int32_t l_1371 = 0x76DAE415L;
        int i, j;
        g_198[1] = &g_168;
        if ((((*l_1269) = p_99) | ((safe_sub_func_int32_t_s_s((safe_lshift_func_int16_t_s_u(l_1274, ((l_1275 = l_1275) != ((g_1276[2][4][1] | ((safe_mod_func_uint32_t_u_u(((*p_100) = 0xD89F6E5DL), l_1037[5][3])) >= l_1037[5][3])) , l_1279)))), l_1027)) , 0UL)))
        { 
            if (((safe_rshift_func_int8_t_s_u(l_1209, 5)) & (0xB5AF19BEB1AFC78BLL <= ((*g_704) == (3UL ^ (safe_add_func_int32_t_s_s((*l_1269), (*p_100))))))))
            { 
                union U1 *l_1285 = &l_823;
                union U1 **l_1284 = &l_1285;
                (*l_1284) = &l_823;
                return p_99;
            }
            else
            { 
                return (*l_1269);
            }
        }
        else
        { 
            uint8_t l_1335 = 255UL;
            union U1 **l_1345 = (void*)0;
            union U1 **l_1346 = (void*)0;
            int32_t l_1349 = 0x89E7FA27L;
            uint16_t *l_1353 = &g_43;
            int32_t l_1369 = 0x9A130119L;
            int32_t l_1370[5][2][4] = {{{1L,1L,(-10L),1L},{1L,0x4E8FCDE0L,(-10L),0x4E8FCDE0L}},{{1L,0x069349C7L,0x0283061AL,(-10L)},{0x4E8FCDE0L,0x069349C7L,0x069349C7L,0x4E8FCDE0L}},{{0x069349C7L,0x4E8FCDE0L,1L,1L},{0x069349C7L,1L,0x069349C7L,0x0283061AL}},{{0x4E8FCDE0L,1L,0x0283061AL,0x0283061AL},{1L,1L,(-10L),1L}},{{1L,0x4E8FCDE0L,(-10L),0x4E8FCDE0L},{1L,0x069349C7L,0x0283061AL,(-10L)}}};
            int i, j, k;
            for (l_823.f0 = 0; (l_823.f0 > 34); ++l_823.f0)
            { 
                uint8_t *l_1288 = &g_1016;
                uint8_t *l_1289[6][7][6] = {{{&l_1183[3][0],&g_1276[2][0][2],&g_1276[2][4][1],&g_128[1],&g_1276[2][4][1],&g_128[1]},{&g_1276[2][4][1],&g_1276[1][5][2],&g_1276[2][4][1],&l_1183[5][1],&g_128[1],&l_1183[4][2]},{&g_1276[2][4][1],&l_1183[5][1],(void*)0,(void*)0,&l_1134,&g_1016},{(void*)0,&g_1016,&l_1134,(void*)0,(void*)0,&l_1183[5][1]},{&g_1276[2][4][1],&l_1183[4][2],&g_128[1],&l_1183[5][1],&g_1276[2][4][1],&g_1276[1][5][2]},{&g_1276[2][4][1],&g_128[1],&g_1276[2][4][1],&g_128[1],&g_1276[2][4][1],&g_1276[2][0][2]},{&l_1183[3][0],&l_1183[4][2],&g_1016,&g_1276[2][4][1],(void*)0,&g_128[1]}},{{&g_128[1],&g_1016,&l_1134,&l_1183[4][2],&l_1134,&g_128[1]},{&g_9,&l_1183[5][1],&g_1016,&g_1276[0][3][0],&g_128[1],&g_1276[2][0][2]},{&l_1134,&g_1276[1][5][2],&g_1276[2][4][1],&g_128[1],&g_1276[2][4][1],&g_1276[1][5][2]},{&l_1134,&g_128[1],(void*)0,&l_1183[4][2],&g_1276[2][4][1],&g_1276[2][0][2]},{&g_128[0],&g_128[1],(void*)0,&g_1016,&l_1134,(void*)0},{(void*)0,&g_128[1],&l_1183[3][0],&l_1183[5][1],&g_1276[2][4][1],&g_1016},{&g_9,&g_128[1],&l_1134,&g_1276[1][5][2],&g_1276[2][4][1],&g_1276[1][5][2]}},{{&l_1134,&g_1276[2][4][1],&l_1134,&g_1276[2][0][2],(void*)0,&g_1016},{&g_1276[2][4][1],&g_1276[2][0][2],&l_1183[3][0],&g_128[1],(void*)0,(void*)0},{&g_128[1],(void*)0,(void*)0,&g_128[1],&l_1183[3][0],&g_1276[2][0][2]},{&g_1276[2][4][1],&g_1016,(void*)0,&g_1276[2][0][2],&l_1134,&g_1276[2][4][1]},{&l_1134,&g_1276[1][5][2],&g_1276[2][4][1],&g_1276[1][5][2],&l_1134,&g_128[1]},{&g_9,&g_1016,&g_1276[2][4][1],&l_1183[5][1],&l_1183[3][0],&g_128[1]},{(void*)0,(void*)0,&l_1134,&g_1016,(void*)0,&g_128[1]}},{{&g_128[0],&g_1276[2][0][2],&g_1276[2][4][1],&l_1183[4][2],(void*)0,&g_128[1]},{(void*)0,&g_1276[2][4][1],&g_1276[2][4][1],&g_128[1],&g_1276[2][4][1],&g_1276[2][4][1]},{(void*)0,&g_128[1],(void*)0,&l_1183[4][2],&g_1276[2][4][1],&g_1276[2][0][2]},{&g_128[0],&g_128[1],(void*)0,&g_1016,&l_1134,(void*)0},{(void*)0,&g_128[1],&l_1183[3][0],&l_1183[5][1],&g_1276[2][4][1],&g_1016},{&g_9,&g_128[1],&l_1134,&g_1276[1][5][2],&g_1276[2][4][1],&g_1276[1][5][2]},{&l_1134,&g_1276[2][4][1],&l_1134,&g_1276[2][0][2],(void*)0,&g_1016}},{{&g_1276[2][4][1],&g_1276[2][0][2],&l_1183[3][0],&g_128[1],(void*)0,(void*)0},{&g_128[1],(void*)0,(void*)0,&g_128[1],&l_1183[3][0],&g_1276[2][0][2]},{&g_1276[2][4][1],&g_1016,(void*)0,&g_1276[2][0][2],&l_1134,&g_1276[2][4][1]},{&l_1134,&g_1276[1][5][2],&g_1276[2][4][1],&g_1276[1][5][2],&l_1134,&g_128[1]},{&g_9,&g_1016,&g_1276[2][4][1],&l_1183[5][1],&l_1183[3][0],&g_128[1]},{(void*)0,(void*)0,&l_1134,&g_1016,(void*)0,&g_128[1]},{&g_128[0],&g_1276[2][0][2],&g_1276[2][4][1],&l_1183[4][2],(void*)0,&g_128[1]}},{{(void*)0,&g_1276[2][4][1],&g_1276[2][4][1],&g_128[1],&g_1276[2][4][1],&g_1276[2][4][1]},{(void*)0,&g_128[1],(void*)0,&l_1183[4][2],&g_1276[2][4][1],&g_1276[2][0][2]},{&g_128[0],&g_128[1],(void*)0,&g_1016,&l_1134,(void*)0},{(void*)0,&g_128[1],&l_1183[3][0],&l_1183[5][1],&g_1276[2][4][1],&g_1016},{&g_9,&g_128[1],&l_1134,&g_1276[1][5][2],&g_1276[2][4][1],&g_1276[1][5][2]},{&l_1134,&g_1276[2][4][1],&l_1134,&g_1276[2][0][2],(void*)0,&g_1016},{&g_1276[2][4][1],&g_1276[2][0][2],&l_1183[3][0],&g_128[1],(void*)0,(void*)0}}};
                int32_t *l_1290 = &g_168;
                int i, j, k;
                (*l_1290) = ((*l_1269) = ((*g_321) , (l_1288 == (l_1289[2][5][2] = &l_1183[3][0]))));
                for (g_896 = 7; (g_896 <= 18); g_896 = safe_add_func_uint64_t_u_u(g_896, 2))
                { 
                    int16_t l_1295[7];
                    int64_t *l_1296 = &g_335.f2;
                    int64_t *l_1297 = &g_335.f2;
                    int64_t *l_1298 = &g_335.f2;
                    int64_t *l_1299 = (void*)0;
                    int64_t *l_1300 = &g_258.f1;
                    int64_t *l_1301 = &g_304;
                    int i;
                    for (i = 0; i < 7; i++)
                        l_1295[i] = 0L;
                    (*l_1269) &= (((**g_320) = (l_1053[0] = (safe_div_func_int8_t_s_s(l_1295[0], p_99)))) == ((*l_1301) ^= g_874));
                    if (p_99)
                        break;
                }
            }
        }
    }
    else
    { 
        int32_t **l_1392 = (void*)0;
        int32_t **l_1393 = (void*)0;
        int32_t **l_1394 = &g_198[3];
        int32_t **l_1395 = &g_1364;
        int64_t *l_1396[7];
        int32_t *l_1398 = &g_258.f0;
        int32_t *l_1399 = &l_1053[0];
        int i;
        for (i = 0; i < 7; i++)
            l_1396[i] = &l_823.f2;
        (*l_1399) &= ((*l_1398) = (5L <= (safe_mul_func_int8_t_s_s((safe_add_func_int64_t_s_s((((l_1380 != (l_1397 ^= (p_99 <= (((safe_mod_func_int64_t_s_s((safe_add_func_int32_t_s_s((safe_mul_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((-6L), (safe_mul_func_int8_t_s_s(1L, (safe_unary_minus_func_int32_t_s(0xC925A3BBL)))))), ((l_1328 = ((*l_1395) = (void*)0)) != &g_41))), p_99)), 0x44024EFF7BD77062LL)) > 65532UL) & p_99)))) & l_1380) >= l_1373), 0xD1A9A6839E900251LL)), 0x93L))));
    }
    return p_99;
}



static int32_t  func_101(int16_t  p_102, union U1  p_103)
{ 
    int32_t l_810 = (-7L);
    int32_t *l_811 = (void*)0;
    int32_t *l_812 = (void*)0;
    int32_t *l_813 = &g_41;
    (*l_813) |= l_810;
    return p_103.f2;
}



static int64_t  func_106(union U0  p_107, uint8_t * p_108, uint8_t  p_109, int32_t  p_110)
{ 
    uint8_t ***l_771 = &g_83;
    uint8_t ****l_772 = &l_771;
    int32_t l_776[7][7][5] = {{{0L,(-1L),0xC44CE71EL,0L,0x4314064AL},{0xDC6421C7L,1L,0x3EF5D1BDL,0xF82324BDL,(-1L)},{(-1L),0xDC6421C7L,7L,(-3L),0xAB02E0D0L},{1L,(-3L),(-1L),0x974EB430L,0L},{0x8A7E610AL,0L,(-1L),8L,0xC44CE71EL},{0x4AE10BFAL,0x4314064AL,7L,0x4314064AL,0x4AE10BFAL},{0x974EB430L,0xB02495E2L,0x3EF5D1BDL,0x5485B24DL,(-3L)}},{{0xF82324BDL,1L,0xC44CE71EL,0xF2BA2D3EL,1L},{0x4AE10BFAL,0xDC6421C7L,(-5L),0xB02495E2L,(-3L)},{0x513EF1C5L,0xF2BA2D3EL,1L,0L,0x4AE10BFAL},{(-3L),0xC44CE71EL,1L,0xF2BA2D3EL,0xC44CE71EL},{(-1L),(-1L),0xA0C3C607L,0x4AE10BFAL,0L},{1L,(-1L),0x5485B24DL,(-1L),0xAB02E0D0L},{8L,0xC44CE71EL,0xC44CE71EL,8L,(-1L)}},{{0xDC6421C7L,0xF2BA2D3EL,(-8L),0xF82324BDL,0x4314064AL},{0xC44CE71EL,0xDC6421C7L,0x4CB218D0L,1L,0xAB02E0D0L},{(-3L),1L,(-1L),0xF82324BDL,0x3EF5D1BDL},{0x8A7E610AL,0xB02495E2L,(-7L),8L,(-1L)},{0x5485B24DL,0x4314064AL,0x4CB218D0L,(-1L),0x4AE10BFAL},{0xF82324BDL,0L,0x3EF5D1BDL,0x4AE10BFAL,1L},{0xF82324BDL,(-3L),0x1CCAB0AEL,0xF2BA2D3EL,0xF2BA2D3EL}},{{0x5485B24DL,0xDC6421C7L,0x5485B24DL,0L,(-3L)},{0x8A7E610AL,1L,1L,0xB02495E2L,0x5485B24DL},{(-3L),(-1L),(-1L),0xF2BA2D3EL,(-1L)},{0xC44CE71EL,(-1L),1L,0x5485B24DL,0L},{0xDC6421C7L,(-4L),0x5485B24DL,0x4314064AL,0x4CB218D0L},{8L,(-1L),0x1CCAB0AEL,8L,0x4314064AL},{1L,0xF2BA2D3EL,0x3EF5D1BDL,0x974EB430L,0x4314064AL}},{{(-1L),1L,0x4CB218D0L,(-3L),0x4CB218D0L},{(-3L),(-3L),(-7L),0xF82324BDL,0L},{0x513EF1C5L,0xB02495E2L,(-1L),0L,(-1L)},{0x4AE10BFAL,(-1L),0x4CB218D0L,0x4314064AL,0x5485B24DL},{0xF82324BDL,0xB02495E2L,(-8L),0x4AE10BFAL,(-3L)},{0x974EB430L,(-3L),0xC44CE71EL,1L,0xF2BA2D3EL},{0x4AE10BFAL,1L,0x5485B24DL,0xB02495E2L,1L}},{{0x8A7E610AL,0xF2BA2D3EL,0xA0C3C607L,0xB02495E2L,0x4AE10BFAL},{1L,(-1L),1L,1L,(-1L)},{(-1L),(-4L),1L,0x4AE10BFAL,0x3EF5D1BDL},{0xDC6421C7L,0x3EF5D1BDL,0xF2BA2D3EL,1L,0x513EF1C5L},{0xA0C3C607L,0L,0x9D45F77DL,0xA0C3C607L,1L},{0x974EB430L,0x1CCAB0AEL,7L,0L,1L},{0L,0x974EB430L,0x8A7E610AL,(-1L),0x513EF1C5L}},{{(-7L),(-1L),1L,0L,0x4CB218D0L},{0x5485B24DL,7L,1L,1L,0x9D45F77DL},{1L,1L,0x8A7E610AL,1L,1L},{0L,(-4L),7L,(-1L),(-1L)},{0L,(-7L),0x9D45F77DL,0xC44CE71EL,0x1CCAB0AEL},{1L,0x974EB430L,0xF2BA2D3EL,(-4L),(-1L)},{(-5L),0xC44CE71EL,(-7L),7L,1L}}};
    uint16_t *l_786 = &g_149;
    uint16_t *l_789 = &g_258.f2;
    uint32_t l_792 = 18446744073709551611UL;
    int32_t *l_793 = &g_168;
    int i, j, k;
lbl_794:
    (*l_772) = l_771;
    (*l_793) &= ((((+((safe_lshift_func_uint8_t_u_u(((l_776[4][2][3] , ((((safe_div_func_uint16_t_u_u(p_107.f0, (safe_lshift_func_int8_t_s_u(((safe_div_func_int16_t_s_s(p_107.f0, p_109)) == ((safe_unary_minus_func_int16_t_s(((safe_lshift_func_uint16_t_u_u(((*l_786) = (&g_643 == (void*)0)), (safe_mul_func_uint16_t_u_u(((*l_789)++), ((*p_108) & l_776[4][2][3]))))) >= g_708))) != l_776[4][2][3])), 2)))) || p_110) || 0xFF2849CE0AB9DB6ALL) , l_776[4][2][3])) >= l_776[2][2][1]), 0)) != p_107.f0)) , 0x77L) != p_107.f0) , l_792);
    if (g_258.f2)
        goto lbl_794;
    for (g_335.f2 = 0; (g_335.f2 != (-24)); g_335.f2 = safe_sub_func_int64_t_s_s(g_335.f2, 8))
    { 
        int32_t *l_797 = &g_168;
        int32_t *l_798 = (void*)0;
        int32_t *l_799 = &l_776[3][0][1];
        int32_t *l_800 = &l_776[1][2][1];
        int32_t *l_801 = (void*)0;
        int32_t *l_802 = &l_776[4][2][3];
        int32_t *l_803 = (void*)0;
        int32_t *l_804[2];
        uint8_t l_805 = 4UL;
        int i;
        for (i = 0; i < 2; i++)
            l_804[i] = &g_41;
        l_805--;
        for (g_258.f0 = 4; (g_258.f0 >= 0); g_258.f0 -= 1)
        { 
            int32_t **l_808 = &l_793;
            (*l_808) = l_802;
            return g_258.f3;
        }
    }
    return g_708;
}



static union U1  func_111(uint16_t * p_112, uint16_t * const  p_113)
{ 
    int32_t l_115 = (-1L);
    uint64_t *l_133 = &g_90[1];
    int32_t l_150[6] = {0xD506DC73L,0xD506DC73L,0xD506DC73L,0xD506DC73L,0xD506DC73L,0xD506DC73L};
    uint32_t l_185 = 18446744073709551606UL;
    union U0 l_192 = {2L};
    union U1 l_213 = {0x2B29A1D6AACE6E22LL};
    int32_t *l_309 = &l_150[2];
    uint64_t **l_317 = (void*)0;
    uint64_t ***l_316 = &l_317;
    int8_t l_395[1][5];
    uint64_t l_403 = 18446744073709551612UL;
    int32_t l_426 = 0x41F0E0C7L;
    uint8_t l_428 = 254UL;
    int64_t l_502 = (-7L);
    int16_t *l_530[3];
    uint8_t l_580 = 5UL;
    union U2 **l_612 = &g_435;
    union U0 * const *l_699[3][1][2];
    const int32_t l_711 = (-1L);
    int8_t l_721 = (-1L);
    int32_t l_741 = (-9L);
    int8_t **l_769 = &g_368;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
            l_395[i][j] = (-6L);
    }
    for (i = 0; i < 3; i++)
        l_530[i] = &g_194;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 2; k++)
                l_699[i][j][k] = (void*)0;
        }
    }
    if (l_115)
    { 
        int32_t *l_118 = &g_41;
        uint64_t *l_134 = &g_90[2];
        uint32_t l_182 = 6UL;
        int32_t l_195 = (-7L);
        int32_t l_268[2][2][5] = {{{0x249D2376L,0x76AF9EDCL,0x76AF9EDCL,0x249D2376L,0x249D2376L},{0xE5E2D9EDL,0x320E90B9L,0xE5E2D9EDL,0x320E90B9L,0xE5E2D9EDL}},{{0x249D2376L,0x249D2376L,0x76AF9EDCL,0x76AF9EDCL,0x249D2376L},{0x8903686DL,0x320E90B9L,0x8903686DL,0x320E90B9L,0x8903686DL}}};
        int8_t l_269 = 0xC0L;
        union U2 *l_298 = &g_258;
        union U2 ** const l_297 = &l_298;
        uint32_t l_308[3];
        int32_t l_345 = 0x85DB9D89L;
        int32_t l_402 = (-1L);
        uint8_t l_439 = 250UL;
        int32_t l_479 = (-1L);
        union U0 l_482[7][1][7] = {{{{0x3035D422L},{0x79D004C0L},{-5L},{0x79D004C0L},{0x3035D422L},{0x0FD8E57FL},{9L}}},{{{0xA7E3D983L},{4L},{0x79D004C0L},{0x0FD8E57FL},{0xE2ECEE63L},{0x0FD8E57FL},{0x79D004C0L}}},{{{9L},{9L},{0L},{-5L},{4L},{0xCEE8DF85L},{0xA7E3D983L}}},{{{0xA7E3D983L},{0x0FD8E57FL},{0L},{0L},{0x0FD8E57FL},{0xA7E3D983L},{0xE2ECEE63L}}},{{{0x3035D422L},{0L},{0x79D004C0L},{0xE2ECEE63L},{4L},{4L},{0xE2ECEE63L}}},{{{-5L},{0x53D7DBF1L},{-5L},{0xCEE8DF85L},{0xE2ECEE63L},{0x3035D422L},{0xA7E3D983L}}},{{{0x79D004C0L},{0L},{0x3035D422L},{0xCEE8DF85L},{0x3035D422L},{0L},{0x79D004C0L}}}};
        uint32_t l_485 = 6UL;
        int8_t l_505 = 1L;
        uint32_t *l_548[5];
        int i, j, k;
        for (i = 0; i < 3; i++)
            l_308[i] = 18446744073709551615UL;
        for (i = 0; i < 5; i++)
            l_548[i] = (void*)0;
        if (((*l_118) ^= (!(+0L))))
        { 
            uint32_t l_125 = 0x3B9B47BEL;
            uint8_t *l_126 = (void*)0;
            uint8_t *l_127 = &g_128[1];
            int32_t l_169[3][1];
            uint8_t l_250[3];
            uint16_t l_253 = 0xCE6AL;
            int32_t l_273 = 0x2D5E7B76L;
            int32_t l_275 = 0xF2389C7BL;
            uint32_t l_276 = 18446744073709551608UL;
            union U0 l_295 = {6L};
            const int8_t l_305 = 0x0DL;
            union U1 l_342[5][7] = {{{0xB38FF28CAA444BCCLL},{0UL},{0xB38FF28CAA444BCCLL},{0xED7F041DAB4DF1FALL},{0xB38FF28CAA444BCCLL},{0UL},{0xB38FF28CAA444BCCLL}},{{0x831EBBCE2F1D7D21LL},{18446744073709551610UL},{0xACB8014FFD6B91F2LL},{0xCEA670ACDFBE7ED0LL},{0xCEA670ACDFBE7ED0LL},{0xACB8014FFD6B91F2LL},{18446744073709551610UL}},{{18446744073709551615UL},{0UL},{0x7B25D94A37624C6BLL},{0UL},{18446744073709551615UL},{0UL},{0x7B25D94A37624C6BLL}},{{0xCEA670ACDFBE7ED0LL},{0xCEA670ACDFBE7ED0LL},{0xACB8014FFD6B91F2LL},{18446744073709551610UL},{0x831EBBCE2F1D7D21LL},{0x831EBBCE2F1D7D21LL},{18446744073709551610UL}},{{0xB38FF28CAA444BCCLL},{0xED7F041DAB4DF1FALL},{0xB38FF28CAA444BCCLL},{0UL},{0xB38FF28CAA444BCCLL},{0xED7F041DAB4DF1FALL},{0xB38FF28CAA444BCCLL}}};
            int16_t l_343 = 1L;
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_169[i][j] = 0x81ACCAB4L;
            }
            for (i = 0; i < 3; i++)
                l_250[i] = 0x66L;
        }
        else
        { 
            int32_t *l_346[1];
            int64_t l_347 = 0xD05E369B51EB5C6CLL;
            uint64_t l_348[7][2] = {{1UL,1UL},{0UL,1UL},{1UL,0UL},{1UL,1UL},{0UL,1UL},{1UL,0UL},{1UL,1UL}};
            uint32_t *l_358 = &g_80;
            int8_t *l_367 = &l_269;
            int8_t **l_366 = &l_367;
            uint16_t *l_369 = &g_258.f2;
            int64_t *l_370 = &l_347;
            uint64_t *l_393 = &g_90[1];
            int16_t *l_394 = &g_194;
            union U1 l_442 = {0xCE5D51ADBA321759LL};
            int i, j;
            for (i = 0; i < 1; i++)
                l_346[i] = &g_168;
lbl_443:
            l_348[1][0]--;
            l_268[0][0][0] ^= (((safe_div_func_uint8_t_u_u(((((l_192 , (*g_320)) == &l_348[1][0]) , (safe_add_func_int64_t_s_s(((*l_370) = (safe_div_func_uint16_t_u_u((((safe_unary_minus_func_uint8_t_u((((*l_358) = 0x253682DAL) , (safe_mod_func_int16_t_s_s(((((safe_div_func_int64_t_s_s((safe_mul_func_int16_t_s_s((~((*l_369) = ((*l_309) | (((*l_366) = &l_269) == (g_368 = &l_269))))), g_2)), (*l_118))) >= (*l_309)) && (**g_320)) >= 0xBB999115L), (*l_309)))))) & (*g_344)) | (*l_118)), (*p_112)))), (***g_319)))) ^ 0x3DL), (*l_118))) ^ (*p_112)) == (*l_309));
            if ((0L != (safe_mod_func_uint8_t_u_u(((safe_mod_func_uint32_t_u_u((safe_add_func_uint16_t_u_u(((~(safe_div_func_uint8_t_u_u((~18446744073709551614UL), 0xDDL))) & (safe_div_func_int8_t_s_s((*g_344), (~((safe_mod_func_uint16_t_u_u(((((*l_394) = (((safe_add_func_uint16_t_u_u(4UL, ((+(((g_335.f0 || (safe_sub_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s(((l_393 = (l_133 = l_134)) == l_134), 3)), (*l_309)))) & 255UL) <= (*g_368))) > 255UL))) , (*l_309)) >= 8UL)) , (*l_309)) , g_335.f4), (*l_309))) != 0xEA663127L))))), (*l_309))), g_128[1])) > (*l_118)), (*l_309)))))
            { 
                int32_t l_396 = 0x72521209L;
                int32_t l_397 = 0L;
                int32_t l_398[7][3][4] = {{{(-1L),0x6EBF352BL,0xF455FC12L,2L},{0xE00FC767L,(-1L),0L,(-6L)},{0L,5L,0x0532F453L,0x0532F453L}},{{0L,0L,2L,0x0532F453L},{0x07A67372L,0x6EBF352BL,0L,0xCB52C385L},{0xD7117A21L,0xFBF1FA64L,5L,0L}},{{0x9E462A4FL,0xFBF1FA64L,0L,0xCB52C385L},{0xFBF1FA64L,0x6EBF352BL,0x9E462A4FL,0x0532F453L},{(-1L),0L,1L,0L}},{{0L,2L,0xCB52C385L,0x07A67372L},{(-8L),0L,0xF455FC12L,0xD7117A21L},{1L,5L,2L,0x9E462A4FL}},{{1L,0L,0xF455FC12L,0xFBF1FA64L},{(-8L),0x9E462A4FL,0xCB52C385L,(-1L)},{0L,1L,1L,0L}},{{(-1L),0xCB52C385L,0x9E462A4FL,(-8L)},{0xFBF1FA64L,0xF455FC12L,0L,1L},{0x9E462A4FL,2L,5L,1L}},{{0xD7117A21L,0xF455FC12L,0L,(-8L)},{0x07A67372L,0xCB52C385L,2L,0L},{0L,1L,0L,(-1L)}}};
                int8_t l_420[6][6] = {{0x79L,0x38L,0x79L,0x79L,0x38L,0x79L},{0x79L,0x38L,0x79L,0x79L,0x38L,0x79L},{0x79L,0x38L,0x79L,0x79L,0x38L,0x79L},{0x79L,0x38L,0x79L,0x79L,0x38L,0x79L},{0x79L,0x38L,0x79L,0x79L,0x38L,0x79L},{0x79L,0x38L,0x79L,0x79L,0x38L,0x79L}};
                uint8_t *l_425 = &g_128[1];
                int64_t l_438[4][3];
                int i, j, k;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_438[i][j] = 8L;
                }
                (*l_309) &= (*l_118);
                g_399--;
                --l_403;
                if ((3UL || (safe_sub_func_uint16_t_u_u((*p_112), ((safe_mul_func_int16_t_s_s((((-9L) == (safe_mul_func_int8_t_s_s(((l_426 |= (((safe_sub_func_uint64_t_u_u((safe_mod_func_int64_t_s_s(((*l_370) |= (((safe_rshift_func_int8_t_s_s(((*l_367) = l_398[5][0][0]), 7)) < (safe_add_func_uint16_t_u_u(l_420[4][5], (++(*l_369))))) & ((safe_rshift_func_uint16_t_u_s(0x71A8L, 4)) , ((*l_425) |= (((*l_118) = ((((*l_309) = (*l_118)) <= 1L) > (*l_118))) >= l_398[6][2][3]))))), 9L)), (*g_321))) , g_335.f1) && (-5L))) <= l_398[5][0][0]), (*g_344)))) && 0UL), 0L)) , g_335.f3)))))
                { 
                    int16_t l_427 = 0x97B9L;
                    l_427 &= (((***g_319) = (*g_321)) , (*l_309));
                    return g_335;
                }
                else
                { 
                    union U2 ***l_436 = &g_434;
                    int32_t l_437 = 8L;
                    --l_428;
                    (*l_309) = ((safe_sub_func_uint64_t_u_u((***g_319), (~l_396))) ^ 1UL);
                    (*l_436) = g_434;
                    ++l_439;
                    return l_442;
                }
            }
            else
            { 
                uint8_t l_461[2][2][6] = {{{0x4CL,0x4CL,0x68L,0x68L,0x4CL,0x4CL},{0x4CL,0x68L,0x68L,0x4CL,0x4CL,0x68L}},{{0x4CL,0x4CL,0x68L,0x68L,0x4CL,0x4CL},{0x4CL,0x68L,0x68L,0x4CL,0x4CL,0x68L}}};
                int i, j, k;
                if (g_335.f2)
                    goto lbl_443;
                for (g_80 = (-6); (g_80 > 34); ++g_80)
                { 
                    int32_t l_462 = (-1L);
                    (*l_309) = (((safe_lshift_func_uint16_t_u_s(((*l_369)++), 6)) && (safe_mul_func_uint16_t_u_u((safe_lshift_func_uint8_t_u_s((((safe_mod_func_int32_t_s_s((!((((((safe_rshift_func_uint8_t_u_s(l_461[1][1][4], (l_462 < 65533UL))) || (((((((*l_369) = (0x297B09ACBA701C12LL ^ (safe_add_func_int64_t_s_s(l_461[1][1][4], (((*l_118) <= (safe_div_func_int16_t_s_s(((((((void*)0 != &g_344) , (**g_320)) != (*l_118)) < (-1L)) | 2UL), g_304))) && 0x77306DE79A634C52LL))))) , 0xE1L) & (*l_309)) == 1UL) , (*l_118)) , (*l_309))) , l_462) || l_462) >= 1UL) >= 0L)), 8L)) == (*g_344)) < l_462), l_462)), (*l_118)))) > 1L);
                    return l_442;
                }
            }
            (*g_434) = (*g_434);
            (*l_309) |= 0x40AB4742L;
        }
        for (g_41 = (-11); (g_41 == (-23)); --g_41)
        { 
            int16_t *l_483 = (void*)0;
            int16_t *l_484 = &g_335.f3;
            int32_t l_492[3];
            uint32_t l_527[3];
            union U1 l_531 = {18446744073709551615UL};
            int i;
            for (i = 0; i < 3; i++)
                l_492[i] = 0x9B71647AL;
            for (i = 0; i < 3; i++)
                l_527[i] = 0UL;
        }
        (*l_309) = (((*l_118) = ((65529UL < ((safe_mul_func_uint16_t_u_u(g_335.f0, (safe_add_func_int8_t_s_s((safe_add_func_int8_t_s_s((((*g_321) = (0x103296F6L == (safe_add_func_int32_t_s_s((safe_add_func_uint64_t_u_u((*l_118), (safe_rshift_func_int8_t_s_s((safe_div_func_uint32_t_u_u((1L == (~(-8L))), (*l_118))), 6)))), 4294967290UL)))) & g_547), (*l_118))), g_9)))) <= (*l_309))) <= 9UL)) && 7L);
        return g_335;
    }
    else
    { 
        int16_t l_565 = 0L;
        union U2 l_575 = {0xEF00CD2AL};
        uint32_t *l_576 = (void*)0;
        uint32_t *l_577[6] = {&g_80,&g_80,&g_80,&g_80,&g_80,&g_80};
        uint64_t l_578[3][4] = {{1UL,1UL,1UL,1UL},{1UL,1UL,1UL,1UL},{1UL,1UL,1UL,1UL}};
        int32_t l_579[2][3][5] = {{{0L,0x4B4B1744L,0x4B4B1744L,0L,0L},{0xDC5166B7L,0xFA23ED7BL,0xDC5166B7L,0xFA23ED7BL,0xDC5166B7L},{0L,0L,0x4B4B1744L,0x4B4B1744L,0L}},{{0x1DFE6F7FL,0xFA23ED7BL,0x1DFE6F7FL,0xFA23ED7BL,0x1DFE6F7FL},{0L,0x4B4B1744L,0x4B4B1744L,0L,0L},{0xDC5166B7L,0xFA23ED7BL,0xDC5166B7L,0xFA23ED7BL,0xDC5166B7L}}};
        int32_t *l_581 = &l_426;
        int32_t l_584 = 8L;
        int32_t l_585 = 5L;
        int32_t l_586 = 0xB97B95EAL;
        int32_t l_587 = 0L;
        int32_t l_588 = 9L;
        int32_t l_589[4][5][1] = {{{(-1L)},{(-8L)},{(-8L)},{(-1L)},{(-8L)}},{{(-8L)},{(-1L)},{(-8L)},{(-8L)},{(-1L)}},{{(-8L)},{(-1L)},{0xEC5B658BL},{(-1L)},{(-1L)}},{{0xEC5B658BL},{(-1L)},{(-1L)},{0xEC5B658BL},{(-1L)}}};
        const uint64_t *l_706 = (void*)0;
        const uint64_t **l_705[5][1][7] = {{{&l_706,&l_706,(void*)0,(void*)0,&l_706,&l_706,(void*)0}},{{&l_706,&l_706,&l_706,&l_706,&l_706,&l_706,&l_706}},{{&l_706,(void*)0,(void*)0,&l_706,&l_706,(void*)0,(void*)0}},{{&l_706,&l_706,&l_706,&l_706,&l_706,&l_706,&l_706}},{{&l_706,&l_706,(void*)0,(void*)0,&l_706,&l_706,(void*)0}}};
        int32_t l_712 = 0x71E3772FL;
        uint16_t l_757[6] = {4UL,4UL,0x5935L,4UL,4UL,0x5935L};
        int64_t l_770 = 0x887BA4AD39B6A1A5LL;
        int i, j, k;
        if (((safe_add_func_uint16_t_u_u((g_258.f2 = (safe_unary_minus_func_uint32_t_u((1L <= (((*l_581) ^= (0xC37DAEDAL | ((safe_rshift_func_uint16_t_u_s((+((safe_sub_func_uint32_t_u_u(((safe_rshift_func_uint16_t_u_s((((*l_309) > (((safe_mod_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s((((safe_lshift_func_int8_t_s_s(((l_565 , l_565) & (safe_div_func_int32_t_s_s((*l_309), (safe_div_func_int32_t_s_s((+((l_579[1][2][1] = (safe_sub_func_int32_t_s_s((safe_sub_func_uint32_t_u_u((l_578[0][3] = ((l_575 , l_565) | l_575.f2)), l_575.f2)), 0x40698A7FL))) > l_575.f2)), 0xC57EBF05L))))), (*g_368))) && 1UL) ^ 1UL), 9)) == l_575.f0), 0xDEL)) , l_575.f2) != (*l_309))) == (*l_309)), g_128[1])) ^ (*l_309)), (*l_309))) != l_575.f2)), 0)) || l_580))) && (*l_581)))))), 0x252FL)) , 0x11694EFFL))
        { 
lbl_667:
            for (g_315 = 0; g_315 < 6; g_315 += 1)
            {
                l_577[g_315] = (void*)0;
            }
        }
        else
        { 
            int32_t *l_582 = (void*)0;
            int32_t *l_583[7] = {&l_150[3],&l_150[3],&l_150[3],&l_150[3],&l_150[3],&l_150[3],&l_150[3]};
            uint32_t l_590 = 1UL;
            uint64_t ***l_602[1][6] = {{&g_320,&l_317,&l_317,&g_320,&l_317,&l_317}};
            union U2 **l_610[3];
            int32_t **l_616 = &l_582;
            uint64_t ***l_636[7][4][7] = {{{&g_320,&g_320,&l_317,&l_317,&g_320,(void*)0,(void*)0},{&l_317,&l_317,&l_317,&l_317,&l_317,&l_317,&l_317},{&g_320,(void*)0,&l_317,&l_317,(void*)0,&l_317,(void*)0},{&l_317,&g_320,&l_317,&g_320,&g_320,&l_317,&g_320}},{{(void*)0,(void*)0,&l_317,&l_317,(void*)0,(void*)0,&g_320},{&l_317,&l_317,&l_317,&g_320,&l_317,&l_317,&g_320},{&g_320,&g_320,&l_317,&l_317,&g_320,(void*)0,(void*)0},{&l_317,&l_317,&l_317,&l_317,&l_317,&l_317,&l_317}},{{&g_320,(void*)0,&l_317,&l_317,(void*)0,&l_317,(void*)0},{&l_317,&g_320,&l_317,&g_320,&g_320,&l_317,&g_320},{(void*)0,(void*)0,&l_317,&l_317,(void*)0,(void*)0,&g_320},{&l_317,&l_317,&l_317,&g_320,&l_317,&l_317,&g_320}},{{&g_320,&g_320,&l_317,&l_317,&g_320,(void*)0,(void*)0},{&l_317,&l_317,&l_317,&l_317,&l_317,&l_317,&l_317},{&g_320,(void*)0,&l_317,&l_317,(void*)0,&l_317,(void*)0},{&l_317,&g_320,&l_317,&g_320,&g_320,&l_317,&g_320}},{{(void*)0,(void*)0,&l_317,&l_317,(void*)0,(void*)0,&g_320},{&l_317,&l_317,&l_317,&g_320,&l_317,&l_317,&g_320},{&g_320,&g_320,(void*)0,&g_320,&l_317,&g_320,&l_317},{&l_317,&l_317,&l_317,&l_317,&l_317,&l_317,&l_317}},{{&l_317,&l_317,(void*)0,&g_320,&l_317,&g_320,&l_317},{&l_317,&l_317,&l_317,&l_317,&l_317,&l_317,&g_320},{&g_320,&l_317,(void*)0,(void*)0,&l_317,&g_320,(void*)0},{&l_317,&l_317,&g_320,&l_317,&l_317,&g_320,&g_320}},{{&l_317,&l_317,(void*)0,&g_320,&l_317,&g_320,&l_317},{&l_317,&l_317,&l_317,&l_317,&l_317,&l_317,&l_317},{&l_317,&l_317,(void*)0,&g_320,&l_317,&g_320,&l_317},{&l_317,&l_317,&l_317,&l_317,&l_317,&l_317,&g_320}}};
            uint16_t l_641 = 0UL;
            uint32_t l_664 = 0xE8476AC4L;
            int8_t *l_698 = &l_213.f1;
            int i, j, k;
            for (i = 0; i < 3; i++)
                l_610[i] = &g_435;
            l_590++;
            for (g_304 = 5; (g_304 > (-13)); --g_304)
            { 
                union U2 l_597 = {0xE1FCD6ABL};
                uint16_t *l_598 = &l_575.f2;
                uint64_t ****l_601 = &g_319;
                int64_t *l_609 = &g_258.f1;
                union U2 ***l_611[2][2][2] = {{{&l_610[2],&l_610[2]},{&l_610[2],&l_610[2]}},{{&l_610[2],&l_610[2]},{&l_610[2],&l_610[2]}}};
                int32_t **l_613 = &g_198[1];
                int i, j, k;
                (*l_581) = (((safe_mod_func_uint64_t_u_u((l_597 , (((*l_601) = (((*l_598)++) , &g_320)) == l_602[0][5])), (*l_581))) , 5UL) != (*l_309));
                if (l_597.f0)
                    continue;
                (*l_309) &= (safe_mul_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(g_304, ((l_612 = ((safe_mul_func_int16_t_s_s((g_335.f3 >= ((*l_609) = ((*l_581) && 0xBF0914F6L))), g_128[1])) , l_610[2])) == &g_435))), 0x3E7EL));
                (*l_613) = l_583[0];
                (*l_309) &= (safe_lshift_func_int16_t_s_u(g_335.f4, 5));
            }
            (*l_616) = &g_168;
            for (g_258.f0 = 0; (g_258.f0 <= 1); g_258.f0 += 1)
            { 
                const int32_t l_619 = 0x24CB0751L;
                const uint16_t * const **l_628 = (void*)0;
                const uint16_t * const **l_629[6] = {&g_627,&g_627,&g_627,&g_627,&g_627,&g_627};
                uint64_t ****l_635 = &l_316;
                uint64_t ****l_637 = &l_636[2][2][0];
                int32_t l_642 = 0x61F56AC5L;
                int32_t l_647 = 0x7072B380L;
                int32_t l_650 = 0x48EDD63AL;
                int32_t l_651 = 0xA6A14200L;
                int32_t l_652 = 0x9BBA4D87L;
                int32_t l_654 = 2L;
                int32_t l_655 = 7L;
                int32_t l_656 = 0L;
                int32_t l_657[3];
                int16_t l_694 = 0x7DFAL;
                int i;
                for (i = 0; i < 3; i++)
                    l_657[i] = (-1L);
                (*l_309) ^= (*l_582);
                (**l_616) = ((safe_sub_func_uint32_t_u_u(((l_213 , (g_194 = (((l_619 || 5L) <= (safe_unary_minus_func_int16_t_s(((*l_581) = (safe_add_func_int8_t_s_s((g_149 , ((safe_mod_func_int16_t_s_s(g_128[0], g_9)) == (0x93FB6E4555E0358ELL <= 0x3D7D06D40085C6BELL))), 0x1FL)))))) <= l_619))) , 4294967294UL), g_149)) <= l_619);
                g_627 = g_627;
                if ((((!(safe_rshift_func_int16_t_s_s((g_194 = (((void*)0 == &g_25) || (g_80 |= ((((((safe_add_func_int8_t_s_s(((((*l_309) < (((l_602[0][5] != &g_320) & ((*g_321) = ((((*l_635) = (void*)0) != ((*l_637) = l_636[2][2][0])) != 0UL))) <= g_168)) >= 0x9EL) >= g_2), 8L)) != g_149) || 0xD23C3F02C3EEBAF6LL) != (*l_581)) , (**l_612)) , (**l_616))))), g_168))) , (*p_112)) , (*l_309)))
                { 
                    union U0 **l_645 = &g_643;
                    (**l_616) &= (*l_581);
                    l_642 = (safe_mul_func_uint8_t_u_u((!g_25), l_641));
                    if (l_642)
                        continue;
                    (*l_645) = g_643;
                    (*l_581) ^= ((*l_582) = (*l_309));
                }
                else
                { 
                    int32_t l_646 = 0xDCD62164L;
                    int32_t l_648 = 0xC8BC25CEL;
                    int32_t l_649 = 5L;
                    int32_t l_653 = (-1L);
                    int32_t l_658 = 7L;
                    int32_t l_659 = 0x86C990F0L;
                    int32_t l_660 = (-6L);
                    int32_t l_661 = 0xCCCFD322L;
                    int32_t l_662 = (-1L);
                    int32_t l_663 = 0L;
                    l_664--;
                    if (g_168)
                        goto lbl_667;
                }
                (*l_582) = (*l_309);
                for (g_644.f1 = 0; (g_644.f1 <= 2); g_644.f1 += 1)
                { 
                    uint16_t *l_685 = &l_641;
                    uint32_t *l_691[5];
                    uint8_t *l_692 = (void*)0;
                    uint8_t *l_693 = &g_128[0];
                    union U1 l_695 = {0x01E2CB1869D0F209LL};
                    int i, j;
                    for (i = 0; i < 5; i++)
                        l_691[i] = &l_185;
                    (*l_309) = (l_578[g_258.f0][(g_258.f0 + 1)] > (((((((((*l_693) |= (safe_div_func_uint8_t_u_u((safe_add_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((safe_rshift_func_int16_t_s_u((safe_div_func_int32_t_s_s(((*l_581) && (safe_mod_func_int8_t_s_s((safe_mul_func_int16_t_s_s((g_194 &= (safe_mod_func_uint16_t_u_u(((*l_685) = (~(*l_309))), 0x1D42L))), ((((safe_rshift_func_int8_t_s_u((*g_344), (((*l_581) = (!(safe_mod_func_uint8_t_u_u(0x6EL, 5UL)))) , l_578[g_258.f0][(g_258.f0 + 1)]))) <= g_399) < (*l_309)) , g_41))), 0xD3L))), (*l_309))), (*p_112))), 4)), (*p_112))), (-1L)))) <= l_656) >= l_578[g_258.f0][(g_258.f0 + 1)]) | l_694) != 0x02L) , 0L) | l_654) == (*l_309)));
                    return l_695;
                }
            }
            (*l_581) = (safe_add_func_int8_t_s_s(((*l_698) = (*g_344)), (((*l_582) = (l_699[1][0][0] != ((*g_344) , l_699[0][0][0]))) > 0xEE19L)));
        }
        if ((((safe_lshift_func_uint8_t_u_u((safe_div_func_int8_t_s_s((((g_704 = (**g_319)) != (g_707[2] = (void*)0)) <= (0x82E62EF4L >= ((((l_588 &= ((l_575 , (((((safe_mul_func_int8_t_s_s(((l_711 ^ (*l_581)) >= ((*l_581) , 65535UL)), 0x65L)) && (*l_581)) >= 0x0D9F1010L) , 0UL) > 1L)) | g_644.f2)) , (*l_309)) , (*l_581)) == (*g_321)))), (*l_309))), (*l_309))) , 0x59L) <= g_335.f0))
        { 
            uint16_t *l_713 = &g_149;
            uint16_t l_720 = 0x2694L;
            int32_t l_724 = 0L;
            int32_t l_725 = 0xA7DA3DC4L;
            int32_t l_726 = 0x17E818E5L;
            int32_t l_727 = (-1L);
            int32_t l_728 = 1L;
            int32_t l_729[7] = {(-1L),0xBC077047L,0xBC077047L,(-1L),0xBC077047L,0xBC077047L,(-1L)};
            int32_t l_730 = (-1L);
            int i;
            if (((((*p_112) > (*l_309)) > (((l_712 , ((++(*l_713)) & (((((safe_mul_func_int8_t_s_s(((((g_194 = (*l_309)) >= (*p_112)) & ((safe_mul_func_int8_t_s_s(l_720, 252UL)) || 1UL)) != (*l_309)), (*l_309))) , l_720) || l_721) >= g_128[1]) <= (*g_321)))) , (*l_581)) == 5L)) == 0x1379L))
            { 
                int32_t *l_722 = &g_168;
                int32_t *l_723[4][5][1] = {{{&l_150[2]},{(void*)0},{&l_150[2]},{&l_589[3][2][0]},{&l_586}},{{&l_586},{&l_589[3][2][0]},{&l_150[2]},{(void*)0},{&l_150[2]}},{{&l_589[3][2][0]},{&l_586},{&l_586},{&l_589[3][2][0]},{&l_150[2]}},{{(void*)0},{&l_150[2]},{&l_589[3][2][0]},{&l_586},{&l_586}}};
                int32_t l_731 = 0xA8EBE8ABL;
                uint32_t l_732 = 0UL;
                int i, j, k;
                ++l_732;
            }
            else
            { 
                uint16_t l_736 = 65529UL;
                int32_t *l_752[2];
                int32_t *l_753 = (void*)0;
                int32_t *l_754 = &l_588;
                int32_t *l_755[1];
                int64_t l_756 = 0xDBE8CA91066FC0EBLL;
                int i;
                for (i = 0; i < 2; i++)
                    l_752[i] = (void*)0;
                for (i = 0; i < 1; i++)
                    l_755[i] = &l_588;
                for (l_192.f1 = 1; (l_192.f1 <= 5); l_192.f1 += 1)
                { 
                    int i;
                    if (l_150[l_192.f1])
                        break;
                    l_741 = ((+l_736) > ((((((((*l_309) |= ((*l_581) = ((safe_rshift_func_uint16_t_u_s(0xFAC2L, l_736)) ^ g_90[0]))) && ((l_213 , ((*l_309) , ((safe_div_func_uint8_t_u_u(((g_335.f0 , 0xCE8FL) || 0xCB37L), (*l_581))) < 0x09B3L))) > (*l_581))) , (void*)0) == (void*)0) , 4UL) <= 0x2F684909L) >= l_729[4]));
                }
                (*l_754) &= (safe_add_func_uint8_t_u_u(0xDBL, (safe_sub_func_uint8_t_u_u((((*l_309) = (safe_add_func_int64_t_s_s(1L, (*g_704)))) , l_725), (safe_add_func_int16_t_s_s(l_736, (safe_add_func_int64_t_s_s(((*l_581) ^ (((l_729[3] ^= (0x77L > l_724)) , 0UL) > 0x15A4E79AL)), g_644.f0))))))));
                l_757[5]++;
            }
        }
        else
        { 
            uint16_t l_766 = 65532UL;
            union U2 **l_767 = &g_435;
            union U2 ***l_768 = &l_767;
            (*l_581) = ((*l_581) || (safe_lshift_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((((((*g_435) , ((safe_add_func_int8_t_s_s(0xA6L, l_766)) != ((((g_434 = l_612) == ((*l_768) = l_767)) , l_769) == &g_368))) & (*l_309)) < 0xA060L) <= (*l_309)), (*l_309))), l_770)));
        }
        return l_213;
    }
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_25, "g_25", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_80, "g_80", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_90[i], "g_90[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_128[i], "g_128[i]", print_hash_value);

    }
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_168, "g_168", print_hash_value);
    transparent_crc(g_194, "g_194", print_hash_value);
    transparent_crc(g_258.f0, "g_258.f0", print_hash_value);
    transparent_crc(g_258.f2, "g_258.f2", print_hash_value);
    transparent_crc(g_258.f3, "g_258.f3", print_hash_value);
    transparent_crc(g_304, "g_304", print_hash_value);
    transparent_crc(g_315, "g_315", print_hash_value);
    transparent_crc(g_335.f0, "g_335.f0", print_hash_value);
    transparent_crc(g_335.f1, "g_335.f1", print_hash_value);
    transparent_crc(g_335.f2, "g_335.f2", print_hash_value);
    transparent_crc(g_335.f3, "g_335.f3", print_hash_value);
    transparent_crc(g_335.f4, "g_335.f4", print_hash_value);
    transparent_crc(g_399, "g_399", print_hash_value);
    transparent_crc(g_547, "g_547", print_hash_value);
    transparent_crc(g_644.f0, "g_644.f0", print_hash_value);
    transparent_crc(g_644.f2, "g_644.f2", print_hash_value);
    transparent_crc(g_644.f3, "g_644.f3", print_hash_value);
    transparent_crc(g_708, "g_708", print_hash_value);
    transparent_crc(g_874, "g_874", print_hash_value);
    transparent_crc(g_896, "g_896", print_hash_value);
    transparent_crc(g_948.f0, "g_948.f0", print_hash_value);
    transparent_crc(g_948.f2, "g_948.f2", print_hash_value);
    transparent_crc(g_948.f3, "g_948.f3", print_hash_value);
    transparent_crc(g_1016, "g_1016", print_hash_value);
    transparent_crc(g_1237, "g_1237", print_hash_value);
    transparent_crc(g_1242, "g_1242", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_1276[i][j][k], "g_1276[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1348.f0, "g_1348.f0", print_hash_value);
    transparent_crc(g_1348.f1, "g_1348.f1", print_hash_value);
    transparent_crc(g_1348.f2, "g_1348.f2", print_hash_value);
    transparent_crc(g_1348.f3, "g_1348.f3", print_hash_value);
    transparent_crc(g_1348.f4, "g_1348.f4", print_hash_value);
    transparent_crc(g_1360, "g_1360", print_hash_value);
    transparent_crc(g_1362, "g_1362", print_hash_value);
    transparent_crc(g_1424, "g_1424", print_hash_value);
    transparent_crc(g_1587, "g_1587", print_hash_value);
    transparent_crc(g_1654, "g_1654", print_hash_value);
    transparent_crc(g_1655, "g_1655", print_hash_value);
    transparent_crc(g_1698, "g_1698", print_hash_value);
    transparent_crc(g_1777, "g_1777", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_1972[i][j], "g_1972[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_1987, "g_1987", print_hash_value);
    transparent_crc(g_2031, "g_2031", print_hash_value);
    transparent_crc(g_2106, "g_2106", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_2235[i][j][k], "g_2235[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_2352[i], "g_2352[i]", print_hash_value);

    }
    transparent_crc(g_2458, "g_2458", print_hash_value);
    transparent_crc(g_2650, "g_2650", print_hash_value);
    transparent_crc(g_2666.f0, "g_2666.f0", print_hash_value);
    transparent_crc(g_2666.f2, "g_2666.f2", print_hash_value);
    transparent_crc(g_2666.f3, "g_2666.f3", print_hash_value);
    transparent_crc(g_2729, "g_2729", print_hash_value);
    transparent_crc(g_2749, "g_2749", print_hash_value);
    transparent_crc(g_3051, "g_3051", print_hash_value);
    transparent_crc(g_3112, "g_3112", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
