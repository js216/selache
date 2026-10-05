// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_33411fe8.c --- cctest case csmith_33411fe8 (csmith seed 859906024)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5bdc7c5d */
/* @exp_ticks 0x1354 */
/* @sim_err 3.62 */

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

// Options:   -s 859906024 -o /tmp/csmith_gen_myfzux6i/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int64_t  f0;
   uint64_t  f1;
   int32_t  f2;
};
#pragma pack(pop)

struct S1 {
   uint32_t  f0;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   int32_t  f0;
   uint8_t  f1;
   struct S0  f2;
   int64_t  f3;
   uint64_t  f4;
   uint64_t  f5;
};
#pragma pack(pop)

union U3 {
   int32_t  f0;
   const int32_t  f1;
   uint32_t  f2;
};


static int32_t g_2 = 0xE2FDE2BBL;
static uint32_t g_28[3][3] = {{1UL,1UL,1UL},{0x2E4A6B2CL,2UL,0x2E4A6B2CL},{1UL,1UL,1UL}};
static uint64_t g_30[5][3][4] = {{{0xA77D77FC7DF39F3CLL,0x3F2A6ADD33D73C12LL,0x48C0C84A4E7FB108LL,0x96AD982FC9AEB9D3LL},{18446744073709551608UL,18446744073709551606UL,0x104ACD6BA8DAD4F6LL,0UL},{18446744073709551606UL,3UL,3UL,18446744073709551606UL}},{{0x48C0C84A4E7FB108LL,18446744073709551614UL,0x6A91A76A447D0519LL,18446744073709551615UL},{0UL,1UL,0x104ACD6BA8DAD4F6LL,18446744073709551608UL},{0UL,1UL,0x80735653649D9592LL,18446744073709551608UL}},{{0xA77D77FC7DF39F3CLL,1UL,0x96AD982FC9AEB9D3LL,18446744073709551615UL},{0UL,18446744073709551614UL,0x93AF8EF5D3CC114FLL,18446744073709551606UL},{8UL,3UL,18446744073709551615UL,0UL}},{{0xA77D77FC7DF39F3CLL,0x6A91A76A447D0519LL,0xA781B5F7A0D7C8A3LL,1UL},{0x96AD982FC9AEB9D3LL,1UL,18446744073709551614UL,0x80735653649D9592LL},{1UL,0x2B3395CC9E520C3DLL,0x104ACD6BA8DAD4F6LL,1UL}},{{6UL,0x48C0C84A4E7FB108LL,0x104ACD6BA8DAD4F6LL,1UL},{1UL,18446744073709551615UL,18446744073709551614UL,0x96AD982FC9AEB9D3LL},{0x96AD982FC9AEB9D3LL,0x104ACD6BA8DAD4F6LL,0xA781B5F7A0D7C8A3LL,18446744073709551615UL}}};
static uint32_t g_75 = 0xE38899A8L;
static int32_t g_116 = 0x6F9336AEL;
static uint8_t g_119 = 0x73L;
static int32_t g_121 = (-8L);
static struct S0 g_126 = {0x71A01FB82FD53FEALL,0UL,0L};
static int64_t g_141 = 0L;
static int32_t g_148 = 0xDF61D7ECL;
static int16_t g_149 = 0L;
static uint32_t g_151 = 5UL;
static int32_t g_180 = 9L;
static int64_t g_181 = 0x54A21752400A8503LL;
static uint16_t g_182 = 0UL;
static const struct S0 g_188 = {-1L,0UL,0x2CA9757FL};
static struct S2 g_189 = {0xD1F4F54AL,0UL,{0x48221D4C4B4CCDFELL,1UL,-1L},0xA4FA59ADA1A6899BLL,0x1781CC2B1C82E662LL,18446744073709551615UL};
static uint8_t g_197 = 1UL;
static int16_t g_199 = 0xF77CL;
static uint32_t g_203 = 6UL;
static uint32_t g_227[4][4] = {{6UL,6UL,6UL,6UL},{6UL,6UL,6UL,6UL},{6UL,6UL,6UL,6UL},{6UL,6UL,6UL,6UL}};
static uint64_t g_229 = 18446744073709551612UL;
static struct S1 g_230 = {4294967295UL};



static uint8_t  func_1(void);
static const uint64_t  func_7(const uint8_t  p_8, uint32_t  p_9, int32_t  p_10, uint32_t  p_11, const struct S0  p_12);
static uint64_t  func_18(uint8_t  p_19, int16_t  p_20, struct S0  p_21);
static int32_t  func_37(uint32_t  p_38, int16_t  p_39, uint8_t  p_40, const struct S0  p_41, struct S1  p_42);




static uint8_t  func_1(void)
{ 
    uint32_t l_15 = 0x7D373EE7L;
    int32_t l_26[2][3][1];
    struct S0 l_27 = {0x07374FD522803359LL,0UL,-6L};
    int32_t l_206 = (-7L);
    int32_t l_232 = 0x0C17DBC7L;
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 1; k++)
                l_26[i][j][k] = (-9L);
        }
    }
    for (g_2 = 0; (g_2 >= (-23)); g_2--)
    { 
        int32_t l_13 = 1L;
        int32_t l_14 = 1L;
        int8_t l_198[4] = {(-1L),(-1L),(-1L),(-1L)};
        int i;
        g_199 ^= (l_198[3] = (g_197 = (l_14 = (safe_mod_func_uint16_t_u_u(0xF1EBL, (func_7((--l_15), ((func_18((g_2 , (safe_lshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s(l_26[0][0][0], l_13)), g_2))), l_26[0][2][0], l_27) >= g_28[2][2]) <= 0UL), g_148, l_27.f2, g_188) , 1L))))));
        if (l_198[0])
        { 
            int64_t l_202 = 1L;
            const int64_t l_228[4][3] = {{0x4B9C5F8BC2CC7AF2LL,0x4B9C5F8BC2CC7AF2LL,0x4B9C5F8BC2CC7AF2LL},{0x4E0B65D2F89C149ALL,0x4E0B65D2F89C149ALL,0x4E0B65D2F89C149ALL},{0x4B9C5F8BC2CC7AF2LL,0x4B9C5F8BC2CC7AF2LL,0x4B9C5F8BC2CC7AF2LL},{0x4E0B65D2F89C149ALL,0x4E0B65D2F89C149ALL,0x4E0B65D2F89C149ALL}};
            int i, j;
            for (l_27.f0 = 29; (l_27.f0 <= 8); l_27.f0--)
            { 
                if (l_202)
                    break;
                ++g_203;
            }
            if (l_206)
                break;
            l_14 = (l_202 && ((safe_lshift_func_int8_t_s_u((g_229 = (safe_add_func_uint8_t_u_u((~((safe_lshift_func_uint16_t_u_s((g_189.f1 && (safe_rshift_func_int16_t_s_u((((safe_div_func_uint16_t_u_u((((safe_sub_func_int8_t_s_s(l_13, (g_227[3][3] = (~(safe_add_func_int32_t_s_s(((safe_add_func_int8_t_s_s((((safe_mod_func_uint8_t_u_u(l_206, 6L)) ^ l_202) < g_182), l_198[0])) | 0xE4C580974543277FLL), 0x9664FB15L)))))) < g_189.f2.f2) >= 0x17L), 2L)) != 0xCE2010D2L) == l_198[3]), 9))), l_228[3][1])) ^ g_180)), l_198[0]))), 5)) , l_206));
        }
        else
        { 
            int16_t l_231 = (-1L);
            g_230 = g_230;
            if (l_231)
                continue;
            if (l_231)
                continue;
        }
    }
    g_2 = l_206;
    return l_232;
}



static const uint64_t  func_7(const uint8_t  p_8, uint32_t  p_9, int32_t  p_10, uint32_t  p_11, const struct S0  p_12)
{ 
    struct S2 l_190 = {-1L,0xBFL,{0x67C7D0B8D769405CLL,0xAB9BFD8F9DC3F5DALL,1L},0xA248F7BE4936EB09LL,2UL,0xB4B798DF4D21E74ELL};
    int32_t l_191 = 0x0F502B33L;
    g_116 ^= (((((l_190 = g_189) , l_190) , (g_149 ^= l_190.f3)) > 0UL) ^ l_191);
    l_190.f0 = ((!((g_189.f0 ^= (((safe_add_func_uint32_t_u_u(((-1L) < (g_189.f5 < p_11)), (safe_lshift_func_uint16_t_u_u(p_9, g_30[2][2][1])))) | g_151) , g_188.f0)) <= (-1L))) | 0x2E6AD60DL);
    return p_12.f2;
}



static uint64_t  func_18(uint8_t  p_19, int16_t  p_20, struct S0  p_21)
{ 
    int64_t l_29 = (-1L);
    int32_t l_36 = 0x167519BAL;
    uint8_t l_47 = 1UL;
    for (p_21.f2 = 0; (p_21.f2 <= 2); p_21.f2 += 1)
    { 
        uint8_t l_31 = 0xB2L;
        struct S1 l_48 = {4294967288UL};
        for (p_20 = 0; (p_20 <= 2); p_20 += 1)
        { 
            int i, j;
            return g_28[p_21.f2][p_20];
        }
        g_30[4][1][2] = l_29;
        l_31++;
        for (l_31 = 0; (l_31 <= 2); l_31 += 1)
        { 
            int8_t l_45 = 0x06L;
            uint8_t l_46[1][2];
            int32_t l_187 = 0xBB90FA72L;
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 2; j++)
                    l_46[i][j] = 0xC9L;
            }
            g_180 ^= (safe_mod_func_int32_t_s_s((l_36 = l_31), func_37(((((safe_rshift_func_uint16_t_u_u((l_45 >= (1L == l_46[0][1])), 5)) <= 0x06EE4F12L) | p_21.f0) < l_47), l_31, p_19, p_21, l_48)));
            for (p_20 = 0; (p_20 <= 2); p_20 += 1)
            { 
                ++g_182;
            }
            for (g_180 = 0; (g_180 >= 0); g_180 -= 1)
            { 
                int i, j;
                l_187 = (l_46[g_180][(g_180 + 1)] , ((l_46[g_180][g_180] & (0xF0F45DD7L == (safe_mod_func_uint8_t_u_u(g_28[p_21.f2][l_31], g_126.f2)))) , l_46[g_180][g_180]));
            }
        }
    }
    return l_47;
}



static int32_t  func_37(uint32_t  p_38, int16_t  p_39, uint8_t  p_40, const struct S0  p_41, struct S1  p_42)
{ 
    uint32_t l_68 = 0x4CD8D27FL;
    int32_t l_74 = 0xA2B5195EL;
    int32_t l_143 = (-1L);
    int32_t l_146[1][3];
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_146[i][j] = (-1L);
    }
    if ((+4294967288UL))
    { 
        const struct S2 l_73 = {0L,0xB1L,{4L,1UL,-1L},0xD8D7774CA6A66835LL,0UL,0xF8D9E2CD2A198617LL};
        int32_t l_144 = 0L;
        int32_t l_145 = 9L;
        int32_t l_147 = 0xD186C8CCL;
        if ((!((safe_mod_func_uint64_t_u_u((((safe_mod_func_uint16_t_u_u((safe_div_func_uint64_t_u_u((g_30[1][0][2] = (safe_mul_func_int16_t_s_s((safe_lshift_func_int16_t_s_u((g_75 = (((p_42.f0 = (safe_mul_func_int8_t_s_s((6UL == 252UL), (safe_lshift_func_uint16_t_u_s((~8UL), 10))))) & (p_38 ^= ((((+((+((((l_68++) , ((safe_sub_func_int64_t_s_s((l_74 = ((l_73 , 4294967295UL) & p_41.f1)), g_30[4][1][2])) & p_41.f1)) && p_39) , l_68)) && p_41.f0)) < 5L) == g_28[0][1]) != l_73.f1))) && p_38)), 2)), p_41.f0))), 0x168CBA4741226098LL)), g_2)) <= (-6L)) ^ g_28[1][2]), 6L)) & 9L)))
        { 
            uint8_t l_82 = 0x54L;
            int32_t l_87 = 0xFEA0260AL;
            uint32_t l_118 = 18446744073709551608UL;
            int16_t l_142 = 0x40DFL;
            for (p_40 = 0; (p_40 != 0); p_40 = safe_add_func_int64_t_s_s(p_40, 6))
            { 
                if (l_73.f0)
                    break;
            }
            if (((safe_rshift_func_uint16_t_u_s((safe_lshift_func_uint8_t_u_u((p_39 , ((l_82 &= p_41.f2) != (safe_sub_func_int64_t_s_s((safe_add_func_int64_t_s_s((l_68 & (l_74 , 0x36D3DFDFL)), 0xD2945289E610DA34LL)), 1UL)))), l_87)), g_2)) >= l_74))
            { 
                uint16_t l_117[3];
                int64_t l_120 = (-1L);
                union U3 l_123 = {-1L};
                int i;
                for (i = 0; i < 3; i++)
                    l_117[i] = 0x6308L;
                g_121 = (safe_div_func_uint32_t_u_u((safe_add_func_uint8_t_u_u((safe_mod_func_int16_t_s_s((g_2 || ((((safe_sub_func_int8_t_s_s((((l_73.f2.f0 <= ((safe_rshift_func_int16_t_s_s(((safe_div_func_int64_t_s_s((safe_sub_func_uint32_t_u_u((((safe_mod_func_uint32_t_u_u((g_119 |= (safe_add_func_int64_t_s_s((((safe_lshift_func_uint8_t_u_s(0UL, 0)) || (l_74 = (safe_mod_func_uint16_t_u_u(((((g_116 = (safe_div_func_int64_t_s_s((((safe_lshift_func_uint16_t_u_s(l_68, g_75)) < p_41.f2) && 1UL), g_28[0][0]))) ^ (-9L)) >= l_117[1]) | p_38), l_118)))) != g_28[1][0]), 0x3E3F5A7A75AA8E54LL))), p_38)) < l_82) , 0xC9F35A7BL), p_42.f0)), l_73.f3)) == l_117[0]), 13)) , 0UL)) & l_120) & 0xD2F113D487E53E2ALL), 0x21L)) == 0xD8L) , l_82) > l_117[1])), 65535UL)), 252UL)), p_42.f0));
                g_126 = ((+(9UL < (l_123 , (safe_lshift_func_uint16_t_u_u(65535UL, (l_73.f5 == l_74)))))) , g_126);
            }
            else
            { 
                uint32_t l_127 = 0x46E9995DL;
                l_127 ^= p_41.f0;
            }
            for (g_119 = 0; (g_119 <= 2); ++g_119)
            { 
                int32_t l_132 = 0x4D0E7C88L;
                int32_t l_150 = 9L;
                g_141 ^= (safe_sub_func_uint32_t_u_u((p_42.f0 = g_126.f1), ((5UL == (((((((l_132 && (safe_add_func_uint64_t_u_u(((safe_div_func_int8_t_s_s((safe_mod_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u(4294967286UL, l_73.f1)), g_121)), l_73.f2.f1)) <= g_75), 0x190269B8F49FF72CLL))) >= g_116) & 0x676211E3L) && g_75) & g_2) > p_41.f1) || p_41.f0)) != g_28[2][1])));
                g_151--;
            }
        }
        else
        { 
            return g_119;
        }
        l_143 = l_147;
    }
    else
    { 
        int32_t l_177[3];
        int i;
        for (i = 0; i < 3; i++)
            l_177[i] = 0x58A4148AL;
        for (g_116 = 0; (g_116 >= 16); g_116 = safe_add_func_uint16_t_u_u(g_116, 9))
        { 
            uint32_t l_178 = 0x062AD804L;
            int32_t l_179 = 0L;
            l_179 ^= ((safe_add_func_int64_t_s_s((safe_lshift_func_int8_t_s_s(g_126.f0, 1)), (safe_lshift_func_uint16_t_u_s((safe_unary_minus_func_int8_t_s(((((((safe_mul_func_int8_t_s_s(((safe_rshift_func_int8_t_s_u((((safe_rshift_func_int8_t_s_u((~(safe_rshift_func_uint8_t_u_s(l_146[0][0], (~(((safe_rshift_func_uint8_t_u_s(((0xEABB79EB048EBA30LL == ((safe_add_func_int64_t_s_s(p_41.f1, g_126.f2)) < l_177[1])) || p_41.f2), l_178)) >= 0x472DL) < 9L))))), l_177[1])) , g_121) <= g_149), l_177[1])) & 0xD59E5908BEF20378LL), g_30[4][1][2])) | p_41.f2) != l_177[1]) && 18446744073709551611UL) != 0x9144L) >= l_178))), p_41.f0)))) != p_41.f1);
        }
    }
    return g_28[0][0];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_28[i][j], "g_28[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_30[i][j][k], "g_30[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_116, "g_116", print_hash_value);
    transparent_crc(g_119, "g_119", print_hash_value);
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_126.f0, "g_126.f0", print_hash_value);
    transparent_crc(g_126.f1, "g_126.f1", print_hash_value);
    transparent_crc(g_126.f2, "g_126.f2", print_hash_value);
    transparent_crc(g_141, "g_141", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_151, "g_151", print_hash_value);
    transparent_crc(g_180, "g_180", print_hash_value);
    transparent_crc(g_181, "g_181", print_hash_value);
    transparent_crc(g_182, "g_182", print_hash_value);
    transparent_crc(g_188.f0, "g_188.f0", print_hash_value);
    transparent_crc(g_188.f1, "g_188.f1", print_hash_value);
    transparent_crc(g_188.f2, "g_188.f2", print_hash_value);
    transparent_crc(g_189.f0, "g_189.f0", print_hash_value);
    transparent_crc(g_189.f1, "g_189.f1", print_hash_value);
    transparent_crc(g_189.f2.f0, "g_189.f2.f0", print_hash_value);
    transparent_crc(g_189.f2.f1, "g_189.f2.f1", print_hash_value);
    transparent_crc(g_189.f2.f2, "g_189.f2.f2", print_hash_value);
    transparent_crc(g_189.f3, "g_189.f3", print_hash_value);
    transparent_crc(g_189.f4, "g_189.f4", print_hash_value);
    transparent_crc(g_189.f5, "g_189.f5", print_hash_value);
    transparent_crc(g_197, "g_197", print_hash_value);
    transparent_crc(g_199, "g_199", print_hash_value);
    transparent_crc(g_203, "g_203", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_227[i][j], "g_227[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_229, "g_229", print_hash_value);
    transparent_crc(g_230.f0, "g_230.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
