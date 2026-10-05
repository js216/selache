// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_56f38a25.c --- cctest case csmith_56f38a25 (csmith seed 1458801189)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x734ad96f */
/* @exp_ticks 0x1fcc */
/* @sim_err 2.18 */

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

// Options:   -s 1458801189 -o /tmp/csmith_gen_f0og38s6/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const uint8_t  f0;
   int32_t  f1;
   uint16_t  f2;
   const uint8_t  f3;
};
#pragma pack(pop)

union U1 {
   const int32_t  f0;
   struct S0  f1;
   const uint8_t  f2;
   uint32_t  f3;
};


static int16_t g_2[2][3] = {{0x4325L,0x4325L,0x4325L},{(-1L),(-1L),(-1L)}};
static uint64_t g_3 = 5UL;
static union U1 g_26[4][5][3] = {{{{0x76D9935FL},{0xBEFA025EL},{0x950CFDFEL}},{{-1L},{1L},{0x8EF34EA8L}},{{0x5610A143L},{-6L},{-6L}},{{-5L},{0x5604491DL},{-6L}},{{0xB6BD0D42L},{0x76D9935FL},{0x8EF34EA8L}}},{{{-1L},{0xB6BD0D42L},{0x950CFDFEL}},{{0x885BD52AL},{0xA938F738L},{0x5604491DL}},{{0x57440E70L},{0xB6BD0D42L},{0xBEFA025EL}},{{-6L},{0x76D9935FL},{0x5610A143L}},{{0x5604491DL},{0x5604491DL},{0xB6BD0D42L}}},{{{0x5604491DL},{-6L},{0x57440E70L}},{{-6L},{1L},{0xD015B01DL}},{{0x57440E70L},{0xBEFA025EL},{-6L}},{{0x885BD52AL},{0x76D9935FL},{-1L}},{{0x950CFDFEL},{0xA938F738L},{0x5610A143L}}},{{{-5L},{0xBEFA025EL},{-5L}},{{1L},{0xBEFA025EL},{0xB6BD0D42L}},{{0xB6BD0D42L},{0xA938F738L},{-1L}},{{0xBEFA025EL},{0x76D9935FL},{0x885BD52AL}},{{-6L},{-1L},{0x57440E70L}}}};
static uint16_t g_42[4][3][2] = {{{9UL,9UL},{9UL,9UL},{9UL,9UL}},{{9UL,9UL},{9UL,9UL},{9UL,9UL}},{{9UL,9UL},{9UL,9UL},{9UL,9UL}},{{9UL,9UL},{9UL,9UL},{9UL,9UL}}};
static uint64_t g_70[5][2][1] = {{{0xEFA6B6B07C152A3ELL},{0xF7A6BAE6AC69B762LL}},{{0xF7A6BAE6AC69B762LL},{0xEFA6B6B07C152A3ELL}},{{0xF7A6BAE6AC69B762LL},{0xF7A6BAE6AC69B762LL}},{{0xEFA6B6B07C152A3ELL},{0xF7A6BAE6AC69B762LL}},{{0xF7A6BAE6AC69B762LL},{0xEFA6B6B07C152A3ELL}}};
static int8_t g_74 = 0x1CL;
static uint32_t g_76 = 18446744073709551607UL;
static uint16_t g_87 = 2UL;
static uint32_t g_89 = 0x21C45DBDL;
static uint32_t g_91 = 0x5D52AEB3L;
static uint64_t g_92 = 3UL;
static int64_t g_93 = 0xFABB5922496703B8LL;
static uint16_t g_94 = 0xFDB7L;
static uint32_t g_96[1][1] = {{0xF03FA11DL}};
static uint64_t g_115 = 18446744073709551615UL;



static uint16_t  func_1(void);
static uint16_t  func_8(int32_t  p_9, int8_t  p_10, int64_t  p_11, const int16_t  p_12, uint64_t  p_13);
static int32_t  func_14(uint64_t  p_15);
static struct S0  func_16(uint64_t  p_17, union U1  p_18, uint8_t  p_19, int32_t  p_20);




static uint16_t  func_1(void)
{ 
    uint64_t l_49 = 1UL;
    int32_t l_107 = (-1L);
    int32_t l_114 = 0xA50E2640L;
    g_3 |= g_2[0][0];
    for (g_3 = (-25); (g_3 == 57); ++g_3)
    { 
        uint32_t l_25 = 0x9C8DDAC0L;
        int32_t l_95 = 0x9BBD4C26L;
        g_96[0][0] = (safe_div_func_int8_t_s_s(((0x5031L != (l_95 = (1L ^ (func_8(func_14(((func_16((((safe_add_func_uint64_t_u_u(((safe_add_func_uint8_t_u_u(0x8BL, l_25)) || g_2[0][0]), g_2[0][0])) != g_2[0][0]) < 5UL), g_26[0][4][2], l_25, g_26[0][4][2].f0) , l_25) <= l_49)), l_25, l_25, g_26[0][4][2].f3, l_25) || g_3)))) , g_94), 246UL));
        for (g_76 = 0; (g_76 <= 59); ++g_76)
        { 
            uint16_t l_99 = 1UL;
            l_99 = l_49;
            g_115 &= ((safe_mod_func_int16_t_s_s((safe_unary_minus_func_uint64_t_u((((safe_sub_func_int16_t_s_s(((g_91 = (safe_add_func_int64_t_s_s((l_95 = (l_107 ^= 0x7F9692DCF94CC8AALL)), l_49))) || (safe_rshift_func_int8_t_s_s((safe_rshift_func_int8_t_s_s(g_3, 4)), (safe_add_func_int64_t_s_s(0L, g_2[1][0]))))), l_25)) && l_114) >= g_26[0][4][2].f2))), 0xF2DAL)) == l_25);
        }
    }
    l_107 = g_2[1][2];
    return g_70[4][0][0];
}



static uint16_t  func_8(int32_t  p_9, int8_t  p_10, int64_t  p_11, const int16_t  p_12, uint64_t  p_13)
{ 
    uint64_t l_69 = 18446744073709551615UL;
    int32_t l_75 = 0xFD429592L;
    int32_t l_90 = 0x0730FA28L;
    if (p_12)
    { 
        uint16_t l_71 = 1UL;
        p_9 = (safe_lshift_func_int8_t_s_s((safe_mod_func_uint16_t_u_u((18446744073709551606UL ^ (+(((((((safe_lshift_func_uint16_t_u_s((safe_lshift_func_int8_t_s_s(g_3, 3)), 14)) < ((((safe_sub_func_int8_t_s_s(((g_2[0][0] <= ((((g_70[1][0][0] = (safe_unary_minus_func_uint32_t_u((l_69 & l_69)))) == l_71) , l_69) <= l_69)) < (-1L)), l_71)) | 0x9E5F641DL) , g_2[1][2]) == g_42[1][2][1])) ^ 1UL) & 0x9DD98AE1L) | g_42[3][2][1]) | g_26[0][4][2].f3) < 9UL))), l_71)), 6));
        g_74 = (safe_rshift_func_uint16_t_u_s(g_3, 6));
        ++g_76;
    }
    else
    { 
        uint16_t l_86 = 0UL;
        for (p_13 = 0; (p_13 >= 44); p_13 = safe_add_func_uint16_t_u_u(p_13, 8))
        { 
            if (p_13)
                break;
            return l_75;
        }
        for (l_69 = 0; (l_69 <= 1); l_69 += 1)
        { 
            int16_t l_81[2];
            int i;
            for (i = 0; i < 2; i++)
                l_81[i] = 0xB23DL;
            if ((p_13 ^ 247UL))
            { 
                g_87 = ((((l_81[0] && ((g_70[3][1][0] = ((safe_sub_func_int16_t_s_s((safe_mul_func_int8_t_s_s(g_70[1][0][0], 0xD6L)), l_86)) , g_76)) >= p_12)) > 18446744073709551615UL) >= p_13) , p_13);
            }
            else
            { 
                uint8_t l_88 = 0x93L;
                g_89 = l_88;
                if (g_87)
                    break;
                g_91 = l_90;
            }
            g_92 |= g_26[0][4][2].f2;
            if (p_12)
                break;
            for (g_87 = 0; (g_87 <= 1); g_87 += 1)
            { 
                int i, j;
                g_93 = g_2[g_87][(l_69 + 1)];
            }
        }
    }
    g_94 = l_69;
    return l_90;
}



static int32_t  func_14(uint64_t  p_15)
{ 
    int32_t l_53[4][5][5] = {{{5L,(-5L),(-1L),5L,0x29219798L},{0L,5L,0x3C9E4899L,5L,0L},{(-1L),1L,(-5L),0x29219798L,1L},{0L,(-5L),(-5L),0L,0x29219798L},{5L,0L,0x3C9E4899L,1L,1L}},{{(-1L),0L,(-1L),0x29219798L,0L},{1L,(-5L),0x29219798L,1L,0x29219798L},{1L,1L,0x3C9E4899L,0L,5L},{(-1L),5L,0x29219798L,0x29219798L,5L},{5L,(-5L),(-1L),5L,0x29219798L}},{{0L,5L,0x3C9E4899L,5L,0L},{(-1L),1L,(-5L),0x29219798L,1L},{0L,(-5L),(-5L),0L,0x29219798L},{5L,0L,0x3C9E4899L,1L,1L},{(-1L),0L,(-1L),0x29219798L,0L}},{{1L,(-5L),0x29219798L,1L,0x29219798L},{1L,1L,0x3C9E4899L,0L,5L},{(-1L),5L,0x29219798L,0x29219798L,5L},{5L,(-5L),(-1L),5L,0x29219798L},{0L,5L,0x3C9E4899L,5L,0L}}};
    int32_t l_56 = 0x38AD7B59L;
    int i, j, k;
    l_56 |= (func_16(((safe_div_func_int32_t_s_s((0xB0L <= (+(((((l_53[2][3][2] ^ g_2[0][0]) >= ((safe_mod_func_uint16_t_u_u((l_53[2][3][2] <= g_26[0][4][2].f0), (-1L))) , g_42[1][2][0])) >= l_53[2][3][2]) >= 0x86L) ^ p_15))), g_2[0][0])) == 65529UL), g_26[2][4][1], l_53[1][4][0], l_53[1][0][4]) , p_15);
    return l_53[2][3][2];
}



static struct S0  func_16(uint64_t  p_17, union U1  p_18, uint8_t  p_19, int32_t  p_20)
{ 
    int32_t l_41 = 0x94AD4DB1L;
    uint16_t l_43 = 65535UL;
    uint8_t l_44 = 0x9BL;
    uint32_t l_45 = 2UL;
    uint16_t l_46 = 0UL;
    uint64_t l_47 = 18446744073709551606UL;
    struct S0 l_48 = {254UL,0x7B34174AL,1UL,0xF6L};
    l_47 = (safe_mul_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u((safe_mul_func_int16_t_s_s((safe_lshift_func_int8_t_s_s(p_18.f2, (safe_div_func_int16_t_s_s((l_41 = ((safe_lshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_s(((l_41 ^ (((g_42[2][1][0] = p_19) || ((l_43 , l_41) | l_41)) | 0x78L)) , p_18.f0), 12)), 6)) >= l_44)), l_45)))), 0xC0F4L)), l_46)), p_18.f3));
    return l_48;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_2[i][j], "g_2[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_3, "g_3", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_26[i][j][k].f0, "g_26[i][j][k].f0", print_hash_value);
                transparent_crc(g_26[i][j][k].f2, "g_26[i][j][k].f2", print_hash_value);
                transparent_crc(g_26[i][j][k].f3, "g_26[i][j][k].f3", print_hash_value);

            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_42[i][j][k], "g_42[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_70[i][j][k], "g_70[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_74, "g_74", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_87, "g_87", print_hash_value);
    transparent_crc(g_89, "g_89", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_96[i][j], "g_96[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_115, "g_115", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
