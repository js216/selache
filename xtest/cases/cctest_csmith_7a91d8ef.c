// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7a91d8ef.c --- cctest case csmith_7a91d8ef (csmith seed 2056378607)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe4a160f8 */
/* @exp_ticks 0xab6 */
/* @sim_err 10.78 */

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

// Options:   -s 2056378607 -o /tmp/csmith_gen_g7e3a3wk/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int64_t  f0;
   uint32_t  f1;
   int32_t  f2;
   int32_t  f3;
   const uint8_t  f4;
};

struct S1 {
   uint16_t  f0;
   int32_t  f1;
   int8_t  f2;
   uint64_t  f3;
};

struct S2 {
   const int16_t  f0;
   uint16_t  f1;
   int64_t  f2;
   const uint32_t  f3;
};

struct S3 {
   int16_t  f0;
   int32_t  f1;
   struct S1  f2;
};

union U4 {
   uint8_t  f0;
   int8_t  f1;
   struct S0  f2;
};


static uint32_t g_2[5][1] = {{18446744073709551615UL},{9UL},{18446744073709551615UL},{9UL},{18446744073709551615UL}};
static int32_t g_3 = (-9L);
static struct S3 g_11 = {-10L,0x795ED7C6L,{0UL,0xA2F3817DL,0L,0xB79DF9481F3403CALL}};
static union U4 g_41 = {0UL};
static struct S2 g_109 = {0x206BL,0x7C98L,-6L,0x3B3C1536L};
static int32_t g_118[3] = {4L,4L,4L};
static struct S0 g_144 = {5L,0x9D0B9B82L,0xDC07D217L,0x2CAB3758L,0x7FL};
static uint32_t g_153 = 9UL;
static uint8_t g_160 = 0x8CL;
static int32_t g_200 = 0x32398D23L;



static uint64_t  func_1(void);
static struct S0  func_14(int8_t  p_15);
static struct S2  func_21(union U4  p_22, const int16_t  p_23, int32_t  p_24);
static union U4  func_25(uint32_t  p_26, uint64_t  p_27);




static uint64_t  func_1(void)
{ 
    int32_t l_4 = 0xFB807CFAL;
    int8_t l_117 = 0x33L;
    for (g_3 = 0; (g_3 <= 0); g_3 += 1)
    { 
        struct S3 l_12 = {0x60D6L,-1L,{0x8D92L,-8L,-1L,0UL}};
        if (l_4)
        { 
            struct S3 l_13 = {3L,0x8C517232L,{0UL,0x9BFAEAD2L,0x14L,3UL}};
            g_11 = ((((safe_sub_func_int8_t_s_s((safe_lshift_func_uint8_t_u_s(g_3, (safe_add_func_int32_t_s_s((((l_12 = g_11) , g_11.f2.f0) == 0xAD7BA966L), g_2[4][0])))), g_11.f2.f0)) , l_4) < g_11.f2.f1) , l_13);
        }
        else
        { 
            int32_t l_20 = (-1L);
            struct S3 l_205[3] = {{-1L,1L,{0x5156L,0x66C03641L,-8L,18446744073709551615UL}},{-1L,1L,{0x5156L,0x66C03641L,-8L,18446744073709551615UL}},{-1L,1L,{0x5156L,0x66C03641L,-8L,18446744073709551615UL}}};
            int i;
            for (l_12.f2.f2 = 0; (l_12.f2.f2 <= 0); l_12.f2.f2 += 1)
            { 
                int i, j;
                l_205[0] = (func_14(((g_118[1] ^= ((safe_lshift_func_uint16_t_u_s((safe_lshift_func_uint16_t_u_u((l_20 = 0UL), (((func_21(func_25(g_2[(l_12.f2.f2 + 3)][l_12.f2.f2], g_11.f1), g_11.f2.f2, l_4) , g_11.f1) == l_117) , l_4))), 12)) >= 0x1AD9L)) , l_12.f2.f2)) , g_11);
            }
            l_12.f2.f1 = (l_12.f2.f1 ^ ((safe_rshift_func_uint8_t_u_s((((g_200 , l_205[0].f2.f2) & (safe_unary_minus_func_uint16_t_u((g_109.f1++)))) && (safe_mod_func_uint64_t_u_u(g_118[2], 18446744073709551615UL))), 7)) > g_144.f3));
        }
    }
    return l_4;
}



static struct S0  func_14(int8_t  p_15)
{ 
    uint32_t l_130 = 0xCA4D4997L;
    int32_t l_131 = 0x56814D94L;
    uint16_t l_152 = 5UL;
    int16_t l_158[2][5][1] = {{{0xCD2BL},{(-1L)},{0xCD2BL},{0xCD2BL},{(-1L)}},{{0xCD2BL},{0xCD2BL},{(-1L)},{0xCD2BL},{0xCD2BL}}};
    int32_t l_159 = 0x25E22557L;
    struct S2 l_196 = {0x269CL,0UL,-9L,0xC7CB7DFEL};
    uint16_t l_201 = 65530UL;
    struct S0 l_204 = {-6L,0x875DABC1L,0L,0x477E3676L,1UL};
    int i, j, k;
    g_41.f2.f2 = (l_131 = ((safe_add_func_uint16_t_u_u(g_11.f2.f2, p_15)) && ((((!(safe_div_func_uint8_t_u_u((safe_div_func_uint64_t_u_u((g_109.f3 != (((safe_add_func_int8_t_s_s((l_130 | 0x5256D7E5A20DB3BBLL), l_130)) <= p_15) < p_15)), p_15)), l_130))) < p_15) > (-8L)) != 0xAD08L)));
    if (((safe_sub_func_uint32_t_u_u((p_15 | (((safe_div_func_int32_t_s_s(p_15, (safe_rshift_func_int16_t_s_u((g_11.f0 == 0xA6L), 9)))) < g_2[4][0]) <= g_11.f2.f0)), 8L)) <= 0x241912E7L))
    { 
        uint16_t l_149 = 0x1893L;
        int32_t l_150 = 0x10EB1594L;
        int32_t l_151 = 0xEDF99610L;
        const int16_t l_180 = 0x52BAL;
        struct S1 l_189 = {1UL,0x2559B54CL,1L,0xD0CB17AFCDE767DALL};
        g_11.f2.f1 &= g_3;
        if ((g_153 = (safe_lshift_func_int8_t_s_s((((safe_lshift_func_uint16_t_u_s(g_41.f1, ((l_150 &= ((l_149 = (g_144 , ((0x5E6FE971L && (safe_add_func_int64_t_s_s((safe_rshift_func_uint8_t_u_s(l_131, p_15)), 1L))) , p_15))) && p_15)) | l_151))) ^ 5L) & 0xDA51L), l_152))))
        { 
            int32_t l_181 = 0xD0847C51L;
            int16_t l_183[4][1];
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                    l_183[i][j] = 1L;
            }
            for (g_153 = 0; (g_153 != 42); g_153 = safe_add_func_uint64_t_u_u(g_153, 6))
            { 
                int32_t l_156 = 0x050D5A8CL;
                int32_t l_157[5][1][3] = {{{(-1L),0x2DBF4B4AL,0x2EE4FF99L}},{{(-1L),(-1L),0x2DBF4B4AL}},{{0L,0x2DBF4B4AL,0x2DBF4B4AL}},{{0x2DBF4B4AL,0L,0x2EE4FF99L}},{{0L,0L,0L}}};
                int32_t l_182[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
                int8_t l_188[3];
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_188[i] = 0x19L;
                g_160++;
                l_183[2][0] = (g_11.f2.f1 = ((safe_sub_func_int16_t_s_s((l_182[1] = ((safe_sub_func_uint32_t_u_u((0x861E4F3C4D6EFB63LL | (l_157[3][0][2] = (safe_lshift_func_uint16_t_u_s(65531UL, 10)))), ((safe_sub_func_int16_t_s_s((safe_sub_func_int16_t_s_s((safe_add_func_uint64_t_u_u((+(((((safe_rshift_func_uint8_t_u_s(l_151, (p_15 = (safe_sub_func_int16_t_s_s((l_156 ^= l_159), 9UL))))) > l_150) | g_144.f3) <= 0xAA3BL) ^ l_149)), l_149)), l_180)), l_181)) , 9L))) == g_109.f2)), l_150)) , l_151));
                l_188[2] ^= ((g_41.f1 >= g_11.f2.f0) != (safe_rshift_func_uint16_t_u_s(((safe_mod_func_uint8_t_u_u(l_158[1][3][0], 255UL)) && 0L), 1)));
            }
            l_189 = g_11.f2;
            g_11.f2.f1 &= (l_159 |= ((safe_div_func_uint8_t_u_u(g_144.f4, (safe_rshift_func_int16_t_s_s((l_189.f1 = (safe_mul_func_int8_t_s_s((l_196 , p_15), (safe_div_func_uint16_t_u_u(l_131, g_11.f1))))), 15)))) <= l_181));
        }
        else
        { 
            struct S0 l_199 = {0L,0x2A57B08CL,0L,0x79DC5B5BL,0x2BL};
            return l_199;
        }
        l_201++;
    }
    else
    { 
        return g_144;
    }
    return l_204;
}



static struct S2  func_21(union U4  p_22, const int16_t  p_23, int32_t  p_24)
{ 
    const int64_t l_46 = 0xCA918CA73003F861LL;
    int16_t l_47 = 0L;
    struct S0 l_78 = {0xDFA21EB82DDC797ALL,4294967287UL,0xF437236CL,0x92AC6B8AL,0xB0L};
    int32_t l_81 = 0xFC28C89DL;
    struct S2 l_103 = {-7L,0x2198L,2L,3UL};
    struct S1 l_110 = {0x7F6EL,0xA6A6FFDEL,-9L,1UL};
    if ((((((safe_rshift_func_int16_t_s_u((l_47 = ((safe_add_func_int16_t_s_s((0x62L && (l_46 & p_22.f1)), l_46)) , 0x6A60L)), p_22.f0)) | p_22.f0) > p_23) , g_11.f2.f2) > p_22.f1))
    { 
        struct S3 l_90 = {0x7BD8L,0x87126A37L,{1UL,-1L,0x57L,0x05E82EF243A45608LL}};
        if (((safe_mul_func_uint16_t_u_u(g_11.f2.f2, ((safe_lshift_func_uint8_t_u_u(((g_11.f2 , g_11.f2.f1) <= (safe_mul_func_uint16_t_u_u((safe_div_func_uint8_t_u_u((safe_add_func_int8_t_s_s(p_22.f1, 0xFEL)), l_47)), (-9L)))), p_23)) , 0x0CE9L))) && 0x1FL))
        { 
            uint8_t l_79 = 0xEAL;
            int32_t l_80 = 6L;
            struct S3 l_91[5] = {{0xCFE5L,4L,{65532UL,0x5099C322L,0xA6L,1UL}},{0xCFE5L,4L,{65532UL,0x5099C322L,0xA6L,1UL}},{0xCFE5L,4L,{65532UL,0x5099C322L,0xA6L,1UL}},{0xCFE5L,4L,{65532UL,0x5099C322L,0xA6L,1UL}},{0xCFE5L,4L,{65532UL,0x5099C322L,0xA6L,1UL}}};
            int i;
            if ((l_81 ^= (safe_sub_func_int8_t_s_s((safe_lshift_func_int16_t_s_s((g_41.f1 | (((safe_sub_func_int16_t_s_s(((p_22.f1 = (safe_mod_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(((safe_sub_func_uint16_t_u_u((((safe_div_func_uint32_t_u_u((((safe_div_func_uint8_t_u_u(l_46, p_22.f1)) , (safe_rshift_func_int8_t_s_s((l_79 |= (safe_mul_func_uint8_t_u_u((l_78 , 0xE9L), p_22.f0))), 0))) >= 1L), p_23)) | 0xE66BFFE0L) ^ 4L), 65535UL)) | l_80), 1L)), 1UL))) >= p_24), (-1L))) != l_80) , 1UL)), 0)), 6UL))))
            { 
                l_81 |= (l_78.f2 && (safe_sub_func_uint8_t_u_u((safe_mod_func_int8_t_s_s(((~(!(g_11.f2.f1 ^= p_24))) | (l_47 <= ((safe_add_func_int64_t_s_s(0x2F563EDD1FAEF758LL, g_11.f2.f3)) , g_11.f0))), p_22.f0)), 1L)));
            }
            else
            { 
                l_91[1] = l_90;
            }
        }
        else
        { 
            uint32_t l_106 = 0x4396DDFFL;
            for (l_78.f2 = 0; (l_78.f2 > 18); ++l_78.f2)
            { 
                uint32_t l_96 = 0xE097E4B8L;
                l_106 = (safe_lshift_func_uint8_t_u_u(((l_96 == (((safe_add_func_int64_t_s_s((safe_div_func_int16_t_s_s((safe_mul_func_uint8_t_u_u(g_11.f2.f1, ((l_103 , (safe_div_func_uint16_t_u_u((((p_24 ^ g_41.f1) || g_41.f1) < g_2[1][0]), p_22.f1))) | l_96))), 65530UL)), (-6L))) > p_22.f0) != 0xBEL)) || 3L), 6));
            }
            g_41.f2.f2 = p_24;
        }
        for (g_41.f2.f1 = 0; (g_41.f2.f1 >= 54); g_41.f2.f1 = safe_add_func_uint64_t_u_u(g_41.f2.f1, 7))
        { 
            return g_109;
        }
    }
    else
    { 
        struct S0 l_113 = {0x544DDA6C637B4EECLL,0x2D1EAB3FL,1L,-5L,247UL};
        int32_t l_116[5] = {0x9FC31E85L,0x9FC31E85L,0x9FC31E85L,0x9FC31E85L,0x9FC31E85L};
        int i;
        p_22.f2.f2 = (l_110 , (safe_lshift_func_uint8_t_u_s((l_113 , p_24), (l_116[4] = (((safe_mod_func_uint16_t_u_u(((p_23 ^ 0x46FDL) && g_11.f2.f2), 0x348BL)) > 0L) ^ 0x76CBL)))));
    }
    g_11.f2.f1 &= g_11.f1;
    return g_109;
}



static union U4  func_25(uint32_t  p_26, uint64_t  p_27)
{ 
    uint8_t l_40[5][1];
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
            l_40[i][j] = 0x56L;
    }
    g_11.f2.f1 = (((((safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(0L, ((0x9BL <= (safe_lshift_func_uint8_t_u_s((safe_rshift_func_int8_t_s_s(g_11.f2.f2, ((safe_mod_func_int32_t_s_s((safe_rshift_func_uint16_t_u_u(l_40[4][0], 3)), g_11.f0)) != l_40[4][0]))), 4))) , 0x03L))), g_11.f2.f2)) , g_11.f1) | 65535UL) != g_11.f2.f0) != 8L);
    return g_41;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_2[i][j], "g_2[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_11.f0, "g_11.f0", print_hash_value);
    transparent_crc(g_11.f1, "g_11.f1", print_hash_value);
    transparent_crc(g_11.f2.f0, "g_11.f2.f0", print_hash_value);
    transparent_crc(g_11.f2.f1, "g_11.f2.f1", print_hash_value);
    transparent_crc(g_11.f2.f2, "g_11.f2.f2", print_hash_value);
    transparent_crc(g_11.f2.f3, "g_11.f2.f3", print_hash_value);
    transparent_crc(g_41.f0, "g_41.f0", print_hash_value);
    transparent_crc(g_41.f1, "g_41.f1", print_hash_value);
    transparent_crc(g_109.f0, "g_109.f0", print_hash_value);
    transparent_crc(g_109.f1, "g_109.f1", print_hash_value);
    transparent_crc(g_109.f2, "g_109.f2", print_hash_value);
    transparent_crc(g_109.f3, "g_109.f3", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_118[i], "g_118[i]", print_hash_value);

    }
    transparent_crc(g_144.f0, "g_144.f0", print_hash_value);
    transparent_crc(g_144.f1, "g_144.f1", print_hash_value);
    transparent_crc(g_144.f2, "g_144.f2", print_hash_value);
    transparent_crc(g_144.f3, "g_144.f3", print_hash_value);
    transparent_crc(g_144.f4, "g_144.f4", print_hash_value);
    transparent_crc(g_153, "g_153", print_hash_value);
    transparent_crc(g_160, "g_160", print_hash_value);
    transparent_crc(g_200, "g_200", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
