// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_fe12e23c.c --- cctest case csmith_fe12e23c (csmith seed 4262650428)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2216d5aa */
/* @exp_ticks 0xa1d */
/* @sim_err 11.09 */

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

// Options:   -s 4262650428 -o /tmp/csmith_gen_41jkyvqz/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int64_t  f0;
   int8_t  f1;
   const uint16_t  f2;
};
#pragma pack(pop)

union U1 {
   int32_t  f0;
};

union U2 {
   uint16_t  f0;
};

union U3 {
   struct S0  f0;
};


static uint32_t g_2 = 0x84B81147L;
static int32_t g_7 = 3L;
static int32_t g_10 = 1L;
static uint8_t g_25 = 249UL;
static union U2 g_34[4] = {{65535UL},{65535UL},{65535UL},{65535UL}};
static union U3 g_41 = {{0x9116971DB9567464LL,-4L,0xE785L}};
static uint32_t g_53 = 0x5B7518DBL;
static int64_t g_70 = 0x610AA4AECA2A4289LL;
static uint32_t g_76 = 4UL;
static uint64_t g_81 = 2UL;
static uint16_t g_87 = 9UL;
static int32_t g_117 = 0x86934388L;
static uint32_t g_120[1][1] = {{1UL}};
static union U1 g_123 = {1L};
static int32_t g_156 = 8L;
static int16_t g_233 = 0x6723L;
static int16_t g_266 = 1L;
static uint16_t g_267[1] = {65526UL};
static uint8_t g_272 = 0xF1L;



static const uint64_t  func_1(void);
static int32_t  func_13(uint32_t  p_14, uint64_t  p_15);
static uint16_t  func_19(uint32_t  p_20, union U1  p_21);
static uint8_t  func_29(struct S0  p_30, int32_t  p_31, union U2  p_32);




static const uint64_t  func_1(void)
{ 
    const uint32_t l_281 = 8UL;
    g_2--;
    for (g_2 = 0; (g_2 > 31); g_2 = safe_add_func_int16_t_s_s(g_2, 3))
    { 
        int32_t l_16 = 7L;
        for (g_7 = (-11); (g_7 >= (-26)); g_7 = safe_sub_func_uint32_t_u_u(g_7, 4))
        { 
            int64_t l_278 = 1L;
            for (g_10 = 0; (g_10 != 20); g_10 = safe_add_func_int8_t_s_s(g_10, 2))
            { 
                int64_t l_277 = (-1L);
                l_278 = (l_277 &= (g_10 | func_13(g_2, l_16)));
                g_123.f0 = (g_156 = l_277);
            }
        }
        for (g_81 = (-30); (g_81 < 52); g_81 = safe_add_func_uint8_t_u_u(g_81, 1))
        { 
            return l_281;
        }
    }
    return l_281;
}



static int32_t  func_13(uint32_t  p_14, uint64_t  p_15)
{ 
    union U1 l_17[2] = {{0xE6AA1654L},{0xE6AA1654L}};
    int32_t l_24 = 2L;
    struct S0 l_33 = {0x169FF4CAA5D732ADLL,0L,0x7F4AL};
    uint8_t l_276 = 0x70L;
    int i;
    for (p_15 = 0; (p_15 <= 1); p_15 += 1)
    { 
        int8_t l_217 = (-8L);
        if (g_2)
            break;
        for (p_14 = 0; (p_14 <= 1); p_14 += 1)
        { 
            int i;
            if ((g_272 ^= ((!func_19((safe_sub_func_uint32_t_u_u((g_25 &= (l_24 = 9UL)), (safe_unary_minus_func_uint32_t_u((safe_mod_func_int8_t_s_s(((func_29((p_14 , l_33), p_15, g_34[2]) , l_217) == p_15), p_14)))))), l_17[p_14])) < g_2)))
            { 
                int32_t l_275[3][2] = {{(-10L),(-10L)},{(-10L),(-10L)},{(-10L),(-10L)}};
                int i, j;
                l_275[0][0] = (safe_div_func_uint8_t_u_u(l_17[p_14].f0, 0xE3L));
            }
            else
            { 
                return l_17[p_14].f0;
            }
            l_276 = g_272;
        }
        for (g_123.f0 = 0; (g_123.f0 <= 1); g_123.f0 += 1)
        { 
            g_156 ^= (-1L);
            for (g_117 = 0; (g_117 <= 1); g_117 += 1)
            { 
                if (g_81)
                    break;
            }
        }
    }
    return p_15;
}



static uint16_t  func_19(uint32_t  p_20, union U1  p_21)
{ 
    int8_t l_218 = 0xC0L;
    uint64_t l_227 = 0xD4884F0278575912LL;
    int32_t l_232 = 0L;
    int32_t l_238 = 1L;
    union U2 l_270 = {0x4341L};
    if (l_218)
    { 
        const uint8_t l_226 = 0x3DL;
        int32_t l_264 = 0xE402FC24L;
        if ((p_21.f0 , ((safe_sub_func_uint64_t_u_u((safe_mod_func_uint32_t_u_u(0UL, p_21.f0)), ((((safe_mod_func_int32_t_s_s(0L, 0x4EAFE298L)) && 0x4EA1F2CDD5523DC5LL) && (-3L)) < g_81))) | 0x89C97DBFF9D0CA95LL)))
        { 
            int32_t l_231 = 0x0FD7FB89L;
            uint8_t l_236 = 0UL;
            for (p_21.f0 = 0; (p_21.f0 <= 3); p_21.f0 += 1)
            { 
                uint32_t l_237[2][5][3] = {{{18446744073709551615UL,18446744073709551615UL,0xF14B02CDL},{4UL,0UL,4UL},{18446744073709551615UL,0xF14B02CDL,0xF14B02CDL},{2UL,0UL,2UL},{18446744073709551615UL,18446744073709551615UL,0xF14B02CDL}},{{4UL,0UL,4UL},{18446744073709551615UL,0xF14B02CDL,0xF14B02CDL},{2UL,0UL,2UL},{18446744073709551615UL,18446744073709551615UL,0xF14B02CDL},{4UL,0UL,4UL}}};
                int i, j, k;
                g_156 = (g_70 ^ (g_233 &= ((!l_226) < (l_227 , (((l_232 = ((~((safe_div_func_uint8_t_u_u((65531UL & p_20), l_231)) > g_41.f0.f1)) > g_34[2].f0)) > l_226) && l_218)))));
                l_238 = (safe_mul_func_int16_t_s_s((l_232 = ((p_21.f0 != 0x21L) >= (0xECL < (l_236 <= 0x2B38FC1FC836E93BLL)))), l_237[1][0][2]));
                g_156 = (l_231 |= l_236);
            }
        }
        else
        { 
            int64_t l_244 = (-2L);
            uint64_t l_248 = 0x50D722C878C84C85LL;
            const int16_t l_265 = 0xC0C3L;
            g_156 = (((safe_rshift_func_uint8_t_u_u((!(2L & (safe_mul_func_int16_t_s_s((((((l_232 >= ((((g_120[0][0] , 0x922D4D56L) , l_244) , g_233) || l_226)) , l_232) , p_20) <= l_244) | 0xB63EL), 65533UL)))), 3)) && 1L) & 4UL);
            p_21.f0 = (safe_rshift_func_int16_t_s_s((!l_248), (((safe_unary_minus_func_int32_t_s((safe_mul_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(((((((safe_lshift_func_int8_t_s_u((safe_rshift_func_int16_t_s_u(((safe_lshift_func_int8_t_s_s((safe_rshift_func_uint8_t_u_u(((((safe_mod_func_int16_t_s_s((l_264 = ((l_238 |= 0L) , (g_34[2].f0 && 0x7ADDD033L))), l_227)) > g_34[2].f0) <= 0x1E7D8B5BL) == 1UL), g_41.f0.f0)), l_248)) == 5L), p_21.f0)), 2)) > g_117) ^ l_265) , g_2) | l_232) > l_248), g_120[0][0])), g_233)))) , 0xF14DL) || 7UL)));
        }
        ++g_267[0];
    }
    else
    { 
        uint32_t l_271[2];
        int i;
        for (i = 0; i < 2; i++)
            l_271[i] = 18446744073709551615UL;
        g_123.f0 ^= (l_270 , (l_271[1] = p_21.f0));
        p_21.f0 &= 0xFA387751L;
    }
    return g_70;
}



static uint8_t  func_29(struct S0  p_30, int32_t  p_31, union U2  p_32)
{ 
    const int32_t l_54 = 0x910C3349L;
    uint32_t l_93 = 18446744073709551614UL;
    int32_t l_109 = 0xAF8E1F03L;
    union U1 l_127 = {0xAF453539L};
    uint8_t l_216 = 0xEAL;
    for (p_32.f0 = 0; (p_32.f0 <= 3); p_32.f0 += 1)
    { 
        int8_t l_42 = 0xD5L;
        int32_t l_43[5];
        int32_t l_66 = 0x385637EAL;
        const int64_t l_108 = (-1L);
        int32_t l_118 = 0xEF9F6776L;
        int32_t l_119 = 0xAE57A5C4L;
        union U3 l_126 = {{-1L,1L,0x25C6L}};
        uint32_t l_158 = 18446744073709551615UL;
        uint16_t l_165 = 65528UL;
        int i;
        for (i = 0; i < 5; i++)
            l_43[i] = (-1L);
        if ((safe_mul_func_int16_t_s_s(g_7, (l_43[1] ^= (safe_mul_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u(0x1B14898D08F49235LL, ((g_41 , (l_42 , g_41.f0.f0)) & g_34[2].f0))), 0x56L))))))
        { 
            int32_t l_52 = 0L;
            union U1 l_86 = {1L};
            if ((safe_mod_func_int16_t_s_s(0xBD1AL, (safe_mod_func_int16_t_s_s((safe_sub_func_int64_t_s_s(((p_30.f0 == (safe_mul_func_int16_t_s_s((g_53 = (l_52 |= l_42)), ((p_30.f1 || 0xAABDL) != p_30.f2)))) && l_54), g_10)), g_10)))))
            { 
                int64_t l_61 = 1L;
                int32_t l_69 = 0L;
                int32_t l_74 = 0xDB650F83L;
                int32_t l_75 = 0L;
                g_70 = ((safe_unary_minus_func_uint16_t_u((l_69 &= (+((safe_div_func_int64_t_s_s((safe_mul_func_int8_t_s_s((l_61 && (safe_rshift_func_uint8_t_u_s((safe_div_func_uint32_t_u_u(((l_66 > 4294967291UL) <= ((((((safe_mul_func_int16_t_s_s((g_53 != g_34[2].f0), g_41.f0.f1)) != g_53) & 0x2DL) > g_41.f0.f2) == 1L) < 65535UL)), l_52)), 7))), l_54)), (-1L))) && p_31))))) < 251UL);
                g_87 = (safe_rshift_func_int16_t_s_u(((((+(l_69 | (((g_76--) > ((safe_mul_func_int16_t_s_s((l_54 , g_81), (safe_rshift_func_int16_t_s_s((((safe_div_func_uint32_t_u_u((l_86 , 4294967288UL), p_30.f0)) , l_66) || 0xCFEF66F2L), 12)))) < p_31)) ^ 0x7C03C79A39DA5D7ALL))) & l_42) | l_54) != g_41.f0.f0), 7));
            }
            else
            { 
                p_31 = (-1L);
                p_31 = (safe_add_func_uint8_t_u_u((~(safe_mod_func_uint16_t_u_u((0x93L || l_43[1]), (l_93 ^ ((((safe_lshift_func_int8_t_s_u(((0x42402BB9L < p_31) ^ 0xA81BL), 2)) != l_52) != g_87) & 0x2786FE95L))))), p_30.f0));
                l_109 |= (safe_lshift_func_uint8_t_u_u(((safe_lshift_func_uint16_t_u_u(((safe_rshift_func_uint8_t_u_u(((safe_div_func_int64_t_s_s(0xB65F0DE344E30A6DLL, g_7)) , l_54), 2)) <= (safe_sub_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(l_86.f0, g_76)), g_70))), 3)) == l_108), g_10));
            }
            for (l_86.f0 = 0; (l_86.f0 <= 4); l_86.f0 += 1)
            { 
                int64_t l_116 = 0x43F150FDF9F9D4FCLL;
                int i;
                l_119 = (((l_118 ^= ((safe_div_func_int32_t_s_s((safe_mod_func_int32_t_s_s((l_43[p_32.f0] = l_116), 0x3003AF45L)), (((l_54 >= (g_81 <= g_117)) >= p_30.f2) ^ l_116))) > p_30.f0)) == l_116) <= 0L);
                if (g_41.f0.f1)
                    continue;
                g_120[0][0] &= p_30.f0;
            }
            l_43[1] &= (safe_sub_func_uint8_t_u_u(g_2, (l_86.f0 = ((g_123 , (((((((--g_81) <= p_30.f2) ^ ((l_126 , g_76) && l_66)) && p_30.f2) || 0x0D965893L) <= g_10) < p_32.f0)) , p_32.f0))));
        }
        else
        { 
            uint16_t l_145[5][1][1];
            int32_t l_157 = 0xBBA40B5AL;
            int i, j, k;
            for (i = 0; i < 5; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_145[i][j][k] = 0x4590L;
                }
            }
            l_43[1] = (l_127 , (safe_sub_func_int8_t_s_s((g_76 | (0xEC439117L && (g_41.f0.f2 , 0x4BBF6D4BL))), g_41.f0.f0)));
            for (g_53 = 0; (g_53 <= 3); g_53 += 1)
            { 
                int32_t l_143 = 0x342B15ACL;
                int32_t l_144 = 6L;
                int32_t l_159 = 1L;
                int32_t l_160 = 0x4D8F4AAFL;
                g_123.f0 ^= p_30.f2;
                l_160 = ((((0xC77BL <= ((((l_159 = ((((g_81 = (~(safe_lshift_func_int8_t_s_s((safe_sub_func_uint32_t_u_u((((safe_add_func_uint8_t_u_u((((safe_add_func_uint16_t_u_u((g_34[2].f0 = (safe_div_func_uint16_t_u_u((p_30.f0 | ((l_144 = (safe_add_func_uint32_t_u_u((g_156 &= ((l_145[3][0][0]--) > (safe_mul_func_int8_t_s_s((1UL || (((safe_div_func_uint64_t_u_u(((safe_add_func_uint32_t_u_u(((((safe_mul_func_int16_t_s_s((g_76 > 0L), p_32.f0)) < g_117) > l_126.f0.f0) == g_123.f0), 0x58E79FDCL)) | 9L), (-1L))) >= p_30.f2) || 1L)), g_41.f0.f2)))), l_108))) < 0xF0FE1AEB3B6C1D07LL)), p_31))), g_41.f0.f0)) != l_157) || l_158), p_30.f2)) || g_123.f0) && g_70), g_10)), g_81)))) <= l_143) & 1L) || l_127.f0)) , l_126.f0.f2) ^ 0x5604L) , g_7)) == g_41.f0.f0) <= 1L) ^ 1UL);
            }
            for (g_76 = 0; (g_76 <= 3); g_76 += 1)
            { 
                uint32_t l_166 = 0xC617F606L;
                l_166 = (((l_127.f0 |= l_93) && (l_157 = (-7L))) != ((((safe_div_func_int8_t_s_s((safe_mod_func_uint16_t_u_u(((l_165 == (p_30.f1 = 2L)) ^ 4294967295UL), p_32.f0)), p_32.f0)) == p_31) & 0x7468A156A7B95841LL) , 0xBA12D9ECA6FCDD68LL));
                p_31 ^= ((safe_add_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((safe_mod_func_int8_t_s_s((safe_add_func_int64_t_s_s((p_30.f1 <= ((p_30.f2 != 0xDAL) | g_10)), g_53)), l_43[3])), 1)), l_166)) >= 0UL);
            }
        }
        for (g_53 = 0; (g_53 <= 3); g_53 += 1)
        { 
            const uint8_t l_188 = 246UL;
            int32_t l_190 = 0L;
            for (l_119 = 4; (l_119 >= 0); l_119 -= 1)
            { 
                int32_t l_189[2][2] = {{0x3E6EA00FL,0x3E6EA00FL},{0x3E6EA00FL,0x3E6EA00FL}};
                int i, j;
                l_190 = (safe_mul_func_uint16_t_u_u((l_189[1][1] = (safe_div_func_uint64_t_u_u((((safe_add_func_uint32_t_u_u(0x81C2D92CL, (-8L))) <= ((+(safe_div_func_uint16_t_u_u((l_43[p_32.f0] = (((g_70 = (((safe_lshift_func_uint16_t_u_s(l_43[p_32.f0], (((g_34[g_53] , 0x4805D29AL) , 65526UL) && 65535UL))) , 0x0BCC4B374F05488ELL) < l_188)) | g_41.f0.f2) , g_41.f0.f2)), p_32.f0))) < p_32.f0)) && 0xFCE81A1EL), p_30.f2))), p_30.f2));
                l_190 = l_108;
            }
        }
    }
    if ((safe_lshift_func_uint8_t_u_s(p_30.f1, 3)))
    { 
        uint64_t l_213 = 0x9A96C7A1140AC0B4LL;
        int32_t l_214 = 0xE475CC96L;
        int32_t l_215 = 0x5A790BE2L;
        g_156 = (safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_u((safe_div_func_uint64_t_u_u(((safe_add_func_uint64_t_u_u((l_215 |= (safe_div_func_uint8_t_u_u((l_214 |= (safe_mod_func_int64_t_s_s((safe_rshift_func_int16_t_s_u(((((safe_mul_func_int8_t_s_s((safe_add_func_int64_t_s_s(g_76, (((safe_rshift_func_int16_t_s_s(p_30.f2, 12)) , 4294967295UL) >= (0L >= p_32.f0)))), 0x9FL)) , p_30.f2) < p_30.f1) && 0xF2L), 4)), l_213))), 0x60L))), 0L)) > g_41.f0.f1), p_30.f2)), l_109)), p_31));
    }
    else
    { 
        return g_120[0][0];
    }
    return l_216;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_25, "g_25", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_34[i].f0, "g_34[i].f0", print_hash_value);

    }
    transparent_crc(g_41.f0.f0, "g_41.f0.f0", print_hash_value);
    transparent_crc(g_41.f0.f1, "g_41.f0.f1", print_hash_value);
    transparent_crc(g_41.f0.f2, "g_41.f0.f2", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    transparent_crc(g_81, "g_81", print_hash_value);
    transparent_crc(g_87, "g_87", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_120[i][j], "g_120[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_123.f0, "g_123.f0", print_hash_value);
    transparent_crc(g_156, "g_156", print_hash_value);
    transparent_crc(g_233, "g_233", print_hash_value);
    transparent_crc(g_266, "g_266", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_267[i], "g_267[i]", print_hash_value);

    }
    transparent_crc(g_272, "g_272", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
