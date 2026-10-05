// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_c1b6ece4.c --- cctest case csmith_c1b6ece4 (csmith seed 3249990884)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xbefead6b */
/* @exp_ticks 0x116f */
/* @sim_err 3.97 */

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

// Options:   -s 3249990884 -o /tmp/csmith_gen_hyqf45wj/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
   volatile uint16_t  f1;
   volatile uint16_t  f2;
   volatile int32_t  f3;
   uint32_t  f4;
};
#pragma pack(pop)

union U1 {
   int32_t  f0;
   struct S0  f1;
   volatile uint32_t  f2;
   const int64_t  f3;
};

union U2 {
   const volatile struct S0  f0;
   struct S0  f1;
};


static uint32_t g_5[3] = {0xA9A97186L,0xA9A97186L,0xA9A97186L};
static struct S0 g_23 = {0x2C9BL,0x5E4DL,0xD955L,0x61940C9BL,0x5B042041L};
static struct S0 g_24 = {0xFC1CL,0x7511L,0xCBFCL,0x419C2B2EL,18446744073709551611UL};
static volatile uint32_t g_31 = 0x737B78F1L;
static struct S0 g_57 = {0xE8E2L,4UL,0UL,0xD98C7BE4L,0x40DB5B4CL};
static volatile union U1 g_71 = {8L};
static volatile union U2 g_78 = {{-1L,0xFD11L,0x6AC9L,-1L,18446744073709551615UL}};
static uint32_t g_79 = 0xCB415C85L;
static struct S0 g_89 = {-4L,65535UL,65535UL,0x5AF80CEFL,0xD7B3CACAL};
static int32_t g_93 = 0x47F8B30CL;
static int64_t g_95[5][2][5] = {{{5L,5L,0L,0x7E3892391BE15C8DLL,0x4ECAD787CCB484BBLL},{5L,0x13D3D1830F2B0E74LL,0x4ECAD787CCB484BBLL,0x22CCD07D1F873594LL,(-1L)}},{{0xB9E65AFEF71A1F95LL,0x62FBF91089868D59LL,9L,1L,3L},{0x589E83D4860CE0BBLL,0x13D3D1830F2B0E74LL,0x13D3D1830F2B0E74LL,0x589E83D4860CE0BBLL,4L}},{{(-1L),5L,0x13D3D1830F2B0E74LL,0x4ECAD787CCB484BBLL,0x22CCD07D1F873594LL},{0x4ECAD787CCB484BBLL,8L,9L,0xB9E65AFEF71A1F95LL,0x13D3D1830F2B0E74LL}},{{0x62FBF91089868D59LL,(-1L),0x4ECAD787CCB484BBLL,0x4ECAD787CCB484BBLL,(-1L)},{(-1L),0x7FA1D575427816D4LL,0L,0x589E83D4860CE0BBLL,(-1L)}},{{8L,3L,5L,0x62FBF91089868D59LL,9L},{0x589E83D4860CE0BBLL,0x62FBF91089868D59LL,(-1L),0x4ECAD787CCB484BBLL,0x4ECAD787CCB484BBLL}}};
static uint8_t g_96 = 248UL;
static uint32_t g_101 = 1UL;
static const volatile union U2 g_119 = {{9L,7UL,0xF141L,6L,0x05B80643L}};
static volatile uint32_t g_124 = 1UL;



static union U1  func_1(void);
static const int8_t  func_2(uint16_t  p_3, uint32_t  p_4);
static uint32_t  func_11(uint16_t  p_12, const int32_t  p_13, uint32_t  p_14, uint32_t  p_15, uint16_t  p_16);
static struct S0  func_20(int8_t  p_21, const uint16_t  p_22);




static union U1  func_1(void)
{ 
    int32_t l_8 = 0xE5A9864BL;
    int32_t l_133[3][4] = {{0x258353C7L,(-6L),0x258353C7L,1L},{0x258353C7L,1L,1L,0x258353C7L},{0L,1L,(-1L),1L}};
    int i, j;
    g_78.f1.f3 = (l_133[2][3] ^= (func_2(g_5[0], (safe_sub_func_int32_t_s_s(((0xC9D5FAC1L <= (g_5[1] != g_5[0])) & g_5[1]), l_8))) >= l_8));
    return g_71;
}



static const int8_t  func_2(uint16_t  p_3, uint32_t  p_4)
{ 
    uint32_t l_17 = 18446744073709551615UL;
    int32_t l_36 = 0x837E05AFL;
    int32_t l_56 = 0xC591EBB6L;
    int32_t l_122 = (-8L);
    const uint64_t l_129 = 0x25C2D45B90580498LL;
    if ((g_5[1] > (((safe_mul_func_int16_t_s_s((g_5[0] >= func_11(l_17, p_3, p_3, l_17, g_5[2])), p_4)) < g_5[2]) && (-1L))))
    { 
        const uint32_t l_34 = 18446744073709551606UL;
        int32_t l_42 = (-1L);
        int32_t l_43[4][2] = {{0xE7E5FF1FL,0xE7E5FF1FL},{0xE7E5FF1FL,0xE7E5FF1FL},{0xE7E5FF1FL,0xE7E5FF1FL},{0xE7E5FF1FL,0xE7E5FF1FL}};
        int i, j;
        for (g_24.f4 = 0; (g_24.f4 == 28); g_24.f4++)
        { 
            int32_t l_41 = (-1L);
            for (p_4 = (-12); (p_4 <= 4); p_4 = safe_add_func_uint64_t_u_u(p_4, 8))
            { 
                --g_31;
                if (l_34)
                    break;
                l_36 = (~g_23.f0);
            }
            l_43[0][1] &= (l_34 == (safe_mod_func_int32_t_s_s((safe_mod_func_uint16_t_u_u(((l_42 = (l_41 = p_4)) && ((l_41 , (0L > 0x71L)) <= g_23.f0)), p_4)), (-1L))));
            l_56 = (safe_add_func_int32_t_s_s(((l_42 = (safe_sub_func_uint8_t_u_u(g_23.f3, (safe_mod_func_uint32_t_u_u((l_43[0][1] || (l_17 < ((((safe_mod_func_uint8_t_u_u((l_36 = (safe_rshift_func_int16_t_s_u((safe_mod_func_int16_t_s_s(l_36, g_24.f0)), 3))), l_41)) ^ p_3) , g_5[0]) & l_17))), l_17))))) && (-5L)), 1L));
        }
    }
    else
    { 
        uint32_t l_72 = 4294967286UL;
        int32_t l_73 = (-10L);
        int32_t l_92 = 0x8FE19BE1L;
        int16_t l_94 = (-1L);
        g_23.f3 = (l_73 = (g_57 , (safe_div_func_int64_t_s_s((safe_rshift_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s((safe_lshift_func_uint16_t_u_s((safe_sub_func_int8_t_s_s((l_36 = (p_4 , ((!g_57.f0) , ((safe_rshift_func_int16_t_s_s((g_71 , p_3), 6)) ^ l_72)))), l_72)), g_23.f4)), 5)), g_5[0])), 0x93F7740323AA3630LL))));
        if (((safe_div_func_uint32_t_u_u((g_57.f0 && (l_36 ^= (g_79 = (((safe_lshift_func_int16_t_s_u(((((g_78 , g_23) , l_73) ^ 4294967294UL) & l_72), g_57.f0)) , l_73) >= g_23.f4)))), 4294967295UL)) >= p_4))
        { 
            uint32_t l_86 = 1UL;
            int32_t l_103 = 1L;
            int32_t l_104 = (-1L);
            int32_t l_123 = 0L;
            if ((safe_mod_func_uint64_t_u_u((((safe_mod_func_uint64_t_u_u((safe_div_func_int16_t_s_s(g_24.f0, (-3L))), 0xA916490A06BCA32DLL)) , 4294967294UL) && l_86), 0x75DCB43529ADFF65LL)))
            { 
                uint32_t l_102 = 5UL;
                int32_t l_106 = 0xD3B10D6FL;
                l_104 = ((safe_mul_func_int8_t_s_s(p_3, ((g_89 , (safe_lshift_func_uint16_t_u_s((--g_96), (g_89.f2 , (safe_rshift_func_uint16_t_u_u(((l_102 |= g_101) < g_23.f4), 8)))))) & g_79))) == l_103);
                if (l_36)
                    goto lbl_105;
lbl_105:
                g_93 ^= g_23.f3;
                l_106 &= ((0xB615L == p_4) & ((g_71.f0 ^ (-7L)) , g_79));
            }
            else
            { 
                l_56 = (safe_lshift_func_int8_t_s_s(l_56, (255UL == ((safe_add_func_int16_t_s_s(p_4, (safe_unary_minus_func_uint32_t_u(g_24.f1)))) && p_3))));
            }
            g_24.f3 = ((safe_lshift_func_int16_t_s_s(l_36, (safe_mul_func_uint8_t_u_u(((safe_lshift_func_uint8_t_u_u(p_4, 3)) == (+(g_119 , p_4))), 255UL)))) >= p_4);
            for (l_94 = 1; (l_94 >= 0); l_94 -= 1)
            { 
                int64_t l_120[4][4] = {{0x90DB8D7F9BA6DCB1LL,0x90DB8D7F9BA6DCB1LL,1L,0x90DB8D7F9BA6DCB1LL},{0x90DB8D7F9BA6DCB1LL,0xBB719D3565F0DE8CLL,0xBB719D3565F0DE8CLL,0x90DB8D7F9BA6DCB1LL},{0xBB719D3565F0DE8CLL,0x90DB8D7F9BA6DCB1LL,0xBB719D3565F0DE8CLL,0xBB719D3565F0DE8CLL},{0x90DB8D7F9BA6DCB1LL,0x90DB8D7F9BA6DCB1LL,1L,0x90DB8D7F9BA6DCB1LL}};
                int32_t l_121[5][1];
                int i, j;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_121[i][j] = 0x2336C458L;
                }
                --g_124;
                g_89.f3 = (safe_mul_func_uint16_t_u_u(((0x495786F5L != (0UL >= p_3)) | (((((l_92 |= 0x47413A7EL) == 0xCCF7F33BL) > 0x3380L) <= g_119.f1.f3) , 2L)), l_129));
            }
        }
        else
        { 
            int8_t l_130 = 0xBDL;
            l_73 |= (l_130 = ((-9L) & (g_78.f1.f1 , (7UL || l_122))));
        }
    }
    for (l_17 = 20; (l_17 > 16); l_17--)
    { 
        l_56 = 0L;
    }
    l_36 = g_124;
    return l_129;
}



static uint32_t  func_11(uint16_t  p_12, const int32_t  p_13, uint32_t  p_14, uint32_t  p_15, uint16_t  p_16)
{ 
    int64_t l_26 = 2L;
    for (p_14 = 0; (p_14 > 24); ++p_14)
    { 
        uint16_t l_25 = 0x7EA8L;
        g_24 = func_20(g_5[2], g_5[0]);
        l_26 |= (l_25 = p_14);
    }
    return g_5[0];
}



static struct S0  func_20(int8_t  p_21, const uint16_t  p_22)
{ 
    return g_23;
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
        transparent_crc(g_5[i], "g_5[i]", print_hash_value);

    }
    transparent_crc(g_23.f0, "g_23.f0", print_hash_value);
    transparent_crc(g_23.f1, "g_23.f1", print_hash_value);
    transparent_crc(g_23.f2, "g_23.f2", print_hash_value);
    transparent_crc(g_23.f3, "g_23.f3", print_hash_value);
    transparent_crc(g_23.f4, "g_23.f4", print_hash_value);
    transparent_crc(g_24.f0, "g_24.f0", print_hash_value);
    transparent_crc(g_24.f1, "g_24.f1", print_hash_value);
    transparent_crc(g_24.f2, "g_24.f2", print_hash_value);
    transparent_crc(g_24.f3, "g_24.f3", print_hash_value);
    transparent_crc(g_24.f4, "g_24.f4", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_57.f0, "g_57.f0", print_hash_value);
    transparent_crc(g_57.f1, "g_57.f1", print_hash_value);
    transparent_crc(g_57.f2, "g_57.f2", print_hash_value);
    transparent_crc(g_57.f3, "g_57.f3", print_hash_value);
    transparent_crc(g_57.f4, "g_57.f4", print_hash_value);
    transparent_crc(g_71.f0, "g_71.f0", print_hash_value);
    transparent_crc(g_71.f2, "g_71.f2", print_hash_value);
    transparent_crc(g_78.f0.f0, "g_78.f0.f0", print_hash_value);
    transparent_crc(g_78.f0.f1, "g_78.f0.f1", print_hash_value);
    transparent_crc(g_78.f0.f2, "g_78.f0.f2", print_hash_value);
    transparent_crc(g_78.f0.f3, "g_78.f0.f3", print_hash_value);
    transparent_crc(g_78.f0.f4, "g_78.f0.f4", print_hash_value);
    transparent_crc(g_78.f1.f0, "g_78.f1.f0", print_hash_value);
    transparent_crc(g_78.f1.f1, "g_78.f1.f1", print_hash_value);
    transparent_crc(g_78.f1.f2, "g_78.f1.f2", print_hash_value);
    transparent_crc(g_78.f1.f3, "g_78.f1.f3", print_hash_value);
    transparent_crc(g_78.f1.f4, "g_78.f1.f4", print_hash_value);
    transparent_crc(g_79, "g_79", print_hash_value);
    transparent_crc(g_89.f0, "g_89.f0", print_hash_value);
    transparent_crc(g_89.f1, "g_89.f1", print_hash_value);
    transparent_crc(g_89.f2, "g_89.f2", print_hash_value);
    transparent_crc(g_89.f3, "g_89.f3", print_hash_value);
    transparent_crc(g_89.f4, "g_89.f4", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_95[i][j][k], "g_95[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_96, "g_96", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_119.f0.f0, "g_119.f0.f0", print_hash_value);
    transparent_crc(g_119.f0.f1, "g_119.f0.f1", print_hash_value);
    transparent_crc(g_119.f0.f2, "g_119.f0.f2", print_hash_value);
    transparent_crc(g_119.f0.f3, "g_119.f0.f3", print_hash_value);
    transparent_crc(g_119.f0.f4, "g_119.f0.f4", print_hash_value);
    transparent_crc(g_119.f1.f0, "g_119.f1.f0", print_hash_value);
    transparent_crc(g_119.f1.f1, "g_119.f1.f1", print_hash_value);
    transparent_crc(g_119.f1.f2, "g_119.f1.f2", print_hash_value);
    transparent_crc(g_119.f1.f3, "g_119.f1.f3", print_hash_value);
    transparent_crc(g_119.f1.f4, "g_119.f1.f4", print_hash_value);
    transparent_crc(g_124, "g_124", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
