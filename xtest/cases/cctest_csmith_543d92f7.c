// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_543d92f7.c --- cctest case csmith_543d92f7 (csmith seed 1413321463)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6e1da9d4 */
/* @exp_ticks 0x106b */
/* @sim_err 8.76 */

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

// Options:   -s 1413321463 -o /tmp/csmith_gen_gb1wkk5b/csmith.c --concise --no-volatiles --no-volatile-pointers --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


struct S0 {
   int16_t  f0;
};

struct S1 {
   uint32_t  f0;
   uint16_t  f1;
   const int32_t  f2;
};

union U2 {
   struct S1  f0;
};

union U3 {
   struct S0  f0;
   struct S1  f1;
   const int8_t  f2;
   uint32_t  f3;
};

union U4 {
   struct S0  f0;
   struct S0  f1;
   uint8_t  f2;
   uint16_t  f3;
};


static int32_t g_9 = 0x8BB4AAD9L;
static struct S1 g_10 = {0xF989B1ABL,7UL,0xE348CC38L};
static uint32_t g_16[1] = {0x0C4365DEL};
static int32_t g_47 = 0xE1665806L;
static int32_t *g_49 = &g_47;
static int32_t **g_48 = &g_49;
static uint64_t g_63 = 7UL;
static uint64_t g_70 = 0x5718A84D2376568CLL;
static uint64_t *g_69[1][5] = {{&g_70,&g_70,&g_70,&g_70,&g_70}};
static uint32_t g_100 = 0xAF453288L;
static int32_t g_105 = (-10L);
static int8_t g_115 = 3L;
static uint64_t g_120 = 0UL;
static struct S0 g_123 = {1L};
static int16_t *g_125[1] = {(void*)0};
static const uint16_t g_188 = 1UL;
static struct S0 g_217 = {0L};
static int16_t g_219 = 0xC672L;
static const union U3 g_231[1] = {{{0xD393L}}};
static union U4 g_289 = {{-1L}};
static int64_t g_291 = 0xDBE4F7C98B740B13LL;
static uint8_t g_312 = 0x61L;
static uint8_t *g_311 = &g_312;
static uint8_t **g_310[4] = {&g_311,&g_311,&g_311,&g_311};
static uint16_t g_335 = 0UL;
static int16_t g_358 = 1L;
static int64_t g_359[3] = {3L,3L,3L};
static uint8_t g_360 = 255UL;
static uint32_t g_365 = 0x26C5A004L;
static uint32_t *g_364 = &g_365;
static uint64_t g_370 = 0xB5888D965F8DA9BFLL;
static uint32_t g_404 = 0UL;
static uint32_t g_420 = 1UL;
static int8_t g_426 = 0x92L;
static uint32_t g_427[2] = {0x59179A11L,0x59179A11L};
static int32_t * const ** const *g_458 = (void*)0;
static uint64_t g_475 = 0x662A3ADF52CC46EDLL;
static union U4 *g_501 = &g_289;
static union U4 g_503 = {{-8L}};
static uint16_t g_513[4][1][6] = {{{0xC511L,65535UL,1UL,1UL,1UL,65535UL}},{{0xC511L,65535UL,1UL,1UL,1UL,65535UL}},{{0xC511L,65535UL,1UL,1UL,1UL,65535UL}},{{0xC511L,65535UL,1UL,1UL,1UL,65535UL}}};
static int32_t g_515 = 1L;
static struct S1 g_581 = {0x9980CB4FL,0x55E8L,0x8609A7D0L};
static struct S1 *g_580 = &g_581;
static int32_t g_605 = 0x1C2187E7L;
static uint64_t **g_608 = &g_69[0][1];
static struct S1 g_646[6] = {{0x195B78B7L,2UL,8L},{0xC9C7FB1CL,8UL,0L},{0xC9C7FB1CL,8UL,0L},{0x195B78B7L,2UL,8L},{0xC9C7FB1CL,8UL,0L},{0UL,65535UL,0x359DC185L}};
static union U2 g_674 = {{0xE6EF279DL,0xE3EDL,1L}};
static uint64_t g_742 = 0UL;
static int32_t *g_754[4] = {&g_47,&g_47,&g_47,&g_47};
static int32_t *g_755[1][3][6] = {{{&g_605,&g_605,&g_605,&g_605,&g_605,&g_605},{&g_605,&g_605,&g_605,&g_605,&g_605,&g_605},{&g_605,&g_605,&g_605,&g_605,&g_605,&g_605}}};
static union U4 * const *g_757 = &g_501;
static union U4 * const **g_756[1][1][4] = {{{&g_757,&g_757,&g_757,&g_757}}};
static const struct S0 *g_776 = &g_231[0].f0;
static const struct S0 **g_775 = &g_776;
static struct S0 *g_778 = (void*)0;
static struct S0 **g_777 = &g_778;
static int32_t ** const *g_801 = &g_48;
static int32_t ** const **g_800 = &g_801;
static int32_t ** const ***g_799 = &g_800;
static union U2 g_809 = {{0x031B8EE7L,0xEEA8L,-5L}};



static union U2  func_1(void);
static struct S0  func_3(uint32_t  p_4, struct S1  p_5, struct S0  p_6, int32_t  p_7, int32_t  p_8);
static struct S0  func_11(uint32_t  p_12);
static const int16_t  func_30(int32_t ** p_31, int32_t ** p_32, int32_t * p_33, int32_t * p_34, int32_t * p_35);
static int32_t ** func_36(union U4  p_37, int32_t * p_38, const uint8_t  p_39, uint32_t  p_40, union U4  p_41);
static int32_t * func_43(int32_t * p_44, int32_t ** p_45);
static struct S0  func_52(uint16_t  p_53, union U4  p_54, uint64_t  p_55);
static int16_t  func_64(uint64_t * p_65, int32_t  p_66, uint64_t * p_67, uint64_t * p_68);




static union U2  func_1(void)
{ 
    uint16_t l_2[3];
    int16_t l_667 = 6L;
    int32_t l_686 = (-10L);
    int32_t l_691 = 3L;
    int32_t l_697 = 0xD2F506E8L;
    uint32_t *l_698 = &g_581.f0;
    struct S0 *l_711 = (void*)0;
    uint64_t l_720 = 18446744073709551613UL;
    int32_t *l_735 = &g_515;
    int32_t l_763 = 0x3AFE27C8L;
    uint64_t ***l_783 = &g_608;
    uint32_t **l_812 = &l_698;
    int i;
    for (i = 0; i < 3; i++)
        l_2[i] = 65533UL;
    return g_809;
}



static struct S0  func_3(uint32_t  p_4, struct S1  p_5, struct S0  p_6, int32_t  p_7, int32_t  p_8)
{ 
    union U4 *l_670 = &g_289;
    for (g_503.f0.f0 = 0; (g_503.f0.f0 >= 26); ++g_503.f0.f0)
    { 
        union U4 **l_671 = (void*)0;
        union U4 **l_672 = &l_670;
        (*l_672) = l_670;
    }
    return p_6;
}



static struct S0  func_11(uint32_t  p_12)
{ 
    int32_t l_14[6];
    int32_t *l_20 = &l_14[5];
    int32_t **l_19 = &l_20;
    int32_t *l_22 = &l_14[4];
    int32_t **l_21 = &l_22;
    struct S0 l_23 = {0xD686L};
    int i;
    for (i = 0; i < 6; i++)
        l_14[i] = (-3L);
    for (p_12 = 0; (p_12 <= 5); p_12 += 1)
    { 
        int32_t *l_15 = &l_14[p_12];
        int i;
        --g_16[0];
    }
    (*l_21) = ((*l_19) = (void*)0);
    return l_23;
}



static const int16_t  func_30(int32_t ** p_31, int32_t ** p_32, int32_t * p_33, int32_t * p_34, int32_t * p_35)
{ 
    uint64_t **l_606[7];
    uint64_t ***l_607[6][5] = {{&l_606[4],&l_606[4],&l_606[3],(void*)0,&l_606[3]},{&l_606[3],&l_606[4],&l_606[4],&l_606[4],&l_606[4]},{&l_606[3],(void*)0,&l_606[0],&l_606[4],&l_606[3]},{(void*)0,&l_606[4],&l_606[0],(void*)0,&l_606[0]},{&l_606[3],&l_606[3],&l_606[4],&l_606[3],(void*)0},{(void*)0,(void*)0,&l_606[3],&l_606[3],&l_606[3]}};
    int32_t l_609[5];
    uint64_t l_627[2];
    uint16_t *l_628 = &g_513[2][0][5];
    int64_t *l_629 = (void*)0;
    int64_t *l_630 = (void*)0;
    int64_t *l_631 = &g_359[1];
    int16_t *l_632 = (void*)0;
    int16_t *l_633 = (void*)0;
    int16_t *l_634[5];
    struct S1 *l_645 = &g_646[4];
    struct S1 *l_647 = &g_581;
    uint32_t l_663[4][3] = {{0x841D4FA8L,0x56BBC040L,0x841D4FA8L},{0x564CDBC5L,0x564CDBC5L,0x564CDBC5L},{0x841D4FA8L,0x56BBC040L,0x841D4FA8L},{0x564CDBC5L,0x564CDBC5L,0x564CDBC5L}};
    int32_t *l_664 = &g_515;
    int i, j;
    for (i = 0; i < 7; i++)
        l_606[i] = &g_69[0][3];
    for (i = 0; i < 5; i++)
        l_609[i] = 0x2EA18019L;
    for (i = 0; i < 2; i++)
        l_627[i] = 18446744073709551606UL;
    for (i = 0; i < 5; i++)
        l_634[i] = &g_503.f0.f0;
    g_608 = l_606[3];
    (*p_35) ^= (l_609[2] , ((**g_48) = ((safe_rshift_func_int16_t_s_u(0xB247L, 8)) >= (safe_mul_func_int16_t_s_s((l_609[3] = (safe_mul_func_int16_t_s_s(((l_609[0] > (safe_rshift_func_uint16_t_u_u(((*g_311) != l_609[2]), ((!(((((*l_631) &= (safe_sub_func_uint64_t_u_u((safe_div_func_uint64_t_u_u((((*l_628) = (((**g_608) &= (safe_rshift_func_int8_t_s_s(((safe_lshift_func_int8_t_s_s(g_581.f0, ((l_609[2] < l_627[1]) ^ 0xF3329839L))) , (-1L)), l_627[1]))) == l_609[0])) != l_609[0]), (-1L))), l_609[4]))) | 0L) > 3L) == 0xAF9ABA57L)) || l_627[0])))) <= g_427[0]), l_609[2]))), (-5L))))));
    for (g_581.f0 = 1; (g_581.f0 <= 4); g_581.f0 += 1)
    { 
        int i;
        return l_609[g_581.f0];
    }
    (*l_664) &= ((((((safe_rshift_func_int16_t_s_s((safe_add_func_int32_t_s_s(((safe_div_func_int64_t_s_s((safe_mod_func_uint8_t_u_u((safe_add_func_uint32_t_u_u(((((l_645 = &g_10) == l_647) | ((safe_sub_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((l_627[1] == (l_609[0] = ((safe_div_func_int8_t_s_s((((**p_31) = (safe_rshift_func_int16_t_s_u((safe_unary_minus_func_uint8_t_u((safe_add_func_int8_t_s_s((l_627[1] >= 0x3A148C63D225F430LL), (safe_add_func_uint8_t_u_u((*g_311), (safe_lshift_func_int16_t_s_u(l_609[2], g_605)))))))), g_188))) >= (*p_33)), g_123.f0)) > l_609[2]))), l_627[1])), l_627[1])) <= l_627[1])) != 0xDC222ED12D54F6AALL), l_627[1])), l_627[1])), l_627[1])) == l_627[1]), l_663[2][2])), l_663[2][2])) <= g_427[0]) && (*g_311)) | g_646[4].f2) || 0x3DL) , 0x722913A2L);
    return (*l_664);
}



static int32_t ** func_36(union U4  p_37, int32_t * p_38, const uint8_t  p_39, uint32_t  p_40, union U4  p_41)
{ 
    struct S1 *l_578 = &g_10;
    struct S1 **l_579[5] = {&l_578,&l_578,&l_578,&l_578,&l_578};
    uint8_t l_582 = 0xEDL;
    int32_t l_587 = 0x5486DC3EL;
    int32_t l_589 = 0xA6604F40L;
    int32_t l_598 = 0x13CD3E32L;
    int32_t l_599 = 0x295ED873L;
    uint16_t l_600 = 65532UL;
    int32_t **l_603 = &g_49;
    int i;
    g_580 = l_578;
    l_582--;
    for (g_426 = 10; (g_426 <= 10); g_426 = safe_add_func_uint16_t_u_u(g_426, 2))
    { 
        int32_t *l_588 = &g_515;
        int32_t *l_590 = &l_589;
        int32_t *l_591 = &g_515;
        int32_t l_592[5][4][5] = {{{0xBEDCA049L,4L,0xB7406864L,0x64BC9DD5L,4L},{0xF58E4F5FL,0xB7406864L,0xB7406864L,0xF58E4F5FL,0x64BC9DD5L},{0x3C203349L,0xF58E4F5FL,0x63DDA693L,4L,4L},{0xBEDCA049L,0xF58E4F5FL,0xBEDCA049L,0x64BC9DD5L,0xF58E4F5FL}},{{4L,0xB7406864L,0x64BC9DD5L,4L,0x64BC9DD5L},{4L,4L,0x63DDA693L,0xF58E4F5FL,0x3C203349L},{0xBEDCA049L,0x3C203349L,0x64BC9DD5L,0x64BC9DD5L,0x3C203349L},{0x3C203349L,0xB7406864L,0xBEDCA049L,0x3C203349L,0x64BC9DD5L}},{{0xF58E4F5FL,0x3C203349L,0x63DDA693L,0x3C203349L,0xF58E4F5FL},{0xBEDCA049L,4L,0xB7406864L,0x64BC9DD5L,4L},{0xF58E4F5FL,0xB7406864L,0xB7406864L,0xF58E4F5FL,0x64BC9DD5L},{0x3C203349L,0xF58E4F5FL,0x63DDA693L,4L,4L}},{{0xBEDCA049L,0xF58E4F5FL,0xBEDCA049L,0x64BC9DD5L,0xF58E4F5FL},{4L,0xB7406864L,0x64BC9DD5L,4L,0x64BC9DD5L},{4L,4L,0x63DDA693L,0xF58E4F5FL,0x3C203349L},{0xBEDCA049L,0x3C203349L,0x64BC9DD5L,0x64BC9DD5L,0x3C203349L}},{{0x3C203349L,0xB7406864L,0xBEDCA049L,0x3C203349L,0x64BC9DD5L},{0xF58E4F5FL,0x3C203349L,0x63DDA693L,0x3C203349L,0xF58E4F5FL},{0xBEDCA049L,4L,0xB7406864L,0x64BC9DD5L,4L},{0xF58E4F5FL,0xB7406864L,0xB7406864L,0xF58E4F5FL,0x64BC9DD5L}}};
        int32_t *l_593 = &g_47;
        int32_t *l_594 = &l_592[2][0][3];
        int32_t *l_595 = &g_47;
        int32_t *l_596 = (void*)0;
        int32_t *l_597[7][5] = {{&g_105,&g_515,&l_592[3][1][0],&l_589,&l_589},{&g_47,(void*)0,&g_47,(void*)0,&g_515},{&g_105,&l_589,&g_515,(void*)0,&g_47},{&g_515,&l_592[3][1][0],&l_592[3][1][0],&l_592[3][1][0],&l_592[4][1][4]},{&l_592[4][1][4],&l_592[3][3][1],&g_105,&l_589,&l_592[4][1][4]},{&g_105,&l_592[3][3][1],&l_589,(void*)0,&g_105},{&g_515,&l_592[4][1][4],&l_592[4][1][4],&g_515,(void*)0}};
        int i, j, k;
        for (g_503.f0.f0 = 0; (g_503.f0.f0 >= 0); g_503.f0.f0 -= 1)
        { 
            int i;
            (*g_49) = g_427[(g_503.f0.f0 + 1)];
            return &g_49;
        }
        if ((*g_49))
            break;
        l_600--;
    }
    return l_603;
}



static int32_t * func_43(int32_t * p_44, int32_t ** p_45)
{ 
    uint8_t l_58 = 254UL;
    int32_t *l_61 = (void*)0;
    uint64_t *l_62 = &g_63;
    uint64_t *l_71 = &g_70;
    int32_t l_502 = (-1L);
    int32_t *l_514 = &g_515;
    int32_t ***l_527 = (void*)0;
    int32_t ****l_526 = &l_527;
    int32_t *****l_525 = &l_526;
    int32_t *l_542 = &g_515;
    int32_t *l_543 = &l_502;
    int32_t *l_544 = &l_502;
    int32_t *l_545 = &g_105;
    int32_t *l_546 = (void*)0;
    int32_t *l_547 = &g_515;
    int32_t *l_548 = &g_515;
    int32_t *l_549 = &g_105;
    int32_t *l_550 = &l_502;
    int32_t *l_551 = (void*)0;
    int32_t *l_552 = &l_502;
    int32_t *l_553 = &g_47;
    int32_t *l_554 = &g_515;
    int32_t *l_555 = &g_515;
    int32_t l_556 = (-7L);
    int32_t *l_557 = (void*)0;
    int32_t *l_558 = &l_502;
    int32_t *l_559 = &g_105;
    int32_t *l_560 = (void*)0;
    int32_t *l_561 = &g_47;
    int32_t *l_562 = &g_47;
    int32_t *l_563 = (void*)0;
    int32_t *l_564 = &l_502;
    int32_t *l_565 = &g_47;
    int32_t *l_566 = (void*)0;
    int32_t *l_567 = (void*)0;
    int32_t *l_568 = &g_47;
    int32_t *l_569 = &g_105;
    int32_t *l_570 = &l_502;
    int32_t *l_571 = &g_105;
    int32_t *l_572 = &g_515;
    int32_t *l_573 = &l_502;
    int32_t *l_574[7];
    uint32_t l_575 = 4294967290UL;
    int i;
    for (i = 0; i < 7; i++)
        l_574[i] = (void*)0;
    (*l_514) |= (((safe_mod_func_int32_t_s_s((func_52(((safe_sub_func_int64_t_s_s(l_58, (l_58 || (safe_add_func_uint64_t_u_u(((*l_62) = (l_61 == (*p_45))), ((func_64(l_62, g_10.f0, g_69[0][3], l_71) | g_426) >= l_502)))))) != l_58), g_503, l_58) , (*p_44)), l_58)) & g_513[0][0][4]) >= g_475);
    for (g_420 = 0; (g_420 <= 59); g_420 = safe_add_func_uint8_t_u_u(g_420, 9))
    { 
        int32_t l_528 = 1L;
        int64_t *l_531 = &g_359[1];
        uint32_t l_532 = 4294967287UL;
        struct S1 *l_536 = (void*)0;
        struct S1 **l_535[3][2] = {{&l_536,&l_536},{&l_536,&l_536},{&l_536,&l_536}};
        const struct S1 *l_538 = &g_10;
        const struct S1 **l_537 = &l_538;
        const struct S1 ***l_539 = (void*)0;
        const struct S1 ***l_540 = &l_537;
        int32_t l_541 = 0x07A89EC7L;
        int i, j;
        (*l_514) |= (+((((**g_48) != ((safe_lshift_func_int16_t_s_u(((((safe_mul_func_int16_t_s_s((0xCA6E10ED28E3C407LL && (safe_mod_func_int32_t_s_s(((((((&g_458 != (g_10 , l_525)) , ((*g_311) = l_528)) ^ (safe_lshift_func_int16_t_s_s((((*l_531) = ((0L | l_528) , 0xA565E3BB80DC45C5LL)) & l_528), 8))) ^ 0x2DFEADECD473E2EBLL) <= 0x2C94C3D77D111FC7LL) && l_528), (-1L)))), 0UL)) ^ l_528) > 0x043B0A0F1E17E1DDLL) & g_365), 3)) || l_528)) | l_532) | 0x6A6213D03F306B28LL));
        if ((**p_45))
            continue;
        (*l_514) |= (l_541 &= (safe_sub_func_int32_t_s_s((l_535[1][0] == ((*l_540) = l_537)), ((*p_44) != 1UL))));
    }
    --l_575;
    return (*g_48);
}



static struct S0  func_52(uint16_t  p_53, union U4  p_54, uint64_t  p_55)
{ 
    struct S1 *l_505 = &g_10;
    struct S1 **l_504 = &l_505;
    struct S1 **l_506 = (void*)0;
    struct S1 *l_508 = &g_10;
    struct S1 **l_507 = &l_508;
    int32_t * const ** const **l_509 = &g_458;
    struct S0 l_512 = {0xE309L};
    (*l_507) = ((*l_504) = (void*)0);
    (*l_509) = g_458;
    for (p_54.f1.f0 = 0; (p_54.f1.f0 > 21); p_54.f1.f0 = safe_add_func_uint64_t_u_u(p_54.f1.f0, 5))
    { 
        return p_54.f0;
    }
    return l_512;
}



static int16_t  func_64(uint64_t * p_65, int32_t  p_66, uint64_t * p_67, uint64_t * p_68)
{ 
    uint16_t l_97[3];
    int32_t l_109 = 0x34D5E33AL;
    int32_t l_117 = 0x969AAE9AL;
    int16_t l_146 = 0xE463L;
    struct S0 l_150 = {0xB6C3L};
    int16_t l_151[7][2][5] = {{{0xEAD1L,(-4L),(-3L),(-4L),0xEAD1L},{(-1L),0x304EL,(-1L),0x304EL,(-1L)}},{{0xEAD1L,(-4L),(-3L),(-4L),0xEAD1L},{(-1L),0x304EL,(-1L),0x304EL,(-1L)}},{{0xEAD1L,(-4L),(-3L),(-4L),0xEAD1L},{(-1L),0x304EL,(-1L),0x304EL,(-1L)}},{{0xEAD1L,(-4L),(-3L),(-4L),0xEAD1L},{(-1L),0x304EL,(-1L),0x304EL,(-1L)}},{{0xEAD1L,(-4L),(-3L),(-4L),0xEAD1L},{(-1L),0x304EL,(-1L),0x304EL,(-1L)}},{{0xEAD1L,(-4L),(-3L),(-4L),0xEAD1L},{(-1L),0x304EL,(-1L),0x304EL,(-1L)}},{{0xEAD1L,(-4L),(-3L),(-4L),0xEAD1L},{(-1L),0x304EL,(-1L),0x304EL,(-1L)}}};
    uint32_t *l_160 = &g_100;
    int32_t l_173 = 9L;
    int16_t l_317[4][1] = {{0x15BCL},{0xE038L},{0x15BCL},{0xE038L}};
    int32_t *l_374 = (void*)0;
    int32_t **l_373 = &l_374;
    uint16_t *l_381[7] = {&g_335,&g_335,&g_335,&g_335,&g_335,&g_335,&g_335};
    uint8_t *l_414 = &g_360;
    union U4 l_417 = {{1L}};
    union U4 *l_499 = &g_289;
    union U4 **l_500[3];
    int i, j, k;
    for (i = 0; i < 3; i++)
        l_97[i] = 0UL;
    for (i = 0; i < 3; i++)
        l_500[i] = (void*)0;
    for (g_70 = (-4); (g_70 < 20); ++g_70)
    { 
        struct S0 l_74 = {0x91CFL};
        struct S1 l_77[1][7][5] = {{{{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L}},{{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L}},{{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L}},{{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L}},{{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L}},{{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L}},{{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L},{0xF47DFB07L,4UL,0x9CCD29D3L}}}};
        int32_t l_141 = 0xF80AFD42L;
        int16_t *l_148 = &l_146;
        uint32_t *l_179 = &g_100;
        const uint16_t *l_187[2][5];
        int32_t l_191[5][7] = {{0L,(-8L),(-8L),0L,(-8L),(-8L),0L},{(-8L),0L,(-8L),(-8L),0L,(-8L),(-8L)},{0L,0L,0x8BD48E63L,0L,0L,0x8BD48E63L,0L},{0L,(-8L),(-8L),0L,(-8L),(-8L),0L},{(-8L),0L,(-8L),(-8L),0L,(-8L),(-8L)}};
        int16_t l_265 = (-1L);
        union U4 l_277 = {{7L}};
        int i, j, k;
        for (i = 0; i < 2; i++)
        {
            for (j = 0; j < 5; j++)
                l_187[i][j] = &g_188;
        }
        for (g_47 = 0; (g_47 >= 0); g_47 -= 1)
        { 
            uint32_t *l_98 = (void*)0;
            uint32_t *l_99[1][3];
            int32_t l_101 = (-4L);
            int16_t *l_102 = &l_74.f0;
            int32_t l_103 = 0L;
            int32_t *l_104 = &l_103;
            int32_t *l_106 = &l_103;
            int32_t *l_107 = &l_103;
            int32_t *l_108 = (void*)0;
            int32_t *l_110 = &l_101;
            int32_t *l_111 = (void*)0;
            int32_t *l_112 = &l_103;
            int32_t *l_113 = &l_103;
            int32_t *l_114 = &l_109;
            int32_t *l_116 = &l_103;
            int32_t *l_118 = &l_117;
            int32_t *l_119[1][4];
            struct S0 *l_124 = &g_123;
            int32_t l_149 = (-7L);
            uint8_t l_153[7][3] = {{0x18L,0x18L,0x18L},{1UL,0x05L,1UL},{0x18L,0x18L,0x18L},{1UL,0x05L,1UL},{0x18L,0x18L,0x18L},{1UL,0x05L,1UL},{0x18L,0x18L,0x18L}};
            int i, j;
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 3; j++)
                    l_99[i][j] = &g_100;
            }
            for (i = 0; i < 1; i++)
            {
                for (j = 0; j < 4; j++)
                    l_119[i][j] = &l_117;
            }
            (*l_104) = (((l_74 , ((safe_lshift_func_uint16_t_u_s((l_77[0][2][1] , (0x17L || (+(((*l_102) &= (safe_add_func_uint64_t_u_u(((safe_mul_func_uint8_t_u_u((safe_add_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((l_101 = (safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((safe_mul_func_uint16_t_u_u((g_10.f0 != (safe_mul_func_uint8_t_u_u(0x1BL, (safe_sub_func_uint64_t_u_u(1UL, 18446744073709551612UL))))), 4L)), 7)), l_97[0]))), g_10.f0)), 0x9D4CL)), p_66)) ^ (-1L)), 0xE6E92ECD44262C44LL))) >= 0x0CD7L)))), l_103)) <= 0x0C605F77832D1299LL)) , (*p_68)) || g_70);
            --g_120;
            (*l_124) = g_123;
            (*l_110) &= (*g_49);
            if (((*l_118) |= p_66))
            { 
                int16_t l_147 = 0x8976L;
                if (((g_125[0] == (((safe_sub_func_int32_t_s_s((safe_rshift_func_uint8_t_u_u((safe_mul_func_int16_t_s_s(((safe_mod_func_uint32_t_u_u(p_66, ((*l_116) = (((~(safe_mul_func_int8_t_s_s(((safe_sub_func_uint32_t_u_u((g_100 &= p_66), l_77[0][2][1].f0)) <= ((l_141 &= ((safe_rshift_func_uint8_t_u_s(g_10.f0, 5)) , 0xB4528E6AL)) != (safe_lshift_func_uint16_t_u_s((safe_lshift_func_int16_t_s_u((-10L), l_146)), l_147)))), g_47))) && (*p_67)) || (*p_68))))) | l_74.f0), p_66)), 4)), p_66)) && 0xE7BBL) , l_148)) ^ l_149))
                { 
                    int32_t **l_152 = &l_104;
                    (*l_124) = l_150;
                    if (l_151[3][1][2])
                        continue;
                    if (p_66)
                        continue;
                    (*l_152) = &l_141;
                }
                else
                { 
                    (*l_118) ^= p_66;
                    return l_77[0][2][1].f1;
                }
                l_153[1][0]--;
            }
            else
            { 
                uint8_t l_170 = 0UL;
                int32_t l_172 = 0xABA0674BL;
                uint16_t * const l_189 = &l_97[2];
                for (l_141 = 0; (l_141 >= 0); l_141 -= 1)
                { 
                    int32_t ***l_157 = &g_48;
                    int32_t ****l_156 = &l_157;
                    uint16_t *l_171 = &l_77[0][2][1].f1;
                    const int16_t l_190 = 0x7797L;
                    (*l_156) = (void*)0;
                    if ((*g_49))
                        continue;
                    (*l_116) &= ((safe_add_func_int16_t_s_s((l_160 == (void*)0), ((safe_div_func_uint8_t_u_u((safe_add_func_uint16_t_u_u(g_9, ((*l_102) = (+(l_117 |= ((*l_171) = ((safe_mul_func_uint16_t_u_u(((safe_mod_func_int8_t_s_s(1L, (g_123 , (l_170 = g_100)))) >= (((g_10 , p_66) ^ p_66) != g_100)), 0x2147L)) == g_70))))))), l_172)) != g_100))) > 247UL);
                    (*l_114) = l_173;
                    l_191[0][2] &= (((((*l_118) = (+((void*)0 != &g_48))) && (safe_lshift_func_int8_t_s_u((safe_sub_func_uint32_t_u_u((&g_100 == l_179), (safe_div_func_int64_t_s_s((safe_div_func_int16_t_s_s(((0x0D964AFFB0DC2787LL < ((+(safe_mod_func_uint16_t_u_u(((((((l_187[0][4] = l_148) != (g_115 , l_189)) , l_189) != l_171) ^ (-9L)) < 0x1EA0A7BF82209615LL), l_170))) != (-1L))) > p_66), l_141)), (*p_68))))), 6))) > l_190) && 0x9807BFFB9DE4BE9BLL);
                }
                for (g_105 = 1; (g_105 >= 0); g_105 -= 1)
                { 
                    int i;
                    return l_97[(g_105 + 1)];
                }
            }
        }
        for (g_123.f0 = (-3); (g_123.f0 >= 21); g_123.f0 = safe_add_func_int16_t_s_s(g_123.f0, 7))
        { 
            int32_t *l_196[4][1][3];
            int i, j, k;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 3; k++)
                        l_196[i][j][k] = (void*)0;
                }
            }
            l_191[3][1] |= ((0xDCL < (safe_div_func_int32_t_s_s(0xFF6E85A4L, l_74.f0))) > g_47);
            for (g_100 = 16; (g_100 <= 2); g_100--)
            { 
                struct S0 *l_200 = &g_123;
                struct S0 **l_199 = &l_200;
                g_105 |= (*g_49);
                (*l_199) = &g_123;
            }
        }
        for (g_123.f0 = 0; (g_123.f0 != (-26)); --g_123.f0)
        { 
            struct S0 *l_214[6] = {(void*)0,(void*)0,&g_123,(void*)0,(void*)0,&g_123};
            struct S0 **l_213 = &l_214[0];
            struct S0 l_221 = {-1L};
            int32_t * const *l_255[6][4] = {{&g_49,(void*)0,&g_49,(void*)0},{(void*)0,&g_49,(void*)0,(void*)0},{(void*)0,(void*)0,&g_49,&g_49},{&g_49,&g_49,&g_49,&g_49},{&g_49,&g_49,&g_49,&g_49},{(void*)0,&g_49,(void*)0,&g_49}};
            int32_t * const **l_254 = &l_255[2][3];
            int32_t * const ***l_253 = &l_254;
            int32_t ****l_257 = (void*)0;
            int i, j;
            for (g_115 = 0; (g_115 < (-22)); g_115 = safe_sub_func_uint16_t_u_u(g_115, 7))
            { 
                (**g_48) = (p_66 == ((!(safe_add_func_uint8_t_u_u((safe_mul_func_int8_t_s_s(p_66, (((*p_68) | (safe_sub_func_uint16_t_u_u((safe_unary_minus_func_uint32_t_u(((void*)0 != l_213))), g_10.f1))) & (p_66 == 0x0A685D56L)))), 0xFFL))) == l_150.f0));
            }
            for (l_117 = 7; (l_117 == (-30)); --l_117)
            { 
                const struct S0 l_220[1][5] = {{{0L},{0L},{0L},{0L},{0L}}};
                int32_t *l_222 = &l_191[0][2];
                int i, j;
                for (l_109 = 0; (l_109 >= 0); l_109 -= 1)
                { 
                    g_217 = g_123;
                    (**g_48) = (+((g_219 ^= ((*l_179) = l_97[1])) , 0UL));
                    l_221 = l_220[0][0];
                    return l_220[0][0].f0;
                }
                (*l_222) |= ((**g_48) = 0xE36F5604L);
                for (l_221.f0 = (-6); (l_221.f0 < (-15)); l_221.f0 = safe_sub_func_uint16_t_u_u(l_221.f0, 9))
                { 
                    int32_t *l_225[3][2][4] = {{{(void*)0,&l_173,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0}},{{&g_47,(void*)0,&l_117,(void*)0},{(void*)0,&l_173,&l_117,&l_117}},{{&g_47,&g_47,(void*)0,&l_117},{(void*)0,&l_173,(void*)0,(void*)0}}};
                    int32_t **l_226 = &l_222;
                    uint32_t *l_234[5][6][5] = {{{&g_10.f0,&l_77[0][2][1].f0,&g_10.f0,&g_10.f0,&l_77[0][2][1].f0},{&l_77[0][2][1].f0,(void*)0,&g_10.f0,&g_10.f0,&g_10.f0},{&g_10.f0,&g_10.f0,&l_77[0][2][1].f0,&g_10.f0,&g_10.f0},{&l_77[0][2][1].f0,&l_77[0][2][1].f0,&l_77[0][2][1].f0,&g_10.f0,(void*)0},{(void*)0,&l_77[0][2][1].f0,(void*)0,(void*)0,&g_10.f0},{&g_10.f0,&l_77[0][2][1].f0,&l_77[0][2][1].f0,&l_77[0][2][1].f0,(void*)0}},{{&g_10.f0,(void*)0,&l_77[0][2][1].f0,&g_10.f0,&g_10.f0},{(void*)0,&l_77[0][2][1].f0,&g_10.f0,&g_10.f0,&g_10.f0},{(void*)0,(void*)0,&g_10.f0,&l_77[0][2][1].f0,&l_77[0][2][1].f0},{&g_10.f0,&l_77[0][2][1].f0,&l_77[0][2][1].f0,&g_10.f0,&l_77[0][2][1].f0},{&g_10.f0,(void*)0,&l_77[0][2][1].f0,&l_77[0][2][1].f0,&g_10.f0},{(void*)0,&l_77[0][2][1].f0,&l_77[0][2][1].f0,&l_77[0][2][1].f0,&l_77[0][2][1].f0}},{{&l_77[0][2][1].f0,(void*)0,&l_77[0][2][1].f0,&g_10.f0,&g_10.f0},{&g_10.f0,&l_77[0][2][1].f0,&l_77[0][2][1].f0,&g_10.f0,&g_10.f0},{&l_77[0][2][1].f0,(void*)0,&l_77[0][2][1].f0,(void*)0,&l_77[0][2][1].f0},{&g_10.f0,&l_77[0][2][1].f0,&l_77[0][2][1].f0,&g_10.f0,(void*)0},{&l_77[0][2][1].f0,&l_77[0][2][1].f0,&l_77[0][2][1].f0,(void*)0,&g_10.f0},{&g_10.f0,&l_77[0][2][1].f0,&g_10.f0,&g_10.f0,&g_10.f0}},{{&g_10.f0,&g_10.f0,&g_10.f0,&g_10.f0,&g_10.f0},{&l_77[0][2][1].f0,(void*)0,&l_77[0][2][1].f0,&l_77[0][2][1].f0,&g_10.f0},{&l_77[0][2][1].f0,&l_77[0][2][1].f0,&l_77[0][2][1].f0,&l_77[0][2][1].f0,(void*)0},{&l_77[0][2][1].f0,&g_10.f0,(void*)0,&g_10.f0,&l_77[0][2][1].f0},{&l_77[0][2][1].f0,&l_77[0][2][1].f0,&l_77[0][2][1].f0,&l_77[0][2][1].f0,&g_10.f0},{&l_77[0][2][1].f0,&g_10.f0,&l_77[0][2][1].f0,&g_10.f0,&g_10.f0}},{{&g_10.f0,&g_10.f0,&g_10.f0,&g_10.f0,&l_77[0][2][1].f0},{&g_10.f0,(void*)0,(void*)0,&g_10.f0,&g_10.f0},{&g_10.f0,&l_77[0][2][1].f0,&g_10.f0,(void*)0,&g_10.f0},{&l_77[0][2][1].f0,&g_10.f0,(void*)0,&g_10.f0,&g_10.f0},{&g_10.f0,&l_77[0][2][1].f0,&l_77[0][2][1].f0,&l_77[0][2][1].f0,&g_10.f0},{&l_77[0][2][1].f0,&l_77[0][2][1].f0,&l_77[0][2][1].f0,&l_77[0][2][1].f0,&l_77[0][2][1].f0}}};
                    int i, j, k;
                    g_217 = l_74;
                    (*l_226) = l_225[1][1][3];
                    l_74 = l_220[0][0];
                    (*g_49) = (((l_173 = ((0x69A33AE1349419ECLL > ((((safe_lshift_func_int8_t_s_s(((safe_lshift_func_uint8_t_u_u(249UL, 6)) >= 0x6F2BL), ((g_231[0] , l_221.f0) ^ ((safe_mul_func_int8_t_s_s((g_115 && 0L), 0x89L)) != l_221.f0)))) , p_66) | 0xC5L) | 65535UL)) , g_115)) , l_221.f0) || 0UL);
                    return p_66;
                }
            }
            for (l_173 = 16; (l_173 <= (-29)); --l_173)
            { 
                int32_t * const ****l_256 = &l_253;
                uint32_t l_263[2][7] = {{0xC03C0FEAL,0xC03C0FEAL,0xC03C0FEAL,0xC03C0FEAL,0xC03C0FEAL,0xC03C0FEAL,0xC03C0FEAL},{0x51678A96L,0xADA25E56L,0x51678A96L,0xADA25E56L,0x51678A96L,0xADA25E56L,0x51678A96L}};
                int8_t *l_264 = &g_115;
                int i, j;
                l_117 ^= 7L;
                for (g_219 = 0; (g_219 >= (-20)); g_219 = safe_sub_func_uint16_t_u_u(g_219, 4))
                { 
                    return p_66;
                }
                l_265 = ((safe_lshift_func_int8_t_s_u(((*l_264) ^= (safe_sub_func_uint8_t_u_u((safe_mul_func_uint8_t_u_u((p_66 && g_10.f2), ((safe_lshift_func_int16_t_s_u((safe_mul_func_uint16_t_u_u((safe_sub_func_uint32_t_u_u((safe_div_func_uint32_t_u_u((((((*l_256) = l_253) == l_257) && p_66) , ((~(((safe_sub_func_uint64_t_u_u(((safe_div_func_uint16_t_u_u(((void*)0 == (**l_256)), p_66)) , l_263[1][4]), 4UL)) == l_151[3][1][2]) >= 1UL)) , p_66)), g_217.f0)), (**g_48))), l_77[0][2][1].f0)), p_66)) | (**g_48)))), 0x69L))), p_66)) != p_66);
            }
            if (p_66)
                break;
        }
        for (p_66 = 0; (p_66 != 18); p_66 = safe_add_func_int8_t_s_s(p_66, 1))
        { 
            uint16_t l_278 = 0x7A85L;
            int16_t *l_279 = &g_217.f0;
            union U2 l_290 = {{18446744073709551608UL,65535UL,0x9EB29D52L}};
            int32_t l_344 = 3L;
            uint32_t *l_363 = &g_10.f0;
            struct S0 l_369[4][3][2] = {{{{0x4D26L},{0L}},{{0x4D26L},{0x4D26L}},{{0L},{0x4D26L}}},{{{0x4D26L},{0L}},{{0x4D26L},{0x4D26L}},{{0L},{0x4D26L}}},{{{0x4D26L},{0L}},{{0x4D26L},{0x4D26L}},{{0L},{0x4D26L}}},{{{0x4D26L},{0L}},{{0x4D26L},{0x4D26L}},{{0L},{0x4D26L}}}};
            int i, j, k;
            (*g_49) = ((*p_68) ^ ((safe_sub_func_int16_t_s_s(1L, ((*l_148) = (safe_mod_func_int16_t_s_s((l_77[0][5][3] , 0L), 0xBAB6L))))) >= (safe_mod_func_uint8_t_u_u((safe_div_func_int16_t_s_s(((*l_279) ^= ((+(((l_277 , l_278) > l_278) & l_278)) || g_70)), g_70)), l_141))));
            for (l_173 = 14; (l_173 == (-10)); --l_173)
            { 
                return p_66;
            }
            for (l_277.f2 = 0; (l_277.f2 <= 2); l_277.f2 += 1)
            { 
                int32_t *l_282 = &l_141;
                int32_t l_309 = 1L;
                l_282 = l_282;
                (**g_48) = (safe_mod_func_uint32_t_u_u(g_123.f0, (safe_add_func_uint64_t_u_u(((((p_66 ^ 18446744073709551611UL) ^ (0x2FL < ((safe_add_func_int16_t_s_s((((g_289 , &g_49) == (l_290 , (void*)0)) > (-1L)), 0x19E5L)) , g_123.f0))) <= g_10.f1) && g_291), 0UL))));
                for (g_47 = 0; (g_47 >= 0); g_47 -= 1)
                { 
                    int16_t l_307[3][3] = {{0L,0L,0L},{1L,1L,1L},{0L,0L,0L}};
                    uint8_t *l_308 = &g_289.f2;
                    int i, j;
                    l_309 = ((safe_lshift_func_int16_t_s_s(0xA783L, ((safe_rshift_func_int16_t_s_s((safe_mod_func_int16_t_s_s((safe_rshift_func_uint16_t_u_s(p_66, (p_66 && (safe_mod_func_int8_t_s_s(((safe_sub_func_int8_t_s_s(l_74.f0, g_100)) != (((((*l_282) = (-10L)) , ((*l_308) = (((safe_mul_func_int8_t_s_s((safe_unary_minus_func_uint8_t_u(((p_66 | l_307[0][2]) , 255UL))), l_290.f0.f1)) >= (**g_48)) <= g_231[0].f0.f0))) && 0x47L) <= l_309)), p_66))))), p_66)), 5)) ^ 2L))) | g_115);
                    (*l_282) &= (-2L);
                    return p_66;
                }
            }
            for (g_47 = 1; (g_47 >= 0); g_47 -= 1)
            { 
                const uint16_t *l_316 = (void*)0;
                int32_t l_333 = 0x97FDA55CL;
                int32_t l_334 = 0x09D9FA94L;
                int i, j, k;
                for (l_277.f0.f0 = 0; (l_277.f0.f0 >= 0); l_277.f0.f0 -= 1)
                { 
                    int32_t l_313 = 0x1872889EL;
                    uint16_t *l_315[2][6] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
                    int32_t *l_345 = &l_109;
                    int32_t *l_346[3][1];
                    int32_t **l_347 = &l_346[1][0];
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                    {
                        for (j = 0; j < 1; j++)
                            l_346[i][j] = &l_334;
                    }
                    g_310[1] = g_310[1];
                    if (l_313)
                        break;
                    l_317[2][0] ^= (((!l_313) , l_315[1][5]) != l_316);
                    l_191[4][0] = (safe_mul_func_int16_t_s_s(9L, (safe_rshift_func_int8_t_s_u((safe_rshift_func_uint16_t_u_s(((((*l_345) &= (!(l_344 |= ((0x81AEL <= l_313) <= ((safe_rshift_func_uint8_t_u_u((safe_mod_func_int64_t_s_s((safe_mul_func_int16_t_s_s((l_277 , ((*l_279) = (safe_mul_func_uint16_t_u_u((--g_335), 0x3076L)))), (safe_rshift_func_uint8_t_u_s(((safe_mul_func_uint16_t_u_u(l_313, (l_173 = (l_141 = (safe_mod_func_int32_t_s_s(l_74.f0, p_66)))))) == p_66), 2)))), (*p_67))), 6)) <= 0xA1BEA94EL))))) | l_334) >= 1L), l_334)), (*g_311)))));
                    (*l_347) = (void*)0;
                }
                l_333 = (2UL < ((safe_mul_func_int16_t_s_s(((*l_279) = (((l_151[(g_47 + 2)][g_47][(g_47 + 1)] >= p_66) | 0UL) , ((p_66 != (-5L)) & (safe_add_func_uint32_t_u_u(((safe_lshift_func_int16_t_s_s((l_151[(g_47 + 3)][g_47][(g_47 + 1)] = (((safe_mod_func_uint32_t_u_u(((*l_179) &= (0xDDBBE7BDL >= p_66)), l_277.f2)) ^ g_10.f2) || l_146)), 9)) , l_97[2]), g_10.f1))))), l_290.f0.f2)) == g_120));
                for (g_217.f0 = 0; (g_217.f0 <= 0); g_217.f0 += 1)
                { 
                    int32_t *l_356 = (void*)0;
                    int32_t *l_357[6];
                    struct S0 l_366 = {-4L};
                    struct S0 *l_367 = (void*)0;
                    struct S0 *l_368[7][6][6] = {{{&l_150,&l_150,&g_217,&l_366,(void*)0,(void*)0},{&l_366,(void*)0,&g_289.f0,&g_217,&l_74,&g_123},{&g_289.f0,&g_123,&g_123,&l_74,&g_217,(void*)0},{&l_366,&g_123,&g_217,&g_289.f0,(void*)0,&g_289.f0},{&g_217,&g_123,&l_150,&l_366,&l_366,&g_123},{&l_150,&g_123,&l_366,&g_289.f0,&g_217,&l_150}},{{&g_123,&l_150,&l_150,&l_366,&g_123,(void*)0},{&g_123,&l_366,&g_217,&l_74,&g_123,&l_366},{&l_366,&l_366,&l_150,&g_217,&g_289.f0,&l_74},{(void*)0,(void*)0,&l_74,&l_74,&l_74,&l_74},{&g_289.f0,&l_150,&g_289.f0,&g_123,&g_123,&l_366},{&l_150,(void*)0,&l_74,(void*)0,&l_74,&g_289.f0}},{{&l_366,&l_74,&l_366,(void*)0,&l_74,&g_123},{&l_150,(void*)0,&g_289.f0,&g_123,&l_74,&g_217},{&g_289.f0,&g_123,(void*)0,&l_74,&g_217,&l_150},{(void*)0,&l_366,&l_366,&g_217,&g_289.f0,(void*)0},{&l_366,(void*)0,&g_289.f0,&l_74,(void*)0,&g_123},{&g_123,&l_366,&l_74,&l_366,&l_366,&l_74}},{{&l_366,&g_217,&g_289.f0,&l_74,&l_366,&g_217},{(void*)0,&l_74,&l_150,&l_74,&l_150,&g_217},{&g_289.f0,&g_289.f1,(void*)0,&l_366,&l_150,&l_366},{&g_217,&g_289.f0,&g_289.f0,&l_150,&l_150,&g_217},{&g_217,(void*)0,(void*)0,&l_150,&l_366,&g_289.f0},{&g_123,&g_123,(void*)0,&l_366,&g_123,(void*)0}},{{&l_150,&l_366,&g_123,(void*)0,&g_123,&l_150},{&g_123,(void*)0,(void*)0,&g_123,&l_366,&l_366},{&g_217,(void*)0,(void*)0,&g_217,&l_150,&l_366},{&g_123,&l_74,&g_123,&g_217,(void*)0,&g_217},{&g_123,&l_366,&g_123,&g_289.f0,(void*)0,&l_74},{(void*)0,&l_74,&g_123,&l_74,&l_150,&g_123}},{{&l_366,(void*)0,&l_74,&l_150,&l_366,(void*)0},{&l_74,(void*)0,&g_217,(void*)0,&g_123,&l_74},{&l_74,&l_366,&g_217,&g_217,&g_123,&l_74},{&l_150,&g_123,&l_366,&l_366,&l_366,&l_150},{&l_150,(void*)0,&l_74,&g_217,&l_150,&g_289.f0},{&g_217,&g_289.f0,&l_74,&l_150,&l_150,(void*)0}},{{&l_74,&g_289.f1,&l_150,&l_366,&l_150,(void*)0},{&g_123,&l_74,&g_123,&g_289.f0,&l_366,&g_289.f1},{&g_289.f0,&g_217,&g_217,&g_289.f0,&g_123,&l_74},{(void*)0,(void*)0,&l_150,&l_74,&l_366,&l_150},{&g_289.f1,&g_289.f0,&l_74,(void*)0,&l_74,(void*)0},{(void*)0,&l_366,&l_366,&g_217,&l_150,&l_150}}};
                    int i, j, k;
                    for (i = 0; i < 6; i++)
                        l_357[i] = (void*)0;
                    ++g_360;
                    g_105 = (((g_49 != (g_364 = l_363)) , p_66) & l_117);
                    l_369[0][1][0] = l_366;
                    l_109 |= p_66;
                    g_370--;
                }
            }
        }
    }
    (*l_373) = &l_109;
    for (g_289.f0.f0 = 0; (g_289.f0.f0 == 22); g_289.f0.f0 = safe_add_func_uint64_t_u_u(g_289.f0.f0, 6))
    { 
        uint16_t *l_380 = (void*)0;
        uint16_t **l_379[1][6][6] = {{{(void*)0,&l_380,&l_380,(void*)0,&l_380,&l_380},{&l_380,&l_380,&l_380,&l_380,&l_380,&l_380},{&l_380,&l_380,&l_380,&l_380,&l_380,&l_380},{(void*)0,&l_380,&l_380,(void*)0,&l_380,&l_380},{&l_380,&l_380,&l_380,&l_380,&l_380,&l_380},{&l_380,&l_380,&l_380,&l_380,&l_380,&l_380}}};
        int32_t ****l_384[2];
        uint8_t ** const *l_399 = &g_310[0];
        struct S1 l_441[6] = {{0UL,0xCEC1L,0x64A584EFL},{18446744073709551615UL,6UL,0x1A4F437DL},{18446744073709551615UL,6UL,0x1A4F437DL},{0UL,0xCEC1L,0x64A584EFL},{18446744073709551615UL,6UL,0x1A4F437DL},{18446744073709551615UL,6UL,0x1A4F437DL}};
        union U2 l_442 = {{0xFE9F1FF2L,0x99ACL,0x1A2DBA9FL}};
        struct S0 l_444 = {1L};
        union U3 l_445 = {{-1L}};
        uint8_t ***l_464[3];
        uint32_t l_467 = 0x1265F67DL;
        union U4 l_484 = {{-1L}};
        const struct S0 *l_488 = (void*)0;
        const struct S0 **l_487 = &l_488;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_384[i] = (void*)0;
        for (i = 0; i < 3; i++)
            l_464[i] = (void*)0;
        (*g_49) = ((safe_rshift_func_int8_t_s_u((((*g_311) , &l_97[0]) != (l_381[5] = &g_335)), 7)) >= ((void*)0 != l_380));
        for (g_360 = (-13); (g_360 < 11); g_360++)
        { 
            int32_t l_395 = 0x708858D8L;
            int64_t *l_396 = &g_359[1];
            union U4 l_415 = {{0x4C49L}};
            int32_t l_423 = 0x0CF42D8CL;
            int32_t l_424 = 0x9126210AL;
            int32_t l_425[4];
            uint32_t l_460 = 0x5D504036L;
            struct S0 *l_486 = &l_417.f0;
            struct S0 **l_485 = &l_486;
            int i;
            for (i = 0; i < 4; i++)
                l_425[i] = 0x8C1580B8L;
            if ((1L & ((l_384[0] != ((safe_mul_func_int16_t_s_s((g_289.f0 , ((*p_68) <= ((*l_396) |= (safe_mod_func_uint16_t_u_u((l_395 = (safe_mul_func_int16_t_s_s((((((((**g_48) ^= (((safe_sub_func_uint8_t_u_u((safe_div_func_int64_t_s_s(g_105, (*l_374))), (*g_311))) , g_231[0].f0.f0) && g_217.f0)) || 0x6540B88CL) >= g_188) && p_66) <= g_312) < 1L), (-1L)))), 65535UL))))), g_358)) , (void*)0)) != p_66)))
            { 
                for (g_123.f0 = 0; (g_123.f0 > (-2)); g_123.f0 = safe_sub_func_uint32_t_u_u(g_123.f0, 1))
                { 
                    uint8_t ** const **l_400 = &l_399;
                    (*l_400) = l_399;
                }
                for (p_66 = 0; (p_66 < (-24)); --p_66)
                { 
                    int32_t l_403 = 0xBB63762DL;
                    g_404++;
                    return p_66;
                }
            }
            else
            { 
                return p_66;
            }
            for (g_312 = (-13); (g_312 >= 46); g_312 = safe_add_func_int8_t_s_s(g_312, 1))
            { 
                uint8_t *l_416 = &g_312;
                int32_t l_418 = (-4L);
                int32_t l_419 = 0L;
                if (l_395)
                    break;
                l_395 |= ((*l_374) = (p_66 , (l_418 = (((safe_mod_func_int8_t_s_s(((safe_div_func_uint64_t_u_u(0xC233E80B92BDCCD8LL, (safe_unary_minus_func_int32_t_s((((**l_399) = l_414) == (l_415 , (l_415 , l_416))))))) == (g_231[0] , p_66)), p_66)) , l_417) , 0x63091431L))));
                ++g_420;
                ++g_427[0];
            }
            for (g_70 = 0; (g_70 >= 51); g_70 = safe_add_func_uint32_t_u_u(g_70, 9))
            { 
                uint64_t *l_433 = (void*)0;
                uint64_t *l_434 = &g_120;
                int32_t l_437[3];
                int8_t *l_440 = &g_115;
                const struct S0 ***l_489 = &l_487;
                uint32_t *l_494[2][4][3] = {{{&g_427[0],&g_427[0],&g_420},{&l_467,&g_420,(void*)0},{(void*)0,&g_427[0],&g_420},{&g_427[0],&g_427[1],&g_427[1]}},{{&g_427[0],(void*)0,&g_420},{&l_467,&l_467,(void*)0},{&l_467,&g_420,&g_427[0]},{&g_427[0],&g_427[0],&g_427[0]}}};
                int i, j, k;
                for (i = 0; i < 3; i++)
                    l_437[i] = (-9L);
                if ((*g_49))
                    break;
                if ((((+((*l_434) ^= 0UL)) >= (safe_mod_func_uint16_t_u_u(p_66, l_437[2]))) && (((*l_440) ^= (safe_sub_func_int64_t_s_s(p_66, ((*l_434) &= 18446744073709551615UL)))) >= (((void*)0 != &g_359[1]) >= 0UL))))
                { 
                    l_395 = ((l_441[5] , l_442) , ((((**l_373) ^= p_66) & (!(((l_444 , (l_445 , 0x02E58EBBL)) | g_105) >= l_425[0]))) , (*l_374)));
                }
                else
                { 
                    int32_t * const ** const **l_459 = &g_458;
                    uint8_t ***l_463 = (void*)0;
                    uint8_t ****l_465 = &l_464[1];
                    int16_t *l_466 = &l_415.f0.f0;
                    (*g_49) = ((**l_373) = (safe_mod_func_int8_t_s_s((safe_div_func_uint16_t_u_u((safe_sub_func_int32_t_s_s((safe_rshift_func_uint8_t_u_u((safe_sub_func_uint16_t_u_u((safe_add_func_int16_t_s_s((l_384[0] != ((*l_459) = g_458)), (l_460 != p_66))), (safe_rshift_func_int16_t_s_u(((l_463 == ((*l_465) = l_464[1])) < ((*l_466) = l_437[2])), p_66)))), 7)), p_66)), g_9)), p_66)));
                    if ((**g_48))
                        break;
                }
                l_467--;
                if (((**g_48) = p_66))
                { 
                    int16_t l_472 = 0x520FL;
                    int16_t *l_476 = &l_317[1][0];
                    int16_t *l_477[4][5] = {{&g_289.f0.f0,(void*)0,&l_417.f0.f0,&g_123.f0,&l_417.f0.f0},{&l_417.f0.f0,&l_417.f0.f0,(void*)0,&g_123.f0,&g_123.f0},{(void*)0,&g_289.f0.f0,&g_289.f0.f0,(void*)0,&l_417.f0.f0},{(void*)0,&g_123.f0,(void*)0,(void*)0,&g_123.f0}};
                    int i, j;
                    l_395 &= (safe_sub_func_int16_t_s_s(((l_472 , (((p_66 | (safe_mod_func_int8_t_s_s(((l_437[2] = (g_231[0] , ((*l_476) = g_475))) & g_289.f0.f0), p_66))) , (safe_div_func_uint16_t_u_u(p_66, (**l_373)))) || 0x02DEL)) != g_427[0]), p_66));
                    if (p_66)
                        continue;
                }
                else
                { 
                    return p_66;
                }
                (**g_48) |= (safe_mod_func_int64_t_s_s((safe_mod_func_int16_t_s_s((l_425[0] ^ (((l_484 , l_485) != ((*l_489) = l_487)) , ((((+l_424) > g_335) <= ((safe_rshift_func_int8_t_s_u((+(g_427[0] |= ((*l_160) = p_66))), p_66)) >= (**l_373))) <= g_359[1]))), g_10.f0)), g_9));
            }
        }
    }
    for (l_117 = (-26); (l_117 <= 8); ++l_117)
    { 
        for (p_66 = 0; (p_66 > 20); p_66++)
        { 
            (*l_373) = (*l_373);
        }
        l_499 = &g_289;
        if (p_66)
            break;
    }
    g_501 = (void*)0;
    return p_66;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_9, "g_9", print_hash_value);
    transparent_crc(g_10.f0, "g_10.f0", print_hash_value);
    transparent_crc(g_10.f1, "g_10.f1", print_hash_value);
    transparent_crc(g_10.f2, "g_10.f2", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_16[i], "g_16[i]", print_hash_value);

    }
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_63, "g_63", print_hash_value);
    transparent_crc(g_70, "g_70", print_hash_value);
    transparent_crc(g_100, "g_100", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_115, "g_115", print_hash_value);
    transparent_crc(g_120, "g_120", print_hash_value);
    transparent_crc(g_123.f0, "g_123.f0", print_hash_value);
    transparent_crc(g_188, "g_188", print_hash_value);
    transparent_crc(g_217.f0, "g_217.f0", print_hash_value);
    transparent_crc(g_219, "g_219", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_231[i].f0.f0, "g_231[i].f0.f0", print_hash_value);

    }
    transparent_crc(g_289.f0.f0, "g_289.f0.f0", print_hash_value);
    transparent_crc(g_291, "g_291", print_hash_value);
    transparent_crc(g_312, "g_312", print_hash_value);
    transparent_crc(g_335, "g_335", print_hash_value);
    transparent_crc(g_358, "g_358", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_359[i], "g_359[i]", print_hash_value);

    }
    transparent_crc(g_360, "g_360", print_hash_value);
    transparent_crc(g_365, "g_365", print_hash_value);
    transparent_crc(g_370, "g_370", print_hash_value);
    transparent_crc(g_404, "g_404", print_hash_value);
    transparent_crc(g_420, "g_420", print_hash_value);
    transparent_crc(g_426, "g_426", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_427[i], "g_427[i]", print_hash_value);

    }
    transparent_crc(g_475, "g_475", print_hash_value);
    transparent_crc(g_503.f0.f0, "g_503.f0.f0", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 6; k++)
            {
                transparent_crc(g_513[i][j][k], "g_513[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_515, "g_515", print_hash_value);
    transparent_crc(g_581.f0, "g_581.f0", print_hash_value);
    transparent_crc(g_581.f1, "g_581.f1", print_hash_value);
    transparent_crc(g_581.f2, "g_581.f2", print_hash_value);
    transparent_crc(g_605, "g_605", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        transparent_crc(g_646[i].f0, "g_646[i].f0", print_hash_value);
        transparent_crc(g_646[i].f1, "g_646[i].f1", print_hash_value);
        transparent_crc(g_646[i].f2, "g_646[i].f2", print_hash_value);

    }
    transparent_crc(g_674.f0.f0, "g_674.f0.f0", print_hash_value);
    transparent_crc(g_674.f0.f1, "g_674.f0.f1", print_hash_value);
    transparent_crc(g_674.f0.f2, "g_674.f0.f2", print_hash_value);
    transparent_crc(g_742, "g_742", print_hash_value);
    transparent_crc(g_809.f0.f0, "g_809.f0.f0", print_hash_value);
    transparent_crc(g_809.f0.f1, "g_809.f0.f1", print_hash_value);
    transparent_crc(g_809.f0.f2, "g_809.f0.f2", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
