// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_528310ea.c --- cctest case csmith_528310ea (csmith seed 1384321258)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd555c053 */
/* @exp_ticks 0xc50 */
/* @sim_err 5.58 */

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

// Options:   -s 1384321258 -o /tmp/csmith_gen_rp4qnlpk/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int32_t  f0;
   uint16_t  f1;
   int8_t  f2;
   const uint8_t  f3;
   const int8_t  f4;
   uint16_t  f5;
};
#pragma pack(pop)

union U1 {
   const uint32_t  f0;
   int64_t  f1;
   struct S0  f2;
   const uint8_t  f3;
};

union U2 {
   int16_t  f0;
   const uint32_t  f1;
   struct S0  f2;
   uint32_t  f3;
};

union U3 {
   int16_t  f0;
   uint16_t  f1;
   uint8_t  f2;
   int8_t  f3;
};


static uint8_t g_2 = 254UL;
static int32_t g_4 = 0xF1ADB2BCL;
static uint16_t g_8 = 0x49FCL;
static struct S0 g_25 = {0x189D9E62L,1UL,-5L,246UL,0xA4L,0xB870L};
static int8_t g_45[5] = {0x62L,0x62L,0x62L,0x62L,0x62L};
static uint32_t g_46 = 0UL;
static uint8_t g_81[3] = {2UL,2UL,2UL};
static union U2 g_103 = {-1L};
static union U1 g_122[3][1] = {{{0xC98C3E2EL}},{{0xC98C3E2EL}},{{0xC98C3E2EL}}};
static uint64_t g_141 = 5UL;
static uint8_t g_191 = 0UL;
static int64_t g_211 = 6L;
static int64_t g_212 = 0xD58820E6599F55FBLL;
static int32_t g_253 = 1L;
static int8_t g_254[3][3] = {{0xACL,0xACL,0xACL},{0L,0L,0L},{0xACL,0xACL,0xACL}};
static int64_t g_255 = 0xFD4B6AB49656563ELL;
static uint16_t g_257[1][3] = {{1UL,1UL,1UL}};
static int64_t g_344 = 0x0215A8C0706BF2B0LL;



static uint64_t  func_1(void);
static int32_t  func_11(uint32_t  p_12, union U2  p_13, uint32_t  p_14, int32_t  p_15);
static union U2  func_16(struct S0  p_17, uint64_t  p_18, union U1  p_19);
static struct S0  func_20(uint16_t  p_21, int32_t  p_22, union U3  p_23);




static uint64_t  func_1(void)
{ 
    uint64_t l_3[4];
    union U3 l_28 = {1L};
    int32_t l_292 = (-1L);
    int32_t l_294 = 0x266B89E3L;
    int32_t l_295 = 1L;
    int i;
    for (i = 0; i < 4; i++)
        l_3[i] = 0UL;
    if (g_2)
    { 
        uint8_t l_5 = 0xD9L;
        for (g_2 = 0; (g_2 <= 3); g_2 += 1)
        { 
            for (g_4 = 3; (g_4 >= 0); g_4 -= 1)
            { 
                ++l_5;
                if (g_4)
                    break;
                ++g_8;
            }
        }
        return g_4;
    }
    else
    { 
        uint32_t l_24[3];
        uint16_t l_26 = 0x8E00L;
        uint32_t l_27 = 0xC9E4A043L;
        int32_t l_293 = 0x5B41CB99L;
        int32_t l_296[1];
        uint32_t l_297 = 1UL;
        int i;
        for (i = 0; i < 3; i++)
            l_24[i] = 0x255D5800L;
        for (i = 0; i < 1; i++)
            l_296[i] = 0x1FC9B2B4L;
        l_292 = func_11(l_3[3], func_16(func_20((l_24[1] > (g_25 , (((l_26 | g_8) & l_26) > 0x2CL))), l_27, l_28), g_25.f3, g_122[0][0]), g_81[0], g_103.f0);
        l_297--;
    }
    for (g_2 = 0; (g_2 != 12); g_2 = safe_add_func_uint8_t_u_u(g_2, 6))
    { 
        uint32_t l_304 = 1UL;
        for (g_25.f5 = 0; (g_25.f5 < 38); g_25.f5++)
        { 
            int32_t l_312 = (-3L);
            int32_t l_313[5] = {(-5L),(-5L),(-5L),(-5L),(-5L)};
            int32_t l_325 = 0L;
            int i;
            ++l_304;
            g_103.f2.f0 = (((-4L) ^ (safe_lshift_func_int16_t_s_s((!(65526UL ^ (safe_rshift_func_uint8_t_u_s(g_212, 4)))), (l_312 | l_313[1])))) && 0L);
            l_325 = ((0x374D4ACA4B36488ELL <= (g_212 |= (-1L))) < ((safe_unary_minus_func_int16_t_s(((safe_mod_func_int16_t_s_s(((safe_add_func_uint32_t_u_u(((g_103.f0 = g_254[1][1]) , (safe_rshift_func_uint16_t_u_s((safe_add_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u((0xFC820AE5L == g_191), g_4)), l_304)), 2))), l_304)) < g_25.f3), g_25.f0)) > g_122[0][0].f3))) != 0xA10EE6A9968E2C01LL));
        }
        if (l_304)
            continue;
        l_295 ^= ((g_254[1][1] ^= (safe_div_func_int32_t_s_s((g_25.f0 = ((safe_add_func_uint32_t_u_u(0xFE583E03L, (((safe_mod_func_int32_t_s_s((((safe_rshift_func_uint16_t_u_u(0UL, ((g_141--) , 4UL))) <= (safe_sub_func_uint64_t_u_u(((safe_add_func_uint8_t_u_u(((((safe_mod_func_int8_t_s_s((safe_add_func_uint8_t_u_u(253UL, 255UL)), 1UL)) ^ l_304) | 0x0AL) == g_212), l_304)) < l_3[2]), g_25.f2))) != 9UL), l_28.f1)) && 0L) < g_344))) ^ g_344)), g_122[0][0].f0))) < l_294);
    }
    return l_28.f3;
}



static int32_t  func_11(uint32_t  p_12, union U2  p_13, uint32_t  p_14, int32_t  p_15)
{ 
    int32_t l_131 = (-3L);
    struct S0 l_140[2] = {{0xF39A9842L,65531UL,-3L,1UL,-1L,65529UL},{0xF39A9842L,65531UL,-3L,1UL,-1L,65529UL}};
    uint8_t l_154 = 253UL;
    int16_t l_194 = 1L;
    int32_t l_200 = 0L;
    int32_t l_201 = 0x6630CE8CL;
    int32_t l_206 = 0xD1F54078L;
    int32_t l_210 = (-1L);
    uint32_t l_221[3][1][4] = {{{0UL,0UL,0UL,0UL}},{{0x030A4445L,0x030A4445L,0UL,0UL}},{{0xB3311CE5L,0UL,0xB3311CE5L,0UL}}};
    uint16_t l_230 = 0x5270L;
    int8_t l_273 = 0x29L;
    int i, j, k;
    if ((safe_lshift_func_int8_t_s_u(((g_141 = ((((safe_rshift_func_uint16_t_u_u(0xCEF8L, 2)) != ((safe_div_func_int64_t_s_s(l_131, (safe_div_func_int8_t_s_s((safe_add_func_int64_t_s_s((safe_mul_func_uint16_t_u_u(g_4, (safe_lshift_func_uint16_t_u_u(((((((l_140[1] , g_25.f5) > (-1L)) != g_45[2]) & g_25.f0) > g_122[0][0].f0) > g_25.f0), p_13.f0)))), p_12)), g_81[0])))) && g_103.f0)) == 1UL) >= l_140[1].f3)) , g_122[0][0].f3), 2)))
    { 
        uint32_t l_143[4][4] = {{1UL,1UL,1UL,1UL},{1UL,1UL,1UL,1UL},{1UL,1UL,1UL,1UL},{1UL,1UL,1UL,1UL}};
        uint32_t l_148 = 18446744073709551609UL;
        int64_t l_151 = 0L;
        int32_t l_174 = (-1L);
        int32_t l_175 = (-1L);
        int32_t l_202 = (-1L);
        int32_t l_203 = 6L;
        int32_t l_204 = 2L;
        int32_t l_205 = 0xA70242F9L;
        int32_t l_208[2][1];
        int32_t l_209 = 0x2035C058L;
        uint64_t l_213 = 1UL;
        int8_t l_239 = 0x05L;
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 1; j++)
                l_208[i][j] = 0xC46A301CL;
        }
        if ((((((+(p_13.f0 = (((l_151 = (l_143[3][2] , (safe_rshift_func_uint8_t_u_u((safe_sub_func_uint8_t_u_u((g_25.f2 < p_15), (l_148--))), 4)))) || ((safe_mul_func_uint16_t_u_u(0xECD3L, l_148)) <= 0xF7CCAC8DB39B42EDLL)) == l_140[1].f4))) <= (-10L)) , g_4) & l_154) > 0x5E220DBAL))
        { 
            uint64_t l_173[1];
            int i;
            for (i = 0; i < 1; i++)
                l_173[i] = 0x250544DF11EF485BLL;
            l_175 ^= (((safe_sub_func_int8_t_s_s(l_151, ((safe_mod_func_uint16_t_u_u(((safe_mul_func_int8_t_s_s((safe_sub_func_int64_t_s_s(((((safe_mul_func_int16_t_s_s((l_174 = (g_46 , ((safe_sub_func_uint16_t_u_u(p_14, ((safe_div_func_uint32_t_u_u((safe_add_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((g_122[0][0].f0 != g_2), 5)), l_131)), l_173[0])) < g_25.f0))) == g_2))), p_15)) < g_25.f2) >= 9L) && p_12), g_141)), g_4)) <= g_45[0]), g_25.f1)) >= 4UL))) && 4UL) & g_81[0]);
        }
        else
        { 
            int32_t l_181 = 0L;
            int32_t l_190 = 0x19000718L;
            int32_t l_207[4];
            int8_t l_220 = 0x54L;
            int i;
            for (i = 0; i < 4; i++)
                l_207[i] = 0x3001FCD4L;
            if ((g_2 , (l_175 ^= l_151)))
            { 
                int16_t l_180 = 0xE7E5L;
                int32_t l_182 = 0xDCC97F02L;
                union U3 l_188 = {0x5B5EL};
                uint32_t l_189 = 0xFE3CF7B5L;
                l_175 = ((func_20(g_25.f0, (safe_sub_func_int8_t_s_s(((((safe_sub_func_uint8_t_u_u((--g_2), p_13.f0)) >= ((0xFE5E69E21D6552DCLL == ((!(safe_rshift_func_uint16_t_u_s(p_14, 1))) ^ g_141)) ^ 0x83L)) != 0xBF8EL) & p_13.f0), g_4)), l_188) , p_14) <= l_189);
                --g_191;
                p_15 = l_181;
            }
            else
            { 
                uint32_t l_199 = 0xC1AF1848L;
                g_4 = l_194;
                g_4 |= (safe_lshift_func_uint8_t_u_u(((((g_8 | (((safe_rshift_func_uint8_t_u_s((l_175 ^= l_199), 0)) > (p_12 == g_122[0][0].f3)) >= l_151)) ^ l_151) < p_12) || 0x2F5C3AA7L), l_199));
            }
            ++l_213;
            l_230 = (p_15 = (((safe_sub_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((p_13.f2.f5 = ((l_221[0][0][0] |= (g_8 > l_220)) <= (safe_mul_func_uint8_t_u_u(l_140[1].f3, ((safe_mul_func_uint8_t_u_u((safe_add_func_int64_t_s_s((safe_rshift_func_int8_t_s_u(g_25.f4, l_181)), 1L)), 250UL)) | g_141))))), 0x961EL)), g_191)) <= l_209) , l_221[0][0][2]));
        }
        for (g_25.f5 = 0; (g_25.f5 == 53); g_25.f5 = safe_add_func_uint16_t_u_u(g_25.f5, 9))
        { 
            uint8_t l_251 = 7UL;
            int32_t l_256 = 0x216C10DFL;
            for (l_194 = 5; (l_194 <= 3); l_194--)
            { 
                l_140[1].f0 &= ((safe_rshift_func_int8_t_s_u((((4294967295UL == (safe_lshift_func_int16_t_s_s((l_202 <= g_81[1]), 4))) < 0L) , 0xC7L), l_239)) > g_122[0][0].f3);
            }
            for (l_204 = 0; (l_204 != 7); l_204++)
            { 
                uint32_t l_248 = 18446744073709551607UL;
                int32_t l_252 = (-4L);
                l_248 = ((safe_lshift_func_uint16_t_u_s(p_12, 5)) || ((safe_add_func_int32_t_s_s(0x22A44B1EL, 0xEF8ABBA1L)) <= (safe_mul_func_uint16_t_u_u((g_4 , p_12), 2L))));
                p_15 &= (safe_rshift_func_int16_t_s_u(((g_45[1] >= 0x5D44L) | ((l_252 &= (p_13.f2.f2 = l_251)) , (((1UL >= 0x50BC8C3AL) <= (-10L)) > l_251))), 1));
                g_257[0][0]--;
            }
        }
    }
    else
    { 
        int16_t l_262[5][3][5] = {{{0x7445L,0L,0x7445L,0x54D2L,0x54D2L},{4L,0x9B15L,4L,(-1L),(-1L)},{0x7445L,0L,0x7445L,0x54D2L,0x54D2L}},{{4L,0x9B15L,4L,(-1L),(-1L)},{0x7445L,0L,0x7445L,0x54D2L,0x54D2L},{4L,0x9B15L,4L,(-1L),(-1L)}},{{0x7445L,0L,0x7445L,0x54D2L,0x54D2L},{4L,0x9B15L,4L,(-1L),(-1L)},{0x7445L,0L,0x7445L,0x54D2L,0x54D2L}},{{4L,0x9B15L,4L,(-1L),(-1L)},{0x7445L,0L,0x7445L,0x54D2L,0x54D2L},{4L,0x9B15L,4L,(-1L),(-1L)}},{{0x7445L,0L,0x7445L,0x54D2L,0x54D2L},{4L,0x9B15L,4L,(-1L),(-1L)},{0x7445L,0L,0x7445L,0x54D2L,0x54D2L}}};
        int i, j, k;
        for (l_200 = 0; (l_200 <= 2); l_200 += 1)
        { 
            int i;
            if (g_81[l_200])
            { 
                l_131 ^= (-1L);
            }
            else
            { 
                if (l_140[1].f3)
                    break;
            }
            p_13.f2.f0 = 8L;
            for (p_13.f2.f0 = 0; (p_13.f2.f0 >= 0); p_13.f2.f0 -= 1)
            { 
                p_15 ^= ((safe_div_func_uint8_t_u_u(((l_262[2][0][2] = g_45[1]) == (g_25.f3 != (safe_sub_func_int64_t_s_s((safe_mod_func_uint8_t_u_u((g_25.f3 <= (safe_sub_func_uint8_t_u_u(((0x9AB5L && 0xC6E2L) , p_14), 0L))), 0xA4L)), p_12)))), g_81[l_200])) & 0x5DL);
            }
        }
        p_15 = ((safe_div_func_uint32_t_u_u(5UL, ((safe_mod_func_int64_t_s_s((l_262[2][0][2] == ((0x58F65C06L || g_103.f0) == 0x8AL)), 0x8502B31457212886LL)) , g_25.f5))) >= 5L);
        l_273 = l_200;
    }
    p_13.f2.f0 = (safe_rshift_func_int8_t_s_u((((((safe_div_func_int32_t_s_s((((safe_div_func_int16_t_s_s(g_254[1][0], (g_103.f2.f1 = (+(1UL >= (((safe_unary_minus_func_uint32_t_u((((safe_lshift_func_int8_t_s_u((safe_add_func_int16_t_s_s((safe_mul_func_uint16_t_u_u(((((l_140[1].f0 = ((g_211 = g_212) < (safe_mul_func_uint8_t_u_u((safe_div_func_int32_t_s_s((p_13.f0 >= p_14), l_140[1].f3)), g_8)))) ^ l_140[1].f3) != p_13.f0) & l_140[1].f4), 1L)), 0xFA8AL)), 7)) , 0x70L) <= 0xAFL))) | 0x0E12L) != p_14)))))) , l_131) && p_13.f0), 0xDD755139L)) ^ g_45[2]) & 4UL) <= 0x29920BD1L) != g_25.f5), g_122[0][0].f0));
    return l_140[1].f3;
}



static union U2  func_16(struct S0  p_17, uint64_t  p_18, union U1  p_19)
{ 
    uint32_t l_123 = 4294967295UL;
    union U2 l_124 = {2L};
    g_4 ^= (g_25.f0 |= l_123);
    return l_124;
}



static struct S0  func_20(uint16_t  p_21, int32_t  p_22, union U3  p_23)
{ 
    int16_t l_35 = 0x3E4CL;
    int32_t l_38[3][3] = {{0L,0L,0x4FF51021L},{0L,0L,0x4FF51021L},{0L,0L,0x4FF51021L}};
    int i, j;
    for (g_8 = 0; (g_8 < 13); g_8++)
    { 
        uint32_t l_37 = 0x9F4802D1L;
        l_38[0][2] = (((safe_rshift_func_int8_t_s_u((g_25.f2 , p_23.f2), ((safe_mod_func_uint8_t_u_u((l_35 ^ ((((((safe_unary_minus_func_int32_t_s(g_25.f2)) >= g_2) > g_25.f1) < 0x3C66883CL) & g_25.f5) || l_37)), g_25.f0)) , g_25.f3))) | p_21) && 0x84L);
        p_22 ^= ((!(~((safe_lshift_func_uint8_t_u_s(p_21, (safe_add_func_int8_t_s_s(((p_23.f3 |= 0L) ^ ((g_46 = (l_38[0][2] = (g_45[1] = g_4))) >= ((l_35 , l_37) & 0x7144DB28L))), 0xB5L)))) , 0x41993E3674DCCE65LL))) != 1L);
        if (g_2)
            break;
    }
    if (((safe_div_func_uint16_t_u_u(((((5L && (safe_rshift_func_uint16_t_u_s(((!l_38[1][2]) > (((safe_mul_func_uint8_t_u_u((((safe_mod_func_uint64_t_u_u((g_25 , (~g_25.f5)), g_25.f0)) | 0L) || l_38[2][2]), p_21)) > 18446744073709551615UL) , l_38[1][1])), l_35))) >= l_35) , l_38[0][2]) , 2UL), l_35)) == g_25.f1))
    { 
        uint8_t l_61 = 255UL;
        int32_t l_72 = 0L;
        for (p_22 = (-22); (p_22 < (-16)); p_22 = safe_add_func_uint16_t_u_u(p_22, 3))
        { 
            int32_t l_68 = 0x37AE93ACL;
            for (p_21 = 0; (p_21 != 56); p_21++)
            { 
                l_61 = l_38[0][0];
            }
            for (g_25.f5 = 1; (g_25.f5 < 21); g_25.f5 = safe_add_func_uint8_t_u_u(g_25.f5, 7))
            { 
                uint16_t l_69 = 0x2860L;
                l_69 = (safe_rshift_func_uint16_t_u_s((((safe_sub_func_uint8_t_u_u(l_35, (-9L))) <= (((g_25 , g_8) ^ 0xEE56L) != 0x33B75CABL)) & l_68), 8));
                l_72 = (safe_rshift_func_uint16_t_u_u(65526UL, 1));
            }
        }
        for (g_25.f5 = 0; (g_25.f5 != 0); g_25.f5 = safe_add_func_uint32_t_u_u(g_25.f5, 6))
        { 
            uint32_t l_84 = 4294967292UL;
            if ((((safe_div_func_uint16_t_u_u(g_45[4], (safe_mul_func_uint8_t_u_u(((l_38[0][2] = (--g_25.f1)) , g_81[0]), ((safe_lshift_func_int16_t_s_s(l_84, 11)) < 0L))))) <= 8L) & g_25.f0))
            { 
                p_22 = g_45[1];
            }
            else
            { 
                l_72 &= p_21;
                g_4 = 0L;
                if (l_84)
                    break;
            }
            for (g_46 = (-3); (g_46 >= 42); g_46 = safe_add_func_int8_t_s_s(g_46, 1))
            { 
                uint8_t l_95 = 1UL;
                p_22 &= (!(~(safe_lshift_func_uint16_t_u_s(g_25.f2, (safe_sub_func_int32_t_s_s((safe_mul_func_int8_t_s_s(l_95, (safe_mul_func_int8_t_s_s((((l_72 = (safe_lshift_func_int16_t_s_s((safe_add_func_uint32_t_u_u(((0xE080L < (+(g_103 , l_61))) || g_46), l_61)), l_95))) , l_72) || l_38[0][2]), p_23.f2)))), p_23.f2))))));
            }
        }
    }
    else
    { 
        int64_t l_109[1][3];
        int32_t l_121 = 1L;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 3; j++)
                l_109[i][j] = 1L;
        }
        g_25.f0 = ((safe_rshift_func_uint16_t_u_s(((safe_add_func_int8_t_s_s((((((safe_unary_minus_func_uint32_t_u((l_109[0][0] == (p_23.f2 = (safe_rshift_func_uint8_t_u_u(g_81[0], 3)))))) | (safe_unary_minus_func_int32_t_s((l_38[0][0] = (((safe_add_func_int16_t_s_s((safe_add_func_int8_t_s_s(((((((((safe_lshift_func_int8_t_s_u((l_121 = ((safe_add_func_int16_t_s_s(l_38[2][2], g_25.f5)) , 0xDCL)), p_22)) > l_38[0][2]) == g_103.f0) & (-1L)) > p_22) ^ l_109[0][0]) | 1L) <= g_46), l_109[0][0])), l_35)) > l_109[0][0]) != g_45[1]))))) & l_109[0][0]) , p_23.f3) < p_21), p_21)) != g_25.f0), 11)) >= p_21);
    }
    return g_25;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_25.f0, "g_25.f0", print_hash_value);
    transparent_crc(g_25.f1, "g_25.f1", print_hash_value);
    transparent_crc(g_25.f2, "g_25.f2", print_hash_value);
    transparent_crc(g_25.f3, "g_25.f3", print_hash_value);
    transparent_crc(g_25.f4, "g_25.f4", print_hash_value);
    transparent_crc(g_25.f5, "g_25.f5", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_45[i], "g_45[i]", print_hash_value);

    }
    transparent_crc(g_46, "g_46", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_81[i], "g_81[i]", print_hash_value);

    }
    transparent_crc(g_103.f0, "g_103.f0", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_122[i][j].f0, "g_122[i][j].f0", print_hash_value);
            transparent_crc(g_122[i][j].f3, "g_122[i][j].f3", print_hash_value);

        }
    }
    transparent_crc(g_141, "g_141", print_hash_value);
    transparent_crc(g_191, "g_191", print_hash_value);
    transparent_crc(g_211, "g_211", print_hash_value);
    transparent_crc(g_212, "g_212", print_hash_value);
    transparent_crc(g_253, "g_253", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_254[i][j], "g_254[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_255, "g_255", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_257[i][j], "g_257[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_344, "g_344", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
