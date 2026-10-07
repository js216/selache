// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6c61448c.c --- cctest case csmith_6c61448c (csmith seed 1818313868)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x432b5c6 */
/* @exp_ticks 0xfdb */
/* @sim_err 2883 */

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

// Options:   -s 1818313868 -o /tmp/csmith_gen_i9_mx8hv/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   uint32_t  f1;
   int64_t  f2;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   const int64_t  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int32_t  f0;
   uint64_t  f1;
};
#pragma pack(pop)

union U3 {
   int16_t  f0;
   uint8_t  f1;
   const int64_t  f2;
   int16_t  f3;
};

union U4 {
   int64_t  f0;
   const uint8_t  f1;
   uint8_t  f2;
   int32_t  f3;
};


static uint64_t g_3 = 6UL;
static int16_t g_10 = 0x1E12L;
static uint64_t g_15 = 18446744073709551607UL;
static uint32_t g_34 = 18446744073709551606UL;
static struct S2 g_38[1][2] = {{{1L,0x05807C1ABDF11CAFLL},{1L,0x05807C1ABDF11CAFLL}}};
static int16_t g_42[3][4] = {{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)}};
static uint64_t g_43 = 1UL;
static struct S0 g_46 = {1L,0x538E0EA6L,0x6AECE01153AA9B22LL};
static struct S2 g_48 = {4L,0x4E228C51F7EE0456LL};
static const int64_t g_54 = 0xA57A880E1B4ADC7CLL;
static int32_t g_59 = 0x01DC0BF2L;
static int64_t g_61[2] = {(-1L),(-1L)};
static int64_t g_63 = (-3L);
static uint32_t g_64[5][1][5] = {{{4UL,0x44E93343L,0x44E93343L,4UL,4UL}},{{0x45490A9DL,4294967295UL,0x45490A9DL,4294967295UL,0x45490A9DL}},{{4UL,4UL,0x44E93343L,0x44E93343L,4UL}},{{0x74ED7B97L,4294967295UL,0x74ED7B97L,4294967295UL,0x74ED7B97L}},{{4UL,0x44E93343L,0x44E93343L,4UL,4UL}}};
static uint8_t g_108 = 0xEBL;
static int16_t g_115 = (-3L);
static uint16_t g_125 = 0xA089L;
static union U3 g_145 = {7L};
static int16_t g_191 = 0x7B37L;
static uint32_t g_192 = 0x3CB28DBCL;
static int32_t g_197 = 0x24D4EC0BL;
static int32_t g_200 = 0xA11968FDL;
static uint32_t g_203[2] = {0xBC23E960L,0xBC23E960L};
static int32_t g_215 = (-1L);
static int32_t g_217 = 0L;
static uint16_t g_218 = 1UL;
static uint64_t g_226 = 0x0C2B2746C75788D5LL;
static int16_t g_253 = 1L;
static int8_t g_263[4] = {(-1L),(-1L),(-1L),(-1L)};
static int32_t g_264 = 5L;



static int64_t  func_1(void);
static int8_t  func_6(uint64_t  p_7, int16_t  p_8);
static const int32_t  func_20(int8_t  p_21, struct S2  p_22, int16_t  p_23, struct S2  p_24, int16_t  p_25);
static uint8_t  func_28(union U4  p_29, uint32_t  p_30, int32_t  p_31, int32_t  p_32);




static int64_t  func_1(void)
{ 
    const uint8_t l_2 = 252UL;
    int32_t l_201 = (-9L);
    union U4 l_225 = {0x0A9D848E6692431ALL};
    struct S0 l_233 = {0x319B61A9L,18446744073709551615UL,0xE0C3C7F25558BBB9LL};
    uint64_t l_249[4];
    uint8_t l_250 = 0UL;
    int64_t l_252 = 0x7973EFB746B9F5D8LL;
    int32_t l_265[1];
    uint64_t l_269 = 0x9038FE23BEAF90EELL;
    int16_t l_276 = 0L;
    int i;
    for (i = 0; i < 4; i++)
        l_249[i] = 0UL;
    for (i = 0; i < 1; i++)
        l_265[i] = 0xDF0B75FEL;
    if ((l_2 >= (g_3 == (((safe_mul_func_uint8_t_u_u(3UL, func_6(l_2, l_2))) , 1UL) | l_2))))
    { 
        int8_t l_198 = (-1L);
        int32_t l_214 = 0x33F4ACB3L;
        int16_t l_216 = 1L;
        struct S2 l_229 = {0xC906F29BL,18446744073709551606UL};
        struct S0 l_232 = {0x046C6167L,18446744073709551615UL,6L};
        for (g_59 = 0; (g_59 > 19); g_59++)
        { 
            int64_t l_199 = 1L;
            int32_t l_202 = 0x016EBDA9L;
            g_203[1]++;
            for (g_46.f1 = 15; (g_46.f1 > 49); ++g_46.f1)
            { 
                uint32_t l_208 = 4294967293UL;
                uint16_t l_213 = 0x4C60L;
                l_213 = (l_202 <= (((l_208 & (safe_add_func_int32_t_s_s((l_199 | (safe_div_func_int16_t_s_s(l_208, l_201))), l_201))) && l_198) ^ g_54));
                g_218--;
                g_197 = l_214;
            }
            g_197 &= l_2;
        }
        if ((safe_add_func_int8_t_s_s((g_226 ^= ((((safe_sub_func_int32_t_s_s((l_214 = l_201), l_2)) || l_216) & (l_225 , l_225.f3)) | l_198)), g_108)))
        { 
            struct S2 l_230 = {0x040C40D8L,0xE40D1DC790DA673FLL};
            for (g_200 = 9; (g_200 == 0); g_200 = safe_sub_func_uint8_t_u_u(g_200, 8))
            { 
                g_59 = 1L;
            }
            l_229 = g_48;
            g_38[0][1] = l_230;
        }
        else
        { 
            int64_t l_231 = 0xA8395A487C2631F5LL;
            g_59 = (l_231 = 8L);
            l_233 = l_232;
            g_59 = (g_145.f0 >= l_231);
        }
        g_197 = (+g_218);
    }
    else
    { 
        uint32_t l_251 = 0UL;
        int32_t l_254 = (-1L);
        uint32_t l_266[3];
        int i;
        for (i = 0; i < 3; i++)
            l_266[i] = 0x8C300E81L;
        if ((safe_lshift_func_int8_t_s_u((safe_mod_func_uint8_t_u_u((safe_add_func_int8_t_s_s((g_253 = (safe_rshift_func_uint16_t_u_s(g_203[0], (((safe_mod_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s(0xDAL, (g_64[1][0][2] , (l_251 = ((((((g_145.f1 ^= (safe_sub_func_uint64_t_u_u(l_249[3], 1UL))) == g_46.f0) & l_225.f1) >= 4294967290UL) && g_46.f1) < l_250))))), 1L)) != l_252) <= (-1L))))), l_254)), g_10)), 7)))
        { 
            g_46 = g_46;
        }
        else
        { 
            int64_t l_273 = 0x3F096784529F8FE3LL;
            l_254 = ((safe_sub_func_uint16_t_u_u(l_225.f3, (((((safe_div_func_uint32_t_u_u((g_64[3][0][4]++), (safe_div_func_uint32_t_u_u((++l_266[0]), ((l_269 || ((safe_lshift_func_uint16_t_u_s(0x74F5L, 3)) != (~l_254))) | 0xC96928D4B40CF5E0LL))))) < 6L) == l_254) != l_273) < 0UL))) && l_251);
        }
    }
    l_201 = (0x81F414D7L == ((safe_rshift_func_uint16_t_u_u(l_276, ((g_64[1][0][4] >= (((safe_add_func_int8_t_s_s((safe_div_func_uint64_t_u_u(g_217, l_249[3])), l_249[3])) , (-5L)) != 0x57L)) == g_59))) != 0UL));
    l_201 = ((safe_div_func_int64_t_s_s(((safe_rshift_func_uint16_t_u_s((safe_sub_func_uint32_t_u_u((((((safe_sub_func_int64_t_s_s((safe_sub_func_int16_t_s_s((l_265[0] = 0xEE09L), (g_10 = ((l_225.f0 > (((safe_mul_func_int16_t_s_s(g_64[0][0][0], l_233.f0)) , l_269) == 0xCBD6449BL)) || 0x98E0L)))), g_200)) > l_249[3]) ^ g_61[0]) && (-8L)) ^ 0x4EFBD567D7ABB959LL), l_225.f2)), 14)) == l_225.f2), l_233.f2)) >= g_59);
    return g_46.f2;
}



static int8_t  func_6(uint64_t  p_7, int16_t  p_8)
{ 
    uint8_t l_9 = 0xDCL;
    int8_t l_11 = 1L;
    int32_t l_12 = 0x466BC657L;
    int16_t l_13 = 0x917AL;
    int32_t l_14[2];
    union U4 l_33[3][2][1] = {{{{2L}},{{2L}}},{{{2L}},{{2L}}},{{{2L}},{{2L}}}};
    struct S2 l_49 = {0xDEBF624EL,0x94E4064544A95A47LL};
    struct S0 l_109 = {0x1EAD213BL,1UL,0xE5124A76911F35E5LL};
    int32_t l_116[2][5] = {{0x36627CDBL,(-1L),(-1L),0x36627CDBL,(-1L)},{0x36627CDBL,0x36627CDBL,0L,0x36627CDBL,0x36627CDBL}};
    uint64_t l_154[1][4] = {{0UL,0UL,0UL,0UL}};
    struct S1 l_174 = {-1L};
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_14[i] = 0x16F93BD5L;
    l_9 = p_8;
lbl_185:
    ++g_15;
    if ((safe_div_func_uint16_t_u_u((func_20((safe_lshift_func_int16_t_s_s((((p_7 , g_15) , func_28(l_33[0][1][0], (g_34++), p_8, p_8)) ^ g_42[0][2]), p_8)), g_48, g_48.f1, l_49, g_3) | g_10), 65535UL)))
    { 
        int32_t l_71 = (-10L);
        int32_t l_74 = 1L;
        int32_t l_79 = (-10L);
        int32_t l_123[3];
        int32_t l_124[2];
        int32_t l_136 = (-2L);
        struct S2 l_138 = {7L,18446744073709551610UL};
        int64_t l_158 = 0x029DE2F31D0C905CLL;
        int i;
        for (i = 0; i < 3; i++)
            l_123[i] = (-6L);
        for (i = 0; i < 2; i++)
            l_124[i] = 0x9A09347DL;
        if ((g_63 <= (safe_div_func_int32_t_s_s((safe_lshift_func_uint8_t_u_s(l_71, ((l_71 < ((((safe_sub_func_int32_t_s_s(((g_10 && 9UL) >= l_71), p_7)) == g_38[0][0].f1) < p_7) == 0xCE74L)) , l_33[0][1][0].f1))), (-7L)))))
        { 
            uint16_t l_75[2][2][2] = {{{0x8488L,0x8488L},{0x8488L,0x8488L}},{{0x8488L,0x8488L},{0x8488L,0x8488L}}};
            union U4 l_78 = {-7L};
            int i, j, k;
            for (l_71 = 0; (l_71 <= 0); l_71 += 1)
            { 
                g_46 = g_46;
                l_75[0][0][1]--;
            }
            l_79 |= (8UL >= (((l_78 , l_74) & g_46.f0) != g_61[0]));
        }
        else
        { 
            const int8_t l_82 = 0xA9L;
            int32_t l_83 = 0x598C55CAL;
            struct S0 l_110 = {1L,0UL,1L};
            if ((g_15 | (safe_sub_func_int64_t_s_s((-1L), p_7))))
            { 
                l_83 = l_82;
                l_83 |= (-8L);
                return l_13;
            }
            else
            { 
                l_14[1] = (safe_div_func_uint32_t_u_u((l_12 = ((safe_add_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_u(g_48.f1, 3)), (safe_mod_func_uint32_t_u_u((safe_sub_func_int16_t_s_s((safe_lshift_func_int8_t_s_s(((g_108 &= ((((safe_sub_func_int32_t_s_s((((!((p_7 & 1L) <= ((safe_mul_func_int8_t_s_s((safe_mul_func_int8_t_s_s((safe_div_func_int8_t_s_s(((~(0x88L ^ 6L)) | l_74), g_48.f0)), g_3)), 6UL)) && l_83))) || 0xE3L) ^ 0xD9L), g_42[0][2])) >= p_8) && p_7) , 0x1867L)) == l_49.f1), g_59)), g_46.f1)), g_46.f1)))), g_10)) != 0xBD60138ADD52706CLL)), 0x1B6A4893L));
                l_110 = l_109;
            }
        }
        if ((safe_mod_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u((((l_116[1][0] &= (g_115 , l_71)) < (safe_mod_func_int32_t_s_s((((l_14[1] ^= g_108) | (safe_add_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(((l_123[1] = l_49.f1) <= 0x43A15A7CFDFC4DD9LL), 3)), g_3))) < l_124[0]), p_7))) && 0UL), 1)), p_7)))
        { 
            uint16_t l_130 = 0x6916L;
            for (l_109.f1 = 0; (l_109.f1 <= 1); l_109.f1 += 1)
            { 
                int i;
                g_125++;
                return g_61[l_109.f1];
            }
            for (l_11 = 0; (l_11 != 15); ++l_11)
            { 
                l_130++;
                return p_8;
            }
        }
        else
        { 
            struct S2 l_137[3][2] = {{{0xC899101CL,0xD3AFC3C346906189LL},{0xC899101CL,0xD3AFC3C346906189LL}},{{0xC899101CL,0xD3AFC3C346906189LL},{0xC899101CL,0xD3AFC3C346906189LL}},{{0xC899101CL,0xD3AFC3C346906189LL},{0xC899101CL,0xD3AFC3C346906189LL}}};
            int32_t l_149 = 1L;
            int i, j;
            if ((((safe_div_func_int32_t_s_s(((g_125 >= (+l_49.f1)) , (((1UL == (l_74 = 0UL)) || 0xD18219F0035E4DCDLL) ^ p_7)), l_136)) >= p_8) <= l_71))
            { 
                g_48 = l_137[0][0];
            }
            else
            { 
                uint32_t l_148 = 0xEC01D75DL;
                int32_t l_150[1];
                int32_t l_151 = 0x60B3B3C5L;
                int i;
                for (i = 0; i < 1; i++)
                    l_150[i] = (-2L);
                l_138 = g_48;
                g_59 = (safe_lshift_func_uint16_t_u_s((safe_rshift_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u(l_74, 7)) , (((g_145 , ((((safe_rshift_func_int16_t_s_u((g_145.f0 > (p_8 & p_8)), 8)) <= 0x6400L) > p_7) >= p_8)) & l_49.f1) <= l_148)), 0)), l_149));
                l_151 = (l_150[0] = 1L);
            }
        }
        if ((((((safe_lshift_func_uint8_t_u_u(((l_123[1] > (((l_154[0][0] && (!(safe_add_func_int32_t_s_s(((g_10 | l_109.f2) , g_48.f1), l_158)))) | 249UL) || 0xA5L)) >= g_61[0]), g_43)) & g_15) == p_7) > g_61[0]) && l_71))
        { 
            struct S0 l_173 = {0x37730FBAL,6UL,0L};
            l_109 = ((1UL < (+(safe_unary_minus_func_uint32_t_u(((safe_add_func_int64_t_s_s((safe_lshift_func_int16_t_s_u((~((safe_mod_func_int16_t_s_s((g_42[2][0] |= (~0x4C00339178996BACLL)), (safe_mul_func_int8_t_s_s((safe_mul_func_int8_t_s_s(l_138.f1, (l_74 = (0x7204L >= g_54)))), 0x78L)))) >= 1L)), 12)), p_7)) & 0x47A7L))))) , l_173);
        }
        else
        { 
            int8_t l_184[2][1];
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_184[i][j] = (-1L);
            }
            l_184[1][0] ^= ((g_61[1] = l_116[0][4]) | (((l_174 , (safe_rshift_func_uint16_t_u_s((safe_unary_minus_func_int64_t_s((((safe_mod_func_uint16_t_u_u((((safe_mul_func_uint16_t_u_u((safe_add_func_uint32_t_u_u(g_42[0][2], (((p_7 < 0x9D74L) , l_71) | l_13))), 0x6288L)) && g_10) & g_42[0][2]), 6UL)) && p_8) || l_109.f1))), 1))) ^ l_138.f0) < l_154[0][0]));
        }
    }
    else
    { 
        int32_t l_186 = 0x5D7125C5L;
        for (g_46.f0 = 0; (g_46.f0 <= 0); g_46.f0 += 1)
        { 
            int8_t l_187 = 0xA9L;
            struct S2 l_188 = {0x9F4295DAL,0x69F5B7F4FEEF6E56LL};
            struct S2 l_189 = {-3L,0x81CEEBA6CA5C4174LL};
            int32_t l_190 = (-1L);
            for (g_15 = 0; (g_15 <= 0); g_15 += 1)
            { 
                if (g_15)
                    goto lbl_185;
            }
            for (l_9 = 0; (l_9 <= 0); l_9 += 1)
            { 
                return l_9;
            }
            l_49 = (l_189 = (l_188 = (((9UL && ((((((((((g_115 & ((l_186 >= (0x2F1836A7604D3D9FLL && p_8)) && p_8)) && l_187) == 0xB542556593A71EFCLL) , 18446744073709551615UL) | l_187) | l_33[0][1][0].f0) , 4294967292UL) | l_11) , 65532UL) < l_187)) ^ g_115) , l_188)));
            for (g_59 = 0; (g_59 <= 0); g_59 += 1)
            { 
                int i, j;
                ++g_192;
                g_38[g_59][g_59] = g_38[g_46.f0][(g_46.f0 + 1)];
            }
        }
    }
    return g_145.f1;
}



static const int32_t  func_20(int8_t  p_21, struct S2  p_22, int16_t  p_23, struct S2  p_24, int16_t  p_25)
{ 
    int8_t l_62 = 3L;
    for (g_46.f2 = 0; (g_46.f2 > (-9)); --g_46.f2)
    { 
        const int16_t l_55[1][1] = {{0xDD57L}};
        int i, j;
        for (p_24.f0 = 27; (p_24.f0 < (-12)); p_24.f0--)
        { 
            return g_54;
        }
        if (l_55[0][0])
            break;
    }
    for (p_22.f1 = 0; (p_22.f1 >= 27); p_22.f1 = safe_add_func_uint8_t_u_u(p_22.f1, 4))
    { 
        int32_t l_58 = 2L;
        int32_t l_60[5];
        int i;
        for (i = 0; i < 5; i++)
            l_60[i] = 7L;
        g_59 = l_58;
        g_64[1][0][4]++;
    }
    return g_34;
}



static uint8_t  func_28(union U4  p_29, uint32_t  p_30, int32_t  p_31, int32_t  p_32)
{ 
    struct S2 l_37 = {0L,18446744073709551615UL};
    struct S0 l_47 = {6L,18446744073709551609UL,0x1846E972F33BC6C2LL};
    g_38[0][0] = l_37;
    for (l_37.f0 = 0; (l_37.f0 <= (-9)); l_37.f0 = safe_sub_func_uint16_t_u_u(l_37.f0, 5))
    { 
        uint32_t l_41 = 4294967295UL;
        for (p_32 = 0; (p_32 >= 0); p_32 -= 1)
        { 
            l_41 |= p_30;
            g_43--;
            l_47 = (g_46 = g_46);
        }
        p_32 = p_29.f3;
    }
    return g_10;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_34, "g_34", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_38[i][j].f0, "g_38[i][j].f0", print_hash_value);
            transparent_crc(g_38[i][j].f1, "g_38[i][j].f1", print_hash_value);

        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_42[i][j], "g_42[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_46.f0, "g_46.f0", print_hash_value);
    transparent_crc(g_46.f1, "g_46.f1", print_hash_value);
    transparent_crc(g_46.f2, "g_46.f2", print_hash_value);
    transparent_crc(g_48.f0, "g_48.f0", print_hash_value);
    transparent_crc(g_48.f1, "g_48.f1", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_59, "g_59", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_61[i], "g_61[i]", print_hash_value);

    }
    transparent_crc(g_63, "g_63", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_64[i][j][k], "g_64[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_108, "g_108", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_145.f1, "g_145.f1", print_hash_value);
    transparent_crc(g_191, "g_191", print_hash_value);
    transparent_crc(g_192, "g_192", print_hash_value);
    transparent_crc(g_197, "g_197", print_hash_value);
    transparent_crc(g_200, "g_200", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_203[i], "g_203[i]", print_hash_value);

    }
    transparent_crc(g_215, "g_215", print_hash_value);
    transparent_crc(g_217, "g_217", print_hash_value);
    transparent_crc(g_218, "g_218", print_hash_value);
    transparent_crc(g_226, "g_226", print_hash_value);
    transparent_crc(g_253, "g_253", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_263[i], "g_263[i]", print_hash_value);

    }
    transparent_crc(g_264, "g_264", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
