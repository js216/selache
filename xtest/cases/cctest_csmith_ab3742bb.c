// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_ab3742bb.c --- cctest case csmith_ab3742bb (csmith seed 2872525499)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe72b388c */
/* @exp_ticks 0x14be */
/* @sim_err 7.98 */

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

// Options:   -s 2872525499 -o /tmp/csmith_gen_emrjdm23/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   const int32_t  f0;
};

union U1 {
   int16_t  f0;
   uint16_t  f1;
   const uint16_t  f2;
};


static int32_t g_2 = 1L;
static int32_t g_6 = 1L;
static union U1 g_27 = {0xC2F1L};
static int16_t g_49 = 0x1863L;
static uint64_t g_79 = 0x74C3FC6C064B57DCLL;
static int32_t g_83[5][2][4] = {{{(-6L),0x43B78C37L,0x43B78C37L,(-6L)},{0x43B78C37L,(-6L),0xA5BDB26FL,0x966A49DFL}},{{0x43B78C37L,0xA5BDB26FL,0x43B78C37L,0x46680AE0L},{(-6L),0x966A49DFL,0x46680AE0L,0x46680AE0L}},{{0xA5BDB26FL,0xA5BDB26FL,1L,0x966A49DFL},{0x966A49DFL,(-6L),1L,(-6L)}},{{0xA5BDB26FL,0x43B78C37L,0x46680AE0L,1L},{(-6L),0x43B78C37L,0x43B78C37L,(-6L)}},{{0x43B78C37L,(-6L),0xA5BDB26FL,0x966A49DFL},{0x43B78C37L,0xA5BDB26FL,0x43B78C37L,0x46680AE0L}}};
static uint8_t g_93 = 0xADL;
static uint16_t g_106[2][2] = {{0xDA61L,0xDA61L},{0xDA61L,0xDA61L}};
static int16_t g_124 = 0xF06DL;
static uint32_t g_125 = 1UL;
static int32_t g_138 = 0L;
static uint8_t g_145[2][2] = {{0xD6L,0xD6L},{0xD6L,0xD6L}};
static int32_t g_187 = 0x3F2DFE02L;
static uint8_t g_225 = 0x4CL;
static uint64_t g_226[3][2] = {{0x1839EC28388B51EELL,18446744073709551615UL},{18446744073709551615UL,0x1839EC28388B51EELL},{18446744073709551615UL,18446744073709551615UL}};
static int64_t g_241 = 0x2649211A307C1614LL;
static int32_t g_242 = 1L;
static uint8_t g_305 = 1UL;
static uint32_t g_307 = 0x8671DFE0L;
static struct S0 g_357 = {-1L};
static int16_t g_397 = 1L;
static int32_t g_398 = 0xA73DDEBDL;
static int32_t g_399 = 0L;



static uint16_t  func_1(void);
static int16_t  func_20(int32_t  p_21, int32_t  p_22, union U1  p_23);
static uint64_t  func_29(int8_t  p_30, uint16_t  p_31, uint32_t  p_32);
static const int32_t  func_35(uint32_t  p_36, int32_t  p_37, uint32_t  p_38, uint8_t  p_39, int32_t  p_40);




static uint16_t  func_1(void)
{ 
    int32_t l_26 = 0x077045B3L;
    int32_t l_374 = 7L;
    int32_t l_377 = (-1L);
    int32_t l_378[4][2];
    uint8_t l_379 = 0x33L;
    const uint64_t l_396 = 0x3580BC1E87C2F69CLL;
    int i, j;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
            l_378[i][j] = 0x80112791L;
    }
    for (g_2 = 6; (g_2 <= 7); g_2 = safe_add_func_uint16_t_u_u(g_2, 1))
    { 
        const int16_t l_5 = (-1L);
        int32_t l_371 = (-1L);
        int32_t l_372 = 0L;
        int32_t l_373 = 0xDB93A7BCL;
        int32_t l_375 = 0xABB6D332L;
        int32_t l_376 = 0xED2F984FL;
        if (l_5)
        { 
            uint16_t l_15[2];
            int32_t l_367 = 9L;
            int16_t l_368 = 0xC5DDL;
            int32_t l_370[1][1];
            int32_t l_400 = (-6L);
            int i, j;
            for (i = 0; i < 2; i++)
                l_15[i] = 65535UL;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                    l_370[i][j] = 0x5F6E7AE0L;
            }
            for (g_6 = 0; (g_6 <= 28); g_6++)
            { 
                uint32_t l_366 = 7UL;
                int32_t l_369[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_369[i] = 0xCC760C56L;
                l_369[0] |= (safe_div_func_uint8_t_u_u(((safe_sub_func_uint32_t_u_u(((safe_mul_func_int16_t_s_s((((l_15[1] = g_6) , ((0UL || g_2) && (safe_add_func_uint64_t_u_u((l_366 = (safe_lshift_func_int16_t_s_s(func_20((((safe_add_func_uint32_t_u_u(((l_26 == 1L) & l_26), 4294967290UL)) && 0x73637828L) && l_5), g_6, g_27), 14))), 18446744073709551615UL)))) != g_226[0][0]), 1L)) < l_367), (-7L))) < l_368), g_2));
                if (l_5)
                    break;
                ++l_379;
            }
            if (l_379)
            { 
                uint32_t l_401 = 1UL;
                l_370[0][0] = g_79;
                l_370[0][0] = (safe_rshift_func_int8_t_s_s((g_398 = ((safe_add_func_uint32_t_u_u(((safe_add_func_int8_t_s_s((!(l_376 ^= (safe_rshift_func_int8_t_s_u((safe_mod_func_int32_t_s_s((l_372 = 1L), (l_15[1] | (!(g_305 , ((l_15[1] != g_79) > 0x62L)))))), 3)))), l_396)) , g_397), (-9L))) == g_2)), l_371));
                l_401++;
            }
            else
            { 
                g_6 = ((g_225 = (safe_div_func_int64_t_s_s((g_397 != g_399), (safe_unary_minus_func_uint32_t_u((safe_rshift_func_uint16_t_u_s((safe_mod_func_int32_t_s_s(g_49, l_367)), 14))))))) != g_124);
                return g_83[2][1][0];
            }
        }
        else
        { 
            int8_t l_411[4] = {(-1L),(-1L),(-1L),(-1L)};
            int32_t l_415[5];
            uint8_t l_416 = 0x7DL;
            int i;
            for (i = 0; i < 5; i++)
                l_415[i] = 0x2BB25E8BL;
            if ((l_375 = g_305))
            { 
                uint32_t l_412 = 0UL;
                l_412++;
                ++l_416;
            }
            else
            { 
                return g_242;
            }
        }
    }
    return g_305;
}



static int16_t  func_20(int32_t  p_21, int32_t  p_22, union U1  p_23)
{ 
    uint64_t l_28[1][3];
    int32_t l_311 = 0xC892A60CL;
    int32_t l_323 = 0x96740942L;
    int32_t l_327 = (-1L);
    int32_t l_328 = (-6L);
    int32_t l_329 = 3L;
    int32_t l_330 = 0x8F12F4B5L;
    int32_t l_331 = (-8L);
    int32_t l_332 = (-1L);
    int32_t l_333 = 1L;
    int32_t l_334 = 0x8676E750L;
    int32_t l_335 = 0x306D479AL;
    int32_t l_336 = 0xF51DF579L;
    int32_t l_337 = 1L;
    int32_t l_338 = (-1L);
    int32_t l_339 = 4L;
    int32_t l_340 = 0xD3FF7CF6L;
    int32_t l_341 = 0x88AB148EL;
    int32_t l_342 = 0L;
    int32_t l_344 = (-1L);
    int32_t l_345 = (-1L);
    union U1 l_352[4] = {{0xC716L},{0xC716L},{0xC716L},{0xC716L}};
    int16_t l_358 = 0xD137L;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_28[i][j] = 1UL;
    }
    if ((p_21 = (((l_311 = (p_23.f0 & (l_28[0][2] | func_29((safe_mul_func_int16_t_s_s(l_28[0][2], (1UL ^ l_28[0][0]))), p_21, g_27.f0)))) & 1UL) < 7L)))
    { 
        int32_t l_314 = 0xD696D96DL;
        int32_t l_324 = 0xB9E58762L;
        int32_t l_325[2];
        int8_t l_326 = 0xFDL;
        int16_t l_343 = 0x39A4L;
        uint32_t l_346 = 0x8DAA919AL;
        int i;
        for (i = 0; i < 2; i++)
            l_325[i] = (-10L);
        l_323 = ((safe_lshift_func_int16_t_s_u(((0x0C58L | (g_226[1][0] < ((++g_307) || 0L))) <= (safe_div_func_int8_t_s_s(((safe_div_func_uint8_t_u_u((l_311 = (safe_div_func_int32_t_s_s(g_106[1][0], g_79))), p_22)) != 1L), l_28[0][2]))), 5)) ^ l_28[0][2]);
        l_346++;
    }
    else
    { 
        uint16_t l_349 = 0x6DFAL;
        l_349++;
        g_83[2][1][1] = ((l_352[0] , (safe_add_func_uint32_t_u_u((safe_mod_func_int8_t_s_s((((p_23.f1 <= (((g_138 , g_357) , l_28[0][2]) & l_349)) | l_345) <= 0xA20CB9833479E1C1LL), l_358)), p_21))) && g_49);
    }
    l_333 |= ((!(p_23.f0 , ((((safe_sub_func_int8_t_s_s((safe_add_func_uint32_t_u_u(((safe_sub_func_int64_t_s_s(g_307, p_22)) != l_342), p_21)), l_335)) == g_125) | g_241) & p_23.f2))) , g_93);
    return g_226[0][1];
}



static uint64_t  func_29(int8_t  p_30, uint16_t  p_31, uint32_t  p_32)
{ 
    int16_t l_41[1];
    const int64_t l_48[4][3] = {{(-8L),0x636EEBCB1743E62CLL,0x636EEBCB1743E62CLL},{(-8L),0x636EEBCB1743E62CLL,0x636EEBCB1743E62CLL},{(-8L),0x636EEBCB1743E62CLL,0x636EEBCB1743E62CLL},{(-8L),0x636EEBCB1743E62CLL,0x636EEBCB1743E62CLL}};
    int32_t l_276 = (-7L);
    uint64_t l_282 = 0xF722B7FBFA4616B1LL;
    int i, j;
    for (i = 0; i < 1; i++)
        l_41[i] = 2L;
    if (func_35(g_27.f0, l_41[0], g_27.f1, (g_49 ^= (safe_mul_func_uint16_t_u_u((safe_mod_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_s((p_30 , p_31), l_48[0][2])) < 0x505CE4EC6F9132F4LL), l_41[0])), g_6))), p_30))
    { 
        l_276 ^= ((safe_lshift_func_uint8_t_u_u(g_27.f2, p_30)) , p_30);
lbl_310:
        g_83[2][1][1] ^= p_30;
        l_276 = g_83[2][1][1];
    }
    else
    { 
        const int64_t l_294 = 0xBB43ABC618C9A287LL;
        for (g_27.f1 = 2; (g_27.f1 >= 40); g_27.f1 = safe_add_func_uint16_t_u_u(g_27.f1, 9))
        { 
            int8_t l_281 = (-10L);
            for (p_32 = 0; (p_32 <= 1); p_32 += 1)
            { 
                if (p_30)
                    break;
                l_276 = (safe_add_func_int64_t_s_s(l_281, 0x466FFC8C9FE280CDLL));
            }
            if ((l_282 = g_241))
            { 
                g_83[2][1][0] = g_145[1][0];
            }
            else
            { 
                int32_t l_283[5][4][5] = {{{0x16D1FC4DL,0x0C7B7B65L,0L,0L,0x0C7B7B65L},{1L,0x32CD9574L,0xBF7725A6L,1L,0x90CCD4F3L},{0xF32379F2L,0L,0x16D1FC4DL,4L,1L},{0xB80BBF0BL,0xBF7725A6L,0xB66CE235L,0xA017EF0CL,0xB44A95AFL}},{{0xF32379F2L,1L,0x91A9231AL,1L,0xB66CE235L},{1L,0xB8AB7BDCL,0x32CD9574L,0xBF9175DFL,0L},{0x16D1FC4DL,(-5L),1L,0x42D218AEL,2L},{0xB8AB7BDCL,1L,(-1L),0xD12310BAL,2L}},{{0xBF9175DFL,0x89A98373L,0x396C4F85L,0xBD8C3681L,0L},{0xF0190DC8L,0xBD8C3681L,0xBD8C3681L,0xF0190DC8L,0xB66CE235L},{0x9301DDF3L,2L,0L,0L,0xB44A95AFL},{0x89A98373L,0xF32379F2L,0x0C7B7B65L,0xB44A95AFL,1L}},{{1L,4L,1L,0L,0x90CCD4F3L},{0x42D218AEL,0x396C4F85L,0xD12310BAL,0xF0190DC8L,0x0C7B7B65L},{0xFEF692B2L,0x1390052BL,0xF32379F2L,0xBD8C3681L,0L},{0L,(-1L),0x1390052BL,0xD12310BAL,0x9301DDF3L}},{{1L,0L,0x1390052BL,0x42D218AEL,0L},{0L,0L,0xF32379F2L,0xBF9175DFL,0xF32379F2L},{0xA017EF0CL,0xA017EF0CL,0xD12310BAL,1L,0x32CD9574L},{0xBD8C3681L,0x90CCD4F3L,1L,0xA017EF0CL,1L}}};
                int i, j, k;
                g_83[2][1][1] = (l_283[2][3][3] != ((((((safe_add_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_s((g_106[1][1] = (((g_27 , ((safe_lshift_func_int8_t_s_s((l_276 = (safe_mod_func_uint64_t_u_u(p_30, (safe_rshift_func_int16_t_s_s((p_30 | 0L), 13))))), 7)) == 0xE25B3F83L)) <= g_27.f0) || p_32)), g_27.f1)), 0x0E33C989L)) && g_241) == l_48[0][2]) && l_283[1][2][0]) ^ 6UL) < 6UL));
            }
        }
        l_276 = (l_294 | ((safe_unary_minus_func_uint16_t_u(p_31)) && 0xC7EAL));
        for (g_187 = 0; (g_187 < (-11)); --g_187)
        { 
            uint32_t l_306 = 0x1CE746EBL;
            if (((safe_add_func_uint32_t_u_u((((((((+(safe_sub_func_int64_t_s_s((l_276 = 0x638553062A9CC61ELL), g_93))) , (l_276 ^= ((0xBD95F1D4L ^ ((g_305 ^= (((safe_div_func_uint8_t_u_u(p_31, 0x42L)) < g_225) , (-1L))) , g_125)) && g_125))) < (-4L)) | g_83[0][1][2]) && p_30) != 0xA1F30EE3D0E51C99LL) , 0UL), 0UL)) , l_306))
            { 
                g_307++;
            }
            else
            { 
                if (g_125)
                    goto lbl_310;
            }
        }
    }
    for (l_282 = 0; (l_282 <= 1); l_282 += 1)
    { 
        for (g_125 = 0; (g_125 <= 1); g_125 += 1)
        { 
            int i, j;
            return g_226[(l_282 + 1)][g_125];
        }
        return g_6;
    }
    return l_276;
}



static const int32_t  func_35(uint32_t  p_36, int32_t  p_37, uint32_t  p_38, uint8_t  p_39, int32_t  p_40)
{ 
    int32_t l_80 = (-1L);
    int32_t l_85[5];
    uint8_t l_171 = 255UL;
    int64_t l_196 = (-7L);
    int8_t l_229 = 0x3CL;
    int i;
    for (i = 0; i < 5; i++)
        l_85[i] = 0xCD9654EAL;
    for (p_37 = 29; (p_37 < (-20)); p_37 = safe_sub_func_int16_t_s_s(p_37, 4))
    { 
        uint64_t l_78 = 18446744073709551612UL;
        int32_t l_84[3][3] = {{0x44C383C4L,0x44C383C4L,0x44C383C4L},{0L,(-8L),0L},{0x44C383C4L,0x44C383C4L,0x44C383C4L}};
        int i, j;
        for (p_39 = (-21); (p_39 <= 1); p_39 = safe_add_func_uint64_t_u_u(p_39, 6))
        { 
            int32_t l_81[5];
            int i;
            for (i = 0; i < 5; i++)
                l_81[i] = 0x505B3EA3L;
            for (g_49 = 0; (g_49 == (-24)); g_49--)
            { 
                uint16_t l_82 = 0UL;
                l_81[3] = ((safe_unary_minus_func_int64_t_s((safe_mul_func_int16_t_s_s((safe_sub_func_uint32_t_u_u((((safe_div_func_int32_t_s_s((!((safe_div_func_uint16_t_u_u((g_27.f1 , (safe_add_func_int32_t_s_s((g_2 || (((g_79 = (safe_rshift_func_int16_t_s_u(((safe_lshift_func_int8_t_s_s((((safe_lshift_func_uint8_t_u_s((p_39 != (((safe_rshift_func_int8_t_s_s(0xE8L, 3)) >= g_6) != 0x185AL)), l_78)) , l_78) <= 0L), p_38)) , 0x4BBBL), g_27.f1))) == 5L) == 7L)), p_37))), 0x7628L)) > p_37)), g_27.f1)) > p_39) , g_2), p_39)), l_80)))) | g_2);
                g_83[2][1][1] = (l_80 = l_82);
                l_80 |= (7UL & g_79);
            }
        }
        for (p_38 = 0; (p_38 <= 1); p_38 += 1)
        { 
            int16_t l_86[1][5][1];
            int32_t l_87 = 0x5CE9A204L;
            uint32_t l_88 = 1UL;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 5; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_86[i][j][k] = 0xADDAL;
                }
            }
            l_88++;
            for (l_87 = 1; (l_87 >= 0); l_87 -= 1)
            { 
                int i, j, k;
                if (g_83[(l_87 + 3)][p_38][l_87])
                    break;
            }
        }
        p_40 ^= 0x56885487L;
    }
    if (((g_93 = (safe_rshift_func_int16_t_s_u((l_80 = ((l_85[0] & g_6) != 65530UL)), g_27.f2))) , 0L))
    { 
        uint8_t l_111[2];
        struct S0 l_114 = {0x3F339D8DL};
        int32_t l_143 = 0x8F6E3638L;
        int32_t l_144 = (-1L);
        int32_t l_190 = 0L;
        int32_t l_191 = 2L;
        int32_t l_192 = 0x1DEC7084L;
        int32_t l_193 = 1L;
        int64_t l_194[4][3] = {{0L,(-1L),0L},{(-1L),0xF4FD87F6218EFB25LL,(-1L)},{0L,(-1L),0L},{(-1L),0xF4FD87F6218EFB25LL,(-1L)}};
        int32_t l_195 = 0xA49182D6L;
        uint32_t l_197[3];
        int i, j;
        for (i = 0; i < 2; i++)
            l_111[i] = 0UL;
        for (i = 0; i < 3; i++)
            l_197[i] = 0xCD978976L;
        g_83[2][1][1] = (safe_mul_func_int16_t_s_s((p_38 == ((g_93 = 0xBCL) | ((g_79 = ((safe_mod_func_uint32_t_u_u(((safe_rshift_func_int8_t_s_s((safe_add_func_int32_t_s_s(((((((((safe_add_func_int8_t_s_s((((((l_85[0] = (safe_mul_func_uint16_t_u_u((((--g_106[1][1]) >= l_80) , (safe_add_func_int64_t_s_s((p_37 , 3L), g_27.f2))), 65530UL))) , 0x3CEE854D9B325F0ALL) & l_111[0]) < 0L) , 5L), 1L)) < 1L) == 3L) || 0L) ^ g_27.f2) || 18446744073709551607UL) | g_79) & 8UL), l_80)), 1)) != 0x5B712F41L), l_80)) || 0xD6D778B1L)) | 0xA86ABA2F2E681A9BLL))), g_27.f1));
        if ((((((safe_mod_func_uint32_t_u_u((1L < (l_114 , ((((((g_27.f1 = (safe_div_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(6L, (safe_div_func_uint8_t_u_u((+(g_125 ^= (((g_124 = l_85[0]) | l_85[0]) >= 0xA34F7B726758D62CLL))), 1UL)))), 1UL)), g_27.f2))) == l_85[0]) , l_111[0]) & g_83[2][1][1]) >= 18446744073709551615UL) , l_80))), (-1L))) <= p_39) != p_36) , (-5L)) | p_38))
        { 
            uint32_t l_131 = 0x641A1999L;
            int32_t l_150 = (-1L);
            int32_t l_151 = (-1L);
            union U1 l_161 = {-2L};
            for (p_37 = 0; (p_37 < 15); p_37 = safe_add_func_int16_t_s_s(p_37, 7))
            { 
                const int32_t l_128 = 0x45E92913L;
                return l_128;
            }
            if ((~((!(l_111[0] || ((((l_114.f0 && g_49) ^ ((p_37 ^ l_131) > 0x949AADFCL)) , p_38) != p_37))) ^ p_40)))
            { 
                p_40 = (safe_div_func_int16_t_s_s((((safe_add_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((g_138 && (((g_6 != ((g_79 = ((safe_mod_func_uint16_t_u_u((p_40 || (safe_sub_func_int32_t_s_s((g_83[2][1][1] , g_79), 0UL))), (-1L))) || g_106[1][1])) != g_27.f0)) || 7UL) & l_111[0])), l_131)), l_111[0])) < g_125) || p_37), 1UL));
                ++g_145[1][0];
            }
            else
            { 
                uint32_t l_152 = 4294967288UL;
                const int32_t l_162 = 1L;
                p_40 = ((safe_sub_func_int32_t_s_s((((l_152--) && g_145[1][0]) , (safe_mod_func_int16_t_s_s((l_80 ^= ((l_152 ^ (safe_sub_func_int16_t_s_s((safe_add_func_uint64_t_u_u(p_38, (((l_161 , g_79) | p_37) && l_85[3]))), p_39))) , 0x4896L)), g_83[2][1][1]))), l_162)) && l_152);
            }
            for (l_150 = 0; (l_150 >= 21); l_150 = safe_add_func_int8_t_s_s(l_150, 1))
            { 
                g_83[2][1][1] = ((safe_div_func_int64_t_s_s((g_138 && ((((safe_mod_func_uint32_t_u_u(2UL, p_39)) < (safe_mul_func_int16_t_s_s(g_6, l_85[0]))) > 4L) , l_80)), 18446744073709551614UL)) | l_171);
            }
        }
        else
        { 
            uint8_t l_185 = 0x18L;
            int64_t l_186 = 0xD7F04335EDE0B672LL;
            g_187 &= ((safe_lshift_func_int16_t_s_u((p_38 , 8L), 8)) <= (safe_unary_minus_func_int16_t_s((safe_mod_func_uint16_t_u_u((((~((((safe_mod_func_int16_t_s_s((((safe_add_func_uint64_t_u_u((+((safe_lshift_func_uint16_t_u_s((((l_144 = (((g_27 , p_40) >= l_111[1]) != g_27.f1)) <= p_39) <= l_143), 11)) & 4294967287UL)), l_185)) ^ 0x228A13AAE15D1E38LL) > p_38), p_40)) < 18446744073709551615UL) , 1UL) == g_83[4][0][1])) != l_186) || 8UL), p_39)))));
            for (l_171 = 24; (l_171 <= 56); l_171++)
            { 
                return g_145[1][0];
            }
        }
        l_197[0]++;
    }
    else
    { 
        int16_t l_224 = 0x0DFBL;
        int32_t l_227 = 0x9B9001CCL;
        int32_t l_228[3][4] = {{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)}};
        uint64_t l_230 = 0UL;
        int i, j;
        l_227 &= (((g_27.f0 >= (safe_div_func_uint8_t_u_u(0xFDL, (((safe_rshift_func_uint16_t_u_s((((safe_div_func_int16_t_s_s((((safe_mod_func_int64_t_s_s(((safe_add_func_int64_t_s_s((safe_mod_func_uint64_t_u_u((safe_div_func_uint8_t_u_u((((safe_rshift_func_int8_t_s_u(g_93, ((safe_mod_func_int64_t_s_s((safe_div_func_int8_t_s_s(((((safe_div_func_uint64_t_u_u(((safe_add_func_uint32_t_u_u(l_171, l_224)) | p_36), g_27.f2)) && p_37) == 0L) | p_39), 0x97L)), 6L)) && g_79))) > p_37) > 0x53L), g_225)), 18446744073709551615UL)), p_39)) && g_83[1][1][0]), (-1L))) == l_224) | 0x42L), g_49)) & 0xC72C318DL) < g_6), 9)) < g_125) , 0x0AL)))) || 0xBBF31845497A7B67LL) <= g_226[0][1]);
        --l_230;
        for (l_227 = 4; (l_227 >= 0); l_227 -= 1)
        { 
            union U1 l_243 = {-7L};
            int i;
            if ((l_85[l_227] = ((safe_div_func_uint8_t_u_u(l_85[l_227], 253UL)) , (safe_lshift_func_int8_t_s_s((g_242 |= (g_241 = (safe_mul_func_int8_t_s_s(((0x06734FEDL || (((safe_mod_func_uint8_t_u_u(l_85[l_227], p_37)) >= 0x0DL) ^ 4294967295UL)) <= 0xB7E6810FL), p_37)))), 2)))))
            { 
                l_85[l_227] = 0x4FF5F6CEL;
                g_83[1][0][0] = ((l_243 , (l_85[l_227] = (l_228[0][2] = (safe_sub_func_uint32_t_u_u((safe_lshift_func_uint16_t_u_s(0xFF22L, ((l_229 >= (((safe_rshift_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s(((safe_sub_func_int32_t_s_s((0x10F6L || p_37), g_241)) | 0xC5765B8F50E11E3ALL), l_243.f1)), 14)) > 1L) ^ 8L)) | 0x1DAF9351L))), l_85[4]))))) , l_224);
            }
            else
            { 
                g_83[2][1][1] = (((((safe_lshift_func_uint8_t_u_s((safe_rshift_func_uint16_t_u_u(g_79, 8)), 3)) , (safe_lshift_func_uint8_t_u_u(0x95L, 1))) ^ p_39) >= (safe_mul_func_int16_t_s_s(7L, 0x8A35L))) || p_38);
                return g_6;
            }
            if (g_125)
                continue;
            p_40 = (safe_lshift_func_uint16_t_u_u(((l_228[2][2] & p_36) < (safe_sub_func_uint64_t_u_u((safe_div_func_uint64_t_u_u(0xB16BE923F389C257LL, 1L)), 0x429A37B767117C76LL))), l_85[0]));
            for (l_224 = 1; (l_224 >= 0); l_224 -= 1)
            { 
                int32_t l_273 = 0xB629CB9FL;
                int i, j;
                p_40 = (((l_85[3] = (l_273 = (((l_228[2][2] = (safe_lshift_func_int16_t_s_s((((g_106[l_224][l_224] >= (~(g_225 > (-10L)))) , (safe_mul_func_int16_t_s_s(p_37, 0x42A3L))) || p_36), g_124))) & p_36) >= g_106[l_224][l_224]))) && 2UL) <= 0x57959B7EL);
            }
        }
    }
    return p_39;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_6, "g_6", print_hash_value);
    transparent_crc(g_27.f0, "g_27.f0", print_hash_value);
    transparent_crc(g_27.f1, "g_27.f1", print_hash_value);
    transparent_crc(g_27.f2, "g_27.f2", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_83[i][j][k], "g_83[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_93, "g_93", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_106[i][j], "g_106[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_124, "g_124", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_138, "g_138", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_145[i][j], "g_145[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_187, "g_187", print_hash_value);
    transparent_crc(g_225, "g_225", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_226[i][j], "g_226[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_241, "g_241", print_hash_value);
    transparent_crc(g_242, "g_242", print_hash_value);
    transparent_crc(g_305, "g_305", print_hash_value);
    transparent_crc(g_307, "g_307", print_hash_value);
    transparent_crc(g_357.f0, "g_357.f0", print_hash_value);
    transparent_crc(g_397, "g_397", print_hash_value);
    transparent_crc(g_398, "g_398", print_hash_value);
    transparent_crc(g_399, "g_399", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
