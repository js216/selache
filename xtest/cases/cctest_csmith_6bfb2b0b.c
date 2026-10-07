// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_6bfb2b0b.c --- cctest case csmith_6bfb2b0b (csmith seed 1811622667)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x10c483c7 */
/* @exp_ticks 0x43bc */
/* @sim_err 8142 */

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

// Options:   -s 1811622667 -o /tmp/csmith_gen_54ce0ikl/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint8_t  f0;
   const uint16_t  f1;
   const int16_t  f2;
};
#pragma pack(pop)

struct S1 {
   int32_t  f0;
   int8_t  f1;
   struct S0  f2;
   uint64_t  f3;
   uint32_t  f4;
   const int16_t  f5;
};

union U2 {
   uint64_t  f0;
   int32_t  f1;
   const int16_t  f2;
   uint16_t  f3;
};


static union U2 g_16 = {0x28ACE4B0AD8EA5F3LL};
static uint8_t g_17 = 0xD7L;
static int32_t g_23[7][6][5] = {{{0x0AF03FA9L,0xD2AFDDF3L,0x45D07A05L,0x0AF03FA9L,0x77CCE45DL},{0L,0x9D945AD3L,(-1L),0x34CCBB24L,0x9D945AD3L},{0x77CCE45DL,0xD2AFDDF3L,0xEF3352FBL,0xC74600EBL,0xC74600EBL},{0x165F5C9BL,0x848308FAL,0x165F5C9BL,(-1L),0x94486CAEL},{0xBA70A1EEL,0x0AF03FA9L,0x0E72EE72L,0xDB370CC3L,0x6EA41824L},{0x7468E576L,0L,1L,0xBF0A0CD9L,0x848308FAL}},{{0xF4C6F444L,0x77CCE45DL,0x0E72EE72L,0x6EA41824L,0x74498B94L},{0L,0x165F5C9BL,0x165F5C9BL,0L,(-7L)},{0xDB370CC3L,0xBA70A1EEL,0xEF3352FBL,(-1L),0xBA70A1EEL},{(-7L),0x9D945AD3L,4L,1L,(-7L)},{0x6EA41824L,0x19195C58L,0xDC9FE9A5L,0x0E72EE72L,0x4524BE18L},{(-1L),0x165F5C9BL,0x848308FAL,0x165F5C9BL,(-1L)}},{{0xDC9FE9A5L,0x45D07A05L,0x19195C58L,0xEF3352FBL,0x90D790F9L},{0xE719BA7CL,0x1A078351L,1L,(-1L),0xFFDEABFDL},{0x45D07A05L,0x6EA41824L,0xBA70A1EEL,0x45D07A05L,0x90D790F9L},{0x199F2DC8L,(-1L),4L,4L,(-1L)},{0x90D790F9L,0xDC9FE9A5L,(-3L),0xF4C6F444L,0x4524BE18L},{0x9D945AD3L,0xE719BA7CL,0xBF0A0CD9L,0x1676492AL,(-7L)}},{{0xEF3352FBL,0x45D07A05L,0x4524BE18L,0xFF79FACDL,(-3L)},{0x9D945AD3L,0x199F2DC8L,0x1A078351L,(-1L),0x1A078351L},{0x90D790F9L,0x90D790F9L,0x77CCE45DL,(-3L),0x0AF03FA9L},{0x199F2DC8L,0x9D945AD3L,(-2L),0x199F2DC8L,0xE719BA7CL},{0x45D07A05L,0xEF3352FBL,(-3L),0x0E72EE72L,0xEF3352FBL},{0xE719BA7CL,0x9D945AD3L,0x94486CAEL,(-7L),(-7L)}},{{0xDC9FE9A5L,0x90D790F9L,0xDC9FE9A5L,(-3L),0xF4C6F444L},{(-1L),0x199F2DC8L,1L,0x165F5C9BL,0x663439FCL},{0x6EA41824L,0x45D07A05L,0x74498B94L,(-3L),0x90D790F9L},{0x1A078351L,0xE719BA7CL,1L,0x663439FCL,1L},{0x45D07A05L,0xDC9FE9A5L,0xDC9FE9A5L,0x45D07A05L,0x19195C58L},{0x165F5C9BL,(-1L),0x94486CAEL,0x1676492AL,(-1L)}},{{0x19195C58L,0x6EA41824L,(-3L),0x4524BE18L,0xF4C6F444L},{0x9D945AD3L,0x1A078351L,(-2L),0x1676492AL,1L},{(-3L),0x45D07A05L,0x77CCE45DL,0x45D07A05L,(-3L)},{(-2L),0x165F5C9BL,0x1A078351L,0x663439FCL,0xE719BA7CL},{0x90D790F9L,0x19195C58L,0x4524BE18L,(-3L),0xBD8D46C6L},{0x165F5C9BL,0x9D945AD3L,0xBF0A0CD9L,0x165F5C9BL,0xE719BA7CL}},{{0xFF79FACDL,(-3L),(-3L),(-3L),(-3L)},{0xE719BA7CL,(-2L),4L,(-7L),1L},{0x6EA41824L,0x90D790F9L,0xBA70A1EEL,0x0E72EE72L,0xF4C6F444L},{0x663439FCL,0x165F5C9BL,1L,0x199F2DC8L,(-1L)},{0x6EA41824L,0xFF79FACDL,0x19195C58L,(-3L),0x19195C58L},{0xE719BA7CL,0xE719BA7CL,0x848308FAL,(-1L),1L}}};
static struct S1 g_32[1] = {{-1L,0x15L,{1UL,65535UL,1L},0xDD927223651BE0E5LL,4294967286UL,0x95DEL}};
static int32_t **g_35 = (void*)0;
static int32_t ***g_34[3] = {&g_35,&g_35,&g_35};
static uint16_t g_61 = 1UL;
static uint16_t g_102 = 65528UL;
static int32_t g_107 = 0xD2001831L;
static int32_t *g_118 = &g_107;
static int16_t g_126[5][2] = {{0x7969L,0x7969L},{0x7969L,0x74F7L},{0xA46DL,(-3L)},{0x74F7L,(-3L)},{0xA46DL,0x74F7L}};
static uint32_t g_144 = 0x8AB1072BL;
static int32_t *** const *g_176 = &g_34[2];
static int32_t *** const **g_175[3][6][3] = {{{&g_176,&g_176,&g_176},{&g_176,&g_176,&g_176},{(void*)0,&g_176,&g_176},{&g_176,&g_176,&g_176},{&g_176,&g_176,(void*)0},{&g_176,&g_176,&g_176}},{{&g_176,&g_176,&g_176},{&g_176,&g_176,&g_176},{(void*)0,&g_176,&g_176},{&g_176,&g_176,&g_176},{&g_176,&g_176,(void*)0},{&g_176,&g_176,&g_176}},{{&g_176,&g_176,&g_176},{&g_176,&g_176,&g_176},{(void*)0,&g_176,&g_176},{&g_176,&g_176,&g_176},{&g_176,&g_176,(void*)0},{&g_176,&g_176,&g_176}}};
static int32_t ****g_179 = &g_34[2];
static int32_t *****g_178 = &g_179;
static const uint8_t *g_189 = &g_32[0].f2.f0;
static const uint8_t **g_188[6] = {&g_189,&g_189,&g_189,&g_189,&g_189,&g_189};
static int8_t g_217 = 1L;
static int16_t *g_302 = &g_126[2][0];
static int8_t g_356[4][6][3] = {{{0x7FL,0x20L,0x28L},{0x7FL,(-5L),0xFDL},{0xE1L,0L,0xE1L},{0xFDL,(-5L),0x7FL},{0x28L,0x20L,0x7FL},{0x6AL,0x28L,0xE1L}},{{0xD0L,0xD0L,0xFDL},{0x6AL,0xFDL,0x28L},{0x28L,0xFDL,0x6AL},{0xFDL,0xD0L,0xD0L},{0xE1L,0x28L,0x6AL},{0x7FL,0x20L,0x28L}},{{0x7FL,(-5L),0xFDL},{0xE1L,0L,0xE1L},{0xFDL,(-5L),0x7FL},{0x28L,0x20L,0x7FL},{0x6AL,0x28L,0xE1L},{0xD0L,0xD0L,0xFDL}},{{0x6AL,0xFDL,0x28L},{0x28L,0xFDL,0x6AL},{0xFDL,0xD0L,0xD0L},{0xE1L,0x28L,0x6AL},{0x7FL,0x20L,0x28L},{0x7FL,(-5L),0xFDL}}};
static uint64_t *g_402 = &g_32[0].f3;
static union U2 g_506 = {0x8015804A5AF3B5DCLL};
static uint8_t * const g_512 = (void*)0;
static uint8_t * const * const g_511[5] = {&g_512,&g_512,&g_512,&g_512,&g_512};
static uint8_t * const * const *g_510 = &g_511[4];
static int32_t g_570[6] = {(-4L),(-4L),(-4L),(-4L),(-4L),(-4L)};
static struct S1 g_577 = {1L,0L,{0x77L,65535UL,0x8BA8L},5UL,1UL,1L};
static int64_t g_602[7][2][1] = {{{0x95ECE06F598C61F3LL},{(-1L)}},{{1L},{0L}},{{1L},{(-1L)}},{{0x95ECE06F598C61F3LL},{0x95ECE06F598C61F3LL}},{{(-1L)},{1L}},{{0L},{1L}},{{(-1L)},{0x95ECE06F598C61F3LL}}};
static int8_t **g_630 = (void*)0;
static int32_t g_681 = (-1L);
static uint8_t *g_743[6][3] = {{&g_32[0].f2.f0,&g_32[0].f2.f0,&g_32[0].f2.f0},{&g_577.f2.f0,&g_577.f2.f0,&g_577.f2.f0},{&g_32[0].f2.f0,&g_32[0].f2.f0,&g_32[0].f2.f0},{&g_577.f2.f0,&g_577.f2.f0,&g_577.f2.f0},{&g_32[0].f2.f0,&g_32[0].f2.f0,&g_32[0].f2.f0},{&g_577.f2.f0,&g_577.f2.f0,&g_577.f2.f0}};
static uint8_t **g_742[6] = {&g_743[3][1],&g_743[4][0],&g_743[3][1],&g_743[3][1],&g_743[4][0],&g_743[3][1]};
static uint64_t **g_757 = &g_402;
static int64_t *g_764[2][2] = {{&g_602[2][1][0],&g_602[2][1][0]},{&g_602[2][1][0],&g_602[2][1][0]}};
static struct S1 g_796 = {0x1E3E6652L,0x0BL,{0xC5L,0x8972L,1L},4UL,0x75702A70L,0x4455L};
static int32_t g_843 = 0x68051685L;
static int64_t g_856[7] = {0xC190C2C22811E029LL,0xC190C2C22811E029LL,0xC190C2C22811E029LL,0xC190C2C22811E029LL,0xC190C2C22811E029LL,0xC190C2C22811E029LL,0xC190C2C22811E029LL};
static struct S0 g_889 = {7UL,0x0B22L,0x009FL};
static int8_t g_911[5][1] = {{(-1L)},{0x80L},{(-1L)},{0x80L},{(-1L)}};
static uint64_t g_925 = 0x574309AC51F8B290LL;
static uint64_t g_926[1] = {0x04AEF79EA7107DA1LL};
static struct S0 *g_1005[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static struct S0 **g_1004 = &g_1005[4];
static const int64_t g_1030 = 0x02ED09E40A52BB05LL;
static int8_t g_1056 = 0x01L;
static uint64_t g_1087 = 0x5CC6DC6A538FABA5LL;
static uint64_t *****g_1105 = (void*)0;
static uint64_t g_1133 = 0xE74AE1C0BB2AA6DCLL;
static int16_t **g_1159[4][7][1] = {{{&g_302},{&g_302},{(void*)0},{&g_302},{&g_302},{&g_302},{&g_302}},{{&g_302},{(void*)0},{&g_302},{&g_302},{&g_302},{&g_302},{&g_302}},{{(void*)0},{&g_302},{&g_302},{&g_302},{&g_302},{&g_302},{(void*)0}},{{&g_302},{&g_302},{&g_302},{&g_302},{&g_302},{(void*)0},{&g_302}}};
static int64_t g_1243 = 0x7D9A8C73CD679A6BLL;
static struct S0 g_1335 = {0x09L,0x4356L,0x5460L};
static int16_t g_1382[5][5][2] = {{{0xB4F6L,0L},{0xB4F6L,0xB4F6L},{0L,0xB4F6L},{0xB4F6L,0L},{0xB4F6L,0xB4F6L}},{{0L,0xB4F6L},{0xB4F6L,0L},{0xB4F6L,0xB4F6L},{0L,0xB4F6L},{0xB4F6L,0L}},{{0xB4F6L,0xB4F6L},{0L,0xB4F6L},{0xB4F6L,0L},{0xB4F6L,0xB4F6L},{0L,0xB4F6L}},{{0xB4F6L,0L},{0xB4F6L,0xB4F6L},{0L,0xB4F6L},{0xB4F6L,0L},{0xB4F6L,0xB4F6L}},{{0L,0xB4F6L},{0xB4F6L,0L},{0xB4F6L,0xB4F6L},{0L,0xB4F6L},{0xB4F6L,0L}}};
static uint64_t g_1531 = 0x50A72AF46185E4E5LL;
static int64_t **g_1614 = (void*)0;
static int64_t ***g_1613 = &g_1614;
static const struct S1 g_1638[1] = {{0L,0xB3L,{0x28L,0xCFB1L,0x8CA0L},1UL,9UL,0xEC9EL}};
static uint16_t *g_1672 = &g_61;
static uint16_t **g_1671[3] = {&g_1672,&g_1672,&g_1672};



static uint16_t  func_1(void);
static struct S0  func_3(uint16_t  p_4, int16_t  p_5, int32_t  p_6, struct S1  p_7, uint64_t  p_8);
static int32_t  func_11(union U2  p_12, int64_t  p_13, uint8_t  p_14, int8_t  p_15);
static union U2  func_45(int32_t  p_46, int32_t ** p_47);
static int32_t ** func_49(struct S1  p_50);
static struct S1  func_51(int8_t  p_52);
static uint8_t  func_66(uint64_t  p_67);
static uint32_t  func_77(uint32_t  p_78, struct S0  p_79, int8_t  p_80, uint16_t  p_81);




static uint16_t  func_1(void)
{ 
    uint64_t l_31 = 18446744073709551615UL;
    int32_t l_1660 = 0L;
    struct S1 l_1663 = {-1L,0xC8L,{0UL,3UL,0x4175L},0x6948F7AFA45FFCA0LL,4UL,0xDA48L};
    int8_t *l_1668 = &g_32[0].f1;
    int32_t *l_1673 = &g_577.f0;
    uint8_t *l_1674 = &g_889.f0;
    int32_t l_1675 = (-1L);
    l_1660 ^= (safe_unary_minus_func_int16_t_s((func_3((safe_add_func_int32_t_s_s(func_11(g_16, g_16.f1, g_16.f0, ((g_17--) < (0x07B30498L | g_16.f0))), 4UL)), l_31, g_23[1][5][4], g_32[0], l_31) , 7L)));
    l_1675 ^= ((safe_sub_func_int8_t_s_s(((l_1663 , 0xB99BL) , 0x17L), (safe_mul_func_int16_t_s_s((((*l_1668) = (safe_sub_func_int32_t_s_s(l_1660, 0UL))) > (safe_lshift_func_uint8_t_u_u(((((*l_1674) &= (((*l_1673) ^= ((g_1671[2] == ((*g_1672) , (void*)0)) <= l_1663.f4)) , l_1663.f2.f0)) < 248UL) > 4L), l_1660))), l_1663.f2.f2)))) & (-1L));
    return (*g_1672);
}



static struct S0  func_3(uint16_t  p_4, int16_t  p_5, int32_t  p_6, struct S1  p_7, uint64_t  p_8)
{ 
    uint16_t l_33 = 0x3F9AL;
    int32_t l_1195 = 1L;
    int32_t l_1248 = (-10L);
    int32_t l_1249 = (-2L);
    int32_t l_1251 = 0x8D4B5C09L;
    int32_t l_1254 = 0xBF4FAA11L;
    int32_t l_1255 = 0x66033007L;
    int32_t l_1257 = (-1L);
    int32_t l_1262 = (-1L);
    int32_t l_1290 = 0x4D2C36C5L;
    int32_t l_1292 = 9L;
    int32_t l_1293 = 0x25F6A9CEL;
    int32_t l_1294 = 5L;
    struct S0 *l_1333 = &g_796.f2;
    const uint16_t *l_1377 = (void*)0;
    uint16_t l_1406[3];
    int32_t l_1414 = 2L;
    int32_t l_1415 = (-3L);
    int32_t l_1416 = 0x9EBBBF18L;
    int32_t l_1418 = 1L;
    int32_t l_1419[5] = {8L,8L,8L,8L,8L};
    uint16_t l_1420 = 0x90A6L;
    int32_t l_1434 = 1L;
    int8_t l_1438 = 1L;
    uint32_t l_1445 = 5UL;
    const int32_t *l_1535[7] = {&g_107,&g_107,&l_1418,&g_107,&g_107,&l_1418,&g_107};
    const int32_t **l_1534 = &l_1535[2];
    const int8_t l_1568 = 0x77L;
    uint32_t l_1575[7][4][3] = {{{18446744073709551615UL,18446744073709551615UL,0x9C3AC1CBL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{0xB3E64268L,0xB3E64268L,18446744073709551615UL},{18446744073709551615UL,0xECF97D55L,1UL}},{{2UL,0x91ABC468L,0x44FDAA80L},{18446744073709551615UL,0x44FDAA80L,18446744073709551609UL},{18446744073709551615UL,2UL,0x44FDAA80L},{0xFCD80718L,0UL,1UL}},{{1UL,0x4D1EA808L,18446744073709551615UL},{18446744073709551610UL,1UL,18446744073709551615UL},{0x57A99439L,18446744073709551615UL,0x9C3AC1CBL},{0xECF97D55L,18446744073709551615UL,0x8D2CF227L}},{{0x6A90F826L,1UL,0x6A90F826L},{0x02A0D1EEL,0x4D1EA808L,18446744073709551615UL},{1UL,0UL,18446744073709551615UL},{0x2FC769FAL,2UL,0x57A99439L}},{{18446744073709551615UL,0x44FDAA80L,0xF89B5CDDL},{0x2FC769FAL,0x91ABC468L,18446744073709551610UL},{1UL,0xECF97D55L,0UL},{0x02A0D1EEL,0xB3E64268L,18446744073709551615UL}},{{0x6A90F826L,18446744073709551615UL,0x4D1EA808L},{0xECF97D55L,18446744073709551615UL,0x4D1EA808L},{0x57A99439L,18446744073709551615UL,18446744073709551615UL},{18446744073709551610UL,0x2FC769FAL,0UL}},{{1UL,18446744073709551613UL,18446744073709551610UL},{0xFCD80718L,1UL,0xF89B5CDDL},{18446744073709551615UL,0x9C3AC1CBL,0x57A99439L},{18446744073709551615UL,1UL,18446744073709551615UL}}};
    uint64_t l_1597 = 0xFF738E7E0BD1C84CLL;
    int32_t l_1654 = 0xC93D2E30L;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_1406[i] = 0xCF9FL;
    for (p_7.f3 = 0; (p_7.f3 <= 4); p_7.f3 += 1)
    { 
        int32_t ****l_36 = &g_34[2];
        union U2 l_62 = {0xEDFCD61A19B6E0F7LL};
        uint64_t l_1193 = 18446744073709551610UL;
        if (l_33)
            break;
        (*l_36) = g_34[1];
        for (g_16.f1 = 0; (g_16.f1 <= 4); g_16.f1 += 1)
        { 
            int16_t l_48 = (-7L);
            uint16_t *l_59 = (void*)0;
            uint16_t *l_60 = &g_61;
            uint64_t l_63 = 0xBCCA947FBA1F43B5LL;
            int8_t *l_1194 = &g_217;
            uint32_t l_1196[3];
            uint16_t *l_1207 = &l_62.f3;
            int i;
            for (i = 0; i < 3; i++)
                l_1196[i] = 0x90ED8D84L;
        }
    }
    for (p_5 = 0; (p_5 > (-18)); p_5--)
    { 
        int8_t l_1230 = 0xDFL;
        int32_t l_1245 = 0xCA6DAAE0L;
        int32_t l_1246 = 0xA1886E6CL;
        int32_t l_1247[6][5] = {{0xE9628BB8L,0xE9628BB8L,0xE9628BB8L,0xE9628BB8L,0xE9628BB8L},{0x695DCED0L,0x695DCED0L,0x695DCED0L,0x695DCED0L,0x695DCED0L},{0xE9628BB8L,0xE9628BB8L,0xE9628BB8L,0xE9628BB8L,0xE9628BB8L},{0x695DCED0L,0x695DCED0L,0x695DCED0L,0x695DCED0L,0x695DCED0L},{0xE9628BB8L,0xE9628BB8L,0xE9628BB8L,0xE9628BB8L,0xE9628BB8L},{0x695DCED0L,0x695DCED0L,0x695DCED0L,0x695DCED0L,0x695DCED0L}};
        int32_t *l_1395 = &l_1255;
        struct S0 l_1533 = {0UL,0xCA94L,0x91EFL};
        uint16_t * const l_1544 = &g_506.f3;
        int32_t l_1605 = 0xEA63DF8EL;
        int16_t l_1609 = 0xBEA2L;
        uint64_t ****l_1634 = (void*)0;
        uint64_t *****l_1633 = &l_1634;
        uint32_t l_1651 = 0x7F4CE1B2L;
        int i, j;
        for (g_577.f3 = 15; (g_577.f3 < 51); g_577.f3 = safe_add_func_int8_t_s_s(g_577.f3, 3))
        { 
            int32_t l_1231 = (-1L);
            int32_t l_1252 = 0xCAF5252BL;
            int32_t l_1253 = 0xE7C2C416L;
            int32_t l_1258[4];
            int i;
            for (i = 0; i < 4; i++)
                l_1258[i] = 0x91FF9C54L;
            for (g_17 = (-28); (g_17 == 46); ++g_17)
            { 
                int16_t l_1242 = (-5L);
                int32_t l_1244 = 0x6D14230FL;
                int32_t l_1250 = (-1L);
                int32_t l_1256 = 1L;
                int32_t l_1259 = 0x36B475B5L;
                int32_t l_1260 = (-1L);
                int32_t l_1261 = 0x15C28A5BL;
                for (g_577.f0 = 3; (g_577.f0 >= 0); g_577.f0 -= 1)
                { 
                    int32_t *l_1232 = &g_681;
                    int32_t *l_1233 = &g_23[(g_577.f0 + 3)][(g_577.f0 + 1)][g_577.f0];
                    int32_t *l_1234 = (void*)0;
                    int32_t *l_1235 = (void*)0;
                    int32_t *l_1236 = &g_23[0][5][3];
                    int32_t *l_1237 = &g_23[g_577.f0][(g_577.f0 + 2)][g_577.f0];
                    int32_t *l_1238 = &g_23[(g_577.f0 + 2)][(g_577.f0 + 2)][g_577.f0];
                    int32_t *l_1239 = &g_107;
                    int32_t *l_1240 = &g_681;
                    int32_t *l_1241[2];
                    uint8_t l_1263 = 248UL;
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_1241[i] = (void*)0;
                    (*g_118) |= (safe_mul_func_uint8_t_u_u(0UL, ((+g_23[(g_577.f0 + 2)][(g_577.f0 + 2)][g_577.f0]) == (((safe_add_func_int64_t_s_s((((safe_sub_func_uint8_t_u_u(g_23[(g_577.f0 + 3)][(g_577.f0 + 1)][g_577.f0], p_7.f2.f1)) != (safe_mul_func_uint16_t_u_u(g_796.f4, (safe_div_func_int32_t_s_s((safe_mod_func_uint8_t_u_u(l_1230, (*g_189))), p_7.f2.f1))))) >= l_1230), 1UL)) < l_1231) != 0x6B7EL))));
                    if (l_1195)
                        break;
                    ++l_1263;
                    return p_7.f2;
                }
            }
            (*g_118) = 8L;
        }
        for (g_217 = 0; (g_217 >= 3); g_217 = safe_add_func_int8_t_s_s(g_217, 6))
        { 
            int32_t ***l_1268 = &g_35;
            uint32_t *l_1277 = (void*)0;
            uint32_t *l_1278 = (void*)0;
            uint32_t *l_1279 = &g_577.f4;
            uint32_t *l_1280[3];
            int32_t l_1287 = 1L;
            int32_t l_1288 = 0L;
            int32_t l_1289[5];
            int16_t l_1304 = (-1L);
            int i;
            for (i = 0; i < 3; i++)
                l_1280[i] = (void*)0;
            for (i = 0; i < 5; i++)
                l_1289[i] = 0L;
            if ((l_1268 == ((safe_add_func_int8_t_s_s((((0x2D186FBB7B0EFAF7LL <= ((p_7.f4 = ((((((void*)0 == &g_1030) <= (((+(((safe_div_func_uint32_t_u_u(0x27331469L, (safe_lshift_func_int16_t_s_s((((g_32[0].f4 ^= ((*l_1279) |= (!(((*g_118) = (-9L)) >= g_796.f0)))) | p_7.f0) == p_7.f2.f1), 1)))) , (void*)0) == (*l_1268))) > 0xACD5F586A641BF80LL) ^ 0x92F8DA2B70BB2B53LL)) ^ p_4) == 0xC7L) , 1UL)) && p_7.f1)) ^ 0UL) || p_7.f2.f1), l_1247[5][0])) , (*g_179))))
            { 
                int32_t *l_1281 = &l_1251;
                int32_t l_1282 = 0x2DA3F922L;
                int32_t *l_1283 = &l_1247[3][1];
                int32_t *l_1284 = (void*)0;
                int32_t *l_1285 = (void*)0;
                int32_t *l_1286[1];
                int8_t l_1291[3];
                uint16_t l_1295 = 0xCE84L;
                int i;
                for (i = 0; i < 1; i++)
                    l_1286[i] = (void*)0;
                for (i = 0; i < 3; i++)
                    l_1291[i] = 0x85L;
                l_1281 = &l_1245;
                l_1295++;
            }
            else
            { 
                int16_t l_1301 = (-10L);
                int32_t l_1302 = 0x6EEF47BAL;
                int32_t l_1303[2];
                uint32_t l_1305 = 0x0853CC54L;
                int i;
                for (i = 0; i < 2; i++)
                    l_1303[i] = (-10L);
                for (l_1294 = (-3); (l_1294 < 2); l_1294 = safe_add_func_uint8_t_u_u(l_1294, 5))
                { 
                    int32_t *l_1300[7];
                    int i;
                    for (i = 0; i < 7; i++)
                        l_1300[i] = &l_1292;
                    l_1305--;
                }
                (*g_118) = ((**g_757) > 0x8FB94BB3082C0721LL);
            }
        }
        for (l_1290 = (-25); (l_1290 == (-20)); ++l_1290)
        { 
            struct S0 *l_1334 = &g_1335;
            uint16_t *l_1340 = &g_102;
            int32_t l_1341[1][5];
            uint16_t l_1345 = 0xBDA5L;
            int8_t l_1357 = 0x01L;
            uint8_t l_1391 = 255UL;
            uint16_t l_1423 = 0xE5CFL;
            const int16_t *l_1433 = &g_1335.f2;
            const int16_t **l_1432[4][2][4] = {{{&l_1433,&l_1433,&l_1433,&l_1433},{&l_1433,&l_1433,&l_1433,&l_1433}},{{&l_1433,&l_1433,(void*)0,&l_1433},{&l_1433,&l_1433,&l_1433,&l_1433}},{{&l_1433,&l_1433,&l_1433,&l_1433},{&l_1433,&l_1433,(void*)0,&l_1433}},{{&l_1433,&l_1433,&l_1433,&l_1433},{&l_1433,&l_1433,&l_1433,&l_1433}}};
            int16_t l_1440 = 0L;
            int16_t l_1443 = 1L;
            int32_t l_1444 = 1L;
            uint64_t **l_1484 = &g_402;
            int32_t l_1504 = 0L;
            int32_t l_1505 = 0xBC1108A2L;
            int32_t **l_1549 = &l_1395;
            int64_t l_1595 = 0xE0D53D9D31803F6BLL;
            int32_t l_1603 = (-4L);
            uint8_t l_1610 = 255UL;
            uint64_t l_1626[5] = {18446744073709551608UL,18446744073709551608UL,18446744073709551608UL,18446744073709551608UL,18446744073709551608UL};
            const struct S1 *l_1635 = &g_577;
            uint64_t l_1640 = 0x5728DC2D9AA3771ELL;
            int16_t l_1656 = 0L;
            uint32_t l_1657 = 0x5BD64484L;
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 5; j++)
                    l_1341[i][j] = 6L;
            }
        }
        (*l_1395) ^= (*g_118);
    }
    return (*l_1333);
}



static int32_t  func_11(union U2  p_12, int64_t  p_13, uint8_t  p_14, int8_t  p_15)
{ 
    int32_t l_24[1];
    int8_t l_25 = 3L;
    uint32_t l_26[1][1];
    int32_t *l_30[5] = {&g_23[0][5][3],&g_23[0][5][3],&g_23[0][5][3],&g_23[0][5][3],&g_23[0][5][3]};
    int32_t **l_29 = &l_30[1];
    int i, j;
    for (i = 0; i < 1; i++)
        l_24[i] = 7L;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_26[i][j] = 0x53CE469CL;
    }
    for (p_12.f3 = (-14); (p_12.f3 == 25); p_12.f3 = safe_add_func_int16_t_s_s(p_12.f3, 2))
    { 
        int32_t *l_22[3][2] = {{&g_23[0][5][3],&g_23[0][5][3]},{&g_23[0][5][3],&g_23[0][5][3]},{&g_23[0][5][3],&g_23[0][5][3]}};
        int i, j;
        l_26[0][0]++;
    }
    (*l_29) = &l_24[0];
    return g_16.f3;
}



static union U2  func_45(int32_t  p_46, int32_t ** p_47)
{ 
    int32_t *l_1191[6][5][5] = {{{&g_843,&g_843,&g_23[6][1][2],(void*)0,&g_681},{&g_107,&g_681,(void*)0,(void*)0,(void*)0},{&g_23[2][1][1],&g_681,&g_107,&g_843,&g_843},{&g_23[0][5][3],&g_681,&g_681,&g_23[0][5][3],&g_23[3][1][2]},{&g_681,&g_843,&g_843,&g_681,(void*)0}},{{(void*)0,(void*)0,(void*)0,&g_681,&g_681},{&g_681,&g_681,&g_681,&g_681,&g_681},{(void*)0,(void*)0,&g_843,&g_23[0][5][3],&g_843},{(void*)0,&g_843,&g_843,&g_843,&g_843},{(void*)0,&g_681,&g_107,(void*)0,(void*)0}},{{(void*)0,&g_23[6][1][2],(void*)0,(void*)0,&g_843},{(void*)0,&g_843,&g_681,(void*)0,&g_23[3][1][4]},{&g_681,&g_843,(void*)0,&g_843,&g_23[4][5][3]},{(void*)0,&g_23[3][1][4],&g_681,&g_23[3][1][4],(void*)0},{&g_681,&g_681,(void*)0,&g_843,&g_843}},{{&g_23[0][5][3],&g_843,&g_107,&g_107,(void*)0},{&g_23[2][1][1],(void*)0,&g_843,&g_681,&g_843},{&g_107,&g_107,&g_843,&g_107,(void*)0},{&g_843,&g_843,&g_681,(void*)0,&g_23[4][5][3]},{&g_681,&g_681,(void*)0,&g_681,&g_23[3][1][4]}},{{&g_107,&g_843,&g_843,&g_107,&g_843},{&g_843,&g_107,&g_681,(void*)0,(void*)0},{&g_681,(void*)0,&g_107,&g_23[2][1][1],&g_843},{&g_681,&g_843,(void*)0,(void*)0,&g_843},{&g_23[4][5][3],&g_681,&g_23[6][1][2],&g_107,&g_681}},{{(void*)0,&g_107,&g_681,&g_681,(void*)0},{&g_107,&g_681,&g_681,&g_681,&g_681},{&g_23[3][1][2],&g_681,&g_23[3][1][2],&g_843,&g_843},{(void*)0,&g_843,&g_681,&g_107,&g_843},{&g_23[3][1][4],&g_681,(void*)0,&g_681,&g_107}}};
    union U2 l_1192[3] = {{18446744073709551615UL},{18446744073709551615UL},{18446744073709551615UL}};
    int i, j, k;
    l_1191[1][1][0] = l_1191[0][3][3];
    l_1191[0][3][3] = l_1191[0][3][3];
    return l_1192[2];
}



static int32_t ** func_49(struct S1  p_50)
{ 
    union U2 *l_1187 = &g_506;
    union U2 **l_1188 = &l_1187;
    int32_t l_1189[1];
    int32_t **l_1190 = (void*)0;
    int i;
    for (i = 0; i < 1; i++)
        l_1189[i] = (-9L);
    (*l_1188) = (g_32[0] , l_1187);
    l_1189[0] ^= 0x1213CB3AL;
    return l_1190;
}



static struct S1  func_51(int8_t  p_52)
{ 
    struct S1 l_68[4] = {{-1L,0xB1L,{0xE6L,0x750AL,1L},1UL,4294967295UL,0L},{-1L,0xB1L,{0xE6L,0x750AL,1L},1UL,4294967295UL,0L},{-1L,0xB1L,{0xE6L,0x750AL,1L},1UL,4294967295UL,0L},{-1L,0xB1L,{0xE6L,0x750AL,1L},1UL,4294967295UL,0L}};
    uint16_t *l_84 = &g_61;
    int32_t l_1083 = (-5L);
    int32_t l_1085[1];
    int32_t l_1086 = 0L;
    uint8_t l_1099[2][1][1];
    union U2 l_1113 = {0UL};
    int32_t l_1130 = 0xA686A692L;
    int32_t *l_1167 = &g_681;
    int32_t *l_1168 = &g_23[5][5][3];
    int32_t *l_1169 = &g_23[0][5][3];
    int32_t *l_1170 = &l_1085[0];
    int32_t *l_1171 = &l_1083;
    int32_t *l_1172 = &l_1085[0];
    int32_t *l_1173 = &l_1085[0];
    int32_t *l_1174[6][1][7] = {{{(void*)0,&g_23[5][5][3],&g_23[5][5][3],(void*)0,&l_1083,&l_1130,&l_1083}},{{(void*)0,&g_23[0][5][3],&g_23[0][5][3],(void*)0,&g_843,&g_681,&g_843}},{{(void*)0,&g_23[5][5][3],&g_23[5][5][3],(void*)0,&l_1083,&l_1130,&l_1083}},{{(void*)0,&g_23[0][5][3],&g_23[0][5][3],(void*)0,&g_843,&g_681,&g_843}},{{(void*)0,&g_23[5][5][3],&g_23[5][5][3],(void*)0,&l_1083,&l_1130,&l_1083}},{{(void*)0,&g_23[0][5][3],&g_23[0][5][3],(void*)0,&g_843,&g_681,&g_843}}};
    uint64_t l_1175 = 0x13BAFA6EEFA71FC6LL;
    uint64_t * const *l_1181[4] = {&g_402,&g_402,&g_402,&g_402};
    uint64_t * const **l_1180 = &l_1181[1];
    uint64_t * const ***l_1179 = &l_1180;
    uint64_t * const ****l_1178 = &l_1179;
    int8_t *l_1184 = &g_32[0].f1;
    int64_t **l_1186[1];
    int64_t ***l_1185 = &l_1186[0];
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_1085[i] = 0x2B521650L;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_1099[i][j][k] = 255UL;
        }
    }
    for (i = 0; i < 1; i++)
        l_1186[i] = &g_764[0][1];
    if (((safe_lshift_func_uint8_t_u_u(func_66(((l_68[0] , (safe_lshift_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_s(p_52, (safe_lshift_func_uint8_t_u_s(((safe_mod_func_int32_t_s_s((-1L), func_77(l_68[0].f3, (((((g_23[0][5][3] < (safe_mod_func_int64_t_s_s((((void*)0 != l_84) , 0x5F0BFBC33642C4C2LL), l_68[0].f2.f1))) < l_68[0].f2.f0) != l_68[0].f2.f0) == g_16.f2) , g_32[0].f2), g_16.f3, p_52))) && l_68[0].f2.f1), l_68[0].f3)))), 5))) > 0x13FD3603FA0232F7LL)), l_68[0].f4)) != g_925))
    { 
        int32_t l_1058 = 0x39BC3FFBL;
        (*g_118) = (1L || l_1058);
    }
    else
    { 
        uint8_t l_1061 = 0x07L;
        int32_t l_1082[2][5][7] = {{{0L,3L,(-1L),2L,0x0EEE5ED4L,4L,0x204C2129L},{0L,0x3DC4A1A3L,0L,2L,0xC8F2650DL,(-1L),0x7F1EAD72L},{0x204C2129L,0x3DC4A1A3L,(-1L),0x98D16EB3L,0x10850DFCL,3L,0x7F1EAD72L},{0L,3L,0xC8F2650DL,0x1715BF25L,0x10850DFCL,(-1L),0x204C2129L},{0L,4L,0xC8F2650DL,0x98D16EB3L,0xC8F2650DL,4L,0L}},{{0L,3L,(-1L),2L,0x0EEE5ED4L,4L,0x204C2129L},{0L,0x3DC4A1A3L,0L,2L,0xC8F2650DL,(-1L),0x7F1EAD72L},{0x204C2129L,0x3DC4A1A3L,(-1L),0x98D16EB3L,0x10850DFCL,3L,0x7F1EAD72L},{0L,3L,0xC8F2650DL,0x1715BF25L,0x10850DFCL,(-1L),0x204C2129L},{0L,4L,0xC8F2650DL,0x98D16EB3L,0xC8F2650DL,4L,0L}}};
        int32_t *l_1084[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        struct S1 l_1131 = {-8L,0L,{0UL,3UL,0L},18446744073709551615UL,0xFCA04BC6L,0L};
        uint16_t l_1162 = 0x3BB0L;
        int i, j, k;
        l_1085[0] |= ((l_1083 = (l_68[0].f2 , ((safe_add_func_uint16_t_u_u(l_1061, ((safe_lshift_func_uint16_t_u_u((safe_unary_minus_func_uint8_t_u(p_52)), 0)) ^ p_52))) ^ (safe_rshift_func_uint16_t_u_u((safe_lshift_func_int16_t_s_u((safe_div_func_int32_t_s_s((l_1082[0][3][6] = (((safe_rshift_func_int8_t_s_u(((safe_sub_func_uint8_t_u_u(p_52, (!((safe_rshift_func_uint8_t_u_s(1UL, (safe_mul_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(p_52, p_52)), p_52)))) | 0UL)))) <= g_102), p_52)) >= 0x82L) && g_107)), (-10L))), 13)), 4))))) & l_1061);
        ++g_1087;
        l_1085[0] &= ((*g_118) = (g_577.f2.f2 & p_52));
        for (g_107 = 0; (g_107 <= 5); g_107 += 1)
        { 
            uint32_t l_1090 = 9UL;
            int32_t l_1094 = 0L;
            int32_t l_1097 = 0x16926E9CL;
            uint64_t ***l_1104[1][3][6] = {{{&g_757,&g_757,&g_757,&g_757,&g_757,&g_757},{&g_757,&g_757,&g_757,&g_757,&g_757,&g_757},{(void*)0,(void*)0,&g_757,&g_757,&g_757,(void*)0}}};
            uint64_t ****l_1103 = &l_1104[0][2][2];
            uint64_t *****l_1102 = &l_1103;
            struct S1 *l_1109[1][5][3] = {{{(void*)0,(void*)0,&g_32[0]},{&g_32[0],(void*)0,&g_32[0]},{&g_577,(void*)0,&g_32[0]},{&g_577,&g_577,(void*)0},{&g_32[0],(void*)0,(void*)0}}};
            uint16_t l_1119[6] = {0x8E3EL,0x8E3EL,0x8E3EL,0x8E3EL,0x8E3EL,0x8E3EL};
            int32_t l_1132 = 0L;
            int i, j, k;
            for (g_17 = 0; (g_17 <= 5); g_17 += 1)
            { 
                uint32_t l_1107 = 0xD82B143AL;
                int32_t l_1108 = (-3L);
                for (g_102 = 0; (g_102 <= 5); g_102 += 1)
                { 
                    uint64_t l_1093 = 8UL;
                    --l_1090;
                    if (l_1093)
                        continue;
                }
                for (g_843 = 0; (g_843 <= 0); g_843 += 1)
                { 
                    int16_t l_1095 = 0x07EAL;
                    int8_t l_1096 = 0xE2L;
                    int32_t l_1098[3];
                    int i;
                    for (i = 0; i < 3; i++)
                        l_1098[i] = 0xBD574016L;
                    l_1099[0][0][0]--;
                    if (l_68[0].f2.f2)
                        break;
                    g_1105 = l_1102;
                    l_1098[0] ^= (+g_16.f2);
                    l_1094 = l_1107;
                }
                if (p_52)
                    break;
                l_1108 &= 0xB67CE494L;
                for (p_52 = 0; (p_52 <= 5); p_52 += 1)
                { 
                    struct S1 **l_1110 = &l_1109[0][1][0];
                    (*l_1110) = l_1109[0][1][0];
                    l_1097 = (safe_rshift_func_uint16_t_u_s(p_52, ((l_1113 , 0xE634L) <= g_925)));
                    l_1085[0] = 0L;
                    if (p_52)
                        continue;
                    l_1094 = (safe_div_func_int16_t_s_s(0xE8BBL, p_52));
                }
            }
            for (g_925 = 0; (g_925 <= 0); g_925 += 1)
            { 
                int64_t l_1116 = 0x1553D077BFBA9E98LL;
                int32_t l_1117 = 0xD1331AAAL;
                int32_t l_1118[7][4][3] = {{{(-1L),0x3CC91685L,(-1L)},{(-4L),0x3CC91685L,4L},{4L,(-7L),5L},{0x3CC91685L,0x172ADE30L,1L}},{{0x7702AD54L,5L,0xF7D29B82L},{0x3CC91685L,0xC03BCEDCL,0x7C4F7DC5L},{4L,1L,1L},{(-4L),1L,1L}},{{(-1L),0x7702AD54L,0x7C4F7DC5L},{0x2BF42F07L,(-1L),0xF7D29B82L},{0xDF7270CAL,6L,1L},{4L,(-1L),5L}},{{0x172ADE30L,0x7702AD54L,4L},{1L,1L,(-1L)},{1L,1L,4L},{0x172ADE30L,0xC03BCEDCL,1L}},{{4L,5L,0x172ADE30L},{0xDF7270CAL,0x172ADE30L,1L},{0x2BF42F07L,(-7L),4L},{(-1L),0x3CC91685L,(-1L)}},{{(-4L),0x3CC91685L,4L},{4L,(-7L),5L},{0x3CC91685L,0x172ADE30L,1L},{0x7702AD54L,5L,0xF7D29B82L}},{{0x3CC91685L,0xC03BCEDCL,0x7C4F7DC5L},{4L,1L,1L},{(-4L),1L,1L},{(-1L),0x7702AD54L,0x7C4F7DC5L}}};
                uint8_t ****l_1122 = (void*)0;
                uint8_t ***l_1124 = (void*)0;
                uint8_t ****l_1123 = &l_1124;
                struct S1 l_1152 = {0x8CDAF967L,0x0CL,{0UL,0xFD8CL,1L},0x6A35007C90378981LL,4294967295UL,0x2D30L};
                int16_t **l_1157 = &g_302;
                uint8_t l_1161 = 0xCFL;
                int i, j, k;
                ++l_1119[3];
            }
            return l_1131;
        }
        return l_1131;
    }
    ++l_1175;
    l_1178 = l_1178;
    (*l_1169) ^= ((safe_add_func_int16_t_s_s(0xFE95L, 5L)) | ((*l_1184) = ((-1L) && 1UL)));
    (*l_1185) = (p_52 , &g_764[0][0]);
    return g_32[0];
}



static uint8_t  func_66(uint64_t  p_67)
{ 
    uint64_t l_90 = 18446744073709551614UL;
    int32_t l_108[3];
    int32_t *l_120 = &g_23[0][0][1];
    int32_t ***l_143 = &g_35;
    int64_t l_148 = (-1L);
    int32_t l_156 = (-2L);
    uint16_t l_160 = 0x0FE1L;
    struct S0 l_196 = {1UL,0xF72FL,-1L};
    int32_t l_199 = 0x4F29AA27L;
    uint16_t l_200 = 65529UL;
    uint8_t *l_264[3];
    uint8_t **l_263 = &l_264[2];
    int16_t *l_300 = &g_126[3][0];
    uint64_t l_321[4][1][2] = {{{0UL,18446744073709551615UL}},{{0UL,0UL}},{{18446744073709551615UL,0UL}},{{0UL,18446744073709551615UL}}};
    uint64_t l_360 = 0xB34796625D731C35LL;
    int64_t l_382 = 0L;
    uint16_t l_388[4] = {65535UL,65535UL,65535UL,65535UL};
    struct S1 l_396[3][1][7] = {{{{0x437E7DC1L,0xCAL,{0UL,0x8220L,0x229DL},0x0FF67C84FD29E675LL,0x34E69548L,0x3C77L},{0x1D521224L,0xF6L,{0x8BL,1UL,0xE0D4L},0x4474AD7A4BEE2772LL,0x0A90C2D0L,-3L},{0x1D521224L,0xF6L,{0x8BL,1UL,0xE0D4L},0x4474AD7A4BEE2772LL,0x0A90C2D0L,-3L},{0x437E7DC1L,0xCAL,{0UL,0x8220L,0x229DL},0x0FF67C84FD29E675LL,0x34E69548L,0x3C77L},{0x1D521224L,0xF6L,{0x8BL,1UL,0xE0D4L},0x4474AD7A4BEE2772LL,0x0A90C2D0L,-3L},{0x1D521224L,0xF6L,{0x8BL,1UL,0xE0D4L},0x4474AD7A4BEE2772LL,0x0A90C2D0L,-3L},{0x437E7DC1L,0xCAL,{0UL,0x8220L,0x229DL},0x0FF67C84FD29E675LL,0x34E69548L,0x3C77L}}},{{{2L,-1L,{255UL,0x4868L,0xA1A9L},0UL,0x88B69366L,-9L},{-1L,0x38L,{0x2FL,65533UL,0x84B4L},1UL,4294967295UL,-1L},{2L,-1L,{255UL,0x4868L,0xA1A9L},0UL,0x88B69366L,-9L},{2L,-1L,{255UL,0x4868L,0xA1A9L},0UL,0x88B69366L,-9L},{-1L,0x38L,{0x2FL,65533UL,0x84B4L},1UL,4294967295UL,-1L},{2L,-1L,{255UL,0x4868L,0xA1A9L},0UL,0x88B69366L,-9L},{2L,-1L,{255UL,0x4868L,0xA1A9L},0UL,0x88B69366L,-9L}}},{{{0x437E7DC1L,0xCAL,{0UL,0x8220L,0x229DL},0x0FF67C84FD29E675LL,0x34E69548L,0x3C77L},{0x437E7DC1L,0xCAL,{0UL,0x8220L,0x229DL},0x0FF67C84FD29E675LL,0x34E69548L,0x3C77L},{-3L,-1L,{0x08L,0x0009L,9L},0UL,9UL,0x82BEL},{0x437E7DC1L,0xCAL,{0UL,0x8220L,0x229DL},0x0FF67C84FD29E675LL,0x34E69548L,0x3C77L},{0x437E7DC1L,0xCAL,{0UL,0x8220L,0x229DL},0x0FF67C84FD29E675LL,0x34E69548L,0x3C77L},{-3L,-1L,{0x08L,0x0009L,9L},0UL,9UL,0x82BEL},{0x437E7DC1L,0xCAL,{0UL,0x8220L,0x229DL},0x0FF67C84FD29E675LL,0x34E69548L,0x3C77L}}}};
    uint8_t ***l_407 = &l_263;
    int64_t l_426 = 0L;
    union U2 l_461 = {0x3241DAF23DB2A0F0LL};
    uint64_t ** const l_487 = &g_402;
    uint16_t l_572 = 65529UL;
    uint32_t l_605[7] = {0UL,0UL,0UL,0UL,0UL,0UL,0UL};
    union U2 **l_626 = (void*)0;
    uint64_t l_646 = 3UL;
    uint8_t l_714 = 255UL;
    int16_t l_731[7][5][4] = {{{(-6L),2L,1L,1L},{0x88F4L,0x88F4L,0xF7EDL,0L},{0xFC7FL,(-2L),(-1L),(-6L)},{0x5511L,0x9C64L,0L,(-1L)},{0xE3A6L,0x9C64L,0x3F24L,(-6L)}},{{0x9C64L,(-2L),0x9F4FL,0L},{0x1B6CL,0x88F4L,0x9C64L,1L},{0x3BBEL,2L,0L,0L},{0x5511L,1L,0xF7EDL,0xFC7FL},{7L,(-6L),(-1L),(-6L)}},{{1L,0xCFF0L,1L,(-1L)},{0xE3A6L,0x1B6CL,0x9C64L,0x8074L},{0x3491L,(-2L),0x5511L,0x517EL},{0x3491L,1L,0x9C64L,0L},{0xE3A6L,0x517EL,1L,0L}},{{1L,0L,(-1L),0L},{7L,0x9C64L,0x5511L,0xCFF0L},{1L,7L,(-1L),0x5511L},{0x3F24L,0xFC7FL,0xFC7FL,0x3F24L},{0x517EL,0x3491L,0x3F58L,0L}},{{0xFC7FL,0x33E0L,2L,(-2L)},{0x9C64L,0L,(-1L),(-2L)},{1L,0x33E0L,0x9F4FL,0L},{1L,0x3491L,0x5511L,0x3F24L},{0x9A37L,0xFC7FL,(-2L),0x5511L}},{{0x3491L,7L,2L,0xCFF0L},{0x517EL,0x9C64L,0xB942L,0x8D9AL},{0L,0x33E0L,0L,(-1L)},{0x3F24L,0L,(-1L),(-1L)},{0x9A37L,0xB942L,0L,0L}},{{0L,0x1B6CL,0L,0xCFF0L},{0x9A37L,0x517EL,(-1L),0L},{0x3F24L,7L,0L,0x3491L},{0L,0x3491L,0xB942L,1L},{0x517EL,0xB942L,2L,(-1L)}}};
    uint8_t **l_744 = &g_743[0][2];
    uint8_t l_777[2];
    uint32_t l_810 = 4294967295UL;
    int8_t l_814[5];
    int32_t l_815 = (-5L);
    const int32_t *l_848 = &g_23[4][5][3];
    const int32_t **l_847 = &l_848;
    const int32_t ***l_846 = &l_847;
    uint32_t *l_907[5][3] = {{&g_144,&g_144,&g_144},{(void*)0,(void*)0,(void*)0},{&g_144,&g_144,&g_144},{(void*)0,(void*)0,(void*)0},{&g_144,&g_144,&g_144}};
    uint32_t ** const l_906 = &l_907[3][2];
    uint64_t * const l_924[4] = {&g_925,&g_925,&g_925,&g_925};
    uint64_t * const *l_923[4] = {&l_924[0],&l_924[0],&l_924[0],&l_924[0]};
    int8_t *l_987 = &l_814[3];
    int8_t **l_986 = &l_987;
    const int8_t *l_1010 = &g_577.f1;
    const int8_t **l_1009[5][6][5] = {{{&l_1010,&l_1010,&l_1010,&l_1010,&l_1010},{(void*)0,&l_1010,&l_1010,&l_1010,&l_1010},{&l_1010,&l_1010,&l_1010,&l_1010,&l_1010},{&l_1010,&l_1010,&l_1010,(void*)0,&l_1010},{&l_1010,&l_1010,&l_1010,(void*)0,(void*)0},{(void*)0,&l_1010,(void*)0,&l_1010,(void*)0}},{{&l_1010,&l_1010,&l_1010,&l_1010,&l_1010},{&l_1010,&l_1010,&l_1010,&l_1010,(void*)0},{&l_1010,&l_1010,&l_1010,&l_1010,&l_1010},{&l_1010,&l_1010,&l_1010,&l_1010,&l_1010},{&l_1010,&l_1010,&l_1010,(void*)0,&l_1010},{&l_1010,&l_1010,&l_1010,&l_1010,&l_1010}},{{(void*)0,&l_1010,(void*)0,&l_1010,&l_1010},{&l_1010,&l_1010,&l_1010,(void*)0,&l_1010},{&l_1010,&l_1010,&l_1010,(void*)0,&l_1010},{&l_1010,&l_1010,&l_1010,(void*)0,(void*)0},{(void*)0,&l_1010,(void*)0,(void*)0,&l_1010},{&l_1010,&l_1010,&l_1010,&l_1010,(void*)0}},{{&l_1010,&l_1010,&l_1010,&l_1010,&l_1010},{&l_1010,&l_1010,&l_1010,(void*)0,&l_1010},{&l_1010,&l_1010,&l_1010,&l_1010,&l_1010},{&l_1010,&l_1010,(void*)0,&l_1010,(void*)0},{&l_1010,&l_1010,&l_1010,&l_1010,&l_1010},{&l_1010,&l_1010,&l_1010,&l_1010,&l_1010}},{{&l_1010,&l_1010,&l_1010,&l_1010,&l_1010},{&l_1010,(void*)0,&l_1010,&l_1010,&l_1010},{&l_1010,(void*)0,&l_1010,&l_1010,&l_1010},{&l_1010,(void*)0,&l_1010,&l_1010,&l_1010},{&l_1010,&l_1010,&l_1010,&l_1010,&l_1010},{&l_1010,&l_1010,&l_1010,&l_1010,&l_1010}}};
    const int8_t ***l_1008 = &l_1009[3][3][3];
    struct S1 **l_1051 = (void*)0;
    struct S1 *l_1053 = &g_32[0];
    struct S1 **l_1052 = &l_1053;
    int16_t *l_1054 = (void*)0;
    int16_t *l_1055[3];
    int32_t *l_1057 = &g_843;
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_108[i] = 0x083B5058L;
    for (i = 0; i < 3; i++)
        l_264[i] = &g_32[0].f2.f0;
    for (i = 0; i < 2; i++)
        l_777[i] = 0x54L;
    for (i = 0; i < 5; i++)
        l_814[i] = 0L;
    for (i = 0; i < 3; i++)
        l_1055[i] = (void*)0;
    for (p_67 = 0; (p_67 <= 2); p_67 += 1)
    { 
        uint8_t l_101 = 6UL;
        int32_t *l_115 = &g_107;
        int32_t **l_114[5][2];
        int32_t *l_119 = &l_108[1];
        uint16_t l_182[7][2] = {{65535UL,65535UL},{0xFD64L,65535UL},{65535UL,0xFD64L},{65535UL,65535UL},{0xFD64L,65535UL},{65535UL,0xFD64L},{65535UL,65535UL}};
        uint8_t *l_186[6] = {&l_101,(void*)0,&l_101,&l_101,(void*)0,&l_101};
        uint8_t **l_185 = &l_186[1];
        int8_t *l_213 = &g_32[0].f1;
        int8_t *l_216 = &g_217;
        int i, j;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 2; j++)
                l_114[i][j] = &l_115;
        }
        for (g_61 = 0; (g_61 <= 4); g_61 += 1)
        { 
            int32_t *l_87 = &g_23[6][5][1];
            struct S0 l_88[7][1][4] = {{{{0x75L,0x2EE7L,0x83AFL},{0x75L,0x2EE7L,0x83AFL},{4UL,0xF27EL,-6L},{4UL,65531UL,0x1443L}}},{{{4UL,65531UL,0x1443L},{255UL,1UL,0xB9BBL},{4UL,0xF27EL,-6L},{255UL,1UL,0xB9BBL}}},{{{0x75L,0x2EE7L,0x83AFL},{1UL,0x5588L,0L},{0x4DL,65529UL,0L},{4UL,0xF27EL,-6L}}},{{{255UL,1UL,0xB9BBL},{1UL,0x5588L,0L},{1UL,0x5588L,0L},{255UL,1UL,0xB9BBL}}},{{{1UL,0x5588L,0L},{255UL,1UL,0xB9BBL},{0x75L,0x2EE7L,0x83AFL},{4UL,65531UL,0x1443L}}},{{{1UL,0x5588L,0L},{0x75L,0x2EE7L,0x83AFL},{1UL,0x5588L,0L},{0x4DL,65529UL,0L}}},{{{255UL,1UL,0xB9BBL},{4UL,65531UL,0x1443L},{0x4DL,65529UL,0L},{0x4DL,65529UL,0L}}}};
            int32_t *l_103 = &g_23[0][5][3];
            int32_t ****l_111 = &g_34[1];
            uint64_t l_127 = 18446744073709551609UL;
            int32_t l_147 = 0L;
            int32_t l_149 = (-1L);
            int32_t l_151 = (-5L);
            int32_t *l_163 = &g_23[0][5][3];
            int32_t *** const **l_177[1];
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_177[i] = &g_176;
            l_87 = (void*)0;
            (*l_103) = ((l_88[2][0][2] , ((p_67 || ((g_34[p_67] == (((!g_32[0].f5) , ((l_90 > (p_67 && ((safe_div_func_int16_t_s_s(((safe_add_func_int16_t_s_s((safe_lshift_func_int8_t_s_u(((safe_rshift_func_int8_t_s_s(0xF4L, p_67)) & 0xBA490677L), g_32[0].f2.f1)), l_101)) != (-1L)), l_101)) > p_67))) | g_23[2][3][2])) , (void*)0)) <= 1UL)) , g_102)) & g_102);
        }
        (*l_120) = (safe_mul_func_int16_t_s_s((safe_div_func_int8_t_s_s((((*l_143) != ((((~(*g_189)) ^ 0L) & (p_67 > (l_196 , (((((*l_120) & (safe_div_func_uint8_t_u_u(((*l_115) ^= (g_17 = p_67)), (*g_189)))) >= (*l_119)) , g_23[0][5][3]) | l_199)))) , (**g_176))) & l_200), (*g_189))), (*l_119)));
        (*l_115) = (safe_div_func_int8_t_s_s(((((safe_add_func_uint32_t_u_u((safe_add_func_int64_t_s_s((safe_div_func_int8_t_s_s(0L, (0x8564D6AD9D3457CDLL || (safe_lshift_func_uint8_t_u_s((safe_add_func_int8_t_s_s(((*l_213) &= g_102), (g_32[0].f2.f0--))), ((*l_216) |= g_61)))))), p_67)), ((safe_rshift_func_uint16_t_u_s((((1L | ((void*)0 == l_143)) && g_32[0].f3) < (*l_120)), 13)) | 65531UL))) , 0xAF93L) == p_67) >= p_67), 0xD7L));
    }
    if ((safe_unary_minus_func_uint32_t_u(p_67)))
    { 
        int8_t l_223 = (-1L);
        int32_t *l_226[3];
        uint8_t *l_254 = &g_17;
        const uint8_t **l_261[7][2] = {{&g_189,&g_189},{(void*)0,&g_189},{&g_189,&g_189},{(void*)0,&g_189},{&g_189,&g_189},{&g_189,&g_189},{(void*)0,&g_189}};
        const uint8_t ***l_262 = &l_261[6][0];
        int8_t *l_265 = &g_217;
        int64_t l_266[1][7];
        uint32_t l_290[5];
        int i, j;
        for (i = 0; i < 3; i++)
            l_226[i] = &l_199;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 7; j++)
                l_266[i][j] = 0xBCE1E51FCC5D8070LL;
        }
        for (i = 0; i < 5; i++)
            l_290[i] = 0UL;
        for (l_160 = 15; (l_160 < 59); l_160 = safe_add_func_uint8_t_u_u(l_160, 3))
        { 
            return l_223;
        }
        for (l_223 = 6; (l_223 != 11); ++l_223)
        { 
            int32_t **l_227 = &l_120;
            const int32_t l_245 = 0x4888DD20L;
            (*l_227) = l_226[2];
            for (g_107 = (-25); (g_107 != 15); g_107++)
            { 
                uint16_t *l_239 = &g_61;
                int16_t *l_243 = &g_126[4][0];
                int32_t l_244[3];
                int i;
                for (i = 0; i < 3; i++)
                    l_244[i] = 0xA164C548L;
                l_244[2] = ((safe_lshift_func_int16_t_s_u((safe_mul_func_int8_t_s_s((safe_unary_minus_func_int64_t_s((**l_227))), (g_32[0].f5 , ((((*l_239) = (safe_mul_func_int16_t_s_s(1L, (**l_227)))) || (safe_sub_func_int16_t_s_s(((*l_243) = ((~(((-1L) | (0x38L & (p_67 , 0L))) , p_67)) < 0x54L)), g_144))) || 0UL)))), 11)) != 1L);
                return l_244[2];
            }
            if (l_245)
                break;
        }
        if (((((safe_lshift_func_uint16_t_u_s(((safe_mul_func_uint8_t_u_u(0UL, p_67)) == ((safe_add_func_uint8_t_u_u((--(*l_254)), (g_23[1][4][1] | (safe_sub_func_uint32_t_u_u((safe_sub_func_uint16_t_u_u((((g_32[0].f2.f0 || ((((((*l_265) = ((((*l_262) = l_261[6][0]) == l_263) , (-1L))) , p_67) , &l_108[1]) != l_226[2]) && 1L)) == p_67) , p_67), l_266[0][3])), p_67))))) < p_67)), p_67)) < p_67) || 65533UL) | 1UL))
        { 
            int32_t *l_270 = (void*)0;
            for (l_196.f0 = 29; (l_196.f0 == 46); l_196.f0 = safe_add_func_uint8_t_u_u(l_196.f0, 7))
            { 
                int32_t *l_271 = (void*)0;
                (*g_118) &= (+0x03L);
                l_271 = l_270;
            }
        }
        else
        { 
            uint32_t l_282 = 0x70346217L;
            int32_t *l_283 = &l_108[1];
            int32_t l_288 = 0x4C5D278BL;
            int32_t l_289[1][1][1];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_289[i][j][k] = (-7L);
                }
            }
            for (g_217 = 2; (g_217 >= 0); g_217 -= 1)
            { 
                int32_t *l_281 = &l_108[1];
                int i;
                if (l_108[g_217])
                    break;
                l_282 &= (+(safe_mul_func_int16_t_s_s(g_102, (((g_32[0].f0 | ((((*l_281) = (safe_rshift_func_int8_t_s_u((g_126[3][1] , ((safe_lshift_func_uint8_t_u_s((((safe_sub_func_uint32_t_u_u(g_32[0].f0, p_67)) || g_144) < ((l_281 != l_226[2]) == (*l_120))), (*l_281))) && p_67)), 3))) , (void*)0) != (void*)0)) < 0UL) != p_67))));
                l_283 = (void*)0;
                for (l_223 = 2; (l_223 >= 0); l_223 -= 1)
                { 
                    const uint32_t l_284 = 0xB4BC06D5L;
                    if (l_284)
                        break;
                    l_281 = (l_283 = l_283);
                }
                for (l_223 = 0; (l_223 <= 2); l_223 += 1)
                { 
                    uint64_t l_285[7][2][7] = {{{0xD4BE4A733F867796LL,0UL,18446744073709551608UL,18446744073709551608UL,0UL,0xD4BE4A733F867796LL,0UL},{18446744073709551615UL,18446744073709551608UL,0UL,0x8306B9E29AD657C2LL,18446744073709551607UL,0x8306B9E29AD657C2LL,0UL}},{{18446744073709551612UL,18446744073709551612UL,0xD4BE4A733F867796LL,18446744073709551608UL,0xD4BE4A733F867796LL,18446744073709551612UL,18446744073709551612UL},{0UL,18446744073709551608UL,18446744073709551613UL,18446744073709551608UL,0UL,0x804813111C3EFD97LL,0UL}},{{1UL,0UL,1UL,0xD4BE4A733F867796LL,0xD4BE4A733F867796LL,1UL,0UL},{0UL,18446744073709551615UL,18446744073709551613UL,0x9CE54CF52BC6B43BLL,18446744073709551607UL,18446744073709551608UL,18446744073709551607UL}},{{1UL,0xD4BE4A733F867796LL,0xD4BE4A733F867796LL,1UL,0UL,1UL,0xD4BE4A733F867796LL},{0UL,0x804813111C3EFD97LL,0UL,0x9CE54CF52BC6B43BLL,0UL,0x804813111C3EFD97LL,0UL}},{{18446744073709551612UL,0xD4BE4A733F867796LL,18446744073709551608UL,0xD4BE4A733F867796LL,18446744073709551612UL,18446744073709551612UL,0xD4BE4A733F867796LL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL,18446744073709551608UL,0UL,0x8306B9E29AD657C2LL,18446744073709551607UL}},{{0xD4BE4A733F867796LL,0UL,0UL,0UL,18446744073709551612UL,1UL,18446744073709551612UL},{18446744073709551613UL,0x8306B9E29AD657C2LL,18446744073709551615UL,0x9CE54CF52BC6B43BLL,0UL,0x9CE54CF52BC6B43BLL,18446744073709551615UL}},{{0xD4BE4A733F867796LL,0xD4BE4A733F867796LL,1UL,0UL,1UL,0xD4BE4A733F867796LL,0xD4BE4A733F867796LL},{0UL,0x8306B9E29AD657C2LL,18446744073709551607UL,0x8306B9E29AD657C2LL,0UL,18446744073709551608UL,18446744073709551615UL}}};
                    int i, j, k;
                    --l_285[3][1][3];
                    if ((*l_120))
                        break;
                }
            }
            l_290[1]++;
        }
        for (g_107 = 2; (g_107 >= 0); g_107 -= 1)
        { 
            uint16_t l_293 = 65527UL;
            int i;
            --l_293;
            (*l_120) |= (*g_118);
        }
    }
    else
    { 
        int32_t *l_296[7][6][4] = {{{&l_108[1],&l_108[0],&l_108[0],&l_108[2]},{(void*)0,&l_199,&l_199,(void*)0},{&g_107,&l_199,(void*)0,&l_108[1]},{(void*)0,(void*)0,&l_108[0],(void*)0},{&l_108[1],&l_108[1],(void*)0,&g_107},{(void*)0,&l_108[1],&g_23[2][1][3],&g_23[0][5][3]}},{{&l_199,&l_108[1],&g_23[0][5][3],&l_108[2]},{(void*)0,&g_23[0][5][3],&l_199,&g_107},{&l_199,(void*)0,(void*)0,&g_107},{(void*)0,(void*)0,&g_107,&l_199},{&g_23[0][5][3],(void*)0,&g_23[0][5][3],(void*)0},{&g_23[0][5][3],(void*)0,&g_107,(void*)0}},{{&g_107,&l_108[0],&g_23[2][2][0],(void*)0},{&l_108[1],&g_23[0][0][1],&g_23[2][2][0],&g_107},{&g_107,&l_108[2],&g_107,(void*)0},{&g_23[0][5][3],&l_108[1],&g_23[0][5][3],&l_108[1]},{&g_23[0][5][3],&l_108[1],&g_107,&g_23[0][5][3]},{(void*)0,&l_108[1],(void*)0,&l_108[0]}},{{&l_199,&l_108[1],&l_199,&l_108[1]},{(void*)0,&l_199,&g_23[0][5][3],(void*)0},{&l_199,(void*)0,&g_23[2][1][3],(void*)0},{(void*)0,&l_108[1],(void*)0,&l_199},{&l_108[1],(void*)0,&l_108[0],&g_23[0][5][3]},{(void*)0,&g_107,(void*)0,&l_199}},{{&g_107,&l_108[1],&l_199,&l_108[1]},{(void*)0,&g_107,&l_108[0],&g_107},{&l_108[1],&l_199,(void*)0,&g_107},{(void*)0,&l_108[0],&g_23[0][5][3],&l_108[1]},{(void*)0,&g_107,&l_108[1],(void*)0},{&l_108[2],&g_107,(void*)0,&g_23[0][0][1]}},{{&l_199,(void*)0,(void*)0,&l_199},{&l_108[1],&g_107,&l_108[1],&g_107},{&l_108[0],(void*)0,&g_23[2][1][3],&g_107},{&g_107,&l_108[1],&g_23[4][5][4],&g_107},{(void*)0,(void*)0,(void*)0,&g_107},{&l_108[1],&g_107,(void*)0,&l_199}},{{&l_108[2],(void*)0,&g_23[0][5][3],&g_23[0][0][1]},{&g_23[0][5][3],&g_107,(void*)0,(void*)0},{(void*)0,&g_107,&g_107,&l_108[1]},{&l_199,&l_108[0],&l_108[1],&g_107},{&l_108[1],&l_199,&l_108[1],&g_107},{&l_108[1],&g_107,&l_108[1],&l_199}}};
        uint16_t l_346 = 0x1691L;
        int32_t l_363[5];
        int i, j, k;
        for (i = 0; i < 5; i++)
            l_363[i] = 0L;
        for (p_67 = 0; (p_67 <= 2); p_67 += 1)
        { 
            int16_t *l_297 = &g_126[3][1];
            struct S1 l_307[2] = {{0x900FE893L,0x67L,{0x61L,65535UL,1L},0xFCF803F4E41BF4CALL,7UL,-7L},{0x900FE893L,0x67L,{0x61L,65535UL,1L},0xFCF803F4E41BF4CALL,7UL,-7L}};
            int32_t l_326 = 0x2256ADFBL;
            int32_t l_328 = 0xE11F597FL;
            int32_t ****l_336 = (void*)0;
            int64_t l_384 = 2L;
            int32_t l_386 = 1L;
            int8_t l_391 = 2L;
            uint64_t *l_401 = &g_32[0].f3;
            uint64_t **l_400 = &l_401;
            int i;
            for (g_217 = 2; (g_217 >= 0); g_217 -= 1)
            { 
                int64_t l_315 = (-9L);
                uint32_t *l_324 = &g_32[0].f4;
                uint32_t *l_325[6][1];
                int16_t **l_327 = &l_300;
                uint64_t *l_337 = &l_90;
                int8_t *l_344 = &g_32[0].f1;
                int8_t *l_345 = &l_307[0].f1;
                int i, j;
                for (i = 0; i < 6; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_325[i][j] = &l_307[0].f4;
                }
                for (l_90 = 0; (l_90 <= 2); l_90 += 1)
                { 
                    int16_t **l_298 = (void*)0;
                    int16_t **l_299 = &l_297;
                    int16_t **l_301[4] = {&l_300,&l_300,&l_300,&l_300};
                    int64_t l_316 = 0x33BAA376D4718C70LL;
                    int i, j, k;
                    l_296[4][2][1] = &l_108[p_67];
                    (*l_120) &= ((((*l_299) = l_297) == (g_302 = l_300)) || (((safe_rshift_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u(p_67, (l_307[0] , ((+(((safe_add_func_uint32_t_u_u((safe_sub_func_int32_t_s_s((safe_mul_func_int16_t_s_s(0x2A79L, p_67)), ((*g_302) | 0x106BL))), l_315)) <= l_307[0].f2.f0) , 0x23B5A4707855D227LL)) , l_316)))), g_16.f1)) || p_67) && p_67));
                    if (p_67)
                        continue;
                    if ((*g_118))
                        continue;
                    (*l_120) &= ((safe_mod_func_uint16_t_u_u(l_321[1][0][1], (*g_302))) == 0UL);
                }
                if (p_67)
                    break;
                l_328 = (safe_mod_func_int16_t_s_s(((l_326 = ((*l_324) = g_217)) < (g_32[0].f5 & ((l_327 != &g_302) && l_307[0].f3))), l_307[0].f5));
                l_326 |= (((((*l_345) = ((*l_344) = ((*l_120) ^ (((safe_sub_func_uint32_t_u_u(g_17, (~g_217))) <= ((*l_324) ^= (safe_mod_func_uint8_t_u_u((((0xE78CD9E7L & (safe_rshift_func_int16_t_s_u((&l_143 != l_336), 4))) <= ((*l_337)++)) == (safe_mul_func_int16_t_s_s(((safe_div_func_int8_t_s_s((-1L), 0x8AL)) , 0xCD2AL), (-1L)))), 0xDAL)))) <= g_32[0].f3)))) & (*l_120)) | g_107) , l_346);
            }
            for (l_326 = (-9); (l_326 >= (-3)); l_326++)
            { 
                int16_t l_357 = 0x64A5L;
                uint8_t **l_358 = &l_264[2];
                const int32_t l_361[4] = {0L,0L,0L,0L};
                int32_t l_381 = (-5L);
                int i;
                for (l_346 = 0; (l_346 <= 2); l_346 += 1)
                { 
                    uint32_t *l_353 = (void*)0;
                    uint32_t *l_354 = &l_307[0].f4;
                    int64_t *l_355[4][3] = {{(void*)0,(void*)0,(void*)0},{&l_148,&l_148,&l_148},{(void*)0,(void*)0,(void*)0},{&l_148,&l_148,&l_148}};
                    int8_t *l_359 = &l_307[0].f1;
                    int32_t l_362 = 1L;
                    int i, j;
                    l_362 = ((~((safe_lshift_func_int8_t_s_u(((*l_359) = ((((((safe_unary_minus_func_int64_t_s(((l_357 = (g_356[0][4][1] = ((((**l_263) = 255UL) <= p_67) | ((*l_354) = p_67)))) || p_67))) , l_358) != l_358) < p_67) || g_16.f2) >= (*g_302))), l_360)) <= 18446744073709551610UL)) >= l_361[0]);
                    return l_363[2];
                }
                l_328 = (safe_mod_func_int64_t_s_s(0L, p_67));
                for (l_90 = 25; (l_90 > 23); l_90 = safe_sub_func_int16_t_s_s(l_90, 2))
                { 
                    uint32_t l_374 = 4294967295UL;
                    int32_t l_383 = 1L;
                    int32_t l_385 = 1L;
                    int32_t l_387[5];
                    uint16_t l_392 = 0xD506L;
                    int16_t l_395[6][6][4] = {{{6L,2L,6L,0L},{0x57B1L,(-1L),0xDC8DL,1L},{0L,0x769CL,(-5L),(-1L)},{0x501CL,0x5440L,(-5L),0x07ECL},{0L,(-9L),0xDC8DL,0L},{0x57B1L,(-6L),6L,(-10L)}},{{6L,(-10L),0x95DAL,1L},{0L,7L,(-7L),0x5623L},{1L,6L,1L,0L},{(-9L),0L,(-10L),0xD15BL},{0x30B4L,0xD8F7L,0x14CBL,0x54CBL},{(-1L),(-7L),(-5L),0x5440L}},{{0x5CDEL,0L,0L,0x501CL},{0L,0x5623L,0x5623L,0L},{0x95DAL,0L,0xEA6AL,0x6BE4L},{0x07ECL,1L,0x501CL,0x521DL},{(-2L),(-4L),7L,0x521DL},{0L,1L,0L,0x6BE4L}},{{(-6L),0L,0L,0L},{0L,0x5623L,(-2L),0x501CL},{(-1L),0L,0L,0x5440L},{0x14CBL,(-7L),0x070DL,0x54CBL},{0x6BE4L,0xD8F7L,0x3755L,0xD15BL},{0xEA6AL,0L,1L,0L}},{{0L,6L,0x521DL,0x5623L},{0x5623L,7L,0L,1L},{1L,(-10L),1L,(-10L)},{0x84C6L,(-6L),(-10L),0L},{2L,(-9L),0L,0x07ECL},{0L,0x5440L,0L,(-1L)}},{{0L,0x769CL,0L,1L},{2L,(-1L),(-10L),0L},{0x84C6L,2L,1L,0L},{1L,(-5L),0L,0xEA6AL},{0x5623L,0x57B1L,0x521DL,0x3755L},{0L,0x521DL,1L,0xBDA8L}}};
                    int i, j, k;
                    for (i = 0; i < 5; i++)
                        l_387[i] = 0xCA7786C9L;
                    l_383 |= ((*l_120) = ((((safe_sub_func_uint64_t_u_u(((safe_mod_func_uint64_t_u_u(g_32[0].f1, (safe_lshift_func_int8_t_s_u(l_374, (safe_add_func_int16_t_s_s(p_67, (*l_120))))))) < (safe_mul_func_uint16_t_u_u(p_67, (safe_sub_func_uint64_t_u_u((p_67 < l_381), 0xB8FB7B2C6FB309E8LL))))), 0x2438228A214FB84CLL)) >= (*g_302)) ^ p_67) != l_382));
                    ++l_388[0];
                    --l_392;
                    return l_395[2][2][2];
                }
                for (l_156 = 0; (l_156 <= 5); l_156 += 1)
                { 
                    int i;
                    return l_363[(p_67 + 2)];
                }
            }
            (*g_118) &= ((l_396[0][0][4] , p_67) != (((safe_unary_minus_func_int32_t_s(p_67)) , (((l_396[0][0][5] , (safe_mul_func_uint16_t_u_u(((*g_302) ^ ((((*l_400) = &l_321[1][0][1]) == g_402) < p_67)), g_217))) , g_23[0][2][1]) || 0L)) >= g_32[0].f3));
        }
    }
    if (p_67)
    { 
        uint8_t ****l_408 = &l_407;
        int32_t l_418 = (-6L);
        uint32_t *l_422 = (void*)0;
        uint32_t *l_423[7] = {&g_32[0].f4,&g_32[0].f4,&g_32[0].f4,&g_32[0].f4,&g_32[0].f4,&g_32[0].f4,&g_32[0].f4};
        int32_t l_424 = (-1L);
        int32_t l_425[7] = {(-1L),(-1L),0xA69E1B1DL,(-1L),(-1L),0xA69E1B1DL,(-1L)};
        int32_t *l_431[6] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        uint32_t *l_432 = &g_144;
        uint64_t *l_435 = &l_321[1][0][1];
        struct S0 l_502 = {1UL,0xF215L,0x0016L};
        union U2 l_521 = {9UL};
        struct S1 *l_576 = &g_577;
        uint32_t l_631 = 0x04096F1AL;
        int16_t *l_653 = &g_126[0][1];
        uint64_t l_694 = 18446744073709551609UL;
        int32_t **l_697 = &l_120;
        uint16_t *l_722 = &g_102;
        int i;
lbl_711:
        (*g_118) = ((safe_sub_func_int64_t_s_s(((safe_div_func_uint8_t_u_u((((*l_408) = l_407) != (((*l_432) = ((*l_120) = (safe_mul_func_uint8_t_u_u(p_67, ((safe_mod_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(((((safe_rshift_func_uint8_t_u_u((~l_418), 3)) && (*g_302)) ^ (((((l_396[0][0][4].f2 , (safe_add_func_int8_t_s_s(((((+(++g_32[0].f4)) && (safe_mul_func_uint8_t_u_u(((&l_424 == (l_431[0] = &l_418)) ^ (*l_120)), p_67))) | l_425[4]) < 65535UL), 5L))) != p_67) , (*g_402)) , p_67) , (*l_120))) <= l_424), p_67)), (*l_120))) && p_67))))) , (void*)0)), p_67)) < g_126[3][0]), p_67)) && 0L);
        for (l_424 = 0; (l_424 <= 2); l_424 += 1)
        { 
            uint64_t *l_442 = &l_360;
            int32_t l_474[6][1][2] = {{{0x96FA061CL,0L}},{{1L,1L}},{{0L,1L}},{{1L,0L}},{{1L,1L}},{{0L,1L}}};
            struct S1 l_484 = {0xD886BF30L,-1L,{0xD0L,5UL,-1L},0x27884B7B5C23E183LL,0xDC22514BL,-1L};
            uint8_t ***l_522 = (void*)0;
            int64_t l_588 = 0x67E96996DD4616DBLL;
            uint32_t l_603 = 4294967295UL;
            int i, j, k;
            (*g_118) = (g_16.f3 , (safe_add_func_int32_t_s_s(0L, (l_435 != (p_67 , &l_321[1][0][1])))));
            for (l_200 = 0; (l_200 <= 2); l_200 += 1)
            { 
                int8_t **l_462 = (void*)0;
                int8_t *l_464[6] = {&l_396[0][0][4].f1,&l_396[0][0][4].f1,&l_396[0][0][4].f1,&l_396[0][0][4].f1,&l_396[0][0][4].f1,&l_396[0][0][4].f1};
                int8_t **l_463 = &l_464[2];
                int32_t l_473 = 0x203EF671L;
                int8_t *l_475 = &g_217;
                uint16_t *l_476 = &g_102;
                const struct S1 l_479 = {-1L,-2L,{0xE2L,0x5A86L,-1L},0x355782D9EBBCBE6ELL,0x1B8E01A1L,-1L};
                uint8_t l_520 = 0xC8L;
                uint8_t l_529 = 0x9EL;
                int32_t l_569 = (-4L);
                int i;
                for (g_217 = 0; (g_217 <= 2); g_217 += 1)
                { 
                    union U2 *l_437 = (void*)0;
                    union U2 **l_436 = &l_437;
                    uint64_t **l_443 = (void*)0;
                    uint64_t **l_444 = &l_435;
                    int32_t l_452 = 0xA8A7A892L;
                    int8_t *l_453[7][2][5] = {{{&l_396[0][0][4].f1,(void*)0,&l_396[0][0][4].f1,&l_396[0][0][4].f1,&g_356[0][4][1]},{&g_356[(l_200 + 1)][(l_200 + 2)][l_424],&g_32[0].f1,(void*)0,&g_356[1][2][0],&g_32[0].f1}},{{&g_356[0][4][1],&l_396[0][0][4].f1,&g_32[0].f1,&g_356[0][4][1],&g_32[0].f1},{&g_32[0].f1,(void*)0,&g_217,(void*)0,&g_217}},{{&g_32[0].f1,&g_32[0].f1,&g_356[(l_200 + 1)][(l_200 + 2)][l_424],&g_32[0].f1,&g_32[0].f1},{&g_356[0][4][1],&g_356[0][4][1],(void*)0,&g_217,&g_356[0][4][1]}},{{&g_356[(l_200 + 1)][(l_200 + 2)][l_424],&l_396[0][0][4].f1,&g_32[0].f1,&g_356[0][4][1],&g_217},{&l_396[0][0][4].f1,&g_356[0][4][1],(void*)0,&g_32[0].f1,&g_32[0].f1}},{{&g_32[0].f1,&g_32[0].f1,(void*)0,&g_217,(void*)0},{&g_32[0].f1,(void*)0,(void*)0,&g_32[0].f1,&g_356[0][4][1]}},{{&g_32[0].f1,&l_396[0][0][4].f1,(void*)0,&g_32[0].f1,&g_356[1][2][0]},{&g_356[0][4][1],&g_32[0].f1,&g_32[0].f1,&g_356[0][4][1],&l_396[0][0][4].f1}},{{&g_356[1][2][0],(void*)0,(void*)0,&g_32[0].f1,&g_217},{(void*)0,&g_356[1][2][0],&g_356[(l_200 + 1)][(l_200 + 2)][l_424],&g_32[0].f1,&g_356[(l_200 + 1)][(l_200 + 2)][l_424]}}};
                    int32_t l_454 = 0x232F920EL;
                    int i, j, k;
                    if (p_67)
                        break;
                    (*l_120) ^= p_67;
                    (*l_436) = (void*)0;
                    (*g_118) = (safe_lshift_func_uint8_t_u_u((((l_454 ^= (safe_sub_func_uint64_t_u_u((g_402 != ((*l_444) = l_442)), (g_356[2][5][2] != ((*g_402) <= (safe_div_func_uint16_t_u_u((safe_add_func_int64_t_s_s(0x27204859E38258A0LL, (((+(((g_17 < ((void*)0 == &g_189)) && (*g_189)) & 65535UL)) , 0xC7C13CBAL) , g_16.f1))), l_452))))))) == (*g_189)) == 0x94EC4463A0FF2240LL), 6));
                }
                if ((safe_div_func_int64_t_s_s(((((safe_mod_func_uint8_t_u_u(((void*)0 != &g_176), (-1L))) == ((*l_476) |= (safe_lshift_func_uint16_t_u_s(((l_461 , &g_356[1][5][0]) == ((*l_463) = &g_217)), ((safe_sub_func_int8_t_s_s((((*l_475) |= ((safe_mul_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u((safe_add_func_uint64_t_u_u(l_473, p_67)), (*g_402))), (-7L))) < l_474[5][0][1])) && (*g_189)), (-4L))) < 0x1120A02F65D3B40ELL))))) , l_473) & (-7L)), (*g_402))))
                { 
                    uint32_t l_492 = 0x12E8F2A1L;
                    int32_t l_503[1];
                    uint16_t l_504 = 0UL;
                    union U2 *l_505 = &g_506;
                    int i;
                    for (i = 0; i < 1; i++)
                        l_503[i] = 0xB45632C4L;
                    (*l_120) |= (safe_add_func_int16_t_s_s((((l_479 , (safe_sub_func_uint16_t_u_u(((0xC6BD21A556371C4FLL && (*g_402)) <= ((((safe_mod_func_uint32_t_u_u((((l_484 , (((safe_rshift_func_int8_t_s_u(((l_431[0] != l_120) ^ ((void*)0 == &l_407)), 0)) ^ 0x2449341EFFA9CCA0LL) >= g_16.f2)) , l_487) != (void*)0), 0x43D6E5B3L)) , (void*)0) != (void*)0) | p_67)), l_484.f5))) > g_17) & 3UL), (*g_302)));
                    l_474[1][0][1] = (((void*)0 == l_431[0]) >= (safe_div_func_int8_t_s_s(l_479.f1, (safe_sub_func_uint8_t_u_u((p_67 >= (p_67 == ((void*)0 != &g_179))), p_67)))));
                    (*g_118) ^= (l_473 = p_67);
                    l_492 = (((p_67 < ((*l_435) = ((**l_487) = 0x2C215E956ADEDAF3LL))) < p_67) , l_484.f4);
                    l_505 = ((l_484.f4 >= (safe_unary_minus_func_int64_t_s((safe_add_func_int16_t_s_s((l_492 , (safe_mul_func_uint8_t_u_u((safe_mod_func_uint8_t_u_u((((g_23[0][5][3] && ((2UL >= (l_474[2][0][0] > g_16.f2)) == (l_503[0] = (l_502 , p_67)))) >= p_67) | p_67), 255UL)), l_504))), 0xC247L))))) , &g_16);
                }
                else
                { 
                    union U2 l_517 = {1UL};
                    (*g_118) &= (l_484.f2.f2 | (!0xB20BBECFL));
                    (*l_120) &= ((safe_mul_func_int8_t_s_s((((g_510 = g_510) == ((safe_add_func_uint16_t_u_u((safe_add_func_int64_t_s_s(((1L != (((((((*l_476) = (l_517 , ((0UL >= (safe_div_func_int64_t_s_s((((void*)0 != (***l_408)) ^ (l_520 & 0x13C9F25BDDDFB870LL)), l_484.f2.f2))) > 0xE4L))) >= (-10L)) <= l_517.f1) || 0x24D6L) , l_521) , p_67)) , 8L), p_67)), g_506.f3)) , l_522)) && p_67), 0xE0L)) , p_67);
                    (*g_118) |= 0L;
                }
                if ((((l_479 , (p_67 | (safe_mod_func_int16_t_s_s(((((((*l_475) = (safe_mul_func_int16_t_s_s((((safe_rshift_func_uint8_t_u_s((*l_120), 3)) | ((l_529++) != (((l_473 ^= (safe_lshift_func_int16_t_s_s(((safe_mul_func_int16_t_s_s((safe_mod_func_int32_t_s_s(((((*l_300) ^= p_67) == ((+g_32[0].f2.f0) != 0x4A009A6B002E5AA8LL)) == (safe_add_func_int32_t_s_s((*l_120), p_67))), p_67)), l_479.f2.f2)) , p_67), p_67))) <= 0x84L) , g_356[1][3][0]))) > (-1L)), (-6L)))) >= (-3L)) != p_67) | p_67) < (-10L)), p_67)))) >= 0x43B1L) , 0L))
                { 
                    uint32_t l_541 = 1UL;
                    return l_541;
                }
                else
                { 
                    int32_t l_567 = 0x82C5829CL;
                    int64_t *l_568 = &l_148;
                    int32_t l_571[2];
                    struct S1 *l_575 = &g_32[0];
                    int i;
                    for (i = 0; i < 2; i++)
                        l_571[i] = (-1L);
                    (*g_118) = (safe_div_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((+g_356[3][2][0]), 1)), (safe_add_func_int32_t_s_s((safe_div_func_int64_t_s_s(((*l_568) = (safe_mod_func_uint8_t_u_u(((p_67 | ((*l_476) = (safe_mod_func_int16_t_s_s((((safe_mod_func_int64_t_s_s(((safe_lshift_func_int16_t_s_s(((-10L) > (safe_rshift_func_int8_t_s_u((safe_add_func_int64_t_s_s((((g_144 == ((safe_sub_func_int8_t_s_s((0L | 1UL), ((safe_div_func_uint32_t_u_u((g_32[0].f2 , 0x16D88729L), (*g_118))) & (*g_118)))) | 0x669637D5BA378815LL)) >= (-10L)) , g_356[2][3][0]), 0x4E050973B9F4689DLL)), p_67))), p_67)) | p_67), p_67)) < 0xDD28C9EA31A11C08LL) , 0xA367L), l_567)))) <= 1UL), 0xF3L))), l_567)), 4294967295UL))));
                    (*l_120) = p_67;
                    if (l_567)
                        break;
                    ++l_572;
                    l_576 = l_575;
                }
                if (((*g_118) = (safe_mul_func_int8_t_s_s(((l_474[2][0][0] = (safe_lshift_func_int8_t_s_s((-1L), p_67))) || (g_32[0] , (p_67 >= (l_461 , ((-4L) ^ ((safe_div_func_int8_t_s_s(0x80L, p_67)) > (-1L))))))), p_67))))
                { 
                    int64_t l_601 = 0xBEEE1171D5BAEA39LL;
                    int32_t l_604 = 0xFCBC99CCL;
                    (*l_120) ^= (safe_lshift_func_int8_t_s_u(p_67, 5));
                    l_604 = (safe_div_func_int32_t_s_s(l_588, (safe_add_func_int32_t_s_s(((*l_120) ^= p_67), ((((1UL <= (safe_add_func_uint32_t_u_u(((l_529 || (g_602[2][1][0] = (safe_mul_func_uint16_t_u_u(((*l_476) = ((((safe_mul_func_int16_t_s_s(0x38A2L, (safe_div_func_uint64_t_u_u((safe_sub_func_uint64_t_u_u(l_601, g_32[0].f2.f0)), g_17)))) , p_67) | 0xF842DA3FL) >= l_601)), p_67)))) & g_356[3][2][0]), p_67))) && g_506.f3) , l_603) > 0x2179E328L)))));
                    return l_484.f0;
                }
                else
                { 
                    --l_605[6];
                    return l_474[2][0][1];
                }
            }
        }
        for (l_521.f3 = 0; (l_521.f3 > 11); l_521.f3 = safe_add_func_int16_t_s_s(l_521.f3, 9))
        { 
            uint8_t l_610 = 253UL;
            struct S0 l_623 = {0x65L,9UL,0x47C5L};
            int32_t * const l_634 = &l_425[5];
            int64_t l_639[1];
            int64_t *l_647[3][3];
            uint64_t l_674 = 18446744073709551612UL;
            const int16_t *l_716[6] = {&l_623.f2,&l_623.f2,&l_623.f2,&l_623.f2,&l_623.f2,&l_623.f2};
            const int16_t **l_715 = &l_716[0];
            uint16_t *l_717[6][5][2] = {{{&l_461.f3,&l_388[0]},{&l_388[0],&l_461.f3},{&l_388[0],&l_388[0]},{&l_461.f3,&l_388[0]},{&l_388[0],&l_461.f3}},{{&l_388[0],&l_388[0]},{&l_461.f3,&l_388[0]},{&l_388[0],&l_461.f3},{&l_388[0],&l_388[0]},{&l_461.f3,&l_388[0]}},{{&l_388[0],&l_461.f3},{&l_388[0],&l_388[0]},{&l_461.f3,&l_388[0]},{&l_388[0],&l_461.f3},{&l_388[0],&l_388[0]}},{{&l_461.f3,&l_388[0]},{&l_388[0],&l_461.f3},{&l_388[0],&l_388[0]},{&l_461.f3,&l_388[0]},{&l_388[0],&l_461.f3}},{{&l_388[0],&l_388[0]},{&l_461.f3,&l_388[0]},{&l_388[0],&l_461.f3},{&l_388[0],&l_388[0]},{&l_461.f3,&l_388[0]}},{{&l_388[0],&l_461.f3},{&l_388[0],&l_388[0]},{&l_461.f3,&l_388[0]},{&l_388[0],&l_461.f3},{&l_388[0],&l_388[0]}}};
            int i, j, k;
            for (i = 0; i < 1; i++)
                l_639[i] = (-1L);
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 3; j++)
                    l_647[i][j] = &l_639[0];
            }
            ++l_610;
            (*g_118) = (((safe_add_func_uint64_t_u_u(((safe_unary_minus_func_uint64_t_u(((*g_402) = (safe_unary_minus_func_int32_t_s(0x6365A77FL))))) != (safe_rshift_func_uint8_t_u_s(((((l_610 , ((safe_mod_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_s((l_623 , (0x98E3A84FL == (safe_add_func_int16_t_s_s((((void*)0 == l_626) && (safe_mod_func_int16_t_s_s(((*l_300) = (~(((void*)0 == g_630) < 0x467FDAA4774F23ACLL))), 0xEDEEL))), 0xE8BEL)))), 1)) , 0xC9C1L), p_67)) & p_67)) > (*g_118)) > 0L) >= p_67), p_67))), g_577.f2.f2)) && 4294967294UL) || (*g_189));
            ++l_631;
            if (((((*l_120) = (l_634 == ((((safe_mul_func_uint16_t_u_u(g_126[3][1], (safe_lshift_func_uint8_t_u_u(l_639[0], p_67)))) < (safe_mod_func_uint64_t_u_u((*g_402), (*g_402)))) , (~((safe_div_func_int64_t_s_s((!((g_577.f3 ^ l_646) && (*g_402))), g_577.f2.f0)) >= p_67))) , (void*)0))) , g_32[0].f2.f1) , (-1L)))
            { 
                const int16_t *l_652 = &l_396[0][0][4].f2.f2;
                int8_t *l_654 = &g_356[1][0][0];
                int32_t l_655 = (-4L);
                int32_t l_657 = 1L;
                (*g_118) = ((safe_mul_func_uint8_t_u_u(p_67, (((0x8CD92460L && (*l_634)) == g_577.f5) ^ (((*l_654) |= (p_67 || (safe_mod_func_uint64_t_u_u((p_67 == (l_652 == l_653)), (*g_402))))) != l_655)))) || (*l_634));
                l_657 = (l_655 = (!0x24F7AC4CAF824CAELL));
                l_655 |= 0x50192CA7L;
                return p_67;
            }
            else
            { 
                union U2 l_666 = {3UL};
                const struct S1 *l_677 = &g_577;
                uint16_t l_682 = 0x08EFL;
                int32_t **l_696 = &l_120;
                int32_t ***l_695[6][5] = {{(void*)0,&l_696,&l_696,&l_696,&l_696},{&l_696,&l_696,&l_696,&l_696,&l_696},{&l_696,&l_696,&l_696,&l_696,(void*)0},{(void*)0,&l_696,&l_696,&l_696,(void*)0},{&l_696,&l_696,&l_696,(void*)0,&l_696},{&l_696,&l_696,(void*)0,&l_696,&l_696}};
                int i, j;
                if (((safe_sub_func_uint64_t_u_u(((g_602[3][1][0] = (safe_sub_func_uint8_t_u_u((safe_mod_func_int64_t_s_s((safe_sub_func_uint16_t_u_u((l_666 , ((l_666.f1 < ((0xDCL <= (((safe_sub_func_int16_t_s_s((safe_mod_func_int32_t_s_s((safe_mod_func_int16_t_s_s(((*l_634) >= p_67), (((g_32[0].f1 && (safe_unary_minus_func_int32_t_s(((&l_143 != (void*)0) ^ 0x0BD3EA1F8DD99D71LL)))) < p_67) , p_67))), 0xFC9EEA78L)), 65533UL)) && (*l_634)) , g_356[1][1][1])) == p_67)) < (*g_402))), 0x0A7FL)), g_577.f3)), p_67))) != p_67), g_126[2][1])) & 0x98ADEC3674EB0A62LL))
                { 
                    (*l_634) &= l_674;
                    (*g_118) &= ((*l_634) = p_67);
                    if (p_67)
                        break;
                }
                else
                { 
                    union U2 l_678[2][3] = {{{0xC77AE7CD003B4F9DLL},{0xC77AE7CD003B4F9DLL},{0xC77AE7CD003B4F9DLL}},{{7UL},{7UL},{7UL}}};
                    int32_t l_683[4];
                    uint8_t ** const l_684 = &l_264[2];
                    uint8_t ***l_685 = &l_263;
                    int i, j;
                    for (i = 0; i < 4; i++)
                        l_683[i] = (-7L);
                    l_683[2] &= (safe_add_func_int64_t_s_s(g_23[0][5][3], (((l_677 != &l_396[0][0][4]) <= (((l_678[1][1] , (((*l_634) ^= 0x79E0L) > (((safe_add_func_uint16_t_u_u(l_678[1][1].f2, p_67)) <= g_681) , p_67))) && p_67) , p_67)) , l_682)));
                    (*l_685) = ((*l_634) , l_684);
                    if (l_666.f3)
                        break;
                }
                (**l_696) = (((--(*l_432)) , (safe_sub_func_int64_t_s_s((safe_sub_func_int32_t_s_s(((*l_634) = 0x37DF5A6AL), ((((((*l_143) = (l_694 , &l_431[3])) != (l_697 = &l_431[5])) < (p_67 == (+((g_577.f4 = p_67) ^ (safe_add_func_uint8_t_u_u((((g_32[0] , (void*)0) != (**l_407)) & 1L), p_67)))))) == p_67) & (-6L)))), 0UL))) , (*l_120));
                for (g_102 = 23; (g_102 == 50); g_102 = safe_add_func_int32_t_s_s(g_102, 3))
                { 
                    uint8_t ***l_709 = &l_263;
                    int32_t l_710 = 0x6F736896L;
                    (*g_118) &= (((-1L) | (safe_sub_func_int64_t_s_s(((*l_120) , p_67), ((g_16.f1 , ((((safe_mul_func_uint16_t_u_u((safe_add_func_int16_t_s_s((0UL > (2L && (((*l_408) = l_709) != (void*)0))), (**l_696))), (*g_302))) , (*g_302)) ^ p_67) <= l_710)) != (*l_120))))) , (**l_696));
                    if (l_623.f2)
                        goto lbl_711;
                }
            }
            (*l_120) = (((g_577 , ((((l_714 ^ (g_61 ^ ((void*)0 != &g_126[3][1]))) >= ((((*l_634) = ((((***l_407) = ((void*)0 == l_715)) <= 0x43L) <= p_67)) >= p_67) < 0L)) , &l_396[0][0][4]) != (void*)0)) || g_577.f1) != p_67);
        }
        (*g_118) &= ((((void*)0 == l_408) | ((safe_add_func_uint64_t_u_u(((*l_120) || p_67), g_32[0].f4)) && (safe_lshift_func_int8_t_s_u(p_67, 7)))) > ((*l_722) = (1UL | (*l_120))));
    }
    else
    { 
        uint32_t l_725 = 0x4328EF3BL;
        const int64_t *l_738[1][6][6] = {{{(void*)0,(void*)0,&g_602[5][1][0],&g_602[2][1][0],(void*)0,(void*)0},{(void*)0,&g_602[2][1][0],&g_602[2][1][0],(void*)0,(void*)0,&g_602[5][1][0]},{(void*)0,(void*)0,&g_602[2][1][0],&g_602[2][1][0],(void*)0,(void*)0},{(void*)0,&g_602[2][1][0],&g_602[5][1][0],(void*)0,(void*)0,&g_602[5][1][0]},{(void*)0,(void*)0,&g_602[5][1][0],&g_602[2][1][0],(void*)0,(void*)0},{(void*)0,&g_602[2][1][0],&g_602[2][1][0],(void*)0,(void*)0,&g_602[5][1][0]}}};
        int32_t l_772 = (-3L);
        int32_t l_805 = 0xA34BD2FCL;
        int32_t l_806[3][3] = {{0xA2CABEB0L,0x6E8505CBL,0xA2CABEB0L},{0xA2CABEB0L,0x6E8505CBL,0xA2CABEB0L},{0xA2CABEB0L,0x6E8505CBL,0xA2CABEB0L}};
        int32_t l_817 = 0x683BA06BL;
        int8_t *l_844 = (void*)0;
        int64_t l_876 = 1L;
        uint32_t *l_901 = &l_810;
        int8_t *l_902 = &l_814[3];
        uint8_t ****l_914 = &l_407;
        struct S0 *l_915 = (void*)0;
        struct S0 **l_1006[6] = {&g_1005[2],&g_1005[2],&g_1005[2],&g_1005[2],&g_1005[2],&g_1005[2]};
        uint32_t l_1018 = 0x462315D0L;
        int i, j, k;
        (*g_118) |= ((*l_120) = (1UL != 0x37E42B32L));
        for (g_681 = 0; (g_681 != (-20)); g_681 = safe_sub_func_int32_t_s_s(g_681, 5))
        { 
            uint32_t *l_730[5][6] = {{&l_605[6],(void*)0,&l_605[6],(void*)0,&l_605[6],(void*)0},{&l_605[6],(void*)0,&l_605[6],(void*)0,&l_605[6],(void*)0},{&l_605[6],(void*)0,&l_605[6],(void*)0,&l_605[6],(void*)0},{&l_605[6],(void*)0,&l_605[6],(void*)0,&l_605[6],(void*)0},{&l_605[6],(void*)0,&l_605[6],(void*)0,&l_605[6],(void*)0}};
            uint64_t ***l_732 = (void*)0;
            uint64_t **l_734 = &g_402;
            uint64_t ***l_733 = &l_734;
            struct S1 l_737 = {3L,0x14L,{0xB8L,0xE030L,1L},18446744073709551611UL,0x6128F15DL,1L};
            const int64_t **l_739 = &l_738[0][2][4];
            int32_t ****l_771 = &l_143;
            int32_t l_807 = 0L;
            int32_t l_808 = 9L;
            int32_t l_813[6] = {0xBB131D03L,0xBF8BE1ABL,0xBB131D03L,0xBB131D03L,0xBF8BE1ABL,0xBB131D03L};
            int32_t l_819 = 0x1756019DL;
            union U2 l_825 = {0x5FB06AE5BE04F8E2LL};
            struct S0 *l_887 = &g_796.f2;
            int32_t l_891[5];
            int i, j;
            for (i = 0; i < 5; i++)
                l_891[i] = 0x4E5B4F23L;
            l_725 ^= (*g_118);
            (*l_120) = (safe_lshift_func_uint16_t_u_s((safe_add_func_int32_t_s_s((((l_731[1][1][0] = p_67) , ((*l_733) = (void*)0)) != l_487), l_725)), 9));
            if ((8UL ^ (safe_mul_func_uint8_t_u_u(((*l_120) == ((l_737 , ((*l_739) = l_738[0][2][4])) == &l_426)), ((safe_mul_func_uint8_t_u_u((((l_744 = g_742[5]) != (((((safe_mul_func_int16_t_s_s(8L, l_737.f2.f0)) != p_67) <= l_725) , p_67) , (void*)0)) | p_67), (-1L))) == g_16.f2)))))
            { 
                uint16_t *l_751 = &g_102;
                int32_t l_754 = 1L;
                int64_t *l_763[1][5][6] = {{{&l_148,&l_148,&l_148,&l_148,&l_148,&l_148},{&l_148,&l_148,&l_148,&l_148,&l_148,&l_148},{&l_148,&l_148,&l_148,&l_148,&l_148,&l_148},{&l_148,&l_148,&l_148,&l_148,&l_148,&l_148},{&l_148,&l_148,&l_148,&l_148,&l_148,&l_148}}};
                int64_t **l_762[2];
                uint64_t *l_773 = &l_321[1][0][1];
                int32_t l_774 = 0xFFAD9A6CL;
                uint64_t *l_775 = &l_461.f0;
                int32_t l_776 = (-1L);
                int32_t l_809[2][2][4] = {{{6L,6L,0xBFD91F2CL,(-7L)},{0x848B75FAL,0x2570DBE3L,0x848B75FAL,0xBFD91F2CL}},{{0x848B75FAL,0xBFD91F2CL,0xBFD91F2CL,0x848B75FAL},{6L,0xBFD91F2CL,(-7L),0xBFD91F2CL}}};
                uint64_t l_820 = 0x21A06B0C6A16F494LL;
                int32_t **l_839 = &l_120;
                uint32_t l_884 = 9UL;
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_762[i] = &l_763[0][1][1];
                if ((safe_div_func_uint8_t_u_u((l_754 = ((***l_407) = (safe_sub_func_uint16_t_u_u((--(*l_751)), l_725)))), ((safe_sub_func_uint32_t_u_u((((g_757 = &g_402) == (((~(((+(((safe_add_func_uint64_t_u_u(p_67, ((*l_739) != (g_764[0][1] = &g_602[1][0][0])))) == ((((*l_775) = (safe_mod_func_int16_t_s_s((((*l_773) = ((**l_487) &= (safe_sub_func_int16_t_s_s((((((safe_lshift_func_uint16_t_u_s(((l_772 = (p_67 , (l_771 != &l_143))) || p_67), 12)) == l_725) , 0x4608032FL) , g_402) != l_738[0][2][5]), p_67)))) < l_774), p_67))) & p_67) ^ l_774)) > 0x84383AA7L)) , l_776) && g_570[5])) || l_772) , (void*)0)) , 1UL), l_777[0])) , 1L))))
                { 
                    uint32_t l_798 = 18446744073709551606UL;
                    int32_t l_799 = (-5L);
                    int8_t *l_800 = &g_356[0][4][1];
                    int32_t *l_801 = &l_108[1];
                    int32_t *l_802 = (void*)0;
                    int32_t *l_803 = &g_23[6][0][1];
                    int32_t *l_804[7][1] = {{(void*)0},{&l_108[1]},{(void*)0},{&l_108[1]},{(void*)0},{&l_108[1]},{(void*)0}};
                    int16_t l_816 = (-10L);
                    int32_t l_818 = 0xE223716BL;
                    const uint32_t *l_827 = (void*)0;
                    const uint32_t **l_826 = &l_827;
                    int i, j;
                    (*g_118) &= (safe_mul_func_uint16_t_u_u(((g_577 , (safe_sub_func_uint64_t_u_u(((safe_lshift_func_uint16_t_u_u(g_126[4][1], (0xC9L > (((safe_rshift_func_int16_t_s_s((safe_add_func_int8_t_s_s(((*l_800) = (((*l_120) < ((safe_add_func_int8_t_s_s((safe_sub_func_int16_t_s_s(p_67, (safe_mod_func_int64_t_s_s(((l_799 = (safe_mul_func_int16_t_s_s((((((g_796 , (+p_67)) || p_67) && p_67) > 65535UL) , p_67), l_798))) < 0xBB6F4670L), 0xDEAE0141D1E01950LL)))), p_67)) != 0x8D1D730281EA53CDLL)) != g_506.f2)), (-1L))), l_798)) > (*g_402)) != 0x89L)))) >= 9UL), l_754))) ^ p_67), p_67));
                    --l_810;
                    --l_820;
                    l_801 = &l_774;
                    (*l_120) = (((safe_add_func_int64_t_s_s((l_820 & (((*l_800) = (((l_825 , 0x53940E76L) , ((((&l_725 == ((*l_826) = l_730[3][5])) || (safe_mod_func_uint32_t_u_u(((((*l_803) & ((safe_mul_func_int16_t_s_s(l_774, g_506.f2)) || p_67)) < g_796.f3) | p_67), p_67))) || (*l_120)) == 0xE489L)) ^ p_67)) || (*l_120))), (-1L))) ^ 0xEA08L) , 0x87F0EA76L);
                }
                else
                { 
                    int32_t * const l_842 = &g_843;
                    int32_t * const *l_841 = &l_842;
                    int32_t * const **l_840 = &l_841;
                    int8_t *l_845 = &g_356[0][0][2];
                    const int32_t ****l_849 = &l_846;
                    const int32_t ***l_851 = &l_847;
                    const int32_t ****l_850 = &l_851;
                    int32_t *l_852 = (void*)0;
                    int32_t *l_853 = &l_754;
                    int32_t *l_854 = (void*)0;
                    int32_t *l_855 = &g_23[6][5][2];
                    int32_t *l_857 = &l_754;
                    int32_t *l_858 = &g_23[2][1][2];
                    int32_t *l_859 = &l_772;
                    int32_t *l_860 = &l_199;
                    int32_t *l_861 = &g_23[0][5][3];
                    int32_t *l_862 = &l_199;
                    int32_t *l_863 = &l_108[1];
                    int32_t *l_864 = &l_808;
                    int32_t *l_865 = &g_107;
                    int32_t *l_866 = &g_23[0][4][4];
                    int32_t *l_867 = &l_819;
                    int32_t *l_868 = &g_107;
                    int32_t *l_869 = &l_199;
                    int32_t *l_870 = &l_806[1][0];
                    int32_t *l_871 = (void*)0;
                    int32_t *l_872 = &l_806[1][1];
                    int32_t *l_873 = (void*)0;
                    int32_t *l_874 = &l_774;
                    int32_t *l_875 = &g_23[0][5][3];
                    int32_t *l_877 = &l_199;
                    int32_t *l_878 = (void*)0;
                    int32_t *l_879 = &l_807;
                    int32_t *l_880 = &l_813[4];
                    int32_t *l_881 = &l_819;
                    int32_t *l_882 = &l_774;
                    int32_t *l_883[6] = {&l_108[1],&l_813[0],&l_813[0],&l_108[1],&l_813[0],&l_813[0]};
                    int i;
                    (*l_120) = ((*l_842) = ((g_32[0] , (safe_mod_func_int64_t_s_s((((((p_67 && (safe_lshift_func_uint16_t_u_s((safe_add_func_uint32_t_u_u((~(l_839 != ((*l_840) = (**l_771)))), p_67)), p_67))) , (l_844 = l_844)) != l_845) || (*g_189)) == l_805), 0x2EDECFD74C0F23B7LL))) | 0x21L));
                    (*l_850) = ((*l_849) = l_846);
                    if (p_67)
                        break;
                    l_884--;
                }
                if (l_806[0][2])
                    break;
            }
            else
            { 
                struct S0 *l_888[6] = {&g_889,&l_737.f2,&l_737.f2,&g_889,&l_737.f2,&l_737.f2};
                int32_t *l_890[4][7][4] = {{{(void*)0,&l_806[0][1],&l_108[0],&g_843},{&l_806[0][1],&l_108[2],&l_813[4],&l_808},{&l_813[4],&l_819,&g_843,&l_813[4]},{&l_813[4],(void*)0,&l_813[4],&l_806[1][1]},{&l_806[0][1],&l_813[4],&l_108[0],&l_813[1]},{(void*)0,&l_813[0],&g_23[0][5][3],&l_813[4]},{&l_808,&l_806[1][1],&l_806[0][1],&l_806[1][1]}},{{&l_813[4],&g_843,&l_806[1][1],&l_806[1][1]},{&l_819,&l_819,&l_806[1][2],(void*)0},{&l_108[0],&l_807,&l_806[0][1],&g_843},{&l_108[1],&l_805,&l_108[0],(void*)0},{(void*)0,&l_805,&l_108[0],&l_806[1][1]},{&l_805,&l_819,&g_23[0][5][3],(void*)0},{&g_843,&l_813[1],&l_806[1][0],&g_843}},{{&g_681,&l_806[1][1],(void*)0,&l_807},{&l_805,&g_843,&l_108[1],&l_806[0][1]},{&l_108[0],&g_681,&l_108[0],&l_772},{&l_813[4],&g_681,&l_813[0],&l_807},{&l_808,&l_806[1][2],&g_843,&g_681},{&l_806[1][0],&l_813[1],&g_843,&l_108[0]},{&l_808,&l_108[0],&l_813[0],&l_806[1][1]}},{{&l_813[4],(void*)0,&l_108[0],&l_805},{&l_108[0],&l_805,&l_108[1],&l_806[1][2]},{&l_805,&l_108[0],(void*)0,(void*)0},{&g_681,&l_806[1][0],&l_806[1][0],&g_681},{&g_843,&l_806[1][1],&g_23[0][5][3],&g_681},{&l_805,&g_681,&l_108[0],&l_806[0][1]},{(void*)0,&l_805,&l_108[0],&l_806[0][1]}}};
                uint8_t l_892 = 9UL;
                int i, j, k;
                l_888[3] = l_887;
                ++l_892;
                return l_725;
            }
        }
        l_806[0][0] = (l_806[0][2] ^ ((((*l_120) = ((*g_118) = (((*l_902) ^= ((safe_mod_func_int32_t_s_s((***l_846), ((*l_901) = (safe_rshift_func_int16_t_s_u((***l_846), 10))))) >= ((void*)0 == &g_757))) < (l_817 |= ((((safe_mul_func_uint8_t_u_u(((((+(-1L)) , l_906) == (void*)0) , (*l_120)), l_772)) <= 0x8EL) || 0xBB9774A6E6997851LL) & p_67))))) || g_107) > p_67));
        for (l_817 = 0; (l_817 > 9); l_817 = safe_add_func_int16_t_s_s(l_817, 3))
        { 
            int32_t *l_910[2][1];
            struct S0 **l_916 = &l_915;
            union U2 l_960[2] = {{0xA60205AB8D24D847LL},{0xA60205AB8D24D847LL}};
            const int32_t l_969 = 0x1A72EC85L;
            uint64_t *l_1016 = &l_321[1][0][1];
            uint32_t l_1017 = 0x3FB33FFBL;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 1; j++)
                    l_910[i][j] = &g_681;
            }
            (**l_846) = l_910[1][0];
            if (g_911[0][0])
                continue;
            for (l_200 = (-23); (l_200 > 20); ++l_200)
            { 
                for (l_714 = 0; (l_714 <= 2); l_714 += 1)
                { 
                    int i, j;
                    (*l_847) = &l_806[l_714][l_714];
                    return l_806[l_714][l_714];
                }
            }
            (*l_916) = (((void*)0 == l_914) , l_915);
            for (l_815 = 6; (l_815 >= 0); l_815 -= 1)
            { 
                uint64_t ***l_921 = &g_757;
                uint64_t * const **l_922 = (void*)0;
                int32_t l_936[1][5][5] = {{{8L,1L,1L,8L,8L},{(-6L),1L,(-6L),1L,(-6L)},{8L,8L,1L,1L,8L},{0xB99B8E16L,1L,0xB99B8E16L,1L,0xB99B8E16L},{8L,1L,1L,8L,8L}}};
                uint16_t *l_965 = (void*)0;
                uint16_t *l_966 = &l_461.f3;
                int64_t *l_976 = &l_426;
                int32_t l_1019 = 1L;
                struct S0 l_1020 = {9UL,0UL,1L};
                uint8_t *l_1029 = &l_714;
                int i, j, k;
            }
        }
    }
    (*l_1057) = ((*g_118) = (safe_sub_func_uint64_t_u_u(p_67, ((+(safe_mul_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(((safe_sub_func_int32_t_s_s(((*l_120) = ((&g_630 == &l_1009[1][5][1]) || (safe_rshift_func_int16_t_s_u(((g_1056 &= (((safe_sub_func_int16_t_s_s(((((**l_744)--) , ((l_396[0][0][4].f2 , p_67) >= (((g_506 , ((safe_add_func_int64_t_s_s((((***l_407) = ((((*l_1052) = &l_396[2][0][4]) != (void*)0) | p_67)) != p_67), (-9L))) , p_67)) , 2L) >= 0x08L))) <= (*g_302)), p_67)) | p_67) || (*l_120))) == 0L), g_102)))), 4294967295UL)) , p_67), g_17)), g_32[0].f2.f1))) < 0xD74BFDDEF44C8903LL))));
    (*l_1057) = (*g_118);
    return p_67;
}



static uint32_t  func_77(uint32_t  p_78, struct S0  p_79, int8_t  p_80, uint16_t  p_81)
{ 
    int32_t *l_85 = &g_23[0][5][3];
    int32_t **l_86 = &l_85;
    (*l_86) = l_85;
    (*l_86) = (*l_86);
    return p_78;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_16.f1, "g_16.f1", print_hash_value);
    transparent_crc(g_16.f2, "g_16.f2", print_hash_value);
    transparent_crc(g_16.f3, "g_16.f3", print_hash_value);
    transparent_crc(g_17, "g_17", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_23[i][j][k], "g_23[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_32[i].f0, "g_32[i].f0", print_hash_value);
        transparent_crc(g_32[i].f1, "g_32[i].f1", print_hash_value);
        transparent_crc(g_32[i].f2.f0, "g_32[i].f2.f0", print_hash_value);
        transparent_crc(g_32[i].f2.f1, "g_32[i].f2.f1", print_hash_value);
        transparent_crc(g_32[i].f2.f2, "g_32[i].f2.f2", print_hash_value);
        transparent_crc(g_32[i].f3, "g_32[i].f3", print_hash_value);
        transparent_crc(g_32[i].f4, "g_32[i].f4", print_hash_value);
        transparent_crc(g_32[i].f5, "g_32[i].f5", print_hash_value);

    }
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_107, "g_107", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_126[i][j], "g_126[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_144, "g_144", print_hash_value);
    transparent_crc(g_217, "g_217", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_356[i][j][k], "g_356[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_506.f0, "g_506.f0", print_hash_value);
    transparent_crc(g_506.f1, "g_506.f1", print_hash_value);
    transparent_crc(g_506.f2, "g_506.f2", print_hash_value);
    transparent_crc(g_506.f3, "g_506.f3", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_570[i], "g_570[i]", print_hash_value);

    }
    transparent_crc(g_577.f0, "g_577.f0", print_hash_value);
    transparent_crc(g_577.f1, "g_577.f1", print_hash_value);
    transparent_crc(g_577.f2.f0, "g_577.f2.f0", print_hash_value);
    transparent_crc(g_577.f2.f1, "g_577.f2.f1", print_hash_value);
    transparent_crc(g_577.f2.f2, "g_577.f2.f2", print_hash_value);
    transparent_crc(g_577.f3, "g_577.f3", print_hash_value);
    transparent_crc(g_577.f4, "g_577.f4", print_hash_value);
    transparent_crc(g_577.f5, "g_577.f5", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_602[i][j][k], "g_602[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_681, "g_681", print_hash_value);
    transparent_crc(g_796.f0, "g_796.f0", print_hash_value);
    transparent_crc(g_796.f1, "g_796.f1", print_hash_value);
    transparent_crc(g_796.f2.f0, "g_796.f2.f0", print_hash_value);
    transparent_crc(g_796.f2.f1, "g_796.f2.f1", print_hash_value);
    transparent_crc(g_796.f2.f2, "g_796.f2.f2", print_hash_value);
    transparent_crc(g_796.f3, "g_796.f3", print_hash_value);
    transparent_crc(g_796.f4, "g_796.f4", print_hash_value);
    transparent_crc(g_796.f5, "g_796.f5", print_hash_value);
    transparent_crc(g_843, "g_843", print_hash_value);
    for (i = 0; i < 7; i++)
    {
        transparent_crc(g_856[i], "g_856[i]", print_hash_value);

    }
    transparent_crc(g_889.f0, "g_889.f0", print_hash_value);
    transparent_crc(g_889.f1, "g_889.f1", print_hash_value);
    transparent_crc(g_889.f2, "g_889.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_911[i][j], "g_911[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_925, "g_925", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_926[i], "g_926[i]", print_hash_value);

    }
    transparent_crc(g_1030, "g_1030", print_hash_value);
    transparent_crc(g_1056, "g_1056", print_hash_value);
    transparent_crc(g_1087, "g_1087", print_hash_value);
    transparent_crc(g_1133, "g_1133", print_hash_value);
    transparent_crc(g_1243, "g_1243", print_hash_value);
    transparent_crc(g_1335.f0, "g_1335.f0", print_hash_value);
    transparent_crc(g_1335.f1, "g_1335.f1", print_hash_value);
    transparent_crc(g_1335.f2, "g_1335.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_1382[i][j][k], "g_1382[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1531, "g_1531", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_1638[i].f0, "g_1638[i].f0", print_hash_value);
        transparent_crc(g_1638[i].f1, "g_1638[i].f1", print_hash_value);
        transparent_crc(g_1638[i].f2.f0, "g_1638[i].f2.f0", print_hash_value);
        transparent_crc(g_1638[i].f2.f1, "g_1638[i].f2.f1", print_hash_value);
        transparent_crc(g_1638[i].f2.f2, "g_1638[i].f2.f2", print_hash_value);
        transparent_crc(g_1638[i].f3, "g_1638[i].f3", print_hash_value);
        transparent_crc(g_1638[i].f4, "g_1638[i].f4", print_hash_value);
        transparent_crc(g_1638[i].f5, "g_1638[i].f5", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
