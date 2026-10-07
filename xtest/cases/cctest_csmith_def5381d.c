// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_def5381d.c --- cctest case csmith_def5381d (csmith seed 3740612637)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2e80ce00 */
/* @exp_ticks 0x1721 */
/* @sim_err 3495 */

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

// Options:   -s 3740612637 -o /tmp/csmith_gen_hbd_q1fu/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   const int16_t  f1;
   const int64_t  f2;
   const uint32_t  f3;
};
#pragma pack(pop)

struct S1 {
   uint8_t  f0;
   int8_t  f1;
};

struct S2 {
   int8_t  f0;
   struct S0  f1;
   int8_t  f2;
   struct S1  f3;
   uint32_t  f4;
   const uint32_t  f5;
};

union U3 {
   const int8_t  f0;
   uint32_t  f1;
   uint64_t  f2;
};


static int32_t g_9 = (-10L);
static struct S0 g_24 = {4UL,7L,0x1E214356E3F0E26ALL,0UL};
static uint32_t g_25[5][3][4] = {{{0UL,0xD2AD05B3L,2UL,2UL},{0xEF27779EL,0xEF27779EL,1UL,18446744073709551615UL},{18446744073709551615UL,3UL,5UL,7UL}},{{5UL,7UL,0UL,5UL},{0xEF27779EL,7UL,0x40C41AB7L,7UL},{7UL,3UL,2UL,18446744073709551615UL}},{{18446744073709551607UL,0xEF27779EL,0UL,2UL},{18446744073709551615UL,0xD2AD05B3L,0x5C25CCEBL,7UL},{18446744073709551615UL,0UL,0UL,18446744073709551615UL}},{{18446744073709551607UL,7UL,2UL,0UL},{7UL,0xD2AD05B3L,0x40C41AB7L,18446744073709551615UL},{0xEF27779EL,18446744073709551607UL,0x5C25CCEBL,3UL}},{{0x40C41AB7L,18446744073709551607UL,0x40C41AB7L,0x5C25CCEBL},{2UL,5UL,18446744073709551615UL,2UL},{0UL,0x5C25CCEBL,0UL,5UL}}};
static int32_t g_31 = (-10L);
static int8_t g_38 = 8L;
static uint64_t g_39 = 0UL;
static int16_t g_42 = 0x99D0L;
static uint64_t g_48 = 0xD6F4693715CD22FFLL;
static uint32_t g_52 = 1UL;
static int32_t g_70 = 0xFBB8A93DL;
static int32_t g_76 = 6L;
static struct S1 g_86[5] = {{0x1CL,0x71L},{0x1CL,0x71L},{0x1CL,0x71L},{0x1CL,0x71L},{0x1CL,0x71L}};
static uint16_t g_90 = 0UL;
static struct S2 g_91 = {-1L,{0x8C4F2CD8L,0x2604L,0x267A080896F4A54BLL,0UL},0xD2L,{0x53L,-1L},0x1AEE78B5L,0UL};
static union U3 g_151 = {7L};
static int32_t g_154 = 0x55F879EAL;
static struct S2 g_222 = {0xC2L,{0x4E39F24EL,0xAD36L,-1L,18446744073709551615UL},-6L,{1UL,-1L},18446744073709551610UL,1UL};
static uint32_t g_339 = 1UL;
static int8_t g_408 = 0xAEL;
static int64_t g_409[1] = {1L};
static int64_t g_431 = 1L;
static uint8_t g_434 = 4UL;
static const uint32_t g_471 = 0UL;
static uint32_t g_501 = 2UL;
static const uint16_t g_512[1] = {0x20B0L};



static const int32_t  func_1(void);
static int32_t  func_2(struct S1  p_3, uint32_t  p_4, struct S1  p_5, struct S2  p_6);
static uint16_t  func_10(uint64_t  p_11, const struct S2  p_12, uint8_t  p_13, struct S1  p_14, struct S2  p_15);
static uint64_t  func_16(uint32_t  p_17, uint16_t  p_18, uint64_t  p_19, struct S0  p_20, const int8_t  p_21);




static const int32_t  func_1(void)
{ 
    struct S1 l_7 = {1UL,3L};
    int32_t l_8 = 0x9193C1DEL;
    const struct S2 l_89 = {-2L,{0x5757FEC6L,-7L,-10L,0x80774EDEL},-5L,{4UL,0x8EL},18446744073709551607UL,0xC438F618L};
    int32_t l_401 = 0L;
    int32_t l_402 = 0xAF1052CFL;
    int64_t l_404 = 0xD3DBFA3BDA43FE47LL;
    int32_t l_405 = 0x1F8846DAL;
    int32_t l_407[3];
    uint32_t l_410 = 0xB60DAF1FL;
    union U3 l_498 = {1L};
    int i;
    for (i = 0; i < 3; i++)
        l_407[i] = 0xAA44A33EL;
    if (func_2(l_7, (((g_9 |= l_8) , func_10(func_16((safe_mul_func_int8_t_s_s(0L, l_7.f0)), g_9, l_7.f0, g_24, g_24.f3), l_89, g_90, g_86[0], g_91)) > 0x4CF5L), l_89.f3, g_222))
    { 
        int32_t l_403 = 0xA4502591L;
        int32_t l_406 = 0x07F9D811L;
        uint16_t l_418 = 4UL;
        struct S0 l_422 = {7UL,0x508FL,-1L,0x4AFD0187L};
        ++l_410;
        for (l_410 = 0; (l_410 <= 2); l_410 += 1)
        { 
            for (l_404 = 0; (l_404 <= 2); l_404 += 1)
            { 
                if (g_48)
                    break;
            }
            for (g_52 = 0; (g_52 <= 2); g_52 += 1)
            { 
                int32_t l_419 = (-1L);
                g_154 = (safe_lshift_func_int16_t_s_s((safe_mod_func_int32_t_s_s((((+(-6L)) || l_418) <= g_86[0].f0), 0x90F9F757L)), 8));
                g_154 = l_419;
                return g_91.f5;
            }
        }
        for (l_8 = 0; (l_8 <= 2); l_8 += 1)
        { 
            uint8_t l_423[4][5][1] = {{{3UL},{3UL},{0xDBL},{3UL},{3UL}},{{0xDBL},{3UL},{3UL},{0xDBL},{3UL}},{{3UL},{0xDBL},{3UL},{3UL},{0xDBL}},{{3UL},{3UL},{0xDBL},{3UL},{3UL}}};
            int32_t l_433 = 1L;
            int i, j, k;
            if (((safe_mul_func_uint16_t_u_u(((g_86[(l_8 + 1)] , (g_409[0] |= (((l_422 , l_423[1][4][0]) != 1L) < g_222.f1.f3))) > 0x3A9094DB9DBF062FLL), g_25[3][2][0])) >= g_25[2][0][3]))
            { 
                return g_409[0];
            }
            else
            { 
                int i;
                if (g_39)
                    break;
                l_407[l_8] |= ((l_422 , (g_91.f3 = l_7)) , (safe_mod_func_uint16_t_u_u(0x0C99L, l_405)));
            }
            l_401 = (l_407[0] = (g_91.f1.f1 == 4294967295UL));
            for (g_151.f1 = 0; (g_151.f1 == 45); g_151.f1 = safe_add_func_int16_t_s_s(g_151.f1, 1))
            { 
                const uint16_t l_430 = 0xA230L;
                struct S1 l_432 = {251UL,1L};
                g_431 ^= ((g_9 |= l_423[1][4][0]) , (0x70E4L ^ ((((safe_sub_func_uint64_t_u_u(((-1L) && g_91.f5), g_76)) | l_430) && g_39) == 0x033EL)));
                l_7 = (g_151 , l_432);
                g_434--;
            }
        }
    }
    else
    { 
        struct S0 l_437 = {0x7DC141A6L,0xB78BL,0xC74B1266C706A666LL,18446744073709551606UL};
        int32_t l_445[2];
        uint16_t l_499 = 0x3075L;
        struct S1 l_511 = {0x90L,1L};
        int i;
        for (i = 0; i < 2; i++)
            l_445[i] = (-1L);
        if ((l_437 , (l_445[1] |= (g_151.f0 > (l_405 = (safe_rshift_func_int8_t_s_u((safe_lshift_func_int16_t_s_u(l_405, (safe_lshift_func_int16_t_s_s((+g_154), 6)))), l_437.f0)))))))
        { 
            uint16_t l_456 = 0x3670L;
            int32_t l_479 = 0x3D3D781EL;
            struct S2 l_497 = {-7L,{1UL,0xE58BL,0x7F8BFDA9A8CDD428LL,0x233D357AL},0x4BL,{0xFEL,0x6FL},0x9713E34CL,0xC42F9B26L};
            int32_t l_500 = 1L;
            for (g_91.f3.f1 = 6; (g_91.f3.f1 != (-6)); g_91.f3.f1 = safe_sub_func_int16_t_s_s(g_91.f3.f1, 1))
            { 
                g_31 = (safe_mod_func_uint64_t_u_u(g_222.f5, 0xEC3AA23D61B8DECALL));
            }
            if (((safe_sub_func_int64_t_s_s(((safe_mod_func_uint32_t_u_u((l_405 = ((safe_div_func_int8_t_s_s(0xB6L, (((l_404 != ((g_339 , ((l_437.f2 >= 0L) | g_222.f1.f3)) & 9UL)) > g_222.f3.f0) || 4294967294UL))) <= l_456)), l_445[1])) , g_90), l_7.f0)) ^ g_48))
            { 
                const int8_t l_472 = 0x1DL;
                g_154 &= ((safe_mul_func_int16_t_s_s((safe_add_func_uint8_t_u_u(((((safe_sub_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u(g_42, (safe_rshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(((safe_rshift_func_int8_t_s_u((g_91.f3.f1 = g_222.f1.f2), 3)) < (((0x48EDBFD1L | (l_407[2] ^= g_76)) != 0x82L) , l_445[0])), g_24.f3)), 14)))) == 0x91CEC666D2713625LL), l_456)) , 0xFEDF3A770B7F52E0LL) <= g_471) , l_472), 250UL)), g_42)) == (-10L));
                g_154 &= (safe_mul_func_int8_t_s_s((safe_mul_func_int8_t_s_s((safe_rshift_func_int8_t_s_u(((((l_479 = 0xEFFA0DFD86312A78LL) <= (((+(safe_mod_func_uint8_t_u_u((safe_mul_func_uint16_t_u_u(((((g_24.f1 , g_408) > ((safe_mul_func_int8_t_s_s((safe_div_func_int8_t_s_s((safe_div_func_int8_t_s_s((safe_div_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(((((safe_lshift_func_int16_t_s_s(8L, l_472)) , l_497) , l_498) , g_9), g_42)), l_445[1])), g_48)), g_90)), 0x9CL)) ^ g_90)) <= g_91.f5) | 0x9A9A63EDL), g_52)), 0xB7L))) , l_472) || l_499)) == l_405) >= g_91.f3.f0), 3)), 1UL)), 4UL));
            }
            else
            { 
                ++g_501;
            }
        }
        else
        { 
            int32_t l_506 = (-3L);
            if ((l_506 = (safe_lshift_func_int16_t_s_u(l_506, 8))))
            { 
                g_154 ^= (safe_lshift_func_int16_t_s_s(l_407[1], 2));
            }
            else
            { 
                return g_222.f1.f2;
            }
            for (l_506 = (-6); (l_506 >= (-3)); l_506 = safe_add_func_uint8_t_u_u(l_506, 4))
            { 
                l_7 = l_511;
                if (g_512[0])
                    continue;
                g_31 ^= 2L;
            }
        }
    }
    for (g_222.f4 = 0; (g_222.f4 <= 2); g_222.f4 += 1)
    { 
        int i;
        l_407[g_222.f4] = l_407[g_222.f4];
        l_405 = ((l_89.f1 , (safe_sub_func_int64_t_s_s((safe_sub_func_int32_t_s_s((((g_9 || (((!(safe_add_func_int16_t_s_s((g_42 = l_407[g_222.f4]), (safe_sub_func_uint64_t_u_u((0x86F22048L != l_407[2]), l_407[g_222.f4]))))) > g_339) , 0xAD1AE066ADCDE661LL)) ^ g_39) || l_407[1]), l_407[g_222.f4])), l_7.f1))) == g_512[0]);
    }
    return g_409[0];
}



static int32_t  func_2(struct S1  p_3, uint32_t  p_4, struct S1  p_5, struct S2  p_6)
{ 
    int64_t l_229 = 0x64A4B153B5C7476BLL;
    int32_t l_230 = 7L;
    uint16_t l_231[3];
    int32_t l_232 = 0x1B169CCBL;
    uint16_t l_237[1][4];
    struct S2 l_238 = {0xFAL,{0xC6809433L,4L,1L,0x0D5CC44BL},-10L,{254UL,0xDDL},0xFD29ABEEL,4294967295UL};
    const int16_t l_239 = 0x5047L;
    int32_t l_240 = 0xD8965500L;
    uint32_t l_302 = 4UL;
    int8_t l_318 = 5L;
    int32_t l_338 = 0xEB0E08A2L;
    uint32_t l_380 = 0x58AE58D5L;
    uint32_t l_391 = 0x539DDD20L;
    int64_t l_400 = 7L;
    int i, j;
    for (i = 0; i < 3; i++)
        l_231[i] = 0xE0AEL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
            l_237[i][j] = 65535UL;
    }
    if ((l_240 = ((++p_6.f1.f0) , ((((safe_rshift_func_int16_t_s_u(((((safe_add_func_int32_t_s_s((l_230 |= l_229), (l_232 &= l_231[2]))) > (((((safe_add_func_int64_t_s_s(((safe_mul_func_int8_t_s_s(l_229, l_237[0][3])) >= (-1L)), 1L)) , l_238) , 0xF15C1AE0B1E6EC5ELL) != 0L) >= l_238.f1.f2)) , 0xD542B42EL) , p_5.f0), 12)) , p_6.f1.f3) | l_239) ^ 6UL))))
    { 
        union U3 l_245[1][4] = {{{0x98L},{0x98L},{0x98L},{0x98L}}};
        int32_t l_282 = 0xB8C5FC2AL;
        int16_t l_291 = 0x36DCL;
        uint16_t l_294 = 65535UL;
        uint32_t l_319 = 4294967289UL;
        int i, j;
        if ((safe_sub_func_uint32_t_u_u(((safe_rshift_func_int8_t_s_s(l_238.f4, 3)) >= (l_245[0][3] , ((p_5.f0 && (((safe_mod_func_int64_t_s_s(l_238.f5, p_5.f0)) ^ p_6.f1.f0) < g_25[1][0][3])) , g_70))), g_38)))
        { 
            uint16_t l_267 = 65527UL;
            int32_t l_281 = 1L;
            if ((safe_rshift_func_uint16_t_u_s(l_238.f3.f0, ((7L != (safe_div_func_uint16_t_u_u((((safe_sub_func_int8_t_s_s((-10L), (safe_div_func_uint8_t_u_u(1UL, p_6.f4)))) , p_4) >= p_3.f0), g_42))) > p_6.f2))))
            { 
                union U3 l_277 = {-1L};
                g_76 &= (safe_mod_func_int16_t_s_s((l_282 = ((safe_unary_minus_func_int16_t_s((safe_lshift_func_uint8_t_u_s((safe_mod_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u(p_6.f1.f2, (l_232 = (l_267 ^= g_91.f2)))), (safe_rshift_func_uint16_t_u_s((safe_add_func_int64_t_s_s((!((safe_mod_func_int64_t_s_s((safe_add_func_int64_t_s_s((l_281 = (l_277 , (((safe_div_func_uint16_t_u_u((~(((p_6.f3.f0 | l_277.f0) ^ p_6.f0) & l_245[0][3].f0)), 3L)) && 0x4DL) & l_238.f4))), 18446744073709551615UL)), 18446744073709551615UL)) <= g_48)), g_24.f3)), 12)))), g_24.f0)), l_245[0][3].f0)))) > 0xB45DL)), l_277.f0));
            }
            else
            { 
                g_31 ^= 0xA8059646L;
            }
            if ((g_86[0] , (((safe_div_func_uint32_t_u_u(((((p_3.f1 = l_282) >= g_222.f3.f1) ^ (safe_rshift_func_int16_t_s_s((safe_add_func_int64_t_s_s(((safe_rshift_func_int16_t_s_u(l_281, 8)) | l_281), g_91.f1.f1)), p_4))) && l_291), 1UL)) & 8UL) | g_91.f1.f0)))
            { 
                int32_t l_301 = 0x93B963BEL;
                struct S1 l_303 = {1UL,0x1CL};
                g_76 |= (safe_mul_func_int16_t_s_s((((l_294 ^= 5L) || ((g_151 , (l_302 |= (safe_rshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s((l_281 = ((safe_add_func_uint32_t_u_u((l_301 = (g_86[0].f0 > (((p_3.f1 & l_267) || g_38) < g_222.f3.f1))), 8UL)) & 0x90D848C7L)), (-7L))), 13)))) < g_91.f3.f0)) , l_301), (-1L)));
                p_3 = l_303;
            }
            else
            { 
                int8_t l_312[4][1];
                int32_t l_317 = 0L;
                int i, j;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_312[i][j] = 0xDCL;
                }
                g_31 ^= (((safe_mul_func_int16_t_s_s(((safe_div_func_uint32_t_u_u((safe_lshift_func_uint8_t_u_u(((safe_mod_func_int8_t_s_s((l_312[1][0] <= ((g_86[0].f0 | ((safe_mul_func_int16_t_s_s((g_42 ^= ((safe_mod_func_uint8_t_u_u(g_38, 0xF7L)) ^ g_91.f0)), p_3.f0)) && p_3.f0)) <= l_312[1][0])), p_6.f3.f0)) & g_90), g_39)), 0xA7DEDD07L)) , l_238.f1.f0), l_238.f5)) != g_52) == 5UL);
                l_232 = 0x30A635BBL;
                l_317 = g_91.f4;
            }
            l_318 &= (g_90 != 18446744073709551614UL);
        }
        else
        { 
            l_319 = (((p_6.f1.f1 & (p_6.f2 | (p_5.f1 ^ (p_6.f1 , 6UL)))) , 1UL) , 0x5E364B94L);
        }
        return l_238.f3.f0;
    }
    else
    { 
        uint8_t l_324 = 0x80L;
        int32_t l_337 = 7L;
        struct S2 l_359 = {0x32L,{0xCAD33C40L,0x0504L,0x6D58FD661C10A5B3LL,0xC10BCB70L},0xEAL,{255UL,1L},0UL,0xDBB8262DL};
lbl_365:
        g_154 ^= (safe_add_func_uint32_t_u_u(l_238.f1.f2, (((safe_sub_func_uint64_t_u_u(((l_324--) <= g_24.f0), (((safe_mod_func_int8_t_s_s((((safe_rshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s(((((safe_sub_func_uint16_t_u_u((0xAA88BC39DABB632DLL >= (safe_rshift_func_int16_t_s_s((l_337 , l_337), 2))), p_6.f4)) & l_238.f3.f0) && g_52) , 1L), 0xD315L)), p_6.f0)) != g_222.f5) | g_151.f0), 0x54L)) || g_24.f2) != l_338))) , g_9) | g_222.f5)));
        if ((l_324 != (g_339 &= p_5.f0)))
        { 
            uint8_t l_348 = 255UL;
            for (g_24.f0 = 0; (g_24.f0 >= 30); g_24.f0 = safe_add_func_uint64_t_u_u(g_24.f0, 4))
            { 
                int32_t l_347 = 0x0D1BAC34L;
                g_154 |= ((((((0L < ((((((g_90 ^= ((safe_lshift_func_int8_t_s_u((+(p_3.f0 != (l_230 >= ((g_91.f3.f1 = (safe_div_func_int16_t_s_s(0xDB6BL, l_337))) || p_6.f1.f3)))), 4)) != g_91.f0)) , g_222.f0) && l_238.f1.f1) , l_347) < 0x56440DD2EE8FAB4ALL) != (-7L))) ^ 5UL) | l_348) || 0xC3L) & p_4) ^ 0L);
                if (g_90)
                    continue;
                if (g_42)
                    continue;
            }
            l_230 = (safe_mul_func_uint8_t_u_u(l_324, 255UL));
        }
        else
        { 
            uint16_t l_356 = 0x0003L;
            if (((((safe_mod_func_int8_t_s_s(((0L != ((0UL > (p_4 = ((((safe_unary_minus_func_int16_t_s((safe_lshift_func_int16_t_s_u((l_356 ^ (safe_mod_func_int32_t_s_s((((l_359 , 0x03BBL) || 0x5CA1L) <= g_222.f0), 1L))), p_6.f1.f0)))) | l_359.f1.f1) >= p_6.f0) , g_222.f2))) > 0xE86C93012EB3200ALL)) && 0L), l_356)) ^ 6UL) != g_222.f0) >= g_222.f4))
            { 
                uint64_t l_364[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_364[i] = 18446744073709551608UL;
                g_154 |= (l_337 = (g_222.f1.f3 >= ((safe_mul_func_int8_t_s_s(((g_76 = g_70) ^ (g_31 = g_91.f5)), (safe_lshift_func_int16_t_s_u((l_338 = p_3.f0), l_364[1])))) || g_70)));
                return g_70;
            }
            else
            { 
                l_240 &= p_6.f1.f2;
                if (l_359.f1.f0)
                    goto lbl_365;
            }
            for (g_222.f3.f0 = 2; (g_222.f3.f0 < 28); g_222.f3.f0 = safe_add_func_int64_t_s_s(g_222.f3.f0, 8))
            { 
                uint32_t l_379 = 0x541F7247L;
                l_380 = (safe_add_func_uint32_t_u_u(p_6.f1.f2, ((((-7L) >= p_6.f3.f1) <= (((safe_sub_func_uint64_t_u_u((safe_add_func_int8_t_s_s((safe_add_func_uint16_t_u_u((((((!(safe_add_func_int8_t_s_s((p_6.f4 >= 4L), g_151.f0))) ^ (-5L)) == l_379) & g_91.f2) >= l_237[0][1]), g_222.f1.f1)), g_91.f5)), 0x3690E307C46F6058LL)) > p_5.f0) || l_356)) >= g_24.f1)));
            }
            for (g_31 = 0; g_31 < 5; g_31 += 1)
            {
                struct S1 tmp = {255UL,0x71L};
                g_86[g_31] = tmp;
            }
        }
    }
    g_76 &= ((safe_div_func_int32_t_s_s(((((safe_mod_func_int8_t_s_s(g_91.f1.f1, (((g_48 = ((-1L) == ((((safe_div_func_int16_t_s_s(((p_6.f5 < (safe_lshift_func_uint8_t_u_s((++p_6.f3.f0), 0))) | l_231[0]), p_6.f5)) , p_6.f1.f2) , p_5.f1) || l_238.f1.f0))) != l_391) , p_6.f1.f3))) , g_31) < (-1L)) ^ (-1L)), 4294967295UL)) == 65527UL);
    l_338 ^= ((l_240 = (safe_rshift_func_uint16_t_u_s((l_232 = l_238.f1.f3), (safe_mul_func_uint8_t_u_u(((safe_div_func_uint32_t_u_u((((0UL > (l_230 = (safe_mul_func_uint16_t_u_u(65530UL, g_222.f2)))) , l_239) < l_400), g_39)) , p_6.f3.f1), p_6.f1.f0))))) , p_3.f1);
    return g_38;
}



static uint16_t  func_10(uint64_t  p_11, const struct S2  p_12, uint8_t  p_13, struct S1  p_14, struct S2  p_15)
{ 
    int16_t l_95 = (-9L);
    int32_t l_96 = (-1L);
    int32_t l_113 = 9L;
    struct S0 l_150 = {0x69C20454L,0x07D7L,0L,0x8CDCC97EL};
    union U3 l_158 = {0x13L};
    uint32_t l_175 = 0x4B14E120L;
    uint8_t l_187 = 0UL;
    if (((g_91.f4 |= ((safe_sub_func_int32_t_s_s((l_96 = (~(g_9 , l_95))), (((((safe_sub_func_uint16_t_u_u(l_95, (safe_add_func_uint64_t_u_u(0x178D71A0F86E789ALL, g_76)))) < l_95) <= 0x4CL) || l_95) || g_91.f1.f1))) == 18446744073709551615UL)) , p_12.f1.f1))
    { 
        struct S1 l_101[3][4] = {{{1UL,1L},{1UL,1L},{1UL,1L},{1UL,1L}},{{1UL,1L},{1UL,1L},{1UL,1L},{1UL,1L}},{{1UL,1L},{1UL,1L},{1UL,1L},{1UL,1L}}};
        int32_t l_118 = 0L;
        int64_t l_152 = 0xFE2047E0269AD26FLL;
        int32_t l_155 = 0x7D4E62ACL;
        union U3 l_166[1] = {{4L}};
        int64_t l_167 = 9L;
        uint32_t l_192 = 0xF875AC5EL;
        int i, j;
        g_86[0] = l_101[0][0];
        for (l_95 = 4; (l_95 < 1); l_95--)
        { 
            int16_t l_112 = (-9L);
            int32_t l_121 = (-1L);
            g_31 = ((4294967293UL && (l_96 , ((safe_add_func_int32_t_s_s(0x7B1BD9B2L, ((p_13--) <= 0L))) , 0x2BB8632AL))) ^ l_101[0][0].f0);
            if ((safe_add_func_uint32_t_u_u(((l_96 = p_12.f3.f1) > (l_118 = ((safe_sub_func_uint64_t_u_u((l_113 = (g_48 ^= (0x923AD0E7L != l_112))), (safe_rshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(0xC4E0L, 5)), 4)))) <= 0xB4L))), 7L)))
            { 
                const struct S2 l_124 = {0xFFL,{18446744073709551610UL,7L,0x3FA49C8F8D307443LL,0UL},0L,{0x07L,-9L},0xFB49F989L,0UL};
                int32_t l_153 = 0x6225F419L;
                l_155 ^= (g_31 = (safe_mod_func_uint64_t_u_u(((l_121 &= 1UL) & (safe_rshift_func_uint16_t_u_u(((l_124 , ((((safe_lshift_func_uint8_t_u_u((p_13--), 7)) , (safe_lshift_func_uint16_t_u_s((!(safe_lshift_func_uint8_t_u_u((p_15.f3.f0 ^= (safe_add_func_uint32_t_u_u((safe_div_func_int16_t_s_s(((safe_rshift_func_int8_t_s_u(((((safe_div_func_int16_t_s_s((safe_mul_func_uint16_t_u_u((l_153 &= (safe_rshift_func_int16_t_s_u((safe_lshift_func_uint8_t_u_u(247UL, ((((((((safe_div_func_uint8_t_u_u(((((0xB8F0B0E5E2DEF937LL != 0UL) , l_150) , g_151) , p_15.f3.f1), l_152)) != 1UL) | p_12.f5) ^ g_31) >= p_12.f1.f2) >= l_150.f2) >= g_91.f0) ^ 0x15C06DEDL))), l_101[0][0].f1))), (-7L))), l_118)) & p_15.f0) != g_91.f1.f1) | 18446744073709551614UL), 6)) <= 0xF44EL), 0x5F79L)), 0x32A730D9L))), l_112))), 7))) , g_42) == g_154)) & 0x096303E4L), 4))), 0x64BBA38824DB70BDLL)));
                g_76 = p_15.f1.f2;
            }
            else
            { 
                g_86[0] = g_86[4];
                l_96 ^= (safe_mul_func_int16_t_s_s((l_158 , ((l_118 = ((safe_add_func_uint8_t_u_u((g_86[0].f0--), (-1L))) == l_101[0][0].f0)) | g_154)), g_154));
                g_76 ^= p_14.f0;
            }
        }
        if ((((safe_rshift_func_int8_t_s_u(g_52, 5)) == l_150.f0) , (+((l_101[0][0].f0 <= ((l_166[0] , l_96) == l_167)) >= g_42))))
        { 
            int32_t l_176 = 0xCEB201E9L;
            for (p_15.f4 = 0; (p_15.f4 <= 2); p_15.f4 += 1)
            { 
                int8_t l_177[2][5] = {{0x79L,0x79L,0x79L,0x79L,0x79L},{0x6CL,(-5L),0x6CL,(-5L),0x6CL}};
                int i, j;
                l_177[1][3] = (((((((((safe_add_func_int64_t_s_s(((safe_sub_func_int16_t_s_s(((safe_lshift_func_int16_t_s_u(g_151.f0, (g_90 = ((g_42 = (safe_unary_minus_func_uint8_t_u(p_12.f1.f0))) || l_175)))) == ((l_166[0].f0 & p_15.f1.f0) || l_176)), 0x3A56L)) != (-1L)), l_176)) & g_86[0].f1) , p_11) <= l_95) != 1UL) <= g_76) != p_15.f1.f0) || l_176) , (-3L));
            }
            if ((l_176 , 0x9E8B4D24L))
            { 
                const uint32_t l_178 = 18446744073709551606UL;
                struct S1 l_179[5][5] = {{{1UL,0xEEL},{0UL,1L},{1UL,0xEEL},{1UL,0xEEL},{0UL,1L}},{{0UL,1L},{1UL,0xEEL},{1UL,0xEEL},{0UL,1L},{1UL,0xEEL}},{{0UL,1L},{0UL,1L},{1UL,0xA4L},{0UL,1L},{0UL,1L}},{{1UL,0xEEL},{0UL,1L},{1UL,0xEEL},{1UL,0xEEL},{0UL,1L}},{{0UL,1L},{1UL,0xEEL},{1UL,0xEEL},{0UL,1L},{1UL,0xEEL}}};
                int i, j;
                l_155 = l_178;
                p_15.f3 = (g_91.f4 , p_15.f3);
                l_179[2][0] = (g_91.f3 = p_14);
            }
            else
            { 
                g_31 = l_150.f0;
            }
        }
        else
        { 
            struct S1 l_180 = {248UL,0xF5L};
            int32_t l_199 = 0x5385E6D0L;
            p_15.f3 = (l_101[0][0] = l_180);
            g_31 = (((g_91.f3.f1 &= (safe_lshift_func_uint16_t_u_s((safe_sub_func_int8_t_s_s((g_91.f1.f3 , ((((18446744073709551611UL | (safe_add_func_int16_t_s_s(1L, 0xE3EAL))) ^ g_39) , g_24.f1) == l_187)), g_86[0].f0)), 12))) , p_15.f4) & 0x23EE96B9A77B2AC4LL);
            for (l_113 = 4; (l_113 >= 0); l_113 -= 1)
            { 
                uint8_t l_200 = 1UL;
                int32_t l_212 = 0x8880B8EAL;
                uint32_t l_213 = 0xD64C46BDL;
                l_118 = (l_200 = ((safe_sub_func_uint32_t_u_u((g_24.f2 == (safe_add_func_uint16_t_u_u(l_192, 0x4094L))), (safe_lshift_func_int8_t_s_s((((l_199 = (g_76 = (((--g_52) != ((safe_mul_func_int8_t_s_s(p_12.f1.f3, 0xEBL)) , g_9)) && g_25[3][1][0]))) && g_91.f1.f2) ^ g_91.f4), 6)))) ^ g_91.f0));
                l_96 = ((g_31 <= (safe_lshift_func_uint16_t_u_u((g_90 &= (l_212 &= ((safe_rshift_func_uint8_t_u_s((+((((safe_mod_func_uint64_t_u_u(g_24.f2, (safe_sub_func_int32_t_s_s((-1L), (safe_lshift_func_uint8_t_u_u((l_200 == 0xD68E3BD1L), 7)))))) & (-1L)) > g_25[2][1][2]) , 0xABCB274CL)), 5)) >= 0xBA8A5683L))), 15))) | l_213);
            }
        }
    }
    else
    { 
        int32_t l_219 = (-1L);
        int32_t l_221 = 0L;
        l_96 = ((g_91 , (((p_11 | (l_221 = (safe_rshift_func_int16_t_s_u((g_42 ^= ((safe_add_func_int16_t_s_s(((~l_219) == (~l_96)), g_25[4][2][0])) , l_219)), 0)))) & g_39) && g_24.f3)) >= g_24.f2);
        g_31 = 0xEC26B8BEL;
    }
    g_154 = l_96;
    l_96 ^= l_187;
    return p_15.f2;
}



static uint64_t  func_16(uint32_t  p_17, uint16_t  p_18, uint64_t  p_19, struct S0  p_20, const int8_t  p_21)
{ 
    union U3 l_45 = {-1L};
    int32_t l_47 = 0xFFBB8911L;
    int32_t l_51 = 0xD8C41144L;
    struct S1 l_87[3][3] = {{{0x2EL,0xF4L},{0x2EL,0xF4L},{0x3BL,-9L}},{{0x2EL,0xF4L},{0x2EL,0xF4L},{0x3BL,-9L}},{{0x2EL,0xF4L},{0x2EL,0xF4L},{0x3BL,-9L}}};
    int i, j;
    for (p_17 = 0; (p_17 <= 2); p_17 += 1)
    { 
        uint32_t l_26 = 0x2C22B60DL;
        int32_t l_36 = 7L;
        int32_t l_37[5];
        int i;
        for (i = 0; i < 5; i++)
            l_37[i] = 0xD89F82A4L;
        for (g_24.f0 = 0; (g_24.f0 <= 2); g_24.f0 += 1)
        { 
            for (p_19 = 0; (p_19 <= 2); p_19 += 1)
            { 
                ++l_26;
            }
            if ((safe_rshift_func_uint16_t_u_u((g_31 |= 65527UL), ((safe_mod_func_int64_t_s_s(((safe_mul_func_uint8_t_u_u((0x9FL != (g_42 = (g_39--))), (safe_mod_func_uint8_t_u_u(0xCDL, (l_45 , 1UL))))) || 3L), p_20.f1)) > g_24.f0))))
            { 
                int16_t l_46 = 0x7B22L;
                g_48++;
                if (g_48)
                    continue;
                if (p_20.f2)
                    break;
            }
            else
            { 
                g_31 = 0xB773B032L;
                return g_24.f2;
            }
            for (l_26 = 0; (l_26 <= 2); l_26 += 1)
            { 
                int i, j, k;
                return g_25[(g_24.f0 + 1)][p_17][l_26];
            }
        }
        for (g_38 = 0; (g_38 <= 2); g_38 += 1)
        { 
            return p_20.f1;
        }
        g_52++;
        for (g_31 = 2; (g_31 >= 0); g_31 -= 1)
        { 
            int32_t l_58 = 5L;
            int32_t l_59 = (-3L);
            union U3 l_75 = {0L};
            int32_t l_88 = 0x2559FCE9L;
            l_37[1] = (safe_add_func_uint64_t_u_u(0x6449D4C0F60069ABLL, ((!((l_59 = (((l_58 = ((((-2L) || (((p_19 || (((p_19 && 0x7CE9F33C75065145LL) >= p_20.f1) ^ p_19)) != (-1L)) || p_20.f1)) | 0xF957EEBE84459954LL) || g_25[3][2][3])) , g_24.f0) < p_19)) < g_42)) <= g_42)));
            g_70 = (((safe_div_func_uint16_t_u_u((l_51 | ((!((~5UL) >= (safe_add_func_int16_t_s_s((safe_div_func_uint64_t_u_u((((safe_rshift_func_uint16_t_u_u((0xBCAB5D99DD6BBCA5LL < 0xF93BB087A7CD71D5LL), g_24.f1)) & p_21) >= g_24.f0), l_26)), 0xDA2FL)))) , p_20.f0)), 65535UL)) < p_19) >= g_48);
            if ((safe_mod_func_uint16_t_u_u(65528UL, (safe_mod_func_uint16_t_u_u(g_48, g_24.f2)))))
            { 
                if (p_20.f0)
                    break;
                l_59 |= g_9;
            }
            else
            { 
                g_76 = (l_51 <= (((l_75 , g_25[0][2][0]) , ((g_70 & 0x18921B67L) >= 0L)) >= 0x2FF3E099908823B9LL));
                return l_58;
            }
            for (l_26 = 0; (l_26 <= 2); l_26 += 1)
            { 
                g_76 = (safe_rshift_func_int16_t_s_s(((0xDD939A86AC4A701ALL && ((((safe_div_func_uint64_t_u_u((safe_add_func_int64_t_s_s(((safe_mod_func_uint8_t_u_u((~1L), ((l_87[1][1] = g_86[0]) , p_20.f0))) , l_87[1][1].f0), p_20.f0)), l_75.f0)) , p_17) >= g_42) > g_25[3][0][1])) && 0L), 8));
                l_88 &= (l_59 && g_24.f2);
                if (p_20.f3)
                    continue;
            }
        }
    }
    return l_47;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_24.f0, "g_24.f0", print_hash_value);
    transparent_crc(g_24.f1, "g_24.f1", print_hash_value);
    transparent_crc(g_24.f2, "g_24.f2", print_hash_value);
    transparent_crc(g_24.f3, "g_24.f3", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_25[i][j][k], "g_25[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_48, "g_48", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_76, "g_76", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_86[i].f0, "g_86[i].f0", print_hash_value);
        transparent_crc(g_86[i].f1, "g_86[i].f1", print_hash_value);

    }
    transparent_crc(g_90, "g_90", print_hash_value);
    transparent_crc(g_91.f0, "g_91.f0", print_hash_value);
    transparent_crc(g_91.f1.f0, "g_91.f1.f0", print_hash_value);
    transparent_crc(g_91.f1.f1, "g_91.f1.f1", print_hash_value);
    transparent_crc(g_91.f1.f2, "g_91.f1.f2", print_hash_value);
    transparent_crc(g_91.f1.f3, "g_91.f1.f3", print_hash_value);
    transparent_crc(g_91.f2, "g_91.f2", print_hash_value);
    transparent_crc(g_91.f3.f0, "g_91.f3.f0", print_hash_value);
    transparent_crc(g_91.f3.f1, "g_91.f3.f1", print_hash_value);
    transparent_crc(g_91.f4, "g_91.f4", print_hash_value);
    transparent_crc(g_91.f5, "g_91.f5", print_hash_value);
    transparent_crc(g_151.f0, "g_151.f0", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_222.f0, "g_222.f0", print_hash_value);
    transparent_crc(g_222.f1.f0, "g_222.f1.f0", print_hash_value);
    transparent_crc(g_222.f1.f1, "g_222.f1.f1", print_hash_value);
    transparent_crc(g_222.f1.f2, "g_222.f1.f2", print_hash_value);
    transparent_crc(g_222.f1.f3, "g_222.f1.f3", print_hash_value);
    transparent_crc(g_222.f2, "g_222.f2", print_hash_value);
    transparent_crc(g_222.f3.f0, "g_222.f3.f0", print_hash_value);
    transparent_crc(g_222.f3.f1, "g_222.f3.f1", print_hash_value);
    transparent_crc(g_222.f4, "g_222.f4", print_hash_value);
    transparent_crc(g_222.f5, "g_222.f5", print_hash_value);
    transparent_crc(g_339, "g_339", print_hash_value);
    transparent_crc(g_408, "g_408", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_409[i], "g_409[i]", print_hash_value);

    }
    transparent_crc(g_431, "g_431", print_hash_value);
    transparent_crc(g_434, "g_434", print_hash_value);
    transparent_crc(g_471, "g_471", print_hash_value);
    transparent_crc(g_501, "g_501", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_512[i], "g_512[i]", print_hash_value);

    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
