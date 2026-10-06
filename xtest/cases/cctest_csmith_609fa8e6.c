// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_609fa8e6.c --- cctest case csmith_609fa8e6 (csmith seed 1621076198)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4417e5b5 */
/* @exp_ticks 0x1f79 */
/* @sim_err 6.97 */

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

// Options:   -s 1621076198 -o /tmp/csmith_gen_q1j2diwc/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   volatile uint64_t  f0;
   const uint16_t  f1;
};
#pragma pack(pop)

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int16_t  f0;
   const uint8_t  f1;
   uint32_t  f2;
   const volatile uint8_t  f3;
   int8_t  f4;
   const uint8_t  f5;
};
#pragma pack(pop)

struct S2 {
   int32_t  f0;
   volatile uint16_t  f1;
   volatile uint64_t  f2;
   uint32_t  f3;
};

union U3 {
   const volatile uint16_t  f0;
   const uint8_t  f1;
};


static int32_t g_2 = (-1L);
static int32_t g_5 = (-7L);
static int16_t g_26[5][1] = {{(-1L)},{(-1L)},{(-1L)},{(-1L)},{(-1L)}};
static volatile struct S2 g_30[5][5][1] = {{{{1L,1UL,0x4E20EEB4983CA307LL,0UL}},{{0x30971CF7L,0x7C92L,0UL,0x832D748AL}},{{0x2600BF09L,0x5772L,1UL,0xB0F4F2D8L}},{{0x2600BF09L,0x5772L,1UL,0xB0F4F2D8L}},{{0x30971CF7L,0x7C92L,0UL,0x832D748AL}}},{{{1L,1UL,0x4E20EEB4983CA307LL,0UL}},{{1L,0x9731L,0xB948214D2FC5C3C3LL,18446744073709551615UL}},{{0x30971CF7L,0x7C92L,0UL,0x832D748AL}},{{1L,0x9731L,0xB948214D2FC5C3C3LL,18446744073709551615UL}},{{1L,1UL,0x4E20EEB4983CA307LL,0UL}}},{{{0x30971CF7L,0x7C92L,0UL,0x832D748AL}},{{0x2600BF09L,0x5772L,1UL,0xB0F4F2D8L}},{{0x2600BF09L,0x5772L,1UL,0xB0F4F2D8L}},{{0x30971CF7L,0x7C92L,0UL,0x832D748AL}},{{1L,1UL,0x4E20EEB4983CA307LL,0UL}}},{{{1L,0x9731L,0xB948214D2FC5C3C3LL,18446744073709551615UL}},{{0x30971CF7L,0x7C92L,0UL,0x832D748AL}},{{1L,0x9731L,0xB948214D2FC5C3C3LL,18446744073709551615UL}},{{1L,1UL,0x4E20EEB4983CA307LL,0UL}},{{0x30971CF7L,0x7C92L,0UL,0x832D748AL}}},{{{0x2600BF09L,0x5772L,1UL,0xB0F4F2D8L}},{{0x2600BF09L,0x5772L,1UL,0xB0F4F2D8L}},{{0x30971CF7L,0x7C92L,0UL,0x832D748AL}},{{1L,1UL,0x4E20EEB4983CA307LL,0UL}},{{1L,0x9731L,0xB948214D2FC5C3C3LL,18446744073709551615UL}}}};
static union U3 g_31 = {0x0E81L};
static volatile struct S2 g_34 = {-1L,65534UL,0UL,0xC07E7F6FL};
static volatile uint32_t g_45 = 1UL;
static volatile uint32_t g_52 = 0x47A58E81L;
static uint32_t g_65[4] = {1UL,1UL,1UL,1UL};
static int16_t g_66 = 0x0893L;
static struct S2 g_73[4][4] = {{{0x60DC0548L,1UL,18446744073709551615UL,3UL},{0x7F8006A5L,65535UL,1UL,0xE731193FL},{0L,0x18CAL,18446744073709551615UL,0xE6C26CF9L},{0x7F8006A5L,65535UL,1UL,0xE731193FL}},{{0L,65535UL,2UL,0x5BC5B369L},{1L,0x666DL,0x6EF7D18C36E20A5FLL,0xD2369E1CL},{8L,0x8768L,18446744073709551615UL,0UL},{0L,0x18CAL,18446744073709551615UL,0xE6C26CF9L}},{{0x7F8006A5L,65535UL,1UL,0xE731193FL},{1L,0x666DL,0x6EF7D18C36E20A5FLL,0xD2369E1CL},{1L,0x666DL,0x6EF7D18C36E20A5FLL,0xD2369E1CL},{0x7F8006A5L,65535UL,1UL,0xE731193FL}},{{0x60DC0548L,1UL,18446744073709551615UL,3UL},{1L,0x666DL,0x6EF7D18C36E20A5FLL,0xD2369E1CL},{0L,1UL,18446744073709551615UL,0x50866D82L},{8L,0x8768L,18446744073709551615UL,0UL}}};
static int32_t g_100 = 5L;
static uint8_t g_101 = 255UL;
static struct S0 g_105 = {0xE641B02231240225LL,1UL};
static volatile int64_t g_120[2] = {6L,6L};
static uint8_t g_121 = 0xCDL;
static struct S1 g_126 = {0L,0x71L,1UL,0xDEL,0x00L,0x6FL};
static uint16_t g_154 = 0xC979L;
static uint32_t g_156 = 1UL;
static struct S0 g_157 = {18446744073709551615UL,0x2108L};
static volatile struct S2 g_158[5][1] = {{{0L,65535UL,0x8EEB3F8241A347C5LL,0xA199AC2BL}},{{0x65D3118DL,0UL,0xDF10AD92B7DB265ELL,0x6C2FE16EL}},{{0L,65535UL,0x8EEB3F8241A347C5LL,0xA199AC2BL}},{{0x65D3118DL,0UL,0xDF10AD92B7DB265ELL,0x6C2FE16EL}},{{0L,65535UL,0x8EEB3F8241A347C5LL,0xA199AC2BL}}};



static struct S1  func_1(void);
static struct S0  func_8(uint64_t  p_9, uint16_t  p_10);
static int8_t  func_16(int64_t  p_17, uint64_t  p_18, int8_t  p_19, uint16_t  p_20, int64_t  p_21);
static union U3  func_23(uint16_t  p_24, int32_t  p_25);




static struct S1  func_1(void)
{ 
    uint64_t l_13 = 18446744073709551615UL;
    int64_t l_22 = 0x83BC1B0FE2CF4565LL;
    int32_t l_155 = 0L;
    for (g_2 = 0; (g_2 < (-21)); g_2 = safe_sub_func_uint16_t_u_u(g_2, 1))
    { 
        for (g_5 = 0; (g_5 > 21); g_5 = safe_add_func_uint64_t_u_u(g_5, 1))
        { 
            int16_t l_29 = 8L;
            uint16_t l_32 = 0xC4F4L;
            int32_t l_161 = 0x01BE6A33L;
            g_158[2][0] = (((func_8((g_156 ^= ((((l_155 = (safe_sub_func_uint8_t_u_u(l_13, ((safe_mul_func_int8_t_s_s(func_16(l_22, (((func_23(((g_26[4][0] = g_2) , (safe_mul_func_uint8_t_u_u(l_22, l_29))), l_29) , l_13) , g_31.f1) & g_2), g_5, l_32, g_5), g_154)) < 0x8EDFL)))) | g_126.f0) , l_32) && 1L)), g_126.f0) , g_73[0][2].f0) >= g_73[0][2].f3) , g_34);
            g_73[0][2].f0 &= l_32;
            l_161 &= ((((0UL & (safe_lshift_func_uint8_t_u_u(g_105.f1, 5))) < l_32) , l_32) | g_73[0][2].f1);
        }
        if (g_30[2][1][0].f0)
            continue;
    }
    return g_126;
}



static struct S0  func_8(uint64_t  p_9, uint16_t  p_10)
{ 
    g_73[0][2].f0 = 0xB73EB7B0L;
    return g_157;
}



static int8_t  func_16(int64_t  p_17, uint64_t  p_18, int8_t  p_19, uint16_t  p_20, int64_t  p_21)
{ 
    int32_t l_38 = 0L;
    int32_t l_40 = 0x5E8A086CL;
    int32_t l_43 = 3L;
    int32_t l_119 = 0x4B88B552L;
    for (p_17 = 0; (p_17 >= 0); p_17 -= 1)
    { 
        uint64_t l_33 = 0x1C5AB2A44BF8E16DLL;
        int32_t l_36 = 0x9BB2D3F5L;
        int32_t l_37 = 0x2A55CCBDL;
        int32_t l_39 = 0x6C2CF376L;
        int32_t l_41 = 0x0B387E8DL;
        const uint8_t l_153 = 0x62L;
        if (l_33)
            break;
        g_34 = g_30[2][1][0];
        if ((~0xF1L))
        { 
            int32_t l_42[4];
            int32_t l_44 = 0L;
            int i;
            for (i = 0; i < 4; i++)
                l_42[i] = 9L;
            --g_45;
            for (p_18 = 0; (p_18 <= 3); p_18 += 1)
            { 
                int32_t l_48 = 0x6F361030L;
                int i;
                l_48 &= (l_42[p_18] > 0x2239D1334807DA0BLL);
            }
            if (((g_26[4][0] = l_43) < p_20))
            { 
                uint16_t l_49[4][5][4] = {{{0x105CL,1UL,1UL,0x105CL},{0x7092L,1UL,6UL,1UL},{1UL,0UL,6UL,6UL},{0x7092L,0x7092L,1UL,6UL},{0x105CL,0UL,0x105CL,1UL}},{{0x105CL,1UL,1UL,0x105CL},{0x7092L,1UL,6UL,1UL},{1UL,0UL,6UL,6UL},{0x7092L,0x7092L,1UL,6UL},{0x105CL,0UL,0x105CL,1UL}},{{0x105CL,1UL,1UL,0x105CL},{0x7092L,1UL,6UL,1UL},{1UL,0UL,6UL,6UL},{0x7092L,0x7092L,1UL,6UL},{0x105CL,0UL,0x105CL,1UL}},{{0x105CL,1UL,1UL,0x105CL},{0x7092L,1UL,6UL,1UL},{1UL,0UL,6UL,6UL},{0x7092L,0x7092L,1UL,6UL},{0x105CL,0UL,0x105CL,1UL}}};
                int i, j, k;
                --l_49[2][4][0];
                g_52--;
            }
            else
            { 
                uint32_t l_55 = 3UL;
                l_55 &= p_19;
            }
        }
        else
        { 
            int32_t l_74 = 1L;
            const uint64_t l_75 = 18446744073709551615UL;
            int32_t l_98 = 1L;
            int32_t l_99 = 0xF26D1EE2L;
            for (l_38 = 0; (l_38 >= 0); l_38 -= 1)
            { 
                uint16_t l_64 = 0x1208L;
                l_39 ^= (((safe_mod_func_uint16_t_u_u((safe_sub_func_int64_t_s_s(l_38, ((((l_43 = (((safe_mod_func_int16_t_s_s((safe_add_func_int8_t_s_s((((g_66 = (g_65[1] = l_64)) ^ (safe_mul_func_int16_t_s_s(((safe_add_func_int8_t_s_s(((p_17 || (safe_mod_func_uint64_t_u_u(((g_73[0][2] , g_30[2][1][0].f2) > g_26[1][0]), p_20))) ^ 0x16123697L), 255UL)) == l_41), 0x5D0CL))) <= 0xB84F8C03821FDCAALL), l_64)), 0x87E1L)) , 0xDA897626F0579679LL) ^ l_36)) ^ 0x59977ACEL) <= 253UL) ^ g_73[0][2].f0))), 65531UL)) , l_74) , 0xF43A563CL);
                return p_19;
            }
            if (((l_75 & (safe_mul_func_uint16_t_u_u((p_20 = ((safe_lshift_func_uint16_t_u_s((safe_div_func_uint64_t_u_u(18446744073709551612UL, (safe_rshift_func_uint8_t_u_s(((p_18 = (((safe_mod_func_uint64_t_u_u(p_17, 1L)) <= l_37) ^ 0x128CL)) | 18446744073709551607UL), 6)))), p_20)) >= g_34.f1)), 65528UL))) == g_2))
            { 
                int8_t l_96 = (-1L);
                int32_t l_97[1];
                int32_t l_114[3][1][2];
                int i, j, k;
                for (i = 0; i < 1; i++)
                    l_97[i] = 0L;
                for (i = 0; i < 3; i++)
                {
                    for (j = 0; j < 1; j++)
                    {
                        for (k = 0; k < 2; k++)
                            l_114[i][j][k] = 0x48F12A9CL;
                    }
                }
                l_36 = ((safe_mod_func_int16_t_s_s((p_18 & p_17), (safe_mul_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((safe_mod_func_int16_t_s_s((safe_div_func_int8_t_s_s(l_74, g_65[3])), 0x692CL)), g_34.f1)), g_65[3])))) < (-1L));
                ++g_101;
                l_114[2][0][0] |= (l_36 &= (~(g_105 , ((safe_mul_func_uint16_t_u_u((((5UL < (((((l_97[0] = (safe_div_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u((-1L), (safe_mul_func_uint16_t_u_u(g_5, 8UL)))), g_30[2][1][0].f3))) , g_26[4][0]) > 0xEA432D78L) || p_21) || l_75)) < p_18) != g_100), l_99)) || 0xCDL))));
            }
            else
            { 
                int32_t l_115 = 0x978AFB31L;
                int32_t l_116 = 0x14892689L;
                int32_t l_117 = 0x2DD67205L;
                int32_t l_118 = 0L;
                ++g_121;
                g_34.f0 &= 0L;
            }
        }
        for (l_37 = 0; (l_37 >= 0); l_37 -= 1)
        { 
            l_39 = (safe_add_func_int16_t_s_s((l_36 = (g_126 , (safe_mod_func_uint64_t_u_u((safe_sub_func_int64_t_s_s(0x8C7137E7E5D39A1ALL, g_121)), (safe_mul_func_uint8_t_u_u(p_19, 1L)))))), p_21));
            for (g_66 = 0; (g_66 <= 0); g_66 += 1)
            { 
                int8_t l_143[4][3][3] = {{{0L,6L,0xC4L},{(-1L),0L,0x41L},{1L,6L,6L}},{{(-10L),0L,0L},{0x99L,6L,0xADL},{4L,0L,0L}},{{0L,6L,0xC4L},{(-1L),0L,0x41L},{1L,6L,6L}},{{(-10L),0L,0L},{0x99L,6L,0xADL},{4L,0L,0L}}};
                uint32_t l_146 = 0x000C4D80L;
                int32_t l_147 = 0xF5F0232DL;
                int i, j, k;
                l_147 = ((safe_rshift_func_uint16_t_u_s(((safe_lshift_func_uint16_t_u_s(((safe_lshift_func_uint8_t_u_u((p_20 ^ (safe_add_func_uint16_t_u_u((safe_rshift_func_uint16_t_u_u((l_143[1][2][0] ^ (7L >= (((((safe_mul_func_uint16_t_u_u(0x56E4L, l_146)) == 249UL) & l_146) ^ (-5L)) || (-1L)))), l_38)), g_2))), 3)) & g_66), 11)) > g_45), g_73[0][2].f0)) | p_17);
                l_147 = (safe_unary_minus_func_int32_t_s((safe_div_func_uint64_t_u_u(((((safe_lshift_func_int8_t_s_u((((p_21 && ((-3L) >= (g_126 , (1UL ^ g_126.f2)))) || g_26[4][0]) | 0x8486L), g_26[4][0])) < p_19) , l_153) ^ 0x9A96L), 0xA75E2C04EAD8C2D9LL))));
            }
        }
    }
    return l_40;
}



static union U3  func_23(uint16_t  p_24, int32_t  p_25)
{ 
    g_30[3][0][0] = g_30[2][1][0];
    return g_31;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_5, "g_5", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_26[i][j], "g_26[i][j]", print_hash_value);

        }
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_30[i][j][k].f0, "g_30[i][j][k].f0", print_hash_value);
                transparent_crc(g_30[i][j][k].f1, "g_30[i][j][k].f1", print_hash_value);
                transparent_crc(g_30[i][j][k].f2, "g_30[i][j][k].f2", print_hash_value);
                transparent_crc(g_30[i][j][k].f3, "g_30[i][j][k].f3", print_hash_value);

            }
        }
    }
    transparent_crc(g_31.f0, "g_31.f0", print_hash_value);
    transparent_crc(g_31.f1, "g_31.f1", print_hash_value);
    transparent_crc(g_34.f0, "g_34.f0", print_hash_value);
    transparent_crc(g_34.f1, "g_34.f1", print_hash_value);
    transparent_crc(g_34.f2, "g_34.f2", print_hash_value);
    transparent_crc(g_34.f3, "g_34.f3", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_52, "g_52", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_65[i], "g_65[i]", print_hash_value);

    }
    transparent_crc(g_66, "g_66", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            transparent_crc(g_73[i][j].f0, "g_73[i][j].f0", print_hash_value);
            transparent_crc(g_73[i][j].f1, "g_73[i][j].f1", print_hash_value);
            transparent_crc(g_73[i][j].f2, "g_73[i][j].f2", print_hash_value);
            transparent_crc(g_73[i][j].f3, "g_73[i][j].f3", print_hash_value);

        }
    }
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_105.f0, "g_105.f0", print_hash_value);
    transparent_crc(g_105.f1, "g_105.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_120[i], "g_120[i]", print_hash_value);

    }
    transparent_crc(g_121, "g_121", print_hash_value);
    transparent_crc(g_126.f0, "g_126.f0", print_hash_value);
    transparent_crc(g_126.f1, "g_126.f1", print_hash_value);
    transparent_crc(g_126.f2, "g_126.f2", print_hash_value);
    transparent_crc(g_126.f3, "g_126.f3", print_hash_value);
    transparent_crc(g_126.f4, "g_126.f4", print_hash_value);
    transparent_crc(g_126.f5, "g_126.f5", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    transparent_crc(g_156, "g_156", print_hash_value);
    transparent_crc(g_157.f0, "g_157.f0", print_hash_value);
    transparent_crc(g_157.f1, "g_157.f1", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_158[i][j].f0, "g_158[i][j].f0", print_hash_value);
            transparent_crc(g_158[i][j].f1, "g_158[i][j].f1", print_hash_value);
            transparent_crc(g_158[i][j].f2, "g_158[i][j].f2", print_hash_value);
            transparent_crc(g_158[i][j].f3, "g_158[i][j].f3", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
