// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_5f4512bb.c --- cctest case csmith_5f4512bb (csmith seed 1598362299)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa61cb489 */
/* @exp_ticks 0x12d3 */
/* @sim_err 8.30 */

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

// Options:   -s 1598362299 -o /tmp/csmith_gen_wrvhi6sm/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const int8_t  f0;
   int16_t  f1;
   uint16_t  f2;
   uint64_t  f3;
   const uint32_t  f4;
};
#pragma pack(pop)

union U1 {
   uint64_t  f0;
   int16_t  f1;
};

union U2 {
   uint16_t  f0;
   struct S0  f1;
   const uint64_t  f2;
   struct S0  f3;
};


static int16_t g_2 = (-8L);
static const union U2 g_9[4][2] = {{{65535UL},{65535UL}},{{65535UL},{65535UL}},{{65535UL},{65535UL}},{{65535UL},{65535UL}}};
static struct S0 g_26 = {-9L,-3L,4UL,6UL,18446744073709551614UL};
static uint16_t g_27[1][3] = {{0x4E7CL,0x4E7CL,0x4E7CL}};
static uint8_t g_30 = 0xBCL;
static uint64_t g_51[5][5][3] = {{{18446744073709551607UL,18446744073709551615UL,0x751F09958A82D858LL},{18446744073709551615UL,0x3FC6C064B57DC510LL,0x3FC6C064B57DC510LL},{18446744073709551615UL,18446744073709551607UL,0x751F09958A82D858LL},{0xE4AC035584D571F7LL,0xCC08F94BBB87E338LL,18446744073709551607UL},{0xE4AC035584D571F7LL,18446744073709551615UL,18446744073709551615UL}},{{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,18446744073709551615UL,0xE4AC035584D571F7LL},{18446744073709551607UL,0xCC08F94BBB87E338LL,0xE4AC035584D571F7LL},{0x751F09958A82D858LL,18446744073709551607UL,18446744073709551615UL},{0x3FC6C064B57DC510LL,0x3FC6C064B57DC510LL,18446744073709551615UL}},{{0x751F09958A82D858LL,18446744073709551615UL,18446744073709551607UL},{18446744073709551607UL,18446744073709551615UL,0xE4AC035584D571F7LL},{0x3FC6C064B57DC510LL,18446744073709551608UL,18446744073709551608UL},{18446744073709551615UL,18446744073709551615UL,0xE4AC035584D571F7LL},{18446744073709551615UL,0x751F09958A82D858LL,18446744073709551615UL}},{{18446744073709551615UL,18446744073709551615UL,0x3FC6C064B57DC510LL},{18446744073709551615UL,18446744073709551615UL,18446744073709551615UL},{0x3FC6C064B57DC510LL,18446744073709551615UL,18446744073709551615UL},{18446744073709551615UL,0x751F09958A82D858LL,18446744073709551615UL},{0xE4AC035584D571F7LL,18446744073709551615UL,18446744073709551615UL}},{{18446744073709551608UL,18446744073709551608UL,0x3FC6C064B57DC510LL},{0xE4AC035584D571F7LL,0x3FC6C064B57DC510LL,18446744073709551615UL},{18446744073709551615UL,0x3FC6C064B57DC510LL,0xE4AC035584D571F7LL},{0x3FC6C064B57DC510LL,18446744073709551608UL,18446744073709551608UL},{18446744073709551615UL,18446744073709551615UL,0xE4AC035584D571F7LL}}};
static int32_t g_52 = 1L;
static int64_t g_66 = (-1L);
static uint8_t g_99 = 0xBEL;
static int32_t g_100 = 8L;
static uint32_t g_123 = 7UL;
static uint8_t g_139[4] = {2UL,2UL,2UL,2UL};
static int32_t g_191 = 0x613AA2F0L;
static uint64_t g_192 = 0x41E28011D83F64C5LL;
static uint32_t g_229 = 0UL;
static const int8_t g_251 = 0xFAL;
static union U1 g_274 = {1UL};
static uint16_t g_285[4] = {0x466FL,0x466FL,0x466FL,0x466FL};



static union U1  func_1(void);
static int32_t  func_5(const union U2  p_6, int32_t  p_7, int16_t  p_8);
static const int32_t  func_12(int8_t  p_13, uint16_t  p_14, const int32_t  p_15);
static const int16_t  func_21(struct S0  p_22);




static union U1  func_1(void)
{ 
    int16_t l_259[5][4][3] = {{{0L,0x6F49L,0x17C9L},{0x6F49L,0L,0x17C9L},{0x0FE7L,0x0FE7L,0x17C9L},{0L,0x6F49L,0x17C9L}},{{0x6F49L,0L,0x17C9L},{0x0FE7L,0x0FE7L,0x17C9L},{0L,0x6F49L,0x17C9L},{0x6F49L,0L,0x17C9L}},{{0x0FE7L,0x0FE7L,0x17C9L},{0L,0x6F49L,0x17C9L},{0x6F49L,0L,0x17C9L},{0x0FE7L,0x0FE7L,0x17C9L}},{{0L,0x6F49L,0x17C9L},{0x6F49L,0L,0x17C9L},{0x0FE7L,0x0FE7L,0x17C9L},{0L,0x6F49L,0x17C9L}},{{0x6F49L,0L,0x17C9L},{0x0FE7L,0x0FE7L,0x17C9L},{0L,0x6F49L,0x17C9L},{0x6F49L,0L,0x17C9L}}};
    union U1 l_273[5] = {{0xB9BF124FD362E7FBLL},{0xB9BF124FD362E7FBLL},{0xB9BF124FD362E7FBLL},{0xB9BF124FD362E7FBLL},{0xB9BF124FD362E7FBLL}};
    int i, j, k;
    g_2 &= 0x90F1D898L;
    for (g_2 = 0; (g_2 <= (-6)); g_2--)
    { 
        int64_t l_258 = 0xE923F389C257DC17LL;
        l_258 = func_5(g_9[2][1], g_9[2][1].f0, g_2);
        if ((g_100 = g_26.f2))
        { 
            int8_t l_264 = (-1L);
            uint16_t l_290 = 0x623FL;
            uint8_t l_291[2][3] = {{0x09L,0x09L,0x09L},{1UL,1UL,1UL}};
            int i, j;
            if (l_259[1][0][1])
                break;
            for (g_30 = 0; (g_30 < 45); g_30++)
            { 
                int8_t l_275[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_275[i] = 1L;
                g_52 = (g_192 , (safe_sub_func_int16_t_s_s(l_264, (safe_mul_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((safe_add_func_int32_t_s_s((((safe_sub_func_int64_t_s_s(((g_274 = l_273[2]) , (g_66 = l_275[1])), 0x292FDABE4B629CB9LL)) , g_26) , g_26.f4), g_51[2][4][1])), l_259[1][0][1])), g_26.f2)))));
                g_52 = l_273[2].f0;
            }
            l_291[0][1] = (safe_mod_func_int64_t_s_s(((safe_add_func_uint32_t_u_u(g_26.f4, ((((((l_273[2].f0 , (safe_rshift_func_int8_t_s_u((safe_unary_minus_func_uint16_t_u(((g_285[0]--) & (g_26.f3 <= (safe_div_func_int64_t_s_s((g_274 , g_191), l_259[1][3][0])))))), l_290))) , 1L) == g_27[0][0]) == g_2) && 1L) != g_26.f2))) <= l_264), g_51[0][4][2]));
        }
        else
        { 
            return g_274;
        }
    }
    return l_273[3];
}



static int32_t  func_5(const union U2  p_6, int32_t  p_7, int16_t  p_8)
{ 
    const uint32_t l_209 = 1UL;
    struct S0 l_226 = {0xE2L,-4L,1UL,0UL,0xB7CC4FC7L};
    int32_t l_252 = 0xB95325D1L;
    uint64_t l_253[5] = {0x785D073137E4E383LL,0x785D073137E4E383LL,0x785D073137E4E383LL,0x785D073137E4E383LL,0x785D073137E4E383LL};
    int i;
    for (p_8 = 0; (p_8 < (-1)); p_8--)
    { 
        struct S0 l_25 = {1L,0x4D59L,6UL,18446744073709551610UL,0x5FEC46BCL};
        union U1 l_219 = {18446744073709551615UL};
        int32_t l_221 = 1L;
        int32_t l_232 = 1L;
        int64_t l_234 = 4L;
        g_191 ^= func_12((safe_mul_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s(g_2, 6)) != 0x825062D7L), (safe_unary_minus_func_uint8_t_u((1L & func_21(((safe_add_func_int16_t_s_s((l_25 , l_25.f4), l_25.f0)) , g_26))))))), p_7, p_6.f0);
        for (p_7 = 0; (p_7 > 6); p_7++)
        { 
            int64_t l_204 = 0x3B713AA71C73E297LL;
            int32_t l_233 = 1L;
            if ((safe_rshift_func_int16_t_s_u((g_26.f1 |= ((safe_mul_func_uint16_t_u_u((p_7 | (g_9[1][1] , ((!(((0xAA84F034BF247FFDLL && (g_26.f0 >= p_8)) , g_2) , p_7)) != g_139[3]))), p_7)) & g_66)), 9)))
            { 
                int8_t l_220 = 0xC2L;
                g_52 = (-3L);
                l_221 = (g_191 = (safe_sub_func_uint8_t_u_u(((l_204 , (safe_add_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_s(0x3C72L, 5)), (l_209 , (+((safe_mod_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((((safe_add_func_uint64_t_u_u((safe_div_func_int64_t_s_s((l_219 , 0x2F8BBF31845497A7LL), p_6.f0)), p_7)) & p_6.f0) || p_6.f0), 15)), 0x2DL)) && l_220)))))) > l_25.f1), p_6.f0)));
                if (p_7)
                    continue;
            }
            else
            { 
                union U2 l_227 = {65535UL};
                struct S0 l_228 = {0L,0x1C27L,0xE04CL,1UL,18446744073709551608UL};
                l_234 = ((l_233 = ((safe_rshift_func_int8_t_s_u((safe_lshift_func_uint16_t_u_s((l_226 , ((l_227 , ((((((l_228 , (g_229--)) > 4294967288UL) , l_228.f4) != 0x46L) == 65526UL) && 0UL)) && l_232)), 15)), p_6.f0)) ^ 0x649211A307C16147LL)) , 0x874FF5F6L);
            }
            l_221 = ((safe_add_func_int16_t_s_s(p_7, ((0x7EBDB3FFL & (safe_mul_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((safe_add_func_int16_t_s_s((safe_add_func_uint16_t_u_u((g_27[0][1] |= (safe_sub_func_uint64_t_u_u(((l_252 = ((((safe_sub_func_int32_t_s_s(((((p_7 && (safe_mul_func_uint16_t_u_u(g_26.f2, l_234))) >= 0x20E7L) != p_6.f0) , 0x3510A1EBL), p_7)) | g_229) == 9L) ^ g_251)) && p_8), 0x61A26F6415602398LL))), 0x2FEBL)), g_2)), g_26.f3)), p_7))) , 0x4101L))) != g_99);
            l_233 = (-10L);
        }
        l_253[4]--;
    }
    for (g_66 = 0; (g_66 != (-25)); --g_66)
    { 
        return g_27[0][2];
    }
    return p_8;
}



static const int32_t  func_12(int8_t  p_13, uint16_t  p_14, const int32_t  p_15)
{ 
    int32_t l_102 = 0x4C3CCEA8L;
    int32_t l_103 = 0xC10558E7L;
    struct S0 l_140 = {0L,0x9C7BL,4UL,0x6E2473BC596D85D5LL,18446744073709551615UL};
    int32_t l_185 = 0x7466328CL;
    int32_t l_187 = (-9L);
    int32_t l_189 = 0x4C1BD7C0L;
    for (g_26.f2 = (-22); (g_26.f2 <= 19); ++g_26.f2)
    { 
        const int8_t l_98[5] = {0L,0L,0L,0L,0L};
        int32_t l_121 = 0xF77BD324L;
        int32_t l_122 = 0x98FFF8B0L;
        int i;
        for (p_14 = 0; (p_14 <= 0); p_14 += 1)
        { 
            uint8_t l_97 = 2UL;
            int32_t l_101 = 0xE462BFC9L;
            for (g_30 = 0; (g_30 <= 0); g_30 += 1)
            { 
                int i, j;
                l_103 = ((l_102 = (((g_27[p_14][(g_30 + 1)] == ((safe_add_func_uint64_t_u_u(((safe_mod_func_uint16_t_u_u((l_101 |= (safe_sub_func_int16_t_s_s((1L & (safe_add_func_int8_t_s_s(((((g_26.f1 = (safe_rshift_func_uint8_t_u_s((g_100 = (g_99 = (safe_div_func_uint32_t_u_u(g_27[p_14][(g_30 + 2)], ((safe_div_func_uint32_t_u_u((safe_mod_func_int16_t_s_s(p_14, l_97)), 0x14738E28L)) & l_98[3]))))), p_14))) != g_27[p_14][(g_30 + 1)]) | l_97) > 0xBA86ABA2L), g_30))), 0UL))), p_15)) , g_52), g_26.f3)) | l_97)) && 1L) >= g_66)) < g_26.f4);
                l_103 = (((safe_lshift_func_int8_t_s_u(g_99, 1)) > (safe_div_func_int32_t_s_s((l_98[4] , (safe_mul_func_uint8_t_u_u(((safe_mul_func_uint8_t_u_u(g_27[p_14][(g_30 + 1)], (safe_lshift_func_int16_t_s_s((3UL == g_100), p_15)))) < p_15), 0x4AL))), l_103))) , l_97);
            }
            for (g_66 = 0; (g_66 >= 0); g_66 -= 1)
            { 
                int32_t l_114 = 1L;
                int i, j;
                g_100 ^= ((l_114 &= g_27[p_14][g_66]) & ((g_27[p_14][(p_14 + 1)] | (g_26.f0 , (safe_div_func_int16_t_s_s(p_13, l_103)))) , 0x40340A1BL));
                l_114 = ((((g_52 || ((safe_sub_func_int8_t_s_s((0x6CAE9C981C0E1BB5LL ^ (((g_26.f3 |= g_27[p_14][g_66]) > (safe_sub_func_int8_t_s_s((p_14 , (-5L)), 0xB0L))) < 0x9DAFL)), l_98[0])) , 0UL)) ^ g_26.f1) , p_13) | p_15);
                l_102 = 0xA7544DDCL;
            }
        }
        --g_123;
        if (p_14)
            break;
    }
    for (g_26.f1 = 0; (g_26.f1 <= 0); g_26.f1 += 1)
    { 
        uint32_t l_135 = 18446744073709551612UL;
        uint32_t l_168 = 0x7276F1C9L;
        for (g_123 = 0; (g_123 <= 2); g_123 += 1)
        { 
            uint32_t l_136 = 1UL;
            int32_t l_138 = 0L;
            int i, j;
            g_100 = (safe_add_func_uint8_t_u_u(1UL, (((p_13 = g_27[g_26.f1][g_26.f1]) && (safe_sub_func_uint64_t_u_u((safe_div_func_uint16_t_u_u(0x0ED8L, (safe_unary_minus_func_int64_t_s(((safe_add_func_uint16_t_u_u((g_27[g_26.f1][g_26.f1] = 0x52CDL), l_135)) & 18446744073709551610UL))))), l_136))) <= p_15)));
            for (g_99 = 0; (g_99 <= 2); g_99 += 1)
            { 
                int i, j, k;
                g_100 = g_51[(g_26.f1 + 4)][(g_123 + 1)][g_99];
                l_138 ^= (~p_15);
            }
        }
        g_100 = l_103;
        for (p_13 = 2; (p_13 >= 0); p_13 -= 1)
        { 
            uint8_t l_145 = 249UL;
            int16_t l_167 = 1L;
            int32_t l_169 = 1L;
            int i, j;
            l_145 |= (((g_139[3] = g_27[g_26.f1][p_13]) >= (l_140 , (g_26.f2 ^= ((((safe_lshift_func_int8_t_s_s(((g_26.f4 , (safe_div_func_int8_t_s_s(p_15, p_13))) & 7L), p_13)) ^ l_135) , p_15) == 1L)))) | g_27[0][1]);
            l_103 ^= (l_169 = (g_52 = (safe_mod_func_uint32_t_u_u((g_30 | (safe_add_func_uint32_t_u_u((safe_mod_func_int8_t_s_s(g_27[g_26.f1][(g_26.f1 + 2)], l_135)), (((+((safe_lshift_func_uint8_t_u_u((safe_unary_minus_func_int16_t_s(((safe_mul_func_int16_t_s_s((safe_add_func_uint8_t_u_u(((((((safe_mod_func_uint32_t_u_u(((((safe_div_func_uint8_t_u_u((safe_add_func_int8_t_s_s((((((+l_140.f3) && g_27[g_26.f1][(g_26.f1 + 2)]) != 65535UL) , p_15) <= p_14), 0x61L)), l_140.f3)) , p_14) , 4294967295UL) < p_15), 6UL)) < g_51[2][3][0]) , 8UL) ^ 0xABL) || p_15) , l_167), p_14)), 1L)) <= p_15))), 5)) > l_102)) , g_27[0][0]) != l_168)))), 1UL))));
            for (l_102 = 2; (l_102 >= 0); l_102 -= 1)
            { 
                g_52 = (0x38BFL || (g_26.f3 & ((((!(p_14 , g_51[3][0][2])) ^ p_14) && p_14) < 1UL)));
                l_169 = (l_103 = (g_26.f0 & (safe_add_func_uint16_t_u_u(0UL, l_168))));
                if (l_168)
                    break;
            }
        }
    }
    for (g_26.f1 = 10; (g_26.f1 > 15); g_26.f1 = safe_add_func_uint8_t_u_u(g_26.f1, 9))
    { 
        uint16_t l_183 = 65535UL;
        int32_t l_184 = (-1L);
        int32_t l_186 = 0x760B9551L;
        int32_t l_188 = 0x375F163BL;
        int32_t l_190 = 0x7588BFDFL;
        g_52 &= ((safe_sub_func_uint16_t_u_u((0x0B3D8D00BA8EAFA3LL != p_15), ((safe_lshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u((safe_rshift_func_int8_t_s_s(l_140.f2, (l_140.f3 >= 0UL))), 0x18L)), l_183)) && g_26.f2))) , p_13);
        ++g_192;
    }
    return g_52;
}



static const int16_t  func_21(struct S0  p_22)
{ 
    int32_t l_41 = 0L;
    int32_t l_67 = 0x9FD4AADDL;
    int32_t l_68 = 4L;
    int32_t l_69[4][4] = {{0xE8F9644AL,(-1L),(-1L),(-1L)},{0x1D0942DFL,0x1D0942DFL,0xE8F9644AL,(-1L)},{0x9A1FF380L,(-1L),0x9A1FF380L,0xE8F9644AL},{0x9A1FF380L,0xE8F9644AL,0xE8F9644AL,0x9A1FF380L}};
    int i, j;
    for (p_22.f2 = 0; (p_22.f2 <= 0); p_22.f2 += 1)
    { 
        int8_t l_61 = 4L;
        if ((safe_add_func_int16_t_s_s((p_22.f1 , g_30), p_22.f3)))
        { 
            int16_t l_40 = (-1L);
            int32_t l_49 = 3L;
            int32_t l_50 = (-1L);
            for (g_26.f1 = 0; (g_26.f1 >= 0); g_26.f1 -= 1)
            { 
                int64_t l_42 = 0L;
                g_52 ^= (+((safe_lshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s(((((safe_add_func_uint32_t_u_u((safe_rshift_func_uint8_t_u_u(((l_40 = 0x8DL) <= ((p_22.f3--) != (safe_rshift_func_int8_t_s_s((((g_51[2][4][1] |= (((g_30 &= ((((safe_mul_func_int16_t_s_s(((((g_26.f3 == ((l_49 = 6L) == ((l_50 &= ((((((((1L == g_2) && g_26.f0) == 0xCF93A29AL) && g_26.f3) == g_2) >= g_26.f2) < (-1L)) >= p_22.f0)) & g_2))) == l_42) || 4294967295UL) | g_9[2][1].f0), g_26.f1)) != 18446744073709551613UL) , 0L) == g_26.f3)) , (-1L)) | g_26.f4)) == p_22.f0) , p_22.f2), 2)))), 7)), g_26.f3)) || l_42) || 4294967295UL) && (-10L)), g_9[2][1].f0)), l_42)) , l_41));
            }
        }
        else
        { 
            int32_t l_53 = 1L;
            l_53 = p_22.f2;
            l_69[2][1] ^= (safe_mod_func_int8_t_s_s((l_68 &= ((g_51[2][0][2] | (l_67 = (safe_rshift_func_int16_t_s_s(((~((g_52 = ((safe_sub_func_int16_t_s_s(l_61, ((safe_lshift_func_uint8_t_u_s((safe_sub_func_uint16_t_u_u((p_22.f0 <= g_26.f1), (-6L))), g_66)) >= l_53))) >= l_61)) <= p_22.f1)) | 0xD965L), l_61)))) >= 0L)), g_51[3][0][2]));
        }
        return g_30;
    }
    g_52 = (l_69[2][3] = (safe_add_func_int64_t_s_s(((-9L) || (((safe_add_func_int8_t_s_s((((safe_rshift_func_int16_t_s_u((!l_68), 12)) <= (safe_add_func_int32_t_s_s(0x313C854BL, (((l_68 & 4294967288UL) == 0UL) , g_52)))) < p_22.f4), l_68)) | p_22.f4) <= g_2)), 0x5A8448041AE354A5LL)));
    return l_69[2][1];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_9[i][j].f0, "g_9[i][j].f0", print_hash_value);

        }
    }
    transparent_crc(g_26.f0, "g_26.f0", print_hash_value);
    transparent_crc(g_26.f1, "g_26.f1", print_hash_value);
    transparent_crc(g_26.f2, "g_26.f2", print_hash_value);
    transparent_crc(g_26.f3, "g_26.f3", print_hash_value);
    transparent_crc(g_26.f4, "g_26.f4", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_27[i][j], "g_27[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_30, "g_30", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_51[i][j][k], "g_51[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_66, "g_66", print_hash_value);
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_139[i], "g_139[i]", print_hash_value);

    }
    transparent_crc(g_191, "g_191", print_hash_value);
    transparent_crc(g_192, "g_192", print_hash_value);
    transparent_crc(g_229, "g_229", print_hash_value);
    transparent_crc(g_251, "g_251", print_hash_value);
    transparent_crc(g_274.f0, "g_274.f0", print_hash_value);
    transparent_crc(g_274.f1, "g_274.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_285[i], "g_285[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
