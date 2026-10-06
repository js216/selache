// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_f475ba06.c --- cctest case csmith_f475ba06 (csmith seed 4101356038)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd0c8cec3 */
/* @exp_ticks 0xc9a */
/* @sim_err 10.04 */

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

// Options:   -s 4101356038 -o /tmp/csmith_gen_z4qezn7d/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint16_t  f0;
   int16_t  f1;
};

struct S1 {
   const uint64_t  f0;
   int32_t  f1;
   struct S0  f2;
   const uint32_t  f3;
};

#pragma pack(push)
#pragma pack(1)
struct S3 {
   const int16_t  f0;
   struct S1  f1;
};
#pragma pack(pop)

union U4 {
   int64_t  f0;
   int16_t  f1;
   int16_t  f2;
   const uint32_t  f3;
};

union U5 {
   int32_t  f0;
};


static const int8_t g_5 = (-1L);
static struct S3 g_28 = {0x46DFL,{18446744073709551610UL,1L,{65535UL,0x9626L},0x0BF09457L}};
static uint8_t g_29 = 0xC9L;
static int8_t g_51[1][3][5] = {{{0x17L,0x17L,0x17L,0x17L,0x17L},{0x38L,(-9L),0x38L,(-9L),0x38L},{0x17L,0x17L,0x17L,0x17L,0x17L}}};
static uint8_t g_52 = 255UL;
static const union U4 g_107 = {0xC806AACA7285EB11LL};
static union U5 g_112 = {0xAEFF72AEL};
static struct S0 g_114[5] = {{6UL,0x1EE1L},{6UL,0x1EE1L},{6UL,0x1EE1L},{6UL,0x1EE1L},{6UL,0x1EE1L}};



static int64_t  func_1(void);
static int32_t  func_9(const uint16_t  p_10, int32_t  p_11, const uint16_t  p_12, uint16_t  p_13, const uint8_t  p_14);
static int32_t  func_19(int8_t  p_20, int64_t  p_21, int64_t  p_22, int16_t  p_23, struct S3  p_24);
static int16_t  func_32(uint32_t  p_33, int64_t  p_34);




static int64_t  func_1(void)
{ 
    uint32_t l_25[3];
    int32_t l_27[5][4][4] = {{{1L,(-2L),1L,(-7L)},{0x971CF717L,0xFC5C3C3AL,4L,(-3L)},{1L,(-4L),(-10L),(-4L)},{(-1L),(-5L),(-3L),0x14BA09A1L}},{{0x1904E20EL,(-3L),0xA1BCA339L,0x00989265L},{(-4L),(-8L),9L,0xD748AEE5L},{(-4L),1L,0x14BA09A1L,(-2L)},{0xD0127420L,(-4L),0x92570183L,(-8L)}},{{0xB948214DL,0x971CF717L,0xA1BCA339L,1L},{0xB55E9731L,0x14BA09A1L,1L,9L},{1L,0xB55E9731L,0xB55E9731L,1L},{(-3L),1L,(-7L),0xD748AEE5L}},{{4L,(-10L),(-7L),(-1L)},{(-2L),1L,1L,(-1L)},{0x1904E20EL,(-10L),0xB948214DL,0xD748AEE5L},{0x971CF717L,1L,(-2L),1L}},{{5L,0xB55E9731L,(-6L),9L},{(-4L),0x14BA09A1L,1L,1L},{0x00989265L,0x971CF717L,0x00989265L,(-8L)},{0xA1BCA339L,(-4L),0x971CF717L,(-2L)}}};
    const int16_t l_66 = (-1L);
    struct S0 l_113 = {65535UL,0xE28EL};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_25[i] = 4294967290UL;
    if ((safe_add_func_int8_t_s_s(((!(g_5 >= (safe_rshift_func_uint16_t_u_u(((((safe_unary_minus_func_uint8_t_u(249UL)) < func_9((safe_sub_func_int32_t_s_s(((safe_add_func_int32_t_s_s(func_19(((l_25[1] = g_5) == (+g_5)), l_27[2][0][2], g_5, l_27[3][3][3], g_28), g_28.f1.f3)) > l_27[3][0][2]), g_28.f1.f2.f0)), g_28.f1.f1, l_27[2][0][2], g_28.f1.f2.f0, g_28.f1.f1)) | g_28.f1.f2.f0) , g_5), 2)))) & g_28.f1.f1), g_28.f1.f3)))
    { 
        uint16_t l_57 = 7UL;
        int32_t l_67 = 0x785F4F6EL;
        l_67 &= ((safe_sub_func_int8_t_s_s((((l_57 > (safe_sub_func_int64_t_s_s((safe_mul_func_int16_t_s_s(((g_28.f1.f1 = 1L) & (safe_rshift_func_int16_t_s_u((safe_lshift_func_uint8_t_u_s(254UL, 6)), (l_57 <= l_66)))), l_57)), 0x15C258348F9E473BLL))) < g_28.f1.f0) , l_57), g_28.f1.f2.f0)) || g_5);
        for (g_29 = 0; (g_29 > 44); g_29 = safe_add_func_uint8_t_u_u(g_29, 6))
        { 
            int32_t l_72 = 0xE3C6AA55L;
            int32_t l_84 = 0xB18E11B1L;
            int8_t l_93[3];
            int i;
            for (i = 0; i < 3; i++)
                l_93[i] = 0xC5L;
            for (g_28.f1.f2.f0 = 0; (g_28.f1.f2.f0 == 20); g_28.f1.f2.f0 = safe_add_func_uint32_t_u_u(g_28.f1.f2.f0, 6))
            { 
                int32_t l_83 = 0x5F0D2369L;
                if (l_72)
                    break;
                if (l_67)
                    break;
                l_84 |= ((safe_add_func_uint8_t_u_u(0x07L, (g_5 <= (safe_add_func_uint32_t_u_u((((((safe_rshift_func_int8_t_s_u(((safe_add_func_int32_t_s_s((g_28.f1.f3 || (safe_mod_func_uint8_t_u_u((((g_52 ^= g_28.f1.f1) <= g_28.f1.f1) | g_28.f0), l_83))), l_83)) >= 0UL), l_83)) | l_67) | 0x739521466050866DLL) , 0xE1L) ^ l_83), 4294967289UL))))) != g_51[0][1][4]);
            }
            g_28.f1.f1 = ((safe_mod_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_s(((safe_rshift_func_uint8_t_u_s(((l_84 & ((safe_mod_func_uint32_t_u_u(g_28.f1.f1, (g_52 | ((g_28.f1 , l_67) == l_72)))) < 0xFFL)) == g_51[0][1][2]), g_52)) | l_25[1]), 11)), 0x3C76A600L)) | l_93[0]);
            for (l_84 = 0; (l_84 < 20); ++l_84)
            { 
                return l_93[2];
            }
        }
        return g_28.f1.f1;
    }
    else
    { 
        uint16_t l_106 = 0UL;
        l_27[4][1][2] = (((g_29 |= 0xF0L) > l_66) && ((safe_mul_func_int16_t_s_s((safe_mul_func_int8_t_s_s(0xD5L, (safe_mod_func_int64_t_s_s((safe_mul_func_int16_t_s_s(((g_52++) == (g_28.f1.f2.f0 > l_106)), g_29)), 0xF947B41CF223CDC6LL)))), 0xE4DEL)) <= g_28.f1.f2.f0));
        g_28.f1.f1 = (g_107 , ((((l_27[4][0][2] = (safe_rshift_func_int16_t_s_u(0x1489L, 0))) >= 250UL) <= ((g_112 , 0x1EE2L) == l_66)) || l_27[2][0][2]));
        g_114[4] = (g_28.f1.f2 = l_113);
    }
    return g_51[0][0][1];
}



static int32_t  func_9(const uint16_t  p_10, int32_t  p_11, const uint16_t  p_12, uint16_t  p_13, const uint8_t  p_14)
{ 
    uint32_t l_45 = 0x8A086CC6L;
    int32_t l_50 = 0xACFA70DAL;
    if ((((g_28.f1.f1 ^ (safe_lshift_func_int8_t_s_u((((l_45 &= g_28.f0) <= 0UL) | ((safe_rshift_func_uint16_t_u_s(p_13, 2)) <= g_28.f0)), p_11))) , 0x2BB7L) ^ p_14))
    { 
        uint64_t l_48 = 1UL;
        struct S0 l_49 = {65535UL,0x1334L};
        l_48 ^= 0x0D197A07L;
        l_49 = g_28.f1.f2;
    }
    else
    { 
        ++g_52;
    }
    return l_50;
}



static int32_t  func_19(int8_t  p_20, int64_t  p_21, int64_t  p_22, int16_t  p_23, struct S3  p_24)
{ 
    --g_29;
    p_24.f1.f1 = (func_32(p_24.f1.f1, g_28.f1.f2.f1) != p_24.f1.f2.f0);
    return p_24.f1.f3;
}



static int16_t  func_32(uint32_t  p_33, int64_t  p_34)
{ 
    int32_t l_35[1];
    int32_t l_41 = (-2L);
    int32_t l_42 = 0L;
    int i;
    for (i = 0; i < 1; i++)
        l_35[i] = (-4L);
    for (g_28.f1.f2.f1 = 0; (g_28.f1.f2.f1 <= 0); g_28.f1.f2.f1 += 1)
    { 
        int32_t l_39 = 0x3986B299L;
        int32_t l_40[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
        int i;
        l_42 ^= (safe_mul_func_int16_t_s_s((((l_41 = (l_35[g_28.f1.f2.f1] || (g_28.f1.f1 | ((safe_unary_minus_func_uint16_t_u((l_40[2] = (l_35[0] & (l_39 ^= g_28.f1.f2.f0))))) > g_5)))) , (-8L)) < 2UL), g_28.f1.f2.f0));
    }
    return l_42;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_5, "g_5", print_hash_value);
    transparent_crc(g_28.f0, "g_28.f0", print_hash_value);
    transparent_crc(g_28.f1.f0, "g_28.f1.f0", print_hash_value);
    transparent_crc(g_28.f1.f1, "g_28.f1.f1", print_hash_value);
    transparent_crc(g_28.f1.f2.f0, "g_28.f1.f2.f0", print_hash_value);
    transparent_crc(g_28.f1.f2.f1, "g_28.f1.f2.f1", print_hash_value);
    transparent_crc(g_28.f1.f3, "g_28.f1.f3", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_51[i][j][k], "g_51[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_107.f0, "g_107.f0", print_hash_value);
    transparent_crc(g_107.f1, "g_107.f1", print_hash_value);
    transparent_crc(g_107.f2, "g_107.f2", print_hash_value);
    transparent_crc(g_107.f3, "g_107.f3", print_hash_value);
    transparent_crc(g_112.f0, "g_112.f0", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_114[i].f0, "g_114[i].f0", print_hash_value);
        transparent_crc(g_114[i].f1, "g_114[i].f1", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
