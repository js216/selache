// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a705a709.c --- cctest case csmith_a705a709 (csmith seed 2802165513)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc14cf111 */
/* @exp_ticks 0xbcf3 */
/* @sim_err 20548 */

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

// Options:   -s 2802165513 -o /tmp/csmith_gen_ix7bopk0/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


#pragma pack(push)
#pragma pack(1)
struct S0 {
   int16_t  f0;
   const int64_t  f1;
};
#pragma pack(pop)

union U1 {
   int16_t  f0;
   uint64_t  f1;
   uint32_t  f2;
   uint32_t  f3;
   uint64_t  f4;
};


static const int32_t g_8 = 1L;
static int32_t g_10 = 0L;
static int16_t g_21 = 0xCD7DL;
static uint64_t g_39 = 1UL;
static int64_t g_41 = 9L;
static int16_t g_61 = 0xBF69L;
static int8_t g_75 = 0xCCL;
static uint16_t g_77 = 0xFB6CL;
static uint32_t g_88[1][1][6] = {{{0x732B805DL,0x77F55929L,0x732B805DL,0x732B805DL,0x77F55929L,0x732B805DL}}};
static struct S0 g_113 = {0x60F4L,0L};
static struct S0 *g_112 = &g_113;
static const int8_t g_123 = 0x0FL;
static const int8_t g_125 = 0x45L;
static int32_t g_134 = 6L;
static uint16_t g_136 = 0x8F13L;
static uint16_t g_180 = 65534UL;
static struct S0 ***g_184 = (void*)0;
static int8_t g_196 = 8L;
static int32_t g_198 = 0xB67C1614L;
static int16_t *g_203[5] = {&g_113.f0,&g_113.f0,&g_113.f0,&g_113.f0,&g_113.f0};
static int16_t **g_202 = &g_203[4];
static int32_t g_214 = 1L;
static int16_t g_215 = 0x5084L;
static const uint16_t *g_243 = &g_180;
static const uint16_t **g_242 = &g_243;
static const union U1 g_252 = {0x43D6L};
static uint8_t g_257 = 0x6DL;
static uint16_t g_351[6] = {65535UL,65535UL,65535UL,65535UL,65535UL,65535UL};
static int64_t g_371 = 4L;
static int8_t **g_376 = (void*)0;
static int8_t ***g_375[7] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
static uint32_t g_399[6][7] = {{4UL,0x1F2B5618L,0x7C273349L,0x2BF7BF8CL,1UL,0x7C273349L,0x78EC6E61L},{0x97D797E4L,0x1F2B5618L,18446744073709551607UL,1UL,1UL,18446744073709551607UL,0x1F2B5618L},{0x97D797E4L,0x78EC6E61L,0x7C273349L,1UL,0x2BF7BF8CL,0x7C273349L,0x1F2B5618L},{4UL,0xE4A07327L,0UL,0xE8B9BED2L,4UL,0UL,0xF58D30C1L},{0x19AAE0EBL,0xE4A07327L,1UL,4UL,4UL,1UL,0xE4A07327L},{0x19AAE0EBL,0xF58D30C1L,0UL,4UL,0xE8B9BED2L,0UL,0xE4A07327L}};
static int32_t g_470 = 0x2E818515L;
static uint16_t g_480 = 65530UL;
static union U1 *g_500 = (void*)0;
static union U1 **g_499 = &g_500;
static uint32_t g_520 = 4294967291UL;
static uint64_t g_549[4][4][5] = {{{0xBB0D358DDB506A24LL,0xA348085CE6959D6BLL,1UL,1UL,0xA348085CE6959D6BLL},{0xA348085CE6959D6BLL,0UL,0xBB0D358DDB506A24LL,0UL,0xCAAA569281A904CELL},{0x9806AD5AF7CF9BE0LL,0x67BDBF5441CF8291LL,18446744073709551615UL,0UL,0x22412974B4F01DE2LL},{0x9ED5514FD3A77E88LL,0xA348085CE6959D6BLL,9UL,0x9ED5514FD3A77E88LL,0UL}},{{0x9806AD5AF7CF9BE0LL,1UL,0xCAAA569281A904CELL,18446744073709551615UL,0x8BB75CDF3E457F0CLL},{0xA348085CE6959D6BLL,0x9806AD5AF7CF9BE0LL,0xE801B891AE40C62FLL,0UL,0x22412974B4F01DE2LL},{0xBB0D358DDB506A24LL,0UL,0x8BB75CDF3E457F0CLL,0xF8EFBA01C5807DE2LL,0xE41D8117F9502C47LL},{0x8E7E181A871A35C6LL,0xB4ECFFD0442BE3ECLL,0x8BB75CDF3E457F0CLL,1UL,9UL}},{{0UL,0UL,0xE801B891AE40C62FLL,0UL,0UL},{0xF8EFBA01C5807DE2LL,1UL,0xCAAA569281A904CELL,18446744073709551615UL,0UL},{18446744073709551615UL,0xBB0D358DDB506A24LL,9UL,4UL,1UL},{0UL,0x9806AD5AF7CF9BE0LL,18446744073709551615UL,1UL,0UL}},{{0x841C7C1C8082633BLL,4UL,0xBB0D358DDB506A24LL,0xB4ECFFD0442BE3ECLL,0UL},{0UL,9UL,1UL,4UL,9UL},{0xA348085CE6959D6BLL,0x67BDBF5441CF8291LL,0x1C9FD32E1E16ABA3LL,0UL,0xE41D8117F9502C47LL},{18446744073709551609UL,0x67BDBF5441CF8291LL,18446744073709551615UL,0x8BB75CDF3E457F0CLL,0x22412974B4F01DE2LL}}};
static int32_t *g_575 = (void*)0;
static int8_t ****g_634 = &g_375[4];
static int8_t *****g_633 = &g_634;
static int8_t g_704 = 0x5BL;
static int8_t g_705[4][5] = {{0xBFL,0xBFL,0xBFL,0xBFL,0xBFL},{0xB4L,0xB4L,0xB4L,0xB4L,0xB4L},{0xBFL,0xBFL,0xBFL,0xBFL,0xBFL},{0xB4L,0xB4L,0xB4L,0xB4L,0xB4L}};
static int8_t * const g_703[5] = {&g_704,&g_704,&g_704,&g_704,&g_704};
static int8_t * const *g_702 = &g_703[1];
static int8_t * const **g_701 = &g_702;
static int8_t * const ***g_700 = &g_701;
static int8_t * const ****g_699 = &g_700;
static const uint64_t g_729 = 0UL;
static const uint64_t g_731 = 1UL;
static int32_t g_740 = 0xEF6C6AE6L;
static int32_t g_741 = 0L;
static uint16_t g_742 = 65527UL;
static int16_t g_759 = 0xD10EL;
static uint8_t g_760 = 9UL;
static int32_t **g_773 = &g_575;
static int32_t ***g_772 = &g_773;
static int32_t *g_803[5][4] = {{&g_741,&g_741,&g_741,&g_741},{&g_741,&g_741,&g_214,&g_741},{&g_741,&g_741,&g_741,&g_741},{&g_741,&g_741,&g_741,&g_741},{&g_741,&g_741,&g_214,&g_741}};
static uint64_t g_806 = 0x4EEBC3CC8A34EA93LL;
static uint32_t g_857[5] = {4294967288UL,4294967288UL,4294967288UL,4294967288UL,4294967288UL};
static uint64_t **g_962 = (void*)0;
static union U1 g_965 = {-7L};
static int16_t ** const *g_1035 = &g_202;
static int16_t ** const **g_1034[1][2] = {{&g_1035,&g_1035}};
static int16_t ** const ***g_1033 = &g_1034[0][0];
static struct S0 **g_1099 = &g_112;
static int16_t ***g_1170 = &g_202;
static int16_t ****g_1169 = &g_1170;
static int16_t *****g_1168 = &g_1169;
static const union U1 ***g_1221 = (void*)0;
static uint32_t g_1275 = 18446744073709551615UL;
static uint8_t g_1278 = 0xEDL;
static int16_t g_1371 = (-4L);
static int32_t *g_1429 = &g_214;
static int16_t g_1430[5][5][4] = {{{0x6B47L,0x754CL,0x1581L,0xF940L},{0x28A9L,0x6727L,0x6727L,0x28A9L},{0x8969L,0xBBB4L,0x28A9L,3L},{0x9227L,0xF940L,(-1L),0xEE9AL},{0x4269L,(-2L),0xED94L,0xEE9AL}},{{0xBBB4L,0xF940L,0x0EB7L,3L},{0x754CL,0xBBB4L,0x754CL,0x28A9L},{0xED94L,0x6727L,0x6B47L,0xF940L},{0xEE9AL,0x754CL,3L,0x6727L},{0xDF5AL,0x1581L,3L,(-1L)}},{{3L,(-2L),0x28A9L,0x28A9L},{0x4269L,0x4269L,0x8969L,0x6727L},{0x8969L,0x6727L,0x9227L,0x1581L},{0x1581L,0xDF5AL,0x4269L,0x9227L},{0L,0xDF5AL,0xBBB4L,0x1581L}},{{0xDF5AL,0x6727L,0x754CL,0x6727L},{0xF940L,0x4269L,0xED94L,0x28A9L},{0x754CL,(-2L),0xEE9AL,(-1L)},{0x28A9L,0xEE9AL,0xDF5AL,0xED94L},{0x28A9L,0x8969L,0xEE9AL,0x0EB7L}},{{0x754CL,0xED94L,0xED94L,0x754CL},{0xF940L,0x1581L,0x754CL,0x6B47L},{0xDF5AL,0x0EB7L,0xBBB4L,3L},{0L,(-1L),0x4269L,3L},{0x1581L,0x0EB7L,0x9227L,0x6B47L}}};
static int16_t g_1434 = (-3L);
static uint16_t g_1474 = 0x3D78L;
static int64_t *g_1602[7][5][7] = {{{&g_371,(void*)0,&g_371,&g_41,&g_41,&g_371,(void*)0},{&g_41,&g_371,&g_371,&g_41,&g_41,&g_41,(void*)0},{&g_371,&g_371,&g_371,&g_41,&g_41,&g_371,&g_371},{(void*)0,(void*)0,&g_371,&g_41,(void*)0,&g_41,&g_41},{(void*)0,&g_371,(void*)0,&g_41,&g_371,&g_41,&g_371}},{{&g_41,&g_371,&g_41,(void*)0,&g_41,&g_371,&g_371},{&g_41,&g_41,&g_41,&g_41,&g_41,&g_41,&g_371},{&g_371,&g_41,&g_371,(void*)0,&g_41,&g_41,&g_41},{(void*)0,&g_41,&g_371,(void*)0,&g_41,(void*)0,&g_41},{&g_371,(void*)0,&g_371,&g_41,&g_41,&g_41,&g_41}},{{&g_41,&g_371,&g_41,&g_371,&g_41,(void*)0,&g_371},{&g_41,(void*)0,&g_41,&g_371,&g_371,&g_371,&g_41},{(void*)0,(void*)0,&g_371,&g_371,&g_41,&g_371,&g_371},{(void*)0,&g_371,&g_41,&g_371,&g_41,&g_41,(void*)0},{&g_371,(void*)0,&g_41,&g_41,&g_41,(void*)0,(void*)0}},{{&g_41,&g_41,(void*)0,(void*)0,&g_371,&g_41,&g_41},{&g_371,(void*)0,&g_371,&g_41,&g_41,&g_371,&g_41},{&g_371,&g_41,&g_41,&g_41,&g_41,&g_371,(void*)0},{&g_371,&g_41,&g_371,(void*)0,&g_371,&g_41,&g_371},{&g_41,&g_41,&g_41,&g_41,&g_41,&g_371,(void*)0}},{{&g_371,&g_371,&g_371,&g_41,(void*)0,&g_371,&g_371},{&g_371,&g_41,&g_41,&g_371,&g_41,(void*)0,&g_41},{&g_41,&g_41,&g_41,&g_41,&g_41,&g_41,&g_41},{&g_41,(void*)0,&g_41,&g_41,&g_371,&g_41,&g_371},{(void*)0,&g_371,&g_41,&g_371,&g_41,&g_371,(void*)0}},{{&g_371,&g_371,&g_41,&g_41,(void*)0,&g_41,(void*)0},{&g_371,&g_371,&g_41,&g_371,&g_371,&g_41,&g_371},{&g_41,&g_41,&g_41,&g_41,&g_371,(void*)0,&g_41},{(void*)0,&g_371,(void*)0,&g_371,(void*)0,&g_371,(void*)0},{&g_41,&g_371,(void*)0,&g_41,&g_371,&g_371,(void*)0}},{{&g_371,(void*)0,&g_41,&g_371,(void*)0,&g_41,(void*)0},{(void*)0,&g_41,(void*)0,&g_41,&g_41,&g_371,&g_371},{&g_371,&g_371,(void*)0,&g_41,(void*)0,&g_371,&g_371},{&g_41,&g_41,&g_41,&g_371,&g_41,(void*)0,&g_41},{&g_41,&g_41,&g_41,&g_41,&g_41,&g_41,&g_41}}};
static int64_t **g_1601[1] = {&g_1602[1][3][0]};
static int64_t ***g_1600 = &g_1601[0];
static int64_t ****g_1599 = &g_1600;
static int64_t g_1609 = 0x6DAD02A640509DA8LL;
static int32_t g_1704 = 1L;
static union U1 g_1735 = {0L};
static const int32_t *g_1761[3][6] = {{&g_741,&g_741,&g_741,&g_741,&g_741,&g_741},{&g_741,&g_741,&g_741,&g_741,&g_741,&g_741},{&g_741,&g_741,&g_741,&g_741,&g_741,&g_741}};



static uint16_t  func_1(void);
static int32_t * func_2(const int32_t  p_3, int32_t * p_4, int32_t * p_5, int32_t * p_6, int32_t * p_7);
static int32_t * func_11(uint32_t  p_12, int32_t * p_13, int64_t  p_14, int32_t * p_15);
static const int8_t  func_22(int32_t * p_23, uint64_t  p_24, int32_t * p_25);
static int32_t * func_27(int32_t * p_28);
static int32_t  func_29(int32_t * p_30, uint32_t  p_31, int32_t * const  p_32, const int16_t  p_33, int16_t * p_34);
static uint8_t  func_42(int32_t * p_43, int16_t  p_44);
static int32_t * func_45(uint64_t * const  p_46, uint32_t  p_47);




static uint16_t  func_1(void)
{ 
    int32_t *l_9 = &g_10;
    int16_t *l_20 = &g_21;
    (**g_772) = func_2(g_8, l_9, ((*g_773) = func_11((((*l_20) = ((safe_mul_func_int8_t_s_s((g_10 , 0L), g_8)) < (safe_mul_func_int8_t_s_s((g_10 >= (*l_9)), (*l_9))))) , 0xCB5542AFL), &g_10, g_8, l_9)), &g_741, l_9);
    (**g_772) = (*g_773);
    return (*l_9);
}



static int32_t * func_2(const int32_t  p_3, int32_t * p_4, int32_t * p_5, int32_t * p_6, int32_t * p_7)
{ 
    int8_t l_1333 = 0x3EL;
    int32_t l_1351[6][3][2] = {{{2L,2L},{(-1L),8L},{0x7E4FBC75L,8L}},{{(-1L),2L},{2L,(-1L)},{8L,0x7E4FBC75L}},{{8L,(-1L)},{2L,2L},{(-1L),8L}},{{0x7E4FBC75L,8L},{(-1L),2L},{2L,(-1L)}},{{8L,0x7E4FBC75L},{8L,(-1L)},{2L,2L}},{{(-1L),8L},{0x7E4FBC75L,8L},{(-1L),2L}}};
    int8_t l_1376 = (-2L);
    int32_t l_1433 = 0x76AAC57DL;
    int8_t l_1435 = 0x36L;
    int32_t l_1440 = 0x226666BCL;
    struct S0 l_1488 = {0x589DL,0xEADC32AC84E2866FLL};
    int64_t * const l_1532 = (void*)0;
    int64_t * const *l_1531 = &l_1532;
    int64_t *l_1598 = (void*)0;
    int64_t **l_1597[2];
    int64_t ***l_1596 = &l_1597[1];
    int64_t ****l_1595 = &l_1596;
    int8_t *****l_1637 = &g_634;
    union U1 l_1688 = {0x6DBAL};
    int32_t l_1703[6][5][1] = {{{0x4058A75BL},{0x4058A75BL},{(-1L)},{0x4058A75BL},{0x4058A75BL}},{{(-1L)},{0x4058A75BL},{0x4058A75BL},{(-1L)},{0x4058A75BL}},{{0x4058A75BL},{(-1L)},{0x4058A75BL},{0x4058A75BL},{(-1L)}},{{0x4058A75BL},{0x4058A75BL},{(-1L)},{0x4058A75BL},{0x4058A75BL}},{{8L},{(-1L)},{(-1L)},{8L},{(-1L)}},{{(-1L)},{8L},{(-1L)},{(-1L)},{8L}}};
    uint64_t l_1758 = 18446744073709551615UL;
    int32_t *l_1763 = &g_10;
    int16_t l_1795 = (-10L);
    int32_t l_1806 = 1L;
    uint64_t l_1807 = 0xD158229BDF752622LL;
    int i, j, k;
    for (i = 0; i < 2; i++)
        l_1597[i] = &l_1598;
    for (g_21 = 0; (g_21 >= 0); g_21 -= 1)
    { 
        uint32_t *l_1331 = (void*)0;
        int32_t l_1334 = 1L;
        struct S0 * const *l_1363 = &g_112;
        struct S0 * const **l_1362 = &l_1363;
        uint32_t l_1368[5][1][5] = {{{0x1897397EL,0xB319FB70L,7UL,0xB319FB70L,0x1897397EL}},{{0xB933A1E9L,1UL,1UL,0x193D2B18L,1UL}},{{0x1897397EL,1UL,1UL,0x1897397EL,0x193D2B18L}},{{0xB319FB70L,0x1897397EL,7UL,1UL,1UL}},{{0xB933A1E9L,0x1897397EL,0xB933A1E9L,0x193D2B18L,0x1897397EL}}};
        int32_t l_1370 = (-3L);
        int32_t l_1386 = 2L;
        int32_t l_1387 = 0x863EF96FL;
        int32_t l_1389[3][5][5] = {{{0L,0xD027D147L,0xD027D147L,0L,0xD027D147L},{0L,0L,0x0B80A08EL,0L,0L},{0xD027D147L,0L,0xD027D147L,0xD027D147L,0L},{0L,0xD027D147L,0xD027D147L,0L,0xD027D147L},{0L,0L,0x0B80A08EL,0L,0L}},{{0xD027D147L,0L,0xD027D147L,0xD027D147L,0L},{0L,0xD027D147L,0xD027D147L,0L,0xD027D147L},{0L,0L,0x0B80A08EL,0L,0L},{0xD027D147L,0L,0xD027D147L,0xD027D147L,0L},{0L,0xD027D147L,0xD027D147L,0L,0xD027D147L}},{{0L,0L,0x0B80A08EL,0L,0L},{0xD027D147L,0L,0xD027D147L,0xD027D147L,0L},{0L,0xD027D147L,0xD027D147L,0L,0xD027D147L},{0L,0L,0x0B80A08EL,0L,0L},{0xD027D147L,0L,0xD027D147L,0xD027D147L,0L}}};
        uint8_t l_1436[2];
        const uint16_t *l_1460[4][1] = {{&g_742},{&g_480},{&g_742},{&g_480}};
        uint32_t l_1483 = 0x6662B86BL;
        int16_t ** const l_1506 = &g_203[4];
        uint8_t *l_1516 = &l_1436[1];
        union U1 l_1527 = {0x6101L};
        int64_t * const l_1529 = &g_41;
        int64_t * const *l_1528 = &l_1529;
        uint32_t l_1548[4];
        uint32_t l_1568 = 0UL;
        int16_t ****l_1607[6] = {&g_1170,&g_1170,&g_1170,&g_1170,&g_1170,&g_1170};
        union U1 l_1624[2] = {{-1L},{-1L}};
        union U1 ***l_1655 = &g_499;
        int32_t *l_1718[2][7][6] = {{{&l_1370,&l_1386,&l_1351[2][2][0],&l_1386,&l_1386,&l_1370},{(void*)0,&l_1370,&l_1351[2][2][0],&g_134,&l_1351[2][2][0],&l_1370},{&g_134,&g_214,&l_1351[2][2][0],&l_1386,&l_1440,&l_1351[2][2][0]},{&g_134,&l_1351[2][2][0],&l_1440,&g_134,&l_1351[4][0][1],&l_1386},{(void*)0,&l_1351[2][2][0],&g_214,&l_1386,&l_1440,&l_1440},{&l_1370,&g_214,&g_214,&l_1370,&l_1351[2][2][0],&l_1386},{&g_134,&l_1370,&l_1440,&l_1370,&l_1386,&l_1351[2][2][0]}},{{&l_1370,&l_1386,&l_1351[2][2][0],&l_1386,&l_1386,&l_1370},{(void*)0,&l_1370,&l_1351[2][2][0],&g_134,&l_1351[2][2][0],&l_1370},{&g_134,&g_214,&l_1351[2][2][0],&l_1386,&l_1440,&l_1351[2][2][0]},{&g_134,&l_1351[2][2][0],&l_1440,&g_134,&l_1351[4][0][1],&l_1386},{(void*)0,&l_1351[2][2][0],&g_214,&l_1440,&l_1370,&l_1370},{&g_214,&l_1386,&l_1386,&g_214,&g_134,&l_1386},{&l_1351[2][2][0],&l_1351[0][1][0],&l_1370,&g_214,&l_1386,&g_134}}};
        uint8_t l_1745 = 0x0DL;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_1436[i] = 0x5AL;
        for (i = 0; i < 4; i++)
            l_1548[i] = 0xA16DF1C7L;
    }
    return p_5;
}



static int32_t * func_11(uint32_t  p_12, int32_t * p_13, int64_t  p_14, int32_t * p_15)
{ 
    int16_t *l_26[4];
    int32_t l_37 = (-6L);
    uint64_t *l_38 = &g_39;
    int64_t *l_40 = &g_41;
    union U1 l_1262 = {0x1973L};
    struct S0 ***l_1263[5][1][5] = {{{&g_1099,(void*)0,&g_1099,&g_1099,(void*)0}},{{&g_1099,&g_1099,&g_1099,(void*)0,(void*)0}},{{&g_1099,&g_1099,&g_1099,&g_1099,(void*)0}},{{(void*)0,&g_1099,(void*)0,&g_1099,(void*)0}},{{&g_1099,&g_1099,&g_1099,(void*)0,&g_1099}}};
    int32_t l_1267 = 0x09F00197L;
    int32_t l_1283[5] = {0x8B1E600AL,0x8B1E600AL,0x8B1E600AL,0x8B1E600AL,0x8B1E600AL};
    int64_t l_1284 = 3L;
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_26[i] = (void*)0;
    if ((((p_12 , func_22(&g_10, ((void*)0 == l_26[2]), func_27((func_29(((((safe_div_func_uint64_t_u_u(((*l_38) &= l_37), ((*l_40) |= 0x72585FAFE44FA3FDLL))) > (-1L)) > 0UL) , (void*)0), g_21, &g_10, p_12, l_26[2]) , &g_134)))) , l_37) ^ 0x40EB1314L))
    { 
        uint32_t l_1249 = 0x8A4E0B40L;
        uint16_t *l_1261 = (void*)0;
        struct S0 **l_1264 = &g_112;
        for (g_520 = 19; (g_520 >= 19); g_520 = safe_add_func_uint16_t_u_u(g_520, 6))
        { 
            int64_t l_1260 = 1L;
            for (g_136 = 29; (g_136 == 32); ++g_136)
            { 
                int16_t l_1254 = (-1L);
                for (g_480 = (-30); (g_480 < 33); g_480++)
                { 
                    int32_t *l_1247 = &g_10;
                    struct S0 l_1248 = {0xB0D3L,1L};
                    (**g_772) = l_1247;
                    (*g_773) = (l_1248 , p_13);
                }
                (*p_15) |= ((l_1249 , (safe_rshift_func_uint16_t_u_u(l_37, (safe_add_func_uint8_t_u_u(g_371, (l_1254 >= (l_1254 < p_14))))))) , (safe_sub_func_uint64_t_u_u((safe_add_func_uint8_t_u_u((+0xDFE9641B38730B3CLL), 0x3FL)), l_1260)));
                if (l_1249)
                    continue;
            }
        }
        (*p_13) = (((void*)0 == l_1261) >= ((l_1262 , l_1263[4][0][1]) != &g_1099));
        (*g_773) = p_13;
        g_1099 = (l_1264 = &g_112);
        (*p_15) &= ((**g_242) != p_12);
    }
    else
    { 
        int32_t l_1269 = 0xF74FB6ABL;
        int64_t *l_1272 = (void*)0;
        int64_t **l_1273 = &l_40;
        uint64_t *l_1274 = &g_965.f4;
        int32_t l_1285 = 9L;
        int32_t l_1286 = 0x5B4CA048L;
        uint64_t l_1287[6][5] = {{1UL,18446744073709551615UL,0x7F6D640840FE9D63LL,0x3ADF156EA3D716E8LL,18446744073709551615UL},{0x7F6D640840FE9D63LL,18446744073709551615UL,1UL,1UL,18446744073709551615UL},{0xFB0121A89F128B5ELL,1UL,4UL,18446744073709551615UL,18446744073709551615UL},{1UL,1UL,4UL,18446744073709551614UL,4UL},{18446744073709551615UL,18446744073709551615UL,1UL,0xFB0121A89F128B5ELL,18446744073709551615UL},{1UL,18446744073709551615UL,0x7F6D640840FE9D63LL,0xFB0121A89F128B5ELL,0xFB0121A89F128B5ELL}};
        uint8_t *l_1291 = &g_257;
        uint8_t **l_1290 = &l_1291;
        union U1 * const *l_1315[7] = {&g_500,&g_500,&g_500,&g_500,&g_500,&g_500,&g_500};
        int i, j;
        if (((safe_mod_func_int8_t_s_s(l_1267, (((+(((-8L) >= l_1269) == g_134)) , (g_520 , 0x3BL)) | ((((l_37 = ((((((*l_1274) = ((*l_38) = (safe_lshift_func_int16_t_s_s(((***g_1035) = (((((*l_1273) = l_1272) == &p_14) , (*p_15)) <= p_12)), p_12)))) <= l_37) , 1L) <= l_1269) & (-1L))) , (*p_13)) | g_1275) != l_1267)))) & (-9L)))
        { 
            uint32_t l_1296 = 1UL;
            union U1 l_1297 = {-4L};
            int8_t **l_1309 = (void*)0;
            uint64_t *l_1313 = &g_39;
            for (g_806 = 7; (g_806 != 48); ++g_806)
            { 
                int32_t *l_1281 = &l_1267;
                int32_t *l_1282[6][3][2] = {{{(void*)0,&l_1267},{&g_741,(void*)0},{&l_37,(void*)0}},{{&l_37,&l_37},{&l_1267,(void*)0},{&l_1267,&l_37}},{{&l_37,(void*)0},{&l_37,(void*)0},{&g_741,&l_1267}},{{(void*)0,&g_214},{&g_214,&l_37},{&g_214,&l_37}},{{&g_214,&g_214},{(void*)0,&l_1267},{&g_741,(void*)0}},{{&l_37,(void*)0},{&l_37,&l_37},{&l_1267,(void*)0}}};
                uint8_t ***l_1292 = &l_1290;
                int i, j, k;
                (*p_15) = (g_1278 < (*p_13));
                for (l_1262.f3 = 18; (l_1262.f3 >= 22); l_1262.f3 = safe_add_func_int8_t_s_s(l_1262.f3, 3))
                { 
                    return &g_134;
                }
                (*g_773) = p_15;
                l_1287[4][1]++;
                (*l_1292) = l_1290;
            }
            for (l_1267 = 17; (l_1267 >= (-4)); --l_1267)
            { 
                (*p_15) = (*p_15);
                (*g_773) = p_13;
            }
            if ((safe_unary_minus_func_int16_t_s(l_1296)))
            { 
                (*g_773) = p_15;
                return (*g_773);
            }
            else
            { 
                uint32_t l_1307 = 0xF2102F14L;
                union U1 l_1312[3][4] = {{{0xF58AL},{0x468AL},{0x468AL},{0xF58AL}},{{0x0705L},{0x468AL},{-2L},{0x468AL}},{{0x468AL},{1L},{-2L},{-2L}}};
                uint64_t *l_1314 = &g_549[0][1][2];
                int i, j;
                if ((safe_rshift_func_uint16_t_u_u(p_14, 8)))
                { 
                    return p_13;
                }
                else
                { 
                    (**g_772) = (void*)0;
                }
                for (g_965.f2 = 0; (g_965.f2 == 56); ++g_965.f2)
                { 
                    (*p_15) = (~(safe_rshift_func_uint16_t_u_u((safe_sub_func_int8_t_s_s((((l_1307 >= (-3L)) < (!(l_1309 == (**g_700)))) & p_14), ((safe_sub_func_int8_t_s_s(((l_1312[2][1] , l_1313) != l_1314), 0L)) <= p_12))), 15)));
                    if (l_1285)
                        break;
                }
                return (*g_773);
            }
        }
        else
        { 
            (*p_13) = ((((*l_1291) |= g_351[1]) , l_1315[3]) != (void*)0);
            return p_15;
        }
    }
    return (**g_772);
}



static const int8_t  func_22(int32_t * p_23, uint64_t  p_24, int32_t * p_25)
{ 
    int8_t ***l_503 = &g_376;
    int8_t ****l_504[5][5] = {{&g_375[4],&g_375[4],&g_375[4],&g_375[4],&g_375[4]},{&g_375[0],&g_375[0],&g_375[0],&g_375[0],&g_375[0]},{&g_375[4],&g_375[4],&g_375[4],&g_375[4],&g_375[4]},{&g_375[0],&g_375[0],&g_375[0],&g_375[0],&g_375[0]},{&g_375[4],&g_375[4],&g_375[4],&g_375[4],&g_375[4]}};
    int32_t l_505 = 0L;
    struct S0 *l_522[7][6][2] = {{{&g_113,&g_113},{&g_113,&g_113},{&g_113,&g_113},{&g_113,&g_113},{&g_113,&g_113},{&g_113,&g_113}},{{&g_113,&g_113},{&g_113,&g_113},{&g_113,&g_113},{&g_113,(void*)0},{(void*)0,(void*)0},{&g_113,&g_113}},{{&g_113,&g_113},{&g_113,&g_113},{&g_113,&g_113},{&g_113,&g_113},{&g_113,&g_113},{&g_113,&g_113}},{{&g_113,&g_113},{&g_113,&g_113},{(void*)0,&g_113},{&g_113,&g_113},{(void*)0,&g_113},{&g_113,&g_113}},{{&g_113,(void*)0},{&g_113,&g_113},{&g_113,(void*)0},{&g_113,&g_113},{&g_113,(void*)0},{&g_113,&g_113}},{{&g_113,&g_113},{(void*)0,&g_113},{&g_113,&g_113},{(void*)0,&g_113},{&g_113,&g_113},{&g_113,(void*)0}},{{&g_113,&g_113},{&g_113,(void*)0},{&g_113,&g_113},{&g_113,(void*)0},{&g_113,&g_113},{&g_113,&g_113}}};
    uint8_t * const l_524 = &g_257;
    const union U1 l_655 = {0x6184L};
    union U1 **l_683[3];
    int32_t *l_688 = (void*)0;
    const uint64_t *l_730 = &g_731;
    uint64_t *l_732 = &g_549[1][0][1];
    int32_t l_736 = 3L;
    int32_t l_737 = 0x9C6364A2L;
    int32_t l_738 = 1L;
    int32_t l_739[4] = {1L,1L,1L,1L};
    uint32_t l_756 = 0x733D2529L;
    int16_t l_775 = 0L;
    uint32_t l_786 = 0x6E958A77L;
    const int8_t l_842 = 0L;
    const int16_t l_897 = 1L;
    int16_t **l_976[5][6] = {{&g_203[0],&g_203[4],&g_203[4],&g_203[0],&g_203[4],&g_203[4]},{&g_203[4],&g_203[4],&g_203[4],&g_203[4],&g_203[4],&g_203[4]},{&g_203[4],&g_203[4],&g_203[4],&g_203[4],&g_203[4],&g_203[4]},{&g_203[0],&g_203[4],&g_203[4],&g_203[0],&g_203[4],&g_203[4]},{&g_203[4],&g_203[4],&g_203[4],&g_203[4],&g_203[4],&g_203[4]}};
    int16_t * const *l_983 = &g_203[4];
    int16_t * const **l_982 = &l_983;
    int16_t * const *** const l_981 = &l_982;
    uint32_t l_1072 = 1UL;
    uint16_t *l_1118 = &g_180;
    union U1 l_1138 = {0x0081L};
    const int8_t *l_1218 = (void*)0;
    const int8_t **l_1217 = &l_1218;
    uint64_t l_1224 = 1UL;
    int8_t l_1238 = 6L;
    int32_t **l_1239 = &g_803[3][0];
    const uint16_t l_1240[6] = {0x92BBL,0x92BBL,0x92BBL,0x92BBL,0x92BBL,0x92BBL};
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_683[i] = &g_500;
    if (((safe_rshift_func_uint16_t_u_u((((((l_503 == (g_375[5] = &g_376)) , (l_505 == 0x3B779006L)) , &g_88[0][0][4]) == p_23) , p_24), (**g_242))) <= 0xCA017070L))
    { 
        uint8_t l_510 = 0x08L;
        uint64_t * const l_517 = &g_39;
        int32_t l_521 = 0xF82A0E46L;
        int32_t l_529 = 5L;
        uint16_t l_532[5][7] = {{0UL,2UL,65529UL,65535UL,65535UL,65529UL,2UL},{0x91D0L,0x4D35L,65535UL,0x4D35L,0x91D0L,0x4D35L,65535UL},{65535UL,65535UL,65529UL,2UL,0UL,0UL,2UL},{0UL,0xB65DL,0UL,0x4D35L,0UL,0xB65DL,0UL},{65535UL,2UL,2UL,65535UL,0UL,65529UL,65529UL}};
        int8_t **l_565 = (void*)0;
        int8_t ****l_599 = &g_375[4];
        struct S0 l_609[7] = {{0x728CL,0L},{0x728CL,0L},{0x728CL,0L},{0x728CL,0L},{0x728CL,0L},{0x728CL,0L},{0x728CL,0L}};
        int64_t *l_642 = (void*)0;
        uint32_t l_682 = 18446744073709551611UL;
        int i, j;
        for (g_39 = 0; (g_39 < 2); g_39++)
        { 
            int32_t **l_513 = (void*)0;
            int32_t *l_515 = &g_10;
            int32_t **l_514 = &l_515;
            uint32_t l_559 = 1UL;
            int8_t *l_564 = &g_75;
            int8_t **l_563 = &l_564;
            union U1 l_587 = {-1L};
            int32_t *l_598 = &l_529;
            uint16_t *l_600 = (void*)0;
            uint16_t *l_601 = &g_351[3];
            int32_t *l_640 = &g_134;
            uint32_t l_646[3][1];
            int i, j;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                    l_646[i][j] = 18446744073709551615UL;
            }
        }
    }
    else
    { 
        int32_t **l_735[5][3] = {{(void*)0,&l_688,&l_688},{(void*)0,(void*)0,(void*)0},{(void*)0,&l_688,&l_688},{(void*)0,(void*)0,(void*)0},{(void*)0,&l_688,&l_688}};
        int i, j;
        p_25 = &g_134;
        g_742++;
    }
    for (g_77 = 0; (g_77 <= 2); g_77 += 1)
    { 
        int16_t l_745 = (-1L);
        int32_t *l_764 = &l_738;
        struct S0 l_767 = {4L,0x35AE0ED979508386LL};
        int8_t *l_919[1][4];
        int32_t l_930 = 0x09612E03L;
        int32_t l_931[6] = {0x7D94F03DL,0x8D74EBE6L,0x8D74EBE6L,0x7D94F03DL,0x8D74EBE6L,0x8D74EBE6L};
        const uint16_t l_960 = 0x3F99L;
        uint16_t *l_995[5][4][2] = {{{(void*)0,&g_136},{(void*)0,&g_742},{&g_136,&g_742},{(void*)0,&g_136}},{{(void*)0,(void*)0},{(void*)0,&g_136},{(void*)0,&g_742},{&g_136,&g_742}},{{(void*)0,&g_136},{(void*)0,(void*)0},{(void*)0,&g_136},{(void*)0,&g_742}},{{&g_136,&g_742},{(void*)0,&g_136},{(void*)0,(void*)0},{(void*)0,&g_136}},{{(void*)0,&g_742},{&g_136,&g_742},{(void*)0,&g_136},{(void*)0,&g_136}}};
        uint32_t *l_1003 = &g_88[0][0][4];
        int32_t *l_1004 = (void*)0;
        int32_t *l_1005 = &l_931[2];
        uint32_t l_1045 = 0x41745238L;
        int32_t l_1130 = (-9L);
        uint16_t l_1137 = 0xB950L;
        uint64_t l_1176 = 0x8717134BF66A7393LL;
        const int8_t *l_1215[2];
        const int8_t **l_1214 = &l_1215[0];
        int8_t * const ****l_1237 = &g_700;
        int i, j, k;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 4; j++)
                l_919[i][j] = &g_704;
        }
        for (i = 0; i < 2; i++)
            l_1215[i] = &g_123;
    }
    (*l_1239) = ((**g_772) = &l_739[0]);
    return l_1240[2];
}



static int32_t * func_27(int32_t * p_28)
{ 
    union U1 l_199 = {-5L};
    union U1 *l_200 = (void*)0;
    union U1 *l_201 = &l_199;
    struct S0 *l_227 = (void*)0;
    int8_t l_251 = 0xA7L;
    int32_t l_254 = (-1L);
    int32_t l_256 = 1L;
    uint64_t l_289 = 7UL;
    uint32_t l_306 = 0xD2D41E9DL;
    int32_t l_348 = 0xD1723920L;
    int32_t l_349 = (-1L);
    int32_t l_350[2][6] = {{6L,0x737CADD6L,6L,6L,0x737CADD6L,6L},{6L,0x737CADD6L,6L,6L,0x737CADD6L,6L}};
    uint64_t l_414 = 1UL;
    int32_t l_415 = 0xC62689EFL;
    int16_t ***l_424 = &g_202;
    int8_t *l_436[6];
    int8_t **l_435 = &l_436[0];
    uint32_t l_438 = 0xB61C2B21L;
    int16_t l_451 = 0x7D5CL;
    int16_t l_468 = (-10L);
    int i, j;
    for (i = 0; i < 6; i++)
        l_436[i] = &g_75;
    if ((((*l_201) = l_199) , g_113.f0))
    { 
        int16_t ***l_204 = &g_202;
        (*l_204) = g_202;
    }
    else
    { 
        int8_t l_213 = 0L;
        uint16_t *l_220 = &g_77;
        uint16_t **l_219 = &l_220;
        const uint16_t **l_244 = &g_243;
        int32_t l_248 = 0x26FC9A26L;
        struct S0 l_319 = {0x1C6FL,0x4A7FD83CDD95E0E0LL};
        int32_t *l_336 = &l_254;
        int32_t *l_342 = &l_248;
        int32_t *l_343 = &l_256;
        int32_t *l_344 = &l_254;
        int32_t *l_345 = (void*)0;
        int32_t *l_346[6][7][2] = {{{&g_10,&g_214},{&g_10,&l_254},{(void*)0,&l_254},{&l_254,(void*)0},{&g_134,(void*)0},{&l_254,&l_248},{&l_248,&l_248}},{{&l_254,(void*)0},{&g_134,(void*)0},{&l_254,&l_254},{(void*)0,&l_254},{&g_10,&g_214},{&g_10,&l_254},{(void*)0,&l_254}},{{&l_254,(void*)0},{&g_134,(void*)0},{&l_254,&l_248},{&l_248,&l_248},{&l_254,(void*)0},{&g_134,(void*)0},{&l_254,&l_254}},{{(void*)0,&l_254},{&g_10,&g_214},{&g_10,&l_254},{(void*)0,&l_254},{&l_254,(void*)0},{&g_134,(void*)0},{&l_254,&l_248}},{{&l_248,&l_248},{&l_254,(void*)0},{&g_134,(void*)0},{&l_254,&l_254},{(void*)0,&l_254},{&g_10,&g_214},{&g_10,&l_254}},{{(void*)0,&l_254},{&l_254,(void*)0},{&g_134,(void*)0},{&l_254,&l_248},{&l_248,&l_248},{&l_254,(void*)0},{&g_134,(void*)0}}};
        int32_t l_347[6][2][3] = {{{0L,0x8774B25CL,0x71B80DFBL},{0x8774B25CL,1L,1L}},{{0x8A4ECF5DL,0L,0x71B80DFBL},{1L,0x60D45001L,0L}},{{1L,0x32E96C87L,0x8774B25CL},{0x8A4ECF5DL,0xCBFC775AL,0x8A4ECF5DL}},{{0x8774B25CL,0x32E96C87L,1L},{0L,0x60D45001L,1L}},{{0x71B80DFBL,0L,0x8A4ECF5DL},{1L,1L,0x8774B25CL}},{{0x71B80DFBL,0x8774B25CL,0L},{0L,0x8774B25CL,0x71B80DFBL}}};
        union U1 *l_364 = &l_199;
        uint64_t l_439 = 18446744073709551607UL;
        int32_t l_446 = 0xA89148B5L;
        uint16_t l_471 = 7UL;
        uint16_t l_498 = 65535UL;
        int i, j, k;
lbl_427:
        for (l_199.f0 = 0; (l_199.f0 != 7); l_199.f0++)
        { 
            int32_t *l_207 = &g_10;
            int32_t *l_208 = &g_10;
            int32_t l_209 = 0x37106151L;
            int32_t *l_210 = (void*)0;
            int32_t *l_211 = &g_134;
            int32_t *l_212[4];
            uint8_t l_216 = 252UL;
            uint16_t l_241 = 0xE7B2L;
            uint16_t l_318 = 0x5A9FL;
            const uint32_t l_328 = 18446744073709551607UL;
            int i;
            for (i = 0; i < 4; i++)
                l_212[i] = &g_10;
            l_216++;
            for (g_10 = 1; (g_10 <= 4); g_10 += 1)
            { 
                uint64_t *l_238 = &g_39;
                const int32_t l_240 = 1L;
                int32_t l_249 = 0x81A5975BL;
                int32_t l_255[5][2] = {{(-2L),0x5A3C14F0L},{0L,0x5A3C14F0L},{(-2L),0L},{0x2F6A4EA3L,0x2F6A4EA3L},{0x2F6A4EA3L,0L}};
                int i, j;
                if ((l_219 != (l_244 = (((safe_mod_func_uint32_t_u_u(((safe_mod_func_uint8_t_u_u(0x91L, (safe_add_func_int8_t_s_s((((l_227 != &g_113) == (safe_mul_func_int16_t_s_s(2L, ((safe_mod_func_int32_t_s_s((safe_rshift_func_int8_t_s_s((safe_sub_func_uint8_t_u_u(((((*l_238) &= (safe_lshift_func_int16_t_s_s((*l_208), 7))) & (~(0xF473L != (-1L)))) >= 1UL), 252UL)), 0)), 0xE65A498EL)) , l_240)))) != (**g_202)), l_241)))) && 0UL), g_196)) ^ (*p_28)) , g_242))))
                { 
                    int64_t *l_250[6][4] = {{&g_41,&g_41,(void*)0,&g_41},{&g_41,&g_41,&g_41,&g_41},{&g_41,&g_41,&g_41,&g_41},{&g_41,&g_41,(void*)0,&g_41},{&g_41,&g_41,&g_41,&g_41},{&g_41,&g_41,&g_41,&g_41}};
                    int32_t l_253 = 0x07E6F1DCL;
                    int16_t ****l_260 = (void*)0;
                    int16_t ***l_262 = &g_202;
                    int16_t ****l_261 = &l_262;
                    int i, j;
                    if (l_213)
                        break;
                    (*l_211) &= ((safe_sub_func_int32_t_s_s((g_136 | (l_251 = ((l_248 = (safe_unary_minus_func_int32_t_s((g_113.f0 && (-8L))))) | (l_249 = (-1L))))), (g_252 , (((*l_238) |= ((0xAD0E2BE1L <= (g_21 | g_125)) | 0x517DEDC2L)) ^ l_199.f0)))) & (-6L));
                    g_257++;
                    (*l_261) = &g_202;
                }
                else
                { 
                    uint8_t *l_265 = &g_257;
                    int32_t l_268[5][1][2];
                    int8_t *l_271[1][6][1] = {{{&l_213},{&g_196},{&l_213},{&g_196},{&l_213},{&g_196}}};
                    int8_t **l_288 = &l_271[0][0][0];
                    int8_t ***l_287 = &l_288;
                    int32_t l_290 = 0x1ADE7DC1L;
                    uint8_t *l_291 = &l_216;
                    int i, j, k;
                    for (i = 0; i < 5; i++)
                    {
                        for (j = 0; j < 1; j++)
                        {
                            for (k = 0; k < 2; k++)
                                l_268[i][j][k] = 0x6AFF57C1L;
                        }
                    }
                    (*p_28) &= (safe_sub_func_uint8_t_u_u(((*l_265)++), (l_268[3][0][1] < g_113.f0)));
                    g_134 = (0x47L & ((*l_291) = (safe_sub_func_int8_t_s_s((g_75 = (l_255[0][0] = (g_113.f1 != ((l_268[3][0][1] = ((void*)0 == &l_209)) , (safe_sub_func_int8_t_s_s(((safe_rshift_func_int16_t_s_u(((safe_mul_func_int16_t_s_s(((safe_mod_func_int64_t_s_s(((((safe_sub_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(l_256, ((safe_div_func_uint8_t_u_u(((*l_265) = (((((!(((((*l_287) = (void*)0) == (void*)0) <= g_77) ^ g_39)) != g_257) > l_268[3][0][1]) > l_255[0][0]) && g_214)), g_88[0][0][4])) == 7UL))) , (**g_242)), l_251)) != l_248) , g_125) & l_289), 0x1A5A5C426E1C351ELL)) && l_255[4][0]), (**g_202))) | g_88[0][0][3]), 5)) || (*l_208)), l_213)))))), l_290))));
                    l_256 = (((-1L) != ((*p_28) ^ (safe_div_func_uint32_t_u_u((safe_mod_func_uint16_t_u_u((safe_div_func_uint32_t_u_u((l_199.f0 < ((safe_add_func_uint64_t_u_u((18446744073709551610UL == g_198), (safe_sub_func_uint16_t_u_u((((safe_rshift_func_uint8_t_u_u((safe_add_func_uint64_t_u_u(l_251, (l_255[0][0] && l_306))), 6)) , l_251) == 4L), l_199.f0)))) ^ l_255[0][0])), 4294967292UL)), 3UL)), 0x5A0AE626L)))) != (*p_28));
                    return p_28;
                }
                if ((*p_28))
                    continue;
            }
            (*p_28) = (((*l_207) != g_61) , (l_306 || (safe_lshift_func_uint8_t_u_s((0xC6L <= l_248), 6))));
            for (g_21 = 0; (g_21 == (-19)); g_21 = safe_sub_func_int64_t_s_s(g_21, 9))
            { 
                struct S0 l_317 = {0x9266L,0x326E328507D9A1DDLL};
                int64_t *l_323 = &g_41;
                int16_t *l_331 = &g_61;
                int32_t *l_335 = &g_214;
                if ((+((!(safe_sub_func_int16_t_s_s((safe_rshift_func_int8_t_s_u(((((l_317 , (0x091E0C85L >= (((l_318 || l_317.f1) > ((*l_323) = (((*p_28) = ((l_319 , (+(*l_211))) && (safe_div_func_uint8_t_u_u(l_319.f1, 0x7DL)))) >= g_39))) <= 1L))) > 0L) , l_256) > 0x6A78B015L), 0)), l_317.f1))) & 0xD390L)))
                { 
                    (*l_208) &= 0x06D5C7E7L;
                    (*p_28) ^= (safe_lshift_func_uint16_t_u_u(((void*)0 == p_28), 0));
                    (*l_207) = 0x88B616A7L;
                    g_214 &= (safe_add_func_uint64_t_u_u(l_317.f0, l_328));
                }
                else
                { 
                    return &g_214;
                }
                (*l_211) ^= (safe_rshift_func_uint8_t_u_u((((*l_331) = ((**g_202) = l_317.f1)) <= (+(~(-5L)))), l_317.f1));
                (*p_28) = ((void*)0 == &g_203[1]);
                if (((g_180 > 0xAC2317CEL) == 0x116EL))
                { 
                    int32_t **l_334 = &l_210;
                    (*p_28) &= g_123;
                    l_256 = g_113.f0;
                    (*l_334) = p_28;
                    if (g_61)
                        break;
                    (*l_207) = ((*p_28) = g_77);
                }
                else
                { 
                    l_336 = l_335;
                    (*l_208) = ((*l_336) = ((((safe_lshift_func_int8_t_s_s(g_61, 0)) || (*g_243)) && (*l_335)) & ((**g_202) = (g_184 != (void*)0))));
                }
                (*l_211) ^= ((*l_335) = (safe_unary_minus_func_uint16_t_u(((*l_220)++))));
            }
        }
        g_351[1]--;
        for (l_319.f0 = (-3); (l_319.f0 == (-1)); l_319.f0 = safe_add_func_uint64_t_u_u(l_319.f0, 4))
        { 
            union U1 **l_365 = &l_364;
            int32_t l_370[5][2] = {{1L,1L},{1L,1L},{1L,1L},{1L,1L},{1L,1L}};
            int16_t ** const * const l_423 = &g_202;
            uint8_t l_431 = 0UL;
            int8_t **l_437 = &l_436[0];
            int i, j;
            if (((((((*p_28) = ((safe_mod_func_uint32_t_u_u((l_289 | ((safe_div_func_int16_t_s_s(((safe_mul_func_int16_t_s_s((safe_mod_func_uint64_t_u_u((&g_252 == ((*l_365) = l_364)), (safe_mul_func_uint8_t_u_u((*l_342), ((g_134 == ((safe_lshift_func_uint16_t_u_u((*g_243), 6)) != l_370[1][1])) , g_61))))), (-1L))) == (*p_28)), (**g_242))) , 0L)), g_113.f0)) , 0x818705D8L)) && g_371) && 0x1FB0914903292C47LL) < (*g_243)) || g_75))
            { 
                int8_t * const **l_374 = (void*)0;
                int16_t *l_385 = &g_61;
                int8_t *l_397 = &g_75;
                int32_t l_398 = 3L;
                uint32_t l_400 = 0UL;
                uint32_t *l_413 = &g_399[0][1];
                struct S0 l_422[3] = {{0x8AE2L,2L},{0x8AE2L,2L},{0x8AE2L,2L}};
                uint64_t * const l_428 = &g_39;
                int i;
                (*l_343) ^= ((safe_div_func_uint8_t_u_u(l_350[1][1], (g_75 = l_289))) >= (l_374 == g_375[4]));
                if (l_370[1][1])
                    continue;
                (*l_342) &= (((((safe_sub_func_int8_t_s_s(((g_399[0][1] &= (safe_add_func_int8_t_s_s(6L, (safe_rshift_func_int8_t_s_u((safe_div_func_int8_t_s_s(((((**g_202) = (((((*l_201) , ((*l_385) |= (**g_202))) == ((((*l_397) = (safe_rshift_func_uint16_t_u_u(((safe_mul_func_int16_t_s_s(l_370[1][1], 0x8914L)) > (safe_lshift_func_int16_t_s_s((*l_344), ((safe_add_func_int64_t_s_s((((~(safe_mod_func_int8_t_s_s(((l_306 && l_370[2][1]) && l_370[4][1]), l_370[1][1]))) | 2UL) , l_350[0][1]), l_370[1][1])) , 8L)))), l_370[1][1]))) & l_350[1][1]) , 6UL)) | g_39) != 1UL)) && (*l_344)) , l_254), 0xA3L)), l_398))))) & l_350[1][1]), l_400)) < 0xE4L) <= g_88[0][0][4]) != (*l_344)) , 0L);
                if (l_370[2][1])
                    break;
                if ((safe_lshift_func_uint8_t_u_u((((*p_28) == g_88[0][0][4]) , ((safe_add_func_int64_t_s_s(g_88[0][0][0], (safe_mul_func_uint16_t_u_u(((g_257 = l_400) ^ l_400), ((((safe_lshift_func_int8_t_s_s(0L, (safe_sub_func_int32_t_s_s((((safe_rshift_func_int16_t_s_s((((*l_413) = ((g_371 , (*l_342)) <= l_400)) , (-3L)), l_414)) || l_370[4][0]) , g_39), g_77)))) || l_398) <= 0x4316L) && (*l_343)))))) , l_415)), l_398)))
                { 
                    uint64_t * const l_418 = (void*)0;
                    const struct S0 l_419[1] = {{0xD62AL,-1L}};
                    int32_t **l_425 = (void*)0;
                    int32_t **l_426 = &l_344;
                    int i;
                    (*l_343) = (safe_lshift_func_uint8_t_u_u(((*g_243) ^ 0x7B66L), 3));
                    (*l_426) = func_45(l_418, ((l_419[0] , (safe_rshift_func_uint8_t_u_s((g_75 , ((l_422[2] , (((l_423 != l_424) , 0x9FFAL) != l_419[0].f1)) < 0x0159L)), 7))) , l_348));
                }
                else
                { 
                    int32_t **l_432 = &l_344;
                    int8_t ***l_433 = (void*)0;
                    int8_t ***l_434[1][7] = {{&g_376,&g_376,&g_376,&g_376,&g_376,(void*)0,(void*)0}};
                    int i, j;
                    if (l_319.f0)
                        goto lbl_427;
                    (*l_432) = func_45(l_428, ((l_350[1][4] == l_414) , ((((safe_mod_func_int16_t_s_s(((l_370[1][1] , ((0x59L & 0xDAL) && l_422[2].f1)) , (**g_202)), l_370[0][0])) == g_77) && 0x77L) , l_431)));
                    (*l_432) = p_28;
                    l_438 = ((*l_344) = ((**l_432) | ((l_435 = &l_397) != l_437)));
                }
            }
            else
            { 
                return &g_10;
            }
        }
        ++l_439;
        for (l_319.f0 = 0; (l_319.f0 <= 5); l_319.f0 += 1)
        { 
            uint32_t l_442 = 0x39589938L;
            int32_t l_460 = 0x9B70BCADL;
            int32_t l_475 = 4L;
            int64_t l_477 = 0xEA7453C8C6DA9406LL;
            int32_t l_478 = 0x269C85C0L;
            int32_t l_479 = 0xD5E0BF76L;
            for (l_251 = 5; (l_251 >= 0); l_251 -= 1)
            { 
                uint32_t l_445 = 9UL;
                int32_t l_461 = (-1L);
                int32_t l_467 = 0xBE1F424DL;
                int32_t l_469 = 0xF0DF5E59L;
                l_442--;
                for (l_199.f0 = 5; (l_199.f0 >= 0); l_199.f0 -= 1)
                { 
                    (*l_342) = (l_445 != l_446);
                }
                if ((safe_add_func_int64_t_s_s((*l_344), ((*g_112) , l_438))))
                { 
                    if (g_61)
                        goto lbl_427;
                }
                else
                { 
                    int64_t l_466 = 0x725A2E185E6C309ALL;
                    (*l_343) = (safe_mod_func_uint16_t_u_u(((l_451 ^ (safe_mod_func_uint16_t_u_u(((safe_lshift_func_uint8_t_u_u(((((l_445 || l_289) ^ (-1L)) , (*g_202)) != (((safe_add_func_int8_t_s_s((l_461 = (0x4A254CF7L || ((l_460 = (safe_rshift_func_int16_t_s_u(1L, 9))) | 5UL))), l_350[1][1])) == l_445) , (void*)0)), g_252.f0)) , l_460), l_445))) > l_445), 0x10C4L));
                    (*l_343) = (safe_mul_func_uint16_t_u_u((**g_242), ((**g_202) = ((*l_344) |= (l_460 == ((safe_lshift_func_int16_t_s_s(l_466, 15)) && l_445))))));
                }
                l_471++;
                for (l_254 = 0; (l_254 <= 1); l_254 += 1)
                { 
                    int32_t l_474 = 1L;
                    int32_t l_476 = 0x34FC0765L;
                    int64_t *l_487[3][3][2] = {{{&g_41,&l_477},{&g_371,&g_41},{&l_477,&g_41}},{{&l_477,&g_41},{&g_371,&l_477},{&g_41,&g_41}},{{&l_477,&l_477},{&g_371,&l_477},{&l_477,&g_41}}};
                    int i, j, k;
                    if ((*p_28))
                        break;
                    if ((*p_28))
                        continue;
                    (*p_28) |= 0x796A9CD3L;
                    ++g_480;
                    l_498 ^= ((*p_28) != (l_467 ^ (((safe_add_func_uint32_t_u_u((safe_sub_func_int64_t_s_s((g_41 &= (l_251 >= l_461)), (safe_add_func_int16_t_s_s(((safe_sub_func_int32_t_s_s((((safe_mod_func_int64_t_s_s((g_371 &= (((((!((safe_add_func_uint32_t_u_u((~(&g_39 == (g_252 , &g_39))), l_468)) != (*p_28))) == l_306) > (*g_243)) > 0xFC9B9BD67C19FA0DLL) >= l_199.f0)), l_256)) == g_123) >= (-8L)), l_306)) < g_351[5]), (*l_336))))), (-4L))) <= g_399[3][1]) > l_475)));
                }
            }
            for (l_289 = 1; (l_289 <= 5); l_289 += 1)
            { 
                g_499 = g_499;
            }
        }
    }
    return p_28;
}



static int32_t  func_29(int32_t * p_30, uint32_t  p_31, int32_t * const  p_32, const int16_t  p_33, int16_t * p_34)
{ 
    uint64_t * const l_48 = (void*)0;
    union U1 l_57 = {4L};
    int16_t *l_60 = &g_61;
    int32_t *l_190 = &g_134;
    struct S0 l_195 = {-1L,0x70B8458984F7DAB0LL};
    int64_t *l_197 = &g_41;
    (*p_32) = (func_42(func_45(l_48, ((safe_mul_func_uint8_t_u_u(((safe_add_func_uint8_t_u_u(g_21, (safe_div_func_uint8_t_u_u((p_33 , (((p_33 != (safe_mul_func_int16_t_s_s((l_57 , l_57.f0), ((*l_60) = ((((safe_add_func_int32_t_s_s(l_57.f0, 8UL)) || l_57.f0) < 6L) > 18446744073709551615UL))))) , g_21) || 0L)), (-1L))))) > 65528UL), p_31)) >= l_57.f0)), g_41) , (*p_32));
    (*p_32) = (g_136 == 0xB36A0D05L);
    (*p_32) &= ((0x1B4666DC25B180E9LL && p_33) >= ((((*l_197) ^= ((safe_div_func_uint32_t_u_u((safe_rshift_func_uint16_t_u_s((l_190 == &g_10), 2)), ((*l_190) = (safe_div_func_uint64_t_u_u((0x11C342DAL == (safe_add_func_int16_t_s_s((p_33 == (l_195 , g_196)), g_61))), 6L))))) < (-4L))) ^ 2UL) >= l_195.f1));
    (*l_190) = 0x790059E3L;
    g_198 = ((*l_190) = ((*p_32) = ((*l_190) & 0xB3L)));
    return (*p_32);
}



static uint8_t  func_42(int32_t * p_43, int16_t  p_44)
{ 
    const int8_t *l_124 = &g_125;
    union U1 l_147 = {0x5AD9L};
    const int32_t l_161 = (-4L);
    int32_t l_162 = 1L;
    int32_t *l_183 = &l_162;
    struct S0 ****l_185 = &g_184;
    for (g_77 = 20; (g_77 != 43); g_77++)
    { 
        int16_t *l_130 = &g_21;
        int16_t *l_132 = &g_61;
        int32_t l_148 = 0xB32335DCL;
        uint8_t l_149 = 0x4FL;
        for (g_10 = (-28); (g_10 <= (-23)); g_10 = safe_add_func_int8_t_s_s(g_10, 2))
        { 
            uint8_t l_159[7][2] = {{247UL,0UL},{1UL,1UL},{1UL,0UL},{247UL,0xC8L},{0UL,0xC8L},{247UL,0UL},{1UL,1UL}};
            int32_t *l_176 = &g_10;
            int32_t *l_179[1];
            int i, j;
            for (i = 0; i < 1; i++)
                l_179[i] = &l_148;
            for (g_21 = (-22); (g_21 >= (-15)); g_21 = safe_add_func_int16_t_s_s(g_21, 6))
            { 
                struct S0 **l_114 = &g_112;
                const int8_t **l_117 = (void*)0;
                const int8_t **l_118 = (void*)0;
                const int8_t *l_120 = (void*)0;
                const int8_t **l_119 = &l_120;
                const int8_t *l_122 = &g_123;
                const int8_t **l_121 = &l_122;
                int16_t **l_131[1][2];
                int32_t l_146 = 0L;
                int8_t *l_169[1][7] = {{&g_75,&g_75,&g_75,&g_75,&g_75,&g_75,&g_75}};
                uint16_t *l_171 = &g_136;
                uint16_t **l_170 = &l_171;
                int32_t **l_177 = &l_176;
                int i, j;
                for (i = 0; i < 1; i++)
                {
                    for (j = 0; j < 2; j++)
                        l_131[i][j] = (void*)0;
                }
                (*l_114) = g_112;
                if ((safe_rshift_func_int8_t_s_u((g_21 && (((g_113.f0 != (((*l_121) = ((*l_119) = (void*)0)) == (l_124 = &g_75))) || ((safe_add_func_uint32_t_u_u(((l_130 == (l_132 = &g_21)) | (p_44 >= g_88[0][0][4])), g_113.f0)) >= 0x8B54DF11L)) && g_75)), 2)))
                { 
                    int32_t *l_133[5] = {&g_10,&g_10,&g_10,&g_10,&g_10};
                    uint16_t *l_135[6][2][7] = {{{&g_77,&g_136,&g_77,&g_136,&g_77,&g_77,&g_77},{&g_77,&g_136,&g_77,&g_136,&g_136,(void*)0,&g_136}},{{(void*)0,&g_136,&g_136,(void*)0,&g_77,&g_77,&g_77},{&g_136,&g_136,&g_136,&g_136,&g_77,&g_136,&g_136}},{{&g_136,&g_77,&g_77,&g_77,&g_136,&g_77,&g_77},{(void*)0,&g_77,&g_77,&g_77,&g_136,&g_77,&g_136}},{{&g_136,&g_136,&g_136,&g_136,&g_136,&g_136,&g_77},{(void*)0,&g_77,(void*)0,(void*)0,&g_136,&g_136,&g_77}},{{&g_136,&g_136,&g_136,&g_136,&g_136,&g_136,&g_136},{&g_136,&g_77,&g_136,&g_136,&g_136,&g_136,&g_136}},{{(void*)0,&g_136,&g_136,&g_77,&g_77,&g_136,&g_136},{&g_77,&g_77,&g_136,&g_136,&g_77,&g_136,&g_136}}};
                    int i, j, k;
                    g_134 = 0xBB1179EFL;
                    l_148 ^= (((l_146 = ((p_44 , (++g_136)) <= ((((safe_add_func_int8_t_s_s(((0xB1534744A690E31DLL > (p_44 , (g_41 ^ (safe_mul_func_int16_t_s_s((safe_sub_func_int32_t_s_s(g_10, 0xF59CAFAAL)), (+0x3D5FEEC887C424A8LL)))))) == g_113.f0), 0UL)) && 0x86L) != 0x611AL) != g_113.f1))) , l_147) , (*p_43));
                }
                else
                { 
                    int64_t *l_154 = (void*)0;
                    int64_t *l_155[6] = {&g_41,&g_41,&g_41,&g_41,&g_41,&g_41};
                    int32_t *l_156[1][2];
                    struct S0 l_160[4][5][4] = {{{{8L,0xCADDF3CDB0A0E139LL},{6L,0x3916921F8CFEE4E9LL},{8L,0xCADDF3CDB0A0E139LL},{0x2BFDL,3L}},{{0x1143L,-1L},{0x09C6L,0x5E5841A9C47E4C77LL},{0x1DF6L,1L},{0x1143L,-1L}},{{8L,0x45E70CA4AAA59CCCLL},{0x2BFDL,3L},{0xD9F2L,0L},{0x09C6L,0x5E5841A9C47E4C77LL}},{{0x2BFDL,3L},{6L,0x3916921F8CFEE4E9LL},{0xD9F2L,0L},{0xD9F2L,0L}},{{8L,0x45E70CA4AAA59CCCLL},{8L,0x45E70CA4AAA59CCCLL},{0x1DF6L,1L},{0x984EL,0x75B16568BFC0376BLL}}},{{{0x1143L,-1L},{2L,6L},{8L,0xCADDF3CDB0A0E139LL},{0x09C6L,0x5E5841A9C47E4C77LL}},{{8L,0xCADDF3CDB0A0E139LL},{0x09C6L,0x5E5841A9C47E4C77LL},{0x2BFDL,3L},{8L,0xCADDF3CDB0A0E139LL}},{{8L,0x45E70CA4AAA59CCCLL},{0x09C6L,0x5E5841A9C47E4C77LL},{0x861EL,0xEE36A709CE989DC5LL},{0x09C6L,0x5E5841A9C47E4C77LL}},{{0x09C6L,0x5E5841A9C47E4C77LL},{2L,6L},{0xD9F2L,0L},{0x984EL,0x75B16568BFC0376BLL}},{{0x2DA6L,0L},{8L,0x45E70CA4AAA59CCCLL},{0x2BFDL,3L},{0xD9F2L,0L}}},{{{0x1143L,-1L},{6L,0x3916921F8CFEE4E9LL},{0x0ECFL,-1L},{0x09C6L,0x5E5841A9C47E4C77LL}},{{0x1143L,-1L},{0x2BFDL,3L},{0x2BFDL,3L},{0x1143L,-1L}},{{0x2DA6L,0L},{0x09C6L,0x5E5841A9C47E4C77LL},{0xD9F2L,0L},{0x2BFDL,3L}},{{0x09C6L,0x5E5841A9C47E4C77LL},{6L,0x3916921F8CFEE4E9LL},{6L,0x3916921F8CFEE4E9LL},{2L,6L}},{{0x2BFDL,3L},{0x1DF6L,1L},{0x0ECFL,-1L},{2L,6L}}},{{{0x861EL,0xEE36A709CE989DC5LL},{0x2DA6L,0L},{0x861EL,0xEE36A709CE989DC5LL},{0x0ECFL,-1L}},{{0xD9F2L,0L},{8L,0xCADDF3CDB0A0E139LL},{0x1143L,-1L},{0xD9F2L,0L}},{{0x2BFDL,3L},{0x0ECFL,-1L},{-9L,0x8684FA51A12B70BDLL},{8L,0xCADDF3CDB0A0E139LL}},{{0x0ECFL,-1L},{0x2DA6L,0L},{-9L,0x8684FA51A12B70BDLL},{-9L,0x8684FA51A12B70BDLL}},{{0x2BFDL,3L},{0x2BFDL,3L},{0x1143L,-1L},{2L,6L}}}};
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                    {
                        for (j = 0; j < 2; j++)
                            l_156[i][j] = (void*)0;
                    }
                    if (l_149)
                        break;
                    l_162 |= ((g_125 > (g_113.f1 , ((safe_div_func_int32_t_s_s((safe_mod_func_int8_t_s_s(((g_41 ^= 9L) || ((g_134 &= (*p_43)) >= (((l_148 = ((safe_mul_func_uint8_t_u_u((((l_159[0][0] & ((g_39 && (l_160[3][3][0] , g_77)) , p_44)) , g_75) && l_161), p_44)) >= g_75)) & p_44) != p_44))), p_44)), g_21)) || g_77))) | (*p_43));
                }
                (*l_177) = (((safe_mul_func_uint8_t_u_u(((g_41 > (((safe_add_func_int64_t_s_s(g_21, ((safe_mod_func_uint32_t_u_u(((((g_75 = 0L) , ((*l_170) = &g_136)) != (((safe_rshift_func_int16_t_s_s((safe_mul_func_int16_t_s_s(p_44, ((-2L) ^ (l_146 |= (((g_134 <= 5L) , g_21) < p_44))))), 5)) < 0L) , &g_136)) & g_41), g_113.f1)) == g_134))) && 0L) , p_44)) == 0x5DL), 1UL)) , l_149) , l_176);
                l_148 &= (safe_unary_minus_func_int32_t_s(0L));
                if (l_161)
                    break;
            }
            --g_180;
        }
    }
    (*l_183) = ((*p_43) = 2L);
    (*l_185) = (((void*)0 == &g_113) , g_184);
    return p_44;
}



static int32_t * func_45(uint64_t * const  p_46, uint32_t  p_47)
{ 
    int8_t *l_74 = &g_75;
    uint16_t *l_76 = &g_77;
    int32_t l_78 = 0xBF646D91L;
    int32_t l_86 = 0L;
    int16_t *l_87 = &g_21;
    int32_t l_89 = 1L;
    uint16_t **l_100 = &l_76;
    uint16_t **l_101 = (void*)0;
    uint16_t **l_102 = (void*)0;
    uint16_t *l_104 = &g_77;
    uint16_t **l_103 = &l_104;
    int32_t *l_105 = &l_86;
    l_89 ^= ((safe_sub_func_uint8_t_u_u((((safe_sub_func_int8_t_s_s((safe_sub_func_uint16_t_u_u((safe_lshift_func_int16_t_s_s((((*l_76) = (((*l_74) ^= (safe_lshift_func_int16_t_s_s(0xD57EL, 10))) | 255UL)) > ((*l_87) = ((((l_78 , l_76) == (void*)0) | (safe_lshift_func_int16_t_s_u(((safe_mul_func_uint16_t_u_u((~((safe_add_func_int8_t_s_s(((l_86 = 0x62B3L) , (g_61 , 0xB1L)), 5UL)) , g_10)), g_41)) && 0xE2L), g_21))) < 1UL))), 11)), 4UL)), p_47)) >= p_47) < 0xA8L), (-9L))) & g_88[0][0][4]);
    (*l_105) &= (0x9618L & (safe_div_func_int32_t_s_s((((((safe_mul_func_int8_t_s_s((l_78 ^ (safe_sub_func_uint32_t_u_u((safe_mul_func_uint16_t_u_u((l_87 != ((*l_103) = ((p_47 >= (safe_lshift_func_int8_t_s_u(0xA7L, 2))) , ((*l_100) = l_76)))), (p_47 , g_61))), 5UL))), g_61)) >= g_77) < l_89) | p_47) & g_39), p_47)));
    return &g_10;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_8, "g_8", print_hash_value);
    transparent_crc(g_10, "g_10", print_hash_value);
    transparent_crc(g_21, "g_21", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    transparent_crc(g_41, "g_41", print_hash_value);
    transparent_crc(g_61, "g_61", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    transparent_crc(g_77, "g_77", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_88[i][j][k], "g_88[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_113.f0, "g_113.f0", print_hash_value);
    transparent_crc(g_113.f1, "g_113.f1", print_hash_value);
    transparent_crc(g_123, "g_123", print_hash_value);
    transparent_crc(g_125, "g_125", print_hash_value);
    transparent_crc(g_134, "g_134", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    transparent_crc(g_180, "g_180", print_hash_value);
    transparent_crc(g_196, "g_196", print_hash_value);
    transparent_crc(g_198, "g_198", print_hash_value);
    transparent_crc(g_214, "g_214", print_hash_value);
    transparent_crc(g_215, "g_215", print_hash_value);
    transparent_crc(g_252.f0, "g_252.f0", print_hash_value);
    transparent_crc(g_257, "g_257", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_351[i], "g_351[i]", print_hash_value);

    }
    transparent_crc(g_371, "g_371", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 7; j++)
        {
            transparent_crc(g_399[i][j], "g_399[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_470, "g_470", print_hash_value);
    transparent_crc(g_480, "g_480", print_hash_value);
    transparent_crc(g_520, "g_520", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_549[i][j][k], "g_549[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_704, "g_704", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            transparent_crc(g_705[i][j], "g_705[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_729, "g_729", print_hash_value);
    transparent_crc(g_731, "g_731", print_hash_value);
    transparent_crc(g_740, "g_740", print_hash_value);
    transparent_crc(g_741, "g_741", print_hash_value);
    transparent_crc(g_742, "g_742", print_hash_value);
    transparent_crc(g_759, "g_759", print_hash_value);
    transparent_crc(g_760, "g_760", print_hash_value);
    transparent_crc(g_806, "g_806", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_857[i], "g_857[i]", print_hash_value);

    }
    transparent_crc(g_965.f0, "g_965.f0", print_hash_value);
    transparent_crc(g_1275, "g_1275", print_hash_value);
    transparent_crc(g_1278, "g_1278", print_hash_value);
    transparent_crc(g_1371, "g_1371", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 4; k++)
            {
                transparent_crc(g_1430[i][j][k], "g_1430[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_1434, "g_1434", print_hash_value);
    transparent_crc(g_1474, "g_1474", print_hash_value);
    transparent_crc(g_1609, "g_1609", print_hash_value);
    transparent_crc(g_1704, "g_1704", print_hash_value);
    transparent_crc(g_1735.f0, "g_1735.f0", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
