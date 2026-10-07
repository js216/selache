// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_4706b6f4.c --- cctest case csmith_4706b6f4 (csmith seed 1191622388)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x89555270 */
/* @exp_ticks 0xd0b */
/* @sim_err 2564 */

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

// Options:   -s 1191622388 -o /tmp/csmith_gen_8nwfobso/csmith.c --concise --no-pointers --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   uint32_t  f0;
   const int32_t  f1;
   const uint16_t  f2;
};

#pragma pack(push)
#pragma pack(1)
struct S1 {
   int8_t  f0;
   const int16_t  f1;
   uint16_t  f2;
};
#pragma pack(pop)

union U2 {
   uint64_t  f0;
   uint16_t  f1;
   int16_t  f2;
};


static int16_t g_24 = 0L;
static uint8_t g_33 = 0x20L;
static uint64_t g_38 = 18446744073709551609UL;
static uint32_t g_43 = 18446744073709551615UL;
static uint16_t g_63 = 0x55F0L;
static int64_t g_85 = 0xECF3843C9D40DD2CLL;
static int32_t g_86 = (-1L);
static uint16_t g_87 = 1UL;
static int16_t g_88 = 0x4222L;
static union U2 g_100 = {18446744073709551607UL};
static int32_t g_105 = (-8L);
static int32_t g_136 = (-1L);
static int64_t g_137 = 9L;
static uint8_t g_138 = 1UL;
static uint32_t g_154 = 0xEC189EFAL;
static uint16_t g_176[5] = {65535UL,65535UL,65535UL,65535UL,65535UL};
static uint8_t g_214 = 0xBAL;
static uint64_t g_252 = 0x90912E25FB50D92DLL;
static int64_t g_284 = 0xE7B0658B699BD09FLL;
static int8_t g_285 = 7L;
static int16_t g_286[2] = {(-1L),(-1L)};
static int64_t g_287 = 1L;
static uint8_t g_289 = 3UL;
static struct S1 g_313 = {0x2DL,1L,65534UL};
static int16_t g_345[1] = {0x88C5L};
static int32_t g_376[4][2] = {{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)},{(-1L),(-1L)}};
static int32_t g_377 = 0x3ED47F7BL;
static int64_t g_380 = (-1L);
static uint16_t g_385[2] = {0xCA28L,0xCA28L};
static int32_t g_413 = 0x29365FE2L;



static int16_t  func_1(void);
static uint8_t  func_5(uint32_t  p_6, const int8_t  p_7, int16_t  p_8);
static uint16_t  func_16(int16_t  p_17, int16_t  p_18);
static uint32_t  func_19(uint64_t  p_20, uint32_t  p_21, int32_t  p_22, int32_t  p_23);




static int16_t  func_1(void)
{ 
    uint32_t l_2[4];
    uint16_t l_9 = 0UL;
    int32_t l_292[2];
    int8_t l_509[1][5] = {{0x9DL,0x9DL,0x9DL,0x9DL,0x9DL}};
    int i, j;
    for (i = 0; i < 4; i++)
        l_2[i] = 0UL;
    for (i = 0; i < 2; i++)
        l_292[i] = 0L;
    l_292[0] = (((g_138 ^= ((++l_2[2]) , func_5((l_2[2] , l_9), ((!(safe_unary_minus_func_int32_t_s((safe_mod_func_uint64_t_u_u((safe_mul_func_int16_t_s_s((l_292[0] ^= (g_24 = (func_16(l_2[0], l_9) & g_87))), 9UL)), g_100.f2))))) , 0x31L), g_43))) ^ l_9) != g_285);
    return l_509[0][0];
}



static uint8_t  func_5(uint32_t  p_6, const int8_t  p_7, int16_t  p_8)
{ 
    uint16_t l_293 = 0x8CC1L;
    struct S0 l_294 = {0xAFDB3C9BL,0x42A04826L,0xA6ABL};
    int32_t l_378 = 0L;
    int32_t l_379 = 0x15BCC31CL;
    int32_t l_381 = 0xE4855E6FL;
    int32_t l_382 = 0x3FEE6045L;
    const union U2 l_402 = {6UL};
    uint32_t l_416[4][4] = {{0xEFC81A48L,0UL,0UL,0xEFC81A48L},{0UL,0xEFC81A48L,0UL,0UL},{0xEFC81A48L,0xEFC81A48L,9UL,0xEFC81A48L},{0xEFC81A48L,0UL,0UL,0xEFC81A48L}};
    int i, j;
lbl_487:
    if (((l_293 > (l_294 , (+(safe_div_func_int64_t_s_s(g_286[1], 1L))))) <= p_6))
    { 
        const uint16_t l_320[4][2][5] = {{{65535UL,65535UL,0x41ABL,65535UL,65535UL},{0x1CB2L,1UL,1UL,0x1CB2L,0UL}},{{65532UL,65535UL,65532UL,0xE809L,65532UL},{0x1CB2L,0x1CB2L,0x37B2L,1UL,0UL}},{{65535UL,0xE809L,0x41ABL,0xE809L,65535UL},{0UL,1UL,0x37B2L,0x1CB2L,0x1CB2L}},{{65532UL,0xE809L,65532UL,65535UL,65532UL},{0UL,0x1CB2L,1UL,1UL,0x1CB2L}}};
        int i, j, k;
        for (g_86 = 1; (g_86 >= 0); g_86 -= 1)
        { 
            int16_t l_311 = 1L;
            for (g_85 = 0; (g_85 <= 1); g_85 += 1)
            { 
                int32_t l_312 = 0x5ABED47CL;
                int i;
                l_312 &= (+(g_105 = (safe_sub_func_int8_t_s_s((((safe_mul_func_uint8_t_u_u((safe_unary_minus_func_int8_t_s((safe_div_func_uint32_t_u_u(((l_311 |= (((!(l_294 , g_286[g_86])) >= (((safe_rshift_func_int16_t_s_s(g_85, p_6)) >= g_286[g_86]) , 0x9CL)) & 1L)) == 0L), g_100.f2)))), l_294.f0)) & p_7) , g_286[g_86]), g_137))));
            }
            g_105 = (g_313 , g_33);
        }
        for (l_293 = 0; (l_293 == 22); l_293++)
        { 
            g_105 = (g_176[0] ^ ((safe_mul_func_int16_t_s_s((((safe_mul_func_int8_t_s_s(g_86, (g_313.f1 ^ (((-10L) & 3L) , l_320[2][0][3])))) >= l_294.f2) < 0x56E4L), p_6)) == 1L));
        }
    }
    else
    { 
        int16_t l_329[3][1][4] = {{{6L,6L,0x3BDCL,6L}},{{6L,1L,1L,6L}},{{1L,6L,1L,1L}}};
        int i, j, k;
        for (g_85 = 4; (g_85 >= 1); g_85 -= 1)
        { 
            int i;
            l_329[2][0][3] = (safe_sub_func_uint16_t_u_u(g_176[g_85], (((safe_div_func_int8_t_s_s(g_176[g_85], p_7)) & (((((safe_sub_func_int16_t_s_s((p_8 = ((safe_mul_func_int16_t_s_s(p_7, g_100.f0)) >= p_6)), 65535UL)) ^ 1UL) <= g_63) >= l_294.f0) != p_6)) == g_33)));
            for (g_43 = 0; (g_43 < 39); g_43 = safe_add_func_int16_t_s_s(g_43, 2))
            { 
                return l_293;
            }
        }
    }
lbl_485:
    for (g_24 = 0; (g_24 != (-21)); g_24 = safe_sub_func_int32_t_s_s(g_24, 7))
    { 
        int32_t l_339 = (-1L);
        int32_t l_340 = 0x1396C76EL;
        int32_t l_353 = 0xFB939A52L;
        for (g_136 = 0; (g_136 <= 24); g_136 = safe_add_func_uint64_t_u_u(g_136, 7))
        { 
            uint8_t l_341 = 0xD0L;
            int32_t l_342[2][3][5] = {{{0x0F99F456L,6L,0x0F99F456L,6L,0x0F99F456L},{0L,0L,0L,0L,0L},{0x0F99F456L,6L,0x0F99F456L,6L,0x0F99F456L}},{{0L,0L,0L,0L,0L},{0x0F99F456L,6L,0x0F99F456L,6L,0x0F99F456L},{0L,0L,0L,0L,0L}}};
            union U2 l_352 = {0x3A3253BE1FAAB555LL};
            int i, j, k;
            for (g_289 = (-20); (g_289 == 36); ++g_289)
            { 
                return p_8;
            }
            for (g_252 = 0; (g_252 <= 1); g_252 += 1)
            { 
                int i;
                l_342[0][2][4] = ((l_340 = (g_105 = ((g_286[g_252] & (!g_286[g_252])) || l_339))) , l_341);
                g_105 |= (((((safe_add_func_uint16_t_u_u(((g_176[0] , l_341) ^ (++g_38)), p_8)) && (safe_add_func_int64_t_s_s((-2L), l_339))) && p_8) , p_7) != 0x1276B361L);
            }
            for (g_87 = (-28); (g_87 <= 46); g_87 = safe_add_func_int32_t_s_s(g_87, 2))
            { 
                int16_t l_360 = 1L;
                l_353 = (l_352 , (p_8 & ((l_340 = (p_7 , (l_340 == 0xABL))) | g_284)));
                l_360 = (((safe_mod_func_int8_t_s_s(1L, (safe_sub_func_uint32_t_u_u(((((((g_252 = ((l_340 | p_6) , (safe_div_func_int64_t_s_s(0x5EF0559B479778BELL, p_7)))) | p_8) , p_8) , 0xE4L) != 0x7EL) >= p_8), 0xDE006D20L)))) || l_340) & p_8);
            }
        }
    }
    if ((0L >= ((((safe_mod_func_int8_t_s_s((safe_rshift_func_int8_t_s_u(l_294.f0, ((safe_add_func_uint64_t_u_u((!1L), (safe_add_func_uint16_t_u_u(g_313.f1, g_313.f0)))) & p_6))), 1UL)) || 0x09L) <= g_85) , l_294.f1)))
    { 
        int16_t l_370 = 0L;
        int32_t l_375 = 0x74A38D7EL;
        l_375 = ((l_370 & ((safe_lshift_func_int16_t_s_u((((safe_add_func_uint64_t_u_u(g_86, (-1L))) < l_293) >= g_136), g_33)) | 0x502123F7L)) && l_294.f0);
    }
    else
    { 
        int8_t l_383 = 0x1DL;
        int32_t l_384 = 8L;
        int32_t l_412 = 0x94957B35L;
        int32_t l_415 = 0xF0B97A47L;
        union U2 l_441 = {1UL};
        uint32_t l_444[5][3];
        struct S1 l_490 = {0xB0L,1L,0x93E7L};
        int i, j;
        for (i = 0; i < 5; i++)
        {
            for (j = 0; j < 3; j++)
                l_444[i][j] = 0xF03AA0D6L;
        }
        g_385[0]++;
        for (g_63 = 0; (g_63 <= 1); g_63 += 1)
        { 
            int16_t l_392[3];
            int32_t l_414 = 0x9A467A13L;
            union U2 l_442[1][3] = {{{18446744073709551607UL},{18446744073709551607UL},{18446744073709551607UL}}};
            uint64_t l_446 = 0x3FCD9E7DDAC24A83LL;
            int i, j;
            for (i = 0; i < 3; i++)
                l_392[i] = 0x486EL;
            for (g_313.f2 = 0; (g_313.f2 <= 4); g_313.f2 += 1)
            { 
                int32_t l_397 = (-1L);
                int i;
                l_397 = ((safe_rshift_func_int8_t_s_u((g_176[g_313.f2] == (safe_rshift_func_int16_t_s_s(l_392[2], (safe_rshift_func_int16_t_s_u((0x4365L || (g_87 &= (safe_div_func_int64_t_s_s((p_8 > 18446744073709551606UL), l_384)))), 8))))), 5)) , (-8L));
            }
            g_105 = ((((safe_div_func_uint8_t_u_u((safe_sub_func_uint64_t_u_u(((l_402 , l_384) | (((l_415 = (l_414 &= (safe_sub_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u((safe_add_func_int64_t_s_s(((l_384 == ((safe_mul_func_uint16_t_u_u(((+((g_413 = ((l_412 = (l_294.f0 & p_7)) | 0xBDBC6659L)) && p_8)) || g_377), 0xD4A8L)) , p_8)) || g_286[1]), 18446744073709551612UL)), l_392[2])), g_313.f1)))) || 0x40L) && l_392[2])), p_6)), 0xE2L)) | p_7) , l_416[0][3]) , g_100.f1);
            if (((safe_div_func_uint8_t_u_u(l_416[2][0], 0x10L)) >= (safe_mul_func_uint16_t_u_u((((safe_lshift_func_int8_t_s_s(p_6, 0)) && (l_415 ^= g_100.f1)) < (-1L)), 0L))))
            { 
                return l_392[2];
            }
            else
            { 
                int64_t l_445 = (-10L);
                l_384 ^= ((((~(l_414 = (safe_add_func_uint32_t_u_u(((safe_mul_func_int16_t_s_s(((((+(safe_mul_func_int16_t_s_s((((safe_lshift_func_uint16_t_u_s((((safe_mul_func_uint8_t_u_u(((safe_div_func_int32_t_s_s((l_293 >= (safe_div_func_uint64_t_u_u((safe_mod_func_uint8_t_u_u((((l_442[0][1] = l_441) , (safe_unary_minus_func_int32_t_s((l_412 ^= 8L)))) <= ((0x7BL & g_100.f0) | 255UL)), g_24)), g_385[1]))), g_88)) && l_444[3][2]), 9UL)) > p_6) | l_378), 15)) != p_8) ^ l_392[2]), l_402.f1))) == g_176[4]) && p_7) < l_414), l_392[2])) > p_7), 0xCF519E8AL)))) && l_445) || 3UL) < g_63);
                l_414 = (-1L);
                l_446++;
            }
            for (g_86 = 0; (g_86 <= 1); g_86 += 1)
            { 
                int64_t l_453 = 0L;
                int i;
                g_105 = ((((safe_sub_func_int64_t_s_s(p_6, ((g_286[g_63] = ((safe_div_func_int32_t_s_s((l_379 = l_453), (safe_lshift_func_uint8_t_u_u((safe_add_func_uint64_t_u_u((l_382 = (safe_div_func_uint16_t_u_u(((safe_rshift_func_int8_t_s_s(l_453, (safe_mul_func_int8_t_s_s((((safe_rshift_func_int8_t_s_s((l_415 |= ((((safe_sub_func_int16_t_s_s((1L > 18446744073709551615UL), p_6)) < g_376[0][1]) , (-3L)) <= (-6L))), 4)) >= p_6) < 0x66AEDDC00BD4355ELL), l_453)))) & p_8), l_442[0][1].f2))), 0xFBC65725EE35BF26LL)), 0)))) < l_384)) , g_287))) > 0xFCL) , l_453) != 0x844DL);
            }
        }
        if (p_8)
        { 
            uint16_t l_468 = 65529UL;
            int32_t l_486 = 0xC5B07551L;
            int32_t l_504 = (-7L);
            l_468 = g_284;
            if ((safe_add_func_int64_t_s_s((safe_div_func_uint8_t_u_u(((p_8 = ((l_378 > ((safe_mul_func_int8_t_s_s((safe_add_func_int64_t_s_s((safe_div_func_uint64_t_u_u((safe_sub_func_uint8_t_u_u((p_8 != (safe_lshift_func_int16_t_s_u((((safe_add_func_int32_t_s_s((0x797F3908799C1271LL ^ 0xB5F6773EDEE33AE4LL), p_6)) != g_43) != g_313.f1), g_376[2][1]))), 1L)), 0xB1E424F33D7A2265LL)), p_7)), p_8)) && l_468)) | p_6)) <= p_7), p_7)), l_468)))
            { 
                if (l_294.f0)
                    goto lbl_485;
            }
            else
            { 
                l_378 = (g_413 <= (((0x0FA1L & (l_486 ^= ((-5L) && (l_415 |= 0xB129L)))) , p_7) == 2L));
                if (g_43)
                    goto lbl_487;
            }
            for (g_136 = 0; (g_136 < (-24)); g_136 = safe_sub_func_int8_t_s_s(g_136, 3))
            { 
                int64_t l_503 = 0xEBB779AB6EBABB2DLL;
                l_504 ^= ((l_490 , ((safe_rshift_func_uint16_t_u_u(((safe_div_func_uint8_t_u_u(((l_486 , (((safe_div_func_int8_t_s_s(((l_441.f0 != ((safe_add_func_uint32_t_u_u((safe_mod_func_uint16_t_u_u((safe_mod_func_int32_t_s_s((((p_8 < g_176[3]) , p_6) & 1L), g_24)), l_378)), 0x1536BB1CL)) ^ p_7)) , p_6), g_377)) >= l_503) | 1L)) == 0x3261D0B0DE6DA102LL), 0xE0L)) , 65527UL), 3)) | 0x3E0DL)) > p_7);
            }
        }
        else
        { 
            int32_t l_508 = 0x1AC96479L;
            l_508 = (!((((((p_6 ^ (safe_mod_func_int16_t_s_s((g_286[1] = p_6), (-1L)))) && ((p_8 = (((l_508 , l_490) , g_24) | p_6)) <= (-1L))) , p_7) , 0L) , g_284) && g_284));
        }
    }
    return l_416[1][3];
}



static uint16_t  func_16(int16_t  p_17, int16_t  p_18)
{ 
    union U2 l_26 = {0xBA6AED1D25BB0866LL};
    int32_t l_27 = (-1L);
    int32_t l_28 = 0x9E6A4137L;
    int8_t l_161 = 0x64L;
    int16_t l_173 = (-1L);
    uint16_t l_191[1][2];
    int16_t l_212[5][1] = {{0xADCBL},{3L},{0xADCBL},{3L},{0xADCBL}};
    uint16_t l_244 = 0x18CAL;
    int i, j;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_191[i][j] = 0x53A8L;
    }
    return p_17;
}



static uint32_t  func_19(uint64_t  p_20, uint32_t  p_21, int32_t  p_22, int32_t  p_23)
{ 
    int32_t l_29 = 0xD7494DFDL;
    int32_t l_34[2][2][2] = {{{0x0B319BD1L,3L},{0x0B319BD1L,3L}},{{0x0B319BD1L,3L},{0x0B319BD1L,3L}}};
    int32_t l_62 = 0L;
    struct S0 l_84 = {18446744073709551608UL,-1L,65533UL};
    uint64_t l_103[2][1][1];
    int32_t l_126[3][5][4] = {{{(-1L),0x078AD4A5L,0x078AD4A5L,(-1L)},{2L,0x47F7BB3FL,0x5480CDD5L,0x34479281L},{0x5480CDD5L,0x34479281L,(-1L),(-1L)},{0x35015C65L,(-6L),0x79CFC9B2L,(-1L)},{8L,0x34479281L,0x35015C65L,0x34479281L}},{{0x1BE135CAL,0x47F7BB3FL,0x8A057ECEL,(-1L)},{(-1L),0x078AD4A5L,8L,0x50317E30L},{(-6L),(-1L),0x50317E30L,(-1L)},{(-6L),2L,8L,8L},{(-1L),(-1L),0x8A057ECEL,(-3L)}},{{0x1BE135CAL,0x8A057ECEL,0x35015C65L,0x47F7BB3FL},{8L,0x5480CDD5L,0x79CFC9B2L,0x35015C65L},{0x35015C65L,0x5480CDD5L,(-1L),0x47F7BB3FL},{0x5480CDD5L,0x8A057ECEL,0x5480CDD5L,(-3L)},{2L,(-1L),0x078AD4A5L,8L}}};
    int i, j, k;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
                l_103[i][j][k] = 1UL;
        }
    }
lbl_130:
    l_29 ^= g_24;
    if ((((((safe_sub_func_int8_t_s_s(((safe_unary_minus_func_int64_t_s((l_34[0][1][0] = (g_33 = l_29)))) <= (l_29 , g_24)), (~l_29))) <= l_29) && 0UL) != g_24) ^ 7UL))
    { 
        int8_t l_46 = 0xDFL;
        for (p_22 = (-15); (p_22 >= (-27)); p_22 = safe_sub_func_int16_t_s_s(p_22, 9))
        { 
            --g_38;
        }
        for (p_23 = 24; (p_23 > 13); p_23--)
        { 
            ++g_43;
        }
        l_46 |= (p_22 , 0L);
    }
    else
    { 
        uint32_t l_55 = 0x91BF520FL;
        int32_t l_58 = 6L;
        int32_t l_59 = 0x606A86E6L;
        for (p_23 = 0; (p_23 <= 1); p_23 += 1)
        { 
            uint64_t l_47 = 0xC8A2DB6377F0A061LL;
            return l_47;
        }
        for (l_29 = 0; (l_29 > 9); l_29 = safe_add_func_int64_t_s_s(l_29, 6))
        { 
            int32_t l_50 = 2L;
            l_34[1][0][1] = ((8UL > ((((l_50 = p_20) , (safe_div_func_uint32_t_u_u(((p_20 = (g_38 = ((safe_mul_func_uint8_t_u_u(g_43, (-2L))) <= 6L))) < 0L), p_21))) >= (-1L)) ^ l_55)) || p_21);
            if (g_43)
                continue;
            for (p_20 = 0; (p_20 <= 1); p_20 += 1)
            { 
                uint32_t l_89 = 0x057BAD64L;
                p_22 = (safe_add_func_int16_t_s_s(((l_55 ^ ((++g_33) != (g_63 = l_62))) <= (p_20 && (safe_mod_func_int16_t_s_s(((((p_21 > p_21) > g_38) == l_34[0][0][1]) == (-8L)), p_22)))), l_29));
                l_59 = ((((safe_mod_func_uint32_t_u_u((g_88 = (g_87 = (((safe_add_func_uint8_t_u_u(((g_86 |= (((safe_sub_func_uint8_t_u_u((((safe_div_func_uint64_t_u_u((safe_rshift_func_int8_t_s_u(1L, g_38)), (safe_mul_func_uint8_t_u_u((safe_mod_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(((l_84 , ((l_34[1][1][1] = (((((g_85 |= l_58) <= l_62) <= p_20) , 0UL) & 0xEEACL)) ^ 0L)) && p_23), 1L)), (-1L))), 0x1738L)), p_21)))) < 0xAFD543CBDA12577ELL) , 0x9DL), 0x99L)) , g_38) ^ p_22)) || p_23), p_20)) != g_43) >= p_23))), l_89)) , 1UL) ^ (-1L)) , p_20);
            }
        }
        l_34[0][1][0] ^= ((safe_sub_func_uint16_t_u_u(((-2L) >= l_55), ((l_58 ^ l_59) != l_84.f0))) , g_38);
    }
    for (g_87 = 0; (g_87 <= 1); g_87 += 1)
    { 
        uint8_t l_104[4];
        int32_t l_135 = 4L;
        int i;
        for (i = 0; i < 4; i++)
            l_104[i] = 0x16L;
        if (g_38)
            break;
        for (g_43 = 0; (g_43 <= 1); g_43 += 1)
        { 
            uint64_t l_106 = 0x293E9D6A3610563ALL;
            int32_t l_111 = (-5L);
            int32_t l_125[4][5] = {{0x9B672C64L,0x132E5439L,0x132E5439L,0x9B672C64L,0xB94AD5AEL},{0x88BF8F4AL,5L,5L,0x88BF8F4AL,0x02FF5F5FL},{0x9B672C64L,0x132E5439L,0x132E5439L,0x9B672C64L,0xB94AD5AEL},{0x88BF8F4AL,5L,5L,0x88BF8F4AL,0x02FF5F5FL}};
            int i, j;
            l_106 ^= (g_105 = (((((0x0BL ^ p_20) > (safe_mul_func_uint16_t_u_u(((safe_mul_func_uint16_t_u_u((safe_sub_func_uint8_t_u_u(((p_22 &= (safe_sub_func_int8_t_s_s((g_100 , (safe_mod_func_uint8_t_u_u(l_103[1][0][0], 1UL))), 0x26L))) < (-7L)), l_104[0])), g_100.f1)) , 0xD77EL), g_33))) < 0x9F52L) | g_38) >= l_34[0][1][0]));
            g_105 = (p_21 ^ (l_111 = ((safe_mod_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s((0xBF39L <= ((l_106 , (l_104[0] && g_86)) >= l_62)), g_63)), p_21)) , 0xC49EEE8CL)));
            l_126[2][0][1] = ((!(safe_add_func_int64_t_s_s((~(~(safe_mod_func_int16_t_s_s(l_84.f2, (safe_add_func_int64_t_s_s((safe_add_func_int64_t_s_s(l_106, p_21)), (((l_34[0][1][0] = (safe_mod_func_uint16_t_u_u(((((g_100 , p_22) , l_125[2][4]) || 0x5D8015DFAB55DA1DLL) == 0xC2F6L), (-1L)))) , p_20) == 0x91B5L))))))), l_84.f0))) | g_105);
            for (l_106 = 0; (l_106 <= 1); l_106 += 1)
            { 
                int i, j, k;
                return l_34[l_106][g_87][g_87];
            }
        }
        for (g_100.f0 = 0; (g_100.f0 <= 1); g_100.f0 += 1)
        { 
            uint8_t l_129 = 0xAEL;
            p_22 = (safe_sub_func_int64_t_s_s((0x5BL <= (-5L)), l_129));
            if (g_100.f0)
                goto lbl_130;
            p_22 = ((safe_mod_func_int16_t_s_s((0L | l_103[1][0][0]), (safe_add_func_int8_t_s_s(l_84.f1, ((((l_84.f0 > l_129) | l_129) | 250UL) && p_21))))) > g_43);
            for (g_24 = 1; (g_24 >= 0); g_24 -= 1)
            { 
                int i, j, k;
                l_135 = l_34[g_24][g_87][g_24];
                --g_138;
                if (l_62)
                    break;
            }
        }
    }
    return g_137;
}





int test_main(void)
{
    int i, j;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_24, "g_24", print_hash_value);
    transparent_crc(g_33, "g_33", print_hash_value);
    transparent_crc(g_38, "g_38", print_hash_value);
    transparent_crc(g_43, "g_43", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_85, "g_85", print_hash_value);
    transparent_crc(g_86, "g_86", print_hash_value);
    transparent_crc(g_87, "g_87", print_hash_value);
    transparent_crc(g_88, "g_88", print_hash_value);
    transparent_crc(g_100.f0, "g_100.f0", print_hash_value);
    transparent_crc(g_100.f1, "g_100.f1", print_hash_value);
    transparent_crc(g_100.f2, "g_100.f2", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_136, "g_136", print_hash_value);
    transparent_crc(g_137, "g_137", print_hash_value);
    transparent_crc(g_138, "g_138", print_hash_value);
    transparent_crc(g_154, "g_154", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_176[i], "g_176[i]", print_hash_value);

    }
    transparent_crc(g_214, "g_214", print_hash_value);
    transparent_crc(g_252, "g_252", print_hash_value);
    transparent_crc(g_284, "g_284", print_hash_value);
    transparent_crc(g_285, "g_285", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_286[i], "g_286[i]", print_hash_value);

    }
    transparent_crc(g_287, "g_287", print_hash_value);
    transparent_crc(g_289, "g_289", print_hash_value);
    transparent_crc(g_313.f0, "g_313.f0", print_hash_value);
    transparent_crc(g_313.f1, "g_313.f1", print_hash_value);
    transparent_crc(g_313.f2, "g_313.f2", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_345[i], "g_345[i]", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_376[i][j], "g_376[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_377, "g_377", print_hash_value);
    transparent_crc(g_380, "g_380", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_385[i], "g_385[i]", print_hash_value);

    }
    transparent_crc(g_413, "g_413", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
