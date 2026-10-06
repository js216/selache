// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_75d6c9be.c --- cctest case csmith_75d6c9be (csmith seed 1977010622)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe57551da */
/* @exp_ticks 0xa4c */
/* @sim_err 11.01 */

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

// Options:   -s 1977010622 -o /tmp/csmith_gen_lofjambt/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int8_t  f0;
   const int8_t  f1;
   int32_t  f2;
   uint32_t  f3;
   int64_t  f4;
   int8_t  f5;
};
#pragma pack(pop)

union U1 {
   uint32_t  f0;
};


static int32_t g_4 = 0x009CE456L;
static int16_t g_42 = 0x2F0CL;
static union U1 g_44 = {1UL};
static int16_t g_52 = (-8L);
static int32_t g_70 = 0xC30C3E41L;
static int32_t g_102 = 0L;
static int64_t g_103 = 0x3368A3BAB64809F7LL;
static uint32_t g_104 = 0x83262CCAL;
static uint64_t g_146 = 0x4BDE658E48FED42CLL;
static int16_t g_165[5] = {(-5L),(-5L),(-5L),(-5L),(-5L)};
static uint32_t g_169 = 1UL;
static int64_t g_189 = 0x68365652690A631ALL;
static uint16_t g_190 = 0x948EL;
static const struct S0 g_193 = {0x21L,1L,0xB7F54350L,1UL,0x8AC2E3D4A9B1A085LL,-1L};



static const struct S0  func_1(void);
static uint8_t  func_6(uint8_t  p_7, const uint16_t  p_8, int32_t  p_9, uint16_t  p_10);
static uint16_t  func_22(uint64_t  p_23, int32_t  p_24, int32_t  p_25, struct S0  p_26, uint32_t  p_27);
static int16_t  func_30(int16_t  p_31, int64_t  p_32, int32_t  p_33);




static const struct S0  func_1(void)
{ 
    int64_t l_5 = 0L;
    int64_t l_13[2][1][3] = {{{0x8BC07C2076ACB8F2LL,8L,8L}},{{0x8BC07C2076ACB8F2LL,8L,8L}}};
    int32_t l_184 = (-10L);
    int32_t l_187[4][2] = {{0L,0L},{0L,0L},{0L,0L},{0L,0L}};
    int32_t l_188 = 8L;
    int i, j, k;
    l_184 = (safe_mul_func_int16_t_s_s(((g_4 || l_5) && (func_6((0x747BB7AB61B583DCLL ^ (safe_div_func_int16_t_s_s(0L, g_4))), g_4, l_13[0][0][2], g_4) <= g_103)), g_165[2]));
    g_102 ^= (safe_rshift_func_int16_t_s_u(l_184, 3));
    --g_190;
    return g_193;
}



static uint8_t  func_6(uint8_t  p_7, const uint16_t  p_8, int32_t  p_9, uint16_t  p_10)
{ 
    int16_t l_17 = 0xD644L;
    struct S0 l_43 = {0x9FL,0x9BL,0x2D9B6EF5L,18446744073709551615UL,0x5571BE33BD0D8167LL,0x60L};
    int32_t l_164 = 0xB3B56967L;
    int32_t l_168 = 0L;
    for (g_4 = (-15); (g_4 < (-18)); g_4--)
    { 
        int8_t l_16 = 0x99L;
        int32_t l_152 = 0L;
        int32_t l_166 = 0x3B14546EL;
        int32_t l_167 = 0L;
        union U1 l_176 = {0xC3FA5341L};
        if (((4294967295UL == (l_17 = (g_4 != ((l_16 && ((8UL > l_16) > 0x3AE4C7BAL)) | 1UL)))) , g_4))
        { 
            const uint64_t l_34 = 0x8A57461D0EE3B00BLL;
            union U1 l_153[1][5][5] = {{{{0x0CC12B9BL},{0x0CC12B9BL},{0xDA806100L},{0UL},{0xDA806100L}},{{0x0CC12B9BL},{0x0CC12B9BL},{0xDA806100L},{0UL},{0xDA806100L}},{{0x0CC12B9BL},{0x0CC12B9BL},{0xDA806100L},{0UL},{0xDA806100L}},{{0x0CC12B9BL},{0x0CC12B9BL},{0xDA806100L},{0UL},{0xDA806100L}},{{0x0CC12B9BL},{0x0CC12B9BL},{0xDA806100L},{0UL},{0xDA806100L}}}};
            int i, j, k;
            l_152 = (safe_mul_func_int16_t_s_s((((((safe_sub_func_int32_t_s_s((p_9 > (func_22((safe_rshift_func_int16_t_s_s(func_30((((l_34 == (safe_rshift_func_int16_t_s_u((g_4 < (250UL != p_10)), p_8))) & g_4) & 0xB3B3L), l_16, p_9), g_4)), p_9, l_16, l_43, p_7) <= g_44.f0)), 0x4A223608L)) && p_7) && l_34) , g_104) & p_9), 0xD48CL));
            if (p_10)
                continue;
            for (p_7 = 0; (p_7 <= 0); p_7 += 1)
            { 
                g_70 = 0x470BB3AFL;
            }
        }
        else
        { 
            uint32_t l_154 = 0x88DC7B32L;
            int32_t l_160 = 0xAA7700A2L;
            l_154++;
            if ((safe_mul_func_int8_t_s_s((~((l_160 = 3UL) & l_152)), (g_104 && (p_9 >= l_43.f1)))))
            { 
                uint32_t l_161[1];
                int i;
                for (i = 0; i < 1; i++)
                    l_161[i] = 0xD2F77A17L;
                l_161[0] = (5UL ^ l_43.f4);
            }
            else
            { 
                return p_9;
            }
            l_164 = (safe_mul_func_uint8_t_u_u((l_43.f2 = 0x08L), g_44.f0));
        }
        g_169++;
        for (l_16 = 0; (l_16 <= 4); l_16 += 1)
        { 
            uint32_t l_183 = 0xBCEFE97CL;
            g_102 = ((safe_mul_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u((l_176 , (--g_44.f0)), (safe_sub_func_int8_t_s_s((g_42 == (safe_rshift_func_uint8_t_u_s((l_43.f4 | (l_183 , l_167)), 6))), l_176.f0)))), 0UL)) | 0xD0L);
        }
    }
    return g_146;
}



static uint16_t  func_22(uint64_t  p_23, int32_t  p_24, int32_t  p_25, struct S0  p_26, uint32_t  p_27)
{ 
    union U1 l_45 = {0x66A3C8FCL};
    int32_t l_51 = (-1L);
    int32_t l_68 = 0x3E6B0C5DL;
    uint64_t l_69 = 0xE94942BEBA84720ALL;
    uint32_t l_107 = 0xD3E15E87L;
lbl_48:
    p_25 |= ((((l_45 = g_44) , p_26.f0) | (g_42 & ((safe_div_func_int64_t_s_s((255UL && p_26.f3), 0x28E8BF325E6B711ALL)) ^ 0x7C80C7F43A495B28LL))) ^ 0xECL);
    if (p_24)
    { 
        if (p_24)
            goto lbl_48;
    }
    else
    { 
        int64_t l_59[2];
        int i;
        for (i = 0; i < 2; i++)
            l_59[i] = 0x603614A4D940870ELL;
        l_59[1] = (((safe_mod_func_uint64_t_u_u((p_26.f1 == ((p_23--) < (safe_mod_func_uint64_t_u_u(g_4, (((safe_sub_func_uint8_t_u_u(0xAAL, (p_27 & p_26.f3))) >= 0xEAL) && l_51))))), 0xCDDC18638AA3AE43LL)) , p_26.f1) , l_51);
    }
    if ((p_25 &= ((safe_add_func_int16_t_s_s(g_42, (g_70 |= ((((((safe_mul_func_int64_t_s_s((g_52 != (((safe_div_func_int64_t_s_s(l_45.f0, (safe_div_func_uint16_t_u_u((l_51 = (l_51 > 1UL)), l_68)))) > g_52) || 9L)), 0UL)) | g_52) <= g_44.f0) > l_69) >= 0x7CL) != 0L)))) != 0x15DBL)))
    { 
        g_70 |= (safe_div_func_int8_t_s_s((!(l_45.f0 == 3UL)), (safe_div_func_int32_t_s_s(((safe_add_func_int8_t_s_s(0x64L, (g_42 , 5L))) , g_42), p_26.f5))));
    }
    else
    { 
        int8_t l_90 = 0x67L;
        int32_t l_93 = 0xC119C8BAL;
        int32_t l_101 = 1L;
lbl_108:
        l_51 = (safe_mod_func_uint16_t_u_u((safe_div_func_uint32_t_u_u((((safe_add_func_uint32_t_u_u(g_42, (safe_mul_func_uint16_t_u_u(0xFB3FL, (safe_lshift_func_int8_t_s_s(p_23, (safe_rshift_func_int8_t_s_s(p_27, g_44.f0)))))))) < l_90) == 3L), l_90)), 0x7B67L));
        if ((safe_rshift_func_int8_t_s_u(((l_93 != p_24) , ((p_26.f2 >= (safe_div_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_u((((!(l_101 ^= ((safe_sub_func_uint16_t_u_u((g_104--), (l_107 || g_42))) <= p_25))) < p_26.f5) ^ l_90), 3)), l_51))) < 0xDC1C7BDE7BC92A3ELL)), 2)))
        { 
            uint32_t l_109 = 18446744073709551615UL;
            if (g_44.f0)
                goto lbl_108;
            g_70 |= l_109;
            for (l_107 = 0; (l_107 <= 14); l_107++)
            { 
                return g_104;
            }
        }
        else
        { 
            int16_t l_130 = (-4L);
            int32_t l_131 = (-1L);
            int32_t l_151[2][5][4] = {{{(-1L),0x801899B7L,0x0744711EL,0x801899B7L},{0x0744711EL,0x801899B7L,0x0744711EL,0x0744711EL},{0x801899B7L,0x801899B7L,(-1L),0x801899B7L},{0x801899B7L,0x0744711EL,0x0744711EL,0x801899B7L},{0x0744711EL,0x801899B7L,0x0744711EL,0x0744711EL}},{{0x801899B7L,0x801899B7L,(-1L),0x801899B7L},{0x801899B7L,0x0744711EL,0x0744711EL,0x801899B7L},{0x0744711EL,0x801899B7L,0x0744711EL,0x0744711EL},{0x801899B7L,0x801899B7L,(-1L),0x801899B7L},{0x801899B7L,0x0744711EL,0x0744711EL,0x801899B7L}}};
            int i, j, k;
            l_131 = (((((safe_mul_func_uint16_t_u_u((p_26.f1 > (safe_add_func_uint16_t_u_u(((((safe_sub_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u((l_101 = ((g_102 <= (safe_lshift_func_uint8_t_u_u(1UL, (safe_div_func_int16_t_s_s((safe_sub_func_uint16_t_u_u((safe_add_func_uint64_t_u_u(g_102, p_25)), (-1L))), g_102))))) , g_52)), g_42)), p_25)), 0xE6A653BEL)) && p_23) | g_44.f0) <= 18446744073709551612UL), 0xA929L))), g_102)) & p_26.f2) | l_130) | p_26.f0) >= 7UL);
            if ((safe_lshift_func_int8_t_s_u(0xC5L, (safe_div_func_int32_t_s_s((safe_mod_func_int64_t_s_s((((safe_add_func_uint16_t_u_u((((!(g_4 < (-1L))) > (safe_mul_func_int16_t_s_s((((+l_68) == 0x991FL) , l_69), p_26.f4))) || p_26.f3), p_24)) , g_52) || 0xB4L), l_131)), g_52)))))
            { 
                p_25 = ((safe_add_func_uint64_t_u_u(g_42, p_25)) > ((l_51 = (++g_146)) <= l_93));
            }
            else
            { 
                g_102 &= g_44.f0;
            }
            for (g_52 = 12; (g_52 > 9); g_52 = safe_sub_func_uint32_t_u_u(g_52, 6))
            { 
                g_102 = p_24;
                return l_151[0][2][1];
            }
        }
    }
    return p_27;
}



static int16_t  func_30(int16_t  p_31, int64_t  p_32, int32_t  p_33)
{ 
    const int16_t l_39 = 0x2619L;
    g_42 |= ((l_39 && ((-3L) <= ((((safe_rshift_func_uint16_t_u_s((p_32 , (0x7CL ^ l_39)), g_4)) <= p_32) >= l_39) < 0x9FFBL))) , p_32);
    p_33 = l_39;
    return l_39;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_44.f0, "g_44.f0", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_102, "g_102", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_104, "g_104", print_hash_value);
    transparent_crc(g_146, "g_146", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_165[i], "g_165[i]", print_hash_value);

    }
    transparent_crc(g_169, "g_169", print_hash_value);
    transparent_crc(g_189, "g_189", print_hash_value);
    transparent_crc(g_190, "g_190", print_hash_value);
    transparent_crc(g_193.f0, "g_193.f0", print_hash_value);
    transparent_crc(g_193.f1, "g_193.f1", print_hash_value);
    transparent_crc(g_193.f2, "g_193.f2", print_hash_value);
    transparent_crc(g_193.f3, "g_193.f3", print_hash_value);
    transparent_crc(g_193.f4, "g_193.f4", print_hash_value);
    transparent_crc(g_193.f5, "g_193.f5", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
