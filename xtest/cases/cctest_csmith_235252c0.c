// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_235252c0.c --- cctest case csmith_235252c0 (csmith seed 592597696)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc6f69df5 */
/* @exp_ticks 0xea9 */
/* @sim_err 4.71 */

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

// Options:   -s 592597696 -o /tmp/csmith_gen_3qglk74r/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   uint32_t  f1;
   const int8_t  f2;
   int32_t  f3;
   const uint16_t  f4;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   uint64_t  f0;
   int32_t  f1;
   uint64_t  f2;
   const uint8_t  f3;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S2 {
   const int32_t  f0;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S3 {
   int16_t  f0;
   int16_t  f1;
   int64_t  f2;
   const int8_t  f3;
   const uint32_t  f4;
   struct S1  f5;
};
#pragma pack(pop)

union U4 {
   int32_t  f0;
   struct S3  f1;
   uint64_t  f2;
};


static uint32_t g_15 = 0UL;
static int32_t g_16 = 0x10DD013DL;
static struct S0 g_27 = {4UL,4294967293UL,0xF4L,3L,0xDAFFL};
static uint64_t g_39[2][2] = {{0x0A048C84060A3B7DLL,0x0A048C84060A3B7DLL},{0x0A048C84060A3B7DLL,0x0A048C84060A3B7DLL}};
static uint8_t g_71 = 0xB2L;
static uint32_t g_78 = 4294967295UL;
static const struct S0 g_89 = {0xFD1E4559L,0x947EB5F4L,0L,0x0D33A129L,0x870BL};
static int32_t g_121 = 1L;
static int16_t g_125[3] = {1L,1L,1L};
static uint32_t g_126 = 0x865B3CABL;
static int16_t g_131 = 0x3366L;
static uint8_t g_148 = 0xF3L;
static int32_t g_163 = 1L;
static struct S3 g_172 = {0xCF6EL,0x9BD8L,0L,0xD5L,4294967295UL,{0x50F15932AA67735ALL,0xC04A76FCL,0x8545D7662A5DBB92LL,250UL}};
static union U4 g_193 = {0x6A631387L};
static int32_t g_200[3] = {(-1L),(-1L),(-1L)};
static int32_t g_209[2] = {1L,1L};
static int8_t g_317[1][1][5] = {{{(-1L),(-1L),(-1L),(-1L),(-1L)}}};
static uint8_t g_320 = 0x1AL;
static const struct S2 g_355[5][4] = {{{-2L},{-2L},{-2L},{-2L}},{{-2L},{-2L},{-2L},{-2L}},{{-2L},{-2L},{-2L},{-2L}},{{-2L},{-2L},{-2L},{-2L}},{{-2L},{-2L},{-2L},{-2L}}};
static int32_t g_360 = 0x17AFCBD4L;



static struct S2  func_1(void);
static const int64_t  func_20(int8_t  p_21, int32_t  p_22, struct S0  p_23, struct S0  p_24);
static uint16_t  func_30(int8_t  p_31, int32_t  p_32, const struct S0  p_33, struct S2  p_34);
static int32_t  func_35(int32_t  p_36, uint8_t  p_37);




static struct S2  func_1(void)
{ 
    int32_t l_4 = 5L;
    int32_t l_17[3][5] = {{(-7L),0L,0L,(-7L),(-1L)},{(-7L),0L,0L,(-7L),(-1L)},{0L,(-7L),(-7L),0L,(-1L)}};
    uint32_t l_309[5] = {4294967291UL,4294967291UL,4294967291UL,4294967291UL,4294967291UL};
    uint16_t l_330 = 0x69D0L;
    int64_t l_390[2][1];
    int i, j;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_390[i][j] = (-1L);
    }
    if ((safe_mul_func_uint16_t_u_u(l_4, (safe_rshift_func_int16_t_s_u(((safe_mul_func_uint8_t_u_u((l_17[1][1] = ((((safe_lshift_func_int8_t_s_s((g_16 = (safe_sub_func_uint16_t_u_u(l_4, (safe_add_func_uint32_t_u_u(g_15, l_4))))), g_15)) | g_15) != g_15) , g_16)), g_15)) & g_15), g_15)))))
    { 
        uint64_t l_26 = 0x23C5AD058BBE58EDLL;
        const int32_t l_307 = 0xE9B445DAL;
        int32_t l_318 = 0x1F773235L;
        uint16_t l_329[3][4] = {{65528UL,0xD8A5L,65528UL,0xD8A5L},{65528UL,0xD8A5L,65528UL,0xD8A5L},{65528UL,0xD8A5L,65528UL,0xD8A5L}};
        int32_t l_343 = 0L;
        int i, j;
        for (g_16 = (-2); (g_16 == (-5)); g_16 = safe_sub_func_int8_t_s_s(g_16, 5))
        { 
            int16_t l_296 = 0L;
            int32_t l_305 = (-7L);
            struct S1 l_306 = {0xB6152E5FB812E367LL,-7L,6UL,0UL};
            uint32_t l_308 = 0x185C4AB5L;
            if (g_16)
            { 
                int32_t l_25 = (-1L);
                l_296 ^= ((func_20(l_25, l_26, g_27, g_27) & l_26) != g_172.f3);
            }
            else
            { 
                int8_t l_304 = (-1L);
                int32_t l_310 = 0x3C18DBF7L;
                l_305 |= ((safe_add_func_uint32_t_u_u(0UL, (g_15 = ((safe_rshift_func_int8_t_s_s(((!(((safe_div_func_uint32_t_u_u((l_17[1][1] <= 0xFFL), l_304)) >= 1L) , g_209[1])) == g_27.f1), l_304)) ^ g_193.f0)))) != l_26);
                l_310 = ((((((l_306 , 0L) & (((((g_27.f1 & ((l_4 ^= (l_308 = ((((0L | g_89.f0) != 0x71D96F4DL) | l_307) <= 0x48E1D8DCL))) ^ l_306.f3)) >= l_17[1][2]) , 0UL) >= 3L) , l_309[1])) || g_39[1][0]) >= l_309[1]) , g_89.f1) >= l_307);
            }
            g_172.f5.f1 = (((l_307 & 0xE47EL) <= (-6L)) | (safe_lshift_func_uint8_t_u_u(((((((l_17[1][3] | 0x317C2296L) & (-1L)) , 0x5C8871E699FB92A9LL) <= 0xF4BAE0D6846D4142LL) & l_26) < (-8L)), 1)));
        }
        g_200[1] &= (((safe_add_func_uint8_t_u_u(l_307, (g_27.f4 > l_17[2][4]))) || (g_172.f5.f3 , g_209[1])) ^ g_172.f3);
        for (g_121 = 3; (g_121 >= 0); g_121 -= 1)
        { 
            int32_t l_319[5][4][3] = {{{0L,0x6F02A8A9L,0x530FD64BL},{0x73444A49L,0x73444A49L,0x0F392431L},{0xBADB9BABL,(-3L),(-3L)},{5L,0x73444A49L,5L}},{{0x61197493L,0x6F02A8A9L,(-1L)},{0x3B6ED5BFL,5L,5L},{(-1L),1L,(-3L)},{(-1L),0x3B6ED5BFL,0x0F392431L}},{{(-1L),0x6BEC8285L,0x530FD64BL},{0x3B6ED5BFL,(-1L),0x1A18ECCDL},{0x61197493L,0x6BEC8285L,0x61197493L},{5L,0x3B6ED5BFL,0x73444A49L}},{{0xBADB9BABL,1L,0x61197493L},{0x73444A49L,5L,0x1A18ECCDL},{0L,0x6F02A8A9L,0x530FD64BL},{0x73444A49L,0x73444A49L,0x0F392431L}},{{0xBADB9BABL,(-3L),(-3L)},{5L,0x73444A49L,5L},{0x61197493L,0x6F02A8A9L,(-1L)},{0x3B6ED5BFL,5L,5L}}};
            int i, j, k;
            l_330 &= ((((safe_mod_func_uint8_t_u_u((0xC8L <= (((g_320++) > l_309[3]) >= (((safe_mod_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s(l_17[0][4], (safe_div_func_int32_t_s_s((g_200[1] == 0L), g_15)))) ^ (-1L)), l_329[2][1])) && g_89.f2) == g_172.f5.f1))), g_172.f2)) <= 0x5EL) | 0x618AL) ^ 0x9317CA8DE84D2678LL);
            for (g_193.f0 = 1; (g_193.f0 >= 0); g_193.f0 -= 1)
            { 
                int i, j;
                if (g_39[g_193.f0][g_193.f0])
                    break;
                g_16 = (g_200[1] = (((safe_mul_func_uint8_t_u_u((safe_lshift_func_uint16_t_u_s(g_200[g_193.f0], 9)), (((safe_mul_func_uint16_t_u_u(((0x4991E248C8C4592BLL <= ((g_27.f1 = (safe_lshift_func_uint8_t_u_s((((safe_sub_func_uint32_t_u_u((l_309[(g_193.f0 + 3)] = 4294967294UL), (safe_mod_func_int16_t_s_s(g_16, l_343)))) >= l_26) & l_319[4][0][1]), 5))) && l_330)) | g_209[1]), g_200[g_193.f0])) | 0L) , 9L))) ^ 0xAD80EDC81BBDACEELL) == 0x304CL));
            }
        }
    }
    else
    { 
        uint32_t l_358 = 18446744073709551608UL;
        int32_t l_359 = 0L;
        for (g_163 = 0; (g_163 >= 29); g_163 = safe_add_func_int64_t_s_s(g_163, 9))
        { 
            int32_t l_357[1][5];
            uint32_t l_373 = 0xA1E64B3CL;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 5; j++)
                    l_357[i][j] = 0xAC3ADBA4L;
            }
            g_16 = 0x14D8A2F0L;
            for (g_16 = 20; (g_16 <= (-15)); g_16 = safe_sub_func_int16_t_s_s(g_16, 1))
            { 
                uint16_t l_350 = 0x03B9L;
                l_359 = (safe_lshift_func_uint8_t_u_s(l_350, (safe_mod_func_int16_t_s_s((safe_rshift_func_uint8_t_u_s((g_355[2][2] , (g_89.f1 <= (((g_317[0][0][3] |= (!g_200[1])) && l_357[0][3]) & g_172.f5.f2))), l_350)), l_358))));
                if (g_360)
                    continue;
            }
            if ((safe_rshift_func_int16_t_s_s(g_209[1], 1)))
            { 
                if (g_355[2][2].f0)
                    break;
                if (g_172.f5.f0)
                    break;
            }
            else
            { 
                uint8_t l_367 = 0x7DL;
                g_172.f5.f1 = (l_367 &= (g_172.f5.f2 && (safe_sub_func_int64_t_s_s(0xE9B47BCCF2732374LL, (g_39[1][1]--)))));
                g_16 = ((safe_lshift_func_int16_t_s_u(((((g_16 , (!(safe_mod_func_uint8_t_u_u(0UL, l_359)))) != (0xB09BL == g_172.f5.f0)) > 0xCDL) >= 6L), l_373)) != 0x5872L);
            }
        }
        l_17[1][1] = ((((safe_mod_func_uint32_t_u_u((safe_mul_func_int8_t_s_s((safe_sub_func_uint32_t_u_u(((safe_add_func_uint8_t_u_u(l_309[2], l_309[1])) >= (safe_sub_func_uint64_t_u_u((safe_lshift_func_int8_t_s_s((((safe_add_func_int32_t_s_s(((((safe_sub_func_int8_t_s_s((g_317[0][0][0] = g_71), 0x9AL)) , l_330) , g_172.f4) < 0x78A3B0ECL), g_172.f0)) , 0x1C7367FBF128C111LL) <= l_358), 4)), l_330))), l_309[1])), l_390[1][0])), g_39[0][0])) == g_172.f2) > g_27.f3) ^ g_172.f5.f1);
    }
    return g_355[2][1];
}



static const int64_t  func_20(int8_t  p_21, int32_t  p_22, struct S0  p_23, struct S0  p_24)
{ 
    int64_t l_38 = (-1L);
    int8_t l_40 = 1L;
    struct S2 l_90[2] = {{-4L},{-4L}};
    int32_t l_243 = 1L;
    int32_t l_246 = 3L;
    int16_t l_247 = 1L;
    int32_t l_248 = 0L;
    int64_t l_249[4][3] = {{0L,9L,9L},{0L,9L,9L},{0L,9L,9L},{0L,9L,9L}};
    int32_t l_250 = (-1L);
    int32_t l_252 = 0L;
    int32_t l_253 = 4L;
    int32_t l_255 = (-1L);
    int32_t l_257 = (-9L);
    int32_t l_258 = 0x67E5DD02L;
    int32_t l_259 = (-6L);
    int32_t l_260[2];
    uint64_t l_264 = 18446744073709551607UL;
    int i, j;
    for (i = 0; i < 2; i++)
        l_260[i] = 0x6D2B076EL;
lbl_281:
    l_243 &= (safe_sub_func_uint16_t_u_u(((func_30((func_35(g_15, (((((g_39[1][1] = (g_15 < l_38)) == l_38) > g_27.f2) == l_40) , p_23.f3)) , p_24.f3), g_16, g_89, l_90[0]) & 0UL) >= 0x7C214937L), 0x66A5L));
    for (l_243 = 2; (l_243 >= 0); l_243 -= 1)
    { 
        int64_t l_244[1][5] = {{0x0621BF3EA2FF55C6LL,0x0621BF3EA2FF55C6LL,0x0621BF3EA2FF55C6LL,0x0621BF3EA2FF55C6LL,0x0621BF3EA2FF55C6LL}};
        int32_t l_245[3][3];
        union U4 l_291 = {1L};
        uint16_t l_293 = 0x96E3L;
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 3; j++)
                l_245[i][j] = 0L;
        }
        for (g_126 = 0; (g_126 <= 2); g_126 += 1)
        { 
            int32_t l_251 = (-10L);
            int32_t l_254 = 0L;
            int32_t l_256 = 0L;
            int32_t l_261[4] = {(-4L),(-4L),(-4L),(-4L)};
            int8_t l_262 = 1L;
            int64_t l_263 = 0L;
            int i;
            l_264--;
            p_23.f3 = g_125[g_126];
            for (p_22 = 0; (p_22 <= 1); p_22 += 1)
            { 
                int i, j;
                g_193.f0 = (safe_mod_func_int64_t_s_s((safe_mod_func_uint8_t_u_u(((p_24.f3 ^= (safe_div_func_int16_t_s_s(((g_39[p_22][p_22] < ((safe_div_func_uint64_t_u_u(((safe_rshift_func_uint8_t_u_s(((safe_rshift_func_uint16_t_u_u((g_39[p_22][p_22] ^ ((g_125[(p_22 + 1)] > (p_23.f3 ^= g_209[p_22])) <= g_209[p_22])), 2)) || g_209[p_22]), p_21)) < 0UL), l_260[0])) | g_39[p_22][p_22])) != 255UL), p_23.f0))) ^ p_23.f4), g_71)), p_22));
                if (g_172.f2)
                    goto lbl_281;
            }
        }
        for (g_121 = 2; (g_121 >= 0); g_121 -= 1)
        { 
            union U4 l_286 = {0xD1D58CD3L};
            int i;
            g_200[g_121] = (safe_mul_func_int16_t_s_s(g_131, p_23.f4));
            p_24.f3 = (safe_rshift_func_int16_t_s_u(0x6C8DL, (l_286 , l_245[1][0])));
        }
        for (g_163 = 0; (g_163 <= 1); g_163 += 1)
        { 
            for (p_24.f1 = 0; (p_24.f1 <= 1); p_24.f1 += 1)
            { 
                uint16_t l_292 = 3UL;
                int i, j;
                l_292 = (safe_sub_func_uint32_t_u_u(((safe_add_func_int8_t_s_s(g_39[g_163][p_24.f1], p_24.f4)) != (l_291 , ((0x5BF8L & l_259) > p_22))), g_89.f4));
                l_293++;
            }
        }
    }
    return g_172.f0;
}



static uint16_t  func_30(int8_t  p_31, int32_t  p_32, const struct S0  p_33, struct S2  p_34)
{ 
    int32_t l_91 = 0x808108B9L;
    int32_t l_102[2][5] = {{1L,1L,1L,1L,1L},{8L,8L,8L,8L,8L}};
    int64_t l_115[3];
    uint32_t l_173 = 0x5A15C47AL;
    union U4 l_174[5] = {{0x1C95C5D0L},{0x1C95C5D0L},{0x1C95C5D0L},{0x1C95C5D0L},{0x1C95C5D0L}};
    const int8_t l_235 = 1L;
    uint64_t l_242[2];
    int i, j;
    for (i = 0; i < 3; i++)
        l_115[i] = 0L;
    for (i = 0; i < 2; i++)
        l_242[i] = 1UL;
    if ((((l_91 = 0L) < (((safe_div_func_uint64_t_u_u(((!(safe_unary_minus_func_int64_t_s((p_32 ^ (0x6B79BA4DL & (safe_div_func_int8_t_s_s((safe_mod_func_uint16_t_u_u(((((g_39[0][0] = (safe_sub_func_uint64_t_u_u(g_89.f4, p_33.f4))) || g_89.f2) , p_33.f1) == l_102[0][2]), 6L)), 9UL))))))) > p_33.f1), 0xBA6CE2C69141744BLL)) == g_89.f4) ^ p_33.f4)) < 0x30L))
    { 
        for (g_15 = 0; g_15 < 2; g_15 += 1)
        {
            for (l_91 = 0; l_91 < 5; l_91 += 1)
            {
                l_102[g_15][l_91] = 0x35E52A12L;
            }
        }
    }
    else
    { 
        uint16_t l_105 = 1UL;
        int32_t l_118 = 0x26467E2BL;
        int32_t l_122 = (-1L);
        int32_t l_124 = 1L;
        struct S3 l_141 = {0xD6CDL,0L,0xB91FBA64A4A936FBLL,0xC3L,0UL,{5UL,1L,18446744073709551610UL,0x72L}};
        struct S2 l_187 = {0x8104EED9L};
        int64_t l_190 = 0xD88E7D84EA22E85FLL;
        int16_t l_228 = 0L;
        int32_t l_238 = 0x7D4AAAEAL;
        uint16_t l_239 = 65533UL;
        if (((l_105 &= (safe_lshift_func_int8_t_s_s(l_102[0][2], 5))) ^ (safe_mul_func_int8_t_s_s(p_33.f4, (p_33.f3 <= (safe_mul_func_int16_t_s_s((((0xD54EFE8FL > l_102[1][4]) >= p_34.f0) > 0UL), g_89.f1)))))))
        { 
            uint32_t l_112[2][2][2];
            int32_t l_116 = 0xF222DE5CL;
            int32_t l_120 = (-9L);
            int32_t l_123[1][5][3] = {{{0x5D98765FL,0x63631664L,(-9L)},{0L,0L,(-9L)},{0x63631664L,0x5D98765FL,0xF03B65DDL},{1L,0L,1L},{1L,0x63631664L,0L}}};
            int64_t l_168 = (-7L);
            uint32_t l_169 = 18446744073709551615UL;
            const uint8_t l_201 = 0xE4L;
            int i, j, k;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 2; k++)
                        l_112[i][j][k] = 1UL;
                }
            }
            if ((safe_div_func_int8_t_s_s(l_112[1][0][0], (safe_add_func_uint8_t_u_u(249UL, (g_89.f1 | l_105))))))
            { 
                int32_t l_117 = 0xDA1E5BACL;
                int32_t l_119[3][3];
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_119[i][j] = 9L;
                }
                g_126--;
                l_91 = (g_27.f3 = (l_117 < (0x0FL == ((l_102[0][2] &= (safe_lshift_func_uint16_t_u_u(((l_91 | p_33.f3) <= 0UL), 2))) , 0x4AL))));
            }
            else
            { 
                uint32_t l_132 = 18446744073709551615UL;
                ++l_132;
                g_27.f3 ^= (safe_sub_func_int8_t_s_s(((safe_mod_func_uint8_t_u_u(((safe_rshift_func_int8_t_s_u((l_141 , g_27.f2), ((((safe_rshift_func_int16_t_s_u(((safe_rshift_func_int8_t_s_u((p_31 = ((safe_mul_func_uint16_t_u_u((g_148--), ((0x8DL == (p_34 , l_102[0][1])) , 0xF16DL))) ^ p_33.f4)), 4)) ^ g_125[0]), l_115[1])) & 4UL) , g_39[0][0]) || p_33.f1))) , p_33.f3), 0xC4L)) ^ l_141.f3), 0L));
            }
            g_27.f3 &= ((safe_add_func_int16_t_s_s((l_91 = l_115[1]), (safe_div_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(((((+p_33.f2) < ((safe_rshift_func_uint16_t_u_u((safe_unary_minus_func_int64_t_s((g_163 = (l_118 = 0xE3C26F71A791DEB0LL)))), ((safe_add_func_uint16_t_u_u(((safe_mod_func_int8_t_s_s((-1L), p_33.f1)) == 0xD1FDL), l_168)) | l_169))) == 0xAE32FE6CL)) ^ p_31) ^ 0x7827581FL), p_31)), 9)), g_15)))) == p_34.f0);
            if ((safe_div_func_int32_t_s_s((((g_172 , l_141) , (l_141.f5.f1 = l_173)) && ((((l_174[2] , l_123[0][1][0]) != 0xCCDC14FE9C12CE41LL) < 0x891FE2E2L) <= l_141.f4)), g_89.f1)))
            { 
                l_123[0][1][1] = (p_32 = (safe_div_func_uint32_t_u_u(l_168, l_141.f2)));
            }
            else
            { 
                uint64_t l_183[2];
                uint32_t l_186 = 0UL;
                int32_t l_202 = 0x8831FD11L;
                int i;
                for (i = 0; i < 2; i++)
                    l_183[i] = 0x63E7769F70AFF555LL;
                p_32 = ((((p_33.f3 >= (((safe_rshift_func_int8_t_s_s(l_116, 7)) > ((l_183[1] == (g_131 = (safe_add_func_int64_t_s_s((7L & g_125[0]), g_89.f1)))) < 7UL)) != g_172.f2)) & 0UL) >= l_186) ^ g_172.f5.f3);
                l_190 = (l_187 , (p_32 = (safe_lshift_func_uint8_t_u_s(0x15L, l_141.f0))));
                l_202 = ((safe_rshift_func_uint16_t_u_u((g_193 , (g_27.f3 <= (((g_193 , ((safe_div_func_int64_t_s_s(((safe_lshift_func_uint16_t_u_s((safe_mul_func_int8_t_s_s(((g_200[1] ^ 9L) && l_173), 0x6EL)), 4)) , l_201), 0xDA30AC000487FC37LL)) >= g_125[0])) | 0UL) && p_31))), g_89.f3)) | 4L);
            }
        }
        else
        { 
            const struct S3 l_213 = {0x1BCCL,0xDD9AL,1L,1L,0x542F5EF4L,{1UL,3L,0x88A37CDCD6FD7885LL,0x5DL}};
            int32_t l_214[5] = {0xF7625D64L,0xF7625D64L,0xF7625D64L,0xF7625D64L,0xF7625D64L};
            int i;
            g_27.f3 = g_121;
            if ((safe_lshift_func_int16_t_s_u((l_174[2].f0 = (safe_lshift_func_uint8_t_u_s((safe_lshift_func_uint16_t_u_u((g_209[1] = 0UL), 6)), ((g_126 = (!(safe_div_func_int32_t_s_s(((p_33.f1 && ((g_193.f1.f5.f2 = (g_172.f5.f2 >= (l_214[2] = ((l_213 , (-1L)) || g_131)))) ^ 1UL)) | 4UL), 3L)))) , p_31)))), p_33.f1)))
            { 
                uint16_t l_215[3][3];
                const uint64_t l_227 = 0x524C49024B7AEA88LL;
                int i, j;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 3; j++)
                        l_215[i][j] = 65535UL;
                }
                p_32 = (g_200[1] ^ g_172.f5.f0);
                --l_215[0][0];
                p_32 &= ((g_148 |= ((g_172.f1 = (((safe_mul_func_uint16_t_u_u((safe_mul_func_int16_t_s_s((((l_187.f0 | (((((safe_rshift_func_int8_t_s_u(p_31, 3)) ^ ((~((safe_lshift_func_int16_t_s_u(p_33.f3, g_121)) != p_34.f0)) >= 18446744073709551607UL)) > g_16) & l_227) & g_89.f3)) != (-3L)) & (-1L)), l_228)), 1UL)) | 0UL) , p_33.f0)) ^ l_213.f4)) != 0L);
            }
            else
            { 
                int8_t l_234 = 0x78L;
                p_32 = (safe_unary_minus_func_int16_t_s(((l_214[1] = (safe_mul_func_uint8_t_u_u((p_33.f2 >= g_209[1]), (safe_div_func_int8_t_s_s((l_174[2].f0 = p_33.f0), p_32))))) >= 9L)));
                l_234 = (p_32 |= (g_163 &= (p_34 , l_102[0][2])));
                g_27.f3 = (((p_34.f0 <= g_172.f0) && l_235) & p_33.f1);
            }
        }
        p_32 = (((safe_div_func_int32_t_s_s(0x07A8E80DL, l_115[2])) , (-5L)) == (((0x3D034B4DL && (-1L)) , 18446744073709551609UL) , p_31));
        l_239--;
    }
    return l_242[1];
}



static int32_t  func_35(int32_t  p_36, uint8_t  p_37)
{ 
    uint32_t l_43 = 0x2CFB1158L;
    for (p_37 = (-20); (p_37 > 43); p_37++)
    { 
        uint32_t l_48 = 0UL;
        int32_t l_77[1][4][2] = {{{0x8E5B495AL,0x8E5B495AL},{0L,0x8E5B495AL},{0x8E5B495AL,0L},{0x8E5B495AL,0x8E5B495AL}}};
        int i, j, k;
        if (l_43)
        { 
            uint16_t l_72[5][2];
            int32_t l_73[4][5] = {{0xD6DF81F9L,0x5C01CF56L,0xD6DF81F9L,0x5C01CF56L,0xD6DF81F9L},{0x7DBD1BD9L,0x7DBD1BD9L,0x7DBD1BD9L,0x7DBD1BD9L,0x7DBD1BD9L},{0xD6DF81F9L,0x5C01CF56L,0xD6DF81F9L,0x5C01CF56L,0xD6DF81F9L},{0x7DBD1BD9L,0x7DBD1BD9L,0x7DBD1BD9L,0x7DBD1BD9L,0x7DBD1BD9L}};
            int32_t l_74[5][3] = {{1L,1L,1L},{(-9L),(-9L),(-9L)},{1L,1L,1L},{(-9L),(-9L),(-9L)},{1L,1L,1L}};
            int i, j;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 2; j++)
                    l_72[i][j] = 65534UL;
            }
            if ((safe_add_func_uint64_t_u_u((safe_add_func_uint16_t_u_u(l_48, (safe_add_func_uint32_t_u_u((safe_div_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((safe_div_func_int8_t_s_s((safe_sub_func_uint8_t_u_u((safe_lshift_func_int8_t_s_u((safe_add_func_int64_t_s_s((((safe_rshift_func_uint8_t_u_u((((0x6C21779538E5EFB4LL || l_43) != (safe_mul_func_uint16_t_u_u((l_73[1][0] = ((safe_mul_func_uint16_t_u_u(((l_72[4][1] = ((g_71 = (safe_div_func_int8_t_s_s(g_39[1][1], l_48))) >= g_27.f4)) || 0xA26B13122E3BD65BLL), p_36)) | g_16)), 0xADBEL))) < 0x6324B7C8L), g_15)) != g_39[1][1]) != g_15), l_74[4][2])), g_27.f2)), g_27.f0)), g_39[1][1])), g_27.f1)), g_27.f0)), 4294967293UL)))), l_48)))
            { 
                g_27.f3 = p_37;
            }
            else
            { 
                g_27.f3 |= 0L;
            }
        }
        else
        { 
            for (l_43 = 0; (l_43 <= 1); l_43 += 1)
            { 
                int i, j;
                if (g_39[l_43][l_43])
                    break;
                return g_39[1][1];
            }
            for (g_27.f1 = 25; (g_27.f1 < 16); --g_27.f1)
            { 
                --g_78;
                return g_27.f4;
            }
        }
        g_27.f3 = (((safe_sub_func_uint32_t_u_u((safe_add_func_int8_t_s_s((safe_unary_minus_func_uint64_t_u(p_36)), g_16)), (l_48 >= (safe_mul_func_uint8_t_u_u((((safe_unary_minus_func_int16_t_s(p_36)) == p_36) != g_39[1][1]), 0xF3L))))) >= g_15) >= 1UL);
    }
    return g_16;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_27.f0, "g_27.f0", print_hash_value);
    transparent_crc(g_27.f1, "g_27.f1", print_hash_value);
    transparent_crc(g_27.f2, "g_27.f2", print_hash_value);
    transparent_crc(g_27.f3, "g_27.f3", print_hash_value);
    transparent_crc(g_27.f4, "g_27.f4", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_39[i][j], "g_39[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_71, "g_71", print_hash_value);
    transparent_crc(g_78, "g_78", print_hash_value);
    transparent_crc(g_89.f0, "g_89.f0", print_hash_value);
    transparent_crc(g_89.f1, "g_89.f1", print_hash_value);
    transparent_crc(g_89.f2, "g_89.f2", print_hash_value);
    transparent_crc(g_89.f3, "g_89.f3", print_hash_value);
    transparent_crc(g_89.f4, "g_89.f4", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_125[i], "g_125[i]", print_hash_value);

    }
    transparent_crc(g_126, "g_126", print_hash_value);
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    transparent_crc(g_163, "g_163", print_hash_value);
    transparent_crc(g_172.f0, "g_172.f0", print_hash_value);
    transparent_crc(g_172.f1, "g_172.f1", print_hash_value);
    transparent_crc(g_172.f2, "g_172.f2", print_hash_value);
    transparent_crc(g_172.f3, "g_172.f3", print_hash_value);
    transparent_crc(g_172.f4, "g_172.f4", print_hash_value);
    transparent_crc(g_172.f5.f0, "g_172.f5.f0", print_hash_value);
    transparent_crc(g_172.f5.f1, "g_172.f5.f1", print_hash_value);
    transparent_crc(g_172.f5.f2, "g_172.f5.f2", print_hash_value);
    transparent_crc(g_172.f5.f3, "g_172.f5.f3", print_hash_value);
    transparent_crc(g_193.f0, "g_193.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_200[i], "g_200[i]", print_hash_value);

    }
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_209[i], "g_209[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_317[i][j][k], "g_317[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_320, "g_320", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_355[i][j].f0, "g_355[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_360, "g_360", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
