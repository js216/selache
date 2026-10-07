// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_93664403.c --- cctest case csmith_93664403 (csmith seed 2472952835)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x23a04591 */
/* @exp_ticks 0xe23 */
/* @sim_err 2718 */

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

// Options:   -s 2472952835 -o /tmp/csmith_gen__b7a9001/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const volatile uint64_t  f0;
   volatile uint8_t  f1;
   const int16_t  f2;
   volatile int64_t  f3;
   uint8_t  f4;
};
#pragma pack(pop)

union U1 {
   int16_t  f0;
   int32_t  f1;
   const uint8_t  f2;
   int8_t  f3;
};

union U2 {
   struct S0  f0;
   uint64_t  f1;
};


static volatile uint16_t g_28 = 1UL;
static uint16_t g_29 = 65535UL;
static union U2 g_41 = {{0x664FB7D4763C6DAALL,0UL,0L,2L,0xC6L}};
static int8_t g_42 = 0x11L;
static uint8_t g_44 = 255UL;
static union U2 g_57 = {{0x0A04A8F9B1095402LL,0xE0L,0x799CL,0x19B53B3045E4BBA6LL,0x15L}};
static int64_t g_58 = (-1L);
static int64_t g_69 = 0x18D27381ABBC9109LL;
static uint16_t g_70 = 65535UL;
static int64_t g_101 = 5L;
static uint32_t g_115 = 0xE3EEF21DL;
static uint16_t g_117 = 8UL;
static volatile int8_t g_133 = 0L;
static union U1 g_137 = {0xD65EL};
static uint32_t g_138 = 0x9DD727E6L;
static uint32_t g_202 = 3UL;
static int32_t g_203[2] = {0x3B0344C0L,0x3B0344C0L};
static uint32_t g_336 = 9UL;
static struct S0 g_337 = {18446744073709551615UL,6UL,6L,9L,0x4DL};
static union U2 g_338 = {{8UL,250UL,0xE9EDL,0x31C7D144D72B920CLL,0x7AL}};
static uint16_t g_348 = 8UL;



static uint32_t  func_1(void);
static uint64_t  func_4(union U1  p_5, uint32_t  p_6, int8_t  p_7, int64_t  p_8, const int16_t  p_9);
static union U1  func_10(uint64_t  p_11, uint8_t  p_12, union U1  p_13);
static uint8_t  func_20(int32_t  p_21, int8_t  p_22, int64_t  p_23, uint16_t  p_24);




static uint32_t  func_1(void)
{ 
    int16_t l_15 = 0xA2B4L;
    uint64_t l_43 = 0xCA7DBC8B69768927LL;
    union U1 l_45 = {-1L};
    int32_t l_387 = (-1L);
    uint8_t l_400 = 1UL;
    int16_t l_401 = 0x4685L;
    int16_t l_402 = 0x8686L;
    int32_t l_403 = (-8L);
    int32_t l_406[3][2][2] = {{{0x79C4F052L,0xFD70F741L},{0x79C4F052L,0x79C4F052L}},{{0xFD70F741L,0x79C4F052L},{0x79C4F052L,0xFD70F741L}},{{0x79C4F052L,0x79C4F052L},{0xFD70F741L,0x79C4F052L}}};
    int32_t l_407 = 1L;
    int32_t l_408 = 0xD1094BBEL;
    int32_t l_409 = (-5L);
    int i, j, k;
    g_203[1] = (((((safe_rshift_func_uint8_t_u_s((func_4(func_10((g_44 &= ((safe_unary_minus_func_uint32_t_u((l_15 && (safe_add_func_int32_t_s_s((-8L), (safe_sub_func_uint32_t_u_u((func_20((+((safe_rshift_func_uint8_t_u_u(g_28, 1)) > (0x29L ^ g_29))), g_29, g_29, l_15) != l_43), 0xCFE983D4L))))))) , l_43)), l_15, l_45), g_58, g_58, g_58, l_45.f2) & l_45.f0), 3)) ^ l_45.f2) , (-3L)) || l_45.f3) | g_58);
    l_403 = (((safe_lshift_func_uint16_t_u_s(((safe_mod_func_uint32_t_u_u((safe_lshift_func_int16_t_s_u((((g_338.f1 ^ ((g_203[0] &= (safe_div_func_int32_t_s_s(g_348, ((l_387 |= l_45.f0) || (l_400 = ((safe_mod_func_int16_t_s_s((((safe_div_func_uint8_t_u_u((safe_div_func_int64_t_s_s((safe_rshift_func_int8_t_s_s((safe_mod_func_int8_t_s_s(((safe_lshift_func_int8_t_s_u(g_337.f3, l_387)) | g_70), g_70)), g_101)), 4UL)), l_45.f2)) || l_43) == l_15), g_138)) , l_45.f2)))))) , l_43)) || l_401) && 0xA4L), g_138)), 0x474018F8L)) & l_402), 5)) != 0xBAL) || g_338.f0.f4);
    g_137.f1 = (l_409 ^= (l_401 | (l_408 = ((l_407 &= ((g_338.f0 , (safe_lshift_func_uint8_t_u_s(0x99L, (((l_406[1][1][0] &= (l_387 = (l_45.f1 = g_338.f0.f2))) <= (-1L)) <= g_70)))) , g_115)) <= (-1L)))));
    return g_337.f1;
}



static uint64_t  func_4(union U1  p_5, uint32_t  p_6, int8_t  p_7, int64_t  p_8, const int16_t  p_9)
{ 
    uint32_t l_187 = 4294967286UL;
    uint16_t l_188 = 0x8E7CL;
    int32_t l_201 = (-1L);
    int32_t l_245 = 0L;
    int32_t l_254 = 0L;
    int32_t l_305 = 0xF3E45B23L;
    int32_t l_306[1];
    int32_t l_311 = 0xA6E6B931L;
    int i;
    for (i = 0; i < 1; i++)
        l_306[i] = (-10L);
lbl_341:
    p_5.f1 = (!(0UL || (safe_div_func_int64_t_s_s(((safe_mod_func_uint64_t_u_u((safe_add_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(0x95L, ((l_188 ^= (safe_lshift_func_int8_t_s_u(l_187, 7))) , (((safe_unary_minus_func_int16_t_s((safe_add_func_int16_t_s_s((((g_138 > p_5.f2) , 0xED4B6E07A68DE422LL) <= l_188), g_41.f1)))) == g_41.f1) | g_28)))), p_5.f2)), p_5.f3)), 0x72411E098A53124DLL)) & g_137.f0), g_57.f1))));
    if (g_138)
    { 
        int32_t l_194 = 0x25A1EA19L;
        union U1 l_255 = {0x4F8BL};
        int32_t l_303 = 0xC07AC505L;
        int32_t l_304 = 5L;
        int32_t l_307 = 0x9B935AE7L;
        int32_t l_308 = 0x75E894C7L;
        int32_t l_309 = 0L;
        int32_t l_310 = 0xEFF20B68L;
        int32_t l_312 = (-3L);
        uint8_t l_335 = 1UL;
        g_203[1] ^= ((p_7 == (g_137.f1 = p_5.f2)) && (g_202 = (safe_sub_func_int8_t_s_s(l_194, (((safe_sub_func_uint64_t_u_u((((l_201 = ((safe_add_func_uint32_t_u_u(((safe_sub_func_uint8_t_u_u((248UL ^ l_188), 0xCFL)) <= l_187), 0L)) > g_69)) ^ g_101) , g_57.f1), p_5.f3)) | p_5.f2) >= g_69)))));
        for (l_201 = 1; (l_201 >= 0); l_201 -= 1)
        { 
            int i;
            if ((safe_rshift_func_int16_t_s_u((safe_mul_func_int8_t_s_s(((g_203[l_201] > (g_101 ^= (g_203[l_201] | ((safe_lshift_func_uint8_t_u_u((safe_mod_func_uint64_t_u_u(g_203[l_201], g_203[l_201])), l_194)) < p_6)))) < 0x8628B0E1L), g_58)), g_138)))
            { 
                int i;
                g_137.f1 = (g_203[l_201] |= p_5.f0);
                p_5.f1 = ((safe_mul_func_int8_t_s_s((safe_add_func_int8_t_s_s((safe_add_func_int64_t_s_s((g_133 | ((+7L) != 0x5B201DBCDBA4BFDFLL)), ((safe_rshift_func_int8_t_s_s((safe_mul_func_int16_t_s_s(((safe_sub_func_uint64_t_u_u(((safe_add_func_uint32_t_u_u(g_115, p_5.f3)) > 0x26C4551CL), g_203[l_201])) < g_137.f2), p_5.f0)), 4)) && (-10L)))), p_5.f2)), p_5.f3)) <= g_58);
            }
            else
            { 
                int64_t l_242[3][5][2] = {{{0xDBEBFAB12DF45445LL,0xF4AB859C66F5C53ALL},{0xDBEBFAB12DF45445LL,0xDBEBFAB12DF45445LL},{0xF4AB859C66F5C53ALL,0xDBEBFAB12DF45445LL},{0xDBEBFAB12DF45445LL,0xF4AB859C66F5C53ALL},{0xDBEBFAB12DF45445LL,0xDBEBFAB12DF45445LL}},{{0xF4AB859C66F5C53ALL,0xDBEBFAB12DF45445LL},{0xDBEBFAB12DF45445LL,0xF4AB859C66F5C53ALL},{0xDBEBFAB12DF45445LL,0xDBEBFAB12DF45445LL},{0xF4AB859C66F5C53ALL,0xDBEBFAB12DF45445LL},{0xDBEBFAB12DF45445LL,0xF4AB859C66F5C53ALL}},{{0xDBEBFAB12DF45445LL,0xDBEBFAB12DF45445LL},{0xF4AB859C66F5C53ALL,0xDBEBFAB12DF45445LL},{0xDBEBFAB12DF45445LL,0xF4AB859C66F5C53ALL},{0xDBEBFAB12DF45445LL,0xDBEBFAB12DF45445LL},{0xF4AB859C66F5C53ALL,0xDBEBFAB12DF45445LL}}};
                int32_t l_243 = 0x8240576AL;
                uint16_t l_244 = 0x0EA5L;
                int i, j, k;
                g_203[l_201] = (p_8 > (g_133 >= (safe_add_func_uint64_t_u_u((((((safe_rshift_func_uint8_t_u_s((((safe_unary_minus_func_uint8_t_u(0x17L)) , g_70) || 0xC84F3ABBA9BF4208LL), g_115)) , 0x41C7262DFFD75F41LL) && 7L) , 0x3EL) >= g_58), g_58))));
                g_137.f1 = (g_117 > (safe_div_func_uint64_t_u_u(g_202, (l_244 = (safe_rshift_func_int16_t_s_s((p_5.f0 = ((p_8 = ((safe_div_func_int32_t_s_s((l_243 = ((g_203[l_201] = g_203[1]) <= (((safe_lshift_func_int16_t_s_u(0x696DL, p_5.f3)) ^ 2UL) == l_242[0][4][1]))), (-1L))) , (-10L))) <= 0xECD135445221C504LL)), g_28))))));
                l_245 |= g_28;
            }
            g_203[l_201] = (g_42 && l_194);
            l_194 = (((g_115 ^= (safe_mod_func_uint16_t_u_u((251UL != (l_245 = (g_133 & l_194))), ((p_8 ^ l_194) , 0x42A5L)))) , l_245) || p_5.f2);
        }
        if ((safe_rshift_func_int16_t_s_u((p_5.f2 != ((safe_sub_func_int8_t_s_s((l_255 , 0L), g_202)) > l_255.f2)), 13)))
        { 
            uint32_t l_294 = 18446744073709551615UL;
            if (g_44)
            { 
                int64_t l_269 = 7L;
                int32_t l_295 = 0xFA6D0FD3L;
                uint32_t l_296 = 0xAF55B03BL;
                g_137.f1 = ((g_58 || ((safe_rshift_func_int16_t_s_s((safe_div_func_uint8_t_u_u((((safe_add_func_int64_t_s_s((!(safe_mod_func_int16_t_s_s((((g_57 , (safe_lshift_func_int16_t_s_u((l_245 ^= ((l_255.f0 & (safe_add_func_int8_t_s_s((g_42 ^= (l_269 < 0x6F43F8A5L)), 1L))) && g_137.f0)), 7))) <= l_201) != g_70), g_137.f3))), g_101)) == 0xF8380B90F0D37C6BLL) | p_8), l_255.f0)), 4)) < p_8)) , 0x45BBC914L);
                p_5.f1 = ((safe_rshift_func_int16_t_s_u((safe_add_func_int64_t_s_s((((l_201 = (((((+(p_5 , (safe_div_func_int16_t_s_s((((safe_rshift_func_int8_t_s_s((((safe_add_func_int32_t_s_s((-7L), (safe_sub_func_int16_t_s_s((safe_lshift_func_uint8_t_u_u((safe_sub_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s((~(((l_295 &= ((safe_mod_func_int64_t_s_s((l_194 ^= ((((safe_sub_func_int32_t_s_s((-1L), g_58)) , g_117) , l_294) <= l_201)), g_29)) , g_117)) == p_5.f3) ^ l_269)), l_255.f3)), l_294)), 6)), p_8)))) == 0L) < 0x2DL), l_269)) && p_5.f3) > (-4L)), p_6)))) == 0xCEDEL) & p_9) ^ p_5.f0) | p_5.f2)) >= 1UL) ^ p_5.f0), (-1L))), g_203[1])) > 246UL);
                p_5.f1 &= l_296;
            }
            else
            { 
                return g_137.f3;
            }
        }
        else
        { 
            int16_t l_301 = 0xE05BL;
            int32_t l_302[4];
            int i;
            for (i = 0; i < 4; i++)
                l_302[i] = 0L;
            for (g_41.f1 = 0; (g_41.f1 <= 1); g_41.f1 += 1)
            { 
                uint8_t l_297[2][4];
                int32_t l_300[3][1][2] = {{{0xA02679FFL,0L}},{{0L,0L}},{{(-1L),0L}}};
                uint32_t l_313 = 1UL;
                int i, j, k;
                for (i = 0; i < 2; i++)
                {
                    for (j = 0; j < 4; j++)
                        l_297[i][j] = 0x86L;
                }
                l_297[0][2]--;
                l_313--;
            }
            if (p_5.f0)
            { 
                int32_t l_333[5][1];
                int32_t l_334 = 0L;
                int i, j;
                for (i = 0; i < 5; i++)
                {
                    for (j = 0; j < 1; j++)
                        l_333[i][j] = (-1L);
                }
                g_336 &= ((safe_add_func_uint64_t_u_u((~(safe_rshift_func_int16_t_s_s(((safe_sub_func_int16_t_s_s(((g_101 = (((safe_lshift_func_uint16_t_u_u(((((l_201 && ((safe_add_func_int32_t_s_s(((l_305 = 0x137A7DFDL) , (safe_rshift_func_uint16_t_u_u((((safe_lshift_func_int8_t_s_u((l_335 &= (((l_334 = ((((((((((0x86L == ((safe_sub_func_int64_t_s_s((g_69 &= 0x0CAB86EAAE325C52LL), 1UL)) || 0x4B38E53742271429LL)) < p_5.f2) > 0x8071L) <= l_245) , p_7) == l_333[3][0]) && l_307) >= l_302[3]) && l_305) && g_203[1])) , 0x2292E40CD6EA40EALL) & g_41.f1)), 7)) || p_7) , p_6), 13))), l_333[3][0])) >= 255UL)) , l_312) , 0x59L) > g_138), 0)) >= 1UL) | 1UL)) > 18446744073709551612UL), 65535UL)) == 0UL), g_137.f3))), 0UL)) == g_44);
                p_5.f1 = (g_29 != (g_337 , (l_334 ^= (g_338 , (((((safe_div_func_uint8_t_u_u((p_5.f0 , l_312), p_7)) <= l_187) & 0UL) && 0xC1A3L) == p_5.f0)))));
            }
            else
            { 
                if (l_194)
                    goto lbl_341;
            }
            if (((safe_div_func_uint16_t_u_u((l_255.f1 = (safe_rshift_func_int8_t_s_u((((1UL & (g_133 < (safe_mul_func_uint16_t_u_u(((l_187 < 0L) ^ 1L), 0UL)))) >= p_7) && p_5.f3), g_348))), 0x3AEAL)) , l_301))
            { 
                return l_302[2];
            }
            else
            { 
                int16_t l_363 = 0x4182L;
                p_5.f1 = (0x9A1A24DAL & (l_306[0] ^ (safe_mod_func_int32_t_s_s(((safe_mul_func_int8_t_s_s(p_7, (safe_mod_func_uint32_t_u_u((g_202 ^= ((safe_add_func_int64_t_s_s((safe_sub_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((((safe_mul_func_uint8_t_u_u((l_301 & g_117), l_363)) != p_8) , 0xCC1EL), 0L)), l_363)), l_309)) != 0xCADF60EF523AFE7CLL)), 1L)))) ^ g_338.f0.f1), g_137.f0))));
            }
        }
    }
    else
    { 
        uint32_t l_368 = 6UL;
        if ((((safe_div_func_uint64_t_u_u((l_201 = (safe_lshift_func_int8_t_s_s((l_368 |= 0x04L), 1))), p_9)) , g_101) && ((safe_add_func_int32_t_s_s(((safe_sub_func_int8_t_s_s((safe_unary_minus_func_int64_t_s(((p_7 = (safe_mul_func_int8_t_s_s(l_368, p_8))) == 0xAEL))), l_305)) > l_245), 0UL)) || 0xD0L)))
        { 
            return g_338.f0.f1;
        }
        else
        { 
            for (g_115 = 26; (g_115 >= 45); g_115 = safe_add_func_uint32_t_u_u(g_115, 8))
            { 
                int32_t l_378[1][4][4] = {{{8L,0xC4FD47F2L,0xC4FD47F2L,8L},{0xC4FD47F2L,8L,0xC4FD47F2L,0xC4FD47F2L},{8L,8L,0L,8L},{8L,0xC4FD47F2L,0xC4FD47F2L,8L}}};
                int i, j, k;
                return l_378[0][2][1];
            }
        }
    }
    return l_245;
}



static union U1  func_10(uint64_t  p_11, uint8_t  p_12, union U1  p_13)
{ 
    uint16_t l_49[1][4] = {{65528UL,65528UL,65528UL,65528UL}};
    int32_t l_50 = 0x88B536E2L;
    const uint32_t l_51[5] = {0xE4212CF7L,0xE4212CF7L,0xE4212CF7L,0xE4212CF7L,0xE4212CF7L};
    int64_t l_52 = 2L;
    int32_t l_59[1];
    uint32_t l_60 = 4294967295UL;
    int32_t l_108 = 0x5E2798E9L;
    uint32_t l_132[5][5] = {{0x0AECCFC7L,4294967289UL,0x0AECCFC7L,4294967289UL,0x0AECCFC7L},{4UL,4UL,4UL,4UL,4UL},{0x0AECCFC7L,4294967289UL,0x0AECCFC7L,4294967289UL,0x0AECCFC7L},{4UL,4UL,4UL,4UL,4UL},{0x0AECCFC7L,4294967289UL,0x0AECCFC7L,4294967289UL,0x0AECCFC7L}};
    int8_t l_168 = (-1L);
    union U1 l_173 = {0x17D5L};
    int i, j;
    for (i = 0; i < 1; i++)
        l_59[i] = 0xA390E64CL;
    l_52 = ((safe_mod_func_uint16_t_u_u(((l_50 = (((((safe_unary_minus_func_int8_t_s((l_49[0][2] & (p_13.f3 != l_49[0][1])))) , g_28) || 0xDB596534L) < 0xA2B87314L) == l_49[0][2])) && p_13.f0), l_51[1])) ^ g_41.f0.f4);
    if (((l_59[0] = ((safe_div_func_int8_t_s_s((l_50 = ((g_42 = g_41.f1) != p_11)), (safe_add_func_uint32_t_u_u((g_57 , p_13.f3), g_58)))) , g_41.f0.f1)) > l_60))
    { 
        int32_t l_67 = 0L;
        int32_t l_68 = 1L;
        uint32_t l_77 = 0xDC6E2FE0L;
        uint16_t l_114 = 0xFA61L;
        uint16_t l_116[1][2];
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_116[i][j] = 0x2481L;
        }
        for (g_42 = 0; (g_42 <= 0); g_42 += 1)
        { 
            uint32_t l_76 = 0x801DA982L;
            int32_t l_113 = 5L;
            g_69 = ((0x5383EB3DL < (0x24L <= (l_68 ^= (safe_mod_func_int8_t_s_s(g_41.f0.f4, (safe_sub_func_uint32_t_u_u((safe_rshift_func_int8_t_s_u(l_67, l_49[0][2])), p_13.f3))))))) ^ l_59[0]);
            for (g_41.f1 = 0; (g_41.f1 <= 0); g_41.f1 += 1)
            { 
                int i, j;
                g_70 = l_49[g_41.f1][g_42];
                l_77 = (safe_sub_func_uint32_t_u_u((l_76 |= (safe_mul_func_int16_t_s_s((+(l_49[g_42][(g_41.f1 + 2)] & p_13.f0)), p_13.f3))), 0x5E195D31L));
                g_117 = ((safe_add_func_uint64_t_u_u(((safe_lshift_func_uint8_t_u_s(((+(safe_lshift_func_uint8_t_u_s(((safe_rshift_func_int16_t_s_u(((g_115 = (safe_div_func_uint16_t_u_u((safe_lshift_func_uint16_t_u_u((l_114 = (safe_mul_func_int8_t_s_s((safe_sub_func_int8_t_s_s((l_67 != (safe_rshift_func_int8_t_s_s((safe_mul_func_uint16_t_u_u((safe_add_func_int8_t_s_s((g_101 |= 0xCFL), (safe_rshift_func_int8_t_s_s(((l_113 = (g_41 , ((safe_mod_func_int8_t_s_s(((safe_rshift_func_int8_t_s_s((((g_57.f1++) | (safe_add_func_uint64_t_u_u(p_13.f0, l_76))) >= g_44), l_49[g_41.f1][g_42])) | l_67), 0x7BL)) > p_13.f0))) && p_11), l_59[0])))), 0x39CAL)), 1))), g_70)), g_44))), p_13.f2)), g_42))) , (-4L)), p_11)) ^ 1UL), l_116[0][1]))) & p_13.f2), 1)) <= p_13.f0), 0L)) != g_42);
            }
            if ((safe_div_func_uint32_t_u_u((g_101 > (safe_lshift_func_uint16_t_u_u((g_57.f1 & (((0x1B9DL | (g_29 ^= (safe_div_func_int32_t_s_s((safe_add_func_int32_t_s_s((safe_mul_func_int16_t_s_s(((safe_sub_func_uint32_t_u_u((((safe_mod_func_int32_t_s_s(((l_68 = g_57.f1) , 1L), 0xF30DCE90L)) || p_13.f3) >= (-1L)), l_114)) > 0x65BCAC18L), l_116[0][0])), l_76)), 0x7D1C1305L)))) & 0x67B3L) == 18446744073709551606UL)), l_132[0][2]))), 1L)))
            { 
                uint8_t l_134 = 0xA1L;
                l_134++;
                return p_13;
            }
            else
            { 
                return g_137;
            }
        }
        return g_137;
    }
    else
    { 
        int64_t l_154[2][2][1] = {{{0x85712EA868270EC9LL},{0x38D5F573F6651D59LL}},{{0x85712EA868270EC9LL},{0x38D5F573F6651D59LL}}};
        int i, j, k;
        for (p_11 = 0; (p_11 <= 0); p_11 += 1)
        { 
            int32_t l_143[3][4][5] = {{{(-1L),0x293FB7CDL,(-1L),0x09D46BF4L,0L},{(-2L),0x293FB7CDL,0L,0x886503B7L,3L},{0xF7197FE5L,0xD6D572ACL,1L,1L,(-2L)},{0x38FB5A0EL,3L,0L,3L,0x38FB5A0EL}},{{0xC50425FFL,0x886503B7L,(-1L),3L,1L},{7L,0xC50425FFL,0x09D46BF4L,1L,2L},{0L,(-1L),1L,0x886503B7L,1L},{1L,1L,0x293FB7CDL,0x09D46BF4L,0x38FB5A0EL}},{{1L,1L,0x38FB5A0EL,1L,(-2L)},{0L,0xF7197FE5L,2L,0xD6D572ACL,3L},{7L,1L,1L,7L,0L},{0xC50425FFL,1L,1L,0x38FB5A0EL,1L}}};
            int32_t l_151 = (-7L);
            int i, j, k;
            l_50 &= l_51[1];
            for (g_44 = 0; (g_44 <= 0); g_44 += 1)
            { 
                int32_t l_150[1];
                int64_t l_155 = 6L;
                int i, j;
                for (i = 0; i < 1; i++)
                    l_150[i] = 9L;
                --g_138;
                p_13.f1 = (safe_mul_func_int16_t_s_s(((((l_143[1][0][3] ^= (l_49[p_11][g_44] | g_57.f0.f1)) , g_137.f2) | ((safe_lshift_func_int16_t_s_s(l_49[p_11][g_44], 8)) , g_69)) , p_13.f2), g_42));
                g_137.f1 = (0x9881100BC0C019F8LL & (safe_div_func_uint16_t_u_u((l_49[g_44][(p_11 + 3)] = ((--p_12) , (0x0DL && (((g_41.f1--) , (((l_155 &= ((p_13.f3 <= g_44) >= l_154[1][1][0])) , p_13.f2) & p_13.f3)) <= 4UL)))), g_70)));
            }
        }
        g_137.f1 = ((((safe_rshift_func_uint16_t_u_u((((((-8L) != (p_13.f0 ^ ((safe_lshift_func_int8_t_s_s((safe_div_func_int16_t_s_s((safe_rshift_func_int8_t_s_u((((safe_add_func_uint8_t_u_u(l_168, (safe_lshift_func_int16_t_s_u((safe_sub_func_int16_t_s_s(((l_59[0] = (g_41.f1 & 65535UL)) <= l_154[1][1][0]), 0x9A85L)), 5)))) < g_57.f1) & g_115), 6)), 1UL)), 0)) , g_138))) >= l_49[0][2]) , l_52) | p_12), l_154[1][1][0])) && l_132[3][1]) , l_49[0][1]) == 0UL);
    }
    return l_173;
}



static uint8_t  func_20(int32_t  p_21, int8_t  p_22, int64_t  p_23, uint16_t  p_24)
{ 
    int32_t l_32 = 0xBB35B689L;
    const union U1 l_35 = {7L};
    for (p_22 = 0; (p_22 < (-23)); p_22--)
    { 
        if (l_32)
        { 
            return l_32;
        }
        else
        { 
            return g_29;
        }
    }
    g_42 = (((safe_div_func_int8_t_s_s(((p_22 ^ (l_35 , (((safe_lshift_func_uint8_t_u_s(((safe_mul_func_int16_t_s_s(((!0xE6B99BF0BB9A67B9LL) <= ((g_41 , 1L) && 1L)), l_35.f3)) < l_35.f2), 5)) ^ g_29) , 0xC36C1D66BD5D5181LL))) == 0x7A22L), l_32)) && 0x1329794902820A3DLL) >= l_32);
    return p_24;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_28, "g_28", print_hash_value);
    transparent_crc(g_29, "g_29", print_hash_value);
    transparent_crc(g_41.f1, "g_41.f1", print_hash_value);
    transparent_crc(g_42, "g_42", print_hash_value);
    transparent_crc(g_44, "g_44", print_hash_value);
    transparent_crc(g_57.f1, "g_57.f1", print_hash_value);
    transparent_crc(g_58, "g_58", print_hash_value);
    transparent_crc(g_69, "g_69", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_101, "g_101", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    transparent_crc(g_117, "g_117", print_hash_value);
    transparent_crc(g_133, "g_133", print_hash_value);
    transparent_crc(g_137.f0, "g_137.f0", print_hash_value);
    transparent_crc(g_137.f1, "g_137.f1", print_hash_value);
    transparent_crc(g_137.f2, "g_137.f2", print_hash_value);
    transparent_crc(g_137.f3, "g_137.f3", print_hash_value);
    transparent_crc(g_138, "g_138", print_hash_value);
    transparent_crc(g_202, "g_202", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_203[i], "g_203[i]", print_hash_value);

    }
    transparent_crc(g_336, "g_336", print_hash_value);
    transparent_crc(g_337.f0, "g_337.f0", print_hash_value);
    transparent_crc(g_337.f1, "g_337.f1", print_hash_value);
    transparent_crc(g_337.f2, "g_337.f2", print_hash_value);
    transparent_crc(g_337.f3, "g_337.f3", print_hash_value);
    transparent_crc(g_337.f4, "g_337.f4", print_hash_value);
    transparent_crc(g_338.f0.f0, "g_338.f0.f0", print_hash_value);
    transparent_crc(g_338.f0.f1, "g_338.f0.f1", print_hash_value);
    transparent_crc(g_338.f0.f2, "g_338.f0.f2", print_hash_value);
    transparent_crc(g_338.f0.f3, "g_338.f0.f3", print_hash_value);
    transparent_crc(g_338.f0.f4, "g_338.f0.f4", print_hash_value);
    transparent_crc(g_338.f1, "g_338.f1", print_hash_value);
    transparent_crc(g_348, "g_348", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
