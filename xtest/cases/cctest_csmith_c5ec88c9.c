// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_c5ec88c9.c --- cctest case csmith_c5ec88c9 (csmith seed 3320613065)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xab26f20 */
/* @exp_ticks 0xdd4 */
/* @sim_err 2670 */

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

// Options:   -s 3320613065 -o /tmp/csmith_gen_fligqf_k/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint64_t  f0;
   const int64_t  f1;
   int32_t  f2;
   const int64_t  f3;
   int64_t  f4;
   int32_t  f5;
};

union U1 {
   uint64_t  f0;
   uint16_t  f1;
};


static uint32_t g_4[1][4] = {{1UL,1UL,1UL,1UL}};
static struct S0 g_24 = {1UL,0xEC299E885DC1B6EALL,0x3CF81320L,0x2D6273D5943E2F7CLL,0x29C4DDB84C6A37D7LL,-4L};
static uint32_t g_46[1][3][4] = {{{4294967295UL,4294967295UL,4294967295UL,4294967295UL},{4294967295UL,4294967295UL,4294967295UL,4294967295UL},{4294967295UL,4294967295UL,4294967295UL,4294967295UL}}};
static uint64_t g_65 = 0x2E546EC70922B85ALL;
static uint32_t g_71 = 0xC509C0D0L;
static int64_t g_72[4][5] = {{0x5BEC372B4D3A6186LL,(-1L),1L,(-1L),0x5BEC372B4D3A6186LL},{0L,(-6L),1L,(-6L),0L},{0x5BEC372B4D3A6186LL,(-1L),1L,(-1L),0x5BEC372B4D3A6186LL},{0L,(-6L),1L,(-6L),0L}};
static int32_t g_95 = 0xDEC24A87L;
static int32_t g_105 = 1L;
static uint8_t g_107 = 0xB3L;
static uint16_t g_130 = 1UL;
static int64_t g_149 = 5L;
static uint32_t g_150 = 0x2DFFA464L;
static int32_t g_161 = 0x39E12E8AL;
static int32_t g_170 = (-1L);
static int32_t g_171[3] = {(-1L),(-1L),(-1L)};
static uint32_t g_174 = 0x12ABF099L;
static uint8_t g_177 = 7UL;
static const union U1 g_200 = {0xC70B8458984F7DABLL};
static int64_t g_226 = 0xDB3F8E770A445FDDLL;



static int32_t  func_1(void);
static int16_t  func_12(union U1  p_13, struct S0  p_14);
static union U1  func_15(union U1  p_16, uint8_t  p_17, int32_t  p_18);
static const uint32_t  func_27(int32_t  p_28, int8_t  p_29, int64_t  p_30, uint32_t  p_31, union U1  p_32);




static int32_t  func_1(void)
{ 
    uint32_t l_7 = 18446744073709551615UL;
    union U1 l_19 = {7UL};
    int32_t l_225 = 0x32219468L;
    g_226 |= (safe_div_func_uint64_t_u_u(g_4[0][0], (safe_add_func_uint32_t_u_u((l_225 = (((l_7 , (safe_lshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s(func_12(func_15(l_19, l_7, l_7), g_24), g_72[3][4])), l_225))) , g_171[1]) > g_171[1])), l_19.f0))));
    return l_225;
}



static int16_t  func_12(union U1  p_13, struct S0  p_14)
{ 
    uint16_t l_43 = 0xE13CL;
    int32_t l_44 = 0x34FD39EFL;
    union U1 l_45[1][4] = {{{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}}};
    int8_t l_59[2];
    int32_t l_106 = 0L;
    int32_t l_173[5][4][4] = {{{0L,0xE2F7C884L,0L,0L},{0x93591366L,0L,0L,0x93591366L},{0x5D68E89CL,0L,0xE2F7C884L,0L},{0L,(-1L),0xE2F7C884L,0xE2F7C884L}},{{0x5D68E89CL,0x5D68E89CL,0L,0xE2F7C884L},{0x93591366L,(-1L),0x93591366L,0L},{0x93591366L,0L,0L,0x93591366L},{0x5D68E89CL,0L,0xE2F7C884L,0L}},{{0L,(-1L),0xE2F7C884L,0xE2F7C884L},{0x5D68E89CL,0x5D68E89CL,0L,0xE2F7C884L},{0x93591366L,(-1L),0x93591366L,0L},{0x93591366L,0L,0L,0x93591366L}},{{0x5D68E89CL,0L,0xE2F7C884L,0L},{0L,(-1L),0xE2F7C884L,0xE2F7C884L},{0x5D68E89CL,0x5D68E89CL,0L,0xE2F7C884L},{0x93591366L,(-1L),0x93591366L,0L}},{{0x93591366L,0L,0L,0x93591366L},{0x5D68E89CL,0L,0xE2F7C884L,0L},{0L,(-1L),0xE2F7C884L,0xE2F7C884L},{0x5D68E89CL,0x5D68E89CL,0L,0xE2F7C884L}}};
    int8_t l_201 = 0x13L;
    uint16_t l_202 = 65528UL;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_59[i] = 0x69L;
lbl_224:
    if ((safe_add_func_int16_t_s_s((func_27((safe_mul_func_int16_t_s_s((l_44 &= (safe_sub_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((((safe_div_func_uint8_t_u_u(p_14.f5, g_24.f2)) & p_14.f4) < (safe_add_func_int32_t_s_s(((((g_24 , p_14.f4) ^ 0x27EED050L) , l_43) || 0x34CE5FEF407293CCLL), 4294967290UL))), p_14.f0)), l_43))), p_13.f1)), p_14.f2, g_24.f3, p_14.f0, l_45[0][2]) , (-1L)), 0L)))
    { 
        uint32_t l_58 = 0UL;
        int32_t l_122 = 0x7EFE7B18L;
        int32_t l_125 = (-6L);
        for (g_24.f5 = 27; (g_24.f5 == (-3)); g_24.f5 = safe_sub_func_int32_t_s_s(g_24.f5, 8))
        { 
            int8_t l_62 = 0x56L;
            uint32_t l_63 = 0xDCF91F6BL;
            int32_t l_64 = 0x3015DB4CL;
            int8_t l_94 = 1L;
        }
        l_44 = (g_72[3][2] , (l_43 | (safe_add_func_int64_t_s_s(((safe_sub_func_uint16_t_u_u(((((g_130 = ((((0xF3587EAAL || (g_46[0][1][0] = 0UL)) <= p_14.f4) , g_72[2][2]) <= l_122)) || 0xF0C45E9BC94048DELL) && p_13.f0) >= g_24.f0), g_24.f0)) <= p_14.f3), 0xC0376B33B0C632DALL))));
    }
    else
    { 
        int32_t l_144 = (-2L);
        int32_t l_167 = 0xD32158A7L;
        int32_t l_168 = 1L;
        int32_t l_169 = 0L;
        int32_t l_172 = 3L;
        if (((safe_rshift_func_int16_t_s_s(((safe_div_func_int64_t_s_s(((safe_add_func_int32_t_s_s((((safe_div_func_uint16_t_u_u(g_24.f4, (safe_rshift_func_uint16_t_u_s(l_43, 6)))) > (safe_sub_func_uint16_t_u_u((safe_unary_minus_func_int16_t_s(0xBB9CL)), g_65))) >= p_14.f3), l_144)) < 8L), p_14.f2)) | 6UL), 7)) ^ 0xA8L))
        { 
            int64_t l_145 = 0x0E13958EBF8EC998LL;
            l_145 = 0L;
        }
        else
        { 
            int32_t l_148 = 7L;
            int32_t l_165 = 1L;
            int32_t l_166[1][4] = {{0L,0L,0L,0L}};
            int i, j;
            for (p_14.f0 = 24; (p_14.f0 >= 22); p_14.f0 = safe_sub_func_uint8_t_u_u(p_14.f0, 9))
            { 
                const uint32_t l_164 = 4294967295UL;
                ++g_150;
                g_161 ^= (g_105 = (safe_div_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((((safe_lshift_func_int16_t_s_s(((l_144 |= ((g_24 , p_13.f0) || 0xA0C9L)) | ((l_106 ^= ((((safe_rshift_func_int8_t_s_s(p_13.f0, 0)) | 9L) <= 0x0B6CD385L) >= g_150)) >= g_24.f0)), p_14.f5)) >= g_24.f5) ^ g_24.f4), g_105)), g_95)));
                l_44 = (safe_rshift_func_int8_t_s_u(l_164, 2));
            }
            g_174--;
            --g_177;
        }
    }
    for (g_105 = 0; (g_105 <= (-5)); g_105 = safe_sub_func_int32_t_s_s(g_105, 5))
    { 
        uint32_t l_198 = 4294967293UL;
        uint8_t l_211 = 0x0EL;
        uint16_t l_223 = 0x8E82L;
        g_170 = ((((safe_div_func_uint8_t_u_u((l_173[2][0][2] | 5L), 0x02L)) == (safe_unary_minus_func_int32_t_s((safe_sub_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(l_173[4][3][1], g_149)), g_150))))) > l_45[0][2].f1) > p_13.f1);
        l_173[2][3][1] = p_14.f4;
        for (g_24.f4 = (-21); (g_24.f4 < (-16)); g_24.f4++)
        { 
            int8_t l_213 = 0x24L;
            if (((!(p_14.f4 >= (safe_add_func_uint8_t_u_u(l_173[4][3][1], (((safe_sub_func_uint32_t_u_u((safe_div_func_int64_t_s_s((((((l_202 = (l_198 , (~(g_200 , l_201)))) > (-9L)) == g_200.f0) <= 0xECB4BFE1L) < g_105), l_59[0])), l_198)) , 0x5CL) & 0xA2L))))) >= l_59[0]))
            { 
                uint32_t l_212[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_212[i] = 8UL;
                g_161 = (safe_add_func_uint8_t_u_u((((safe_sub_func_uint32_t_u_u(0UL, ((g_130 < (l_211 = (safe_add_func_uint64_t_u_u(p_14.f0, ((safe_lshift_func_uint8_t_u_u((l_198 & g_200.f1), l_45[0][2].f1)) == l_198))))) == p_13.f1))) && 5UL) && (-1L)), l_212[0]));
                if (p_13.f1)
                    break;
            }
            else
            { 
                uint8_t l_214 = 1UL;
                l_214 = l_213;
                g_161 &= ((((safe_rshift_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(2UL, (((safe_mul_func_int8_t_s_s(0L, g_72[3][4])) < (g_130 = (safe_div_func_uint32_t_u_u((18446744073709551615UL == p_14.f0), l_223)))) <= g_24.f3))), 7)) > 0x9EL) , 1L) ^ p_14.f2);
                g_161 |= l_213;
            }
            if (l_198)
                goto lbl_224;
        }
    }
    return p_14.f5;
}



static union U1  func_15(union U1  p_16, uint8_t  p_17, int32_t  p_18)
{ 
    uint64_t l_20 = 18446744073709551615UL;
    union U1 l_23 = {0xAFA017779A7B445ALL};
    l_20--;
    return l_23;
}



static const uint32_t  func_27(int32_t  p_28, int8_t  p_29, int64_t  p_30, uint32_t  p_31, union U1  p_32)
{ 
    const int32_t l_47 = 8L;
    for (g_24.f0 = 0; (g_24.f0 <= 0); g_24.f0 += 1)
    { 
        if (g_24.f3)
            break;
        return p_32.f1;
    }
    return l_47;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_4[i][j], "g_4[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_24.f0, "g_24.f0", print_hash_value);
    transparent_crc(g_24.f1, "g_24.f1", print_hash_value);
    transparent_crc(g_24.f2, "g_24.f2", print_hash_value);
    transparent_crc(g_24.f3, "g_24.f3", print_hash_value);
    transparent_crc(g_24.f4, "g_24.f4", print_hash_value);
    transparent_crc(g_24.f5, "g_24.f5", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_46[i][j][k], "g_46[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_65, "g_65", print_hash_value);
    transparent_crc(g_71, "g_71", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_72[i][j], "g_72[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_95, "g_95", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    transparent_crc(g_130, "g_130", print_hash_value);
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    transparent_crc(g_161, "g_161", print_hash_value);
    transparent_crc(g_170, "g_170", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_171[i], "g_171[i]", print_hash_value);

    }
    transparent_crc(g_174, "g_174", print_hash_value);
    transparent_crc(g_177, "g_177", print_hash_value);
    transparent_crc(g_200.f0, "g_200.f0", print_hash_value);
    transparent_crc(g_200.f1, "g_200.f1", print_hash_value);
    transparent_crc(g_226, "g_226", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
