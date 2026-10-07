// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_559237c7.c --- cctest case csmith_559237c7 (csmith seed 1435645895)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x31f3c3a */
/* @exp_ticks 0x1757 */
/* @sim_err 3489 */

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

// Options:   -s 1435645895 -o /tmp/csmith_gen_f0qat1xf/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   uint32_t  f0;
   volatile uint64_t  f1;
   uint32_t  f2;
   uint32_t  f3;
   uint64_t  f4;
};
#pragma pack(pop)

union U1 {
   int32_t  f0;
   volatile int64_t  f1;
   int32_t  f2;
   volatile struct S0  f3;
};

union U2 {
   volatile uint32_t  f0;
   uint64_t  f1;
   int32_t  f2;
};

union U3 {
   uint16_t  f0;
   uint16_t  f1;
   uint16_t  f2;
   int16_t  f3;
};

union U4 {
   int64_t  f0;
};

union U5 {
   uint16_t  f0;
   uint64_t  f1;
   const struct S0  f2;
};

union U6 {
   int16_t  f0;
   struct S0  f1;
};


static volatile int32_t g_2 = (-10L);
static volatile int32_t g_3 = 0x2A10AA43L;
static int32_t g_4 = 0L;
static union U3 g_14 = {1UL};
static int64_t g_39 = 7L;
static int32_t g_42 = 0xE0F4C9FFL;
static volatile uint64_t g_44 = 0x3821C760FC5C2F00LL;
static struct S0 g_53[5] = {{8UL,0x5A4ECB5CB1BEBA42LL,1UL,1UL,1UL},{8UL,0x5A4ECB5CB1BEBA42LL,1UL,1UL,1UL},{8UL,0x5A4ECB5CB1BEBA42LL,1UL,1UL,1UL},{8UL,0x5A4ECB5CB1BEBA42LL,1UL,1UL,1UL},{8UL,0x5A4ECB5CB1BEBA42LL,1UL,1UL,1UL}};
static uint32_t g_54 = 18446744073709551615UL;
static volatile union U6 g_58 = {0x6114L};
static int32_t g_61 = 1L;
static union U5 g_81 = {0xFF85L};
static volatile int64_t g_88 = 0x3C6E3A6DCE4D3689LL;
static int64_t g_91 = 0x38F517126B21CEB8LL;
static uint16_t g_92 = 65535UL;
static union U6 g_129[1] = {{-1L}};
static volatile union U2 g_130 = {18446744073709551608UL};
static union U6 g_137 = {1L};
static struct S0 g_142[2][3] = {{{0x04F454AEL,18446744073709551615UL,0x28F77E60L,1UL,0UL},{0UL,0xB08B8FBAE07AF9B4LL,0xC2824128L,1UL,0x5F3852FF1F9D108FLL},{0x04F454AEL,18446744073709551615UL,0x28F77E60L,1UL,0UL}},{{0x04F454AEL,18446744073709551615UL,0x28F77E60L,1UL,0UL},{0UL,0xB08B8FBAE07AF9B4LL,0xC2824128L,1UL,0x5F3852FF1F9D108FLL},{0x04F454AEL,18446744073709551615UL,0x28F77E60L,1UL,0UL}}};
static struct S0 g_143 = {1UL,18446744073709551615UL,0xA02220EFL,0x093C7B1CL,0xA9D5DD3FF1BBCB40LL};
static volatile union U1 g_177 = {-1L};
static volatile union U1 g_182 = {1L};
static union U5 g_228 = {0UL};
static union U4 g_244[2][5][2] = {{{{0xE6F4C367A671B5E5LL},{0xE6F4C367A671B5E5LL}},{{0xE6F4C367A671B5E5LL},{0xE6F4C367A671B5E5LL}},{{0xE6F4C367A671B5E5LL},{0xE6F4C367A671B5E5LL}},{{0xE6F4C367A671B5E5LL},{0xE6F4C367A671B5E5LL}},{{0xE6F4C367A671B5E5LL},{0xE6F4C367A671B5E5LL}}},{{{0xE6F4C367A671B5E5LL},{0xE6F4C367A671B5E5LL}},{{0xE6F4C367A671B5E5LL},{0xE6F4C367A671B5E5LL}},{{0xE6F4C367A671B5E5LL},{0xE6F4C367A671B5E5LL}},{{0xE6F4C367A671B5E5LL},{0xE6F4C367A671B5E5LL}},{{0xE6F4C367A671B5E5LL},{0xE6F4C367A671B5E5LL}}}};
static volatile union U6 g_254 = {-1L};
static int64_t g_262 = 0L;
static volatile struct S0 g_267[2] = {{0x4C849BAFL,18446744073709551611UL,8UL,0xCD175272L,0xAACDA7B0075A880BLL},{0x4C849BAFL,18446744073709551611UL,8UL,0xCD175272L,0xAACDA7B0075A880BLL}};
static volatile struct S0 g_268 = {0xB948CDD1L,2UL,0xDCE9F13EL,0x1F936FB5L,5UL};
static union U6 g_275 = {-6L};
static union U5 g_280 = {0x1C14L};
static uint32_t g_289 = 0x12A8F30DL;
static volatile struct S0 g_296 = {0x905A57FCL,0x6C755336F358EDC4LL,1UL,0x70E3E7A4L,1UL};
static int32_t g_307[5] = {0xFB3528B5L,0xFB3528B5L,0xFB3528B5L,0xFB3528B5L,0xFB3528B5L};
static struct S0 g_308 = {1UL,1UL,4294967290UL,4294967295UL,1UL};
static struct S0 g_309 = {0x538BBCB5L,0xD824AE4D288C40D4LL,0xEF44D4CAL,4294967290UL,18446744073709551615UL};
static int32_t g_313 = 0x91EF0351L;



static uint64_t  func_1(void);
static uint16_t  func_9(uint32_t  p_10, union U3  p_11, int8_t  p_12);
static uint64_t  func_18(union U4  p_19, uint64_t  p_20);
static int32_t  func_22(const uint64_t  p_23, uint32_t  p_24, uint8_t  p_25, union U4  p_26, uint64_t  p_27);




static uint64_t  func_1(void)
{ 
    union U4 l_21 = {-8L};
    volatile int32_t l_316 = (-9L);
    for (g_4 = 0; (g_4 == (-15)); g_4 = safe_sub_func_uint64_t_u_u(g_4, 6))
    { 
        uint32_t l_13 = 4294967292UL;
        int32_t l_311 = 0x4DFAFC33L;
        int32_t l_312[2][4] = {{1L,1L,1L,1L},{1L,1L,1L,1L}};
        int i, j;
        g_313 &= (l_312[0][1] = ((l_311 = (safe_lshift_func_uint16_t_u_u(func_9(l_13, g_14, (~(safe_mod_func_int8_t_s_s((func_18(l_21, g_14.f0) == g_244[0][4][0].f0), g_14.f1)))), g_275.f0))) == l_13));
    }
    for (g_137.f1.f0 = 0; (g_137.f1.f0 < 27); g_137.f1.f0++)
    { 
        g_307[3] = (g_4 |= (-7L));
        l_316 = g_296.f2;
    }
    return g_39;
}



static uint16_t  func_9(uint32_t  p_10, union U3  p_11, int8_t  p_12)
{ 
    int8_t l_297 = 0x4BL;
    int32_t l_298 = 3L;
    uint32_t l_301 = 4294967291UL;
    int64_t l_310[4] = {0xEBF2CD2CC1E2D72DLL,0xEBF2CD2CC1E2D72DLL,0xEBF2CD2CC1E2D72DLL,0xEBF2CD2CC1E2D72DLL};
    int i;
    g_296 = g_268;
    if (((++g_142[1][1].f4) != l_301))
    { 
        return g_4;
    }
    else
    { 
        uint8_t l_306 = 1UL;
        l_298 = (p_11.f2 || (((((((safe_mul_func_int8_t_s_s((((safe_add_func_int32_t_s_s(l_306, g_268.f4)) | (g_307[2] = l_306)) , p_11.f3), 0x6AL)) ^ l_306) & g_91) < 0xEB81L) ^ 0xB164L) == g_53[3].f3) & g_262));
    }
    g_309 = g_308;
    return l_310[1];
}



static uint64_t  func_18(union U4  p_19, uint64_t  p_20)
{ 
    int16_t l_28 = 0L;
    union U4 l_29[2][2] = {{{0x0E2BF35DD7582BA8LL},{0x0E2BF35DD7582BA8LL}},{{0x0E2BF35DD7582BA8LL},{0x0E2BF35DD7582BA8LL}}};
    int32_t l_57 = 1L;
    int16_t l_95 = 0x7F4EL;
    uint64_t l_159 = 1UL;
    uint32_t l_174[3][5] = {{18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL},{0x3B22A784L,0x3B22A784L,0x3B22A784L,0x3B22A784L,0x3B22A784L},{18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL,18446744073709551614UL}};
    uint64_t l_222 = 0x27D90806AD61A950LL;
    int32_t l_263 = (-1L);
    int i, j;
lbl_139:
    l_57 ^= func_22((l_28 = g_4), g_14.f2, g_14.f1, l_29[0][1], p_20);
    if (l_29[0][1].f0)
    { 
        uint32_t l_62 = 1UL;
        int32_t l_68 = (-6L);
        int8_t l_71[2][4][4] = {{{0xA6L,0xA6L,1L,0xA6L},{0xA6L,1L,1L,0xA6L},{1L,0xA6L,1L,1L},{0xA6L,0xA6L,1L,0xA6L}},{{0xA6L,1L,1L,0xA6L},{1L,0xA6L,1L,1L},{0xA6L,0xA6L,1L,0xA6L},{0xA6L,1L,1L,0xA6L}}};
        int32_t l_89 = 0x7A227BBAL;
        int i, j, k;
        if (((((g_58 , (((safe_mul_func_int16_t_s_s((g_61 = (l_28 & (g_58.f0 , p_19.f0))), l_62)) != 0x1960CC19L) == 1L)) , 0x21L) > l_62) >= 0xE2L))
        { 
            int32_t l_85 = 0x2CF88EA9L;
            for (l_57 = 0; (l_57 <= (-12)); l_57 = safe_sub_func_int16_t_s_s(l_57, 1))
            { 
                const int64_t l_72 = 0x5F054F5258DDFA37LL;
                uint64_t l_82 = 9UL;
                g_3 |= (((((++g_53[3].f2) & p_20) , ((!(l_68 = g_14.f2)) , l_28)) == (safe_mul_func_uint16_t_u_u(l_71[0][1][0], p_20))) , l_72);
                l_68 ^= (safe_div_func_uint64_t_u_u(((g_4 || (((safe_rshift_func_int8_t_s_u(((g_53[3].f4 & (safe_mod_func_uint16_t_u_u((((((safe_lshift_func_int16_t_s_s(l_72, (g_81 , l_28))) | g_53[3].f3) , g_61) >= 8UL) < 0x129DC063L), g_54))) & 0x589AA37C3AC0F783LL), 7)) != 1L) || 3L)) ^ 0x9B6EL), p_20));
                if (l_82)
                    continue;
            }
            for (l_28 = 28; (l_28 >= 22); l_28 = safe_sub_func_uint16_t_u_u(l_28, 2))
            { 
                int8_t l_86 = 0xD0L;
                int32_t l_87 = 0x757CFBC2L;
                int32_t l_90 = 0L;
                if (p_20)
                    break;
                g_92--;
            }
        }
        else
        { 
            uint16_t l_118[3];
            int i;
            for (i = 0; i < 3; i++)
                l_118[i] = 65529UL;
            l_95 &= 0x7F0EF7C8L;
            for (l_89 = 1; (l_89 >= 0); l_89 -= 1)
            { 
                union U3 l_110 = {1UL};
                union U3 l_111 = {1UL};
                int32_t l_112 = 0xAAFB9A30L;
                int32_t l_113[2];
                int i;
                for (i = 0; i < 2; i++)
                    l_113[i] = 1L;
                g_3 = (((safe_div_func_int64_t_s_s((safe_mul_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u((safe_sub_func_int16_t_s_s((((((l_113[1] ^= ((((g_88 <= ((1L <= (-1L)) ^ (safe_mod_func_uint64_t_u_u((safe_mul_func_uint8_t_u_u(((l_112 = ((safe_div_func_uint32_t_u_u((g_53[3].f3 &= ((l_111 = l_110) , g_81.f0)), g_14.f1)) < g_53[3].f4)) != 18446744073709551610UL), p_20)), p_19.f0)))) , g_53[3].f1) < l_110.f3) & g_91)) || l_110.f3) == g_53[3].f4) && 0UL) > g_53[3].f0), (-1L))), p_20)), g_91)), 0x6E79906C8188D8CCLL)) & 0xD625AE40L) < 7UL);
                g_2 = (safe_mul_func_int16_t_s_s((safe_mod_func_uint32_t_u_u(l_118[1], 0x06FE3A54L)), (((l_29[0][1].f0 != (safe_sub_func_uint16_t_u_u((l_118[1] & (-2L)), 0xEF93L))) && 1UL) , p_20)));
            }
        }
        for (l_89 = 28; (l_89 < (-2)); l_89 = safe_sub_func_int64_t_s_s(l_89, 1))
        { 
            if ((((safe_add_func_int8_t_s_s(0x64L, ((safe_add_func_uint64_t_u_u(p_20, p_19.f0)) && ((((safe_mul_func_uint16_t_u_u(((g_129[0] , 3L) != g_42), l_28)) && l_68) & 0x32L) < 0x1AE0F1B3FF46EBA2LL)))) || p_19.f0) ^ l_28))
            { 
                uint8_t l_138 = 7UL;
                l_68 = ((g_130 , ((((safe_rshift_func_uint8_t_u_u((safe_sub_func_int64_t_s_s(0x99BB118774359D1ELL, (((g_39 |= (-7L)) && (safe_lshift_func_uint8_t_u_u((g_137 , l_89), g_53[3].f4))) ^ l_89))), 5)) & 1UL) != l_138) , l_138)) < 1UL);
            }
            else
            { 
                if (g_54)
                    goto lbl_139;
                return p_19.f0;
            }
            return g_53[3].f1;
        }
    }
    else
    { 
        int8_t l_151 = 0xD2L;
        int32_t l_160 = 1L;
        uint16_t l_169 = 0x2748L;
        int32_t l_223 = (-1L);
        int32_t l_255[1][2][1];
        uint32_t l_264[4] = {1UL,1UL,1UL,1UL};
        union U4 l_285 = {0x2E94D31AF16F3B51LL};
        int32_t l_287 = 0L;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
            {
                for (k = 0; k < 1; k++)
                    l_255[i][j][k] = (-3L);
            }
        }
        for (g_42 = (-26); (g_42 > 0); ++g_42)
        { 
            int32_t l_168 = 1L;
            g_143 = g_142[1][1];
            for (g_39 = 21; (g_39 != (-24)); g_39 = safe_sub_func_uint64_t_u_u(g_39, 9))
            { 
                const uint16_t l_158 = 1UL;
                l_160 = (safe_mod_func_int64_t_s_s((safe_add_func_uint8_t_u_u(((((g_91 = (-1L)) ^ (safe_unary_minus_func_int16_t_s(l_151))) || (safe_add_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((safe_div_func_int16_t_s_s((g_39 | l_151), 0xB2A0L)), 2)), l_158))) & l_28), l_159)), 1L));
            }
            for (l_151 = (-24); (l_151 < 5); l_151 = safe_add_func_uint32_t_u_u(l_151, 9))
            { 
                const int32_t l_167[1][2] = {{0xDEA33776L,0xDEA33776L}};
                int i, j;
                if (g_61)
                    goto lbl_139;
                l_168 |= (((safe_lshift_func_uint16_t_u_s((0UL || (-1L)), (l_57 = g_137.f0))) ^ (safe_mod_func_int8_t_s_s(l_167[0][0], p_20))) == p_20);
            }
        }
        if ((l_169 != (l_160 >= l_169)))
        { 
            const int32_t l_197 = (-1L);
            if ((safe_sub_func_uint32_t_u_u(((g_81.f0 = ((safe_mod_func_uint32_t_u_u(((l_174[1][3] & (safe_mul_func_int8_t_s_s((l_151 == (g_177 , (p_19.f0 ^ g_14.f1))), 0x55L))) , g_142[1][1].f2), g_143.f3)) == p_20)) ^ l_151), l_29[0][1].f0)))
            { 
                int8_t l_193 = 1L;
                int32_t l_204 = 1L;
                l_57 = (safe_mod_func_int8_t_s_s((safe_sub_func_uint16_t_u_u(((g_182 , (g_177 , (((safe_add_func_int32_t_s_s((safe_lshift_func_int8_t_s_u(((safe_sub_func_int8_t_s_s((safe_rshift_func_int8_t_s_s((safe_rshift_func_int16_t_s_s(1L, 1)), 4)), 0x27L)) && g_182.f0), 7)), l_57)) & 1UL) > g_142[1][1].f0))) , l_193), 65535UL)), g_53[3].f3));
                l_204 |= ((l_193 , ((!(safe_mod_func_uint32_t_u_u(l_197, ((safe_div_func_int16_t_s_s((((safe_mod_func_uint64_t_u_u((safe_rshift_func_uint16_t_u_s(((p_19.f0 == g_39) >= l_160), g_143.f3)), 0x7B2EA050EF736ED2LL)) | 1L) == 0xAD3CA9B584F45175LL), 0x1862L)) | l_151)))) || 0x7B3754A3L)) || 1L);
                l_223 = (((safe_rshift_func_uint16_t_u_u((l_160 = ((safe_add_func_uint16_t_u_u((((safe_lshift_func_uint16_t_u_s((((p_20 == p_20) && (safe_mod_func_int8_t_s_s((+(l_169 && (safe_rshift_func_int8_t_s_u((safe_mul_func_uint8_t_u_u((safe_div_func_uint16_t_u_u((safe_sub_func_int32_t_s_s(g_142[1][1].f3, l_222)), p_19.f0)), g_143.f4)), 2)))), p_19.f0))) , g_14.f3), l_193)) == l_174[2][4]) ^ 0x66L), 0xBB7CL)) | l_174[1][3])), 12)) ^ 0x89A32396L) < l_29[0][1].f0);
            }
            else
            { 
                g_142[1][1] = g_142[0][1];
            }
        }
        else
        { 
            uint16_t l_245[5][1][4] = {{{0x0EC2L,0x0EC2L,0x0EC2L,0x0EC2L}},{{0x0EC2L,0x0EC2L,0x0EC2L,0x0EC2L}},{{0x0EC2L,0x0EC2L,0x0EC2L,0x0EC2L}},{{0x0EC2L,0x0EC2L,0x0EC2L,0x0EC2L}},{{0x0EC2L,0x0EC2L,0x0EC2L,0x0EC2L}}};
            int32_t l_256 = 0x0CE8927BL;
            int i, j, k;
            if (p_19.f0)
            { 
                uint32_t l_233 = 7UL;
                l_57 = ((l_233 &= (safe_div_func_uint64_t_u_u(l_169, (safe_sub_func_uint8_t_u_u((g_228 , (safe_div_func_int64_t_s_s(((0x73598171L < (safe_lshift_func_int8_t_s_s((g_58 , 0x82L), 3))) & p_19.f0), p_19.f0))), g_142[1][1].f2))))) && 0xF549EFD0L);
                g_182.f0 = (g_130 , (safe_mul_func_int16_t_s_s((safe_add_func_uint16_t_u_u(p_19.f0, ((safe_div_func_uint64_t_u_u((safe_div_func_uint16_t_u_u(((safe_sub_func_uint16_t_u_u((((g_244[0][4][0] , (0UL == p_20)) < l_29[0][1].f0) == l_245[2][0][1]), g_143.f4)) || l_29[0][1].f0), 0x89DCL)), p_19.f0)) , 0xE3EFL))), l_245[2][0][1])));
                g_42 &= ((safe_rshift_func_uint8_t_u_u(((((safe_lshift_func_int8_t_s_u((g_92 < (((safe_sub_func_uint64_t_u_u((((safe_sub_func_uint64_t_u_u((g_254 , 18446744073709551608UL), (l_245[2][0][1] != l_255[0][1][0]))) == g_142[1][1].f2) >= g_143.f3), l_151)) == g_54) == g_143.f4)), l_233)) ^ 0x3FC839BF05D6A4A3LL) && p_19.f0) < l_160), 3)) < l_233);
            }
            else
            { 
                uint64_t l_257 = 18446744073709551615UL;
                ++l_257;
                l_264[2] = ((0xF00CL >= (((((safe_rshift_func_uint16_t_u_s(((g_262 |= 0xBCL) != p_19.f0), (((g_182 , 252UL) || l_245[2][0][1]) , (-1L)))) <= g_143.f3) <= p_19.f0) < g_14.f3) && 0UL)) <= l_263);
            }
        }
        for (l_160 = 0; (l_160 != 16); l_160 = safe_add_func_int16_t_s_s(l_160, 1))
        { 
            uint32_t l_276 = 4294967294UL;
            int32_t l_277 = 0xCD5AEAFDL;
            int32_t l_286 = (-7L);
            int32_t l_288 = 0xD0E754D6L;
            g_268 = g_267[1];
            if ((safe_lshift_func_int8_t_s_u((safe_sub_func_int16_t_s_s(((l_223 &= (((safe_mod_func_int64_t_s_s((((g_91 = ((p_19.f0 ^ ((g_275 , (l_255[0][0][0] , ((l_277 ^= (g_44 != l_276)) || l_95))) | l_276)) != g_262)) | g_54) ^ p_20), g_142[1][1].f3)) , g_142[1][1].f1) , p_19.f0)) | (-1L)), 0x9A0EL)), 1)))
            { 
                int8_t l_292 = (-1L);
                int32_t l_293 = 5L;
                g_42 ^= (p_19.f0 & ((((safe_mod_func_int64_t_s_s((g_280 , (safe_add_func_int16_t_s_s(g_142[1][1].f2, (safe_mul_func_int8_t_s_s(((l_285 = g_244[0][4][0]) , 1L), 8L))))), 0x82FD5FE2A3251F7BLL)) ^ p_19.f0) <= g_53[3].f4) <= p_19.f0));
                --g_289;
                l_263 ^= (g_14.f1 && (g_42 , ((l_293 |= ((l_292 ^ ((g_92 , p_20) <= g_53[3].f4)) >= l_292)) > g_142[1][1].f4)));
            }
            else
            { 
                g_42 = g_44;
            }
            for (l_222 = 0; (l_222 > 26); ++l_222)
            { 
                if (p_20)
                    break;
            }
        }
    }
    return l_95;
}



static int32_t  func_22(const uint64_t  p_23, uint32_t  p_24, uint8_t  p_25, union U4  p_26, uint64_t  p_27)
{ 
    int32_t l_36 = 0x8464D91BL;
    int32_t l_40[5][3][5];
    int i, j, k;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
                l_40[i][j][k] = 1L;
        }
    }
    for (p_26.f0 = 22; (p_26.f0 <= 6); p_26.f0 = safe_sub_func_uint8_t_u_u(p_26.f0, 8))
    { 
        int32_t l_37 = 1L;
        int32_t l_38 = 3L;
        int32_t l_41 = 7L;
        for (p_27 = (-29); (p_27 <= 1); ++p_27)
        { 
            int32_t l_34 = (-4L);
            int32_t l_35 = 0x522452A2L;
            int32_t l_43 = 8L;
            g_44++;
            l_35 ^= ((safe_sub_func_uint8_t_u_u((safe_sub_func_int32_t_s_s((safe_add_func_int32_t_s_s((g_42 = (-2L)), g_39)), (g_53[3] , g_2))), p_25)) || l_34);
            if (l_37)
                continue;
        }
    }
    g_54--;
    return l_36;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_2, "g_2", print_hash_value);
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_14.f0, "g_14.f0", print_hash_value);
    transparent_crc(g_14.f1, "g_14.f1", print_hash_value);
    transparent_crc(g_14.f2, "g_14.f2", print_hash_value);
    transparent_crc(g_14.f3, "g_14.f3", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_53[i].f0, "g_53[i].f0", print_hash_value);
        transparent_crc(g_53[i].f1, "g_53[i].f1", print_hash_value);
        transparent_crc(g_53[i].f2, "g_53[i].f2", print_hash_value);
        transparent_crc(g_53[i].f3, "g_53[i].f3", print_hash_value);
        transparent_crc(g_53[i].f4, "g_53[i].f4", print_hash_value);

    }
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_58.f0, "g_58.f0", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_81.f0, "g_81.f0", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_91, "g_91", print_hash_value);
    transparent_crc(g_92, "g_92", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_129[i].f0, "g_129[i].f0", print_hash_value);

    }
    transparent_crc(g_130.f0, "g_130.f0", print_hash_value);
    transparent_crc(g_130.f2, "g_130.f2", print_hash_value);
    transparent_crc(g_137.f0, "g_137.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_142[i][j].f0, "g_142[i][j].f0", print_hash_value);
            transparent_crc(g_142[i][j].f1, "g_142[i][j].f1", print_hash_value);
            transparent_crc(g_142[i][j].f2, "g_142[i][j].f2", print_hash_value);
            transparent_crc(g_142[i][j].f3, "g_142[i][j].f3", print_hash_value);
            transparent_crc(g_142[i][j].f4, "g_142[i][j].f4", print_hash_value);

        }
    }
    transparent_crc(g_143.f0, "g_143.f0", print_hash_value);
    transparent_crc(g_143.f1, "g_143.f1", print_hash_value);
    transparent_crc(g_143.f2, "g_143.f2", print_hash_value);
    transparent_crc(g_143.f3, "g_143.f3", print_hash_value);
    transparent_crc(g_143.f4, "g_143.f4", print_hash_value);
    transparent_crc(g_177.f0, "g_177.f0", print_hash_value);
    transparent_crc(g_177.f2, "g_177.f2", print_hash_value);
    transparent_crc(g_182.f0, "g_182.f0", print_hash_value);
    transparent_crc(g_182.f2, "g_182.f2", print_hash_value);
    transparent_crc(g_228.f0, "g_228.f0", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_244[i][j][k].f0, "g_244[i][j][k].f0", print_hash_value);

            }
        }
    }
    transparent_crc(g_254.f0, "g_254.f0", print_hash_value);
    transparent_crc(g_262, "g_262", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_267[i].f0, "g_267[i].f0", print_hash_value);
        transparent_crc(g_267[i].f1, "g_267[i].f1", print_hash_value);
        transparent_crc(g_267[i].f2, "g_267[i].f2", print_hash_value);
        transparent_crc(g_267[i].f3, "g_267[i].f3", print_hash_value);
        transparent_crc(g_267[i].f4, "g_267[i].f4", print_hash_value);

    }
    transparent_crc(g_268.f0, "g_268.f0", print_hash_value);
    transparent_crc(g_268.f1, "g_268.f1", print_hash_value);
    transparent_crc(g_268.f2, "g_268.f2", print_hash_value);
    transparent_crc(g_268.f3, "g_268.f3", print_hash_value);
    transparent_crc(g_268.f4, "g_268.f4", print_hash_value);
    transparent_crc(g_275.f0, "g_275.f0", print_hash_value);
    transparent_crc(g_280.f0, "g_280.f0", print_hash_value);
    transparent_crc(g_289, "g_289", print_hash_value);
    transparent_crc(g_296.f0, "g_296.f0", print_hash_value);
    transparent_crc(g_296.f1, "g_296.f1", print_hash_value);
    transparent_crc(g_296.f2, "g_296.f2", print_hash_value);
    transparent_crc(g_296.f3, "g_296.f3", print_hash_value);
    transparent_crc(g_296.f4, "g_296.f4", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_307[i], "g_307[i]", print_hash_value);

    }
    transparent_crc(g_308.f0, "g_308.f0", print_hash_value);
    transparent_crc(g_308.f1, "g_308.f1", print_hash_value);
    transparent_crc(g_308.f2, "g_308.f2", print_hash_value);
    transparent_crc(g_308.f3, "g_308.f3", print_hash_value);
    transparent_crc(g_308.f4, "g_308.f4", print_hash_value);
    transparent_crc(g_309.f0, "g_309.f0", print_hash_value);
    transparent_crc(g_309.f1, "g_309.f1", print_hash_value);
    transparent_crc(g_309.f2, "g_309.f2", print_hash_value);
    transparent_crc(g_309.f3, "g_309.f3", print_hash_value);
    transparent_crc(g_309.f4, "g_309.f4", print_hash_value);
    transparent_crc(g_313, "g_313", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
