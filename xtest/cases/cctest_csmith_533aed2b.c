// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_533aed2b.c --- cctest case csmith_533aed2b (csmith seed 1396370731)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc0642953 */
/* @exp_ticks 0x1eb1 */
/* @sim_err 4513 */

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

// Options:   -s 1396370731 -o /tmp/csmith_gen_ibr2_x5i/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   const uint8_t  f1;
   const volatile uint32_t  f2;
};

union U1 {
   volatile int8_t  f0;
   const int64_t  f1;
};


static uint64_t g_13 = 0x46DDCD16652D0DA0LL;
static uint32_t g_45 = 0xAF19195CL;
static int16_t g_49 = 0xEF5FL;
static uint8_t g_50[1] = {0xEFL};
static uint32_t g_53 = 0x5830AF36L;
static uint32_t g_57 = 18446744073709551612UL;
static int16_t g_74[5][3][5] = {{{0x9846L,0xEC3DL,0x9846L,0xEC3DL,0x9846L},{0xDFC4L,0xDFC4L,0xDFC4L,0xDFC4L,0xDFC4L},{0x9846L,0xEC3DL,0x9846L,0xEC3DL,0x9846L}},{{0xDFC4L,0xDFC4L,0xDFC4L,0xDFC4L,0xDFC4L},{0x9846L,0xEC3DL,0x9846L,0xEC3DL,0x9846L},{0xDFC4L,0xDFC4L,0xDFC4L,0xDFC4L,0xDFC4L}},{{0x9846L,0xEC3DL,0x9846L,0xEC3DL,0x9846L},{0xDFC4L,0xDFC4L,0xDFC4L,0xDFC4L,0xDFC4L},{0x9846L,0xEC3DL,0x9846L,0xEC3DL,0x9846L}},{{0xDFC4L,0xDFC4L,0xDFC4L,0xDFC4L,0xDFC4L},{0x9846L,0xEC3DL,0x9846L,0xEC3DL,0x9846L},{0xDFC4L,0xDFC4L,0xDFC4L,0xDFC4L,0xDFC4L}},{{0x9846L,0xEC3DL,0x9846L,0xEC3DL,0x9846L},{0xDFC4L,0xDFC4L,0xDFC4L,0xDFC4L,0xDFC4L},{0x9846L,0xEC3DL,0x9846L,0xEC3DL,0x9846L}}};
static struct S0 g_80 = {-8L,248UL,1UL};
static int32_t g_84 = (-1L);
static uint64_t g_85 = 0xC16B7C5EFF0D54DFLL;
static int32_t g_130[5] = {0L,0L,0L,0L,0L};
static int32_t g_131 = 6L;
static uint32_t g_132 = 1UL;
static int32_t g_135 = 1L;
static volatile union U1 g_164 = {4L};
static uint64_t g_167 = 1UL;
static uint16_t g_181[1] = {0x5F38L};
static volatile uint16_t g_208 = 0xB8FDL;
static int8_t g_212[5][1] = {{5L},{(-8L)},{5L},{(-8L)},{5L}};
static uint16_t g_222 = 0x6954L;
static int32_t g_223 = (-1L);
static uint64_t g_224[2][2][2] = {{{0xE1E7B9FCEEBA0433LL,18446744073709551610UL},{0xE1E7B9FCEEBA0433LL,18446744073709551610UL}},{{0xE1E7B9FCEEBA0433LL,18446744073709551610UL},{0xE1E7B9FCEEBA0433LL,18446744073709551610UL}}};
static int16_t g_256[1] = {(-4L)};
static int32_t g_276 = (-1L);
static struct S0 g_284[4][3] = {{{0x34F4FC1AL,0xAEL,4294967295UL},{0L,0x93L,4294967289UL},{6L,1UL,4294967295UL}},{{0x34F4FC1AL,0xAEL,4294967295UL},{0x34F4FC1AL,0xAEL,4294967295UL},{0L,0x93L,4294967289UL}},{{-9L,248UL,0UL},{0L,0x93L,4294967289UL},{0L,0x93L,4294967289UL}},{{0L,0x93L,4294967289UL},{0xC9DE8AB1L,0x72L,0UL},{6L,1UL,4294967295UL}}};



static const int32_t  func_1(void);
static int32_t  func_2(int32_t  p_3, uint8_t  p_4, int32_t  p_5);
static int64_t  func_9(int32_t  p_10, int8_t  p_11, uint32_t  p_12);
static uint32_t  func_31(int32_t  p_32, uint32_t  p_33, int32_t  p_34, int64_t  p_35);




static const int32_t  func_1(void)
{ 
    uint8_t l_6 = 0x50L;
    uint32_t l_229[5][2];
    int32_t l_252[5];
    int8_t l_278 = 0L;
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 2; j++)
            l_229[i][j] = 2UL;
    }
    for (i = 0; i < 5; i++)
        l_252[i] = (-1L);
    g_224[1][1][0] = (g_223 = func_2((l_6 , ((safe_add_func_int64_t_s_s(0xBD4DFBD6C3F0BC50LL, func_9(g_13, l_6, g_13))) < 0xB8EAL)), g_80.f1, l_6));
    for (g_13 = 0; (g_13 >= 49); g_13 = safe_add_func_int16_t_s_s(g_13, 1))
    { 
        uint32_t l_236 = 4294967295UL;
        int32_t l_253 = 0L;
        if ((safe_mul_func_uint16_t_u_u(((l_229[1][1] = 0xEB6C46BC4935F482LL) > l_6), g_223)))
        { 
            int16_t l_237[2][2];
            int8_t l_254 = 7L;
            int32_t l_277 = 0x992B8F49L;
            int i, j;
            for (i = 0; i < 2; i++)
            {
                for (j = 0; j < 2; j++)
                    l_237[i][j] = 5L;
            }
            if ((safe_div_func_int32_t_s_s(((((((safe_rshift_func_uint8_t_u_s((((safe_mod_func_uint32_t_u_u((g_74[0][0][1] == g_131), 7L)) , 8UL) & l_236), l_6)) == g_164.f0) , g_135) > l_6) , l_237[1][1]) == g_212[3][0]), l_6)))
            { 
                int8_t l_251 = 0L;
                uint32_t l_255 = 18446744073709551615UL;
                g_256[0] ^= ((safe_rshift_func_int8_t_s_s((((((((safe_div_func_uint16_t_u_u((safe_div_func_uint64_t_u_u((l_253 = (l_252[1] &= (safe_unary_minus_func_uint64_t_u(((safe_mul_func_int16_t_s_s((safe_div_func_int16_t_s_s((((g_85 = ((g_224[1][1][0] = (g_80.f2 >= ((g_212[1][0] <= (safe_lshift_func_int8_t_s_u(0L, l_237[1][1]))) == 0xADA153D48F0382BALL))) < 0UL)) , l_251) <= l_251), 0x72CAL)), (-8L))) == 0x16L))))), g_130[0])), g_181[0])) == l_254) <= g_223) >= l_255) >= g_50[0]) && g_132) , 1L), 3)) < g_212[0][0]);
                g_223 |= (safe_lshift_func_int8_t_s_s((((safe_mul_func_uint16_t_u_u((((safe_div_func_uint32_t_u_u(((g_164.f0 >= ((safe_add_func_int8_t_s_s((safe_lshift_func_int8_t_s_u((g_212[1][0] = (-1L)), l_252[1])), (safe_mul_func_int8_t_s_s((safe_mod_func_int64_t_s_s(((safe_lshift_func_uint8_t_u_s((((~((((safe_sub_func_int64_t_s_s((g_276 = (l_253 ^= 0xD497385A9E9F99A3LL)), l_277)) , g_256[0]) && 0x76ACA0D5L) || 6UL)) , g_222) , 0x5AL), 5)) || g_224[0][0][0]), 18446744073709551611UL)), g_222)))) >= l_277)) > g_85), 4294967295UL)) > 4UL) , g_130[0]), 0x3CFFL)) != g_132) | 4294967289UL), l_251));
                return g_222;
            }
            else
            { 
                uint16_t l_281 = 0x6DA9L;
                g_223 = l_278;
                l_277 = g_49;
                g_223 ^= ((g_164 , (l_277 = ((safe_rshift_func_int16_t_s_s(l_281, 8)) , (safe_lshift_func_uint8_t_u_u((g_57 > (g_284[3][0] , (-1L))), 1))))) & g_80.f0);
            }
        }
        else
        { 
            int32_t l_291 = 0L;
            g_223 = (((safe_mul_func_int16_t_s_s((safe_rshift_func_int16_t_s_s(g_222, 15)), (((g_74[0][1][2] ^ l_291) == ((g_130[0] > l_278) >= g_57)) , g_222))) ^ l_253) != g_80.f2);
        }
        if (g_256[0])
            break;
    }
    l_252[1] = 0xC9B73928L;
    return l_229[1][1];
}



static int32_t  func_2(int32_t  p_3, uint8_t  p_4, int32_t  p_5)
{ 
    int8_t l_219 = (-1L);
    const int32_t l_220 = 0L;
    uint32_t l_221 = 1UL;
    for (g_53 = 0; g_53 < 5; g_53 += 1)
    {
        for (g_135 = 0; g_135 < 1; g_135 += 1)
        {
            g_212[g_53][g_135] = 5L;
        }
    }
    g_222 = (safe_rshift_func_int16_t_s_u((!(g_212[3][0] >= ((safe_lshift_func_int16_t_s_s((l_219 = 0xC1E2L), (1UL && ((((l_220 >= g_50[0]) >= l_221) ^ l_221) >= 8UL)))) > p_3))), 12));
    return g_80.f2;
}



static int64_t  func_9(int32_t  p_10, int8_t  p_11, uint32_t  p_12)
{ 
    uint16_t l_23[3][3];
    int32_t l_24 = 0x4C266D8FL;
    int32_t l_27 = (-1L);
    int32_t l_28 = (-2L);
    uint8_t l_44[3];
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
            l_23[i][j] = 0x3049L;
    }
    for (i = 0; i < 3; i++)
        l_44[i] = 0x76L;
    l_28 = (l_27 = (safe_mod_func_int64_t_s_s((((!(0x75L && (safe_mod_func_int8_t_s_s(((safe_div_func_uint64_t_u_u(((safe_div_func_uint64_t_u_u(18446744073709551615UL, ((l_24 = l_23[2][2]) && (safe_sub_func_uint16_t_u_u(g_13, (-9L)))))) != 9UL), l_23[1][1])) , l_24), l_23[2][2])))) ^ 0xD4A7974498B94BE3LL) < p_10), l_23[0][2])));
    for (p_10 = 0; (p_10 <= 15); p_10 = safe_add_func_int32_t_s_s(p_10, 1))
    { 
        uint32_t l_213[3][2];
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 2; j++)
                l_213[i][j] = 4294967289UL;
        }
        l_213[1][1] = ((func_31((g_13 , (g_45 = (safe_add_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(((g_13 , 254UL) == (l_44[2] |= (safe_lshift_func_int16_t_s_u(0x70AFL, l_23[1][1])))), p_10)), (-1L))), (-7L))))), g_13, l_28, p_12) != g_49) || p_11);
        l_24 = p_11;
    }
    return g_212[1][0];
}



static uint32_t  func_31(int32_t  p_32, uint32_t  p_33, int32_t  p_34, int64_t  p_35)
{ 
    int32_t l_48 = 0x50032DC7L;
    int32_t l_54 = (-9L);
    int32_t l_83[3];
    int32_t l_129[1];
    int i;
    for (i = 0; i < 3; i++)
        l_83[i] = (-4L);
    for (i = 0; i < 1; i++)
        l_129[i] = 0x20E232A7L;
    l_54 = (6L || (p_35 | (p_34 > (g_53 ^= ((safe_sub_func_uint16_t_u_u((((((++g_50[0]) <= 0L) <= (-3L)) ^ 0L) > g_45), l_48)) , 248UL)))));
    if (g_13)
    { 
        int8_t l_55 = (-1L);
        int32_t l_56 = 4L;
        int32_t l_112 = (-7L);
        if (l_55)
        { 
            int32_t l_61 = 0L;
            ++g_57;
            if ((((safe_unary_minus_func_int16_t_s((l_61 || ((safe_div_func_int8_t_s_s((safe_rshift_func_int16_t_s_u(((p_35 > l_61) != (g_74[3][1][1] &= (safe_lshift_func_uint8_t_u_u((((safe_mod_func_int64_t_s_s((safe_sub_func_uint64_t_u_u((safe_mul_func_uint16_t_u_u(l_61, 0L)), 18446744073709551610UL)), g_57)) , 0x3330L) == l_61), 0)))), g_53)), g_45)) < l_54)))) & 0x05L) != p_33))
            { 
                return l_54;
            }
            else
            { 
                int32_t l_77[5] = {8L,8L,8L,8L,8L};
                int i;
                g_85 = ((safe_mod_func_uint32_t_u_u(g_13, (l_77[1] = g_49))) , (g_84 &= (safe_mod_func_uint64_t_u_u((g_80 , (l_83[2] = ((((safe_mul_func_int16_t_s_s((l_54 |= 0x73CBL), 0x7A6CL)) , l_61) && p_35) , g_49))), 18446744073709551615UL))));
            }
        }
        else
        { 
            int32_t l_102 = 0xF75B2907L;
            for (g_53 = 25; (g_53 < 17); g_53 = safe_sub_func_uint8_t_u_u(g_53, 6))
            { 
                uint32_t l_99 = 3UL;
                l_83[1] = (safe_mod_func_uint16_t_u_u(((((p_35 = (safe_mod_func_int64_t_s_s((((~(l_56 &= (safe_lshift_func_uint16_t_u_u(((((safe_mul_func_int16_t_s_s((safe_mod_func_uint8_t_u_u((g_80.f2 < g_84), (--l_99))), g_13)) && (p_34 , l_99)) < 1UL) > l_102), p_33)))) , 0UL) , 1L), (-1L)))) , p_34) <= g_74[1][2][0]) > 0UL), g_50[0]));
                l_112 ^= (safe_lshift_func_int8_t_s_s((0x97B9B40DC3605A4DLL == (p_34 || (l_102 , ((safe_unary_minus_func_uint8_t_u(((safe_add_func_uint16_t_u_u((((((safe_sub_func_uint16_t_u_u(((((safe_rshift_func_int8_t_s_u(l_83[2], 7)) <= l_56) , 0xAAC9FE4BF81B78F4LL) < 0xBA3753CE469C6BC5LL), l_99)) < p_32) , g_50[0]) == 0x3F584DD3EA5DEB7CLL) | p_32), g_13)) || g_13))) & 65535UL)))), p_33));
                g_130[0] = (safe_rshift_func_int16_t_s_s(g_49, (safe_add_func_uint16_t_u_u(((safe_mod_func_uint32_t_u_u((0x46L & (((safe_rshift_func_int8_t_s_u(((((safe_rshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s((safe_add_func_int64_t_s_s((l_102 &= (p_35 = ((p_32 |= (safe_sub_func_int16_t_s_s(0L, 0xD108L))) && g_13))), 0L)), 3)), p_34)) > p_33) , g_45) && l_129[0]), 1)) , 18446744073709551609UL) != 1L)), g_80.f0)) , 9UL), g_50[0]))));
            }
            --g_132;
        }
        g_135 = p_32;
        for (g_53 = 0; (g_53 > 56); ++g_53)
        { 
            uint64_t l_154 = 0xFE56077E5926A322LL;
            for (l_48 = 0; (l_48 <= 16); l_48++)
            { 
                int64_t l_159 = 0xE2EA94D18AF38EC9LL;
                l_159 = (safe_add_func_uint8_t_u_u(((g_57 > (safe_mul_func_uint16_t_u_u(((((safe_add_func_uint32_t_u_u((safe_sub_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(((safe_rshift_func_int16_t_s_u((l_154 <= (safe_mul_func_int16_t_s_s(((safe_div_func_uint64_t_u_u((l_56 = g_130[4]), 0xEF1DBD4BE37C8BC8LL)) , 0x5591L), g_131))), 13)) != g_49), p_35)), 0UL)), g_85)), 0UL)) != 1L) ^ g_130[0]) & g_49), 1L))) || l_55), 0xB0L));
            }
            l_83[0] = (p_33 , (safe_add_func_uint16_t_u_u((safe_rshift_func_uint8_t_u_s(p_34, g_49)), ((g_164 , g_13) == 0xF04045D3L))));
            p_32 = 0x4518D710L;
        }
    }
    else
    { 
        int64_t l_178 = 0L;
        int32_t l_179 = (-1L);
        int32_t l_180 = 7L;
        uint8_t l_209 = 0UL;
        uint64_t l_210 = 18446744073709551614UL;
        int32_t l_211 = 0L;
        p_32 = (g_181[0] = (0x2C110B79F681533BLL & (((((((l_180 = (((((safe_add_func_int32_t_s_s((g_167 = g_80.f1), (((-1L) && (l_83[1] = (l_179 = (safe_mul_func_int8_t_s_s(((safe_rshift_func_int16_t_s_s(((((safe_sub_func_uint16_t_u_u((safe_rshift_func_int16_t_s_s((safe_mul_func_int8_t_s_s(p_34, l_178)), 10)), l_178)) ^ g_131) > 1UL) < g_45), 1)) >= l_129[0]), 0x25L))))) && 7UL))) > l_178) || 1UL) , l_83[2]) , l_48)) && l_180) <= p_35) | 0x1E50L) & p_34) || g_53) <= 0x1E45C98EL)));
        g_212[1][0] = (l_211 = (((safe_mul_func_int16_t_s_s(((safe_add_func_int64_t_s_s((~p_33), (((g_181[0] = (p_34 & (-1L))) == (safe_rshift_func_uint16_t_u_u(((safe_sub_func_uint64_t_u_u((g_85 = (((safe_div_func_int8_t_s_s((safe_add_func_uint32_t_u_u((((((l_179 = (((((safe_lshift_func_int8_t_s_u(((((safe_lshift_func_int8_t_s_u((safe_unary_minus_func_uint8_t_u((safe_rshift_func_int16_t_s_u(((safe_rshift_func_int8_t_s_u((safe_add_func_int8_t_s_s((safe_rshift_func_uint16_t_u_s(((p_35 <= p_34) > 0x4AL), g_208)), 0UL)), 1)) || p_32), g_130[0])))), 0)) == 1L) , l_178) < l_209), l_180)) , p_34) | 3UL) | g_130[0]) < l_83[2])) <= p_32) | 4UL) ^ 0x2EL) & g_130[0]), g_132)), g_80.f1)) , 250UL) , 18446744073709551611UL)), l_129[0])) , p_34), p_35))) , p_35))) & (-7L)), 0UL)) | (-10L)) > l_210));
    }
    return l_83[2];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_13, "g_13", print_hash_value);
    transparent_crc(g_45, "g_45", print_hash_value);
    transparent_crc(g_49, "g_49", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_50[i], "g_50[i]", print_hash_value);

    }
    transparent_crc(g_53, "g_53", print_hash_value);
    transparent_crc(g_57, "g_57", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            for (k = 0; k < 5; k++)
            {
                transparent_crc(g_74[i][j][k], "g_74[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_80.f0, "g_80.f0", print_hash_value);
    transparent_crc(g_80.f1, "g_80.f1", print_hash_value);
    transparent_crc(g_80.f2, "g_80.f2", print_hash_value);
    transparent_crc(g_84, "g_84", print_hash_value);
    transparent_crc(g_85, "g_85", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_130[i], "g_130[i]", print_hash_value);

    }
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_132, "g_132", print_hash_value);
    transparent_crc(g_135, "g_135", print_hash_value);
    transparent_crc(g_164.f0, "g_164.f0", print_hash_value);
    transparent_crc(g_167, "g_167", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_181[i], "g_181[i]", print_hash_value);

    }
    transparent_crc(g_208, "g_208", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 1; j++)
        {
            transparent_crc(g_212[i][j], "g_212[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_222, "g_222", print_hash_value);
    transparent_crc(g_223, "g_223", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_224[i][j][k], "g_224[i][j][k]", print_hash_value);

            }
        }
    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_256[i], "g_256[i]", print_hash_value);

    }
    transparent_crc(g_276, "g_276", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            transparent_crc(g_284[i][j].f0, "g_284[i][j].f0", print_hash_value);
            transparent_crc(g_284[i][j].f1, "g_284[i][j].f1", print_hash_value);
            transparent_crc(g_284[i][j].f2, "g_284[i][j].f2", print_hash_value);

        }
    }
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
