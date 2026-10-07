// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_7ad7a0fb.c --- cctest case csmith_7ad7a0fb (csmith seed 2060951803)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5a153b64 */
/* @exp_ticks 0x1540 */
/* @sim_err 3429 */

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

// Options:   -s 2060951803 -o /tmp/csmith_gen_w61pi3bn/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   const volatile int16_t  f0;
   int64_t  f1;
   int32_t  f2;
   volatile uint32_t  f3;
   volatile uint8_t  f4;
};
#pragma pack(pop)

struct S1 {
   volatile uint8_t  f0;
   uint16_t  f1;
   const uint64_t  f2;
};

union U2 {
   int64_t  f0;
   const uint32_t  f1;
   volatile int64_t  f2;
   volatile int64_t  f3;
};

union U3 {
   uint16_t  f0;
   int16_t  f1;
   volatile uint32_t  f2;
};


static volatile int64_t g_7 = (-9L);
static int64_t g_8 = 0x4F3F7E813A3DBC56LL;
static uint32_t g_15 = 0x045B3659L;
static struct S1 g_46 = {248UL,0xFE53L,18446744073709551607UL};
static int32_t g_53 = 0xFD0416CBL;
static int8_t g_54 = 0x44L;
static volatile int16_t g_55 = 0xD5A0L;
static volatile int8_t g_57 = (-1L);
static uint8_t g_85 = 8UL;
static uint64_t g_88 = 0x8C37F2E4E98E2CF0LL;
static struct S1 g_99 = {0x95L,0UL,18446744073709551608UL};
static int32_t g_128 = (-1L);
static int32_t g_129[5] = {0x72180A8CL,0x72180A8CL,0x72180A8CL,0x72180A8CL,0x72180A8CL};
static volatile struct S0 g_137 = {0x67DCL,0x9E6B2CF06DCD3F6CLL,0x4A69B921L,0x34F7B726L,1UL};
static volatile union U2 g_138 = {0x5C36BF40340A1BDDLL};
static uint32_t g_150 = 0x3B7CC63AL;
static uint64_t g_162 = 18446744073709551615UL;
static volatile union U3 g_168 = {0UL};
static uint64_t g_171[4][5][2] = {{{0xFFF8CD5190A736CALL,1UL},{0UL,0xFFF8CD5190A736CALL},{0xE20FB557DD5A8A1FLL,0xE20FB557DD5A8A1FLL},{0xE20FB557DD5A8A1FLL,0xFFF8CD5190A736CALL},{0UL,1UL}},{{0xFFF8CD5190A736CALL,1UL},{0UL,0xFFF8CD5190A736CALL},{0xE20FB557DD5A8A1FLL,0xE20FB557DD5A8A1FLL},{0xE20FB557DD5A8A1FLL,0xFFF8CD5190A736CALL},{0UL,1UL}},{{0xFFF8CD5190A736CALL,1UL},{0UL,0xFFF8CD5190A736CALL},{0xE20FB557DD5A8A1FLL,0xE20FB557DD5A8A1FLL},{0xE20FB557DD5A8A1FLL,0xFFF8CD5190A736CALL},{0UL,1UL}},{{0xFFF8CD5190A736CALL,1UL},{0UL,0xFFF8CD5190A736CALL},{0xE20FB557DD5A8A1FLL,0xE20FB557DD5A8A1FLL},{0xE20FB557DD5A8A1FLL,0xFFF8CD5190A736CALL},{0UL,1UL}}};
static uint32_t g_172 = 4294967295UL;
static uint32_t g_173[4] = {0UL,0UL,0UL,0UL};
static uint16_t g_213[4] = {65532UL,65532UL,65532UL,65532UL};
static int64_t g_219 = 3L;
static volatile uint8_t g_235 = 250UL;
static uint8_t g_244 = 0UL;
static const struct S0 g_246 = {0L,0x249AE61D3F68657ELL,0xB499DA40L,1UL,0xEBL};
static int16_t g_248 = 3L;
static int64_t g_249 = 0x53D92FF0CECDE521LL;
static volatile uint8_t g_250 = 0UL;
static volatile int64_t g_255[1] = {1L};
static int32_t g_256 = 0xB461A26FL;
static int16_t g_258 = (-1L);
static volatile uint32_t g_259 = 0x12935410L;



static int8_t  func_1(void);
static int64_t  func_19(uint32_t  p_20, uint32_t  p_21, uint64_t  p_22, uint16_t  p_23);
static uint16_t  func_28(int32_t  p_29);
static uint8_t  func_40(const int8_t  p_41, uint64_t  p_42, uint32_t  p_43, const uint32_t  p_44, int64_t  p_45);




static int8_t  func_1(void)
{ 
    int32_t l_4[1][4] = {{6L,6L,6L,6L}};
    int32_t l_9 = (-1L);
    uint32_t l_185 = 18446744073709551615UL;
    uint8_t l_240 = 0UL;
    int i, j;
    l_9 = (safe_mul_func_int16_t_s_s(l_4[0][3], (((safe_add_func_int32_t_s_s(g_7, ((g_8 | 4294967295UL) , l_4[0][1]))) < g_8) >= g_8)));
    if (l_4[0][1])
    { 
        int16_t l_18 = 3L;
        for (l_9 = 0; (l_9 == 26); l_9++)
        { 
            for (g_8 = 5; (g_8 <= 15); ++g_8)
            { 
                int32_t l_14 = 0x5A83D87EL;
                return l_14;
            }
        }
        g_15--;
        l_9 = (((0x7828451D77F17245LL <= l_18) , (func_19(l_18, l_18, g_8, l_4[0][1]) == l_18)) <= g_99.f2);
    }
    else
    { 
        uint32_t l_165 = 5UL;
        uint8_t l_182 = 1UL;
        int32_t l_225 = 0xA42DB360L;
        int32_t l_226 = 0x28388B51L;
        int32_t l_254 = 1L;
        int32_t l_257 = 0x2398FA38L;
        int8_t l_266 = 9L;
        g_172 &= ((l_165 = (g_162++)) && (g_128 ^ ((((l_4[0][3] , (g_171[0][3][1] = (safe_lshift_func_uint8_t_u_u((g_168 , (safe_rshift_func_uint8_t_u_u(((l_4[0][3] <= g_137.f0) && 0xE5L), 5))), 0)))) || g_53) & l_165) >= g_150)));
        g_173[1]++;
        if ((l_165 != (safe_div_func_int16_t_s_s(((g_85 & (0x5D1E382AL == (l_182 = (l_9 = (safe_sub_func_int8_t_s_s((((safe_lshift_func_int16_t_s_u(l_165, l_4[0][3])) < g_53) > 0L), g_138.f0)))))) || g_137.f4), g_173[1]))))
        { 
            int16_t l_186 = 0xA889L;
            int32_t l_193 = (-9L);
            for (g_85 = 0; (g_85 < 34); ++g_85)
            { 
                int32_t l_196 = 0x590E784BL;
                l_186 = (l_185 &= l_4[0][1]);
                g_128 = (((safe_mul_func_int16_t_s_s((((safe_div_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((++g_99.f1) == (((g_46.f0 != 65526UL) ^ 250UL) != g_99.f2)), l_196)), l_196)) | g_171[2][1][1]) || 0L), 0x942EL)) | 0x9AABCC59C1A49182LL) || 0xDC89L);
            }
            g_128 ^= (g_168 , l_165);
            l_9 ^= (safe_sub_func_int32_t_s_s((((l_193 && (((((l_193 , ((((safe_sub_func_uint8_t_u_u((safe_mul_func_int16_t_s_s((safe_lshift_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((safe_mod_func_uint8_t_u_u((safe_rshift_func_int8_t_s_u(0x28L, 1)), (safe_div_func_int8_t_s_s((g_137.f4 | g_213[2]), 1L)))), g_46.f2)), g_213[2])), 0x1180L)), g_213[2])) != g_53) >= 7UL) , 0xAA84F034L)) , g_172) ^ 18446744073709551611UL) && g_172) && g_55)) <= 0UL) | 1L), 0x57B0EC45L));
        }
        else
        { 
            uint32_t l_218 = 0x13AA71C7L;
            int32_t l_232 = 0x74EEC173L;
            int8_t l_234 = 0x33L;
            int32_t l_245 = (-8L);
            if ((safe_mod_func_uint32_t_u_u((0xDFB4L ^ (g_138 , (safe_mod_func_int16_t_s_s((((g_219 = l_218) > ((safe_lshift_func_int8_t_s_s((safe_lshift_func_uint16_t_u_u((g_99.f1 ^= l_218), g_129[0])), l_4[0][0])) >= l_4[0][0])) , l_165), l_165)))), g_162)))
            { 
                uint64_t l_224 = 0x497A7B67DE9B0100LL;
                int64_t l_231 = 8L;
                l_226 = (l_225 = (l_224 != g_172));
                if (g_54)
                    goto lbl_233;
                l_231 = ((((((safe_mul_func_uint8_t_u_u(l_224, (g_99.f1 , 0L))) || ((safe_sub_func_uint64_t_u_u(g_162, l_224)) ^ g_172)) && l_9) & l_226) & g_46.f0) > l_165);
            }
            else
            { 
lbl_233:
                l_232 = l_182;
                g_235++;
            }
            l_245 = (l_232 |= (safe_lshift_func_uint8_t_u_s(((g_162 |= l_240) , (g_53 <= ((((g_244 &= (g_168 , (safe_add_func_int8_t_s_s((~g_88), 0x26L)))) > l_9) , 1UL) & g_129[3]))), 2)));
            if ((g_246 , 0xFD75004CL))
            { 
                int64_t l_247 = 0x3681741E5330FB9BLL;
                int32_t l_253 = 0x74925260L;
                l_247 = (l_9 = l_185);
                ++g_250;
                --g_259;
            }
            else
            { 
                uint32_t l_267 = 0xE4E383BDL;
                l_266 = (safe_add_func_int32_t_s_s(0xF4C75CBCL, (safe_rshift_func_int8_t_s_s(0L, 2))));
                l_267 = l_225;
            }
        }
    }
    return g_138.f0;
}



static int64_t  func_19(uint32_t  p_20, uint32_t  p_21, uint64_t  p_22, uint16_t  p_23)
{ 
    uint32_t l_30 = 7UL;
    uint32_t l_107 = 1UL;
    int32_t l_116 = 1L;
    int32_t l_117 = 0x0A283858L;
    if (((g_54 = ((safe_mod_func_int64_t_s_s(0L, (safe_div_func_int32_t_s_s((func_28(l_30) < (0x4480L | l_30)), l_30)))) | 0x86L)) == p_22))
    { 
        uint32_t l_102[4] = {0UL,0UL,0UL,0UL};
        int i;
        l_117 |= ((safe_add_func_int64_t_s_s(l_102[0], (safe_mod_func_int32_t_s_s((l_116 = (safe_lshift_func_int8_t_s_s(l_107, ((safe_mod_func_int8_t_s_s((safe_sub_func_uint8_t_u_u((--g_85), g_53)), (safe_sub_func_int32_t_s_s(((g_88 & l_102[0]) > p_22), p_20)))) | p_21)))), 0x8298A3CEL)))) < 0x54D9L);
    }
    else
    { 
        int32_t l_148[5];
        int32_t l_149 = 1L;
        uint64_t l_151 = 0xECE65700571A61B9LL;
        int i;
        for (i = 0; i < 5; i++)
            l_148[i] = 0x5C92AD61L;
        l_116 = (safe_sub_func_int32_t_s_s((safe_lshift_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(((safe_div_func_int32_t_s_s((p_23 | (safe_sub_func_int16_t_s_s(((g_128 = p_22) > ((0x2FD6D778B148893BLL > l_116) && g_46.f0)), 0xE681L))), g_99.f2)) | 1L), 65535UL)) & p_21), 10)), g_88));
        for (l_116 = 3; (l_116 >= 1); l_116 -= 1)
        { 
            uint32_t l_152 = 0x995BFD21L;
            int32_t l_153 = 0x5D6B6598L;
            for (g_88 = 1; (g_88 <= 4); g_88 += 1)
            { 
                int32_t l_145[1];
                int32_t l_147 = 0x8E83926EL;
                int i;
                for (i = 0; i < 1; i++)
                    l_145[i] = 0xF034421CL;
                l_151 ^= ((((((safe_mod_func_int16_t_s_s((safe_unary_minus_func_int32_t_s(((safe_lshift_func_int8_t_s_s((((safe_div_func_int16_t_s_s((g_137 , ((((g_150 &= ((g_138 , ((safe_rshift_func_int16_t_s_u(((g_128 &= ((safe_div_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_s((l_145[0] ^= g_129[g_88]), 9)) >= (~((((((l_148[3] = (l_147 = (g_138.f3 == 0x949AL))) | 1L) , 0UL) <= l_30) ^ 1L) != g_53))), g_88)) | l_149)) | g_99.f1), 1)) & g_129[g_88])) != 0x9983F17EL)) >= 1UL) , 0xC238L) || g_129[3])), g_46.f1)) , g_137.f1) || p_22), 2)) >= 0x3CL))), l_149)) , 18446744073709551615UL) || g_128) ^ g_85) ^ g_88) > g_53);
            }
            l_153 = l_152;
        }
        g_53 = (safe_sub_func_int32_t_s_s(((((safe_div_func_uint8_t_u_u(g_99.f0, ((((safe_div_func_int32_t_s_s(g_128, 0x96ABDE1DL)) >= ((((g_46.f1 |= (safe_mul_func_uint16_t_u_u(l_116, l_151))) >= g_99.f1) | 0xC596L) , g_46.f1)) , l_148[3]) , g_85))) >= g_85) ^ p_21) > p_22), p_20));
    }
    return l_116;
}



static uint16_t  func_28(int32_t  p_29)
{ 
    int8_t l_39 = (-1L);
    int32_t l_50 = 0L;
    int32_t l_52[5][2];
    uint16_t l_58 = 65535UL;
    int32_t l_97 = 1L;
    uint64_t l_98 = 0x0D171E9D644770C5LL;
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
            l_52[i][j] = 0x4C35C241L;
    }
    for (g_8 = 0; (g_8 < (-10)); g_8--)
    { 
        int64_t l_47 = 0x40B36FE0855BBB78LL;
        int32_t l_49 = 0x160DD4F9L;
        int32_t l_51[2];
        int i;
        for (i = 0; i < 2; i++)
            l_51[i] = 0x93A29ADDL;
        for (g_15 = 0; (g_15 >= 23); g_15 = safe_add_func_uint16_t_u_u(g_15, 2))
        { 
            int32_t l_48 = 1L;
            int32_t l_56 = (-5L);
            l_49 ^= (((safe_mul_func_uint8_t_u_u(((safe_add_func_uint16_t_u_u((l_39 <= func_40(g_8, (g_46 , ((18446744073709551612UL & (-8L)) >= 250UL)), p_29, g_46.f2, p_29)), g_46.f1)) != l_47), 3UL)) == 0x81B1L) , l_48);
            l_58++;
        }
        for (g_46.f1 = (-21); (g_46.f1 <= 50); g_46.f1++)
        { 
            for (l_50 = 0; (l_50 == 28); ++l_50)
            { 
                uint32_t l_65 = 4294967295UL;
                l_65++;
            }
            for (p_29 = 25; (p_29 < (-30)); p_29 = safe_sub_func_uint8_t_u_u(p_29, 4))
            { 
                l_50 = 1L;
            }
            l_50 |= (safe_sub_func_uint8_t_u_u(((((safe_unary_minus_func_int32_t_s((g_7 ^ (safe_mul_func_int16_t_s_s((safe_add_func_int8_t_s_s(((safe_rshift_func_uint8_t_u_s(((safe_mod_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s(((g_88 = (safe_add_func_int16_t_s_s(g_46.f1, (((g_85++) == (-9L)) ^ l_52[0][0])))) & 8L), 0L)) , 0UL), g_54)) , 0xFBL), 6)) || l_52[0][0]), 0xF4L)), 1UL))))) , g_46.f2) <= g_53) >= g_53), 0L));
        }
    }
    l_50 = (((safe_div_func_int16_t_s_s((safe_div_func_int16_t_s_s((((safe_add_func_uint64_t_u_u((safe_mul_func_int16_t_s_s(0L, ((l_52[0][0] ^= l_50) <= ((((p_29 < (((((l_97 , g_54) & g_46.f0) | l_50) == 0x04B7FD3AL) || l_98)) <= l_50) == g_46.f2) >= p_29)))), g_53)) , g_99) , p_29), 0x1345L)), g_99.f1)) & l_50) > l_50);
    return l_58;
}



static uint8_t  func_40(const int8_t  p_41, uint64_t  p_42, uint32_t  p_43, const uint32_t  p_44, int64_t  p_45)
{ 
    return g_8;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_7, "g_7", print_hash_value);
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_15, "g_15", print_hash_value);
    transparent_crc(g_46.f0, "g_46.f0", print_hash_value);
    transparent_crc(g_46.f1, "g_46.f1", print_hash_value);
    transparent_crc(g_46.f2, "g_46.f2", print_hash_value);
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_54, "g_54", print_hash_value);
    transparent_crc(g_55, "g_55", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    transparent_crc(g_85, "g_85", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_99.f0, "g_99.f0", print_hash_value);
    transparent_crc(g_99.f1, "g_99.f1", print_hash_value);
    transparent_crc(g_99.f2, "g_99.f2", print_hash_value);
    transparent_crc(g_128, "g_128", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_129[i], "g_129[i]", print_hash_value);

    }
    transparent_crc(g_137.f0, "g_137.f0", print_hash_value);
    transparent_crc(g_137.f1, "g_137.f1", print_hash_value);
    transparent_crc(g_137.f2, "g_137.f2", print_hash_value);
    transparent_crc(g_137.f3, "g_137.f3", print_hash_value);
    transparent_crc(g_137.f4, "g_137.f4", print_hash_value);
    transparent_crc(g_138.f0, "g_138.f0", print_hash_value);
    transparent_crc(g_138.f1, "g_138.f1", print_hash_value);
    transparent_crc(g_138.f2, "g_138.f2", print_hash_value);
    transparent_crc(g_138.f3, "g_138.f3", print_hash_value);
    transparent_crc(g_150, "g_150", print_hash_value);
    transparent_crc(g_162, "g_162", print_hash_value);
    transparent_crc(g_168.f0, "g_168.f0", print_hash_value);
    transparent_crc(g_168.f1, "g_168.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_171[i][j][k], "g_171[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_172, "g_172", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_173[i], "g_173[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_213[i], "g_213[i]", print_hash_value);

    }
    transparent_crc(g_219, "g_219", print_hash_value);
    transparent_crc(g_235, "g_235", print_hash_value);
    transparent_crc(g_244, "g_244", print_hash_value);
    transparent_crc(g_246.f0, "g_246.f0", print_hash_value);
    transparent_crc(g_246.f1, "g_246.f1", print_hash_value);
    transparent_crc(g_246.f2, "g_246.f2", print_hash_value);
    transparent_crc(g_246.f3, "g_246.f3", print_hash_value);
    transparent_crc(g_246.f4, "g_246.f4", print_hash_value);
    transparent_crc(g_248, "g_248", print_hash_value);
    transparent_crc(g_249, "g_249", print_hash_value);
    transparent_crc(g_250, "g_250", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_255[i], "g_255[i]", print_hash_value);

    }
    transparent_crc(g_256, "g_256", print_hash_value);
    transparent_crc(g_258, "g_258", print_hash_value);
    transparent_crc(g_259, "g_259", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
