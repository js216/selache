// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_a27bf4b2.c --- cctest case csmith_a27bf4b2 (csmith seed 2726032562)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x69abcca6 */
/* @exp_ticks 0x1b40 */
/* @sim_err 2.52 */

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

// Options:   -s 2726032562 -o /tmp/csmith_gen_xg5ur6q2/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   volatile int32_t  f0;
   uint64_t  f1;
};

struct S1 {
   uint32_t  f0;
   const int32_t  f1;
};

#pragma pack(push)
#pragma pack(1)
struct S2 {
   const volatile int32_t  f0;
};
#pragma pack(pop)

union U3 {
   uint8_t  f0;
   const volatile uint8_t  f1;
   const volatile struct S1  f2;
   volatile int16_t  f3;
};

union U4 {
   const int32_t  f0;
   uint16_t  f1;
   int8_t  f2;
   int16_t  f3;
};


static uint16_t g_16 = 0UL;
static union U4 g_28 = {0x758B39D2L};
static int32_t g_30[3] = {0x06E85FCBL,0x06E85FCBL,0x06E85FCBL};
static uint8_t g_47 = 0x6EL;
static struct S1 g_56 = {18446744073709551614UL,-3L};
static volatile struct S0 g_88 = {-10L,0xE9C2412408B304F1LL};
static volatile struct S0 g_89 = {0x994F54D6L,0xFF5A50E62F179D16LL};
static uint8_t g_111 = 247UL;
static struct S0 g_113[1][1][1] = {{{{0x7184D558L,1UL}}}};
static int32_t g_131 = 0x5022BCE0L;
static volatile union U3 g_143 = {7UL};
static volatile struct S0 g_146 = {0x92AD2651L,0x99610AA619E33AE9LL};
static uint32_t g_225 = 4294967290UL;
static struct S0 g_309 = {0x6F7A0816L,0xBCB85B4EB12BC841LL};
static volatile struct S0 g_318 = {0L,0xA94D3F08EF28FBD8LL};
static volatile struct S0 g_319[1] = {{-1L,1UL}};
static volatile union U3 g_357[4][5][3] = {{{{6UL},{0xFDL},{6UL}},{{255UL},{251UL},{1UL}},{{0xC8L},{0xFDL},{254UL}},{{252UL},{252UL},{1UL}},{{6UL},{0UL},{6UL}}},{{{252UL},{251UL},{251UL}},{{0xC8L},{0UL},{254UL}},{{255UL},{252UL},{251UL}},{{6UL},{0xFDL},{6UL}},{{255UL},{251UL},{1UL}}},{{{0xC8L},{0xFDL},{254UL}},{{252UL},{252UL},{1UL}},{{6UL},{0UL},{6UL}},{{252UL},{251UL},{251UL}},{{0xC8L},{0UL},{254UL}}},{{{255UL},{252UL},{251UL}},{{6UL},{0xFDL},{6UL}},{{255UL},{251UL},{1UL}},{{0xC8L},{0xFDL},{254UL}},{{252UL},{252UL},{1UL}}}};
static volatile union U3 g_382 = {0x2EL};
static volatile struct S0 g_390 = {0x891F9022L,0xCD2CA984F8AD5CD2LL};
static struct S0 g_406 = {0xCF455FC1L,5UL};
static union U3 g_412[2] = {{0x01L},{0x01L}};
static volatile struct S0 g_421 = {-9L,0xAB82B68CC4634F6ALL};
static volatile struct S0 g_422[1] = {{0L,18446744073709551609UL}};
static int8_t g_438 = 0xA7L;
static struct S0 g_441 = {0L,18446744073709551609UL};



static const union U4  func_1(void);
static struct S0  func_2(uint16_t  p_3);
static uint16_t  func_14(int64_t  p_15);
static int16_t  func_25(union U4  p_26, struct S1  p_27);




static const union U4  func_1(void)
{ 
    uint16_t l_6 = 1UL;
    int32_t l_7 = 0xA9C21324L;
    int32_t l_243 = 0x868C946FL;
    int32_t l_244 = (-4L);
    g_319[0] = func_2((safe_mod_func_uint64_t_u_u(((l_7 |= l_6) == (safe_mod_func_uint32_t_u_u((l_244 = (safe_sub_func_uint8_t_u_u(1UL, ((safe_mod_func_int16_t_s_s(((l_6 >= ((l_243 = func_14(g_16)) == l_6)) >= (-1L)), g_56.f1)) , l_6)))), (-3L)))), l_6)));
    return g_28;
}



static struct S0  func_2(uint16_t  p_3)
{ 
    struct S1 l_245 = {0x233A39EEL,0x24A96F26L};
    int64_t l_246[5];
    int32_t l_254 = 4L;
    int32_t l_255 = 0xA0CCB0C8L;
    const int16_t l_256 = (-1L);
    uint8_t l_264 = 0xFAL;
    union U4 l_271 = {0x77CD82FAL};
    uint16_t l_291 = 0x2516L;
    int32_t l_302[3][1][4] = {{{0x54423424L,0x54423424L,0x54423424L,0x54423424L}},{{0x54423424L,0x54423424L,0x54423424L,0x54423424L}},{{0x54423424L,0x54423424L,0x54423424L,0x54423424L}}};
    uint32_t l_340 = 1UL;
    uint32_t l_355[4] = {0xF1C36ACFL,0xF1C36ACFL,0xF1C36ACFL,0xF1C36ACFL};
    uint16_t l_387 = 65535UL;
    const int64_t l_420[3] = {(-2L),(-2L),(-2L)};
    int32_t l_437[3];
    int i, j, k;
    for (i = 0; i < 5; i++)
        l_246[i] = 0x007F3C8A69FFD4D6LL;
    for (i = 0; i < 3; i++)
        l_437[i] = (-1L);
    if ((p_3 , ((l_245 , (l_246[0] >= ((((safe_rshift_func_int8_t_s_s(((l_255 = (l_254 = (safe_mod_func_int32_t_s_s(((safe_unary_minus_func_uint8_t_u(((safe_add_func_uint32_t_u_u(4294967287UL, p_3)) && 0xECL))) <= 0xA7A52A20L), 7L)))) , (-1L)), 6)) | l_256) == 0xEA97L) < p_3))) & p_3)))
    { 
        int64_t l_272 = 0xD9B2C9C791ECBDF2LL;
        int64_t l_289 = 3L;
        int32_t l_300 = 1L;
        int32_t l_303 = 0xE61E18A6L;
        int32_t l_305 = 0x21604C85L;
        uint64_t l_306 = 18446744073709551613UL;
        struct S1 l_349 = {1UL,9L};
        uint8_t l_351 = 0xEFL;
        int64_t l_352 = 0x16972C5E3D64DD62LL;
        union U4 l_358 = {0xE859488BL};
        if ((l_272 = ((l_254 = (((+((3L | ((safe_mul_func_int16_t_s_s(((safe_mul_func_uint16_t_u_u((((((((g_225 = l_254) , (g_30[1] = (safe_add_func_uint32_t_u_u(l_264, (safe_rshift_func_uint16_t_u_u((safe_mul_func_int8_t_s_s((((((safe_div_func_uint8_t_u_u((l_271 , 255UL), 1L)) > 0L) , 0xE9992F746F07427ALL) || 0L) > p_3), g_28.f1)), 13)))))) , g_28.f2) | g_113[0][0][0].f1) & g_28.f2) != p_3) > g_111), g_88.f1)) > 0x9CDB69A65D65041DLL), (-6L))) , g_88.f0)) > 1L)) < 0x15AF161C1880EF60LL) | 1UL)) >= 0UL)))
        { 
            uint16_t l_275 = 0x5EFEL;
            int32_t l_290 = 1L;
            int32_t l_293 = 1L;
            int32_t l_295 = 0x39183164L;
            int32_t l_296 = 7L;
            int32_t l_297 = 1L;
            int32_t l_299[2];
            int i;
            for (i = 0; i < 2; i++)
                l_299[i] = 0L;
            if ((l_291 &= (safe_rshift_func_int8_t_s_s((((l_275 = g_28.f3) == (l_272 && (safe_mul_func_uint16_t_u_u((((safe_unary_minus_func_uint64_t_u((g_113[0][0][0].f1 ^= ((((safe_mod_func_uint16_t_u_u(((safe_sub_func_int32_t_s_s((safe_lshift_func_uint16_t_u_s(4UL, 14)), ((((l_254 = (safe_lshift_func_int8_t_s_u((safe_add_func_uint16_t_u_u(0x66C8L, (-8L))), 6))) , 0UL) , l_289) <= 0x60L))) < g_28.f1), p_3)) | (-9L)) > p_3) & 1L)))) != l_290) && p_3), l_271.f3)))) , 0x9CL), 2))))
            { 
                int16_t l_292[5] = {0xCBD2L,0xCBD2L,0xCBD2L,0xCBD2L,0xCBD2L};
                int32_t l_294 = 0x040E6F50L;
                int32_t l_298 = 0xFE5EA9AEL;
                int32_t l_301 = 0x5E1A6DCFL;
                int32_t l_304 = 1L;
                int i;
                l_306--;
                return g_309;
            }
            else
            { 
                l_302[0][0][0] = p_3;
            }
        }
        else
        { 
            int32_t l_310 = 0x5E998426L;
            int32_t l_359 = 0x89CD5483L;
            l_310 = (g_30[2] &= l_271.f2);
            if (((safe_mod_func_int64_t_s_s((p_3 && (p_3 >= ((safe_mod_func_uint32_t_u_u((g_225 |= (~((((safe_div_func_int8_t_s_s(((l_271 , l_255) > g_30[2]), p_3)) != g_146.f1) | 0x0525E157L) | l_310))), 4294967295UL)) , 4UL))), 0xC91545B19DE6B234LL)) || 5L))
            { 
                uint32_t l_339 = 0x6B29B314L;
                g_319[0] = g_318;
                l_255 = (((safe_mul_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u(((safe_mod_func_int32_t_s_s((safe_add_func_uint64_t_u_u(((safe_div_func_int32_t_s_s(g_89.f0, (safe_div_func_uint8_t_u_u((safe_mul_func_int8_t_s_s((((safe_unary_minus_func_uint32_t_u((l_305 = ((g_113[0][0][0].f1 && (((safe_rshift_func_uint16_t_u_u(p_3, 12)) || (((safe_div_func_uint16_t_u_u((l_302[2][0][0] |= ((l_339 >= 1L) < p_3)), l_272)) == l_271.f3) > p_3)) > 8UL)) < g_28.f3)))) && p_3) || g_111), l_310)), l_306)))) , 0x2AEEABF225113CCDLL), l_339)), l_271.f0)) , 1L), 14)), p_3)) ^ l_291) | p_3);
            }
            else
            { 
                int8_t l_350 = 1L;
                l_254 = (l_340 = g_89.f1);
                g_309.f0 = (safe_lshift_func_int8_t_s_u((safe_rshift_func_uint16_t_u_s(65529UL, ((((0xF0F91792L > ((((safe_div_func_uint16_t_u_u((safe_mul_func_int16_t_s_s(((((g_89.f0 && ((l_350 = (l_349 , g_89.f1)) > l_351)) , g_16) && l_350) , l_352), l_289)), l_349.f0)) <= 0x976BACE53A0D33AFLL) , g_89.f1) != 0UL)) < p_3) != g_111) == p_3))), 6));
                l_359 |= (((0xB853L & ((g_28.f3 |= (((-1L) && (l_355[3] &= l_349.f1)) > ((((((~((g_357[2][4][0] , 254UL) & p_3)) <= 1UL) && l_350) , l_358) , 0xE163L) != p_3))) && 0x8885L)) & l_271.f1) , l_310);
            }
        }
    }
    else
    { 
        int32_t l_360 = 1L;
        int8_t l_385 = 0x0BL;
        int32_t l_386 = 6L;
        for (l_271.f3 = 0; (l_271.f3 <= 4); l_271.f3 += 1)
        { 
            int i;
            if ((l_302[1][0][2] = (((++g_16) , (g_309.f1 = (safe_sub_func_uint16_t_u_u((safe_div_func_uint32_t_u_u(0UL, (safe_rshift_func_uint16_t_u_u((safe_rshift_func_int8_t_s_s(((safe_mod_func_uint32_t_u_u(4294967294UL, ((safe_mod_func_uint8_t_u_u((((l_246[l_271.f3] & (l_246[l_271.f3] == 0x597DD53AL)) & g_225) , 0x73L), g_47)) && l_246[l_271.f3]))) , l_360), g_30[0])), 2)))), g_89.f1)))) == (-2L))))
            { 
                uint64_t l_377 = 1UL;
                g_319[0] = (l_377 , g_89);
                l_255 = ((safe_lshift_func_uint16_t_u_s(((0x12792223L & l_360) ^ (safe_lshift_func_uint16_t_u_u((g_382 , (safe_div_func_uint32_t_u_u(g_309.f0, 0x805390F6L))), 14))), g_225)) || 6L);
            }
            else
            { 
                g_309.f0 |= l_360;
                l_387--;
                l_386 &= p_3;
            }
            for (g_143.f3 = 0; g_143.f3 < 1; g_143.f3 += 1)
            {
                struct S0 tmp = {0x37382C1AL,0xAF17AE8C21B3FF25LL};
                g_319[g_143.f3] = tmp;
            }
        }
        g_390 = g_89;
        if ((safe_add_func_int32_t_s_s((safe_sub_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_s((4294967295UL && ((((safe_div_func_uint32_t_u_u((safe_div_func_int16_t_s_s((safe_div_func_int8_t_s_s(0x36L, (((safe_lshift_func_uint8_t_u_u((((g_113[0][0][0].f1 = (~((l_386 = (0xE9D70BD9L >= 0x574CE6EBL)) == g_146.f1))) || g_390.f1) ^ g_56.f0), 1)) <= 7UL) && 1UL))), g_28.f3)), 0xBDDEA605L)) ^ g_30[2]) && 0x12C45471E00FC767LL) > l_254)), 0)), 255UL)), l_246[0])))
        { 
            return g_406;
        }
        else
        { 
            uint8_t l_411 = 255UL;
            for (g_56.f0 = 8; (g_56.f0 > 41); g_56.f0++)
            { 
                uint64_t l_413 = 0x1BD32AECA1D19CB7LL;
                g_318.f0 = (safe_mul_func_uint8_t_u_u(l_411, (g_412[1] , (l_413 && g_89.f0))));
                l_386 = (safe_add_func_int8_t_s_s((safe_lshift_func_uint16_t_u_s((safe_sub_func_int64_t_s_s((0x8928L == l_254), (0L != g_28.f2))), g_318.f0)), l_420[1]));
                g_422[0] = g_421;
            }
        }
    }
    l_302[2][0][1] &= ((g_16 &= ((safe_lshift_func_int8_t_s_u(p_3, (g_47 &= (safe_sub_func_int32_t_s_s((safe_add_func_int64_t_s_s((safe_rshift_func_uint8_t_u_u(((g_406.f0 , ((safe_rshift_func_int16_t_s_s(((safe_add_func_int32_t_s_s(0x1C145088L, ((safe_add_func_int8_t_s_s((g_28.f2 = l_437[0]), g_113[0][0][0].f1)) & p_3))) > g_438), p_3)) & g_422[0].f1)) != 1L), 4)), g_30[0])), p_3))))) ^ l_245.f1)) > 0x6F35L);
    for (g_56.f0 = 0; (g_56.f0 != 36); g_56.f0 = safe_add_func_int32_t_s_s(g_56.f0, 4))
    { 
        if (p_3)
            break;
    }
    return g_441;
}



static uint16_t  func_14(int64_t  p_15)
{ 
    struct S1 l_29 = {0xA69919C4L,0xD4E2B79DL};
    int32_t l_137 = 7L;
    int32_t l_166 = 0x6132A9E9L;
    int32_t l_194[1];
    int32_t l_196 = (-8L);
    int32_t l_200 = 0x77EC2AD8L;
    int32_t l_202 = (-1L);
    uint8_t l_230 = 255UL;
    int8_t l_242 = (-1L);
    int i;
    for (i = 0; i < 1; i++)
        l_194[i] = 0x2B38B3E4L;
    if ((safe_mul_func_int8_t_s_s((safe_mod_func_int32_t_s_s((safe_rshift_func_int16_t_s_s(0xEC5EL, (safe_mod_func_int16_t_s_s(func_25(g_28, l_29), g_56.f0)))), l_29.f1)), l_29.f1)))
    { 
        int16_t l_124 = 0x036DL;
        int32_t l_132[3][3][5] = {{{0xD394C19AL,0L,0xD394C19AL,(-2L),0xEADF9545L},{(-4L),1L,0x6D666DE7L,1L,(-4L)},{0xD394C19AL,(-6L),0L,0xD3EDD010L,0L}},{{0x69498813L,0x69498813L,0x6D666DE7L,(-4L),0xE4559E29L},{(-6L),0xD394C19AL,0xD394C19AL,(-6L),0L},{1L,(-4L),1L,1L,(-4L)}},{{0L,0xD394C19AL,(-2L),0xEADF9545L,0xEADF9545L},{0x2F6955C0L,0x69498813L,0x2F6955C0L,1L,0x6D666DE7L},{0xD3EDD010L,(-6L),0xEADF9545L,(-6L),0xD3EDD010L}}};
        uint32_t l_140 = 3UL;
        int i, j, k;
        g_113[0][0][0] = g_113[0][0][0];
        for (p_15 = 0; (p_15 <= 1); p_15++)
        { 
            int64_t l_133[1];
            int32_t l_138 = (-1L);
            int32_t l_139 = 0x373B84CAL;
            int i;
            for (i = 0; i < 1; i++)
                l_133[i] = (-1L);
            if (((safe_sub_func_int64_t_s_s(p_15, (((l_124 &= (safe_sub_func_int16_t_s_s(((((((safe_rshift_func_uint16_t_u_s(65535UL, (((((safe_lshift_func_uint8_t_u_u((g_47 = p_15), g_113[0][0][0].f0)) || 0L) && 0x4306111EL) && g_89.f1) , p_15))) , g_16) , p_15) & g_56.f1) && p_15) != l_29.f0), 0x243FL))) <= 7L) && p_15))) || g_88.f1))
            { 
                g_113[0][0][0].f0 = (g_30[0] = g_30[1]);
            }
            else
            { 
                if (g_111)
                    break;
            }
            for (g_16 = 10; (g_16 >= 27); ++g_16)
            { 
                int8_t l_134 = 0x64L;
                int32_t l_135 = 0x8BF47499L;
                int32_t l_136 = (-1L);
                l_132[0][1][3] ^= ((safe_mod_func_uint8_t_u_u((((((((((g_28.f2 ^ ((((g_28.f3 , (safe_lshift_func_int16_t_s_s((g_131 |= g_88.f1), 14))) , 9UL) != g_28.f3) & 0UL)) & 0x62L) > g_30[2]) , 0xDD90515F4AA8B2A0LL) , g_89.f0) | 0UL) ^ g_30[0]) ^ g_16) , 0UL), g_113[0][0][0].f1)) != 0x2F6125DDL);
                --l_140;
            }
            for (l_29.f0 = 0; (l_29.f0 <= 2); l_29.f0 += 1)
            { 
                int16_t l_144 = (-4L);
                l_137 = (((g_143 , (-6L)) >= (((l_144 & (+(g_111 > l_139))) , p_15) <= 1L)) >= l_137);
                l_132[1][2][3] &= p_15;
                if (p_15)
                    continue;
            }
        }
        g_146 = g_89;
    }
    else
    { 
        int16_t l_165[5][5] = {{0xC8C6L,0x05E3L,0x05E3L,0xC8C6L,0x46ADL},{0xC8C6L,0x05E3L,0x05E3L,0xC8C6L,0x46ADL},{0xC8C6L,0x05E3L,0x05E3L,0xC8C6L,0x46ADL},{0xC8C6L,0x05E3L,0x05E3L,0xC8C6L,0x46ADL},{0xC8C6L,0x05E3L,0x05E3L,0xC8C6L,0x46ADL}};
        int32_t l_191 = 0x36F656CEL;
        int32_t l_192 = 0x3F0AB7DFL;
        int8_t l_226 = 0x08L;
        int32_t l_227 = 0x530D318FL;
        int32_t l_228 = 0L;
        int32_t l_229[4];
        int i, j;
        for (i = 0; i < 4; i++)
            l_229[i] = 0L;
        for (l_137 = 0; (l_137 != 1); ++l_137)
        { 
            uint64_t l_164 = 0xAD8F8F40BAC05BC8LL;
            uint32_t l_188 = 0x40195C60L;
            int32_t l_189 = 4L;
            int32_t l_199 = 0x7CCDA527L;
            uint32_t l_204[3][2][3];
            struct S1 l_220 = {0UL,0L};
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 2; j++)
                {
                    for (k = 0; k < 3; k++)
                        l_204[i][j][k] = 0UL;
                }
            }
        }
        l_192 = (l_165[4][4] > (safe_mul_func_uint16_t_u_u((safe_mod_func_int64_t_s_s(g_47, ((g_146.f0 || (g_225 = ((g_47 < l_194[0]) ^ p_15))) , l_226))), p_15)));
        l_230++;
    }
    for (l_200 = 0; (l_200 < (-27)); l_200 = safe_sub_func_int16_t_s_s(l_200, 2))
    { 
        uint16_t l_237[5] = {0x2D85L,0x2D85L,0x2D85L,0x2D85L,0x2D85L};
        int i;
        g_30[0] ^= (g_225 == (safe_sub_func_uint32_t_u_u((l_237[0]++), g_143.f1)));
    }
    l_166 = (l_242 &= (safe_mul_func_uint8_t_u_u(((((g_28.f2 , g_28) , (l_194[0] = ((g_143.f1 > ((((g_225 = (l_137 = 0UL)) <= 4UL) > 0x91A87AE2D5E7B768LL) , g_30[1])) , 6L))) != g_56.f0) < l_230), p_15)));
    return l_137;
}



static int16_t  func_25(union U4  p_26, struct S1  p_27)
{ 
    int64_t l_31[2];
    uint64_t l_85 = 0UL;
    int32_t l_109 = 0x30E3A441L;
    int32_t l_110 = 0xADD8BE8FL;
    int16_t l_112[1][3];
    int i, j;
    for (i = 0; i < 2; i++)
        l_31[i] = 0L;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 3; j++)
            l_112[i][j] = (-3L);
    }
    for (g_28.f1 = 0; (g_28.f1 <= 2); g_28.f1 += 1)
    { 
        int8_t l_44[3];
        int32_t l_48 = 0L;
        int32_t l_49 = 0xE2E31B54L;
        int32_t l_50[1];
        uint8_t l_51 = 0UL;
        int i;
        for (i = 0; i < 3; i++)
            l_44[i] = 0xA4L;
        for (i = 0; i < 1; i++)
            l_50[i] = 5L;
        if ((l_31[0] == (safe_mul_func_uint8_t_u_u((((g_16 = (+l_31[1])) , (safe_sub_func_uint64_t_u_u((safe_unary_minus_func_int8_t_s(p_27.f1)), (-10L)))) , 0UL), 1UL))))
        { 
            int i;
            for (p_27.f0 = 0; (p_27.f0 <= 1); p_27.f0 += 1)
            { 
                return p_26.f0;
            }
            g_30[g_28.f1] = g_28.f3;
        }
        else
        { 
            int64_t l_52[4][2];
            int32_t l_53 = 0x62D17F49L;
            int i, j;
            for (i = 0; i < 4; i++)
            {
                for (j = 0; j < 2; j++)
                    l_52[i][j] = 0x221EB1ED309061E9LL;
            }
            l_51 = (l_50[0] = (l_49 ^= (((safe_add_func_uint32_t_u_u((safe_mod_func_uint32_t_u_u((l_48 &= (safe_mod_func_int16_t_s_s(((l_44[2] || (safe_sub_func_uint64_t_u_u(p_26.f0, 4UL))) , ((g_47 = (g_16 = 7UL)) && l_31[0])), l_44[2]))), p_27.f1)), 0x9D28BC13L)) && 0x9A65C8BBL) != p_26.f1)));
            l_52[2][1] |= 7L;
            g_30[2] ^= ((--g_16) > (p_26.f2 == ((g_56 , (safe_div_func_int64_t_s_s(0xAB81002A9564FCBDLL, (safe_add_func_uint8_t_u_u(1UL, 1UL))))) == 0x251A6545L)));
        }
    }
    if (g_47)
    { 
        const uint8_t l_82 = 1UL;
        int32_t l_83[4];
        int i;
        for (i = 0; i < 4; i++)
            l_83[i] = (-8L);
        for (p_27.f0 = 0; (p_27.f0 <= 1); p_27.f0 += 1)
        { 
            int i;
            if (l_31[p_27.f0])
                break;
        }
        for (g_28.f1 = 0; (g_28.f1 < 49); g_28.f1++)
        { 
            uint64_t l_80[2][3][1] = {{{1UL},{1UL},{1UL}},{{1UL},{1UL},{1UL}}};
            const int8_t l_81 = 0xFFL;
            int32_t l_84 = (-1L);
            int i, j, k;
            if (g_28.f2)
                break;
            l_84 = (l_83[0] ^= (safe_div_func_uint16_t_u_u((safe_sub_func_int8_t_s_s(((safe_mul_func_uint8_t_u_u(p_27.f1, 0xA8L)) & ((g_56.f0 > ((((safe_lshift_func_uint8_t_u_u(((safe_mod_func_int64_t_s_s(((safe_add_func_int16_t_s_s(((safe_mul_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u(((+((((((0xE75FCAA6ABB25A59LL & g_56.f0) < 0xE7L) , 0xDAL) || 2L) <= g_28.f3) == p_26.f2)) <= 0x902DL), l_80[1][1][0])), 1L)) <= g_16), 65535UL)) || l_80[0][0][0]), 0xD5DC534F93D1D1CELL)) < 0x5E042358CEDF6E77LL), l_81)) >= g_56.f0) && l_31[0]) <= l_80[1][1][0])) | g_56.f1)), l_82)), p_26.f3)));
            l_85--;
        }
        g_89 = g_88;
    }
    else
    { 
        const int32_t l_95 = 0x7967B2D6L;
        int32_t l_96 = 1L;
        l_96 ^= ((0L >= ((safe_add_func_uint32_t_u_u((l_85 >= ((((((safe_mod_func_int8_t_s_s(((+(l_31[0] && ((l_95 <= p_26.f2) | 246UL))) < p_26.f1), p_26.f1)) ^ 1UL) >= 0xAD2EC94644A74709LL) & l_95) != 1UL) && 2L)), 0x6ADEA61EL)) == l_95)) <= 0xE7D4845EL);
        l_96 = (((((safe_add_func_uint32_t_u_u(4294967295UL, (p_27 , l_31[0]))) || g_30[1]) <= l_31[0]) , 0x2375L) & 65535UL);
        g_111 ^= (p_26.f1 == (l_110 = (g_30[0] < (((((safe_sub_func_uint64_t_u_u((l_109 = (safe_rshift_func_int8_t_s_u(((((safe_rshift_func_uint8_t_u_u((((safe_rshift_func_int8_t_s_s(g_88.f0, ((g_28 , p_26.f0) <= g_28.f1))) != p_27.f1) != l_95), l_95)) < 0x881AL) & g_28.f2) && l_95), 1))), g_30[2])) | l_85) >= l_31[0]) & 9UL) >= g_47))));
    }
    return l_112[0][2];
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_16, "g_16", print_hash_value);
    transparent_crc(g_28.f2, "g_28.f2", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_30[i], "g_30[i]", print_hash_value);

    }
    transparent_crc(g_47, "g_47", print_hash_value);
    transparent_crc(g_56.f0, "g_56.f0", print_hash_value);
    transparent_crc(g_56.f1, "g_56.f1", print_hash_value);
    transparent_crc(g_88.f0, "g_88.f0", print_hash_value);
    transparent_crc(g_88.f1, "g_88.f1", print_hash_value);
    transparent_crc(g_89.f0, "g_89.f0", print_hash_value);
    transparent_crc(g_89.f1, "g_89.f1", print_hash_value);
    transparent_crc(g_111, "g_111", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 1; j++)
        {
            for (k = 0; k < 1; k++)
            {
                transparent_crc(g_113[i][j][k].f0, "g_113[i][j][k].f0", print_hash_value);
                transparent_crc(g_113[i][j][k].f1, "g_113[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_131, "g_131", print_hash_value);
    transparent_crc(g_143.f0, "g_143.f0", print_hash_value);
    transparent_crc(g_143.f1, "g_143.f1", print_hash_value);
    transparent_crc(g_146.f0, "g_146.f0", print_hash_value);
    transparent_crc(g_146.f1, "g_146.f1", print_hash_value);
    transparent_crc(g_225, "g_225", print_hash_value);
    transparent_crc(g_309.f0, "g_309.f0", print_hash_value);
    transparent_crc(g_309.f1, "g_309.f1", print_hash_value);
    transparent_crc(g_318.f0, "g_318.f0", print_hash_value);
    transparent_crc(g_318.f1, "g_318.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_319[i].f0, "g_319[i].f0", print_hash_value);
        transparent_crc(g_319[i].f1, "g_319[i].f1", print_hash_value);

    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 3; k++)
            {
                transparent_crc(g_357[i][j][k].f0, "g_357[i][j][k].f0", print_hash_value);
                transparent_crc(g_357[i][j][k].f1, "g_357[i][j][k].f1", print_hash_value);

            }
        }
    }
    transparent_crc(g_382.f0, "g_382.f0", print_hash_value);
    transparent_crc(g_382.f1, "g_382.f1", print_hash_value);
    transparent_crc(g_390.f0, "g_390.f0", print_hash_value);
    transparent_crc(g_390.f1, "g_390.f1", print_hash_value);
    transparent_crc(g_406.f0, "g_406.f0", print_hash_value);
    transparent_crc(g_406.f1, "g_406.f1", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_412[i].f0, "g_412[i].f0", print_hash_value);
        transparent_crc(g_412[i].f1, "g_412[i].f1", print_hash_value);

    }
    transparent_crc(g_421.f0, "g_421.f0", print_hash_value);
    transparent_crc(g_421.f1, "g_421.f1", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_422[i].f0, "g_422[i].f0", print_hash_value);
        transparent_crc(g_422[i].f1, "g_422[i].f1", print_hash_value);

    }
    transparent_crc(g_438, "g_438", print_hash_value);
    transparent_crc(g_441.f0, "g_441.f0", print_hash_value);
    transparent_crc(g_441.f1, "g_441.f1", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
