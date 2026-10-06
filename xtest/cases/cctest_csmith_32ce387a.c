// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_32ce387a.c --- cctest case csmith_32ce387a (csmith seed 852375674)
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x92e9065a */
/* @exp_ticks 0x1c13 */
/* @sim_err 6.46 */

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

// Options:   -s 852375674 -o /tmp/csmith_gen_cwlxif7h/csmith.c --concise --no-bitfields --max-funcs 8 --max-block-size 5 --max-block-depth 4 --max-expr-complexity 8 --max-array-dim 3 --max-array-len-per-dim 7 --max-struct-fields 8 --max-union-fields 5

static long __undefined;


union U0 {
   int16_t  f0;
   volatile int32_t  f1;
   int8_t  f2;
   volatile int8_t  f3;
   const int32_t  f4;
};


static uint32_t g_4 = 0xB733C633L;
static uint64_t g_19 = 0UL;
static volatile int32_t g_26 = 0x70CADD63L;
static const volatile int32_t *g_25 = &g_26;
static int32_t * volatile g_91 = (void*)0;
static int32_t g_93 = (-2L);
static int32_t * volatile g_92 = &g_93;
static int32_t g_97[6][2] = {{1L,1L},{1L,1L},{1L,1L},{1L,1L},{1L,1L},{1L,1L}};
static volatile int16_t g_98 = 0L;
static uint64_t *g_108 = &g_19;
static uint64_t **g_107 = &g_108;
static uint64_t **g_111 = &g_108;
static uint64_t *** volatile g_110 = &g_111;
static volatile int32_t *g_136[4][3][3] = {{{(void*)0,(void*)0,(void*)0},{&g_26,&g_26,&g_26},{(void*)0,(void*)0,(void*)0}},{{&g_26,&g_26,&g_26},{(void*)0,(void*)0,(void*)0},{&g_26,&g_26,&g_26}},{{(void*)0,(void*)0,(void*)0},{&g_26,&g_26,&g_26},{(void*)0,(void*)0,(void*)0}},{{&g_26,&g_26,&g_26},{(void*)0,(void*)0,(void*)0},{&g_26,&g_26,&g_26}}};
static volatile int32_t ** volatile g_135 = &g_136[1][1][1];
static uint32_t g_146 = 4294967295UL;
static uint64_t g_148 = 18446744073709551615UL;
static union U0 g_175 = {0xAF15L};
static uint8_t g_186 = 1UL;
static volatile int8_t *g_188 = &g_175.f3;
static uint8_t g_196 = 254UL;
static uint64_t g_210 = 0xFD28B2901364F4DCLL;
static uint64_t * const g_209 = &g_210;
static uint64_t * const *g_208 = &g_209;
static int8_t g_219 = 0L;
static int32_t *g_238 = &g_93;
static int32_t **g_237 = &g_238;
static uint16_t g_253 = 65528UL;
static uint16_t *g_281 = &g_253;
static uint16_t g_285 = 0x5E0BL;
static int32_t g_294 = 4L;
static int32_t g_305 = 0xAA95A9F5L;
static int32_t g_309 = 0x8BA4F5CDL;
static int32_t * volatile g_308 = &g_309;
static union U0 g_316 = {-7L};
static union U0 g_319 = {0L};
static uint8_t *g_380 = (void*)0;
static int64_t g_388[3][7][2] = {{{0xBBCD08625C242DD3LL,0L},{(-1L),(-9L)},{0x82928B8FDDDCC9D1LL,(-1L)},{0x7806133625494368LL,(-7L)},{0L,0x215CE0169560D00ALL},{0x82928B8FDDDCC9D1LL,0x82928B8FDDDCC9D1LL},{0x215CE0169560D00ALL,0L}},{{(-7L),0x7806133625494368LL},{(-1L),0x82928B8FDDDCC9D1LL},{(-9L),(-1L)},{0L,0xBBCD08625C242DD3LL},{0L,(-1L)},{(-9L),0x82928B8FDDDCC9D1LL},{(-1L),0x7806133625494368LL}},{{(-7L),0L},{0x215CE0169560D00ALL,0x82928B8FDDDCC9D1LL},{0x82928B8FDDDCC9D1LL,0x215CE0169560D00ALL},{0L,(-7L)},{0x7806133625494368LL,(-1L)},{0x82928B8FDDDCC9D1LL,(-9L)},{(-1L),0L}}};
static union U0 g_508 = {-1L};
static int32_t ***g_513 = &g_237;
static int32_t ****g_512 = &g_513;
static int32_t ***** volatile g_511 = &g_512;
static const volatile uint32_t g_552 = 0xEA730889L;
static union U0 *g_556 = &g_316;
static union U0 ** const  volatile g_555 = &g_556;
static union U0 ** const  volatile *g_559 = &g_555;
static union U0 ** const  volatile ** volatile g_558 = &g_559;
static union U0 g_561 = {0xA464L};
static uint64_t ***g_577[3] = {&g_111,&g_111,&g_111};
static uint64_t ****g_576 = &g_577[2];
static int32_t * volatile g_587[6][3] = {{&g_309,&g_93,&g_309},{&g_309,&g_93,&g_309},{&g_309,&g_93,&g_309},{&g_309,&g_93,&g_309},{&g_309,&g_93,&g_309},{&g_309,&g_93,&g_309}};
static int32_t g_591[2] = {4L,4L};
static uint32_t *g_679 = &g_146;
static uint32_t g_740[1] = {7UL};
static volatile uint32_t *g_789 = (void*)0;
static uint8_t g_812 = 0UL;
static uint8_t * const g_811 = &g_812;
static uint8_t * const *g_810 = &g_811;
static uint8_t * const **g_809 = &g_810;
static uint8_t * const ***g_808[4][5] = {{&g_809,&g_809,&g_809,&g_809,&g_809},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_809,&g_809,&g_809,&g_809,&g_809},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
static volatile uint32_t g_833 = 0UL;
static volatile union U0 g_844 = {-1L};
static const union U0 g_921 = {0L};
static const union U0 * const g_920 = &g_921;
static const union U0 * const *g_919[1][6] = {{(void*)0,&g_920,&g_920,(void*)0,&g_920,&g_920}};
static const union U0 * const **g_918 = &g_919[0][5];
static volatile int32_t g_937 = (-8L);
static uint32_t g_951[1][5][7] = {{{2UL,0x4E280691L,6UL,4294967291UL,0x72FD1893L,0x72FD1893L,4294967291UL},{0x83D280F6L,0xF3ED500EL,0x83D280F6L,0x53C6768FL,4294967291UL,2UL,0UL},{6UL,0x4E280691L,2UL,0x53C6768FL,2UL,0x4E280691L,6UL},{0x4E280691L,0UL,0UL,4294967291UL,4294967290UL,2UL,4294967290UL},{0x4E280691L,4294967290UL,4294967290UL,0x4E280691L,0x83D280F6L,0x72FD1893L,0x53C6768FL}}};
static union U0 g_970 = {0xAD41L};
static union U0 g_979 = {0xC126L};
static union U0 g_1119 = {0L};
static union U0 g_1121 = {0L};
static union U0 g_1122 = {1L};
static volatile union U0 g_1123 = {0xB29EL};
static volatile union U0 g_1125 = {-3L};
static uint8_t **g_1137 = &g_380;
static uint8_t ***g_1136 = &g_1137;
static uint8_t ****g_1135 = &g_1136;
static uint8_t *****g_1134 = &g_1135;
static volatile union U0 g_1174[5] = {{0x21CDL},{0x21CDL},{0x21CDL},{0x21CDL},{0x21CDL}};
static volatile union U0 g_1192 = {0xCF60L};
static union U0 * volatile g_1237[6] = {&g_1121,&g_1119,&g_1121,&g_1121,&g_1119,&g_1121};
static union U0 g_1239 = {0x4990L};
static union U0 **g_1247[6][6][7] = {{{&g_556,&g_556,&g_556,(void*)0,&g_556,&g_556,&g_556},{&g_556,&g_556,&g_556,&g_556,&g_556,&g_556,(void*)0},{(void*)0,&g_556,(void*)0,&g_556,&g_556,&g_556,(void*)0},{&g_556,(void*)0,&g_556,&g_556,&g_556,&g_556,&g_556},{&g_556,&g_556,&g_556,&g_556,&g_556,(void*)0,&g_556},{&g_556,&g_556,&g_556,&g_556,&g_556,&g_556,&g_556}},{{&g_556,(void*)0,&g_556,(void*)0,&g_556,&g_556,&g_556},{&g_556,&g_556,&g_556,&g_556,&g_556,&g_556,&g_556},{&g_556,&g_556,&g_556,&g_556,&g_556,&g_556,&g_556},{&g_556,&g_556,&g_556,&g_556,&g_556,&g_556,&g_556},{&g_556,&g_556,&g_556,&g_556,&g_556,&g_556,&g_556},{&g_556,&g_556,&g_556,&g_556,(void*)0,&g_556,&g_556}},{{(void*)0,&g_556,&g_556,&g_556,(void*)0,&g_556,(void*)0},{&g_556,&g_556,&g_556,&g_556,&g_556,&g_556,&g_556},{&g_556,&g_556,&g_556,&g_556,&g_556,&g_556,&g_556},{&g_556,&g_556,&g_556,(void*)0,(void*)0,&g_556,&g_556},{&g_556,&g_556,(void*)0,&g_556,&g_556,&g_556,(void*)0},{&g_556,&g_556,&g_556,&g_556,&g_556,&g_556,&g_556}},{{&g_556,&g_556,&g_556,(void*)0,(void*)0,&g_556,&g_556},{&g_556,(void*)0,&g_556,&g_556,&g_556,&g_556,&g_556},{&g_556,(void*)0,&g_556,&g_556,&g_556,&g_556,&g_556},{&g_556,&g_556,&g_556,&g_556,&g_556,(void*)0,&g_556},{(void*)0,(void*)0,(void*)0,(void*)0,&g_556,&g_556,&g_556},{(void*)0,&g_556,&g_556,(void*)0,&g_556,&g_556,&g_556}},{{&g_556,&g_556,&g_556,&g_556,&g_556,&g_556,&g_556},{&g_556,&g_556,&g_556,&g_556,&g_556,(void*)0,(void*)0},{&g_556,&g_556,&g_556,&g_556,&g_556,&g_556,(void*)0},{&g_556,&g_556,&g_556,&g_556,&g_556,&g_556,(void*)0},{&g_556,&g_556,&g_556,(void*)0,(void*)0,&g_556,(void*)0},{(void*)0,&g_556,&g_556,&g_556,&g_556,&g_556,&g_556}},{{&g_556,&g_556,&g_556,&g_556,(void*)0,&g_556,&g_556},{(void*)0,&g_556,&g_556,&g_556,&g_556,&g_556,&g_556},{&g_556,&g_556,&g_556,&g_556,&g_556,&g_556,&g_556},{(void*)0,&g_556,&g_556,&g_556,&g_556,&g_556,&g_556},{&g_556,(void*)0,&g_556,&g_556,&g_556,&g_556,&g_556},{&g_556,&g_556,(void*)0,&g_556,&g_556,(void*)0,(void*)0}}};
static union U0 ***g_1246 = &g_1247[4][2][4];
static union U0 ****g_1245 = &g_1246;
static union U0 g_1278 = {-9L};
static volatile union U0 g_1283 = {-8L};
static int16_t g_1287 = (-10L);
static uint32_t g_1290 = 0xEDC7E20EL;
static const uint64_t *****g_1297 = (void*)0;
static volatile int16_t *g_1308 = &g_1174[4].f0;
static volatile int16_t ** volatile g_1307[3][1] = {{&g_1308},{&g_1308},{&g_1308}};
static int16_t *g_1330 = &g_561.f0;
static volatile uint32_t ** volatile g_1336 = (void*)0;
static union U0 g_1341 = {0x903BL};
static volatile uint8_t * volatile *g_1369 = (void*)0;
static volatile uint8_t * volatile ** volatile g_1368 = &g_1369;
static union U0 g_1373 = {1L};
static union U0 g_1374 = {1L};
static union U0 g_1375 = {0L};
static int32_t g_1377 = 0x6E85880CL;



static union U0  func_1(void);
static union U0  func_5(int16_t  p_6, const int64_t  p_7, int8_t  p_8, const uint32_t  p_9, uint32_t  p_10);
static uint64_t  func_12(uint64_t  p_13, int8_t  p_14, int16_t  p_15, int16_t  p_16, int16_t  p_17);
static union U0  func_34(int32_t ** p_35, int64_t  p_36, int64_t  p_37);
static int32_t ** func_38(int64_t  p_39, uint32_t  p_40, int64_t  p_41);
static int32_t  func_59(uint64_t * p_60, int32_t ** p_61, const int64_t  p_62, uint64_t * p_63);
static union U0  func_64(int32_t * p_65, uint64_t  p_66, uint64_t  p_67);
static int32_t * func_68(uint64_t * p_69, const uint32_t  p_70);




static union U0  func_1(void)
{ 
    const uint8_t l_11 = 0xF9L;
    uint64_t *l_18 = &g_19;
    uint32_t l_24 = 0UL;
    int32_t *l_1376 = &g_1377;
    (*l_1376) &= (safe_lshift_func_uint16_t_u_u(((g_4 < ((func_5(g_4, l_11, g_4, ((l_11 > func_12((--(*l_18)), (safe_mod_func_uint16_t_u_u(0x7346L, 0x0738L)), l_11, l_11, l_11)) , 0xC8D46758L), l_24) , 0L) < g_1341.f2)) < 4294967288UL), l_24));
    return (*g_556);
}



static union U0  func_5(int16_t  p_6, const int64_t  p_7, int8_t  p_8, const uint32_t  p_9, uint32_t  p_10)
{ 
    const volatile int32_t **l_27[4][6] = {{&g_25,&g_25,&g_25,&g_25,&g_25,&g_25},{&g_25,&g_25,&g_25,&g_25,&g_25,&g_25},{&g_25,&g_25,&g_25,&g_25,&g_25,&g_25},{&g_25,&g_25,&g_25,&g_25,&g_25,&g_25}};
    int32_t l_902[1][5][3] = {{{0xFE9559D0L,(-5L),0xFE9559D0L},{1L,1L,1L},{0xFE9559D0L,(-5L),0xFE9559D0L},{1L,1L,1L},{0xFE9559D0L,(-5L),0xFE9559D0L}}};
    int i, j, k;
    g_25 = g_25;
    g_25 = (void*)0;
    for (p_10 = 17; (p_10 >= 18); p_10 = safe_add_func_int16_t_s_s(p_10, 8))
    { 
        int32_t l_42 = (-9L);
        uint64_t *l_1357 = &g_210;
        uint32_t l_1358 = 4294967295UL;
        int32_t *l_1359 = (void*)0;
        int32_t *l_1360[5];
        int i;
        for (i = 0; i < 5; i++)
            l_1360[i] = &g_591[1];
        l_1358 = (((((safe_div_func_int64_t_s_s(((func_12(((((p_10 , (safe_sub_func_uint8_t_u_u((p_9 < ((func_34(func_38(l_42, g_19, (((0x0C280563ADE45A91LL && (safe_add_func_uint16_t_u_u((safe_add_func_uint16_t_u_u((safe_div_func_int32_t_s_s(((safe_mod_func_uint64_t_u_u(func_12(g_4, p_8, l_42, g_19, p_6), p_10)) , l_42), g_26)), 1UL)), p_6))) , l_42) , g_19)), p_8, l_902[0][3][0]) , p_6) <= 1UL)), l_42))) && (-1L)) , (-9L)) , 0x3B28B60614341863LL), p_6, g_740[0], p_6, g_740[0]) , p_7) | g_740[0]), l_902[0][3][0])) , l_1357) == (void*)0) && 248UL) >= 0x5DL);
        l_902[0][3][0] ^= 0x1AF2BC17L;
        for (g_1121.f2 = 26; (g_1121.f2 >= (-3)); g_1121.f2 = safe_sub_func_int64_t_s_s(g_1121.f2, 2))
        { 
            uint64_t *l_1363 = &g_148;
            const int32_t *l_1364 = &g_591[0];
            const int32_t **l_1365 = &l_1364;
            uint8_t ***l_1370 = &g_1137;
            uint32_t *l_1371[3];
            int32_t l_1372 = 1L;
            int i;
            for (i = 0; i < 3; i++)
                l_1371[i] = &g_1290;
            (*l_1365) = l_1364;
            l_1372 &= (safe_mul_func_uint8_t_u_u((((*g_679) ^= (g_1368 == l_1370)) > (l_902[0][3][0] = p_8)), 1L));
            return g_1373;
        }
        return g_1374;
    }
    return g_1375;
}



static uint64_t  func_12(uint64_t  p_13, int8_t  p_14, int16_t  p_15, int16_t  p_16, int16_t  p_17)
{ 
    return g_4;
}



static union U0  func_34(int32_t ** p_35, int64_t  p_36, int64_t  p_37)
{ 
    union U0 ***l_913 = (void*)0;
    const union U0 * const l_916 = (void*)0;
    const union U0 * const *l_915 = &l_916;
    const union U0 * const **l_914 = &l_915;
    const union U0 * const ***l_917[5] = {&l_914,&l_914,&l_914,&l_914,&l_914};
    uint32_t *l_923[6] = {&g_4,&g_4,&g_4,&g_4,&g_4,&g_4};
    uint32_t **l_922[6];
    int32_t l_924 = 0L;
    int32_t l_925 = 0x55EE3F78L;
    int32_t l_934 = 0xA7307B6BL;
    int32_t l_935 = 0x3D5F072BL;
    int64_t l_942 = 1L;
    int32_t l_944 = (-5L);
    int32_t l_945 = 0x71B2EC23L;
    int32_t l_946 = 0x29DB73BAL;
    int32_t l_947 = 0L;
    int32_t l_948 = 0xBEF0314FL;
    int32_t l_949 = 0xE15E83EAL;
    int32_t l_950[1];
    uint8_t **l_978 = &g_380;
    uint8_t ***l_977 = &l_978;
    uint8_t ****l_976 = &l_977;
    uint8_t ***** const l_975 = &l_976;
    uint16_t l_1020 = 0xE800L;
    uint64_t l_1021 = 0xAC967A713D0BCFFFLL;
    uint16_t *l_1034 = &g_285;
    int16_t l_1035[2][1];
    uint32_t l_1049 = 0xDD078E43L;
    uint32_t l_1075[2][1];
    uint8_t l_1080 = 0xFAL;
    uint64_t **l_1113 = &g_108;
    int32_t l_1115 = 0x37075FA5L;
    int32_t l_1124 = 0L;
    int16_t l_1157 = 0x43F1L;
    int16_t l_1158 = 1L;
    uint32_t l_1159 = 0xCD74FD8CL;
    int64_t l_1188 = (-10L);
    int64_t l_1193 = 0x7D8C551F7ED993DALL;
    int64_t l_1222[3];
    uint32_t **l_1226[2];
    union U0 ****l_1248 = &l_913;
    const int32_t l_1311 = 0xFEAC4092L;
    int32_t l_1319 = (-9L);
    int i, j;
    for (i = 0; i < 6; i++)
        l_922[i] = &l_923[0];
    for (i = 0; i < 1; i++)
        l_950[i] = 0xD0A682A6L;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_1035[i][j] = 0x3E10L;
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 1; j++)
            l_1075[i][j] = 0xDD3DEE7CL;
    }
    for (i = 0; i < 3; i++)
        l_1222[i] = 1L;
    for (i = 0; i < 2; i++)
        l_1226[i] = (void*)0;
    if ((safe_lshift_func_int16_t_s_u(((safe_rshift_func_uint8_t_u_u((safe_rshift_func_uint8_t_u_u(((*g_811) &= (2UL == (safe_add_func_uint64_t_u_u((((*g_188) , (p_37 == (((0x574E686EL > (safe_rshift_func_int8_t_s_s((l_913 == (g_918 = l_914)), ((void*)0 != l_922[3])))) >= p_37) < p_36))) >= l_924), (-1L))))), l_925)), 0)) , 1L), 12)))
    { 
        int32_t *l_926 = &g_591[0];
        int32_t *l_927 = &g_591[0];
        int32_t *l_928 = (void*)0;
        int32_t *l_929 = (void*)0;
        int32_t *l_930 = &g_93;
        int32_t *l_931 = &l_924;
        int32_t *l_932 = &g_591[0];
        int32_t *l_933 = &g_591[0];
        int32_t l_936[3][1];
        int32_t *l_938 = &g_294;
        int32_t *l_939 = &g_305;
        int32_t *l_940 = &g_305;
        int32_t *l_941[7];
        int8_t l_943 = (-9L);
        int16_t *l_974 = &g_970.f0;
        uint16_t l_980 = 0xC4CAL;
        int i, j;
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 1; j++)
                l_936[i][j] = 0x593407FBL;
        }
        for (i = 0; i < 7; i++)
            l_941[i] = &g_305;
        ++g_951[0][1][5];
        if ((safe_sub_func_int16_t_s_s(g_951[0][3][3], (safe_add_func_uint8_t_u_u((**g_810), (((safe_div_func_int16_t_s_s(((p_37 , p_36) & l_925), g_309)) , (safe_unary_minus_func_int8_t_s((*l_933)))) , (**g_810)))))))
        { 
            int32_t *l_963 = &g_93;
            if ((safe_rshift_func_int16_t_s_s(g_921.f3, (p_37 & ((void*)0 == g_281)))))
            { 
                return (****g_558);
            }
            else
            { 
                int32_t *l_964[7];
                int i;
                for (i = 0; i < 7; i++)
                    l_964[i] = (void*)0;
                l_964[5] = l_963;
                for (l_948 = 0; (l_948 <= 0); l_948 += 1)
                { 
                    int32_t l_965 = 0x78C78A85L;
                    int i;
                    g_591[l_948] = l_965;
                    l_933 = &l_936[1][0];
                }
            }
            (*l_926) ^= (safe_lshift_func_int16_t_s_s(0x8B80L, 10));
            for (g_508.f0 = 0; (g_508.f0 != (-10)); g_508.f0 = safe_sub_func_uint16_t_u_u(g_508.f0, 5))
            { 
                if ((*g_308))
                    break;
            }
        }
        else
        { 
            return g_970;
        }
        for (g_146 = 0; (g_146 <= 0); g_146 += 1)
        { 
            uint8_t *****l_971 = (void*)0;
            int16_t *l_973 = &g_970.f0;
            int16_t **l_972 = &l_973;
            (*l_938) = (l_971 != ((((*l_972) = g_281) != l_974) , l_975));
            return g_979;
        }
        l_980++;
        (*l_940) = (*l_932);
    }
    else
    { 
        uint32_t l_991 = 0UL;
        uint8_t ***l_998 = &l_978;
        int8_t *l_999[6];
        int32_t l_1000 = 0x6D53F8A2L;
        uint16_t *l_1001 = &g_253;
        int32_t *l_1002 = &l_950[0];
        int32_t ****l_1022 = &g_513;
        int32_t **l_1031[1][5][7] = {{{(void*)0,&g_238,&g_238,(void*)0,&g_238,&g_238,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,&l_1002,(void*)0,(void*)0,&l_1002,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&g_238,(void*)0,&g_238,&g_238,(void*)0,&g_238,&g_238}}};
        uint32_t l_1095 = 0x6FEB4BF9L;
        uint8_t l_1126 = 0xBAL;
        uint8_t *****l_1138 = &l_976;
        uint8_t l_1233[2];
        int32_t l_1301 = 1L;
        int32_t l_1337 = 0xF7BEFD43L;
        uint8_t l_1338 = 0xA3L;
        union U0 *l_1339 = &g_970;
        int i, j, k;
        for (i = 0; i < 6; i++)
            l_999[i] = &g_508.f2;
        for (i = 0; i < 2; i++)
            l_1233[i] = 8UL;
lbl_1162:
        (*l_1002) = (7L || (safe_sub_func_int32_t_s_s(((((*l_1001) = ((l_1000 ^= (((g_979.f2 = (((((*g_679) ^= (safe_mod_func_uint8_t_u_u(((safe_div_func_int8_t_s_s((((safe_add_func_uint8_t_u_u(p_36, (l_991 | 6UL))) | (safe_rshift_func_int16_t_s_s((l_991 , (safe_div_func_int16_t_s_s((((g_319.f2 = (((l_991 != (safe_rshift_func_int8_t_s_u((g_561.f2 , l_947), 4))) , l_998) != l_998)) > p_36) , (-9L)), p_36))), p_36))) < p_36), 0x28L)) == (**g_810)), l_991))) > p_37) ^ 0xA8F726C67584750BLL) != (-1L))) , &p_36) == &p_37)) , p_37)) < 0x57CFL) < p_36), 0x0F9380E9L)));
        l_949 &= ((((((((((*l_1002) = (safe_lshift_func_int16_t_s_s((((safe_unary_minus_func_uint16_t_u(((safe_mul_func_uint16_t_u_u((safe_lshift_func_int8_t_s_s((safe_rshift_func_uint16_t_u_u(g_26, 11)), 4)), (safe_mod_func_int32_t_s_s((safe_lshift_func_uint8_t_u_s((safe_sub_func_int32_t_s_s((6UL < ((safe_mod_func_uint8_t_u_u((((1UL ^ 0x10L) | 0x41L) ^ ((*l_1002) , 65535UL)), g_285)) > 0x2A135C39134FC2BBLL)), l_1020)), 1)), (*g_679))))) , 0x63F2L))) != p_37) >= (*l_1002)), g_148))) == p_37) && 0x1BBDC7BC824B7BC4LL) & l_1021) && 0x08A87B80L) == (**g_107)) > 0xCDL) , l_1022) == (void*)0);
        for (g_309 = 0; (g_309 <= 1); g_309 += 1)
        { 
            union U0 **** const l_1029 = (void*)0;
            int32_t **l_1030 = &g_238;
            int32_t l_1036[2];
            uint8_t l_1040 = 0x09L;
            uint32_t l_1059 = 0x4EA94ACFL;
            uint32_t l_1106 = 7UL;
            int32_t l_1114 = (-8L);
            int i;
            for (i = 0; i < 2; i++)
                l_1036[i] = 0x84DFAF81L;
            for (g_979.f2 = 5; (g_979.f2 >= 0); g_979.f2 -= 1)
            { 
                int8_t l_1037 = 0L;
                int32_t l_1043 = 0xFC62DC20L;
                int32_t l_1044 = (-1L);
                int32_t l_1045 = 0xBD49D013L;
                int32_t l_1046 = (-7L);
                int32_t l_1047 = 0x6268D423L;
                int32_t l_1048[1][7][5] = {{{0x355F2113L,0xA8BF31BCL,0xC8507296L,0x9FE9DB3DL,0x9FE9DB3DL},{0xB216A723L,0xA8BF31BCL,0xB216A723L,(-4L),0xA8BF31BCL},{0x9FE9DB3DL,0xF112C1D6L,(-4L),0x9FE9DB3DL,(-4L)},{0x9FE9DB3DL,0x9FE9DB3DL,0xC8507296L,0xA8BF31BCL,0x355F2113L},{0xB216A723L,0x355F2113L,(-4L),(-4L),0x355F2113L},{0x355F2113L,0xF112C1D6L,0xB216A723L,0x355F2113L,(-4L)},{0xA8BF31BCL,0x355F2113L,0xC8507296L,0x355F2113L,0xA8BF31BCL}}};
                int16_t *l_1056 = &g_175.f0;
                int i, j, k;
                for (l_947 = 1; (l_947 <= 5); l_947 += 1)
                { 
                    uint16_t *l_1032 = &l_1020;
                    uint16_t **l_1033[7][6][6] = {{{&l_1001,&g_281,&g_281,&l_1001,&g_281,&g_281},{&l_1001,&l_1032,&g_281,&l_1001,&l_1032,&l_1001},{&l_1001,&l_1001,&l_1001,&g_281,&l_1032,&l_1001},{&l_1001,&l_1001,&l_1001,&g_281,&l_1032,&l_1001},{&g_281,&l_1032,&l_1001,&l_1032,&g_281,&l_1001},{&g_281,&g_281,&l_1001,&g_281,&g_281,&g_281}},{{&l_1001,&g_281,&l_1032,&g_281,&l_1001,&g_281},{&l_1001,&g_281,&l_1001,&l_1001,(void*)0,&l_1001},{&l_1001,(void*)0,&l_1001,&l_1001,(void*)0,&l_1001},{&l_1001,&g_281,&l_1001,&l_1001,&l_1032,(void*)0},{&l_1001,&l_1001,&l_1032,&l_1001,&g_281,&l_1032},{&l_1001,&g_281,&l_1001,&l_1032,&l_1001,&g_281}},{{&l_1032,(void*)0,&l_1001,&g_281,&l_1001,&l_1032},{&l_1001,&g_281,&l_1032,&g_281,&l_1001,(void*)0},{&l_1032,&g_281,&l_1001,&g_281,&l_1001,&l_1001},{&l_1001,(void*)0,&l_1032,(void*)0,&l_1001,&g_281},{&l_1001,&g_281,&l_1001,&g_281,&g_281,&l_1001},{&l_1032,&l_1001,&l_1001,&g_281,&l_1032,&l_1001}},{{&l_1001,&l_1001,&l_1001,&g_281,&g_281,&g_281},{&l_1032,&g_281,&l_1032,&l_1032,&g_281,&l_1001},{&l_1001,&l_1001,&l_1001,&l_1001,&l_1032,(void*)0},{&l_1001,&l_1001,&l_1032,&l_1001,&g_281,&l_1032},{&l_1001,&g_281,&l_1001,&l_1032,&l_1001,&g_281},{&l_1032,(void*)0,&l_1001,&g_281,&l_1001,&l_1032}},{{&l_1001,&g_281,&l_1032,&g_281,&l_1001,(void*)0},{&l_1032,&g_281,&l_1001,&g_281,&l_1001,&l_1001},{&l_1001,(void*)0,&l_1032,(void*)0,&l_1001,&g_281},{&l_1001,&g_281,&l_1001,&g_281,&g_281,&l_1001},{&l_1032,&l_1001,&l_1001,&g_281,&l_1032,&l_1001},{&l_1001,&l_1001,&l_1001,&g_281,&g_281,&g_281}},{{&l_1032,&g_281,&l_1032,&l_1032,&g_281,&l_1001},{&l_1001,&l_1001,&l_1001,&l_1001,&l_1032,(void*)0},{&l_1001,&l_1001,&l_1032,&l_1001,&g_281,&l_1032},{&l_1001,&g_281,&l_1001,&l_1032,&l_1001,&g_281},{&l_1032,(void*)0,&l_1001,&g_281,&l_1001,&l_1032},{&l_1001,&g_281,&l_1032,&g_281,&l_1001,(void*)0}},{{&l_1032,&g_281,&l_1001,&g_281,&l_1001,&l_1001},{&l_1001,(void*)0,&l_1032,(void*)0,&l_1001,&g_281},{&l_1001,&g_281,&l_1001,&g_281,&g_281,&l_1001},{&l_1032,&l_1001,&l_1001,&g_281,&l_1032,&l_1001},{&l_1001,&l_1001,&l_1001,&g_281,&g_281,&g_281},{&l_1032,&g_281,&l_1001,(void*)0,&g_281,(void*)0}}};
                    int32_t l_1038 = 0L;
                    int32_t l_1039[2];
                    int i, j, k;
                    for (i = 0; i < 2; i++)
                        l_1039[i] = (-3L);
                    l_948 ^= (safe_mul_func_int16_t_s_s((((safe_div_func_int8_t_s_s(p_37, 0x48L)) <= (*l_1002)) < (safe_add_func_int64_t_s_s(p_36, ((void*)0 == l_1029)))), (((l_1034 = (((((p_35 = l_1030) == l_1031[0][0][4]) , p_37) & 0x18L) , l_1032)) != &g_285) ^ 0xF675116FA7578702LL)));
                    l_1040++;
                }
                --l_1049;
                (*l_1002) |= ((((safe_div_func_uint8_t_u_u(((p_36 == 0x92C78BD0L) != p_36), (l_934 ^= (((*l_1056) = (safe_lshift_func_int16_t_s_s(0x5141L, 7))) & (safe_lshift_func_int16_t_s_u(0x0C12L, ((l_1059 >= (p_37 < 0L)) ^ l_1044))))))) & g_844.f3) < p_37) == p_36);
                l_1036[0] = l_925;
            }
            for (l_948 = 1; (l_948 >= 0); l_948 -= 1)
            { 
                uint8_t ***l_1076 = &l_978;
                int32_t l_1077[7][7] = {{1L,1L,1L,0L,1L,1L,0L},{0xA8B96DEAL,0L,0xA8B96DEAL,0x72CF4A6BL,1L,1L,0x72CF4A6BL},{1L,1L,1L,0L,1L,1L,0L},{0xA8B96DEAL,0L,0xA8B96DEAL,0x72CF4A6BL,1L,1L,0x72CF4A6BL},{1L,1L,1L,0L,1L,1L,0L},{0xA8B96DEAL,0L,0xA8B96DEAL,0x72CF4A6BL,1L,1L,0x72CF4A6BL},{1L,1L,1L,0L,1L,1L,0L}};
                union U0 * const *l_1087 = &g_556;
                union U0 * const **l_1086 = &l_1087;
                union U0 * const ***l_1085[7] = {&l_1086,&l_1086,&l_1086,&l_1086,&l_1086,&l_1086,&l_1086};
                int i, j;
                for (g_253 = 0; (g_253 <= 1); g_253 += 1)
                { 
                    uint16_t **l_1070 = &l_1001;
                    int8_t l_1090 = 0x9AL;
                    int32_t l_1091 = 0xA8E39BCFL;
                    int32_t l_1092 = 1L;
                    int32_t l_1093 = 0xE4978249L;
                    int32_t l_1094 = 0xCAE954E5L;
                    int64_t *l_1104 = (void*)0;
                    int64_t *l_1105[1];
                    int i;
                    for (i = 0; i < 1; i++)
                        l_1105[i] = &g_388[0][0][1];
                    (*l_1002) = 0xF37B9F2BL;
                    (*l_1002) ^= (safe_mul_func_int16_t_s_s(0xA00DL, (((safe_sub_func_uint32_t_u_u((0x0D73F9ABL <= (safe_add_func_int8_t_s_s(p_36, (((safe_div_func_uint64_t_u_u((p_37 ^ (((((*g_107) = (*g_111)) == ((((*l_1070) = (void*)0) == (((safe_rshift_func_uint16_t_u_u(((safe_sub_func_uint32_t_u_u((((*g_679) = (g_253 >= l_1075[0][0])) == (*g_92)), p_37)) >= p_36), 1)) < p_36) , &g_253)) , (void*)0)) , (**l_975)) == l_1076)), 8L)) , 0x48EBL) | 0xDAEFL)))), 1UL)) >= l_1077[5][1]) && 0x6518D8E3025E15C5LL)));
                    (*l_1002) = (((safe_rshift_func_int8_t_s_u(l_1080, ((safe_mul_func_uint8_t_u_u(((safe_sub_func_uint64_t_u_u((l_1085[4] == &l_1086), 0x0E3AD9F501FE34F3LL)) | (safe_sub_func_int32_t_s_s(((p_37 == 0xAD1E10132C2419A1LL) != l_1090), 0x23D255EEL))), 0x8EL)) && p_37))) < l_1077[5][4]) || 0UL);
                    l_1095--;
                    (*l_1002) = ((safe_mod_func_int32_t_s_s((0xEE837E12L | (p_36 != p_36)), l_1020)) , (l_1077[5][1] != (((!p_36) > (~((l_1106 = (safe_mod_func_uint16_t_u_u((((*g_188) , p_37) , l_1091), g_146))) & p_37))) & p_37)));
                }
                if ((l_1035[0][0] & g_175.f2))
                { 
                    (*l_1002) ^= (p_36 <= (safe_mod_func_uint8_t_u_u(((((0x7DL <= ((safe_mod_func_uint32_t_u_u(p_37, p_36)) && (safe_mod_func_uint32_t_u_u((((void*)0 == l_1113) != ((g_175.f2 = l_1114) >= 1L)), p_36)))) < 0xB7L) & l_1020) ^ (***g_110)), l_1077[0][2])));
                    return (**l_1087);
                }
                else
                { 
                    uint32_t l_1116 = 0UL;
                    l_1116--;
                    return g_1119;
                }
            }
            l_1036[1] = l_1075[0][0];
            for (g_19 = 0; (g_19 <= 1); g_19 += 1)
            { 
                for (g_979.f2 = 0; (g_979.f2 <= 1); g_979.f2 += 1)
                { 
                    uint16_t *l_1120 = &g_285;
                    (*l_1002) &= ((g_281 = l_1120) != (void*)0);
                    return g_1121;
                }
                for (l_991 = 0; (l_991 <= 1); l_991 += 1)
                { 
                    return g_1122;
                }
            }
            (*l_1002) = (g_1123 , l_1124);
            for (l_934 = 1; (l_934 >= 0); l_934 -= 1)
            { 
                (***l_1022) = (g_1125 , (void*)0);
                for (g_1119.f0 = 0; (g_1119.f0 <= 0); g_1119.f0 += 1)
                { 
                    (*l_1002) |= 0x4C48C648L;
                }
                for (l_1095 = 0; l_1095 < 2; l_1095 += 1)
                {
                    g_591[l_1095] = (-1L);
                }
            }
        }
        if (l_1126)
        { 
            uint16_t l_1131 = 65531UL;
            int16_t *l_1139 = &g_1119.f0;
            const int8_t l_1143 = 0xFFL;
            int32_t l_1145 = 0x834EA87EL;
            int32_t l_1146 = 4L;
            int32_t l_1149 = 4L;
            int32_t l_1150[5] = {(-1L),(-1L),(-1L),(-1L),(-1L)};
            int16_t l_1156[6][4][2] = {{{(-1L),(-1L)},{9L,(-1L)},{(-1L),9L},{(-1L),(-1L)}},{{9L,(-1L)},{(-1L),9L},{(-1L),(-1L)},{9L,(-1L)}},{{(-1L),9L},{(-1L),(-1L)},{9L,(-1L)},{(-1L),9L}},{{(-1L),(-1L)},{9L,(-1L)},{(-1L),9L},{(-1L),(-1L)}},{{9L,(-1L)},{(-1L),9L},{(-1L),(-1L)},{9L,(-1L)}},{{(-1L),9L},{(-1L),(-1L)},{9L,(-1L)},{(-1L),9L}}};
            uint64_t *l_1194 = &g_19;
            uint8_t *****l_1223 = (void*)0;
            uint64_t * const **l_1300 = (void*)0;
            uint64_t * const ***l_1299 = &l_1300;
            uint64_t * const *** const * const l_1298 = &l_1299;
            int i, j, k;
            if (((safe_mul_func_uint16_t_u_u((safe_sub_func_uint16_t_u_u((*l_1002), l_1131)), g_98)) == (safe_rshift_func_int16_t_s_s(((*l_1139) = ((((p_36 >= l_945) , (((l_1075[1][0] , (g_1134 = g_1134)) != l_1138) <= p_37)) < l_1131) <= (**g_111))), 8))))
            { 
                uint64_t *l_1142 = &g_148;
                int32_t l_1153[7];
                int32_t l_1154 = 0x26EED357L;
                int i;
                for (i = 0; i < 7; i++)
                    l_1153[i] = 0xA0CBC3CAL;
                for (l_1124 = 0; (l_1124 == (-12)); l_1124 = safe_sub_func_int16_t_s_s(l_1124, 8))
                { 
                    int32_t l_1144 = 4L;
                    int32_t l_1147 = 0x9AA0053EL;
                    int32_t l_1148 = 1L;
                    int32_t l_1151 = 8L;
                    int32_t l_1152[2][5][1] = {{{0xE55CBED7L},{6L},{0xE55CBED7L},{6L},{0xE55CBED7L}},{{6L},{0xE55CBED7L},{6L},{0xE55CBED7L},{6L}}};
                    int64_t l_1155[3];
                    uint8_t l_1172[2][5][3] = {{{2UL,0x8EL,248UL},{0x83L,248UL,247UL},{0xF8L,0x57L,9UL},{248UL,248UL,0x57L},{9UL,0x8EL,0xE9L}},{{9UL,0x7CL,0xF8L},{248UL,247UL,0x8EL},{0xF8L,9UL,0xF8L},{0x83L,1UL,0xE9L},{2UL,1UL,0x57L}}};
                    int64_t *l_1173 = &g_388[2][5][1];
                    int i, j, k;
                    for (i = 0; i < 3; i++)
                        l_1155[i] = 0x57EC2A70B9129D45LL;
                    (*p_35) = &l_945;
                    --l_1159;
                    if (g_146)
                        goto lbl_1162;
                    (****l_1022) ^= (((safe_unary_minus_func_uint8_t_u((g_1174[4] , (**g_810)))) || 0x096E4829L) , l_1156[2][0][1]);
                    (*g_238) = (-1L);
                }
            }
            else
            { 
                uint16_t l_1175[3];
                int32_t *l_1195 = (void*)0;
                union U0 *l_1219 = &g_175;
                int i;
                for (i = 0; i < 3; i++)
                    l_1175[i] = 1UL;
                --l_1175[1];
                if (l_1020)
                { 
                    volatile int32_t **l_1178 = &g_136[1][1][1];
                    (*l_1178) = (*g_135);
                }
                else
                { 
                    int8_t l_1179[4][3][2] = {{{0xE1L,1L},{0xC8L,(-6L)},{0xC8L,1L}},{{0xE1L,0xE1L},{1L,0xC8L},{(-6L),0xC8L}},{{1L,0xE1L},{0xE1L,1L},{0xC8L,(-6L)}},{{0xC8L,1L},{0xE1L,0xE1L},{1L,0xC8L}}};
                    int i, j, k;
                    (*l_1002) = ((l_1179[1][2][0] != (*l_1002)) > (safe_rshift_func_uint16_t_u_u(p_37, (safe_rshift_func_int16_t_s_u((((safe_mul_func_uint8_t_u_u((&g_513 != (void*)0), 4UL)) && (safe_mul_func_int16_t_s_s(((l_1188 || l_935) , l_1175[2]), p_36))) , (-1L)), 0)))));
                    l_1193 ^= ((((safe_div_func_int8_t_s_s(((((~(p_37 && (p_37 > (g_1192 , g_561.f2)))) == l_950[0]) & g_4) > p_36), p_37)) <= p_36) , l_1175[1]) , p_36);
                    (*g_237) = l_1195;
                }
                for (l_1146 = 0; (l_1146 >= 19); l_1146 = safe_add_func_int16_t_s_s(l_1146, 2))
                { 
                    uint32_t *l_1210 = &l_1075[0][0];
                    int32_t l_1218 = 0xDF3060DCL;
                    uint8_t *** const *l_1225 = (void*)0;
                    uint8_t *** const **l_1224 = &l_1225;
                    (*l_1002) &= ((safe_lshift_func_int16_t_s_s((safe_mod_func_int64_t_s_s(((!p_37) ^ (safe_rshift_func_int16_t_s_s(((((l_1149 = (safe_unary_minus_func_uint8_t_u((0x86L >= ((((safe_add_func_int16_t_s_s((safe_lshift_func_int16_t_s_s(g_1122.f3, ((*l_1139) |= (l_1210 == ((~255UL) , l_1002))))), ((p_36 = ((safe_div_func_uint64_t_u_u(((safe_rshift_func_int16_t_s_u(((safe_add_func_uint64_t_u_u((**g_111), l_1218)) , p_36), 11)) <= p_37), (-1L))) , g_561.f2)) , 1L))) && 4294967291UL) > l_1218) || l_1218))))) <= p_37) > 65535UL) , 0x4130L), l_1143))), 0x75B73B4C0AF1A5A6LL)), 14)) ^ g_309);
                    (**g_559) = l_1219;
                    l_1218 |= (((*l_1001) = l_1222[2]) >= (l_1223 != l_1224));
                }
            }
            (*l_1002) &= (p_36 , (p_36 == (0x69L && (*g_188))));
            for (g_285 = 0; g_285 < 2; g_285 += 1)
            {
                g_591[g_285] = (-10L);
            }
            if (((g_1125.f0 >= ((&l_923[4] == (l_1226[0] = &l_923[2])) != ((safe_lshift_func_uint16_t_u_s(((*l_1002) &= (g_388[1][6][0] == 65530UL)), 14)) && ((((safe_div_func_uint64_t_u_u(((safe_div_func_int32_t_s_s(((void*)0 != (***l_975)), p_37)) , p_37), l_1146)) & g_1122.f0) ^ l_1233[0]) >= p_36)))) <= l_924))
            { 
                int32_t l_1236 = (-8L);
                union U0 * volatile l_1238[5][7] = {{&g_1239,&g_1239,&g_1239,&g_1239,&g_1239,&g_1239,&g_1239},{&g_316,&g_970,&g_316,&g_970,&g_316,&g_970,&g_316},{&g_1239,&g_1239,&g_1239,&g_1239,&g_1239,&g_1239,&g_1239},{&g_316,&g_970,&g_316,&g_970,&g_316,&g_970,&g_316},{&g_1239,&g_1239,&g_1239,&g_1239,&g_1239,&g_1239,&g_1239}};
                int i, j;
                for (g_1121.f0 = 0; (g_1121.f0 <= 22); ++g_1121.f0)
                { 
                    (*l_1002) ^= l_1236;
                    (*g_92) = 0x1446A4BFL;
                    l_1238[4][5] = g_1237[5];
                    (*p_35) = (void*)0;
                }
                (*l_1002) = ((*g_108) & p_36);
            }
            else
            { 
                (*g_237) = &l_946;
                return (*g_920);
            }
            for (l_1020 = 0; (l_1020 <= 0); l_1020 += 1)
            { 
                union U0 ****l_1243 = (void*)0;
                union U0 *****l_1244[2];
                uint16_t l_1255 = 65530UL;
                const uint32_t l_1256 = 8UL;
                uint8_t ***l_1259 = &l_978;
                int32_t l_1288 = 1L;
                int32_t l_1289[4] = {0x2B38A44FL,0x2B38A44FL,0x2B38A44FL,0x2B38A44FL};
                const uint64_t *****l_1296 = (void*)0;
                int16_t **l_1302 = &l_1139;
                int16_t ***l_1303 = (void*)0;
                int16_t ***l_1304 = (void*)0;
                int16_t ***l_1305[6][7] = {{&l_1302,&l_1302,&l_1302,&l_1302,&l_1302,&l_1302,&l_1302},{&l_1302,&l_1302,&l_1302,&l_1302,&l_1302,&l_1302,&l_1302},{&l_1302,&l_1302,(void*)0,&l_1302,&l_1302,(void*)0,&l_1302},{&l_1302,&l_1302,&l_1302,&l_1302,&l_1302,&l_1302,&l_1302},{&l_1302,&l_1302,&l_1302,&l_1302,&l_1302,&l_1302,&l_1302},{&l_1302,&l_1302,(void*)0,&l_1302,&l_1302,(void*)0,&l_1302}};
                int16_t **l_1306[5][1][1] = {{{(void*)0}},{{&l_1139}},{{(void*)0}},{{&l_1139}},{{(void*)0}}};
                int i, j, k;
                for (i = 0; i < 2; i++)
                    l_1244[i] = &l_1243;
                if ((((g_740[l_1020] , (((l_924 | p_36) , (+((((*l_1194) = (((((safe_sub_func_uint64_t_u_u(((((l_1248 = (g_1245 = l_1243)) == ((safe_sub_func_uint16_t_u_u(((safe_sub_func_uint64_t_u_u(((safe_rshift_func_int8_t_s_s(p_36, 0)) >= (((**l_1138) != (void*)0) ^ 0xA4AAL)), p_37)) && (-1L)), l_1255)) , &g_918)) | 0xF9DFBABBL) , l_1256), 0xBB9B7606C2EA8BF0LL)) < 0xD5L) == 5UL) , 1UL) | 0x80AEL)) != 0x265B0DCC58677410LL) <= p_37))) <= p_36)) , (void*)0) != (void*)0))
                { 
                    uint64_t l_1260 = 0x8B51698722B8D547LL;
                    int32_t l_1269 = (-1L);
                    int32_t l_1274 = 0x68E1733AL;
                    l_1260 &= ((safe_lshift_func_uint8_t_u_s(255UL, 0)) , ((**g_1134) != l_1259));
                    l_1274 = (safe_rshift_func_int16_t_s_s(p_36, (safe_lshift_func_int16_t_s_u((safe_mul_func_int16_t_s_s(g_253, p_37)), (((p_37 <= (((*l_1139) |= ((l_1269 = p_36) , (safe_lshift_func_int8_t_s_u((l_1269 |= 0xD7L), (((safe_sub_func_int32_t_s_s(p_36, p_37)) ^ p_37) | 0xA83790356175B611LL))))) > p_36)) , p_37) == p_37)))));
                    if (l_924)
                        continue;
                    (*l_1002) = (safe_rshift_func_int8_t_s_u((+(255UL != ((p_36 ^ ((*l_1139) = (g_970.f0 || 0xC2B1L))) , (*g_811)))), 2));
                    return g_1278;
                }
                else
                { 
                    int32_t *l_1286 = &l_1146;
                    union U0 **l_1295 = &g_556;
                    (*l_1286) &= (safe_mod_func_int16_t_s_s(((safe_add_func_int16_t_s_s(((((((g_1283 , (safe_rshift_func_uint16_t_u_u((l_1145 = p_36), (((l_1286 != l_1286) , &g_98) != &g_98)))) , (void*)0) != (void*)0) <= (*g_679)) , g_388[0][1][0]) , g_921.f3), 0x7A36L)) ^ p_37), l_1115));
                    (***l_1022) = &l_1146;
                    (*g_238) = (****l_1022);
                    ++g_1290;
                    (***l_1022) = (*g_237);
                }
                (*l_1002) = l_1301;
                (*l_1002) |= ((((l_1306[0][0][0] = l_1302) == g_1307[0][0]) ^ (((((g_1122.f2 ^= p_36) || l_1149) , (p_37 != (p_36 > (safe_lshift_func_int8_t_s_u((((((6UL | p_36) , p_37) , g_285) , (*g_238)) | p_36), l_1311))))) ^ g_210) & 1L)) < 0x87B4L);
                for (l_949 = 0; (l_949 <= 0); l_949 += 1)
                { 
                }
            }
        }
        else
        { 
            uint64_t *l_1316 = &g_148;
            int16_t *l_1320 = (void*)0;
            int16_t *l_1321[6][6] = {{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}};
            int16_t **l_1329[6][7] = {{&l_1321[2][0],&l_1321[2][0],(void*)0,&l_1321[1][5],&l_1321[0][5],&l_1321[2][0],&l_1321[2][0]},{&l_1321[2][0],&l_1321[2][0],&l_1320,&l_1321[1][5],&l_1320,&l_1320,&l_1321[2][0]},{&l_1321[2][0],&l_1321[2][0],&l_1320,&l_1320,&l_1321[0][5],&l_1320,&l_1320},{&l_1321[2][0],&l_1321[2][0],(void*)0,&l_1321[1][5],&l_1321[0][5],&l_1321[2][0],&l_1321[2][0]},{&l_1321[2][0],&l_1321[2][0],&l_1320,&l_1321[1][5],&l_1320,&l_1320,&l_1321[2][0]},{&l_1321[2][0],&l_1321[2][0],&l_1320,&l_1320,&l_1321[0][5],&l_1320,&l_1320}};
            uint8_t l_1335[2][7][2] = {{{0x3EL,0x3EL},{0x51L,0x7BL},{0UL,0x7BL},{0x51L,0x3EL},{0x3EL,0x51L},{0x7BL,0UL},{0x7BL,0x51L}},{{0x3EL,0x3EL},{0x51L,0x7BL},{0UL,0x7BL},{0x51L,0x3EL},{0x3EL,0x51L},{0x7BL,0UL},{0x7BL,0x51L}}};
            union U0 *l_1340 = &g_1341;
            int i, j, k;
            (*l_1002) ^= (((l_945 = (((safe_add_func_uint64_t_u_u(((l_947 = (((safe_mul_func_int16_t_s_s((*g_1308), (l_1193 ^ (l_1316 != (p_36 , (*g_111)))))) | l_1075[1][0]) > ((safe_sub_func_int32_t_s_s((l_1319 != p_37), 0xD25637ACL)) , (*g_679)))) > (-1L)), g_561.f2)) >= 0x82ED7751L) && (*g_188))) >= g_740[0]) | g_93);
            l_1340 = ((((safe_add_func_int32_t_s_s((safe_lshift_func_int16_t_s_s(((((safe_add_func_int8_t_s_s((safe_unary_minus_func_uint64_t_u(((((void*)0 == &l_1248) , ((g_1330 = &l_1158) != &l_1157)) > (safe_sub_func_uint8_t_u_u((((safe_lshift_func_uint8_t_u_s(((l_1335[0][1][0] & (l_1337 = ((void*)0 == g_1336))) , (***g_809)), p_37)) , p_37) > g_561.f2), 3UL))))), (-2L))) || g_561.f2) & p_36) ^ 1L), p_36)), p_37)) && l_1338) != 0xC3D875ABL) , l_1339);
        }
        for (g_561.f0 = 0; (g_561.f0 >= (-5)); --g_561.f0)
        { 
            uint16_t l_1345 = 0x7A4CL;
            int32_t *l_1346[1];
            int i;
            for (i = 0; i < 1; i++)
                l_1346[i] = &l_1337;
            if (((safe_unary_minus_func_uint32_t_u(l_945)) > (g_97[5][0] , l_1345)))
            { 
                l_1346[0] = ((*p_35) = &l_947);
                if (l_1222[1])
                    break;
                (*l_1002) = ((***g_513) ^= (safe_mod_func_int32_t_s_s(((&g_1245 == &l_917[0]) , (*g_92)), p_37)));
            }
            else
            { 
                uint16_t l_1351 = 65526UL;
                for (l_1319 = (-6); (l_1319 >= 24); ++l_1319)
                { 
                    uint32_t l_1352 = 0xEB479F44L;
                    if (l_1351)
                        break;
                    ++l_1352;
                    (***l_1022) = l_1346[0];
                    (*g_238) &= (safe_div_func_uint64_t_u_u((*g_108), 0xA0A0A89057CC510CLL));
                    (*p_35) = (void*)0;
                }
            }
            return (*l_1339);
        }
    }
    return (**g_555);
}



static int32_t ** func_38(int64_t  p_39, uint32_t  p_40, int64_t  p_41)
{ 
    uint16_t l_56 = 65532UL;
    int32_t l_57[3];
    uint64_t *l_89 = &g_19;
    int32_t *l_563 = &l_57[0];
    int32_t **l_562 = &l_563;
    int32_t *l_590[1][2];
    uint16_t *l_594 = &g_285;
    uint64_t l_606 = 0xF9BE58696F57DD1DLL;
    uint64_t l_607 = 0xDD7835B86EE7D5AFLL;
    int32_t l_608 = (-9L);
    int16_t *l_609[7];
    int8_t *l_618 = &g_508.f2;
    const int8_t l_657 = 0x0AL;
    int32_t l_699[3][2];
    int32_t l_701 = 0x69521C0CL;
    union U0 *l_759 = &g_508;
    uint8_t * const ** const *l_813 = (void*)0;
    int32_t **l_901 = &l_563;
    int i, j;
    for (i = 0; i < 3; i++)
        l_57[i] = 0L;
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 2; j++)
            l_590[i][j] = &g_591[0];
    }
    for (i = 0; i < 7; i++)
        l_609[i] = &g_561.f0;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            l_699[i][j] = 0x0894D9C2L;
    }
    for (g_19 = 0; (g_19 == 49); g_19++)
    { 
        int32_t l_53[7];
        int32_t *l_58 = &l_57[1];
        int i;
        for (i = 0; i < 7; i++)
            l_53[i] = 8L;
        if (l_53[3])
            break;
        (*l_58) = (safe_add_func_int16_t_s_s((l_56 |= 0x7D63L), l_57[1]));
    }
    g_591[0] &= func_59((func_64(func_68(&g_19, (safe_add_func_uint16_t_u_u(l_57[1], ((((void*)0 == &l_57[0]) || (safe_add_func_int32_t_s_s((safe_div_func_int32_t_s_s(((safe_rshift_func_int16_t_s_s((safe_rshift_func_int16_t_s_s((safe_rshift_func_uint16_t_u_u((((*l_89) = (safe_mod_func_uint8_t_u_u((safe_mod_func_uint32_t_u_u(((0x12L == g_19) != ((safe_div_func_uint16_t_u_u((p_41 | 1UL), p_41)) , l_57[2])), l_56)), p_41))) , 65531UL), p_39)), 10)), l_57[0])) & 0xF310E27A8D2C224CLL), l_57[1])), 0xCF8314CDL))) || p_39)))), l_57[2], p_41) , (void*)0), l_562, (*l_563), l_89);
    (**l_562) &= p_41;
    g_305 ^= (((*l_563) == ((((safe_mod_func_uint8_t_u_u(((((*l_594) &= p_40) , (safe_mod_func_uint16_t_u_u((safe_add_func_uint16_t_u_u(0UL, 0xA4A4L)), 0x375BL))) < (g_561.f0 = ((safe_rshift_func_uint8_t_u_s((*l_563), (safe_sub_func_uint8_t_u_u(((((safe_rshift_func_int16_t_s_s((safe_unary_minus_func_uint16_t_u((((((*l_563) == g_253) ^ (**l_562)) >= l_606) , 0xD731L))), 10)) <= l_607) <= l_608) & g_319.f3), p_41)))) , g_591[1]))), g_319.f2)) > g_388[0][1][0]) , (**l_562)) != 3L)) <= (**g_107));
    for (g_175.f0 = 0; (g_175.f0 <= 1); g_175.f0 += 1)
    { 
        uint32_t l_622 = 3UL;
        int32_t l_623 = 1L;
        int32_t l_689[4][2];
        const int32_t l_714 = 0L;
        uint32_t l_742 = 0x5D2B30B0L;
        uint32_t l_755 = 0UL;
        uint32_t l_791 = 0xB6AD8CC9L;
        volatile int32_t *l_819 = &g_26;
        int32_t **l_835[2];
        union U0 * const *l_845 = &l_759;
        const int32_t *l_851 = &l_689[0][1];
        uint64_t ** const *l_877[7][6] = {{&g_107,&g_111,&g_111,&g_107,(void*)0,&g_107},{&g_111,&g_111,(void*)0,&g_111,(void*)0,&g_111},{(void*)0,&g_111,&g_107,(void*)0,&g_111,&g_111},{&g_111,&g_111,&g_111,&g_111,&g_111,&g_107},{&g_107,&g_111,&g_111,&g_107,&g_111,&g_111},{(void*)0,&g_111,&g_107,(void*)0,&g_111,&g_111},{&g_111,&g_111,&g_111,&g_111,&g_111,&g_107}};
        uint64_t ** const **l_876 = &l_877[4][1];
        int i, j;
        for (i = 0; i < 4; i++)
        {
            for (j = 0; j < 2; j++)
                l_689[i][j] = 0x47C3595BL;
        }
        for (i = 0; i < 2; i++)
            l_835[i] = &l_590[0][0];
        if (p_41)
            break;
    }
    return (*g_513);
}



static int32_t  func_59(uint64_t * p_60, int32_t ** p_61, const int64_t  p_62, uint64_t * p_63)
{ 
    uint64_t ***l_573[2];
    int32_t l_574 = 0L;
    uint64_t ****l_578[4];
    uint16_t l_589 = 0UL;
    int i;
    for (i = 0; i < 2; i++)
        l_573[i] = (void*)0;
    for (i = 0; i < 4; i++)
        l_578[i] = &g_577[1];
    for (g_146 = (-18); (g_146 > 4); g_146 = safe_add_func_int32_t_s_s(g_146, 9))
    { 
        int16_t l_575 = 0x608CL;
        uint64_t *****l_579 = &g_576;
        int32_t l_586 = 2L;
        int32_t *l_588 = &g_305;
        l_575 |= (safe_mod_func_int8_t_s_s((safe_mul_func_int16_t_s_s(((!(safe_lshift_func_int16_t_s_u((l_573[0] != l_573[0]), 4))) && 65535UL), (0x8C2DC15EEEA553ABLL ^ ((g_253 , p_62) >= 0xB384F5C5L)))), l_574));
        (*l_588) = ((((*l_579) = (l_578[2] = g_576)) == ((safe_mod_func_uint8_t_u_u(((((((**p_61) |= 0xD1D580EFL) >= (l_586 = (((void*)0 != &g_186) , (safe_mul_func_uint16_t_u_u((p_62 ^ g_309), (safe_div_func_int8_t_s_s(p_62, p_62))))))) != 1L) , (void*)0) != (void*)0), l_575)) , &g_577[2])) & 0xE685E432L);
    }
    return l_589;
}



static union U0  func_64(int32_t * p_65, uint64_t  p_66, uint64_t  p_67)
{ 
    int8_t l_292 = 0x42L;
    int32_t *l_310 = &g_305;
    uint32_t l_313 = 0UL;
    int32_t l_327[2];
    int64_t l_341 = 0x9F8534240B0963F1LL;
    uint32_t l_343 = 4294967295UL;
    uint64_t ***l_378 = (void*)0;
    uint64_t ****l_377 = &l_378;
    int32_t *l_382 = (void*)0;
    uint8_t *l_394 = &g_186;
    uint8_t l_500 = 0xB5L;
    int32_t ***l_510 = &g_237;
    int32_t ****l_509 = &l_510;
    int32_t *****l_557 = &l_509;
    int i;
    for (i = 0; i < 2; i++)
        l_327[i] = 9L;
    for (g_93 = (-9); (g_93 > 14); g_93 = safe_add_func_uint64_t_u_u(g_93, 7))
    { 
        int32_t *l_293 = &g_294;
        int32_t l_312 = 0xC4FCC527L;
        int32_t l_333 = 0xAF55E6D8L;
        int32_t l_335 = 0xD6CC3408L;
        int32_t l_340 = 8L;
        uint64_t ***l_365 = &g_111;
        uint8_t *l_379[5] = {(void*)0,(void*)0,(void*)0,(void*)0,(void*)0};
        int32_t l_403 = 0xF393915FL;
        int32_t l_404 = 0x9FBAA5E3L;
        int32_t l_405 = 0x18B914C5L;
        uint16_t l_422 = 0xAA71L;
        int8_t l_468 = 1L;
        union U0 *l_470 = &g_319;
        int64_t l_492 = 0x9776F6827F0345F4LL;
        int32_t l_493 = (-1L);
        int32_t l_494 = 0xFFE322E2L;
        int32_t l_495 = 8L;
        int32_t l_496 = 0xBF7AA0F4L;
        int32_t l_497 = 0x9D220BD1L;
        int32_t l_498 = 0x6F4B2CBBL;
        int32_t l_499 = 0x755D7A3EL;
        uint16_t l_506[5];
        int i;
        for (i = 0; i < 5; i++)
            l_506[i] = 0x6F6BL;
        (*l_293) = l_292;
        if ((((((g_146 = (~(safe_rshift_func_uint16_t_u_s((*l_293), 11)))) != (safe_div_func_uint8_t_u_u(l_292, g_26))) || (-10L)) , &l_293) == (void*)0))
        { 
            int32_t l_302 = (-9L);
            int32_t l_311 = 0x8877C9A7L;
            int32_t l_331 = 0x89930569L;
            int32_t l_332 = 0xD45C23DEL;
            int32_t l_337 = 0x6D7ED5DDL;
            int32_t l_339 = 8L;
            int32_t l_342 = (-1L);
            uint16_t l_367 = 65535UL;
            for (g_285 = 0; (g_285 >= 3); g_285 = safe_add_func_uint32_t_u_u(g_285, 5))
            { 
                for (g_210 = 0; g_210 < 6; g_210 += 1)
                {
                    for (g_253 = 0; g_253 < 2; g_253 += 1)
                    {
                        g_97[g_210][g_253] = 8L;
                    }
                }
                (*l_293) = (l_302 = p_67);
            }
            for (p_67 = 0; (p_67 <= 1); p_67 += 1)
            { 
                uint16_t * const l_303 = &g_285;
                int32_t *l_304 = &g_305;
                int32_t *l_306 = (void*)0;
                int32_t *l_307 = (void*)0;
                (*g_308) |= ((*l_304) = (((*l_293) |= ((void*)0 != l_303)) ^ 1L));
                (*l_293) = ((*l_304) = ((void*)0 == l_310));
                for (g_253 = 0; (g_253 <= 2); g_253 += 1)
                { 
                    int i, j, k;
                    (*g_237) = p_65;
                    (*g_237) = p_65;
                    --l_313;
                    return g_316;
                }
            }
            for (g_294 = 0; (g_294 <= 2); g_294 += 1)
            { 
                uint8_t l_320 = 0xEDL;
                int32_t l_330 = (-1L);
                int32_t l_334 = 0x5715C263L;
                int32_t l_336 = 1L;
                int32_t l_338[5][3][7] = {{{0xE42DADD9L,0L,0L,0x1266A05AL,0L,0L,0xE42DADD9L},{0xA31306ABL,0xF6B02580L,0xAEBD4348L,0xC4DDF6A9L,0x0CD41C99L,0x031DD35EL,1L},{(-5L),0x261428B2L,0x94CC4786L,0x9260F8D8L,0x08B41536L,0x3FD210D4L,0x3FD210D4L}},{{0xAB360A37L,0x947DD0D9L,0xAEBD4348L,0x947DD0D9L,0xAB360A37L,0xE690E65BL,0x25DCC32BL},{0x4A37A209L,8L,0L,0xE42DADD9L,0x1266A05AL,0L,0x08B41536L},{0x947DD0D9L,(-1L),0xC4DDF6A9L,0x8E6EC505L,0xAEBD4348L,0xAEBD4348L,0x8E6EC505L}},{{0x4A37A209L,0xE42DADD9L,0x4A37A209L,7L,0x9084D83EL,0x261428B2L,0x68128F69L},{0xAB360A37L,3L,0L,0xE690E65BL,0x8E6EC505L,0x25DCC32BL,0xA31306ABL},{(-5L),0x4A37A209L,0x261428B2L,0L,0L,0x261428B2L,0x4A37A209L}},{{0xA31306ABL,0x0CD41C99L,1L,9L,3L,0xAEBD4348L,2L},{0xE42DADD9L,0x94CC4786L,0x3EE477E6L,0L,0x68128F69L,0L,0x9260F8D8L},{0xE690E65BL,0x031DD35EL,9L,9L,0x031DD35EL,0xE690E65BL,0xF6B02580L}},{{0x3EE477E6L,0x9260F8D8L,(-5L),0L,7L,0x3FD210D4L,0x9084D83EL},{2L,0x8E6EC505L,0x0CD41C99L,0xE690E65BL,0xC4DDF6A9L,0x031DD35EL,0xC4DDF6A9L},{7L,0x9260F8D8L,0x9260F8D8L,7L,0x94CC4786L,0L,0L}}};
                int i, j, k;
            }
        }
        else
        { 
            int32_t l_385[7][3] = {{(-9L),0x4F2E7872L,0x0FEB4505L},{0x7B6DBF4DL,0x4F2E7872L,0x7B6DBF4DL},{0xD9E5B199L,(-9L),0x0FEB4505L},{0xD9E5B199L,0xD9E5B199L,(-9L)},{0x7B6DBF4DL,(-9L),(-9L)},{(-9L),0x4F2E7872L,0x0FEB4505L},{0x7B6DBF4DL,0x4F2E7872L,0x7B6DBF4DL}};
            uint32_t l_415 = 0xF4C98702L;
            uint64_t **l_429 = &g_108;
            uint16_t *l_430 = &g_285;
            uint8_t **l_433 = &l_394;
            uint8_t * const *l_435 = (void*)0;
            uint8_t * const **l_434 = &l_435;
            int16_t l_507 = 3L;
            uint16_t l_560 = 0xFF81L;
            int i, j;
            for (g_316.f2 = 11; (g_316.f2 >= (-5)); g_316.f2 = safe_sub_func_uint16_t_u_u(g_316.f2, 4))
            { 
                uint32_t *l_376 = &l_343;
                uint8_t **l_381 = &l_379[4];
                int32_t l_391 = 1L;
                int32_t l_397 = 0xCE3C7A17L;
                int32_t l_398 = 0x705B9E60L;
                int32_t l_399 = 1L;
                int32_t l_400 = 0L;
                int32_t l_401[6];
                int64_t l_402 = 0x55148FB7D61D6338LL;
                int16_t l_406 = 0x2EE6L;
                uint64_t l_419 = 0x862E44AEDC07E8C9LL;
                int i;
                for (i = 0; i < 6; i++)
                    l_401[i] = 0L;
                if (((safe_rshift_func_uint16_t_u_u((safe_sub_func_uint64_t_u_u(((((*l_381) = (g_380 = ((((*l_376) = g_196) < (((-1L) >= (l_377 != (void*)0)) < 9L)) , l_379[2]))) != (void*)0) ^ g_285), (-1L))), 5)) >= (*l_310)))
                { 
                    int64_t *l_386 = &l_341;
                    int64_t *l_387[2][7][2] = {{{&g_388[1][6][0],(void*)0},{&g_388[2][3][0],(void*)0},{&g_388[1][6][0],(void*)0},{&g_388[2][3][0],(void*)0},{&g_388[1][6][0],(void*)0},{&g_388[2][3][0],(void*)0},{&g_388[1][6][0],(void*)0}},{{&g_388[2][3][0],(void*)0},{&g_388[1][6][0],(void*)0},{&g_388[2][3][0],(void*)0},{&g_388[1][6][0],(void*)0},{&g_388[2][3][0],(void*)0},{&g_388[1][6][0],(void*)0},{&g_388[2][3][0],(void*)0}}};
                    int32_t *l_395[1];
                    int i, j, k;
                    for (i = 0; i < 1; i++)
                        l_395[i] = (void*)0;
                    (*g_237) = l_382;
                    l_327[1] &= ((((*l_381) = (((((~(~(l_385[3][2] >= ((g_388[2][2][0] &= ((*l_386) = g_210)) | ((((((*l_293) = (safe_mod_func_int32_t_s_s(((*l_310) = l_391), (safe_sub_func_uint32_t_u_u(l_391, p_66))))) , g_285) , (((p_67 > p_67) , (*g_108)) , 4294967290UL)) || (*l_293)) >= 0x447BL))))) , p_66) > 0x6F8FL) != p_66) , l_394)) != &g_196) || p_67);
                    if (l_391)
                        continue;
                    (*l_293) &= ((*l_310) = (*g_308));
                }
                else
                { 
                    int32_t *l_396[3][1][4] = {{{&l_335,&l_327[1],(void*)0,&l_327[1]}},{{(void*)0,&l_327[1],(void*)0,(void*)0}},{{&l_327[1],&l_327[1],&l_335,&l_327[1]}}};
                    uint16_t l_407 = 1UL;
                    int i, j, k;
                    l_407++;
                    (*l_293) &= (l_379[2] != (void*)0);
                    (*l_310) = ((*l_293) = ((safe_add_func_uint64_t_u_u((l_396[0][0][1] == (void*)0), ((*l_293) && p_67))) == (((**g_107) = (((*g_209) |= (safe_add_func_int16_t_s_s((((void*)0 == (*l_377)) | (((((+(((*g_108) ^ 0xBEAB5D8F5489800ALL) , 1L)) & p_66) >= l_415) && l_401[5]) & 0x536FL)), 0x89A1L))) != 0xC3D92378A7842FAELL)) ^ l_398)));
                    if ((*l_293))
                        break;
                    (*l_293) = (*g_308);
                }
                for (l_312 = 0; (l_312 <= (-2)); l_312 = safe_sub_func_int16_t_s_s(l_312, 9))
                { 
                    int32_t *l_418[7] = {&l_385[3][2],&l_385[3][2],&l_385[3][2],&l_385[3][2],&l_385[3][2],&l_385[3][2],&l_385[3][2]};
                    int i;
                    if (p_67)
                        break;
                    ++l_419;
                }
                if (l_385[6][2])
                    break;
            }
            if (((*l_310) = (((l_422 = (*l_293)) & ((safe_lshift_func_uint16_t_u_s((safe_sub_func_uint8_t_u_u(((safe_lshift_func_int16_t_s_u((((*l_365) = (p_67 , (*g_110))) == l_429), 11)) != (++(*l_430))), p_67)), 8)) , (l_433 != ((*l_434) = l_433)))) != l_385[5][0])))
            { 
                int32_t l_438[1][5] = {{0x67FC6D45L,0x67FC6D45L,0x67FC6D45L,0x67FC6D45L,0x67FC6D45L}};
                uint32_t *l_449 = (void*)0;
                uint32_t *l_450 = &g_146;
                uint32_t l_455[4][5] = {{0x0BD56CE3L,0x0BD56CE3L,0x0BD56CE3L,0x0BD56CE3L,0x0BD56CE3L},{0xAFDB3A88L,0xAFDB3A88L,0xAFDB3A88L,0xAFDB3A88L,0xAFDB3A88L},{0x0BD56CE3L,0x0BD56CE3L,0x0BD56CE3L,0x0BD56CE3L,0x0BD56CE3L},{0xAFDB3A88L,0xAFDB3A88L,0xAFDB3A88L,0xAFDB3A88L,0xAFDB3A88L}};
                uint32_t *l_456[2];
                int32_t l_469 = (-6L);
                union U0 *l_472 = (void*)0;
                int16_t l_489 = 2L;
                uint64_t l_523 = 18446744073709551615UL;
                int i, j;
                for (i = 0; i < 2; i++)
                    l_456[i] = &l_343;
                if (((*l_293) = ((safe_lshift_func_int16_t_s_s((((0xB9D7C1B57818EAD4LL & (1UL | (((l_438[0][4] ^= (*g_92)) || ((safe_rshift_func_uint16_t_u_u(l_438[0][4], (safe_add_func_uint32_t_u_u((((((*l_430) = ((safe_add_func_int16_t_s_s((((l_385[5][1] = (safe_rshift_func_uint16_t_u_u(((safe_sub_func_int64_t_s_s((((((((((*l_450) = 0x61588AF3L) > (safe_sub_func_uint8_t_u_u(((*l_310) && ((safe_sub_func_uint8_t_u_u((g_319.f0 , p_66), 0x8FL)) , g_316.f3)), g_316.f2))) && 0xA4B9L) & (*l_310)) | l_455[3][2]) > g_285) & 0xCDL) & (*l_310)), 0x66A576991DBFDB99LL)) , p_66), 2))) != 5L) && g_285), l_438[0][4])) , 1UL)) , &l_292) != &g_219) || l_385[3][2]), 0x19696943L)))) <= (*l_293))) == p_67))) , (*l_293)) & l_455[3][2]), g_4)) , (*l_293))))
                { 
                    uint64_t l_457 = 0UL;
                    union U0 **l_471[5][2][4] = {{{&l_470,(void*)0,&l_470,&l_470},{&l_470,&l_470,&l_470,&l_470}},{{&l_470,&l_470,&l_470,&l_470},{&l_470,(void*)0,&l_470,&l_470}},{{&l_470,&l_470,&l_470,&l_470},{&l_470,(void*)0,&l_470,&l_470}},{{&l_470,&l_470,&l_470,&l_470},{&l_470,&l_470,&l_470,&l_470}},{{&l_470,(void*)0,&l_470,&l_470},{&l_470,&l_470,&l_470,&l_470}}};
                    int i, j, k;
                    l_457 ^= p_66;
                    l_469 &= (safe_rshift_func_uint16_t_u_s(((safe_lshift_func_int16_t_s_u((safe_rshift_func_uint8_t_u_s((((p_66 >= p_67) <= ((((p_66 | l_438[0][4]) == ((*l_450) ^= ((safe_mul_func_uint8_t_u_u(((*l_293) <= (safe_add_func_uint64_t_u_u((1L == g_309), 0xAEC50B3B87430FA5LL))), 0L)) & l_455[0][2]))) & (*g_92)) || 18446744073709551615UL)) && p_67), 3)), l_457)) > p_67), l_468));
                    if ((*g_308))
                        break;
                    l_472 = l_470;
                }
                else
                { 
                    int64_t *l_488 = &l_341;
                    int32_t *l_490 = (void*)0;
                    int32_t *l_491[4][5] = {{(void*)0,&l_340,(void*)0,&l_340,(void*)0},{&l_438[0][1],&l_405,&l_405,&l_438[0][1],&l_438[0][1]},{&l_335,&l_340,&l_335,&l_340,&l_335},{&l_438[0][1],&l_438[0][1],&l_405,&l_405,&l_438[0][1]}};
                    int i, j;
                    (*l_310) = ((safe_mod_func_uint16_t_u_u((0x19C4D017L >= ((*g_308) = (safe_div_func_uint32_t_u_u(((!(p_67 , (++(*l_430)))) <= (safe_mul_func_int8_t_s_s(p_67, ((safe_rshift_func_uint8_t_u_s((((*l_488) ^= (((-5L) | p_67) ^ (safe_lshift_func_int16_t_s_s(((safe_add_func_int16_t_s_s(0x5AB0L, l_438[0][1])) >= p_66), p_67)))) | g_319.f2), (*g_188))) | p_66)))), p_67)))), g_4)) , p_66);
                    (*l_293) = (-1L);
                    --l_500;
                }
                for (l_495 = 1; (l_495 >= 0); l_495 -= 1)
                { 
                    uint8_t * const * const *l_504 = &l_435;
                    uint8_t * const * const **l_503 = &l_504;
                    volatile int32_t **l_505 = &g_136[1][0][1];
                    (*l_503) = (void*)0;
                    (*l_505) = (*g_135);
                    l_507 = (l_506[1] > p_66);
                    return g_508;
                }
                (*g_511) = l_509;
                if (((3UL == ((*l_310) <= 0xD22B5CDED6DD4A18LL)) & ((*l_470) , (safe_mul_func_int8_t_s_s((*g_188), (*l_293))))))
                { 
                    uint64_t * const **l_518 = &g_208;
                    l_385[6][0] = ((*l_293) = ((safe_lshift_func_uint8_t_u_u((l_518 != l_365), ((p_66 || 0xF1ABF74E0D2A2A69LL) == (l_385[3][2] <= (safe_mod_func_int8_t_s_s((0UL | (*g_188)), 0x3BL)))))) == (*l_293)));
                }
                else
                { 
                    int8_t l_551 = 0x14L;
                    int16_t l_553 = 0xA3A7L;
                    uint16_t *l_554[5] = {&g_253,&g_253,&g_253,&g_253,&g_253};
                    int i;
                    l_523++;
                    (*l_293) ^= 1L;
                    (*l_293) &= ((safe_add_func_int64_t_s_s((safe_lshift_func_int8_t_s_s((l_385[3][2] && (safe_add_func_uint64_t_u_u(0x82D46FBBB2424BB3LL, (g_388[0][1][0] = (safe_mod_func_uint8_t_u_u((safe_rshift_func_int16_t_s_u((safe_lshift_func_uint16_t_u_u(p_67, (g_253 &= (l_553 = ((*l_430) = (((safe_rshift_func_uint8_t_u_s(((safe_rshift_func_int16_t_s_u((safe_mod_func_uint16_t_u_u(((safe_div_func_int32_t_s_s((-1L), (((safe_lshift_func_uint8_t_u_s((+(safe_rshift_func_uint16_t_u_s((((((l_455[3][2] == l_507) , p_66) >= 0xD8D1L) && p_67) | l_551), 8))), 0)) <= g_552) , l_551))) , l_385[4][1]), p_67)), g_305)) >= 0x34C572B0AE198276LL), 2)) != g_97[5][0]) || 4L)))))), l_455[3][2])), p_67)))))), 5)), 0xBA8FA4BF2A0DDC87LL)) & 0x7065704991DA3A1ELL);
                    (*g_555) = &g_316;
                    l_557 = &g_512;
                }
                (**g_513) = &l_438[0][2];
            }
            else
            { 
                (*g_558) = &g_555;
                if (l_560)
                    break;
            }
        }
    }
    return g_561;
}



static int32_t * func_68(uint64_t * p_69, const uint32_t  p_70)
{ 
    uint32_t l_90 = 0UL;
    int32_t *l_94 = &g_93;
    int32_t *l_95[3];
    int32_t l_96 = 1L;
    int64_t l_99[3];
    int8_t l_100 = 0x74L;
    int8_t l_101 = 1L;
    uint32_t l_102 = 18446744073709551615UL;
    uint64_t ***l_109 = &g_107;
    int32_t * const l_114 = &g_93;
    int8_t l_187[5] = {0xB2L,0xB2L,0xB2L,0xB2L,0xB2L};
    uint64_t l_193[2];
    int32_t l_241 = (-4L);
    int32_t *l_289 = (void*)0;
    int i;
    for (i = 0; i < 3; i++)
        l_95[i] = (void*)0;
    for (i = 0; i < 3; i++)
        l_99[i] = 0x10B7D5E36264D6F6LL;
    for (i = 0; i < 2; i++)
        l_193[i] = 8UL;
    (*g_92) ^= (p_70 , l_90);
    --l_102;
    for (g_19 = 0; (g_19 >= 24); ++g_19)
    { 
        return &g_93;
    }
    (*g_110) = ((*l_109) = g_107);
    for (g_93 = 0; (g_93 <= 2); g_93 += 1)
    { 
        int32_t **l_115 = (void*)0;
        int32_t l_116 = 2L;
        int8_t l_117 = (-1L);
        int32_t *l_132 = &g_93;
        int8_t *l_133 = &l_117;
        int32_t l_151 = 0x48925B6BL;
        int32_t l_158[7][7] = {{0x1DD7BE08L,(-1L),0x1DD7BE08L,3L,0x1DD7BE08L,(-1L),0x1DD7BE08L},{0xF9F8B71BL,1L,1L,0xF9F8B71BL,0xE5156C43L,0xAC423974L,0xAC423974L},{0xC384FE04L,(-1L),0x1888F903L,(-1L),0xC384FE04L,(-1L),0x1888F903L},{0xE5156C43L,0xF9F8B71BL,1L,1L,0xF9F8B71BL,0xE5156C43L,0xAC423974L},{0x1DD7BE08L,3L,0x1DD7BE08L,(-1L),0x1DD7BE08L,3L,0x1DD7BE08L},{0xE5156C43L,1L,0xAC423974L,0xF9F8B71BL,0xF9F8B71BL,0xAC423974L,1L},{0xC384FE04L,3L,0x1888F903L,3L,0xC384FE04L,3L,0x1888F903L}};
        uint8_t l_224 = 0UL;
        uint16_t *l_280 = (void*)0;
        uint64_t l_286 = 3UL;
        int i, j;
        l_117 &= (l_116 = (safe_div_func_uint16_t_u_u(((((&g_26 == l_114) == (((void*)0 != (*l_109)) & (-1L))) ^ (&g_91 == l_115)) != l_99[g_93]), l_99[g_93])));
        if (l_116)
            break;
        if ((safe_lshift_func_int8_t_s_u(((*l_133) &= ((l_99[g_93] = (((safe_mul_func_uint16_t_u_u((((safe_mod_func_int64_t_s_s((safe_rshift_func_int16_t_s_s((safe_mul_func_uint8_t_u_u((p_70 | 0x78A40D3F77D20874LL), 7UL)), (&g_26 != &g_26))), (((safe_add_func_int16_t_s_s((((safe_add_func_int16_t_s_s((((((void*)0 != p_69) || p_70) , l_132) == &l_96), g_97[5][0])) && p_70) && g_19), p_70)) && g_98) , (**g_111)))) == (**g_111)) , (*l_132)), (*l_132))) > g_97[1][1]) <= 0x4A766FE7L)) < (*l_94))), g_93)))
        { 
            int8_t l_154 = 0L;
            int32_t l_160[6];
            int i;
            for (i = 0; i < 6; i++)
                l_160[i] = 0x3B782AFEL;
            for (l_90 = 0; (l_90 <= 1); l_90 += 1)
            { 
                uint32_t l_150[5];
                int32_t l_152 = 0xFFD700EFL;
                int32_t l_153 = 0x0FCB5441L;
                int32_t l_155 = 0L;
                int32_t l_157 = 0x706F73C8L;
                int32_t l_161[5];
                int i;
                for (i = 0; i < 5; i++)
                    l_150[i] = 4294967295UL;
                for (i = 0; i < 5; i++)
                    l_161[i] = 9L;
                for (l_101 = 0; (l_101 <= 2); l_101 += 1)
                { 
                    volatile int32_t **l_134 = (void*)0;
                    const uint64_t *l_143 = &g_19;
                    const uint64_t **l_142 = &l_143;
                    const uint64_t ***l_141 = &l_142;
                    const uint64_t ****l_144 = &l_141;
                    uint32_t *l_145 = &g_146;
                    uint64_t *l_147 = &g_148;
                    int32_t l_149 = 1L;
                    int32_t l_156 = 0xDED4F656L;
                    int32_t l_159 = 0x93E82041L;
                    int32_t l_162 = 0x87B45A8BL;
                    int32_t l_163 = 0xDBCCD91BL;
                    uint64_t l_164 = 0x27D6BC24C8DAF8A5LL;
                    int i;
                    (*g_135) = &g_26;
                    l_151 = (((((safe_rshift_func_int8_t_s_u(((((((*l_144) = l_141) != &g_111) > 0x1721L) <= (l_99[g_93] != (l_149 = ((*l_147) = ((***l_109) = (((*l_145) = 0xA1AAA12BL) > (*l_94))))))) , p_70), l_150[3])) & 0xBD77L) || 0x8B8DD50FD98BFE20LL) == g_26) != g_97[3][0]);
                    --l_164;
                    l_160[2] = (((void*)0 == &g_110) == (((((*g_108) > (safe_rshift_func_int8_t_s_s(((safe_mod_func_int32_t_s_s((*g_92), ((((g_19 , (safe_mul_func_int8_t_s_s(((*l_94) , g_4), 0x4CL))) < 255UL) & 0UL) ^ 6L))) && (*p_69)), 1))) && l_154) , g_97[1][1]) , g_26));
                    if (p_70)
                        continue;
                }
                return &g_93;
            }
            l_95[2] = (((safe_sub_func_int64_t_s_s((((-9L) > ((g_175 , p_70) > (((((((safe_lshift_func_int16_t_s_s((safe_lshift_func_uint8_t_u_s((((safe_add_func_uint16_t_u_u((1L >= (l_154 >= ((safe_sub_func_uint8_t_u_u((safe_lshift_func_int16_t_s_u(((g_97[5][0] & ((g_186 ^= g_19) == 0x53L)) && p_70), p_70)), 255UL)) && p_70))), 0x9526L)) & p_70) > p_70), 6)), 6)) , (*l_94)) ^ (-1L)) <= p_70) || 1UL) & (**g_111)) > p_70))) , (*l_132)), l_160[4])) && l_187[1]) , &l_96);
            if ((*l_132))
                break;
        }
        else
        { 
            int8_t *l_189[6][6][7] = {{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_100,&l_100,(void*)0,&l_187[1],(void*)0,&l_100,&l_100},{&l_100,(void*)0,&l_187[1],(void*)0,&l_100,&l_100,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,&l_100,(void*)0,&l_100},{&l_187[1],(void*)0,(void*)0,&l_187[1],&l_100,&l_187[1],(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_187[1],&l_100,&l_187[1],(void*)0,(void*)0,&l_187[1],&l_100},{(void*)0,&l_100,(void*)0,(void*)0,&l_100,(void*)0,&l_100},{&l_187[1],(void*)0,(void*)0,&l_187[1],&l_100,&l_187[1],(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_187[1],&l_100,&l_187[1],(void*)0,(void*)0,&l_187[1],&l_100},{(void*)0,&l_100,(void*)0,(void*)0,&l_100,(void*)0,&l_100},{&l_187[1],(void*)0,(void*)0,&l_187[1],&l_100,&l_187[1],(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0}},{{&l_187[1],&l_100,&l_187[1],(void*)0,(void*)0,&l_187[1],&l_100},{(void*)0,&l_100,(void*)0,(void*)0,&l_100,(void*)0,&l_100},{&l_187[1],(void*)0,(void*)0,&l_187[1],&l_100,&l_187[1],(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_187[1],&l_100,&l_187[1],(void*)0,(void*)0,&l_187[1],&l_100}},{{(void*)0,&l_100,(void*)0,(void*)0,&l_100,(void*)0,&l_100},{&l_187[1],(void*)0,(void*)0,&l_187[1],&l_100,&l_187[1],(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0,(void*)0},{&l_187[1],&l_100,&l_187[1],(void*)0,(void*)0,&l_187[1],&l_100},{(void*)0,&l_100,(void*)0,(void*)0,&l_100,(void*)0,&l_100}},{{&l_187[1],(void*)0,(void*)0,&l_187[1],&l_100,&l_187[1],(void*)0},{(void*)0,(void*)0,(void*)0,&l_100,&l_187[1],(void*)0,(void*)0},{(void*)0,&l_187[1],&l_100,&l_187[1],(void*)0,(void*)0,&l_187[1]},{(void*)0,(void*)0,(void*)0,&l_187[1],&l_187[1],(void*)0,(void*)0},{&l_187[1],(void*)0,&l_100,&l_100,(void*)0,&l_187[1],(void*)0},{(void*)0,&l_187[1],&l_187[1],(void*)0,(void*)0,(void*)0,&l_187[1]}}};
            uint32_t l_192 = 0xCE13FBB3L;
            uint8_t *l_194[3][1][1];
            int32_t l_195 = 2L;
            uint64_t **l_207 = &g_108;
            int32_t l_223 = 0x61053FC6L;
            int32_t l_240 = 0xF743292EL;
            int32_t l_254[6] = {1L,(-1L),1L,1L,(-1L),1L};
            int i, j, k;
            for (i = 0; i < 3; i++)
            {
                for (j = 0; j < 1; j++)
                {
                    for (k = 0; k < 1; k++)
                        l_194[i][j][k] = (void*)0;
                }
            }
            g_196 = ((0xE149B3240654149ELL < ((g_188 != l_189[3][4][3]) , (((g_175.f0 & ((l_195 = (p_70 && (l_192 > ((((*g_188) > g_175.f0) ^ 18446744073709551612UL) , l_193[0])))) , 0x8ED0L)) || p_70) , 8L))) , p_70);
            if ((*g_92))
                continue;
            for (l_192 = 0; (l_192 <= 2); l_192 += 1)
            { 
                uint64_t ***l_211 = &g_111;
                uint64_t ****l_212 = &l_109;
                g_219 |= (safe_rshift_func_int8_t_s_u(((*l_133) |= (safe_mod_func_uint16_t_u_u((safe_add_func_int64_t_s_s((*l_94), (safe_sub_func_uint64_t_u_u((safe_sub_func_uint32_t_u_u(((l_207 = (*g_110)) != (g_208 = &p_69)), l_195)), (((*l_212) = l_211) == (((p_70 ^ (((safe_lshift_func_uint8_t_u_s((safe_mul_func_int16_t_s_s(0xB8BEL, 0xE4E1L)), 6)) | p_70) != l_192)) , (*l_94)) , &g_111)))))), 0xF88BL))), 1));
            }
            for (l_151 = 0; (l_151 <= 2); l_151 += 1)
            { 
                int32_t *l_220 = &l_96;
                int32_t l_221 = 0xC9FA7D3CL;
                int32_t l_222[7][7][4] = {{{(-1L),0x4B86BEE1L,0xDDD63B8AL,0xDDD63B8AL},{(-8L),(-8L),(-1L),0xDDD63B8AL},{(-1L),0x4B86BEE1L,(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-8L),(-1L),0xDDD63B8AL,(-1L)},{(-1L),0x4B86BEE1L,0xDDD63B8AL,0xDDD63B8AL},{(-8L),(-8L),(-1L),0xDDD63B8AL}},{{(-1L),0x4B86BEE1L,(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-8L),(-1L),0xDDD63B8AL,(-1L)},{(-1L),0x4B86BEE1L,0xDDD63B8AL,0xDDD63B8AL},{(-8L),(-8L),(-1L),0xDDD63B8AL},{(-1L),0x4B86BEE1L,(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)}},{{(-8L),(-1L),0xDDD63B8AL,(-1L)},{(-1L),0x4B86BEE1L,0xDDD63B8AL,0xDDD63B8AL},{(-8L),(-8L),(-1L),0xDDD63B8AL},{(-1L),0x4B86BEE1L,(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-8L),(-1L),0xDDD63B8AL,(-1L)},{(-1L),0x4B86BEE1L,0xDDD63B8AL,0xDDD63B8AL}},{{(-8L),(-8L),(-1L),0xDDD63B8AL},{(-1L),0x4B86BEE1L,(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-8L),(-1L),0xDDD63B8AL,(-1L)},{(-1L),0x4B86BEE1L,0xDDD63B8AL,0xDDD63B8AL},{(-8L),(-8L),(-1L),0xDDD63B8AL},{(-1L),0x4B86BEE1L,(-1L),(-1L)}},{{(-1L),(-1L),(-1L),(-1L)},{(-8L),(-1L),0xDDD63B8AL,(-1L)},{(-1L),0x4B86BEE1L,0xDDD63B8AL,0xDDD63B8AL},{(-8L),(-8L),(-1L),0xDDD63B8AL},{(-1L),0x4B86BEE1L,(-1L),(-1L)},{(-1L),(-1L),(-1L),(-1L)},{(-8L),(-1L),0xDDD63B8AL,(-1L)}},{{(-1L),0x4B86BEE1L,0xDDD63B8AL,0xDDD63B8AL},{(-8L),(-8L),(-1L),0xDDD63B8AL},{(-1L),0x4B86BEE1L,(-1L),(-1L)},{(-1L),(-1L),(-1L),0xDDD63B8AL},{(-1L),(-1L),0x4B86BEE1L,(-1L)},{(-1L),(-8L),0x4B86BEE1L,0x4B86BEE1L},{(-1L),(-1L),(-1L),0x4B86BEE1L}},{{0xDDD63B8AL,(-8L),0xDDD63B8AL,(-1L)},{0xDDD63B8AL,(-1L),(-1L),0xDDD63B8AL},{(-1L),(-1L),0x4B86BEE1L,(-1L)},{(-1L),(-8L),0x4B86BEE1L,0x4B86BEE1L},{(-1L),(-1L),(-1L),0x4B86BEE1L},{0xDDD63B8AL,(-8L),0xDDD63B8AL,(-1L)},{0xDDD63B8AL,(-1L),(-1L),0xDDD63B8AL}}};
                int32_t ***l_239[4][2][5];
                int32_t l_251 = 0x82F56F0CL;
                int16_t l_284 = 0x583BL;
                int i, j, k;
                for (i = 0; i < 4; i++)
                {
                    for (j = 0; j < 2; j++)
                    {
                        for (k = 0; k < 5; k++)
                            l_239[i][j][k] = &g_237;
                    }
                }
                for (l_192 = 0; (l_192 <= 2); l_192 += 1)
                { 
                    int i, j, k;
                    if (p_70)
                        break;
                    return &g_93;
                }
                l_224--;
                if ((((((safe_mul_func_uint8_t_u_u(((safe_mod_func_uint8_t_u_u((safe_div_func_int64_t_s_s((p_70 | 9UL), ((0x64D17AB8L > 1UL) , (safe_lshift_func_uint16_t_u_u((safe_add_func_uint8_t_u_u(0xD7L, ((g_237 = g_237) != &g_92))), g_98))))), g_175.f0)) , l_240), l_241)) , l_192) || p_70) ^ (*g_238)) & 5UL))
                { 
                    uint16_t *l_252 = &g_253;
                    (*g_237) = ((g_175 , (l_158[5][3] = ((safe_unary_minus_func_uint16_t_u(p_70)) || (0x6EL || (safe_mul_func_int16_t_s_s((((safe_mul_func_int16_t_s_s(g_4, ((&g_186 != (((*l_252) = ((safe_rshift_func_int8_t_s_s((safe_rshift_func_uint8_t_u_s(251UL, 2)), ((p_70 & 0L) > (*p_69)))) <= l_251)) , &g_186)) ^ (*g_188)))) || (*g_238)) > l_254[3]), 0x6A4FL)))))) , &l_241);
                }
                else
                { 
                    uint64_t *l_282 = &l_193[0];
                    uint16_t *l_283 = &g_253;
                    l_195 &= ((safe_div_func_uint64_t_u_u(((!(((safe_lshift_func_int16_t_s_s(((((((safe_mul_func_uint16_t_u_u((safe_add_func_uint32_t_u_u((safe_add_func_uint64_t_u_u(((((((safe_rshift_func_int16_t_s_s((p_70 != p_70), ((*p_69) || (safe_rshift_func_int16_t_s_u((safe_sub_func_int64_t_s_s((((safe_unary_minus_func_uint32_t_u(g_210)) | (((*l_114) != (safe_unary_minus_func_uint8_t_u((safe_mul_func_uint16_t_u_u(p_70, ((*l_283) = (((*l_282) |= ((safe_lshift_func_uint8_t_u_s((g_196 = ((g_281 = l_280) != (void*)0)), 2)) , (**g_208))) , 0x8F00L))))))) < 0x2635L)) >= g_93), g_97[5][0])), 8))))) != 0xB588DF57L) & l_284) < g_219) >= p_70) , (***g_110)), (*g_108))), (**g_237))), p_70)) & p_70) && (**g_237)) == 0xD2L) == 0L) | p_70), 12)) != g_285) == p_70)) == 0xA6DF6E22L), 0x69557001E8C80B86LL)) && (-1L));
                }
                if (p_70)
                    break;
                (*l_220) &= l_223;
            }
            --l_286;
        }
        l_158[6][1] = (((void*)0 != (*g_110)) & g_148);
    }
    return l_289;
}





int test_main(void)
{
    int i, j, k;
    int print_hash_value = 0;

    platform_main_begin();
    crc32_gentab();
    func_1();
    transparent_crc(g_4, "g_4", print_hash_value);
    transparent_crc(g_19, "g_19", print_hash_value);
    transparent_crc(g_26, "g_26", print_hash_value);
    transparent_crc(g_93, "g_93", print_hash_value);
    for (i = 0; i < 6; i++)
    {
        for (j = 0; j < 2; j++)
        {
            transparent_crc(g_97[i][j], "g_97[i][j]", print_hash_value);

        }
    }
    transparent_crc(g_98, "g_98", print_hash_value);
    transparent_crc(g_146, "g_146", print_hash_value);
    transparent_crc(g_148, "g_148", print_hash_value);
    transparent_crc(g_175.f2, "g_175.f2", print_hash_value);
    transparent_crc(g_175.f3, "g_175.f3", print_hash_value);
    transparent_crc(g_186, "g_186", print_hash_value);
    transparent_crc(g_196, "g_196", print_hash_value);
    transparent_crc(g_210, "g_210", print_hash_value);
    transparent_crc(g_219, "g_219", print_hash_value);
    transparent_crc(g_253, "g_253", print_hash_value);
    transparent_crc(g_285, "g_285", print_hash_value);
    transparent_crc(g_294, "g_294", print_hash_value);
    transparent_crc(g_305, "g_305", print_hash_value);
    transparent_crc(g_309, "g_309", print_hash_value);
    transparent_crc(g_316.f2, "g_316.f2", print_hash_value);
    transparent_crc(g_316.f3, "g_316.f3", print_hash_value);
    transparent_crc(g_319.f2, "g_319.f2", print_hash_value);
    transparent_crc(g_319.f3, "g_319.f3", print_hash_value);
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 7; j++)
        {
            for (k = 0; k < 2; k++)
            {
                transparent_crc(g_388[i][j][k], "g_388[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_508.f0, "g_508.f0", print_hash_value);
    transparent_crc(g_508.f2, "g_508.f2", print_hash_value);
    transparent_crc(g_508.f3, "g_508.f3", print_hash_value);
    transparent_crc(g_552, "g_552", print_hash_value);
    transparent_crc(g_561.f0, "g_561.f0", print_hash_value);
    transparent_crc(g_561.f2, "g_561.f2", print_hash_value);
    transparent_crc(g_561.f3, "g_561.f3", print_hash_value);
    for (i = 0; i < 2; i++)
    {
        transparent_crc(g_591[i], "g_591[i]", print_hash_value);

    }
    for (i = 0; i < 1; i++)
    {
        transparent_crc(g_740[i], "g_740[i]", print_hash_value);

    }
    transparent_crc(g_812, "g_812", print_hash_value);
    transparent_crc(g_833, "g_833", print_hash_value);
    transparent_crc(g_844.f0, "g_844.f0", print_hash_value);
    transparent_crc(g_844.f2, "g_844.f2", print_hash_value);
    transparent_crc(g_844.f3, "g_844.f3", print_hash_value);
    transparent_crc(g_921.f0, "g_921.f0", print_hash_value);
    transparent_crc(g_921.f2, "g_921.f2", print_hash_value);
    transparent_crc(g_921.f3, "g_921.f3", print_hash_value);
    transparent_crc(g_937, "g_937", print_hash_value);
    for (i = 0; i < 1; i++)
    {
        for (j = 0; j < 5; j++)
        {
            for (k = 0; k < 7; k++)
            {
                transparent_crc(g_951[i][j][k], "g_951[i][j][k]", print_hash_value);

            }
        }
    }
    transparent_crc(g_970.f0, "g_970.f0", print_hash_value);
    transparent_crc(g_970.f2, "g_970.f2", print_hash_value);
    transparent_crc(g_970.f3, "g_970.f3", print_hash_value);
    transparent_crc(g_979.f2, "g_979.f2", print_hash_value);
    transparent_crc(g_979.f3, "g_979.f3", print_hash_value);
    transparent_crc(g_1119.f0, "g_1119.f0", print_hash_value);
    transparent_crc(g_1119.f2, "g_1119.f2", print_hash_value);
    transparent_crc(g_1119.f3, "g_1119.f3", print_hash_value);
    transparent_crc(g_1121.f2, "g_1121.f2", print_hash_value);
    transparent_crc(g_1121.f3, "g_1121.f3", print_hash_value);
    transparent_crc(g_1122.f2, "g_1122.f2", print_hash_value);
    transparent_crc(g_1122.f3, "g_1122.f3", print_hash_value);
    transparent_crc(g_1123.f0, "g_1123.f0", print_hash_value);
    transparent_crc(g_1123.f2, "g_1123.f2", print_hash_value);
    transparent_crc(g_1123.f3, "g_1123.f3", print_hash_value);
    transparent_crc(g_1125.f0, "g_1125.f0", print_hash_value);
    transparent_crc(g_1125.f2, "g_1125.f2", print_hash_value);
    transparent_crc(g_1125.f3, "g_1125.f3", print_hash_value);
    for (i = 0; i < 5; i++)
    {
        transparent_crc(g_1174[i].f0, "g_1174[i].f0", print_hash_value);
        transparent_crc(g_1174[i].f2, "g_1174[i].f2", print_hash_value);
        transparent_crc(g_1174[i].f3, "g_1174[i].f3", print_hash_value);

    }
    transparent_crc(g_1192.f0, "g_1192.f0", print_hash_value);
    transparent_crc(g_1192.f2, "g_1192.f2", print_hash_value);
    transparent_crc(g_1192.f3, "g_1192.f3", print_hash_value);
    transparent_crc(g_1239.f0, "g_1239.f0", print_hash_value);
    transparent_crc(g_1239.f2, "g_1239.f2", print_hash_value);
    transparent_crc(g_1239.f3, "g_1239.f3", print_hash_value);
    transparent_crc(g_1278.f0, "g_1278.f0", print_hash_value);
    transparent_crc(g_1278.f2, "g_1278.f2", print_hash_value);
    transparent_crc(g_1278.f3, "g_1278.f3", print_hash_value);
    transparent_crc(g_1283.f0, "g_1283.f0", print_hash_value);
    transparent_crc(g_1283.f2, "g_1283.f2", print_hash_value);
    transparent_crc(g_1283.f3, "g_1283.f3", print_hash_value);
    transparent_crc(g_1287, "g_1287", print_hash_value);
    transparent_crc(g_1290, "g_1290", print_hash_value);
    transparent_crc(g_1341.f0, "g_1341.f0", print_hash_value);
    transparent_crc(g_1341.f2, "g_1341.f2", print_hash_value);
    transparent_crc(g_1341.f3, "g_1341.f3", print_hash_value);
    transparent_crc(g_1373.f0, "g_1373.f0", print_hash_value);
    transparent_crc(g_1373.f2, "g_1373.f2", print_hash_value);
    transparent_crc(g_1373.f3, "g_1373.f3", print_hash_value);
    transparent_crc(g_1374.f0, "g_1374.f0", print_hash_value);
    transparent_crc(g_1374.f2, "g_1374.f2", print_hash_value);
    transparent_crc(g_1374.f3, "g_1374.f3", print_hash_value);
    transparent_crc(g_1375.f0, "g_1375.f0", print_hash_value);
    transparent_crc(g_1375.f2, "g_1375.f2", print_hash_value);
    transparent_crc(g_1375.f3, "g_1375.f3", print_hash_value);
    transparent_crc(g_1377, "g_1377", print_hash_value);
    return (int)(crc32_context ^ 0xFFFFFFFFUL);
}
