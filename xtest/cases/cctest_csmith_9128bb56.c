// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_9128bb56.c --- cctest case csmith_9128bb56 (csmith seed 2435365718)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd75e1a73 */
/* @exp_ticks 0x19b9 */
/* @sim_err 7.39 */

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

// Options:   -s 2435365718 -o /tmp/csmith_gen_j5eu3ujl/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int8_t  f0;
   int64_t  f1;
};
#pragma pack(pop)

union U1 {
   int32_t  f0;
   const uint16_t  f1;
   int64_t  f2;
};


static const uint64_t g_13[1][2] = {{4UL,4UL}};
static uint16_t g_30 = 0x4673L;
static int32_t g_31 = (-1L);
static struct S0 g_50 = {0x55L,-5L};
static union U1 g_69[1][2] = {{{0xF1199D32L},{0xF1199D32L}}};
static struct S0 g_89 = {0xD6L,0x031E64C26F4C769FLL};
static int32_t g_93 = 1L;
static uint32_t g_94 = 18446744073709551607UL;
static uint32_t g_111 = 0x69B2524EL;
static struct S0 g_123 = {0xA5L,-7L};
static int64_t g_164 = 0xCF4DB291124A368CLL;
static int32_t g_166 = 0xA3F53AEDL;
static int32_t g_190[5][1] = {{0x98ECC7ADL},{0x98ECC7ADL},{0x98ECC7ADL},{0x98ECC7ADL},{0x98ECC7ADL}};
static const int32_t g_226 = (-8L);



static uint16_t  func_1(void);
static int8_t  func_9(const int8_t  p_10, uint32_t  p_11, int64_t  p_12);
static uint16_t  func_16(uint64_t  p_17, int64_t  p_18, uint16_t  p_19, union U1  p_20, union U1  p_21);
static uint32_t  func_24(uint16_t  p_25, uint16_t  p_26, int64_t  p_27, const int32_t  p_28);




static uint16_t  func_1(void)
{ 
    uint32_t l_2 = 6UL;
    uint32_t l_72[5] = {6UL,6UL,6UL,6UL,6UL};
    int32_t l_146 = 0x7F712523L;
    uint64_t l_204[1];
    uint8_t l_215 = 0xBFL;
    int32_t l_227[1][1];
    union U1 l_230 = {0L};
    struct S0 l_251 = {0x7AL,0L};
    int i, j;
    for (i = 0; i < 1; i++)
        l_204[i] = 18446744073709551615UL;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
            l_227[i][j] = (-1L);
    }
    --l_2;
    for (l_2 = (-20); (l_2 >= 39); l_2 = safe_add_func_uint32_t_u_u(l_2, 9))
    { 
        int8_t l_7[2][4];
        uint64_t l_8 = 2UL;
        union U1 l_70 = {-1L};
        int32_t l_132 = 0x5BD10381L;
        int32_t l_147 = (-8L);
        struct S0 l_157 = {-1L,9L};
        int i, j;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 4; j++)
                l_7[i][j] = 0x9EL;
        }
        if ((l_8 |= l_7[0][1]))
        { 
            const uint8_t l_32[2] = {8UL,8UL};
            int32_t l_133 = 0x4758F72BL;
            int32_t l_165[3];
            int32_t l_182[2];
            int i;
            for (i = 0; i < 3; i++)
                l_165[i] = 0L;
            for (i = 0; i < 2; i++)
                l_182[i] = 1L;
            if ((((l_132 ^= func_9(g_13[0][0], g_13[0][0], ((safe_rshift_func_int8_t_s_u(((func_16((safe_add_func_int32_t_s_s(((func_24((g_31 |= (g_30 = (!g_13[0][1]))), l_2, g_13[0][0], l_32[1]) ^ l_7[1][0]) | l_7[0][1]), 0xA1A75C26L)), g_13[0][1], l_7[0][0], g_69[0][0], l_70) & 0UL) ^ l_72[1]), 4)) > l_32[1]))) , g_93) != 0x7F6BL))
            { 
                if (l_2)
                    break;
                l_133 |= l_70.f1;
            }
            else
            { 
                int32_t l_138 = 0xC6ED5E12L;
                l_147 = ((safe_lshift_func_uint8_t_u_s((safe_lshift_func_uint8_t_u_s((l_70 , (l_138 != (safe_rshift_func_uint16_t_u_s((((l_70.f1 , ((l_132 = (~((l_146 |= (safe_sub_func_int16_t_s_s(((safe_sub_func_int32_t_s_s(0xC8E435D7L, l_2)) , g_89.f1), g_69[0][0].f0))) && l_32[1]))) >= 0xAE0DA6F0L)) > 0xC9L) , l_8), l_7[0][3])))), g_89.f0)), g_31)) <= l_133);
            }
            g_166 = ((((g_89.f0 ^ ((safe_add_func_int32_t_s_s((l_165[1] = (g_164 = (!((safe_rshift_func_uint8_t_u_s((((safe_mod_func_int64_t_s_s(((((safe_sub_func_int32_t_s_s((g_93 = (l_133 = ((g_123 = l_157) , l_133))), ((((((++g_30) != (safe_rshift_func_int8_t_s_u(((safe_rshift_func_uint8_t_u_u(((((((g_69[0][0].f1 && g_111) < g_111) || 18446744073709551615UL) , l_2) || g_111) , g_13[0][0]), 6)) , l_72[2]), 0))) | l_72[1]) ^ l_2) == l_132) , g_31))) | l_32[1]) > l_132) && g_123.f0), l_32[1])) != l_2) ^ g_31), g_13[0][0])) > g_69[0][0].f0)))), 0UL)) > 0x10L)) & l_32[1]) >= g_13[0][0]) || g_13[0][0]);
            if ((((l_182[0] |= ((safe_div_func_int32_t_s_s((safe_add_func_uint64_t_u_u(0UL, (safe_add_func_uint16_t_u_u((safe_rshift_func_int8_t_s_u(8L, 0)), (((safe_mod_func_int64_t_s_s(9L, (safe_lshift_func_uint8_t_u_u((((((safe_sub_func_int8_t_s_s((+(g_123.f0 & l_146)), l_32[1])) <= 0x63B5C28CL) < 0xB4F793AD1AC59717LL) && l_72[1]) | l_32[1]), 1)))) & l_165[1]) || l_32[1]))))), l_133)) == g_13[0][1])) && 0x193E6AD7L) < 0x0739L))
            { 
                int32_t l_183 = 5L;
                const int64_t l_203[2][3][4] = {{{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L}},{{0L,0L,0L,0L},{0L,0L,0L,0L},{0L,0L,0L,0L}}};
                int32_t l_205 = 1L;
                int i, j, k;
                l_205 |= (l_183 , ((safe_mod_func_uint64_t_u_u((safe_add_func_uint64_t_u_u((safe_mul_func_int8_t_s_s(g_190[2][0], (((safe_mul_func_int8_t_s_s(((((!(~(safe_add_func_uint32_t_u_u((safe_sub_func_int64_t_s_s((safe_sub_func_int32_t_s_s(((safe_mul_func_int8_t_s_s(((1UL < g_50.f1) , l_203[0][0][0]), l_203[0][1][1])) > 0xE662L), l_70.f0)), l_32[0])), l_7[0][1])))) && l_204[0]) | l_165[2]) , g_166), 0x02L)) ^ l_157.f1) , l_204[0]))), l_204[0])), 0x3B8B36CBBA219403LL)) == g_94));
                g_190[2][0] |= ((l_205 = (-1L)) > (((g_164 || ((~(safe_div_func_int32_t_s_s((l_203[1][0][3] == (((safe_div_func_int64_t_s_s((g_123.f1 && g_50.f1), g_111)) ^ g_89.f1) != 0x5DL)), g_94))) != l_147)) >= g_123.f1) > 255UL));
            }
            else
            { 
                int64_t l_216 = 1L;
                g_190[2][0] = (safe_rshift_func_int8_t_s_s((l_215 ^ l_182[0]), 1));
                if (l_216)
                    continue;
                l_227[0][0] &= (safe_lshift_func_uint16_t_u_u((((((+g_123.f0) || ((!((!65528UL) | g_13[0][1])) <= (((safe_lshift_func_int8_t_s_s(((((safe_add_func_uint32_t_u_u((((l_182[0] &= 0xDC0E5944L) ^ g_69[0][0].f0) > l_132), g_226)) < g_89.f0) && 7L) && g_89.f0), l_146)) & l_72[0]) & g_123.f0))) && 65529UL) & 0x0A6FL) | g_89.f0), g_13[0][0]));
            }
        }
        else
        { 
            int32_t l_239 = 0x85C5DCDBL;
            int32_t l_250 = 1L;
            for (l_215 = 0; (l_215 != 54); l_215 = safe_add_func_uint16_t_u_u(l_215, 6))
            { 
                int8_t l_240 = 1L;
                int32_t l_241 = (-1L);
                g_123 = (((l_230 , (((safe_add_func_int32_t_s_s(g_13[0][1], (safe_div_func_int8_t_s_s((safe_add_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(((l_239 <= l_215) | l_239), g_50.f1)), l_7[1][2])), 5L)))) == 0x1F0A48D64B5F3555LL) , 0x47FFCAFFL)) <= l_240) , g_123);
                l_241 = g_166;
                l_250 = (((((((l_157.f0 <= ((safe_add_func_uint16_t_u_u((g_30 = l_239), ((safe_mod_func_int64_t_s_s((safe_div_func_int32_t_s_s((l_241 |= (g_166 = (2L != ((safe_div_func_uint16_t_u_u((l_132 || g_89.f0), 5L)) , 0x060EDE61L)))), l_240)), 0x85C4E4F83ABEF08ALL)) | 0xB163B82698C18C88LL))) < l_132)) != g_89.f0) & l_240) , l_240) || 0x3A3CL) < g_69[0][0].f0) | 4294967288UL);
            }
            for (g_111 = 0; (g_111 <= 0); g_111 += 1)
            { 
                int32_t l_252 = 0xCF5AF989L;
                int i, j;
                g_89 = l_251;
                g_190[(g_111 + 4)][g_111] = l_252;
                l_157 = l_157;
            }
            if (l_239)
                break;
        }
    }
    return l_72[1];
}



static int8_t  func_9(const int8_t  p_10, uint32_t  p_11, int64_t  p_12)
{ 
    int32_t l_76[1];
    int32_t l_79[3];
    int32_t l_83 = 1L;
    struct S0 l_90 = {0x15L,7L};
    uint32_t l_116[2][3][5] = {{{4294967295UL,0x430796FFL,0xFFD36A2BL,1UL,3UL},{0xFFD36A2BL,4294967295UL,3UL,3UL,4294967295UL},{0x430796FFL,0x20459850L,0xFFD36A2BL,4294967295UL,4294967292UL}},{{0x20459850L,3UL,0xFFD36A2BL,0x424E9327L,0xFFD36A2BL},{4294967292UL,4294967292UL,3UL,0x430796FFL,0x9DC62CBAL},{0x20459850L,0x9DC62CBAL,0x6D1ADB1FL,0x430796FFL,0x430796FFL}}};
    int i, j, k;
    for (i = 0; i < 1; i++)
        l_76[i] = 0L;
    for (i = 0; i < 3; i++)
        l_79[i] = 0x16D66C25L;
    for (g_30 = (-5); (g_30 != 3); g_30 = safe_add_func_int16_t_s_s(g_30, 8))
    { 
        struct S0 l_75[5] = {{0x24L,-2L},{0x24L,-2L},{0x24L,-2L},{0x24L,-2L},{0x24L,-2L}};
        int32_t l_82 = 0x6CBAAD56L;
        int8_t l_99 = 0x57L;
        int i;
        for (g_31 = 4; (g_31 >= 0); g_31 -= 1)
        { 
            uint8_t l_81 = 2UL;
            l_76[0] ^= 0xD7C7E680L;
            for (p_12 = 0; p_12 < 5; p_12 += 1)
            {
                struct S0 tmp = {0xBCL,1L};
                l_75[p_12] = tmp;
            }
            for (p_12 = 0; (p_12 <= 4); p_12 += 1)
            { 
                uint64_t l_80[4][4] = {{0x785ABE16947F7088LL,0x2D1E931266FB991BLL,0x785ABE16947F7088LL,0x785ABE16947F7088LL},{0x2D1E931266FB991BLL,0x2D1E931266FB991BLL,18446744073709551608UL,0x2D1E931266FB991BLL},{0x2D1E931266FB991BLL,0x785ABE16947F7088LL,0x785ABE16947F7088LL,0x2D1E931266FB991BLL},{0x785ABE16947F7088LL,0x2D1E931266FB991BLL,0x785ABE16947F7088LL,0x785ABE16947F7088LL}};
                int i, j;
                l_83 ^= ((g_31 , (g_30 && ((g_69[0][0].f1 | ((((((l_81 = ((safe_add_func_int32_t_s_s((l_79[1] = (1L != g_13[0][0])), l_80[3][3])) ^ g_50.f1)) ^ g_13[0][1]) >= l_82) , g_31) || 0x8237L) >= 0xBE8E649E9ABE1F69LL)) == 0x3285L))) || g_50.f0);
            }
        }
        if ((safe_lshift_func_int8_t_s_u(g_50.f0, 0)))
        { 
            uint16_t l_86 = 65535UL;
            l_83 |= 7L;
            l_86 |= (((l_82 = ((g_69[0][0].f0 != (g_13[0][0] >= g_13[0][1])) == (0UL & 1L))) , p_10) && p_11);
            for (g_50.f0 = 0; (g_50.f0 >= 5); g_50.f0 = safe_add_func_uint32_t_u_u(g_50.f0, 4))
            { 
                l_90 = (g_89 = l_75[2]);
            }
        }
        else
        { 
            if (l_90.f1)
            { 
                if (g_31)
                    break;
                return g_50.f1;
            }
            else
            { 
                return p_11;
            }
        }
        l_82 = (safe_mul_func_int8_t_s_s((((p_10 , g_89.f1) & (((++g_94) || (((g_89.f0 || (safe_mod_func_uint16_t_u_u((l_79[2] ^= ((g_50.f0 > l_82) <= 0xB340L)), l_90.f0))) , l_82) || p_10)) == l_90.f0)) && p_11), l_99));
    }
    if ((safe_unary_minus_func_uint8_t_u((safe_add_func_int8_t_s_s(l_83, (safe_rshift_func_int8_t_s_s((((l_79[1] = g_30) == ((safe_div_func_int32_t_s_s((g_69[0][0].f0 != (g_89.f1 = (l_76[0] >= 4294967291UL))), l_90.f0)) != g_94)) , (-3L)), g_13[0][0])))))))
    { 
        return p_11;
    }
    else
    { 
        int16_t l_109[2];
        int32_t l_115 = 0xB8EE5A8BL;
        struct S0 l_124 = {0xACL,0xB988980C3003DDA2LL};
        int i;
        for (i = 0; i < 2; i++)
            l_109[i] = 0xF972L;
        if ((g_30 == l_90.f1))
        { 
            int8_t l_110 = (-1L);
            int32_t l_114[2];
            int i;
            for (i = 0; i < 2; i++)
                l_114[i] = (-10L);
            for (g_31 = (-27); (g_31 == (-20)); g_31++)
            { 
                g_111++;
                ++l_116[1][2][3];
            }
            g_93 = (p_10 , (safe_mod_func_int16_t_s_s(((safe_div_func_uint32_t_u_u((l_110 | 0x62L), (-1L))) || (-1L)), g_31)));
        }
        else
        { 
            l_124 = g_123;
            l_115 ^= ((0UL > p_12) >= p_10);
        }
        g_93 ^= ((safe_add_func_int16_t_s_s(g_69[0][0].f0, (l_83 = (safe_div_func_uint8_t_u_u(1UL, (safe_sub_func_uint16_t_u_u((l_79[1] = (+6L)), l_124.f0))))))) == g_89.f0);
    }
    return l_90.f0;
}



static uint16_t  func_16(uint64_t  p_17, int64_t  p_18, uint16_t  p_19, union U1  p_20, union U1  p_21)
{ 
    int32_t l_71[4] = {0x0E46F67AL,0x0E46F67AL,0x0E46F67AL,0x0E46F67AL};
    int i;
    return l_71[2];
}



static uint32_t  func_24(uint16_t  p_25, uint16_t  p_26, int64_t  p_27, const int32_t  p_28)
{ 
    const int8_t l_40 = 2L;
    int16_t l_41 = 0L;
    int32_t l_42 = 0x02D9CAAFL;
    int32_t l_43[1][5][1];
    int32_t l_44[2][4] = {{1L,3L,1L,3L},{1L,3L,1L,3L}};
    struct S0 l_51 = {0xBAL,1L};
    uint8_t l_61 = 4UL;
    int i, j, k;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
                l_43[i][j][k] = 0x708880D0L;
        }
    }
lbl_45:
    l_44[0][0] &= (safe_unary_minus_func_uint64_t_u(((safe_div_func_uint64_t_u_u(((l_43[0][2][0] &= ((l_42 &= (safe_sub_func_uint32_t_u_u((((safe_mul_func_uint16_t_u_u((((((g_13[0][0] & (p_26 | g_30)) > ((((l_40 , p_27) && p_25) >= p_26) <= p_27)) , g_13[0][0]) ^ l_41) <= g_30), 0xC026L)) < 1L) , l_41), l_41))) || l_40)) && l_41), 18446744073709551615UL)) > 0x31234912L)));
    for (l_41 = 0; (l_41 <= 1); l_41 += 1)
    { 
        uint32_t l_47 = 2UL;
        for (p_25 = 0; (p_25 <= 1); p_25 += 1)
        { 
            int32_t l_46 = 0x4ADCF861L;
            int i, j;
            if (g_30)
                goto lbl_45;
            ++l_47;
        }
        for (p_27 = 0; (p_27 <= 1); p_27 += 1)
        { 
            int16_t l_66 = 0x2882L;
            g_50 = g_50;
            for (l_47 = 0; (l_47 <= 1); l_47 += 1)
            { 
                struct S0 l_52 = {0x9CL,-9L};
                int i, j;
                l_52 = l_51;
                l_44[l_41][(l_47 + 1)] = ((safe_div_func_int64_t_s_s((safe_lshift_func_int16_t_s_u((safe_rshift_func_uint16_t_u_u(0x23E8L, 1)), (0UL != (l_44[l_41][(l_47 + 2)] < l_44[l_47][(l_41 + 2)])))), 0xA5B7DFF937B1BDA2LL)) || l_44[l_41][(p_27 + 1)]);
                l_44[p_27][(l_41 + 1)] = ((1UL > l_44[l_47][(l_41 + 2)]) & ((safe_add_func_uint8_t_u_u((l_61 = l_43[0][4][0]), (g_50.f0 = (safe_rshift_func_int16_t_s_s((((safe_add_func_int16_t_s_s(l_66, l_52.f0)) != g_13[0][0]) || 18446744073709551615UL), 5))))) > g_13[0][0]));
            }
        }
    }
    l_42 = (safe_lshift_func_int8_t_s_u(l_51.f1, l_43[0][0][0]));
    return p_27;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_13[i][j], "g_13[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_30, "g_30", print_hash_value);
    transparent_crc(g_31, "g_31", print_hash_value);
    transparent_crc(g_50.f0, "g_50.f0", print_hash_value);
    transparent_crc(g_50.f1, "g_50.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_69[i][j].f0, "g_69[i][j].f0", print_hash_value);
            transparent_crc(g_69[i][j].f1, "g_69[i][j].f1", print_hash_value);

        }
    }
    transparent_crc(g_89.f0, "g_89.f0", print_hash_value);
    transparent_crc(g_89.f1, "g_89.f1", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    transparent_crc(g_94, "g_94", print_hash_value);
    transparent_crc(g_111, "g_111", print_hash_value);
    transparent_crc(g_123.f0, "g_123.f0", print_hash_value);
    transparent_crc(g_123.f1, "g_123.f1", print_hash_value);
    transparent_crc(g_164, "g_164", print_hash_value);
    transparent_crc(g_166, "g_166", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_190[i][j], "g_190[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_226, "g_226", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
