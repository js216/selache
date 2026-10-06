// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_fa46e343.c --- cctest case csmith_fa46e343 (csmith seed 4198949699)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x322a2b4c */
/* @exp_ticks 0xb66 */
/* @sim_err 10.42 */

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

// Options:   -s 4198949699 -o /tmp/csmith_gen_ye48a9mn/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   volatile int32_t  f0;
   volatile uint8_t  f1;
   int32_t  f2;
   int16_t  f3;
   const uint8_t  f4;
};

union U1 {
   int16_t  f0;
   struct S0  f1;
};

union U2 {
   uint16_t  f0;
   const uint32_t  f1;
   volatile int16_t  f2;
};


static volatile int32_t g_3 = 0x8F6EFBA1L;
static int32_t g_4 = 1L;
static volatile union U1 g_5 = {0x3895L};
static uint32_t g_75 = 0xB53B3045L;
static int8_t g_91[1][4][1] = {{{(-1L)},{0xF0L},{(-1L)},{0xF0L}}};
static volatile uint64_t g_99 = 0UL;
static union U2 g_105 = {0x21C0L};
static volatile union U1 g_106[5] = {{0xB563L},{0xB563L},{0xB563L},{0xB563L},{0xB563L}};
static uint8_t g_113 = 0xFCL;
static uint32_t g_140 = 18446744073709551615UL;
static int16_t g_145 = 6L;
static volatile struct S0 g_154 = {0x307333B9L,5UL,0x929AE18DL,0xE2A7L,0x50L};
static int64_t g_174 = (-4L);
static union U1 g_190 = {0x92D8L};
static volatile union U1 g_204 = {0xAB21L};
static int8_t g_210 = 0xFEL;



static int16_t  func_1(void);
static uint8_t  func_8(uint8_t  p_9, int8_t  p_10, uint32_t  p_11, uint64_t  p_12, int64_t  p_13);
static union U1  func_20(int8_t  p_21, int32_t  p_22, int16_t  p_23, uint8_t  p_24, int16_t  p_25);
static uint16_t  func_26(int16_t  p_27, int64_t  p_28, int64_t  p_29);




static int16_t  func_1(void)
{ 
    int32_t l_2[4][5] = {{0x3F9E923EL,(-5L),0x3F9E923EL,(-5L),0x3F9E923EL},{(-1L),(-1L),0L,0L,(-1L)},{(-1L),(-5L),(-1L),(-5L),(-1L)},{(-1L),0L,0L,(-1L),(-1L)}};
    int32_t l_19 = 1L;
    int64_t l_191[1][2][3] = {{{1L,0xDB736132469D7E75LL,0xDB736132469D7E75LL},{1L,0xDB736132469D7E75LL,0xDB736132469D7E75LL}}};
    int32_t l_197 = 0x3831CB3AL;
    int32_t l_198 = (-1L);
    int i, j, k;
    for (g_4 = 3; (g_4 >= 0); g_4 -= 1)
    { 
        int16_t l_14 = 7L;
        uint16_t l_30[1];
        uint16_t l_195[4][2][1] = {{{0x6913L},{0x6564L}},{{0x6913L},{0x6564L}},{{0x6913L},{0x6564L}},{{0x6913L},{0x6564L}}};
        int32_t l_196 = 0L;
        int i, j, k;
        for (i = 0; i < 1; i++)
            l_30[i] = 2UL;
        g_5.f1.f0 = (g_5 , l_2[2][0]);
        l_196 = (((safe_mod_func_uint8_t_u_u(func_8(l_14, ((safe_rshift_func_int16_t_s_u(((safe_div_func_int32_t_s_s((l_19 &= 0x6C37FC05L), (-1L))) ^ (func_20((((((func_26((((l_14 >= l_14) && l_30[0]) , (-1L)), g_3, g_4) | g_4) && g_5.f0) && g_91[0][3][0]) == g_4) & 0xC26C73D5L), g_4, l_30[0], g_4, l_30[0]) , l_30[0])), g_190.f0)) , l_14), l_2[3][4], l_191[0][0][0], g_105.f0), l_195[3][0][0])) , l_19) != 1UL);
        l_196 &= g_3;
        for (g_113 = 0; (g_113 <= 3); g_113 += 1)
        { 
            uint32_t l_199 = 0xAD8628B0L;
            for (g_190.f1.f2 = 0; (g_190.f1.f2 <= 3); g_190.f1.f2 += 1)
            { 
                int i, j;
                --l_199;
                return l_2[g_4][(g_4 + 1)];
            }
            for (g_75 = (-18); (g_75 != 3); g_75 = safe_add_func_int8_t_s_s(g_75, 7))
            { 
                l_197 = ((g_204 , ((0L | g_140) , (safe_lshift_func_uint8_t_u_u((g_210 &= (safe_unary_minus_func_int32_t_s((safe_div_func_int64_t_s_s(g_204.f0, g_91[0][3][0]))))), 7)))) & 0x27805F1B04E518A1LL);
            }
        }
    }
    g_204.f1.f0 = l_191[0][0][1];
    return g_106[3].f0;
}



static uint8_t  func_8(uint8_t  p_9, int8_t  p_10, uint32_t  p_11, uint64_t  p_12, int64_t  p_13)
{ 
    int32_t l_192 = 0x102277C6L;
    int32_t l_193 = (-1L);
    int16_t l_194[3][3][3] = {{{(-10L),0xECCDL,(-10L)},{(-3L),(-3L),(-7L)},{(-1L),0xECCDL,(-1L)}},{{(-3L),(-7L),(-7L)},{(-10L),0xECCDL,(-10L)},{(-3L),(-3L),(-7L)}},{{(-1L),0xECCDL,(-1L)},{(-3L),(-7L),(-7L)},{(-10L),0xECCDL,(-10L)}}};
    int i, j, k;
    l_193 = (l_192 <= 0xE694L);
    return l_194[1][1][1];
}



static union U1  func_20(int8_t  p_21, int32_t  p_22, int16_t  p_23, uint8_t  p_24, int16_t  p_25)
{ 
    uint64_t l_122 = 0x0AB10ED2AF6034A1LL;
    int32_t l_125 = 9L;
    int32_t l_189 = 0x57A25A1EL;
    g_113 &= ((g_105 , g_106[3]) , ((safe_lshift_func_int8_t_s_u(0xFEL, 3)) <= (safe_mod_func_uint16_t_u_u((safe_mul_func_int8_t_s_s(p_25, g_3)), p_21))));
    for (p_23 = 0; (p_23 <= 18); p_23++)
    { 
        uint32_t l_123 = 5UL;
        const int32_t l_124 = (-7L);
        int32_t l_146 = 1L;
        uint32_t l_157 = 0UL;
        for (g_75 = 0; (g_75 == 33); g_75 = safe_add_func_int32_t_s_s(g_75, 5))
        { 
            g_3 = (((l_125 ^= ((((safe_sub_func_uint16_t_u_u(((((l_123 &= (p_21 , (safe_sub_func_int32_t_s_s(((l_122 > g_5.f0) || (((((g_5 , p_21) >= (-4L)) > 1UL) <= p_22) || p_21)), g_4)))) != l_124) > g_105.f0) || g_105.f0), 0x784EL)) == 0xDA44L) >= p_25) < 0x0368A9B892D6D572LL)) >= 65532UL) | 0x425FF9347886503BLL);
            if (g_75)
                continue;
        }
        for (g_113 = (-15); (g_113 == 12); g_113++)
        { 
            int8_t l_128 = (-1L);
            int16_t l_135 = 1L;
            int32_t l_149 = 5L;
            int32_t l_155 = 1L;
            if ((l_125 | ((l_128 = l_123) == ((safe_lshift_func_uint8_t_u_u((g_145 |= (safe_lshift_func_int16_t_s_s((((((safe_sub_func_int64_t_s_s(l_135, ((safe_lshift_func_uint8_t_u_u((safe_lshift_func_uint8_t_u_s((++g_140), 7)), ((safe_mod_func_uint16_t_u_u(((((p_24 | g_91[0][2][0]) > p_24) , 0xD85712EA868270ECLL) <= p_23), p_24)) || 0x573F6651L))) | l_124))) < l_124) | g_105.f0) != g_106[3].f0) & p_24), 7))), g_113)) || p_21))))
            { 
                const int32_t l_156 = 0xB9F2CFB6L;
                l_125 ^= 0xFD5C3A27L;
                l_146 |= l_123;
                g_3 = (g_113 ^ ((safe_sub_func_int8_t_s_s((((l_155 = ((l_149 = g_75) && (safe_div_func_uint64_t_u_u((safe_mod_func_int32_t_s_s((g_154 , ((247UL && p_25) , 0x5C35245EL)), 0xCFCA8E68L)), g_4)))) < l_156) == 0x1214L), 0x7CL)) <= g_4));
            }
            else
            { 
                l_149 = ((l_157 | (safe_add_func_int32_t_s_s((l_125 = (g_174 = (safe_rshift_func_int8_t_s_s((safe_sub_func_uint64_t_u_u(p_25, (safe_add_func_uint32_t_u_u((safe_add_func_int32_t_s_s(((safe_rshift_func_uint8_t_u_s((safe_mod_func_uint16_t_u_u((safe_mod_func_uint64_t_u_u(p_22, (l_155 = 9UL))), p_23)), 4)) , g_105.f2), 0x7104E18EL)), l_128)))), p_21)))), 0UL))) > p_25);
            }
            if (p_23)
                continue;
        }
        g_154.f0 |= l_146;
    }
    for (l_122 = 0; (l_122 == 27); ++l_122)
    { 
        int16_t l_180 = 9L;
        int32_t l_187 = 0x05E25760L;
        int32_t l_188 = 1L;
        l_189 ^= (safe_div_func_uint16_t_u_u((l_188 = ((!p_21) , (l_180 || (65535UL > (((safe_mod_func_int16_t_s_s((safe_mod_func_uint64_t_u_u((safe_lshift_func_int8_t_s_u((l_187 &= p_21), l_125)), 7UL)), g_154.f4)) < p_25) != l_180))))), p_25));
    }
    return g_190;
}



static uint16_t  func_26(int16_t  p_27, int64_t  p_28, int64_t  p_29)
{ 
    uint32_t l_31 = 0x69FF9E6BL;
    int32_t l_78 = (-1L);
    uint32_t l_79 = 0xDDA348D5L;
    l_31++;
    for (p_27 = 0; (p_27 >= 28); p_27 = safe_add_func_int8_t_s_s(p_27, 5))
    { 
        uint16_t l_57 = 65533UL;
        int32_t l_60 = 2L;
        uint16_t l_76[1][2];
        uint16_t l_77 = 65529UL;
        uint8_t l_104 = 0x20L;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_76[i][j] = 0xE80DL;
        }
        l_60 = (((safe_add_func_int32_t_s_s(((((safe_rshift_func_int16_t_s_u((safe_rshift_func_int8_t_s_u((safe_add_func_int64_t_s_s((~(3UL != (safe_sub_func_int8_t_s_s((-5L), (safe_mod_func_int32_t_s_s((safe_mul_func_int16_t_s_s(((safe_mod_func_int8_t_s_s(((safe_mul_func_uint16_t_u_u((safe_mul_func_uint8_t_u_u(0xD5L, (l_57--))), 1UL)) == l_60), g_3)) , 0x8B69L), 65535UL)), (-1L))))))), p_28)), p_27)), g_4)) | l_60) || (-7L)) > g_4), g_4)) >= p_27) < 1UL);
        if (g_3)
            continue;
        if (((((((((((((((p_28 = (safe_sub_func_uint32_t_u_u((l_78 = (((safe_sub_func_int64_t_s_s(((((p_29 == 0x95L) & ((safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint16_t_u_u(((((safe_mod_func_uint32_t_u_u(((safe_add_func_uint32_t_u_u(((safe_mul_func_int8_t_s_s(g_75, (g_75 == 0x15L))) > l_76[0][0]), 0x7C59AE0AL)) ^ l_31), 4294967295UL)) ^ l_31) || 0x2563844478C2BA28LL) , l_31), 2)), g_75)) | g_75)) < l_31) > (-7L)), 1UL)) | l_77) , 0xDAAE8D13L)), g_4))) <= l_76[0][0]) != p_29) == p_27) & g_3) > 0UL) , p_27) & 255UL) < l_79) < l_31) <= l_76[0][0]) ^ l_79) || l_78) | g_4))
        { 
            uint8_t l_92 = 0x9EL;
            int32_t l_102[1][1][1];
            int i, j, k;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_102[i][j][k] = (-1L);
                }
            }
            for (l_78 = 0; (l_78 >= 0); l_78 -= 1)
            { 
                int i, j;
                return l_76[l_78][l_78];
            }
            if ((safe_lshift_func_int8_t_s_u((safe_div_func_int16_t_s_s(g_3, 0x7E1EL)), 1)))
            { 
                return g_75;
            }
            else
            { 
                uint32_t l_88 = 0x7F8FE0BDL;
                uint64_t l_93 = 0x51F8956685BA07B4LL;
                int32_t l_98 = 1L;
                l_93 = ((((safe_sub_func_uint64_t_u_u(((g_91[0][3][0] = (safe_lshift_func_uint16_t_u_u(((4L > l_57) <= (l_78 ^= l_88)), (safe_add_func_uint32_t_u_u((((0xC1L <= 8UL) | p_28) || 0x4D755E4DDAE41605LL), l_76[0][0]))))) == g_4), p_27)) != l_92) != 0xA3F29A3864406D40LL) == 9UL);
                l_98 = (safe_rshift_func_uint16_t_u_s(((4294967295UL == l_79) || (safe_mod_func_int64_t_s_s(p_29, l_93))), 0));
                g_99++;
            }
            l_102[0][0][0] = p_28;
        }
        else
        { 
            uint32_t l_103[2][2] = {{0UL,0UL},{0UL,0UL}};
            int i, j;
            for (g_75 = 0; (g_75 <= 0); g_75 += 1)
            { 
                int i, j;
                l_103[1][1] = l_76[g_75][g_75];
                return l_76[g_75][g_75];
            }
            return l_104;
        }
    }
    return p_28;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_3, "g_3", print_hash_value);
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_5.f0, "g_5.f0", print_hash_value);
    transparent_crc(g_75, "g_75", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 4; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_91[i][j][k], "g_91[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_99, "g_99", print_hash_value);
    transparent_crc(g_105.f0, "g_105.f0", print_hash_value);
    transparent_crc(g_105.f2, "g_105.f2", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_106[i].f0, "g_106[i].f0", print_hash_value);

    }
    transparent_crc(g_113, "g_113", print_hash_value);
    transparent_crc(g_140, "g_140", print_hash_value);
    transparent_crc(g_145, "g_145", print_hash_value);
    transparent_crc(g_154.f0, "g_154.f0", print_hash_value);
    transparent_crc(g_154.f1, "g_154.f1", print_hash_value);
    transparent_crc(g_154.f2, "g_154.f2", print_hash_value);
    transparent_crc(g_154.f3, "g_154.f3", print_hash_value);
    transparent_crc(g_154.f4, "g_154.f4", print_hash_value);
    transparent_crc(g_174, "g_174", print_hash_value);
    transparent_crc(g_190.f0, "g_190.f0", print_hash_value);
    transparent_crc(g_204.f0, "g_204.f0", print_hash_value);
    transparent_crc(g_210, "g_210", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
