// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_844e8959.c --- cctest case csmith_844e8959 (csmith seed 2219739481)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x832f67a1 */
/* @exp_ticks 0x11d3 */
/* @sim_err 8.61 */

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

// Options:   -s 2219739481 -o /tmp/csmith_gen_wo_25alq/csmith.c --concise --no-pointers --no-bitfields --max-funcs 4 --max-block-size 3 --max-block-depth 3 --max-expr-complexity 5 --max-array-dim 3 --max-array-len-per-dim 5 --max-struct-fields 6 --max-union-fields 4

static long __undefined;


struct S0 {
   int32_t  f0;
   volatile int64_t  f1;
};

union U1 {
   volatile int16_t  f0;
};


static volatile int8_t g_14 = 0xB7L;
static const uint64_t g_17 = 0xA27289FFF12F3CCDLL;
static const struct S0 g_22 = {-1L,3L};
static struct S0 g_23 = {6L,0x9A023703ACB6D64BLL};
static uint16_t g_39 = 0x5E40L;
static volatile struct S0 g_43[3] = {{0xF4FC6A3FL,3L},{0xF4FC6A3FL,3L},{0xF4FC6A3FL,3L}};
static volatile struct S0 g_44 = {0xAB883EB9L,0x9C826FFEA1E17348LL};
static volatile struct S0 g_50 = {-1L,0x904418F7F2F1E73ELL};
static volatile struct S0 g_51[4] = {{-2L,0xBE2FC3C737ECE519LL},{-2L,0xBE2FC3C737ECE519LL},{-2L,0xBE2FC3C737ECE519LL},{-2L,0xBE2FC3C737ECE519LL}};
static int64_t g_62 = 4L;
static int32_t g_67[3] = {0L,0L,0L};
static struct S0 g_98 = {-1L,-1L};
static struct S0 g_99 = {0x0822F143L,0x8C46F0373520E672LL};
static int32_t g_103 = 4L;
static uint16_t g_105 = 1UL;
static volatile struct S0 g_148 = {-3L,0x53E7CFBBA9724F8ELL};
static uint16_t g_149 = 5UL;
static const union U1 g_162 = {-7L};
static struct S0 g_163 = {1L,0x7CBDB25185A720D6LL};
static volatile struct S0 g_179 = {1L,-1L};
static volatile struct S0 g_182 = {7L,1L};
static uint64_t g_210 = 0x9841C2129FDFF167LL;



static uint32_t  func_1(void);
static const int32_t  func_2(const int64_t  p_3, uint32_t  p_4);
static const int64_t  func_5(uint8_t  p_6);
static uint64_t  func_7(uint8_t  p_8, uint16_t  p_9, uint8_t  p_10, const uint8_t  p_11);




static uint32_t  func_1(void)
{ 
    int64_t l_15 = 0xE662DB8E9646B8D9LL;
    int32_t l_16 = 0x725245F5L;
    const int32_t l_18 = 0L;
    uint16_t l_150 = 0x8D21L;
    g_210 ^= func_2(func_5((((((g_149 = func_7((((safe_sub_func_uint32_t_u_u((g_14 == (l_16 = ((0L == ((l_15 |= 65527UL) , l_15)) ^ 0L))), g_17)) > 0x66E9L) , 1UL), g_17, g_17, l_18)) , l_150) , 0x02L) != (-8L)) ^ g_17)), g_99.f0);
    return l_16;
}



static const int32_t  func_2(const int64_t  p_3, uint32_t  p_4)
{ 
    uint16_t l_176[3];
    int32_t l_187 = (-1L);
    int32_t l_190 = 0L;
    int32_t l_194 = 0x3F67E56BL;
    int32_t l_196[1];
    int16_t l_198 = 0xA7F1L;
    int64_t l_200 = 0x28337C76E8CC18FDLL;
    int i;
    for (i = 0; i < 3; i++)
        l_176[i] = 0x5B82L;
    for (i = 0; i < 1; i++)
        l_196[i] = 1L;
    if (g_43[1].f0)
    { 
lbl_185:
        l_176[1]++;
        g_179 = g_51[1];
    }
    else
    { 
        int8_t l_188 = (-3L);
        int32_t l_191 = 0x6EE16482L;
        int32_t l_192[4][2][2] = {{{0xC222C936L,0xC222C936L},{0xCD9C671DL,0xC222C936L}},{{0xC222C936L,0xCD9C671DL},{0xC222C936L,0xC222C936L}},{{0xCD9C671DL,0xC222C936L},{0xC222C936L,0xCD9C671DL}},{{0xC222C936L,0xC222C936L},{0xCD9C671DL,0xC222C936L}}};
        int32_t l_197 = 1L;
        int64_t l_205[2];
        int64_t l_206 = 1L;
        uint32_t l_207 = 0x02FF4225L;
        int i, j, k;
        for (i = 0; i < 2; i++)
            l_205[i] = 0L;
        for (g_103 = 0; (g_103 > (-9)); g_103--)
        { 
            int64_t l_186[2][1][2] = {{{1L,1L}},{{1L,1L}}};
            int32_t l_189 = 5L;
            int32_t l_193[5][2][3] = {{{(-1L),(-1L),(-1L)},{0xBB9C0675L,0xF56564C8L,0xBB9C0675L}},{{(-1L),(-1L),(-1L)},{0xBB9C0675L,0xF56564C8L,0xBB9C0675L}},{{(-1L),(-1L),(-1L)},{0xBB9C0675L,0xF56564C8L,0xBB9C0675L}},{{(-1L),(-1L),(-1L)},{0xBB9C0675L,0xF56564C8L,0xBB9C0675L}},{{(-1L),(-1L),(-1L)},{0xBB9C0675L,0xF56564C8L,0xBB9C0675L}}};
            int64_t l_195 = 1L;
            int32_t l_199 = 0xAAABBA61L;
            int16_t l_201 = 1L;
            uint32_t l_202 = 0xAFB2FD5CL;
            int i, j, k;
            g_182 = g_51[2];
            for (g_105 = 0; (g_105 != 50); g_105 = safe_add_func_uint16_t_u_u(g_105, 5))
            { 
                if (g_105)
                    goto lbl_185;
                g_67[0] ^= ((l_186[0][0][0] > (l_187 ^= (p_3 >= (0x6FD65F528969514CLL != (g_39 != g_179.f1))))) > 0xEA03L);
                if (l_188)
                    continue;
            }
            l_202++;
        }
        g_67[0] ^= p_3;
        l_207--;
    }
    return l_190;
}



static const int64_t  func_5(uint8_t  p_6)
{ 
    int32_t l_154 = 0x22BFBABAL;
    g_67[0] = (p_6 && (((g_67[0] || (safe_mod_func_int64_t_s_s((+(g_51[2].f0 , 0xA3D234C3L)), p_6))) ^ g_98.f0) <= l_154));
    g_51[2] = ((safe_mod_func_int16_t_s_s((((safe_lshift_func_int8_t_s_s(1L, p_6)) || (!p_6)) != (safe_lshift_func_int16_t_s_s((g_162 , l_154), l_154))), (-1L))) , g_163);
    g_67[0] = (((safe_lshift_func_int16_t_s_s(g_14, (safe_div_func_uint64_t_u_u(g_105, (safe_rshift_func_int8_t_s_s((((safe_sub_func_uint16_t_u_u((g_149 = (safe_lshift_func_int8_t_s_u((safe_add_func_int16_t_s_s((0x0F36L ^ ((l_154 | p_6) || (-9L))), g_105)), 2))), 0x763CL)) > l_154) < 0xF94D2B49C788934BLL), 7)))))) >= l_154) == g_17);
    return g_148.f0;
}



static uint64_t  func_7(uint8_t  p_8, uint16_t  p_9, uint8_t  p_10, const uint8_t  p_11)
{ 
    int64_t l_24[4];
    int32_t l_40[1][2][4] = {{{0xEF21DDBCL,0x5B167D3DL,0xEF21DDBCL,0xEF21DDBCL},{0x5B167D3DL,0x5B167D3DL,0xEF5379A1L,0x5B167D3DL}}};
    uint16_t l_47 = 1UL;
    uint64_t l_65 = 0xDE22F50FADE0F7F7LL;
    int32_t l_87 = (-5L);
    int i, j, k;
    for (i = 0; i < 4; i++)
        l_24[i] = 1L;
    for (p_10 = 0; (p_10 != 6); p_10 = safe_add_func_int64_t_s_s(p_10, 2))
    { 
        int32_t l_21 = 8L;
        if (l_21)
        { 
            g_23 = g_22;
        }
        else
        { 
            l_24[3] = 0L;
            g_23 = g_23;
        }
        for (l_21 = 3; (l_21 >= 0); l_21 -= 1)
        { 
            int32_t l_45 = 7L;
            int32_t l_46[1];
            int i;
            for (i = 0; i < 1; i++)
                l_46[i] = 0x4C116104L;
            l_40[0][0][1] = ((g_39 = (safe_sub_func_uint8_t_u_u((p_8 &= (safe_mul_func_int8_t_s_s((safe_mul_func_uint8_t_u_u((253UL != l_24[l_21]), (safe_sub_func_int32_t_s_s(l_24[1], (safe_mul_func_int8_t_s_s((safe_sub_func_uint64_t_u_u((safe_mod_func_int32_t_s_s(g_17, p_11)), l_21)), p_11)))))), p_9))), g_22.f0))) <= p_9);
            for (p_9 = (-14); (p_9 <= 44); ++p_9)
            { 
                g_44 = g_43[1];
                ++l_47;
                g_51[2] = g_50;
            }
        }
    }
    if ((safe_sub_func_uint8_t_u_u(l_40[0][0][1], l_40[0][1][0])))
    { 
        uint64_t l_63 = 9UL;
        int32_t l_64[1][2];
        uint64_t l_88 = 18446744073709551615UL;
        int i, j;
        for (i = 0; i < 1; i++)
        {
            for (j = 0; j < 2; j++)
                l_64[i][j] = 0x7547197EL;
        }
        for (p_9 = 0; (p_9 <= 3); p_9 += 1)
        { 
            int32_t l_66 = 1L;
            int i;
            g_67[0] ^= (l_66 |= (l_24[p_9] >= (safe_mod_func_int16_t_s_s(((safe_div_func_int8_t_s_s(((((g_43[1].f1 > (l_40[0][0][0] = (g_17 >= (l_64[0][0] = (safe_sub_func_uint32_t_u_u((g_62 = ((safe_lshift_func_uint8_t_u_u((((0x5251BB39L >= g_39) | g_39) && l_24[2]), l_24[p_9])) && l_24[1])), l_63)))))) > 251UL) || p_9) < p_8), l_65)) , l_63), g_17))));
            for (l_65 = 0; (l_65 <= 2); l_65 += 1)
            { 
                int32_t l_79 = 5L;
                int i;
                l_64[0][0] = (safe_add_func_int64_t_s_s((safe_add_func_int8_t_s_s(((safe_mul_func_int16_t_s_s((safe_div_func_int8_t_s_s((p_9 ^ ((0x8EL & (l_64[0][0] , ((((l_79 &= ((safe_add_func_int16_t_s_s(((+l_24[p_9]) == g_44.f1), 0x3072L)) < l_40[0][0][1])) < p_11) == l_24[p_9]) , l_40[0][1][1]))) && 4294967295UL)), p_10)), l_24[p_9])) <= l_24[p_9]), p_8)), p_9));
                if (l_40[0][1][0])
                    break;
                g_43[l_65] = g_51[l_65];
            }
        }
        for (p_8 = 0; (p_8 <= 2); p_8 += 1)
        { 
            int32_t l_82 = 0x117D1427L;
            int32_t l_83 = (-2L);
            int32_t l_84 = 0x8B7C8356L;
            int32_t l_85 = 0xBBD54ED7L;
            int32_t l_86[5][1] = {{0L},{0x73DB0A16L},{0L},{0x73DB0A16L},{0L}};
            int i, j;
            for (g_39 = 0; (g_39 <= 0); g_39 += 1)
            { 
                int i;
                g_67[p_8] = ((((0x8BCB0F1F8A7072EELL ^ (p_8 != (safe_lshift_func_uint8_t_u_u(p_11, 3)))) && ((g_17 == 0x48L) && l_63)) || g_39) == l_64[0][0]);
            }
            for (g_23.f0 = 0; (g_23.f0 <= 2); g_23.f0 += 1)
            { 
                int i;
                g_67[p_8] = (-4L);
            }
            l_88--;
        }
    }
    else
    { 
        int32_t l_94 = 3L;
        int32_t l_95[5];
        int i;
        for (i = 0; i < 5; i++)
            l_95[i] = 0L;
        if (((((safe_div_func_uint32_t_u_u((g_44.f1 || (p_10 & l_65)), ((~(l_95[2] = (l_94 , p_9))) || l_65))) , 0xA3L) , g_50.f1) && 1L))
        { 
            for (l_65 = 5; (l_65 < 18); ++l_65)
            { 
                g_98 = g_98;
                g_67[0] = g_22.f0;
                g_23 = g_99;
            }
        }
        else
        { 
            uint16_t l_104[3][3][3] = {{{0x76EBL,0x450FL,8UL},{0x76EBL,0x190BL,1UL},{0UL,0x0A1BL,0x450FL}},{{1UL,0x76EBL,1UL},{0xE45BL,0x9FD9L,8UL},{5UL,0x9FD9L,0xF098L}},{{0x0A1BL,0x76EBL,65530UL},{0UL,0x0A1BL,0x0A1BL},{0x0A1BL,0x190BL,0UL}}};
            int i, j, k;
            l_95[3] &= (l_104[0][2][0] = ((p_8 & g_50.f0) >= ((g_103 = (!((0x2CECL & (safe_mul_func_int16_t_s_s((g_98.f0 <= g_17), 9UL))) || l_24[3]))) != p_8)));
        }
    }
    for (l_65 = 0; (l_65 <= 2); l_65 += 1)
    { 
        uint32_t l_118[4][4] = {{0x6D5E0601L,0x6D5E0601L,5UL,0x6D5E0601L},{0x6D5E0601L,0xC1BD19BEL,0xC1BD19BEL,0x6D5E0601L},{0xC1BD19BEL,0x6D5E0601L,0xC1BD19BEL,0xC1BD19BEL},{0x6D5E0601L,0x6D5E0601L,5UL,0x6D5E0601L}};
        int32_t l_127 = 0x47EA3AF3L;
        int16_t l_147 = 1L;
        int i, j;
        for (g_103 = 0; (g_103 <= 0); g_103 += 1)
        { 
            int32_t l_141 = 0x3F9E7C7BL;
            int i;
            g_105 |= (g_67[(g_103 + 2)] ^= l_87);
            if ((safe_div_func_uint64_t_u_u((safe_div_func_uint8_t_u_u((g_67[(g_103 + 2)] , (p_8 = ((safe_rshift_func_int8_t_s_s(p_10, ((safe_lshift_func_uint16_t_u_u(((((safe_mod_func_int64_t_s_s(g_103, (safe_rshift_func_uint16_t_u_s(p_8, 11)))) || (-4L)) && 0x34AC2647L) || g_44.f1), g_67[0])) | g_67[2]))) && l_65))), l_118[1][0])), g_105)))
            { 
                int32_t l_125 = 0x93CEEE54L;
                int32_t l_126 = 0x8EA3A565L;
                int i;
                g_43[l_65] = g_43[(g_103 + 1)];
                l_127 = (((((((g_23.f1 || ((safe_add_func_uint32_t_u_u((safe_add_func_int32_t_s_s(((l_125 |= (g_67[(g_103 + 2)] != (safe_mul_func_uint8_t_u_u(l_118[1][0], (l_24[3] > g_22.f1))))) != g_98.f0), l_126)), l_87)) , (-1L))) >= g_105) <= p_11) != g_67[(g_103 + 2)]) & p_8) , 0UL) < 0x1AEF994BCA523A44LL);
                g_67[2] = (((((safe_sub_func_uint16_t_u_u(g_99.f1, (0xA025993BL && (0x37L && 0xB5L)))) , 0x48L) > 255UL) ^ 2UL) <= g_67[(g_103 + 2)]);
            }
            else
            { 
                uint64_t l_140[3];
                int32_t l_142 = 0L;
                int i;
                for (i = 0; i < 3; i++)
                    l_140[i] = 0x0AD17BF98E9D9AFALL;
                g_67[0] = 0x352AC2D4L;
                l_142 = (safe_sub_func_uint8_t_u_u(l_40[0][0][0], (g_99.f0 == (safe_mod_func_int8_t_s_s((safe_lshift_func_int16_t_s_u(((safe_rshift_func_int16_t_s_u((((-4L) >= ((((safe_mul_func_int16_t_s_s(p_8, 4L)) < l_127) && g_23.f0) , l_140[1])) & l_127), 15)) & p_10), 3)), l_141)))));
                g_51[(g_103 + 3)] = g_51[(g_103 + 2)];
            }
            l_40[0][0][1] = ((safe_rshift_func_int8_t_s_s(((safe_sub_func_int8_t_s_s((l_118[3][2] , (p_10 , (l_147 = g_44.f0))), ((((g_17 != l_118[1][0]) <= p_8) == 0x8E9DL) , 0xA9L))) , p_10), 0)) >= 0x2B22ED0F463211C8LL);
            for (g_105 = 0; (g_105 <= 0); g_105 += 1)
            { 
                int i;
                g_148 = g_51[(g_103 + 3)];
            }
        }
    }
    return g_43[1].f0;
}





int test_main(void)
{
    int i;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_14, "g_14", print_hash_value);
    transparent_crc(g_17, "g_17", print_hash_value);
    transparent_crc(g_22.f0, "g_22.f0", print_hash_value);
    transparent_crc(g_22.f1, "g_22.f1", print_hash_value);
    transparent_crc(g_23.f0, "g_23.f0", print_hash_value);
    transparent_crc(g_23.f1, "g_23.f1", print_hash_value);
    transparent_crc(g_39, "g_39", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_43[i].f0, "g_43[i].f0", print_hash_value);
        transparent_crc(g_43[i].f1, "g_43[i].f1", print_hash_value);

    }
    transparent_crc(g_44.f0, "g_44.f0", print_hash_value);
    transparent_crc(g_44.f1, "g_44.f1", print_hash_value);
    transparent_crc(g_50.f0, "g_50.f0", print_hash_value);
    transparent_crc(g_50.f1, "g_50.f1", print_hash_value);
    for (i = 0; i < 4; i++)
    {
        transparent_crc(g_51[i].f0, "g_51[i].f0", print_hash_value);
        transparent_crc(g_51[i].f1, "g_51[i].f1", print_hash_value);

    }
    transparent_crc(g_62, "g_62", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        transparent_crc(g_67[i], "g_67[i]", print_hash_value);

    }
    transparent_crc(g_98.f0, "g_98.f0", print_hash_value);
    transparent_crc(g_98.f1, "g_98.f1", print_hash_value);
    transparent_crc(g_99.f0, "g_99.f0", print_hash_value);
    transparent_crc(g_99.f1, "g_99.f1", print_hash_value);
    transparent_crc(g_103, "g_103", print_hash_value);
    transparent_crc(g_105, "g_105", print_hash_value);
    transparent_crc(g_148.f0, "g_148.f0", print_hash_value);
    transparent_crc(g_148.f1, "g_148.f1", print_hash_value);
    transparent_crc(g_149, "g_149", print_hash_value);
    transparent_crc(g_162.f0, "g_162.f0", print_hash_value);
    transparent_crc(g_163.f0, "g_163.f0", print_hash_value);
    transparent_crc(g_163.f1, "g_163.f1", print_hash_value);
    transparent_crc(g_179.f0, "g_179.f0", print_hash_value);
    transparent_crc(g_179.f1, "g_179.f1", print_hash_value);
    transparent_crc(g_182.f0, "g_182.f0", print_hash_value);
    transparent_crc(g_182.f1, "g_182.f1", print_hash_value);
    transparent_crc(g_210, "g_210", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
